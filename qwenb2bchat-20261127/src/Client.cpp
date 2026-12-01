#include <darabonba/Core.hpp>
#include <alibabacloud/QwenB2BChat20261127.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
#include <darabonba/Convert.hpp>
#include <alibabacloud/WebsocketUtils.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using namespace AlibabaCloud::OpenApi::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::OpenApi::WebsocketUtils;
using namespace AlibabaCloud::QwenB2BChat20261127::Models;
namespace AlibabaCloud
{
namespace QwenB2BChat20261127
{

AlibabaCloud::QwenB2BChat20261127::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "QwenB2BChat";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("qwenb2bchat", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Sends text or multimodal messages for web-enabled conversations, supporting deep thinking, session history management, and full JSON or Server-Sent Events (SSE) streaming responses. Available agents and media capabilities depend on your activated services.
 *
 * @param request ChatRequest
 * @param headers ChatHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChatResponse
 */
FutureGenerator<ChatResponse> Client::chatWithSSE(const ChatRequest &request, const ChatHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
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

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAccept()) {
    realHeaders["Accept"] = Darabonba::Convert::stringVal(headers.getAccept());
  }

  if (!!headers.hasXDashScopeSSE()) {
    realHeaders["X-DashScope-SSE"] = Darabonba::Convert::stringVal(headers.getXDashScopeSSE());
  }

  if (!!headers.hasXGWAccess()) {
    realHeaders["X-GW-Access"] = Darabonba::Convert::stringVal(headers.getXGWAccess());
  }

  if (!!headers.hasXGWNonce()) {
    realHeaders["X-GW-Nonce"] = Darabonba::Convert::stringVal(headers.getXGWNonce());
  }

  if (!!headers.hasXGWProtocol()) {
    realHeaders["X-GW-Protocol"] = Darabonba::Convert::stringVal(headers.getXGWProtocol());
  }

  if (!!headers.hasXGWSignature()) {
    realHeaders["X-GW-Signature"] = Darabonba::Convert::stringVal(headers.getXGWSignature());
  }

  if (!!headers.hasXGWTimestamp()) {
    realHeaders["X-GW-Timestamp"] = Darabonba::Convert::stringVal(headers.getXGWTimestamp());
  }

  if (!!headers.hasXRequestId()) {
    realHeaders["X-Request-Id"] = Darabonba::Convert::stringVal(headers.getXRequestId());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "Chat"},
    {"version" , "2026-11-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/api/chat")},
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
      })).get<ChatResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Sends text or multimodal messages for web-enabled conversations, supporting deep thinking, session history management, and full JSON or Server-Sent Events (SSE) streaming responses. Available agents and media capabilities depend on your activated services.
 *
 * @param request ChatRequest
 * @param headers ChatHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChatResponse
 */
ChatResponse Client::chatWithOptions(const ChatRequest &request, const ChatHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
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

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAccept()) {
    realHeaders["Accept"] = Darabonba::Convert::stringVal(headers.getAccept());
  }

  if (!!headers.hasXDashScopeSSE()) {
    realHeaders["X-DashScope-SSE"] = Darabonba::Convert::stringVal(headers.getXDashScopeSSE());
  }

  if (!!headers.hasXGWAccess()) {
    realHeaders["X-GW-Access"] = Darabonba::Convert::stringVal(headers.getXGWAccess());
  }

  if (!!headers.hasXGWNonce()) {
    realHeaders["X-GW-Nonce"] = Darabonba::Convert::stringVal(headers.getXGWNonce());
  }

  if (!!headers.hasXGWProtocol()) {
    realHeaders["X-GW-Protocol"] = Darabonba::Convert::stringVal(headers.getXGWProtocol());
  }

  if (!!headers.hasXGWSignature()) {
    realHeaders["X-GW-Signature"] = Darabonba::Convert::stringVal(headers.getXGWSignature());
  }

  if (!!headers.hasXGWTimestamp()) {
    realHeaders["X-GW-Timestamp"] = Darabonba::Convert::stringVal(headers.getXGWTimestamp());
  }

  if (!!headers.hasXRequestId()) {
    realHeaders["X-Request-Id"] = Darabonba::Convert::stringVal(headers.getXRequestId());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "Chat"},
    {"version" , "2026-11-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/api/chat")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChatResponse>();
}

