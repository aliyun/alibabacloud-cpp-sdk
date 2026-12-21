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
      FutureGenerator<Models::MedicalAgentChatResponse> medicalAgentChatWithSSE(const Models::MedicalAgentChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::MedicalAgentChatResponse medicalAgentChatWithOptions(const Models::MedicalAgentChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::MedicalAgentChatResponse medicalAgentChat(const Models::MedicalAgentChatRequest &request);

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
      FutureGenerator<Models::MedicalModelInferenceResponse> medicalModelInferenceWithSSE(const Models::MedicalModelInferenceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::MedicalModelInferenceResponse medicalModelInferenceWithOptions(const Models::MedicalModelInferenceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::MedicalModelInferenceResponse medicalModelInference(const Models::MedicalModelInferenceRequest &request);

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
      Models::OpenServiceResponse openServiceWithOptions(const Models::OpenServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::OpenServiceResponse openService(const Models::OpenServiceRequest &request);
  };
} // namespace AlibabaCloud
} // namespace QwenB2BMed20261218
#endif
