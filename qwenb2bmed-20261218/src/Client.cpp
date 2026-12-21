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
 * @summary Sends a query to the Qwen medical agent and retrieves the response.
 *
 * @description ## Request description
 * - This operation is designed for the Qwen health agent and supports medical and health Q&A and physical examination report interpretation. It uses Alibaba Cloud OpenAPI for authentication, and both requests and responses are in JSON format.
 * - Before calling this operation, activate the Qwen health service through `QwenB2BMed / OpenService`.
 * ## Key parameter guidelines
 * - **Direct access to the medical agent**: `params.directAgent` is required. Valid values: `med_qa` for medical Q&A, and `medical_report` for physical examination report interpretation (supports image and PDF input) for accounts with authorization.
 * - **Streaming and deep thinking**: Set `params.responseStreaming` to `true` to enable Server-Sent Events (SSE) streaming responses (which end with a `complete` or `error` event). Use `params.deepthink` to control deep thinking.
 * - **Session and identity**: Specify the business application ID in `communication.appId`. `communication.historyOwner` supports `CLIENT` or `GATEWAY`. The Qwen service stores historical session information only when it is set to `GATEWAY`. Ensure the `communication.requestId` is unique for each request to facilitate troubleshooting.
 *
 * @param request MedicalAgentChatRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return MedicalAgentChatResponse
 */
