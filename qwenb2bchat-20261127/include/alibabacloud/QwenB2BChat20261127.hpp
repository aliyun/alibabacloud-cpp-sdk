// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_QWENB2BCHAT20261127_HPP_
#define ALIBABACLOUD_QWENB2BCHAT20261127_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/QwenB2BChat20261127Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/QwenB2BChat20261127.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenB2BChat20261127
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Sends text or multimodal messages for internet-connected conversations, supporting deep thinking, session history management, and full JSON or Server-Sent Events (SSE) streaming responses. The available agents and media capabilities depend on your activated services.
       *
       * @param request ChatRequest
       * @param headers ChatHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChatResponse
       */
      FutureGenerator<Models::ChatResponse> chatWithSSE(const Models::ChatRequest &request, const Models::ChatHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends text or multimodal messages for internet-connected conversations, supporting deep thinking, session history management, and full JSON or Server-Sent Events (SSE) streaming responses. The available agents and media capabilities depend on your activated services.
       *
       * @param request ChatRequest
       * @param headers ChatHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChatResponse
       */
      Models::ChatResponse chatWithOptions(const Models::ChatRequest &request, const Models::ChatHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends text or multimodal messages for internet-connected conversations, supporting deep thinking, session history management, and full JSON or Server-Sent Events (SSE) streaming responses. The available agents and media capabilities depend on your activated services.
       *
       * @param request ChatRequest
       * @return ChatResponse
       */
      Models::ChatResponse chat(const Models::ChatRequest &request);

      /**
       * @summary Queries, upgrades, or downgrades the edition entitlements of the Internet agent.
       *
       * @description # Query and manage Internet agent entitlements
       * Customers who have activated the service can query their current entitlements or adjust the edition. Zhenyuan uses Alibaba Cloud OpenAPI for authentication. Customers also sign requests with the tenant AccessKey ID and AccessKey secret issued by OpenService. The management console identifies the tenant based on the tenant AccessKey ID.
       * | Item | Details |
       * | --- | --- |
       * | API | `QwenB2BChat.ManageAgentEntitlements` |
       * | Request | `POST /v1/api/agent/entitlements`, HTTPS, JSON body, no query parameters |
       * | Zhenyuan permission | `qwenb2bchat:ManageAgentEntitlements` |
       * ## Request parameters
       * | Field | Type | Required | Default value | Description |
       * | --- | --- | --- | --- | --- |
       * | `action` | string | Yes | None | `QUERY` to query, `UPGRADE` to upgrade, or `DOWNGRADE` to downgrade. |
       * | `edition` | string | Required for upgrades and downgrades | None | The target edition. The order is `BASIC` for Basic Edition, `FLAGSHIP` for Ultimate Edition, and `PROFESSIONAL` for Professional Edition. You can specify any edition that aligns with the upgrade or downgrade direction. |
       * | `operationId` | string | Required for upgrades and downgrades | None | An idempotency key consisting of 1 to 64 letters, digits, or `._-`. Use the same value for retries of the same operation. |
       * Set the request header `Content-Type: application/json`. Set `X-GW-Access` to the tenant AccessKey ID, `X-GW-Timestamp` to the current UNIX timestamp in milliseconds, `X-GW-Nonce` to a random string for the current request, and `X-GW-Signature` to the signature. Calculate the HMAC-SHA256 signature by using the tenant AccessKey secret on the UTF-8 bytes of the following content, and format the result in lowercase hexadecimal. Concatenate the segments with line breaks. Do not add a line break after the last segment.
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
       * | `edition` | string | The current entitlement edition. The value is `NONE` if no edition is granted or the service is suspended. |
       * | `effective` | boolean | Indicates whether the current entitlement is available. |
       * | `error` | object | The error object returned when an error occurs, including `code`, `message`, and `requestId`. |
       *
       * @param request ManageAgentEntitlementsRequest
       * @param headers ManageAgentEntitlementsHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ManageAgentEntitlementsResponse
       */
      Models::ManageAgentEntitlementsResponse manageAgentEntitlementsWithOptions(const Models::ManageAgentEntitlementsRequest &request, const Models::ManageAgentEntitlementsHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries, upgrades, or downgrades the edition entitlements of the Internet agent.
       *
       * @description # Query and manage Internet agent entitlements
       * Customers who have activated the service can query their current entitlements or adjust the edition. Zhenyuan uses Alibaba Cloud OpenAPI for authentication. Customers also sign requests with the tenant AccessKey ID and AccessKey secret issued by OpenService. The management console identifies the tenant based on the tenant AccessKey ID.
       * | Item | Details |
       * | --- | --- |
       * | API | `QwenB2BChat.ManageAgentEntitlements` |
       * | Request | `POST /v1/api/agent/entitlements`, HTTPS, JSON body, no query parameters |
       * | Zhenyuan permission | `qwenb2bchat:ManageAgentEntitlements` |
       * ## Request parameters
       * | Field | Type | Required | Default value | Description |
       * | --- | --- | --- | --- | --- |
       * | `action` | string | Yes | None | `QUERY` to query, `UPGRADE` to upgrade, or `DOWNGRADE` to downgrade. |
       * | `edition` | string | Required for upgrades and downgrades | None | The target edition. The order is `BASIC` for Basic Edition, `FLAGSHIP` for Ultimate Edition, and `PROFESSIONAL` for Professional Edition. You can specify any edition that aligns with the upgrade or downgrade direction. |
       * | `operationId` | string | Required for upgrades and downgrades | None | An idempotency key consisting of 1 to 64 letters, digits, or `._-`. Use the same value for retries of the same operation. |
       * Set the request header `Content-Type: application/json`. Set `X-GW-Access` to the tenant AccessKey ID, `X-GW-Timestamp` to the current UNIX timestamp in milliseconds, `X-GW-Nonce` to a random string for the current request, and `X-GW-Signature` to the signature. Calculate the HMAC-SHA256 signature by using the tenant AccessKey secret on the UTF-8 bytes of the following content, and format the result in lowercase hexadecimal. Concatenate the segments with line breaks. Do not add a line break after the last segment.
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
       * | `edition` | string | The current entitlement edition. The value is `NONE` if no edition is granted or the service is suspended. |
       * | `effective` | boolean | Indicates whether the current entitlement is available. |
       * | `error` | object | The error object returned when an error occurs, including `code`, `message`, and `requestId`. |
       *
       * @param request ManageAgentEntitlementsRequest
       * @return ManageAgentEntitlementsResponse
       */
      Models::ManageAgentEntitlementsResponse manageAgentEntitlements(const Models::ManageAgentEntitlementsRequest &request);

      /**
       * @summary Validates the internet-connected agent activation API or applies for initial activation for the current Alibaba Cloud account.
       *
       * @param request OpenServiceRequest
       * @param headers OpenServiceHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenServiceResponse
       */
      Models::OpenServiceResponse openServiceWithOptions(const Models::OpenServiceRequest &request, const Models::OpenServiceHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates the internet-connected agent activation API or applies for initial activation for the current Alibaba Cloud account.
       *
       * @param request OpenServiceRequest
       * @return OpenServiceResponse
       */
      Models::OpenServiceResponse openService(const Models::OpenServiceRequest &request);

      /**
       * @summary Uploads audio over a WebSocket connection and receives recognized text, agent responses, and synthesized audio. Supports auxiliary image and text input, recognition context, and session history. The operation description includes the complete handshake, control frames, audio frames, response events, and error handling protocols.
       *
       * @param request StreamVoiceRequest
       * @param headers StreamVoiceHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return StreamVoiceResponse
       */
      Models::StreamVoiceResponse streamVoiceWithOptions(const Models::StreamVoiceRequest &request, const Models::StreamVoiceHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads audio over a WebSocket connection and receives recognized text, agent responses, and synthesized audio. Supports auxiliary image and text input, recognition context, and session history. The operation description includes the complete handshake, control frames, audio frames, response events, and error handling protocols.
       *
       * @param request StreamVoiceRequest
       * @return StreamVoiceResponse
       */
      Models::StreamVoiceResponse streamVoice(const Models::StreamVoiceRequest &request);
  };
} // namespace AlibabaCloud
} // namespace QwenB2BChat20261127
#endif
