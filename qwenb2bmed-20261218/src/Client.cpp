#include <darabonba/Core.hpp>
#include <alibabacloud/QwenB2BMed20261218.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using namespace AlibabaCloud::OpenApi::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::QwenB2BMed20261218::Models;
namespace AlibabaCloud
{
namespace QwenB2BMed20261218
{

AlibabaCloud::QwenB2BMed20261218::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "QwenB2BMed";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("qwenb2bmed", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
}


string Client::getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint) {
  if (!Darabonba::isNull(endpoint)) {
    return endpoint;
  }

  if (!Darabonba::isNull(endpointMap) && !Darabonba::isNull(endpointMap.at(regionId))) {
    return endpointMap.at(regionId);
  }

  return Utils::Utils::getEndpointRules(productId, regionId, endpointRule, network, suffix);
}

/**
 * @summary 向千问医疗 Agent 提问并获取回答
 *
 * @description ## 请求说明
 * - 本接口面向千问健康 Agent，支持医疗健康问答及体检报告解读，使用阿里云 OpenAPI 鉴权，请求与响应均采用 JSON 格式。
 * - 调用前需先通过 `QwenB2BMed / OpenService` 开通千问健康服务。
 * ## 关键参数要点
 * - **直达医疗 Agent**：`params.directAgent` 必填，支持 `med_qa`（医疗问答）以及已授权账号下的 `medical_report`（体检报告解读，支持图片/PDF 输入）。
 * - **流式与深度思考**：`params.responseStreaming` 设为 `true` 可开启 SSE 流式返回（以 `complete` / `error` 事件结束）；`params.deepthink` 控制深度思考。
 * - **会话与身份**：`communication.appId` 请填写业务应用标识，`communication.historyOwner` 支持 `CLIENT` 或 `GATEWAY`（仅当设置为 `GATEWAY` 时，千问服务才会存储历史会话信息，否则不存储）；建议保证单次请求的 `communication.requestId` 唯一，便于排查。
 *
 * @param request MedicalAgentChatRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return MedicalAgentChatResponse
 */
FutureGenerator<MedicalAgentChatResponse> Client::medicalAgentChatWithSSE(const MedicalAgentChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAppId()) {
    body["appId"] = request.getAppId();
  }

  if (!!request.hasAppScene()) {
    body["appScene"] = request.getAppScene();
  }

  if (!!request.hasHistoryOwner()) {
    body["historyOwner"] = request.getHistoryOwner();
  }

  if (!!request.hasRequestId()) {
    body["requestId"] = request.getRequestId();
  }

  if (!!request.hasSessionId()) {
    body["sessionId"] = request.getSessionId();
  }