FutureGenerator<MedicalAgentChatResponse> Client::medicalAgentChatWithSSE(const MedicalAgentChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCommunication()) {
    body["communication"] = request.getCommunication();
  }

  if (!!request.hasData()) {
    body["data"] = request.getData();
  }

  if (!!request.hasParams()) {
    body["params"] = request.getParams();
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
 * @summary Sends a query to the Qwen medical agent and retrieves the response.
 *
 * @description ## Request description
 * - This operation is designed for the Qwen health agent and supports medical and health Q&A and physical examination report interpretation. It uses Alibaba Cloud OpenAPI for authentication, and both requests and responses are in JSON format.
 * - Before calling this operation, activate the Qwen health service through `QwenB2BMed / OpenService`.
 * ## Key parameter guidelines
 * - **Direct access to the medical agent**: `params.directAgent` is required. Valid values: `med_qa` for medical Q&A, and `medical_report` for physical examination report interpretation (supports image and PDF input) for accounts with authorization.
 * - **Streaming and deep thinking**: Set `params.responseStreaming` to `true` to enable Server-Sent Events (SSE) streaming responses (which end with a `complete` or `error` event). Use `params.deepthink` to control deep thinking.
 * - **Session and identity**: Specify the business application ID in `communication.appId`. `communication.historyOwner` supports `CLIENT` or `GATEWAY`. The Qwen service stores historical session information only when it is set to `GATEWAY`. Ensure the `communication.requestId` is unique for each request to facilitate troubleshooting.
 *
 * @param request MedicalAgentChatRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return MedicalAgentChatResponse
 */
MedicalAgentChatResponse Client::medicalAgentChatWithOptions(const MedicalAgentChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCommunication()) {
    body["communication"] = request.getCommunication();
  }

  if (!!request.hasData()) {
    body["data"] = request.getData();
  }

  if (!!request.hasParams()) {
    body["params"] = request.getParams();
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
 * @summary Sends a query to the Qwen medical agent and retrieves the response.
 *
 * @description ## Request description
 * - This operation is designed for the Qwen health agent and supports medical and health Q&A and physical examination report interpretation. It uses Alibaba Cloud OpenAPI for authentication, and both requests and responses are in JSON format.
 * - Before calling this operation, activate the Qwen health service through `QwenB2BMed / OpenService`.
 * ## Key parameter guidelines
 * - **Direct access to the medical agent**: `params.directAgent` is required. Valid values: `med_qa` for medical Q&A, and `medical_report` for physical examination report interpretation (supports image and PDF input) for accounts with authorization.
 * - **Streaming and deep thinking**: Set `params.responseStreaming` to `true` to enable Server-Sent Events (SSE) streaming responses (which end with a `complete` or `error` event). Use `params.deepthink` to control deep thinking.
 * - **Session and identity**: Specify the business application ID in `communication.appId`. `communication.historyOwner` supports `CLIENT` or `GATEWAY`. The Qwen service stores historical session information only when it is set to `GATEWAY`. Ensure the `communication.requestId` is unique for each request to facilitate troubleshooting.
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
 * @summary Performs inference by using a specified medical model.
 *
 * @description ## Request description
 * - This operation directly invokes the Qwen Health medical large language model for text or image-text inference. It uses Alibaba Cloud OpenAPI authentication. Both requests and responses use the JSON format.
 * - Before you call this operation, you must activate the Qwen Health service by using `QwenB2BMed / OpenService`.
 * ## Key parameter guidelines
 * - **Model selection**: `params.modelName` is required. Specify an authorized exact model name, such as `med_qwen4-vl-125` or `qwen3-vl-32-fec7xzpvec`. The field must strictly use lower camel case.
 * - **Streaming and multimodality**: Set `params.responseStreaming` to `true` to enable Server-Sent Events (SSE) streaming responses, which end with a `complete` or `error` event. `data.messages[].content` supports plain text or image-text content blocks, such as HTTPS URLs or Base64-encoded images.
 * - **Session and identity**: Specify the business application ID in `communication.appId`. `communication.historyOwner` supports `CLIENT` or `GATEWAY`. The Qwen service stores historical session information only when this parameter is set to `GATEWAY`. We recommend that you ensure the `communication.requestId` of each request is unique to facilitate troubleshooting.
 *
 * @param request MedicalModelInferenceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return MedicalModelInferenceResponse
 */
FutureGenerator<MedicalModelInferenceResponse> Client::medicalModelInferenceWithSSE(const MedicalModelInferenceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCommunication()) {
    body["communication"] = request.getCommunication();
  }

  if (!!request.hasData()) {
    body["data"] = request.getData();
  }

  if (!!request.hasParams()) {
    body["params"] = request.getParams();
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
 * @summary Performs inference by using a specified medical model.
 *
 * @description ## Request description
 * - This operation directly invokes the Qwen Health medical large language model for text or image-text inference. It uses Alibaba Cloud OpenAPI authentication. Both requests and responses use the JSON format.
 * - Before you call this operation, you must activate the Qwen Health service by using `QwenB2BMed / OpenService`.
 * ## Key parameter guidelines
 * - **Model selection**: `params.modelName` is required. Specify an authorized exact model name, such as `med_qwen4-vl-125` or `qwen3-vl-32-fec7xzpvec`. The field must strictly use lower camel case.
 * - **Streaming and multimodality**: Set `params.responseStreaming` to `true` to enable Server-Sent Events (SSE) streaming responses, which end with a `complete` or `error` event. `data.messages[].content` supports plain text or image-text content blocks, such as HTTPS URLs or Base64-encoded images.
 * - **Session and identity**: Specify the business application ID in `communication.appId`. `communication.historyOwner` supports `CLIENT` or `GATEWAY`. The Qwen service stores historical session information only when this parameter is set to `GATEWAY`. We recommend that you ensure the `communication.requestId` of each request is unique to facilitate troubleshooting.
 *
 * @param request MedicalModelInferenceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return MedicalModelInferenceResponse
 */
MedicalModelInferenceResponse Client::medicalModelInferenceWithOptions(const MedicalModelInferenceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCommunication()) {
    body["communication"] = request.getCommunication();
  }

  if (!!request.hasData()) {
    body["data"] = request.getData();
  }

  if (!!request.hasParams()) {
    body["params"] = request.getParams();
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
 * @summary Performs inference by using a specified medical model.
 *
 * @description ## Request description
 * - This operation directly invokes the Qwen Health medical large language model for text or image-text inference. It uses Alibaba Cloud OpenAPI authentication. Both requests and responses use the JSON format.
 * - Before you call this operation, you must activate the Qwen Health service by using `QwenB2BMed / OpenService`.
 * ## Key parameter guidelines
 * - **Model selection**: `params.modelName` is required. Specify an authorized exact model name, such as `med_qwen4-vl-125` or `qwen3-vl-32-fec7xzpvec`. The field must strictly use lower camel case.
 * - **Streaming and multimodality**: Set `params.responseStreaming` to `true` to enable Server-Sent Events (SSE) streaming responses, which end with a `complete` or `error` event. `data.messages[].content` supports plain text or image-text content blocks, such as HTTPS URLs or Base64-encoded images.
 * - **Session and identity**: Specify the business application ID in `communication.appId`. `communication.historyOwner` supports `CLIENT` or `GATEWAY`. The Qwen service stores historical session information only when this parameter is set to `GATEWAY`. We recommend that you ensure the `communication.requestId` of each request is unique to facilitate troubleshooting.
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
 * @summary Submits an activation request for the Qwen Health service for the current Alibaba Cloud account.
 *
 * @description ## Usage notes
 * - This operation submits an activation request for the Qwen Health service for the current Alibaba Cloud account.
 * - Only Alibaba Cloud OpenAPI authentication (`qwenb2bmed:OpenService`) is required. This operation can be called by an Alibaba Cloud account or a RAM user (**STS temporary roles are not supported**). No additional business credentials are required.
 * - Send an HTTPS POST request with an empty body (or only an empty JSON object `{}`). No business parameters are required. **Calling this operation submits the activation request**.
 * - A return value of `OPENING` indicates that the request is accepted. `ACTIVE` or `ALREADY_OPENED` indicates that the service is activated.
 * ## Common business errors
 * - `400 INVALID_REQUEST`: Keep the request body empty or set it to `{}`. Do not pass extra fields.
 * - `403 NANTIANMEN_ACCOUNT_UNVERIFIED`: Use an Alibaba Cloud account or an authorized RAM user. Do not use an STS temporary role.
 * - `409 NANTIANMEN_ACCOUNT_ALREADY_BOUND` / `NANTIANMEN_ORDER_OWNERSHIP_CONFLICT`: An ownership conflict exists for the current account or order. Provide the request ID and contact support.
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
 * @summary Submits an activation request for the Qwen Health service for the current Alibaba Cloud account.
 *
 * @description ## Usage notes
 * - This operation submits an activation request for the Qwen Health service for the current Alibaba Cloud account.
 * - Only Alibaba Cloud OpenAPI authentication (`qwenb2bmed:OpenService`) is required. This operation can be called by an Alibaba Cloud account or a RAM user (**STS temporary roles are not supported**). No additional business credentials are required.
 * - Send an HTTPS POST request with an empty body (or only an empty JSON object `{}`). No business parameters are required. **Calling this operation submits the activation request**.
 * - A return value of `OPENING` indicates that the request is accepted. `ACTIVE` or `ALREADY_OPENED` indicates that the service is activated.
 * ## Common business errors
 * - `400 INVALID_REQUEST`: Keep the request body empty or set it to `{}`. Do not pass extra fields.
 * - `403 NANTIANMEN_ACCOUNT_UNVERIFIED`: Use an Alibaba Cloud account or an authorized RAM user. Do not use an STS temporary role.
 * - `409 NANTIANMEN_ACCOUNT_ALREADY_BOUND` / `NANTIANMEN_ORDER_OWNERSHIP_CONFLICT`: An ownership conflict exists for the current account or order. Provide the request ID and contact support.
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