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
 * @summary Sends text or multimodal messages for web-connected conversations. Supports deep thinking, session history management, and full JSON or Server-Sent Events (SSE) streaming responses. Available agents and media capabilities depend on your activated services.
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
 * @summary Sends text or multimodal messages for web-connected conversations. Supports deep thinking, session history management, and full JSON or Server-Sent Events (SSE) streaming responses. Available agents and media capabilities depend on your activated services.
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
 * @summary Sends text or multimodal messages for web-connected conversations. Supports deep thinking, session history management, and full JSON or Server-Sent Events (SSE) streaming responses. Available agents and media capabilities depend on your activated services.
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
 * @summary Queries, upgrades, or downgrades the edition entitlements of the internet agent.
 *
 * @description # ManageAgentEntitlements Manage internet agent entitlements
 * Queries the activation status and effective edition of the current internet agent service, or upgrades or downgrades the edition of an active service.
 * Before calling this operation, call `OpenService` to activate the service for the first time and obtain the tenant business credentials (`accessKey` and `secretKey`). This operation uses **dual authentication**: Alibaba Cloud OpenAPI (POP ACS3) authentication and business gateway tenant AK/SK (`X-GW-*`) signature. The server identifies the tenant based on `X-GW-Access`.
 * ## 1. Basic information
 * | Item | Content |
 * | --- | --- |
 * | Product / Action / Version | `QwenB2BChat` / `ManageAgentEntitlements` / `2026-11-27` |
 * | Method and path | `POST /v1/api/agent/entitlements` (HTTPS, UTF-8 JSON body, no query parameters) |
 * | Service domain name | Use the public POP endpoint provided by the service, such as `https://qwenb2bchat.cn-zhangjiakou.aliyuncs.com` |
 * | RAM Action | `qwenb2bchat:ManageAgentEntitlements` |
 * ### Edition entitlements
 * Editions are ranked from lowest to highest: `BASIC` (Basic Edition) -> `FLAGSHIP` (Ultimate Edition) -> `PROFESSIONAL` (Professional Edition). When upgrading or downgrading, you can directly specify any target edition that aligns with the direction (for example, upgrade directly from `BASIC` to `PROFESSIONAL`).
 * | Edition code | Name | Core capabilities |
 * | --- | --- | --- |
 * | `BASIC` | Basic Edition | Single-turn web search Q&A with plain text (supports Markdown lists and tables). |
 * | `FLAGSHIP` | Ultimate Edition | Capabilities of Basic Edition + multi-turn conversations, image input/output, deep thinking, and real-time interactive voice response (`StreamVoice`). |
 * | `PROFESSIONAL` | Professional Edition | Capabilities of Ultimate Edition + medical Q&A (`med_qa`). Other dedicated direct-access scenarios (such as study Q&A `study_qa`) require separate activation and authorization. |
 * ## 2. Request description
 * ### 2.1 Request headers and business signature
 * - Required request headers: `Content-Type: application/json`, and four business gateway signature headers: `X-GW-Access`, `X-GW-Timestamp`, `X-GW-Nonce`, and `X-GW-Signature`. When using HTTP/1.1, keep the header names in the exact case.
 * - Optional request header: `X-Request-Id` (1 to 128 characters matching `[A-Za-z0-9._:-]`. If omitted, it is generated by the server).
 * - **The `X-GW-Protocol` request header is strictly prohibited**: Unlike `Chat` or `StreamVoice`, this operation does not support `X-GW-Protocol: aliyun-roa`. Including this header directly returns `400 INVALID_REQUEST`.
 * The business signature uses the tenant SK returned by `OpenService` to calculate HMAC-SHA256 on the following six UTF-8 canonical strings (joined by `\\n`, with no trailing newline, and the third string is an empty line). The output is a 64-character lowercase hexadecimal string, which is filled in `X-GW-Signature`:
 * ```text
 * POST
 * /v1/api/agent/entitlements
 * <SHA-256 lowercase hexadecimal digest of the original UTF-8 bytes of the request body>
 * <X-GW-Timestamp>
 * <X-GW-Nonce>
 * ```
 * ### 2.2 Request body
 * > **Important validation rules**: The server strictly validates the request body against the JSON field set. **Do not pass extra fields or `null` placeholder fields**:
 * > - When `action: "QUERY"`, the request body **must contain only the `action` field** (that is, `{"action":"QUERY"}`). You must **omit** `edition` and `operationId`. Do not pass `null` or empty strings. Otherwise, `400 INVALID_REQUEST` is returned.
 * > - When `action: "UPGRADE"` or `"DOWNGRADE"`, you must pass the `action`, `edition`, and `operationId` fields at the same time. Do not omit or add other fields.
 * | Field | Type | Required | Default value | Description |
 * | --- | --- | --- | --- | --- |
 * | `action` | string | Yes | None | The operation type: `QUERY` (query), `UPGRADE` (upgrade), or `DOWNGRADE` (downgrade). |
 * | `edition` | string | Required for upgrade or downgrade; must be omitted for `QUERY` | None | The target edition: `BASIC`, `FLAGSHIP`, or `PROFESSIONAL`. |
 * | `operationId` | string | Required for upgrade or downgrade; must be omitted for `QUERY` | None | The idempotent operation ID, matching `^[A-Za-z0-9._-]{1,64}$`. Retries for the same specification change must reuse the original value. Modifying target parameters with the same `operationId` returns `409 CONFLICT`. |
 * ## 3. Response description
 * A successful response returns HTTP 200 and includes the `status`, `edition`, and `effective` fields (excluding `error`). A failed response returns a non-2xx HTTP status code and an `error` object.
 * | Field | Type | Description |
 * | --- | --- | --- |
 * | `status` | string | The current entitlement status: `NOT_OPENED` (not activated), `OPENING` (activation in progress), `ORDER_UNKNOWN` (order created and pending confirmation), `REJECTED` (activation rejected), `ACTIVE` (active), `INACTIVE` (temporarily unavailable, such as suspended or not activated), or `CLOSED` (closed). |
 * | `edition` | string | The current entitlement edition: `BASIC`, `FLAGSHIP`, or `PROFESSIONAL`. If the edition is not active, pending fulfillment, or closed, the value is `NONE`. |
 * | `effective` | boolean | Indicates whether the current entitlement is available. The value is `true` only when `status == "ACTIVE"` and `edition != "NONE"`. |
 * | `error` | object | Returned only when the request fails. Includes `code`, `message`, and `requestId`. |
 * ## 4. Error codes
 * | HTTP status | Error code | Description and solution |
 * | --- | --- | --- |
 * | 400 | `INVALID_REQUEST` | The JSON format is invalid, `edition` or `operationId` (including `null`) is mistakenly passed for `QUERY`, required fields are missing for upgrade or downgrade, the `X-GW-Protocol` header is mistakenly passed, or query parameters are included. |
 * | 401 | `AUTH_INVALID_KEY` / `AUTH_INVALID_SIGNATURE` / `AUTH_TIMESTAMP_EXPIRED` / `AUTH_FAILED` | `X-GW-*` tenant authentication failed. Check the business AK/SK, the 6-segment signature string, and the clock skew (300 seconds by default). |
 * | 403 | `AUTH_DISABLED` / `AUTH_URI_FORBIDDEN` / `TENANT_DISABLED` | The credential or tenant is disabled, or the credential does not have permissions for `/v1/api/agent/entitlements`. |
 * | 403 | `NANTIANMEN_ACCOUNT_UNVERIFIED` | No valid activation binding record is found for the current tenant. Ensure that you have completed the activation by calling `OpenService`. |
 * | 409 | `CONFLICT` | The change direction conflicts with the current edition (for example, requesting `UPGRADE` when the current edition is already `PROFESSIONAL`), the parameters for the same `operationId` are inconsistent, or the current plan source does not support self-service specification changes. |
 * | 409 | `NANTIANMEN_ACTIVE_INSTANCE_REQUIRED` | Upgrading or downgrading requires the service to be in the `ACTIVE` state. Specification changes are not allowed when the service is pending fulfillment, suspended, or released. |
 * | 409 | `NANTIANMEN_ORDER_OWNERSHIP_CONFLICT` | The tenant has a multi-account binding conflict. Contact technical support. |
 * | 415 | `UNSUPPORTED_MEDIA_TYPE` | `Content-Type` must be `application/json`. |
 * | 503 | `NANTIANMEN_OPEN_UNAVAILABLE` | The service is temporarily unavailable or busy with concurrent requests. Try again later. |
 * ## 5. Request and response examples
 * ### 5.1 Query current entitlements
 * Request body:
 * ```json
 * {"action":"QUERY"}
 * ```
 * Successful response (HTTP 200, Basic Edition is active):
 * ```json
 * {"status":"ACTIVE","edition":"BASIC","effective":true}
 * ```
 * ### 5.2 Upgrade to Professional Edition
 * Request body:
 * ```json
 * {"action":"UPGRADE","edition":"PROFESSIONAL","operationId":"upgrade-20261201-001"}
 * ```
 * Successful response (HTTP 200):
 * ```json
 * {"status":"ACTIVE","edition":"PROFESSIONAL","effective":true}
 * ```
 * ### 5.3 Downgrade to Basic Edition
 * Request body:
 * ```json
 * {"action":"DOWNGRADE","edition":"BASIC","operationId":"downgrade-20261201-001"}
 * ```
 * Successful response (HTTP 200):
 * ```json
 * {"status":"ACTIVE","edition":"BASIC","effective":true}
 * ```
 * ### 5.4 Complete Python 3 dual-signature call example
 * Uses only Python 3 standard libraries. Executes `QUERY` by default. Set `ACTION=UPGRADE`, `EDITION=FLAGSHIP` (or `PROFESSIONAL`), and `OPERATION_ID=upgrade-001` to perform an upgrade or downgrade.
 * ```python
 * import datetime, hashlib, hmac, http.client, json, os, secrets, time
 * def sha(data: bytes) -> str:
 *     return hashlib.sha256(data).hexdigest()
 * def mac(secret: str, value: str) -> str:
 *     return hmac.new(secret.encode("utf-8"), value.encode("utf-8"), hashlib.sha256).hexdigest()
 * host = os.environ.get("POP_HOST", "qwenb2bchat.cn-zhangjiakou.aliyuncs.com")
 * path = "/v1/api/agent/entitlements"
 * action = os.environ.get("ACTION", "QUERY").upper()
 * body = {"action": action}
 * if action in ("UPGRADE", "DOWNGRADE"):
 *     body["edition"] = os.environ["EDITION"]
 *     body["operationId"] = os.environ.get("OPERATION_ID", f"{action.lower()}-{secrets.token_hex(6)}")
 * ```
 * ```python
 * # Serialize once: The POP digest, business X-GW signature, and actual payload share the same UTF-8 bytes.
 * payload = json.dumps(body, ensure_ascii=False, separators=(",", ":")).encode("utf-8")
 * payload_hash = sha(payload)
 * timestamp = str(time.time_ns() // 1_000_000)
 * gw_nonce = secrets.token_hex(16)
 * gw_canonical = "\\n".join(("POST", path, "", payload_hash, timestamp, gw_nonce))
 * ```
 * ```python
 * # Note: The X-GW-Protocol request header is strictly prohibited for this operation.
 * headers = {
 *     "host": host,
 *     "content-type": "application/json",
 *     "X-Request-Id": "entitlement-" + secrets.token_hex(8),
 *     "X-GW-Access": os.environ["GW_ACCESS_KEY_ID"],
 *     "X-GW-Timestamp": timestamp,
 *     "X-GW-Nonce": gw_nonce,
 *     "X-GW-Signature": mac(os.environ["GW_ACCESS_KEY_SECRET"], gw_canonical),
 *     "x-acs-action": "ManageAgentEntitlements",
 *     "x-acs-version": "2026-11-27",
 *     "x-acs-date": datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ"),
 *     "x-acs-signature-nonce": secrets.token_hex(16),
 *     "x-acs-content-sha256": payload_hash,
 * }
 * if os.environ.get("POP_SECURITY_TOKEN"):
 *     headers["x-acs-security-token"] = os.environ["POP_SECURITY_TOKEN"]
 * signed_names = sorted(k for k in headers if k in ("host", "content-type") or k.startswith("x-acs-"))
 * canonical_headers = "".join(k + ":" + headers[k].strip() + "\\n" for k in signed_names)
 * signed_headers = ";".join(signed_names)
 * canonical_request = "\\n".join(("POST", path, "", canonical_headers, signed_headers, payload_hash))
 * pop_sig = mac(os.environ["POP_ACCESS_KEY_SECRET"], "ACS3-HMAC-SHA256\\n" + sha(canonical_request.encode("utf-8")))
 * headers["Authorization"] = (
 *     "ACS3-HMAC-SHA256 Credential=" + os.environ["POP_ACCESS_KEY_ID"]
 *     + ",SignedHeaders=" + signed_headers + ",Signature=" + pop_sig
 * )
 * conn = http.client.HTTPSConnection(host, timeout=30)
 * try:
 *     conn.request("POST", path, body=payload, headers=headers)
 *     resp = conn.getresponse()
 *     print("HTTP", resp.status, "POP RequestId:", resp.getheader("x-acs-request-id"))
 *     print(resp.read().decode("utf-8"))
 * finally:
 *     conn.close()
 * ```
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
 * @summary Queries, upgrades, or downgrades the edition entitlements of the internet agent.
 *
 * @description # ManageAgentEntitlements Manage internet agent entitlements
 * Queries the activation status and effective edition of the current internet agent service, or upgrades or downgrades the edition of an active service.
 * Before calling this operation, call `OpenService` to activate the service for the first time and obtain the tenant business credentials (`accessKey` and `secretKey`). This operation uses **dual authentication**: Alibaba Cloud OpenAPI (POP ACS3) authentication and business gateway tenant AK/SK (`X-GW-*`) signature. The server identifies the tenant based on `X-GW-Access`.
 * ## 1. Basic information
 * | Item | Content |
 * | --- | --- |
 * | Product / Action / Version | `QwenB2BChat` / `ManageAgentEntitlements` / `2026-11-27` |
 * | Method and path | `POST /v1/api/agent/entitlements` (HTTPS, UTF-8 JSON body, no query parameters) |
 * | Service domain name | Use the public POP endpoint provided by the service, such as `https://qwenb2bchat.cn-zhangjiakou.aliyuncs.com` |
 * | RAM Action | `qwenb2bchat:ManageAgentEntitlements` |
 * ### Edition entitlements
 * Editions are ranked from lowest to highest: `BASIC` (Basic Edition) -> `FLAGSHIP` (Ultimate Edition) -> `PROFESSIONAL` (Professional Edition). When upgrading or downgrading, you can directly specify any target edition that aligns with the direction (for example, upgrade directly from `BASIC` to `PROFESSIONAL`).
 * | Edition code | Name | Core capabilities |
 * | --- | --- | --- |
 * | `BASIC` | Basic Edition | Single-turn web search Q&A with plain text (supports Markdown lists and tables). |
 * | `FLAGSHIP` | Ultimate Edition | Capabilities of Basic Edition + multi-turn conversations, image input/output, deep thinking, and real-time interactive voice response (`StreamVoice`). |
 * | `PROFESSIONAL` | Professional Edition | Capabilities of Ultimate Edition + medical Q&A (`med_qa`). Other dedicated direct-access scenarios (such as study Q&A `study_qa`) require separate activation and authorization. |
 * ## 2. Request description
 * ### 2.1 Request headers and business signature
 * - Required request headers: `Content-Type: application/json`, and four business gateway signature headers: `X-GW-Access`, `X-GW-Timestamp`, `X-GW-Nonce`, and `X-GW-Signature`. When using HTTP/1.1, keep the header names in the exact case.
 * - Optional request header: `X-Request-Id` (1 to 128 characters matching `[A-Za-z0-9._:-]`. If omitted, it is generated by the server).
 * - **The `X-GW-Protocol` request header is strictly prohibited**: Unlike `Chat` or `StreamVoice`, this operation does not support `X-GW-Protocol: aliyun-roa`. Including this header directly returns `400 INVALID_REQUEST`.
 * The business signature uses the tenant SK returned by `OpenService` to calculate HMAC-SHA256 on the following six UTF-8 canonical strings (joined by `\\n`, with no trailing newline, and the third string is an empty line). The output is a 64-character lowercase hexadecimal string, which is filled in `X-GW-Signature`:
 * ```text
 * POST
 * /v1/api/agent/entitlements
 * <SHA-256 lowercase hexadecimal digest of the original UTF-8 bytes of the request body>
 * <X-GW-Timestamp>
 * <X-GW-Nonce>
 * ```
 * ### 2.2 Request body
 * > **Important validation rules**: The server strictly validates the request body against the JSON field set. **Do not pass extra fields or `null` placeholder fields**:
 * > - When `action: "QUERY"`, the request body **must contain only the `action` field** (that is, `{"action":"QUERY"}`). You must **omit** `edition` and `operationId`. Do not pass `null` or empty strings. Otherwise, `400 INVALID_REQUEST` is returned.
 * > - When `action: "UPGRADE"` or `"DOWNGRADE"`, you must pass the `action`, `edition`, and `operationId` fields at the same time. Do not omit or add other fields.
 * | Field | Type | Required | Default value | Description |
 * | --- | --- | --- | --- | --- |
 * | `action` | string | Yes | None | The operation type: `QUERY` (query), `UPGRADE` (upgrade), or `DOWNGRADE` (downgrade). |
 * | `edition` | string | Required for upgrade or downgrade; must be omitted for `QUERY` | None | The target edition: `BASIC`, `FLAGSHIP`, or `PROFESSIONAL`. |
 * | `operationId` | string | Required for upgrade or downgrade; must be omitted for `QUERY` | None | The idempotent operation ID, matching `^[A-Za-z0-9._-]{1,64}$`. Retries for the same specification change must reuse the original value. Modifying target parameters with the same `operationId` returns `409 CONFLICT`. |
 * ## 3. Response description
 * A successful response returns HTTP 200 and includes the `status`, `edition`, and `effective` fields (excluding `error`). A failed response returns a non-2xx HTTP status code and an `error` object.
 * | Field | Type | Description |
 * | --- | --- | --- |
 * | `status` | string | The current entitlement status: `NOT_OPENED` (not activated), `OPENING` (activation in progress), `ORDER_UNKNOWN` (order created and pending confirmation), `REJECTED` (activation rejected), `ACTIVE` (active), `INACTIVE` (temporarily unavailable, such as suspended or not activated), or `CLOSED` (closed). |
 * | `edition` | string | The current entitlement edition: `BASIC`, `FLAGSHIP`, or `PROFESSIONAL`. If the edition is not active, pending fulfillment, or closed, the value is `NONE`. |
 * | `effective` | boolean | Indicates whether the current entitlement is available. The value is `true` only when `status == "ACTIVE"` and `edition != "NONE"`. |
 * | `error` | object | Returned only when the request fails. Includes `code`, `message`, and `requestId`. |
 * ## 4. Error codes
 * | HTTP status | Error code | Description and solution |
 * | --- | --- | --- |
 * | 400 | `INVALID_REQUEST` | The JSON format is invalid, `edition` or `operationId` (including `null`) is mistakenly passed for `QUERY`, required fields are missing for upgrade or downgrade, the `X-GW-Protocol` header is mistakenly passed, or query parameters are included. |
 * | 401 | `AUTH_INVALID_KEY` / `AUTH_INVALID_SIGNATURE` / `AUTH_TIMESTAMP_EXPIRED` / `AUTH_FAILED` | `X-GW-*` tenant authentication failed. Check the business AK/SK, the 6-segment signature string, and the clock skew (300 seconds by default). |
 * | 403 | `AUTH_DISABLED` / `AUTH_URI_FORBIDDEN` / `TENANT_DISABLED` | The credential or tenant is disabled, or the credential does not have permissions for `/v1/api/agent/entitlements`. |
 * | 403 | `NANTIANMEN_ACCOUNT_UNVERIFIED` | No valid activation binding record is found for the current tenant. Ensure that you have completed the activation by calling `OpenService`. |
 * | 409 | `CONFLICT` | The change direction conflicts with the current edition (for example, requesting `UPGRADE` when the current edition is already `PROFESSIONAL`), the parameters for the same `operationId` are inconsistent, or the current plan source does not support self-service specification changes. |
 * | 409 | `NANTIANMEN_ACTIVE_INSTANCE_REQUIRED` | Upgrading or downgrading requires the service to be in the `ACTIVE` state. Specification changes are not allowed when the service is pending fulfillment, suspended, or released. |
 * | 409 | `NANTIANMEN_ORDER_OWNERSHIP_CONFLICT` | The tenant has a multi-account binding conflict. Contact technical support. |
 * | 415 | `UNSUPPORTED_MEDIA_TYPE` | `Content-Type` must be `application/json`. |
 * | 503 | `NANTIANMEN_OPEN_UNAVAILABLE` | The service is temporarily unavailable or busy with concurrent requests. Try again later. |
 * ## 5. Request and response examples
 * ### 5.1 Query current entitlements
 * Request body:
 * ```json
 * {"action":"QUERY"}
 * ```
 * Successful response (HTTP 200, Basic Edition is active):
 * ```json
 * {"status":"ACTIVE","edition":"BASIC","effective":true}
 * ```
 * ### 5.2 Upgrade to Professional Edition
 * Request body:
 * ```json
 * {"action":"UPGRADE","edition":"PROFESSIONAL","operationId":"upgrade-20261201-001"}
 * ```
 * Successful response (HTTP 200):
 * ```json
 * {"status":"ACTIVE","edition":"PROFESSIONAL","effective":true}
 * ```
 * ### 5.3 Downgrade to Basic Edition
 * Request body:
 * ```json
 * {"action":"DOWNGRADE","edition":"BASIC","operationId":"downgrade-20261201-001"}
 * ```
 * Successful response (HTTP 200):
 * ```json
 * {"status":"ACTIVE","edition":"BASIC","effective":true}
 * ```
 * ### 5.4 Complete Python 3 dual-signature call example
 * Uses only Python 3 standard libraries. Executes `QUERY` by default. Set `ACTION=UPGRADE`, `EDITION=FLAGSHIP` (or `PROFESSIONAL`), and `OPERATION_ID=upgrade-001` to perform an upgrade or downgrade.
 * ```python
 * import datetime, hashlib, hmac, http.client, json, os, secrets, time
 * def sha(data: bytes) -> str:
 *     return hashlib.sha256(data).hexdigest()
 * def mac(secret: str, value: str) -> str:
 *     return hmac.new(secret.encode("utf-8"), value.encode("utf-8"), hashlib.sha256).hexdigest()
 * host = os.environ.get("POP_HOST", "qwenb2bchat.cn-zhangjiakou.aliyuncs.com")
 * path = "/v1/api/agent/entitlements"
 * action = os.environ.get("ACTION", "QUERY").upper()
 * body = {"action": action}
 * if action in ("UPGRADE", "DOWNGRADE"):
 *     body["edition"] = os.environ["EDITION"]
 *     body["operationId"] = os.environ.get("OPERATION_ID", f"{action.lower()}-{secrets.token_hex(6)}")
 * ```
 * ```python
 * # Serialize once: The POP digest, business X-GW signature, and actual payload share the same UTF-8 bytes.
 * payload = json.dumps(body, ensure_ascii=False, separators=(",", ":")).encode("utf-8")
 * payload_hash = sha(payload)
 * timestamp = str(time.time_ns() // 1_000_000)
 * gw_nonce = secrets.token_hex(16)
 * gw_canonical = "\\n".join(("POST", path, "", payload_hash, timestamp, gw_nonce))
 * ```
 * ```python
 * # Note: The X-GW-Protocol request header is strictly prohibited for this operation.
 * headers = {
 *     "host": host,
 *     "content-type": "application/json",
 *     "X-Request-Id": "entitlement-" + secrets.token_hex(8),
 *     "X-GW-Access": os.environ["GW_ACCESS_KEY_ID"],
 *     "X-GW-Timestamp": timestamp,
 *     "X-GW-Nonce": gw_nonce,
 *     "X-GW-Signature": mac(os.environ["GW_ACCESS_KEY_SECRET"], gw_canonical),
 *     "x-acs-action": "ManageAgentEntitlements",
 *     "x-acs-version": "2026-11-27",
 *     "x-acs-date": datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ"),
 *     "x-acs-signature-nonce": secrets.token_hex(16),
 *     "x-acs-content-sha256": payload_hash,
 * }
 * if os.environ.get("POP_SECURITY_TOKEN"):
 *     headers["x-acs-security-token"] = os.environ["POP_SECURITY_TOKEN"]
 * signed_names = sorted(k for k in headers if k in ("host", "content-type") or k.startswith("x-acs-"))
 * canonical_headers = "".join(k + ":" + headers[k].strip() + "\\n" for k in signed_names)
 * signed_headers = ";".join(signed_names)
 * canonical_request = "\\n".join(("POST", path, "", canonical_headers, signed_headers, payload_hash))
 * pop_sig = mac(os.environ["POP_ACCESS_KEY_SECRET"], "ACS3-HMAC-SHA256\\n" + sha(canonical_request.encode("utf-8")))
 * headers["Authorization"] = (
 *     "ACS3-HMAC-SHA256 Credential=" + os.environ["POP_ACCESS_KEY_ID"]
 *     + ",SignedHeaders=" + signed_headers + ",Signature=" + pop_sig
 * )
 * conn = http.client.HTTPSConnection(host, timeout=30)
 * try:
 *     conn.request("POST", path, body=payload, headers=headers)
 *     resp = conn.getresponse()
 *     print("HTTP", resp.status, "POP RequestId:", resp.getheader("x-acs-request-id"))
 *     print(resp.read().decode("utf-8"))
 * finally:
 *     conn.close()
 * ```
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
 * @summary Verifies the activation interface for the web-search agent, or applies for initial activation for the current Alibaba Cloud primary account.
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

  if (!!request.hasTenantName()) {
    body["tenantName"] = request.getTenantName();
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
 * @summary Verifies the activation interface for the web-search agent, or applies for initial activation for the current Alibaba Cloud primary account.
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
 * @summary Uploads audio over a WebSocket connection and receives recognized text, agent responses, and synthesized audio. Supports image and text auxiliary inputs, recognition context, and session history. The operation description covers the complete handshake, control frames, audio frames, response events, and error handling protocols.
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
 * @summary Uploads audio over a WebSocket connection and receives recognized text, agent responses, and synthesized audio. Supports image and text auxiliary inputs, recognition context, and session history. The operation description covers the complete handshake, control frames, audio frames, response events, and error handling protocols.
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