/**
 * @summary Sends text or multimodal messages for web-enabled conversations, supporting deep thinking, session history management, and full JSON or Server-Sent Events (SSE) streaming responses. Available agents and media capabilities depend on your activated services.
 *
 * @param request ChatRequest
 * @return ChatResponse
 */
ChatResponse Client::chat(const ChatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ChatHeaders headers = ChatHeaders();
  return chatWithOptions(request, headers, runtime);
}

/**
 * @summary Queries, upgrades, or downgrades the edition entitlements for the network-connected agent.
 *
 * @description # Query and manage network-connected agent entitlements
 * Customers who have activated the service through self-service can query their current entitlements or adjust the edition. Zhenyuan uses Alibaba Cloud OpenAPI for authentication. Customers also sign requests with the tenant AccessKey ID and AccessKey secret issued by OpenService. The management console identifies the tenant based on the tenant AccessKey ID.
 * | Item | Content |
 * | --- | --- |
 * | API | `QwenB2BChat.ManageAgentEntitlements` |
 * | Request | `POST /v1/api/agent/entitlements`, HTTPS, JSON body, no query parameters |
 * | Zhenyuan permission | `qwenb2bchat:ManageAgentEntitlements` |
 * ## Request parameters
 * | Field | Type | Required | Default value | Description |
 * | --- | --- | --- | --- | --- |
 * | `action` | string | Yes | None | `QUERY` to query, `UPGRADE` to upgrade, or `DOWNGRADE` to downgrade. |
 * | `edition` | string | Required for upgrade or downgrade | None | The target edition. The order is Basic Edition (`BASIC`), Flagship Edition (`FLAGSHIP`), and Professional Edition (`PROFESSIONAL`). You can specify any edition that matches the upgrade or downgrade direction. |
 * | `operationId` | string | Required for upgrade or downgrade | None | A string of 1 to 64 characters, including letters, digits, and `._-`. Use the same value for retries of the same operation. |
 * Set the `Content-Type: application/json` request header. Set `X-GW-Access` to the tenant AccessKey ID, `X-GW-Timestamp` to the current UNIX timestamp in milliseconds, `X-GW-Nonce` to a random string for the current request, and `X-GW-Signature` to the signature. Use the tenant AccessKey secret to calculate the HMAC-SHA256 signature for the UTF-8 bytes of the following content, and format the result in lowercase hexadecimal. Connect each segment with a line break. Do not add a line break after the last segment.
 * ```text
 * POST
 * /v1/api/agent/entitlements
 * <SHA-256 lowercase hexadecimal digest of the raw bytes of the request body>
 * <X-GW-Timestamp>
 * <X-GW-Nonce>
 * ```
 * ## Examples
 * Query: `{"action":"QUERY"}`. If the Basic Edition is active, the response is `{"status":"ACTIVE","edition":"BASIC","effective":true}`.
 * Upgrade: `{"action":"UPGRADE","edition":"PROFESSIONAL","operationId":"upgrade-001"}`. Downgrade: `{"action":"DOWNGRADE","edition":"BASIC","operationId":"downgrade-001"}`. Upgrades and downgrades require an active SP instance. If the direction conflicts with the current edition, an HTTP 409 `CONFLICT` error is returned.
 * ## Response fields
 * | Field | Type | Description |
 * | --- | --- | --- |
 * | `status` | string | The current entitlement status, such as `OPENING`, `ACTIVE`, `INACTIVE`, or `CLOSED`. |
 * | `edition` | string | The current entitlement edition. The value is `NONE` if no edition is granted or the entitlement is disabled. |
 * | `effective` | boolean | Indicates whether the current entitlement is available. |
 * | `error` | object | The error object, which includes `code`, `message`, and `requestId` when an error occurs. |
 *
 * @param request ManageAgentEntitlementsRequest
 * @param headers ManageAgentEntitlementsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ManageAgentEntitlementsResponse
 */