  if (!!request.hasUserInfo()) {
    body["userInfo"] = request.getUserInfo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "MedicalAgentChat"},
    {"version" , "2026-12-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/api/medicalQa")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  FutureGenerator<SSEResponse> sseResp = callSSEApi(params, req, runtime);
  for (SSEResponse resp : sseResp) {
    if (!!resp.hasEvent() && !!resp.getEvent().hasData()) {
      json data = json(json::parse(resp.getEvent().getData()));
json       __retrun = json(json({
        {"statusCode" , resp.getStatusCode()},
        {"headers" , resp.getHeaders()},
        {"id" , resp.getEvent().getId()},
        {"event" , resp.getEvent().getEvent()},
        {"body" , data}
      })).get<MedicalAgentChatResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary 向千问医疗 Agent 提问并获取回答
 *
 * @description ## 请求说明
 * - 本接口面向千问健康 Agent，支持医疗健康问答及体检报告解读，使用阿里云 OpenAPI 鉴权，请求与响应均采用 JSON 格式。
 * - 调用前需先通过 `QwenB2BMed / OpenService` 开通千问健康服务。
 * ## 关键参数要点
 * - **直达医疗 Agent**：`params.directAgent` 必填，支持 `med_qa`（医疗问答）以及已授权账号下的 `medical_report`（体检报告解读，支持图片/PDF 输入）。
 * - **流式与深度思考**：`params.responseStreaming` 设为 `true` 可开启 SSE 流式返回（以 `complete` / `error` 事件结束）；`params.deepthink` 控制深度思考。
 * - **会话与身份**：`communication.appId` 请填写业务应用标识，`communication.historyOwner` 支持 `CLIENT` 或 `GATEWAY`（仅当设置为 `GATEWAY` 时，千问服务才会存储历史会话信息，否则不存储）；建议保证单次请求的 `communication.requestId` 唯一，便于排查。
 *
 * @param request MedicalAgentChatRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return MedicalAgentChatResponse
 */
MedicalAgentChatResponse Client::medicalAgentChatWithOptions(const MedicalAgentChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAppId()) {
    body["appId"] = request.getAppId();
  }

  if (!!request.hasAppScene()) {
    body["appScene"] = request.getAppScene();
  }

  if (!!request.hasHistoryOwner()) {
    body["historyOwner"] = request.getHistoryOwner();
  }

  if (!!request.hasRequestId()) {
    body["requestId"] = request.getRequestId();
  }

  if (!!request.hasSessionId()) {
    body["sessionId"] = request.getSessionId();
  }

  if (!!request.hasUserInfo()) {
    body["userInfo"] = request.getUserInfo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "MedicalAgentChat"},
    {"version" , "2026-12-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/api/medicalQa")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<MedicalAgentChatResponse>();
}

/**
 * @summary 向千问医疗 Agent 提问并获取回答
 *
 * @description ## 请求说明
 * - 本接口面向千问健康 Agent，支持医疗健康问答及体检报告解读，使用阿里云 OpenAPI 鉴权，请求与响应均采用 JSON 格式。
 * - 调用前需先通过 `QwenB2BMed / OpenService` 开通千问健康服务。
 * ## 关键参数要点
 * - **直达医疗 Agent**：`params.directAgent` 必填，支持 `med_qa`（医疗问答）以及已授权账号下的 `medical_report`（体检报告解读，支持图片/PDF 输入）。
 * - **流式与深度思考**：`params.responseStreaming` 设为 `true` 可开启 SSE 流式返回（以 `complete` / `error` 事件结束）；`params.deepthink` 控制深度思考。
 * - **会话与身份**：`communication.appId` 请填写业务应用标识，`communication.historyOwner` 支持 `CLIENT` 或 `GATEWAY`（仅当设置为 `GATEWAY` 时，千问服务才会存储历史会话信息，否则不存储）；建议保证单次请求的 `communication.requestId` 唯一，便于排查。
 *
 * @param request MedicalAgentChatRequest
 * @return MedicalAgentChatResponse
 */
MedicalAgentChatResponse Client::medicalAgentChat(const MedicalAgentChatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return medicalAgentChatWithOptions(request, headers, runtime);
}

/**
 * @summary 指定医疗模型进行推理
 *
 * @description ## 请求说明
 * - 本接口用于直接调用千问健康医疗大模型进行文本或图文推理，使用阿里云 OpenAPI 鉴权，请求与响应均采用 JSON 格式。
 * - 调用前需先通过 `QwenB2BMed / OpenService` 开通千问健康服务。
 * ## 关键参数要点
 * - **模型选择**：`params.modelName` 必填，请传入已授权的精确模型名（例如 `med_qwen4-vl-125`、`qwen3-vl-32-fec7xzpvec`），字段需严格使用小驼峰命名。
 * - **流式与多模态**：`params.responseStreaming` 设为 `true` 可开启 SSE 流式返回（以 `complete` / `error` 事件结束）；`data.messages[].content` 支持纯文本或图文内容块（HTTPS URL / Base64 图片）。
 * - **会话与身份**：`communication.appId` 请填写业务应用标识，`communication.historyOwner` 支持 `CLIENT` 或 `GATEWAY`（仅当设置为 `GATEWAY` 时，千问服务才会存储历史会话信息，否则不存储）；建议保证单次请求的 `communication.requestId` 唯一，便于排查。
 *
 * @param request MedicalModelInferenceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return MedicalModelInferenceResponse
 */
FutureGenerator<MedicalModelInferenceResponse> Client::medicalModelInferenceWithSSE(const MedicalModelInferenceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAppId()) {
    body["appId"] = request.getAppId();
  }

  if (!!request.hasAppScene()) {
    body["appScene"] = request.getAppScene();
  }

  if (!!request.hasHistoryOwner()) {
    body["historyOwner"] = request.getHistoryOwner();
  }

  if (!!request.hasRequestId()) {
    body["requestId"] = request.getRequestId();
  }

  if (!!request.hasSessionId()) {
    body["sessionId"] = request.getSessionId();
  }

  if (!!request.hasUserInfo()) {
    body["userInfo"] = request.getUserInfo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "MedicalModelInference"},
    {"version" , "2026-12-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/api/directModel")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  FutureGenerator<SSEResponse> sseResp = callSSEApi(params, req, runtime);
  for (SSEResponse resp : sseResp) {
    if (!!resp.hasEvent() && !!resp.getEvent().hasData()) {
      json data = json(json::parse(resp.getEvent().getData()));
json       __retrun = json(json({
        {"statusCode" , resp.getStatusCode()},
        {"headers" , resp.getHeaders()},
        {"id" , resp.getEvent().getId()},
        {"event" , resp.getEvent().getEvent()},
        {"body" , data}
      })).get<MedicalModelInferenceResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary 指定医疗模型进行推理
 *
 * @description ## 请求说明
 * - 本接口用于直接调用千问健康医疗大模型进行文本或图文推理，使用阿里云 OpenAPI 鉴权，请求与响应均采用 JSON 格式。
 * - 调用前需先通过 `QwenB2BMed / OpenService` 开通千问健康服务。
 * ## 关键参数要点
 * - **模型选择**：`params.modelName` 必填，请传入已授权的精确模型名（例如 `med_qwen4-vl-125`、`qwen3-vl-32-fec7xzpvec`），字段需严格使用小驼峰命名。
 * - **流式与多模态**：`params.responseStreaming` 设为 `true` 可开启 SSE 流式返回（以 `complete` / `error` 事件结束）；`data.messages[].content` 支持纯文本或图文内容块（HTTPS URL / Base64 图片）。
 * - **会话与身份**：`communication.appId` 请填写业务应用标识，`communication.historyOwner` 支持 `CLIENT` 或 `GATEWAY`（仅当设置为 `GATEWAY` 时，千问服务才会存储历史会话信息，否则不存储）；建议保证单次请求的 `communication.requestId` 唯一，便于排查。
 *
 * @param request MedicalModelInferenceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return MedicalModelInferenceResponse
 */
MedicalModelInferenceResponse Client::medicalModelInferenceWithOptions(const MedicalModelInferenceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAppId()) {
    body["appId"] = request.getAppId();
  }

  if (!!request.hasAppScene()) {
    body["appScene"] = request.getAppScene();
  }

  if (!!request.hasHistoryOwner()) {
    body["historyOwner"] = request.getHistoryOwner();
  }

  if (!!request.hasRequestId()) {
    body["requestId"] = request.getRequestId();
  }

  if (!!request.hasSessionId()) {
    body["sessionId"] = request.getSessionId();
  }

  if (!!request.hasUserInfo()) {
    body["userInfo"] = request.getUserInfo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "MedicalModelInference"},
    {"version" , "2026-12-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/api/directModel")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<MedicalModelInferenceResponse>();
}

/**
 * @summary 指定医疗模型进行推理
 *
 * @description ## 请求说明
 * - 本接口用于直接调用千问健康医疗大模型进行文本或图文推理，使用阿里云 OpenAPI 鉴权，请求与响应均采用 JSON 格式。
 * - 调用前需先通过 `QwenB2BMed / OpenService` 开通千问健康服务。
 * ## 关键参数要点
 * - **模型选择**：`params.modelName` 必填，请传入已授权的精确模型名（例如 `med_qwen4-vl-125`、`qwen3-vl-32-fec7xzpvec`），字段需严格使用小驼峰命名。
 * - **流式与多模态**：`params.responseStreaming` 设为 `true` 可开启 SSE 流式返回（以 `complete` / `error` 事件结束）；`data.messages[].content` 支持纯文本或图文内容块（HTTPS URL / Base64 图片）。
 * - **会话与身份**：`communication.appId` 请填写业务应用标识，`communication.historyOwner` 支持 `CLIENT` 或 `GATEWAY`（仅当设置为 `GATEWAY` 时，千问服务才会存储历史会话信息，否则不存储）；建议保证单次请求的 `communication.requestId` 唯一，便于排查。
 *
 * @param request MedicalModelInferenceRequest
 * @return MedicalModelInferenceResponse
 */
MedicalModelInferenceResponse Client::medicalModelInference(const MedicalModelInferenceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return medicalModelInferenceWithOptions(request, headers, runtime);
}

/**
 * @summary 为当前阿里云主账号申请开通千问健康服务。
 *
 * @description ## 使用说明
 * - 本接口用于为当前阿里云主账号申请开通千问健康服务。
 * - 仅需使用阿里云 OpenAPI 鉴权（`qwenb2bmed:OpenService`），支持阿里云主账号或 RAM 用户调用（**不支持 STS 临时角色**），无需额外业务凭据。
 * - 发送空正文的 HTTPS POST 请求（或仅传空 JSON 对象 `{}`），无需传入业务参数；**调用即提交开通申请**。
 * - 返回 `OPENING` 表示已受理，`ACTIVE` / `ALREADY_OPENED` 表示已开通。
 * ## 常见业务错误
 * - `400 INVALID_REQUEST`：请保持请求正文留空或 `{}`，勿传多余字段。
 * - `403 NANTIANMEN_ACCOUNT_UNVERIFIED`：请使用主账号或获授权 RAM 用户，勿使用 STS 临时角色。
 * - `409 NANTIANMEN_ACCOUNT_ALREADY_BOUND` / `NANTIANMEN_ORDER_OWNERSHIP_CONFLICT`：当前账号或订单存在归属冲突，请提供请求号联系支持。
 *
 * @param request OpenServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return OpenServiceResponse
 */
OpenServiceResponse Client::openServiceWithOptions(const OpenServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OpenService"},
    {"version" , "2026-12-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/api/medical/openService")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OpenServiceResponse>();
}

/**
 * @summary 为当前阿里云主账号申请开通千问健康服务。
 *
 * @description ## 使用说明
 * - 本接口用于为当前阿里云主账号申请开通千问健康服务。
 * - 仅需使用阿里云 OpenAPI 鉴权（`qwenb2bmed:OpenService`），支持阿里云主账号或 RAM 用户调用（**不支持 STS 临时角色**），无需额外业务凭据。
 * - 发送空正文的 HTTPS POST 请求（或仅传空 JSON 对象 `{}`），无需传入业务参数；**调用即提交开通申请**。
 * - 返回 `OPENING` 表示已受理，`ACTIVE` / `ALREADY_OPENED` 表示已开通。
 * ## 常见业务错误
 * - `400 INVALID_REQUEST`：请保持请求正文留空或 `{}`，勿传多余字段。
 * - `403 NANTIANMEN_ACCOUNT_UNVERIFIED`：请使用主账号或获授权 RAM 用户，勿使用 STS 临时角色。
 * - `409 NANTIANMEN_ACCOUNT_ALREADY_BOUND` / `NANTIANMEN_ORDER_OWNERSHIP_CONFLICT`：当前账号或订单存在归属冲突，请提供请求号联系支持。
 *
 * @param request OpenServiceRequest
 * @return OpenServiceResponse
 */
OpenServiceResponse Client::openService(const OpenServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return openServiceWithOptions(request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace QwenB2BMed20261218