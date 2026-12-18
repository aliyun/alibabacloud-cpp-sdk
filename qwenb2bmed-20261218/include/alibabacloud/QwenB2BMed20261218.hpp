// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_QWENB2BMED20261218_HPP_
#define ALIBABACLOUD_QWENB2BMED20261218_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/QwenB2BMed20261218Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/QwenB2BMed20261218.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenB2BMed20261218
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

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
      FutureGenerator<Models::MedicalAgentChatResponse> medicalAgentChatWithSSE(const Models::MedicalAgentChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::MedicalAgentChatResponse medicalAgentChatWithOptions(const Models::MedicalAgentChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::MedicalAgentChatResponse medicalAgentChat(const Models::MedicalAgentChatRequest &request);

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
      FutureGenerator<Models::MedicalModelInferenceResponse> medicalModelInferenceWithSSE(const Models::MedicalModelInferenceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::MedicalModelInferenceResponse medicalModelInferenceWithOptions(const Models::MedicalModelInferenceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::MedicalModelInferenceResponse medicalModelInference(const Models::MedicalModelInferenceRequest &request);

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
      Models::OpenServiceResponse openServiceWithOptions(const Models::OpenServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::OpenServiceResponse openService(const Models::OpenServiceRequest &request);
  };
} // namespace AlibabaCloud
} // namespace QwenB2BMed20261218
#endif