ManageAgentEntitlementsResponse Client::manageAgentEntitlementsWithOptions(const ManageAgentEntitlementsRequest &request, const ManageAgentEntitlementsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAction()) {
    body["action"] = request.getAction();
  }

  if (!!request.hasEdition()) {
    body["edition"] = request.getEdition();
  }

  if (!!request.hasOperationId()) {
    body["operationId"] = request.getOperationId();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXGWAccess()) {
    realHeaders["X-GW-Access"] = Darabonba::Convert::stringVal(headers.getXGWAccess());
  }

  if (!!headers.hasXGWNonce()) {
    realHeaders["X-GW-Nonce"] = Darabonba::Convert::stringVal(headers.getXGWNonce());
  }

  if (!!headers.hasXGWSignature()) {
    realHeaders["X-GW-Signature"] = Darabonba::Convert::stringVal(headers.getXGWSignature());
  }

  if (!!headers.hasXGWTimestamp()) {
    realHeaders["X-GW-Timestamp"] = Darabonba::Convert::stringVal(headers.getXGWTimestamp());
  }

  if (!!headers.hasXRequestId()) {
    realHeaders["X-Request-Id"] = Darabonba::Convert::stringVal(headers.getXRequestId());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ManageAgentEntitlements"},
    {"version" , "2026-11-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/api/agent/entitlements")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ManageAgentEntitlementsResponse>();
}

/**
 * @summary Queries, upgrades, or downgrades the edition entitlements for the network-connected agent.
 *
 * @description # Query and manage network-connected agent entitlements
 * Customers who have activated the service through self-service can query their current entitlements or adjust the edition. Zhenyuan uses Alibaba Cloud OpenAPI for authentication. Customers also sign requests with the tenant AccessKey ID and AccessKey secret issued by OpenService. The management console identifies the tenant based on the tenant AccessKey ID.
 * | Item | Content |
 * | --- | --- |
 * | API | `QwenB2BChat.ManageAgentEntitlements` |
 * | Request | `POST /v1/api/agent/entitlements`, HTTPS, JSON body, no query parameters |
 * | Zhenyuan permission | `qwenb2bchat:ManageAgentEntitlements` |
 * ## Request parameters
 * | Field | Type | Required | Default value | Description |
 * | --- | --- | --- | --- | --- |
 * | `action` | string | Yes | None | `QUERY` to query, `UPGRADE` to upgrade, or `DOWNGRADE` to downgrade. |
 * | `edition` | string | Required for upgrade or downgrade | None | The target edition. The order is Basic Edition (`BASIC`), Flagship Edition (`FLAGSHIP`), and Professional Edition (`PROFESSIONAL`). You can specify any edition that matches the upgrade or downgrade direction. |
 * | `operationId` | string | Required for upgrade or downgrade | None | A string of 1 to 64 characters, including letters, digits, and `._-`. Use the same value for retries of the same operation. |
 * Set the `Content-Type: application/json` request header. Set `X-GW-Access` to the tenant AccessKey ID, `X-GW-Timestamp` to the current UNIX timestamp in milliseconds, `X-GW-Nonce` to a random string for the current request, and `X-GW-Signature` to the signature. Use the tenant AccessKey secret to calculate the HMAC-SHA256 signature for the UTF-8 bytes of the following content, and format the result in lowercase hexadecimal. Connect each segment with a line break. Do not add a line break after the last segment.
 * ```text
 * POST
 * /v1/api/agent/entitlements
 * <SHA-256 lowercase hexadecimal digest of the raw bytes of the request body>
 * <X-GW-Timestamp>
 * <X-GW-Nonce>
 * ```
 * ## Examples
 * Query: `{"action":"QUERY"}`. If the Basic Edition is active, the response is `{"status":"ACTIVE","edition":"BASIC","effective":true}`.
 * Upgrade: `{"action":"UPGRADE","edition":"PROFESSIONAL","operationId":"upgrade-001"}`. Downgrade: `{"action":"DOWNGRADE","edition":"BASIC","operationId":"downgrade-001"}`. Upgrades and downgrades require an active SP instance. If the direction conflicts with the current edition, an HTTP 409 `CONFLICT` error is returned.
 * ## Response fields
 * | Field | Type | Description |
 * | --- | --- | --- |
 * | `status` | string | The current entitlement status, such as `OPENING`, `ACTIVE`, `INACTIVE`, or `CLOSED`. |
 * | `edition` | string | The current entitlement edition. The value is `NONE` if no edition is granted or the entitlement is disabled. |
 * | `effective` | boolean | Indicates whether the current entitlement is available. |
 * | `error` | object | The error object, which includes `code`, `message`, and `requestId` when an error occurs. |
 *
 * @param request ManageAgentEntitlementsRequest
 * @return ManageAgentEntitlementsResponse
 */
ManageAgentEntitlementsResponse Client::manageAgentEntitlements(const ManageAgentEntitlementsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ManageAgentEntitlementsHeaders headers = ManageAgentEntitlementsHeaders();
  return manageAgentEntitlementsWithOptions(request, headers, runtime);
}

/**
 * @summary Validates the Internet-enabled agent activation API, or applies for initial activation for the current Alibaba Cloud account.
 *
 * @param request OpenServiceRequest
 * @param headers OpenServiceHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return OpenServiceResponse
 */
OpenServiceResponse Client::openServiceWithOptions(const OpenServiceRequest &request, const OpenServiceHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasOpenBenefits()) {
    body["openBenefits"] = request.getOpenBenefits();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXGWAccess()) {
    realHeaders["X-GW-Access"] = Darabonba::Convert::stringVal(headers.getXGWAccess());
  }

  if (!!headers.hasXGWNonce()) {
    realHeaders["X-GW-Nonce"] = Darabonba::Convert::stringVal(headers.getXGWNonce());
  }

  if (!!headers.hasXGWSignature()) {
    realHeaders["X-GW-Signature"] = Darabonba::Convert::stringVal(headers.getXGWSignature());
  }

  if (!!headers.hasXGWTimestamp()) {
    realHeaders["X-GW-Timestamp"] = Darabonba::Convert::stringVal(headers.getXGWTimestamp());
  }

  if (!!headers.hasXRequestId()) {
    realHeaders["X-Request-Id"] = Darabonba::Convert::stringVal(headers.getXRequestId());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "OpenService"},
    {"version" , "2026-11-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/api/openService")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OpenServiceResponse>();
}

/**
 * @summary Validates the Internet-enabled agent activation API, or applies for initial activation for the current Alibaba Cloud account.
 *
 * @param request OpenServiceRequest
 * @return OpenServiceResponse
 */
OpenServiceResponse Client::openService(const OpenServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  OpenServiceHeaders headers = OpenServiceHeaders();
  return openServiceWithOptions(request, headers, runtime);
}

/**
 * @summary Streams voice audio over a WebSocket connection to receive recognized text, agent responses, and synthesized audio. Supports auxiliary image and text input, recognition context, and session history. The operation description covers the complete handshake, control frames, audio frames, response events, and error handling protocols.
 *
 * @param request StreamVoiceRequest
 * @param headers StreamVoiceHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return StreamVoiceResponse
 */
StreamVoiceResponse Client::streamVoiceWithOptions(const StreamVoiceRequest &request, const StreamVoiceHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasXGWAccess()) {
    realHeaders["X-GW-Access"] = Darabonba::Convert::stringVal(headers.getXGWAccess());
  }

  if (!!headers.hasXGWNonce()) {
    realHeaders["X-GW-Nonce"] = Darabonba::Convert::stringVal(headers.getXGWNonce());
  }

  if (!!headers.hasXGWProtocol()) {
    realHeaders["X-GW-Protocol"] = Darabonba::Convert::stringVal(headers.getXGWProtocol());
  }

  if (!!headers.hasXGWSignature()) {
    realHeaders["X-GW-Signature"] = Darabonba::Convert::stringVal(headers.getXGWSignature());
  }

  if (!!headers.hasXGWTimestamp()) {
    realHeaders["X-GW-Timestamp"] = Darabonba::Convert::stringVal(headers.getXGWTimestamp());
  }

  if (!!headers.hasXRequestId()) {
    realHeaders["X-Request-Id"] = Darabonba::Convert::stringVal(headers.getXRequestId());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StreamVoice"},
    {"version" , "2026-11-27"},
    {"protocol" , "wss"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/api/voice")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"},
    {"websocketSubProtocol" , "general"}
  }).get<map<string, string>>());
  StreamVoiceResponse res = StreamVoiceResponse();
  json tmp = callApi(params, req, runtime);
  if (!Darabonba::isNull(tmp.at("webSocketClient"))) {
    res.setWebSocketClient(Client::createWebSocketClient(tmp.at("webSocketClient")));
  }

  return res;
}

/**
 * @summary Streams voice audio over a WebSocket connection to receive recognized text, agent responses, and synthesized audio. Supports auxiliary image and text input, recognition context, and session history. The operation description covers the complete handshake, control frames, audio frames, response events, and error handling protocols.
 *
 * @param request StreamVoiceRequest
 * @return StreamVoiceResponse
 */
StreamVoiceResponse Client::streamVoice(const StreamVoiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  StreamVoiceHeaders headers = StreamVoiceHeaders();
  return streamVoiceWithOptions(request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace QwenB2BChat20261127