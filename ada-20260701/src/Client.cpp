#include <darabonba/Core.hpp>
#include <alibabacloud/Ada20260701.hpp>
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
using namespace AlibabaCloud::Ada20260701::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Ada20260701
{

AlibabaCloud::Ada20260701::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Ada";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("ada", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Stops a session execution or cancels a specified turn.
 *
 * @description If `Params._meta.promptId` is provided, only that turn is canceled. If omitted, the current execution of the session is canceled. To avoid affecting other turns, use the actual `promptId` obtained from the response stream instead of the request `Id`. A cancellation receipt does not mean the turn has ended, nor does it revoke external operations that have already occurred. After calling this operation, continue reading the original response stream or resume reading through `LoadAgentSession` to confirm the desired state of the target turn. Disconnecting the stream connection cannot replace a cancellation request.
 *
 * @param tmpReq CancelAgentSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelAgentSessionResponse
 */
CancelAgentSessionResponse Client::cancelAgentSessionWithOptions(const CancelAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CancelAgentSessionShrinkRequest request = CancelAgentSessionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasParams()) {
    request.setParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParams(), "Params", "json"));
  }

  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasJsonrpc()) {
    body["Jsonrpc"] = request.getJsonrpc();
  }

  if (!!request.hasParamsShrink()) {
    body["Params"] = request.getParamsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CancelAgentSession"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelAgentSessionResponse>();
}

/**
 * @summary Stops a session execution or cancels a specified turn.
 *
 * @description If `Params._meta.promptId` is provided, only that turn is canceled. If omitted, the current execution of the session is canceled. To avoid affecting other turns, use the actual `promptId` obtained from the response stream instead of the request `Id`. A cancellation receipt does not mean the turn has ended, nor does it revoke external operations that have already occurred. After calling this operation, continue reading the original response stream or resume reading through `LoadAgentSession` to confirm the desired state of the target turn. Disconnecting the stream connection cannot replace a cancellation request.
 *
 * @param request CancelAgentSessionRequest
 * @return CancelAgentSessionResponse
 */
CancelAgentSessionResponse Client::cancelAgentSession(const CancelAgentSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelAgentSessionWithOptions(request, runtime);
}

/**
 * @summary Cancels a running dashboard query job.
 *
 * @description - Permission rules:
 *   - Callers with `OWNER` or `EDIT` permissions can cancel queries that execute under this dashboard.
 *   - Callers with only `READ` permissions can only cancel queries that they initiated to execute in the current published version (`PublishedVersion`). Querying or canceling execution records of other users or non-published versions returns `404 Execution.NotFound`.
 *   - If the caller does not have access permissions for the dashboard, `403 Forbidden.Dashboard` is returned.
 * - Cancellation results:
 *   - A returned `Status: "CANCELLED"` indicates that the job is still in the queue and has been directly marked as canceled locally.
 *   - A returned `Status: "CANCELLING"` indicates that the cancellation request has been accepted but the stop is not yet confirmed. This includes cases where the cancellation instruction has been sent to the upstream data source, the job has entered the result writing phase, or the queue status is undergoing concurrent transitions. You can invoke `GetDashboardExecution` to check the final status.
 *   - A returned `Status: "ALREADY_FINISHED"` indicates that the job reached a desired state (succeeded or failed) before the cancellation.
 *
 * @param request CancelDashboardExecutionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelDashboardExecutionResponse
 */
CancelDashboardExecutionResponse Client::cancelDashboardExecutionWithOptions(const CancelDashboardExecutionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDashboardId()) {
    body["DashboardId"] = request.getDashboardId();
  }

  if (!!request.hasExecutionId()) {
    body["ExecutionId"] = request.getExecutionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CancelDashboardExecution"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelDashboardExecutionResponse>();
}

/**
 * @summary Cancels a running dashboard query job.
 *
 * @description - Permission rules:
 *   - Callers with `OWNER` or `EDIT` permissions can cancel queries that execute under this dashboard.
 *   - Callers with only `READ` permissions can only cancel queries that they initiated to execute in the current published version (`PublishedVersion`). Querying or canceling execution records of other users or non-published versions returns `404 Execution.NotFound`.
 *   - If the caller does not have access permissions for the dashboard, `403 Forbidden.Dashboard` is returned.
 * - Cancellation results:
 *   - A returned `Status: "CANCELLED"` indicates that the job is still in the queue and has been directly marked as canceled locally.
 *   - A returned `Status: "CANCELLING"` indicates that the cancellation request has been accepted but the stop is not yet confirmed. This includes cases where the cancellation instruction has been sent to the upstream data source, the job has entered the result writing phase, or the queue status is undergoing concurrent transitions. You can invoke `GetDashboardExecution` to check the final status.
 *   - A returned `Status: "ALREADY_FINISHED"` indicates that the job reached a desired state (succeeded or failed) before the cancellation.
 *
 * @param request CancelDashboardExecutionRequest
 * @return CancelDashboardExecutionResponse
 */
CancelDashboardExecutionResponse Client::cancelDashboardExecution(const CancelDashboardExecutionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelDashboardExecutionWithOptions(request, runtime);
}

/**
 * @summary Creates an agent.
 *
 * @description - `Name` is the unique identifier of the agent within the current tenant. It can only contain English letters, digits, underscores, and hyphens, and must be 1 to 128 characters in length. It cannot be modified after creation.
 * - Each agent can be bound to only one knowledge base.
 *
 * @param request CreateAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgentResponse
 */
CreateAgentResponse Client::createAgentWithOptions(const CreateAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["DisplayName"] = request.getDisplayName();
  }

  if (!!request.hasKnowledgeBases()) {
    body["KnowledgeBases"] = request.getKnowledgeBases();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasSkills()) {
    body["Skills"] = request.getSkills();
  }

  if (!!request.hasSystemPrompt()) {
    body["SystemPrompt"] = request.getSystemPrompt();
  }

  if (!!request.hasTools()) {
    body["Tools"] = request.getTools();
  }

  if (!!request.hasVisibility()) {
    body["Visibility"] = request.getVisibility();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateAgent"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgentResponse>();
}

/**
 * @summary Creates an agent.
 *
 * @description - `Name` is the unique identifier of the agent within the current tenant. It can only contain English letters, digits, underscores, and hyphens, and must be 1 to 128 characters in length. It cannot be modified after creation.
 * - Each agent can be bound to only one knowledge base.
 *
 * @param request CreateAgentRequest
 * @return CreateAgentResponse
 */
CreateAgentResponse Client::createAgent(const CreateAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAgentWithOptions(request, runtime);
}

/**
 * @summary Creates a text session for a specified agent and obtains the session ID required for subsequent calls.
 *
 * @description Before calling this operation, obtain the name of an agent accessible to the current identity. After the session is created, save `JsonRpcResponse.result.sessionId` and use it as `Params.sessionId` for subsequent operations such as `PromptAgentSession` and `LoadAgentSession`.
 * You can set the approval mode during creation. If omitted, the mode defaults to `default`. The availability of `yolo` depends on the target agent. An error is returned if it is not supported. This mode does not change the caller\\"s permissions or replace business Q&A. To retry the same creation request, reuse the same `clientToken` and the same business parameters.
 *
 * @param tmpReq CreateAgentSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgentSessionResponse
 */
CreateAgentSessionResponse Client::createAgentSessionWithOptions(const CreateAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAgentSessionShrinkRequest request = CreateAgentSessionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasParams()) {
    request.setParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParams(), "Params", "json"));
  }

  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasJsonrpc()) {
    body["Jsonrpc"] = request.getJsonrpc();
  }

  if (!!request.hasParamsShrink()) {
    body["Params"] = request.getParamsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateAgentSession"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgentSessionResponse>();
}

/**
 * @summary Creates a text session for a specified agent and obtains the session ID required for subsequent calls.
 *
 * @description Before calling this operation, obtain the name of an agent accessible to the current identity. After the session is created, save `JsonRpcResponse.result.sessionId` and use it as `Params.sessionId` for subsequent operations such as `PromptAgentSession` and `LoadAgentSession`.
 * You can set the approval mode during creation. If omitted, the mode defaults to `default`. The availability of `yolo` depends on the target agent. An error is returned if it is not supported. This mode does not change the caller\\"s permissions or replace business Q&A. To retry the same creation request, reuse the same `clientToken` and the same business parameters.
 *
 * @param request CreateAgentSessionRequest
 * @return CreateAgentSessionResponse
 */
CreateAgentSessionResponse Client::createAgentSession(const CreateAgentSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAgentSessionWithOptions(request, runtime);
}

/**
 * @summary Creates a dashboard and saves the initial version.
 *
 * @description - You must specify either `Source` or `SourceUploadId`, but not both. To use the upload method, first call `CreateDashboardSourceUpload` to obtain a ticket and upload the envelope JSON (`{"source": {...}, "filterValues"?: {...}}`), and then pass the `SourceUploadId`.
 * - If the uploaded envelope already contains `filterValues`, do not pass `FilterValues` again in the request. If `FilterValues` is omitted, the server automatically populates it with the default filter values from the descriptor object.
 * - `Title` and `Description` are persisted in the dashboard body and overwrite the fields with the same names in `Source.descriptor.metadata`. `CommitMessage` similarly overwrites `descriptor.commitMessage`. To modify metadata later, call `UpdateDashboard`.
 * - `Name` must be unique within the current tenant. If `Name` is not provided, the server uses the generated `DashboardId` by default.
 * - Repeated calls using the same `SourceUploadId` are idempotent and return the same dashboard and initial version.
 * - Creation does not automatically publish the dashboard or execute queries. To publish the dashboard, first execute and automatically pin the required query results by calling `ExecuteDashboardQueries(AutoPin=true)` and polling `GetDashboardExecution` until `Status=SUCCEEDED` and `AutoPinStatus=PINNED`, and then call `PublishDashboardVersion`.
 *
 * @param request CreateDashboardRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDashboardResponse
 */
CreateDashboardResponse Client::createDashboardWithOptions(const CreateDashboardRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCommitMessage()) {
    body["CommitMessage"] = request.getCommitMessage();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasFilterValues()) {
    body["FilterValues"] = request.getFilterValues();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasSource()) {
    body["Source"] = request.getSource();
  }

  if (!!request.hasSourceUploadId()) {
    body["SourceUploadId"] = request.getSourceUploadId();
  }

  if (!!request.hasTitle()) {
    body["Title"] = request.getTitle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateDashboard"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDashboardResponse>();
}

/**
 * @summary Creates a dashboard and saves the initial version.
 *
 * @description - You must specify either `Source` or `SourceUploadId`, but not both. To use the upload method, first call `CreateDashboardSourceUpload` to obtain a ticket and upload the envelope JSON (`{"source": {...}, "filterValues"?: {...}}`), and then pass the `SourceUploadId`.
 * - If the uploaded envelope already contains `filterValues`, do not pass `FilterValues` again in the request. If `FilterValues` is omitted, the server automatically populates it with the default filter values from the descriptor object.
 * - `Title` and `Description` are persisted in the dashboard body and overwrite the fields with the same names in `Source.descriptor.metadata`. `CommitMessage` similarly overwrites `descriptor.commitMessage`. To modify metadata later, call `UpdateDashboard`.
 * - `Name` must be unique within the current tenant. If `Name` is not provided, the server uses the generated `DashboardId` by default.
 * - Repeated calls using the same `SourceUploadId` are idempotent and return the same dashboard and initial version.
 * - Creation does not automatically publish the dashboard or execute queries. To publish the dashboard, first execute and automatically pin the required query results by calling `ExecuteDashboardQueries(AutoPin=true)` and polling `GetDashboardExecution` until `Status=SUCCEEDED` and `AutoPinStatus=PINNED`, and then call `PublishDashboardVersion`.
 *
 * @param request CreateDashboardRequest
 * @return CreateDashboardResponse
 */
CreateDashboardResponse Client::createDashboard(const CreateDashboardRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDashboardWithOptions(request, runtime);
}

/**
 * @summary Creates a temporary upload ticket for the dashboard authoring source.
 *
 * @description - When the dashboard authoring source is large or needs to be uploaded through Object Storage Service (OSS) as an intermediary, call this operation first to obtain an upload ticket (valid for 15 minutes). Then, use an HTTP `POST` request with `multipart/form-data` to upload the envelope JSON file according to the returned FormFields and UploadUrl. Finally, pass the UploadId to the SourceUploadId parameter of CreateDashboard or UpdateDashboard.
 * - The uploaded file content must be a UTF-8 encoded JSON object envelope: `{"source": {...}, "filterValues"?: {...}}`. The actual byte length must strictly match the SizeBytes value passed in the request (1 byte to 2 MiB).
 * - UploadUrl, FormFields, and UploadId contain temporary authorization credentials and can only be used by the current caller within the validity period. Keep them secure, do not log them, and do not disclose them to third parties.
 *
 * @param request CreateDashboardSourceUploadRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDashboardSourceUploadResponse
 */
CreateDashboardSourceUploadResponse Client::createDashboardSourceUploadWithOptions(const CreateDashboardSourceUploadRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndpoint()) {
    body["Endpoint"] = request.getEndpoint();
  }

  if (!!request.hasSizeBytes()) {
    body["SizeBytes"] = request.getSizeBytes();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateDashboardSourceUpload"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDashboardSourceUploadResponse>();
}

/**
 * @summary Creates a temporary upload ticket for the dashboard authoring source.
 *
 * @description - When the dashboard authoring source is large or needs to be uploaded through Object Storage Service (OSS) as an intermediary, call this operation first to obtain an upload ticket (valid for 15 minutes). Then, use an HTTP `POST` request with `multipart/form-data` to upload the envelope JSON file according to the returned FormFields and UploadUrl. Finally, pass the UploadId to the SourceUploadId parameter of CreateDashboard or UpdateDashboard.
 * - The uploaded file content must be a UTF-8 encoded JSON object envelope: `{"source": {...}, "filterValues"?: {...}}`. The actual byte length must strictly match the SizeBytes value passed in the request (1 byte to 2 MiB).
 * - UploadUrl, FormFields, and UploadId contain temporary authorization credentials and can only be used by the current caller within the validity period. Keep them secure, do not log them, and do not disclose them to third parties.
 *
 * @param request CreateDashboardSourceUploadRequest
 * @return CreateDashboardSourceUploadResponse
 */
CreateDashboardSourceUploadResponse Client::createDashboardSourceUpload(const CreateDashboardSourceUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDashboardSourceUploadWithOptions(request, runtime);
}

/**
 * @summary Creates a skill.
 *
 * @description - Creation rules:
 *   - `Name` must be unique within the current tenant and cannot be the same as an official skill.
 *   - `Description` and `Metadata` are required. `Metadata` must contain one and only one valid content source. Different sources cannot be mixed.
 *   - After the skill is created, you can modify it by calling `UpdateSkill`.
 * - Content sources:
 *   - `skillMd`: Directly enter the Markdown body. No YAML front matter is required. Use `Name` and `Description` for the name and description respectively.
 *   - `transitId`: Upload and confirm a ZIP file through Transit. The call sequence is as follows:
 *     1. Call `CreateTransitUploadPolicy` and pass in `FileShowName` to obtain `TransitId`, `FilePath`, and `PolicyInfo`.
 *     2. Use `PolicyInfo` and `FilePath` to upload the ZIP file to Object Storage Service (OSS).
 *     3. Call `ConfirmTransitUpload` and pass in `TransitId`. Proceed with creation only if `Confirmed=true` is returned.
 *     4. Call `CreateSkill` and pass the confirmed `TransitId` in `Metadata.transitId`.
 *   - `bundleUrl`: Pass in a public HTTPS ZIP direct link. The platform downloads and saves it as an artifact. The original URL is not saved or echoed.
 *
 * @param request CreateSkillRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSkillResponse
 */
CreateSkillResponse Client::createSkillWithOptions(const CreateSkillRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["DisplayName"] = request.getDisplayName();
  }

  if (!!request.hasMetadata()) {
    body["Metadata"] = request.getMetadata();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasVisibility()) {
    body["Visibility"] = request.getVisibility();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateSkill"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSkillResponse>();
}

/**
 * @summary Creates a skill.
 *
 * @description - Creation rules:
 *   - `Name` must be unique within the current tenant and cannot be the same as an official skill.
 *   - `Description` and `Metadata` are required. `Metadata` must contain one and only one valid content source. Different sources cannot be mixed.
 *   - After the skill is created, you can modify it by calling `UpdateSkill`.
 * - Content sources:
 *   - `skillMd`: Directly enter the Markdown body. No YAML front matter is required. Use `Name` and `Description` for the name and description respectively.
 *   - `transitId`: Upload and confirm a ZIP file through Transit. The call sequence is as follows:
 *     1. Call `CreateTransitUploadPolicy` and pass in `FileShowName` to obtain `TransitId`, `FilePath`, and `PolicyInfo`.
 *     2. Use `PolicyInfo` and `FilePath` to upload the ZIP file to Object Storage Service (OSS).
 *     3. Call `ConfirmTransitUpload` and pass in `TransitId`. Proceed with creation only if `Confirmed=true` is returned.
 *     4. Call `CreateSkill` and pass the confirmed `TransitId` in `Metadata.transitId`.
 *   - `bundleUrl`: Pass in a public HTTPS ZIP direct link. The platform downloads and saves it as an artifact. The original URL is not saved or echoed.
 *
 * @param request CreateSkillRequest
 * @return CreateSkillResponse
 */
CreateSkillResponse Client::createSkill(const CreateSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSkillWithOptions(request, runtime);
}

/**
 * @summary Generates credentials for direct file upload. Callers can use the returned upload policy to upload files directly to object storage.
 *
 * @description - The Network parameter can be set to public or internal to generate a public network or same-region internal network upload address, respectively. The default value is public.
 * - The maximum size of a single file is 50 MiB.
 * - PolicyInfo contains short-term upload authorization information and is only used for the current file upload. Do not log, permanently store, or forward it to other users.
 * - ExpireMs specifies the validity period of the upload policy and the transit record in milliseconds, not an absolute timestamp. The default and maximum values are both 604800000 (7 days), and the minimum value is 1000 (1 second). The validity period is rounded down to the nearest whole second. For example, 1500 milliseconds takes effect as 1 second.
 * - You can call GetTransitMeta to read ExpireAt and obtain the expiration time of the transit record. Confirming the upload and querying the record do not extend its validity period.
 *
 * @param request CreateTransitUploadPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTransitUploadPolicyResponse
 */
CreateTransitUploadPolicyResponse Client::createTransitUploadPolicyWithOptions(const CreateTransitUploadPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasExpireMs()) {
    body["ExpireMs"] = request.getExpireMs();
  }

  if (!!request.hasFileShowName()) {
    body["FileShowName"] = request.getFileShowName();
  }

  if (!!request.hasNetwork()) {
    body["Network"] = request.getNetwork();
  }

  if (!!request.hasPathPrefix()) {
    body["PathPrefix"] = request.getPathPrefix();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateTransitUploadPolicy"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTransitUploadPolicyResponse>();
}

/**
 * @summary Generates credentials for direct file upload. Callers can use the returned upload policy to upload files directly to object storage.
 *
 * @description - The Network parameter can be set to public or internal to generate a public network or same-region internal network upload address, respectively. The default value is public.
 * - The maximum size of a single file is 50 MiB.
 * - PolicyInfo contains short-term upload authorization information and is only used for the current file upload. Do not log, permanently store, or forward it to other users.
 * - ExpireMs specifies the validity period of the upload policy and the transit record in milliseconds, not an absolute timestamp. The default and maximum values are both 604800000 (7 days), and the minimum value is 1000 (1 second). The validity period is rounded down to the nearest whole second. For example, 1500 milliseconds takes effect as 1 second.
 * - You can call GetTransitMeta to read ExpireAt and obtain the expiration time of the transit record. Confirming the upload and querying the record do not extend its validity period.
 *
 * @param request CreateTransitUploadPolicyRequest
 * @return CreateTransitUploadPolicyResponse
 */
CreateTransitUploadPolicyResponse Client::createTransitUploadPolicy(const CreateTransitUploadPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createTransitUploadPolicyWithOptions(request, runtime);
}

/**
 * @summary Deletes a specified agent.
 *
 * @description - Creators can delete the agents they created.
 * - After deletion, the agent can no longer be queried, updated, or run.
 *
 * @param request DeleteAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAgentResponse
 */
DeleteAgentResponse Client::deleteAgentWithOptions(const DeleteAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAgent"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAgentResponse>();
}

/**
 * @summary Deletes a specified agent.
 *
 * @description - Creators can delete the agents they created.
 * - After deletion, the agent can no longer be queried, updated, or run.
 *
 * @param request DeleteAgentRequest
 * @return DeleteAgentResponse
 */
DeleteAgentResponse Client::deleteAgent(const DeleteAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAgentWithOptions(request, runtime);
}

/**
 * @summary Deletes an idle session that is no longer needed.
 *
 * @description A session cannot be directly deleted while it is being executed or waiting for interaction. You must first call `CancelAgentSession` and continue reading the original response stream, or resume reading through `LoadAgentSession`. Delete the session only after confirming that the target turn has ended.
 * A successful deletion indicates that the session deletion operation is complete, but it does not mean that external operations that have already occurred are rolled back. Deleting a session does not delete the associated agent or assistant.
 *
 * @param tmpReq DeleteAgentSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAgentSessionResponse
 */
DeleteAgentSessionResponse Client::deleteAgentSessionWithOptions(const DeleteAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteAgentSessionShrinkRequest request = DeleteAgentSessionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasParams()) {
    request.setParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParams(), "Params", "json"));
  }

  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasJsonrpc()) {
    body["Jsonrpc"] = request.getJsonrpc();
  }

  if (!!request.hasParamsShrink()) {
    body["Params"] = request.getParamsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteAgentSession"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAgentSessionResponse>();
}

/**
 * @summary Deletes an idle session that is no longer needed.
 *
 * @description A session cannot be directly deleted while it is being executed or waiting for interaction. You must first call `CancelAgentSession` and continue reading the original response stream, or resume reading through `LoadAgentSession`. Delete the session only after confirming that the target turn has ended.
 * A successful deletion indicates that the session deletion operation is complete, but it does not mean that external operations that have already occurred are rolled back. Deleting a session does not delete the associated agent or assistant.
 *
 * @param request DeleteAgentSessionRequest
 * @return DeleteAgentSessionResponse
 */
DeleteAgentSessionResponse Client::deleteAgentSession(const DeleteAgentSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAgentSessionWithOptions(request, runtime);
}

/**
 * @summary Deletes a specified dashboard.
 *
 * @description - Only the dashboard owner (`OWNER`) can delete the dashboard. Callers with `EDIT` or `READ` permissions, or without permissions, receive a `403 Forbidden.Dashboard` error.
 * - After deletion, the dashboard and its versions can no longer be accessed or recovered through the API. The original URL name can be reused by subsequently created dashboards.
 * - Uses `ExpectedRevision` for optimistic concurrency control. If the dashboard has been modified by another request, a `409 Conflict.ResourceVersion` error is returned.
 *
 * @param request DeleteDashboardRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDashboardResponse
 */
DeleteDashboardResponse Client::deleteDashboardWithOptions(const DeleteDashboardRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDashboardId()) {
    body["DashboardId"] = request.getDashboardId();
  }

  if (!!request.hasExpectedRevision()) {
    body["ExpectedRevision"] = request.getExpectedRevision();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteDashboard"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDashboardResponse>();
}

/**
 * @summary Deletes a specified dashboard.
 *
 * @description - Only the dashboard owner (`OWNER`) can delete the dashboard. Callers with `EDIT` or `READ` permissions, or without permissions, receive a `403 Forbidden.Dashboard` error.
 * - After deletion, the dashboard and its versions can no longer be accessed or recovered through the API. The original URL name can be reused by subsequently created dashboards.
 * - Uses `ExpectedRevision` for optimistic concurrency control. If the dashboard has been modified by another request, a `409 Conflict.ResourceVersion` error is returned.
 *
 * @param request DeleteDashboardRequest
 * @return DeleteDashboardResponse
 */
DeleteDashboardResponse Client::deleteDashboard(const DeleteDashboardRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDashboardWithOptions(request, runtime);
}

/**
 * @summary Soft-deletes a skill that the current caller has permission to modify.
 *
 * @description - Deletion permissions:
 *   - You can delete only custom skills that you have permission to modify.
 *   - You must be the creator of the skill or the root account of the tenant that has permission to manage the tenant-level skill. Official skills cannot be deleted.
 * - Deletion results:
 *   - This operation performs a soft delete. After the skill is deleted, the `GetSkill` and `ListSkills` operations no longer return the skill, and you can create a new skill with the same name.
 *   - Recovery is not supported. You cannot delete a skill multiple times or delete a non-existent skill.
 *
 * @param request DeleteSkillRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSkillResponse
 */
DeleteSkillResponse Client::deleteSkillWithOptions(const DeleteSkillRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSkill"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSkillResponse>();
}

/**
 * @summary Soft-deletes a skill that the current caller has permission to modify.
 *
 * @description - Deletion permissions:
 *   - You can delete only custom skills that you have permission to modify.
 *   - You must be the creator of the skill or the root account of the tenant that has permission to manage the tenant-level skill. Official skills cannot be deleted.
 * - Deletion results:
 *   - This operation performs a soft delete. After the skill is deleted, the `GetSkill` and `ListSkills` operations no longer return the skill, and you can create a new skill with the same name.
 *   - Recovery is not supported. You cannot delete a skill multiple times or delete a non-existent skill.
 *
 * @param request DeleteSkillRequest
 * @return DeleteSkillResponse
 */
DeleteSkillResponse Client::deleteSkill(const DeleteSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSkillWithOptions(request, runtime);
}

/**
 * @summary Asynchronously triggers the execution of one or more queries for a specified version of a dashboard.
 *
 * @description - Permissions:
 *   - `OWNER` or `EDIT` can execute queries on any saved version and can set `AutoPin=true`.
 *   - `READ` can only trigger query execution on the `PublishedVersion` (for real-time queries or filter switching by readers). Setting `AutoPin=true` and not reusing author results is strictly prohibited. This role is subject to single-user concurrency and per-minute rate limits. Exceeding the limit returns `429 Throttling.Dashboard`.
 * - Write operations and `AutoPin` semantics (RAM authorization is required for write operations):
 *   - `AutoPin=true` indicates that after all queries in the current batch succeed, the results are automatically and atomically pinned to the target version without incrementing the `Revision`, and the current `FilterValues` are confirmed as the default filter values for this version. If the target version is a published version, the data visible to readers is updated immediately. `AutoPin=true` is only allowed for the current latest version or a published version. Calls to other historical versions return `409 Conflict.VersionNotPinnable`.
 *   - If `AutoPin=true` and `FilterValues` change, `QueryIds` must cover all queries affected by the changed filters. Otherwise, the submission phase returns `400 InvalidParameter`.
 *   - `ReuseSucceededResults=true` only reuses valid results that have been pinned in the current version and have identical inputs. It does not reuse executions that have not yet been pinned. If the previous `AutoPin=true` failed to complete pinning due to a lost background callback, resubmission may re-execute the queries.
 *   - When `AutoPin=true` and all queries in the batch hit `REUSED`, the server synchronously completes pinning with a new batch and returns the original `ExecutionId`. Because the original execution belongs to the old batch, subsequent polling of `GetDashboardExecution` may observe `AutoPinStatus: "SUPERSEDED"`. In this case, call `GetDashboard` with `IncludeContent=true` to verify the version binding results.
 * - If `QueryIds` is omitted, all queries declared in the target version are executed. If `QueryIds` is provided, only the specified queries (1 to 50, no duplicates) are executed.
 * - This operation asynchronously returns an execution receipt (`ExecutionId`). Poll `GetDashboardExecution` (strictly read-only, including `AutoPinStatus`) until the status changes to `SUCCEEDED`, and then call `GetDashboardExecutionResult` to read the data.
 *
 * @param tmpReq ExecuteDashboardQueriesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExecuteDashboardQueriesResponse
 */
ExecuteDashboardQueriesResponse Client::executeDashboardQueriesWithOptions(const ExecuteDashboardQueriesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ExecuteDashboardQueriesShrinkRequest request = ExecuteDashboardQueriesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasQueryIds()) {
    request.setQueryIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getQueryIds(), "QueryIds", "json"));
  }

  json body = {};
  if (!!request.hasAutoPin()) {
    body["AutoPin"] = request.getAutoPin();
  }

  if (!!request.hasDashboardId()) {
    body["DashboardId"] = request.getDashboardId();
  }

  if (!!request.hasDashboardVersion()) {
    body["DashboardVersion"] = request.getDashboardVersion();
  }

  if (!!request.hasFilterValues()) {
    body["FilterValues"] = request.getFilterValues();
  }

  if (!!request.hasQueryIdsShrink()) {
    body["QueryIds"] = request.getQueryIdsShrink();
  }

  if (!!request.hasReuseSucceededResults()) {
    body["ReuseSucceededResults"] = request.getReuseSucceededResults();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ExecuteDashboardQueries"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExecuteDashboardQueriesResponse>();
}

/**
 * @summary Asynchronously triggers the execution of one or more queries for a specified version of a dashboard.
 *
 * @description - Permissions:
 *   - `OWNER` or `EDIT` can execute queries on any saved version and can set `AutoPin=true`.
 *   - `READ` can only trigger query execution on the `PublishedVersion` (for real-time queries or filter switching by readers). Setting `AutoPin=true` and not reusing author results is strictly prohibited. This role is subject to single-user concurrency and per-minute rate limits. Exceeding the limit returns `429 Throttling.Dashboard`.
 * - Write operations and `AutoPin` semantics (RAM authorization is required for write operations):
 *   - `AutoPin=true` indicates that after all queries in the current batch succeed, the results are automatically and atomically pinned to the target version without incrementing the `Revision`, and the current `FilterValues` are confirmed as the default filter values for this version. If the target version is a published version, the data visible to readers is updated immediately. `AutoPin=true` is only allowed for the current latest version or a published version. Calls to other historical versions return `409 Conflict.VersionNotPinnable`.
 *   - If `AutoPin=true` and `FilterValues` change, `QueryIds` must cover all queries affected by the changed filters. Otherwise, the submission phase returns `400 InvalidParameter`.
 *   - `ReuseSucceededResults=true` only reuses valid results that have been pinned in the current version and have identical inputs. It does not reuse executions that have not yet been pinned. If the previous `AutoPin=true` failed to complete pinning due to a lost background callback, resubmission may re-execute the queries.
 *   - When `AutoPin=true` and all queries in the batch hit `REUSED`, the server synchronously completes pinning with a new batch and returns the original `ExecutionId`. Because the original execution belongs to the old batch, subsequent polling of `GetDashboardExecution` may observe `AutoPinStatus: "SUPERSEDED"`. In this case, call `GetDashboard` with `IncludeContent=true` to verify the version binding results.
 * - If `QueryIds` is omitted, all queries declared in the target version are executed. If `QueryIds` is provided, only the specified queries (1 to 50, no duplicates) are executed.
 * - This operation asynchronously returns an execution receipt (`ExecutionId`). Poll `GetDashboardExecution` (strictly read-only, including `AutoPinStatus`) until the status changes to `SUCCEEDED`, and then call `GetDashboardExecutionResult` to read the data.
 *
 * @param request ExecuteDashboardQueriesRequest
 * @return ExecuteDashboardQueriesResponse
 */
ExecuteDashboardQueriesResponse Client::executeDashboardQueries(const ExecuteDashboardQueriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return executeDashboardQueriesWithOptions(request, runtime);
}

/**
 * @summary Queries agents visible to the current identity by name.
 *
 * @description - You can retrieve agents created by yourself, agents visible within the current tenant, and official agents provided by the platform.
 *
 * @param request GetAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentResponse
 */
GetAgentResponse Client::getAgentWithOptions(const GetAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgent"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentResponse>();
}

/**
 * @summary Queries agents visible to the current identity by name.
 *
 * @description - You can retrieve agents created by yourself, agents visible within the current tenant, and official agents provided by the platform.
 *
 * @param request GetAgentRequest
 * @return GetAgentResponse
 */
GetAgentResponse Client::getAgent(const GetAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgentWithOptions(request, runtime);
}

/**
 * @summary Queries session details such as the title, associated agent, and core timestamps based on the session ID.
 *
 * @description For `Params.sessionId`, use the session ID returned by `CreateAgentSession` or `ListAgentSessions`. The business result is located in `JsonRpcResponse.result`, which is of type `any`. The fields within the object retain their actual casing.
 * This operation provides a session summary and does not return the complete message history, pending interactions, or the final state of real-time turns. For history and disconnection recovery, use `LoadAgentSession`. For approvals and Q&A, read from the streaming notifications of `PromptAgentSession` or `LoadAgentSession`.
 *
 * @param tmpReq GetAgentSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentSessionResponse
 */
GetAgentSessionResponse Client::getAgentSessionWithOptions(const GetAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetAgentSessionShrinkRequest request = GetAgentSessionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasParams()) {
    request.setParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParams(), "Params", "json"));
  }

  json query = {};
  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasJsonrpc()) {
    query["Jsonrpc"] = request.getJsonrpc();
  }

  if (!!request.hasParamsShrink()) {
    query["Params"] = request.getParamsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentSession"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentSessionResponse>();
}

/**
 * @summary Queries session details such as the title, associated agent, and core timestamps based on the session ID.
 *
 * @description For `Params.sessionId`, use the session ID returned by `CreateAgentSession` or `ListAgentSessions`. The business result is located in `JsonRpcResponse.result`, which is of type `any`. The fields within the object retain their actual casing.
 * This operation provides a session summary and does not return the complete message history, pending interactions, or the final state of real-time turns. For history and disconnection recovery, use `LoadAgentSession`. For approvals and Q&A, read from the streaming notifications of `PromptAgentSession` or `LoadAgentSession`.
 *
 * @param request GetAgentSessionRequest
 * @return GetAgentSessionResponse
 */
GetAgentSessionResponse Client::getAgentSession(const GetAgentSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgentSessionWithOptions(request, runtime);
}

/**
 * @summary Queries the model and thinking level configurations currently used by the session.
 *
 * @description - Use the `sessionId` returned by CreateAgentSession to query the configurations. This operation does not send messages or replay session history.
 * - Read the current model from `JsonRpcResponse.result.modelId`. To modify it, call SetAgentSessionModel.
 * - The thinking level is an optional advanced configuration. The supported levels and current values are subject to the actual response of this operation, which may vary across different agents, models, and sessions.
 *
 * @param tmpReq GetAgentSessionModelRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentSessionModelResponse
 */
GetAgentSessionModelResponse Client::getAgentSessionModelWithOptions(const GetAgentSessionModelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetAgentSessionModelShrinkRequest request = GetAgentSessionModelShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasParams()) {
    request.setParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParams(), "Params", "json"));
  }

  json query = {};
  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasJsonrpc()) {
    query["Jsonrpc"] = request.getJsonrpc();
  }

  if (!!request.hasParamsShrink()) {
    query["Params"] = request.getParamsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentSessionModel"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentSessionModelResponse>();
}

/**
 * @summary Queries the model and thinking level configurations currently used by the session.
 *
 * @description - Use the `sessionId` returned by CreateAgentSession to query the configurations. This operation does not send messages or replay session history.
 * - Read the current model from `JsonRpcResponse.result.modelId`. To modify it, call SetAgentSessionModel.
 * - The thinking level is an optional advanced configuration. The supported levels and current values are subject to the actual response of this operation, which may vary across different agents, models, and sessions.
 *
 * @param request GetAgentSessionModelRequest
 * @return GetAgentSessionModelResponse
 */
GetAgentSessionModelResponse Client::getAgentSessionModel(const GetAgentSessionModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgentSessionModelWithOptions(request, runtime);
}

/**
 * @summary Retrieves the metadata or unified version content of a single dashboard.
 *
 * @description - You can query by `DashboardId` or `Name`. Specify only one of these parameters. If `IncludeContent` is not specified or is set to `false`, only the lightweight `Dashboard` metadata is returned.
 * - When `IncludeContent` is set to `true`, the response parameters are filtered based on the caller\\"s permissions:
 *   - All authorized roles (`READ`, `EDIT`, and `OWNER`) return the server-compiled secure runtime `Content`, host configurations (`ViewMode`, `RefreshPolicy`, `RefreshIntervalSeconds`, `TimeZone`, `Filters`, `InsightSlots`, `HasUnpublishedChanges`, `PublishedVersion`, and `DataUpdateTime`), and the binding and pinned result references for each query.
 *   - Only the `EDIT` and `OWNER` roles return edit-mode fields (`Source`, `FilterValues`, `CommitMessage`, `ChangeOrigin`, `RestoredFromVersion`, and `GmtCreate`, as well as `ConnectorId`, `Sql`, `Dialect`, and `ExecutionConfig` for each query). These fields are strictly excluded for the `READ` role, and `HasUnpublishedChanges` is always `false`.
 * - Callers with only `READ` permissions can only read the `PublishedVersion`. A `403 Forbidden.Dashboard` error is uniformly returned for unpublished versions, unauthorized access, non-existent `Name` values, or when a non-published `DashboardVersion` is specified.
 * - Data reading loop: When `ViewMode` is `SNAPSHOT`, the system preferentially calls `GetDashboardExecutionResult` by `Queries[].PinnedExecutionId` to read pinned data in pages. When `ViewMode` is `LIVE`, the reader switches filters, or the pinned results have expired, the system calls `ExecuteDashboardQueries` for asynchronous execution, polls `GetDashboardExecution` until the status is `SUCCEEDED`, and then calls `GetDashboardExecutionResult` to read the data.
 *
 * @param request GetDashboardRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDashboardResponse
 */
GetDashboardResponse Client::getDashboardWithOptions(const GetDashboardRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDashboardId()) {
    body["DashboardId"] = request.getDashboardId();
  }

  if (!!request.hasDashboardVersion()) {
    body["DashboardVersion"] = request.getDashboardVersion();
  }

  if (!!request.hasIncludeContent()) {
    body["IncludeContent"] = request.getIncludeContent();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetDashboard"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDashboardResponse>();
}

/**
 * @summary Retrieves the metadata or unified version content of a single dashboard.
 *
 * @description - You can query by `DashboardId` or `Name`. Specify only one of these parameters. If `IncludeContent` is not specified or is set to `false`, only the lightweight `Dashboard` metadata is returned.
 * - When `IncludeContent` is set to `true`, the response parameters are filtered based on the caller\\"s permissions:
 *   - All authorized roles (`READ`, `EDIT`, and `OWNER`) return the server-compiled secure runtime `Content`, host configurations (`ViewMode`, `RefreshPolicy`, `RefreshIntervalSeconds`, `TimeZone`, `Filters`, `InsightSlots`, `HasUnpublishedChanges`, `PublishedVersion`, and `DataUpdateTime`), and the binding and pinned result references for each query.
 *   - Only the `EDIT` and `OWNER` roles return edit-mode fields (`Source`, `FilterValues`, `CommitMessage`, `ChangeOrigin`, `RestoredFromVersion`, and `GmtCreate`, as well as `ConnectorId`, `Sql`, `Dialect`, and `ExecutionConfig` for each query). These fields are strictly excluded for the `READ` role, and `HasUnpublishedChanges` is always `false`.
 * - Callers with only `READ` permissions can only read the `PublishedVersion`. A `403 Forbidden.Dashboard` error is uniformly returned for unpublished versions, unauthorized access, non-existent `Name` values, or when a non-published `DashboardVersion` is specified.
 * - Data reading loop: When `ViewMode` is `SNAPSHOT`, the system preferentially calls `GetDashboardExecutionResult` by `Queries[].PinnedExecutionId` to read pinned data in pages. When `ViewMode` is `LIVE`, the reader switches filters, or the pinned results have expired, the system calls `ExecuteDashboardQueries` for asynchronous execution, polls `GetDashboardExecution` until the status is `SUCCEEDED`, and then calls `GetDashboardExecutionResult` to read the data.
 *
 * @param request GetDashboardRequest
 * @return GetDashboardResponse
 */
GetDashboardResponse Client::getDashboard(const GetDashboardRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDashboardWithOptions(request, runtime);
}

/**
 * @summary Queries the latest status and diagnostic information of a single dashboard query execution.
 *
 * @description - This is a strictly read-only API operation that does not trigger any write or retroactive pinning operations.
 * - Users with `OWNER` or `EDIT` permissions can query the query executions under the dashboard. Users with `READ` permissions can only query the execution records initiated by themselves in the current `PublishedVersion`.
 * - `Status` state machine:
 *   - Non-terminal states: `QUEUED` (queued) and `RUNNING` (executing or writing results). The caller can continue polling.
 *   - Terminal states: `SUCCEEDED` (execution succeeded, and you can call `GetDashboardExecutionResult` to read the results), `FAILED` (execution failed, see `Error` for details), `CANCELLED` (cancelled), and `EXPIRED` (the execution deadline `DeadlineAt` is exceeded, and you must call `ExecuteDashboardQueries` again).
 * - When the execution is initiated by `ExecuteDashboardQueries(AutoPin=true)`, `AutoPinStatus` is additionally returned: `PENDING` (waiting for the entire batch to complete pinning), `PINNED` (the current batch is pinned), `SUPERSEDED` (overwritten by a newer batch), and `FAILED` (failures or timeouts exist in the batch, or pinning validation fails).
 * - The `Error` object is returned only in non-success terminal states or when a failure occurs. You can use `Error.Retryable` to determine whether a retry is recommended.
 *
 * @param request GetDashboardExecutionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDashboardExecutionResponse
 */
GetDashboardExecutionResponse Client::getDashboardExecutionWithOptions(const GetDashboardExecutionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDashboardId()) {
    body["DashboardId"] = request.getDashboardId();
  }

  if (!!request.hasExecutionId()) {
    body["ExecutionId"] = request.getExecutionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetDashboardExecution"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDashboardExecutionResponse>();
}

/**
 * @summary Queries the latest status and diagnostic information of a single dashboard query execution.
 *
 * @description - This is a strictly read-only API operation that does not trigger any write or retroactive pinning operations.
 * - Users with `OWNER` or `EDIT` permissions can query the query executions under the dashboard. Users with `READ` permissions can only query the execution records initiated by themselves in the current `PublishedVersion`.
 * - `Status` state machine:
 *   - Non-terminal states: `QUEUED` (queued) and `RUNNING` (executing or writing results). The caller can continue polling.
 *   - Terminal states: `SUCCEEDED` (execution succeeded, and you can call `GetDashboardExecutionResult` to read the results), `FAILED` (execution failed, see `Error` for details), `CANCELLED` (cancelled), and `EXPIRED` (the execution deadline `DeadlineAt` is exceeded, and you must call `ExecuteDashboardQueries` again).
 * - When the execution is initiated by `ExecuteDashboardQueries(AutoPin=true)`, `AutoPinStatus` is additionally returned: `PENDING` (waiting for the entire batch to complete pinning), `PINNED` (the current batch is pinned), `SUPERSEDED` (overwritten by a newer batch), and `FAILED` (failures or timeouts exist in the batch, or pinning validation fails).
 * - The `Error` object is returned only in non-success terminal states or when a failure occurs. You can use `Error.Retryable` to determine whether a retry is recommended.
 *
 * @param request GetDashboardExecutionRequest
 * @return GetDashboardExecutionResponse
 */
GetDashboardExecutionResponse Client::getDashboardExecution(const GetDashboardExecutionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDashboardExecutionWithOptions(request, runtime);
}

/**
 * @summary Retrieves paginated tabular result data for a dashboard query execution.
 *
 * @description - Permission rules:
 *   - Callers with only `READ` permissions can read the execution results pinned to the current published version (`PinnedExecutionId`), as well as the real-time or filter-switching query results they initiated in the current published version. Querying other execution IDs returns `404 Execution.NotFound`.
 *   - Callers with `OWNER` or `EDIT` permissions can read published results and successful trial run results that are not yet pinned.
 * - Only execution results with a status of `SUCCEEDED` are readable. If the execution is not finished, `409 Execution.NotFinished` is returned. If the result has expired, `409 Execution.ResultExpired` is returned.
 * - `Rows` is a JSON string representing a two-dimensional array. The elements in each row correspond one-to-one with the column order in `Columns`. Cell types can be string, number, boolean, or `null`. `DECIMAL` values are uniformly output as strings, and `DATETIME` values are uniformly output in ISO 8601 UTC format.
 * - Use `NextToken` (an opaque pagination token returned by the server) and `MaxResults` (1 to 500 rows per page, default 100) for pagination. Do not pass `NextToken` for the first page query. When there are no more rows, `NextToken` is empty or not returned.
 *
 * @param request GetDashboardExecutionResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDashboardExecutionResultResponse
 */
GetDashboardExecutionResultResponse Client::getDashboardExecutionResultWithOptions(const GetDashboardExecutionResultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDashboardId()) {
    body["DashboardId"] = request.getDashboardId();
  }

  if (!!request.hasExecutionId()) {
    body["ExecutionId"] = request.getExecutionId();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetDashboardExecutionResult"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDashboardExecutionResultResponse>();
}

/**
 * @summary Retrieves paginated tabular result data for a dashboard query execution.
 *
 * @description - Permission rules:
 *   - Callers with only `READ` permissions can read the execution results pinned to the current published version (`PinnedExecutionId`), as well as the real-time or filter-switching query results they initiated in the current published version. Querying other execution IDs returns `404 Execution.NotFound`.
 *   - Callers with `OWNER` or `EDIT` permissions can read published results and successful trial run results that are not yet pinned.
 * - Only execution results with a status of `SUCCEEDED` are readable. If the execution is not finished, `409 Execution.NotFinished` is returned. If the result has expired, `409 Execution.ResultExpired` is returned.
 * - `Rows` is a JSON string representing a two-dimensional array. The elements in each row correspond one-to-one with the column order in `Columns`. Cell types can be string, number, boolean, or `null`. `DECIMAL` values are uniformly output as strings, and `DATETIME` values are uniformly output in ISO 8601 UTC format.
 * - Use `NextToken` (an opaque pagination token returned by the server) and `MaxResults` (1 to 500 rows per page, default 100) for pagination. Do not pass `NextToken` for the first page query. When there are no more rows, `NextToken` is empty or not returned.
 *
 * @param request GetDashboardExecutionResultRequest
 * @return GetDashboardExecutionResultResponse
 */
GetDashboardExecutionResultResponse Client::getDashboardExecutionResult(const GetDashboardExecutionResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDashboardExecutionResultWithOptions(request, runtime);
}

/**
 * @summary Queries the skills visible to the current caller by name.
 *
 * @description - Query target:
 *   - Queries by `Name`. Querying by `SkillId` is not supported.
 *   - Preferentially returns the skill with the same name that is visible to the caller in the current tenant. If no visible record is found, queries the official skill with the same name.
 *   - Returns the current skill if `SkillVersion` is omitted. This parameter is omitted by default.
 * - Download URL:
 *   - `Network` supports `public` and `internal`. If omitted, no download URL is generated.
 *   - If the skill has an accessible artifact, returns a temporary `DownloadUrl` and the corresponding `DownloadUrlNetwork`.
 *   - If the artifact does not exist, is inaccessible, or the URL generation fails, the skill query can still succeed, but the download URL-related fields may not be returned.
 *   - The original `bundleUrl` used during creation is not saved and is not returned by this operation.
 *
 * @param request GetSkillRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSkillResponse
 */
GetSkillResponse Client::getSkillWithOptions(const GetSkillRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNetwork()) {
    query["Network"] = request.getNetwork();
  }

  if (!!request.hasSkillVersion()) {
    query["SkillVersion"] = request.getSkillVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSkill"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSkillResponse>();
}

/**
 * @summary Queries the skills visible to the current caller by name.
 *
 * @description - Query target:
 *   - Queries by `Name`. Querying by `SkillId` is not supported.
 *   - Preferentially returns the skill with the same name that is visible to the caller in the current tenant. If no visible record is found, queries the official skill with the same name.
 *   - Returns the current skill if `SkillVersion` is omitted. This parameter is omitted by default.
 * - Download URL:
 *   - `Network` supports `public` and `internal`. If omitted, no download URL is generated.
 *   - If the skill has an accessible artifact, returns a temporary `DownloadUrl` and the corresponding `DownloadUrlNetwork`.
 *   - If the artifact does not exist, is inaccessible, or the URL generation fails, the skill query can still succeed, but the download URL-related fields may not be returned.
 *   - The original `bundleUrl` used during creation is not saved and is not returned by this operation.
 *
 * @param request GetSkillRequest
 * @return GetSkillResponse
 */
GetSkillResponse Client::getSkill(const GetSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSkillWithOptions(request, runtime);
}

/**
 * @summary Queries the metadata of a transit file, such as the upload status, file size, and expiration time, and retrieves a temporary download URL on demand.
 *
 * @description - Specify at least one of TransitId and FilePath. If both are provided, TransitId takes precedence.
 * - Use the TransitId returned by CreateTransitUploadPolicy. TransitId is a temporary capability identifier in the file upload process. Do not forward it to unrelated users.
 * - FilePath is the opaque object path returned by CreateTransitUploadPolicy. Callers must use it as is. Do not parse, modify, or concatenate it.
 * - When you query by FilePath, an error is returned if the record does not exist or is inaccessible to the current caller.
 * - ExpireMs specifies the validity period of the download URL in milliseconds. The default value is 900000, which indicates 15 minutes. The validity period is rounded down to the nearest second. For example, 1500 milliseconds takes effect as 1 second.
 * - ExpireAt is the expiration time of the transit record, not the expiration time of the download URL. Querying, generating a download URL, and confirming the upload do not extend the validity period of the record.
 *
 * @param request GetTransitMetaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTransitMetaResponse
 */
GetTransitMetaResponse Client::getTransitMetaWithOptions(const GetTransitMetaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpireMs()) {
    query["ExpireMs"] = request.getExpireMs();
  }

  if (!!request.hasFilePath()) {
    query["FilePath"] = request.getFilePath();
  }

  if (!!request.hasNetwork()) {
    query["Network"] = request.getNetwork();
  }

  if (!!request.hasTransitId()) {
    query["TransitId"] = request.getTransitId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTransitMeta"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTransitMetaResponse>();
}

/**
 * @summary Queries the metadata of a transit file, such as the upload status, file size, and expiration time, and retrieves a temporary download URL on demand.
 *
 * @description - Specify at least one of TransitId and FilePath. If both are provided, TransitId takes precedence.
 * - Use the TransitId returned by CreateTransitUploadPolicy. TransitId is a temporary capability identifier in the file upload process. Do not forward it to unrelated users.
 * - FilePath is the opaque object path returned by CreateTransitUploadPolicy. Callers must use it as is. Do not parse, modify, or concatenate it.
 * - When you query by FilePath, an error is returned if the record does not exist or is inaccessible to the current caller.
 * - ExpireMs specifies the validity period of the download URL in milliseconds. The default value is 900000, which indicates 15 minutes. The validity period is rounded down to the nearest second. For example, 1500 milliseconds takes effect as 1 second.
 * - ExpireAt is the expiration time of the transit record, not the expiration time of the download URL. Querying, generating a download URL, and confirming the upload do not extend the validity period of the record.
 *
 * @param request GetTransitMetaRequest
 * @return GetTransitMetaResponse
 */
GetTransitMetaResponse Client::getTransitMeta(const GetTransitMetaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTransitMetaWithOptions(request, runtime);
}

/**
 * @summary Queries the global workflow configuration.
 *
 * @description Queries the global workflow configuration for a tenant and region. The content is sensitive information. In addition to the permissions required for this operation, the ada:DownloadFile permission is also required.
 *
 * @param request GetWorkflowGlobalEnvRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetWorkflowGlobalEnvResponse
 */
GetWorkflowGlobalEnvResponse Client::getWorkflowGlobalEnvWithOptions(const GetWorkflowGlobalEnvRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "GetWorkflowGlobalEnv"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetWorkflowGlobalEnvResponse>();
}

/**
 * @summary Queries the global workflow configuration.
 *
 * @description Queries the global workflow configuration for a tenant and region. The content is sensitive information. In addition to the permissions required for this operation, the ada:DownloadFile permission is also required.
 *
 * @param request GetWorkflowGlobalEnvRequest
 * @return GetWorkflowGlobalEnvResponse
 */
GetWorkflowGlobalEnvResponse Client::getWorkflowGlobalEnv(const GetWorkflowGlobalEnvRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getWorkflowGlobalEnvWithOptions(request, runtime);
}

/**
 * @summary Queries the session summary by paging for the caller to select or resume existing sessions.
 *
 * @description You can filter sessions by agent name. Omit Params.NextToken on the first page. When querying subsequent pages, keep the filter conditions and page size unchanged, and pass the JsonRpcResponse.Result.NextToken returned from the previous page as is to Params.NextToken. Pagination ends when the token is not returned or is empty.
 * The list returns session summaries such as session ID, title, and time, but does not provide the final state of turn execution. After selecting a session, you can use GetAgentSession to query details or LoadAgentSession to load history.
 * Params in the request, and JsonRpcResponse and Result in the response are explicit objects. The pagination field MaxResults is of type integer<int32>, and NextToken is of type string. SessionList retains the any type. For session summary fields, see the supplementary description.
 *
 * @param tmpReq ListAgentSessionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgentSessionsResponse
 */
ListAgentSessionsResponse Client::listAgentSessionsWithOptions(const ListAgentSessionsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListAgentSessionsShrinkRequest request = ListAgentSessionsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasParams()) {
    request.setParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParams(), "Params", "json"));
  }

  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasJsonrpc()) {
    body["Jsonrpc"] = request.getJsonrpc();
  }

  if (!!request.hasParamsShrink()) {
    body["Params"] = request.getParamsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListAgentSessions"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgentSessionsResponse>();
}

/**
 * @summary Queries the session summary by paging for the caller to select or resume existing sessions.
 *
 * @description You can filter sessions by agent name. Omit Params.NextToken on the first page. When querying subsequent pages, keep the filter conditions and page size unchanged, and pass the JsonRpcResponse.Result.NextToken returned from the previous page as is to Params.NextToken. Pagination ends when the token is not returned or is empty.
 * The list returns session summaries such as session ID, title, and time, but does not provide the final state of turn execution. After selecting a session, you can use GetAgentSession to query details or LoadAgentSession to load history.
 * Params in the request, and JsonRpcResponse and Result in the response are explicit objects. The pagination field MaxResults is of type integer<int32>, and NextToken is of type string. SessionList retains the any type. For session summary fields, see the supplementary description.
 *
 * @param request ListAgentSessionsRequest
 * @return ListAgentSessionsResponse
 */
ListAgentSessionsResponse Client::listAgentSessions(const ListAgentSessionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAgentSessionsWithOptions(request, runtime);
}

/**
 * @summary Queries the agents visible to the current identity by using paging.
 *
 * @description - By default, the API returns the official agents provided by the platform and the tenant agents visible to the current identity.
 * - If Scope is set to SYSTEM, only official agents are queried. If Scope is set to CUSTOM, only custom agents are queried.
 * - Supports both cursor-based pagination and page number-based pagination. When using cursor-based pagination, pass the NextToken value exactly as returned in the next request, and keep the calling identity, filter conditions, and MaxResults unchanged.
 *
 * @param request ListAgentsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgentsResponse
 */
ListAgentsResponse Client::listAgentsWithOptions(const ListAgentsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCreatorId()) {
    query["CreatorId"] = request.getCreatorId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQ()) {
    query["Q"] = request.getQ();
  }

  if (!!request.hasRequiredRuntime()) {
    query["RequiredRuntime"] = request.getRequiredRuntime();
  }

  if (!!request.hasScope()) {
    query["Scope"] = request.getScope();
  }

  if (!!request.hasVisibility()) {
    query["Visibility"] = request.getVisibility();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgents"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgentsResponse>();
}

/**
 * @summary Queries the agents visible to the current identity by using paging.
 *
 * @description - By default, the API returns the official agents provided by the platform and the tenant agents visible to the current identity.
 * - If Scope is set to SYSTEM, only official agents are queried. If Scope is set to CUSTOM, only custom agents are queried.
 * - Supports both cursor-based pagination and page number-based pagination. When using cursor-based pagination, pass the NextToken value exactly as returned in the next request, and keep the calling identity, filter conditions, and MaxResults unchanged.
 *
 * @param request ListAgentsRequest
 * @return ListAgentsResponse
 */
ListAgentsResponse Client::listAgents(const ListAgentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAgentsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of historical versions of a dashboard by using paging.
 *
 * @description - Only callers with `OWNER` or `EDIT` permissions can query the version history. Callers with `READ` or no permissions will receive a `403 Forbidden.Dashboard` error.
 * - Versions are returned in descending order of version number, with the latest version first.
 * - Cursor-based pagination is used. If the response returns a non-empty `NextToken`, use it as the `NextToken` in the next request to retrieve more results. If no more results are available, `NextToken` is empty or not returned.
 *
 * @param request ListDashboardVersionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDashboardVersionsResponse
 */
ListDashboardVersionsResponse Client::listDashboardVersionsWithOptions(const ListDashboardVersionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDashboardId()) {
    body["DashboardId"] = request.getDashboardId();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListDashboardVersions"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDashboardVersionsResponse>();
}

/**
 * @summary Queries the list of historical versions of a dashboard by using paging.
 *
 * @description - Only callers with `OWNER` or `EDIT` permissions can query the version history. Callers with `READ` or no permissions will receive a `403 Forbidden.Dashboard` error.
 * - Versions are returned in descending order of version number, with the latest version first.
 * - Cursor-based pagination is used. If the response returns a non-empty `NextToken`, use it as the `NextToken` in the next request to retrieve more results. If no more results are available, `NextToken` is empty or not returned.
 *
 * @param request ListDashboardVersionsRequest
 * @return ListDashboardVersionsResponse
 */
ListDashboardVersionsResponse Client::listDashboardVersions(const ListDashboardVersionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDashboardVersionsWithOptions(request, runtime);
}

/**
 * @summary Lists the dashboards accessible to the current caller by using paging.
 *
 * @description - Returns only the dashboards that the caller has permission to access. Dashboards with OWNER or EDIT permissions are visible. Dashboards with only READ permission are visible only if at least one version has been published.
 * - Supports exact match by name, substring match by keyword on the display title (or the URL name if no title is set), and sorting by update time or creation time.
 * - Uses cursor-based pagination. If the response returns a non-empty NextToken, pass it as the NextToken in the next request to retrieve the next page. If no more results are available, NextToken is empty or not returned.
 *
 * @param request ListDashboardsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDashboardsResponse
 */
ListDashboardsResponse Client::listDashboardsWithOptions(const ListDashboardsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasKeyword()) {
    body["Keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSortBy()) {
    body["SortBy"] = request.getSortBy();
  }

  if (!!request.hasSortOrder()) {
    body["SortOrder"] = request.getSortOrder();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListDashboards"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDashboardsResponse>();
}

/**
 * @summary Lists the dashboards accessible to the current caller by using paging.
 *
 * @description - Returns only the dashboards that the caller has permission to access. Dashboards with OWNER or EDIT permissions are visible. Dashboards with only READ permission are visible only if at least one version has been published.
 * - Supports exact match by name, substring match by keyword on the display title (or the URL name if no title is set), and sorting by update time or creation time.
 * - Uses cursor-based pagination. If the response returns a non-empty NextToken, pass it as the NextToken in the next request to retrieve the next page. If no more results are available, NextToken is empty or not returned.
 *
 * @param request ListDashboardsRequest
 * @return ListDashboardsResponse
 */
ListDashboardsResponse Client::listDashboards(const ListDashboardsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDashboardsWithOptions(request, runtime);
}

/**
 * @summary Queries the text models visible to the current caller for selection when setting a session model.
 *
 * @description - For text sessions, pass `ModelType=text` and use `MaxResults` and `NextToken` for paging. Obtain the model identifier from `Models[].Id` and pass it as `Params.modelId` to SetAgentSessionModel.
 * - Visibility in the model catalog does not mean the target session supports the model. After setting the model, refer to the return value of SetAgentSessionModel or the query result of GetAgentSessionModel.
 * - `ThinkingLevels` and `ThinkingLevel` are used for optional thinking level configurations and do not affect the integration flow for selecting a model only.
 *
 * @param request ListModelsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListModelsResponse
 */
ListModelsResponse Client::listModelsWithOptions(const ListModelsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasModelType()) {
    query["ModelType"] = request.getModelType();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListModels"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListModelsResponse>();
}

/**
 * @summary Queries the text models visible to the current caller for selection when setting a session model.
 *
 * @description - For text sessions, pass `ModelType=text` and use `MaxResults` and `NextToken` for paging. Obtain the model identifier from `Models[].Id` and pass it as `Params.modelId` to SetAgentSessionModel.
 * - Visibility in the model catalog does not mean the target session supports the model. After setting the model, refer to the return value of SetAgentSessionModel or the query result of GetAgentSessionModel.
 * - `ThinkingLevels` and `ThinkingLevel` are used for optional thinking level configurations and do not affect the integration flow for selecting a model only.
 *
 * @param request ListModelsRequest
 * @return ListModelsResponse
 */
ListModelsResponse Client::listModels(const ListModelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listModelsWithOptions(request, runtime);
}

/**
 * @summary Performs a paging query for skills visible to the current invoker.
 *
 * @description - Query and filter: 
 *     - `Scope=SYSTEM` queries only official skills, and `Scope=CUSTOM` queries only custom skills. If omitted, both are queried.
 *     - Custom skills with `user` visibility are visible only to the creator, while skills with `tenant` visibility are visible to the current tenant.
 *     - Supports filtering by `CreatorId`, `Q`, and `Visibility`. `Q` performs a fuzzy match on the skill name or description.
 *     - Results are sorted by update time in descending order by default.
 * - Pagination: 
 *     - Cursor-based pagination uses `MaxResults` and `NextToken`. Do not pass `NextToken` for the first query. For subsequent pages, use the token from the previous response. When using `NextToken` for subsequent pages, `CreatorId`, `Q`, `Visibility`, `Scope`, and `MaxResults` must remain the same as the previous page. If you modify the query conditions, you must restart the query from the first page.
 *     - Page number-based pagination uses `PageNumber` and `PageSize`. If `MaxResults` is explicitly passed, cursor-based pagination takes precedence. If `NextToken` is passed, `PageNumber` is ignored.
 * - Returned content: 
 *     - This operation returns only skill summaries and does not generate bundle download URLs. To obtain a download URL, call `GetSkill` and specify `Network`.
 *
 * @param request ListSkillsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSkillsResponse
 */
ListSkillsResponse Client::listSkillsWithOptions(const ListSkillsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCreatorId()) {
    query["CreatorId"] = request.getCreatorId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQ()) {
    query["Q"] = request.getQ();
  }

  if (!!request.hasScope()) {
    query["Scope"] = request.getScope();
  }

  if (!!request.hasVisibility()) {
    query["Visibility"] = request.getVisibility();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSkills"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSkillsResponse>();
}

/**
 * @summary Performs a paging query for skills visible to the current invoker.
 *
 * @description - Query and filter: 
 *     - `Scope=SYSTEM` queries only official skills, and `Scope=CUSTOM` queries only custom skills. If omitted, both are queried.
 *     - Custom skills with `user` visibility are visible only to the creator, while skills with `tenant` visibility are visible to the current tenant.
 *     - Supports filtering by `CreatorId`, `Q`, and `Visibility`. `Q` performs a fuzzy match on the skill name or description.
 *     - Results are sorted by update time in descending order by default.
 * - Pagination: 
 *     - Cursor-based pagination uses `MaxResults` and `NextToken`. Do not pass `NextToken` for the first query. For subsequent pages, use the token from the previous response. When using `NextToken` for subsequent pages, `CreatorId`, `Q`, `Visibility`, `Scope`, and `MaxResults` must remain the same as the previous page. If you modify the query conditions, you must restart the query from the first page.
 *     - Page number-based pagination uses `PageNumber` and `PageSize`. If `MaxResults` is explicitly passed, cursor-based pagination takes precedence. If `NextToken` is passed, `PageNumber` is ignored.
 * - Returned content: 
 *     - This operation returns only skill summaries and does not generate bundle download URLs. To obtain a download URL, call `GetSkill` and specify `Network`.
 *
 * @param request ListSkillsRequest
 * @return ListSkillsResponse
 */
ListSkillsResponse Client::listSkills(const ListSkillsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSkillsWithOptions(request, runtime);
}

/**
 * @summary Loads session history, receives subsequent output, or resumes Server-Sent Events (SSE) from a saved read position.
 *
 * @description - A standard load requires only the session ID. It returns the configuration, history, and output to be continuously received. The response is SSE, not a standard JSON message list.
 * - When resuming from a stream interruption, pass back the actually received cursor, event epoch, and turn ID. History and incremental data may be returned simultaneously. Existing pages should be rebuilt or deduplicated based on the confirmed cursor. Do not directly append all returned data.
 * - During the load process, you may receive pending approvals or questions again. Use the interaction notification that is still valid for this session to call ReplyAgentSession.
 * - For an idle session, `stopReason=end_turn` may only indicate the end of the current load. It cannot be used to determine the success of a previously interrupted turn. You must associate it with the actual desired state of the target turn. If it cannot be determined, keep the result for verification.
 *
 * @param tmpReq LoadAgentSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LoadAgentSessionResponse
 */
FutureGenerator<LoadAgentSessionResponse> Client::loadAgentSessionWithSSE(const LoadAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  LoadAgentSessionShrinkRequest request = LoadAgentSessionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasParams()) {
    request.setParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParams(), "Params", "json"));
  }

  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasJsonrpc()) {
    body["Jsonrpc"] = request.getJsonrpc();
  }

  if (!!request.hasParamsShrink()) {
    body["Params"] = request.getParamsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "LoadAgentSession"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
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
      })).get<LoadAgentSessionResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Loads session history, receives subsequent output, or resumes Server-Sent Events (SSE) from a saved read position.
 *
 * @description - A standard load requires only the session ID. It returns the configuration, history, and output to be continuously received. The response is SSE, not a standard JSON message list.
 * - When resuming from a stream interruption, pass back the actually received cursor, event epoch, and turn ID. History and incremental data may be returned simultaneously. Existing pages should be rebuilt or deduplicated based on the confirmed cursor. Do not directly append all returned data.
 * - During the load process, you may receive pending approvals or questions again. Use the interaction notification that is still valid for this session to call ReplyAgentSession.
 * - For an idle session, `stopReason=end_turn` may only indicate the end of the current load. It cannot be used to determine the success of a previously interrupted turn. You must associate it with the actual desired state of the target turn. If it cannot be determined, keep the result for verification.
 *
 * @param tmpReq LoadAgentSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LoadAgentSessionResponse
 */
LoadAgentSessionResponse Client::loadAgentSessionWithOptions(const LoadAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  LoadAgentSessionShrinkRequest request = LoadAgentSessionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasParams()) {
    request.setParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParams(), "Params", "json"));
  }

  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasJsonrpc()) {
    body["Jsonrpc"] = request.getJsonrpc();
  }

  if (!!request.hasParamsShrink()) {
    body["Params"] = request.getParamsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "LoadAgentSession"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LoadAgentSessionResponse>();
}

/**
 * @summary Loads session history, receives subsequent output, or resumes Server-Sent Events (SSE) from a saved read position.
 *
 * @description - A standard load requires only the session ID. It returns the configuration, history, and output to be continuously received. The response is SSE, not a standard JSON message list.
 * - When resuming from a stream interruption, pass back the actually received cursor, event epoch, and turn ID. History and incremental data may be returned simultaneously. Existing pages should be rebuilt or deduplicated based on the confirmed cursor. Do not directly append all returned data.
 * - During the load process, you may receive pending approvals or questions again. Use the interaction notification that is still valid for this session to call ReplyAgentSession.
 * - For an idle session, `stopReason=end_turn` may only indicate the end of the current load. It cannot be used to determine the success of a previously interrupted turn. You must associate it with the actual desired state of the target turn. If it cannot be determined, keep the result for verification.
 *
 * @param request LoadAgentSessionRequest
 * @return LoadAgentSessionResponse
 */
LoadAgentSessionResponse Client::loadAgentSession(const LoadAgentSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return loadAgentSessionWithOptions(request, runtime);
}

/**
 * @summary Sends text to an existing session and continuously receives agent output over Server-Sent Events (SSE).
 *
 * @description - Pass the session ID returned by CreateAgentSession to Params.sessionId and place the user text in Params.prompt.
 * - When an execution or pending interaction is already in progress, the default call path rejects new prompts. After receiving an approval or Q&A notification, submit your choice or answer through ReplyAgentSession before continuing to read the original stream.
 * - A connection interruption does not cancel the execution. If the result is unknown, call LoadAgentSession to resume reading. Submitting duplicate prompts may generate new messages, and duplicate Id values are not deduplicated.
 *
 * @param tmpReq PromptAgentSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PromptAgentSessionResponse
 */
FutureGenerator<PromptAgentSessionResponse> Client::promptAgentSessionWithSSE(const PromptAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  PromptAgentSessionShrinkRequest request = PromptAgentSessionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasParams()) {
    request.setParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParams(), "Params", "json"));
  }

  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasJsonrpc()) {
    body["Jsonrpc"] = request.getJsonrpc();
  }

  if (!!request.hasParamsShrink()) {
    body["Params"] = request.getParamsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "PromptAgentSession"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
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
      })).get<PromptAgentSessionResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Sends text to an existing session and continuously receives agent output over Server-Sent Events (SSE).
 *
 * @description - Pass the session ID returned by CreateAgentSession to Params.sessionId and place the user text in Params.prompt.
 * - When an execution or pending interaction is already in progress, the default call path rejects new prompts. After receiving an approval or Q&A notification, submit your choice or answer through ReplyAgentSession before continuing to read the original stream.
 * - A connection interruption does not cancel the execution. If the result is unknown, call LoadAgentSession to resume reading. Submitting duplicate prompts may generate new messages, and duplicate Id values are not deduplicated.
 *
 * @param tmpReq PromptAgentSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PromptAgentSessionResponse
 */
PromptAgentSessionResponse Client::promptAgentSessionWithOptions(const PromptAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  PromptAgentSessionShrinkRequest request = PromptAgentSessionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasParams()) {
    request.setParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParams(), "Params", "json"));
  }

  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasJsonrpc()) {
    body["Jsonrpc"] = request.getJsonrpc();
  }

  if (!!request.hasParamsShrink()) {
    body["Params"] = request.getParamsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "PromptAgentSession"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PromptAgentSessionResponse>();
}

/**
 * @summary Sends text to an existing session and continuously receives agent output over Server-Sent Events (SSE).
 *
 * @description - Pass the session ID returned by CreateAgentSession to Params.sessionId and place the user text in Params.prompt.
 * - When an execution or pending interaction is already in progress, the default call path rejects new prompts. After receiving an approval or Q&A notification, submit your choice or answer through ReplyAgentSession before continuing to read the original stream.
 * - A connection interruption does not cancel the execution. If the result is unknown, call LoadAgentSession to resume reading. Submitting duplicate prompts may generate new messages, and duplicate Id values are not deduplicated.
 *
 * @param request PromptAgentSessionRequest
 * @return PromptAgentSessionResponse
 */
PromptAgentSessionResponse Client::promptAgentSession(const PromptAgentSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return promptAgentSessionWithOptions(request, runtime);
}

/**
 * @summary Publishes a specified version of a dashboard as an externally visible version.
 *
 * @description - Requires `OWNER` or `EDIT` permissions. Returns `403 Forbidden.Dashboard` if you lack the required permissions.
 * - When the target version is in snapshot pattern (`viewMode: "snapshot"`), all queries in the version must have been executed by using `ExecuteDashboardQueries` (Settings `AutoPin=true`) to automatically pin valid results. The results must meet the output contract and budget limits. Returns `409 Dashboard.ResultsNotPinned` if any query lacks pinned valid results. Returns `400 InvalidParameter` if the pinned results do not meet the output contract or budget limits. The real-time mode (`viewMode: "live"`) does not require pre-pinned query results.
 * - Blank HTML dashboards that contain no valid display content and no query definitions cannot be published externally. The invoke returns `409 Conflict`.
 * - Uses `ExpectedRevision` for optimistic concurrent control. Returns `409 Conflict.ResourceVersion` if the dashboard has been modified by another request.
 * - After the version is published, callers with only `READ` permissions can retrieve the published version and its compiled runtime content by calling `GetDashboard` (Settings `IncludeContent=true`).
 *
 * @param request PublishDashboardVersionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PublishDashboardVersionResponse
 */
PublishDashboardVersionResponse Client::publishDashboardVersionWithOptions(const PublishDashboardVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDashboardId()) {
    body["DashboardId"] = request.getDashboardId();
  }

  if (!!request.hasDashboardVersion()) {
    body["DashboardVersion"] = request.getDashboardVersion();
  }

  if (!!request.hasExpectedRevision()) {
    body["ExpectedRevision"] = request.getExpectedRevision();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "PublishDashboardVersion"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PublishDashboardVersionResponse>();
}

/**
 * @summary Publishes a specified version of a dashboard as an externally visible version.
 *
 * @description - Requires `OWNER` or `EDIT` permissions. Returns `403 Forbidden.Dashboard` if you lack the required permissions.
 * - When the target version is in snapshot pattern (`viewMode: "snapshot"`), all queries in the version must have been executed by using `ExecuteDashboardQueries` (Settings `AutoPin=true`) to automatically pin valid results. The results must meet the output contract and budget limits. Returns `409 Dashboard.ResultsNotPinned` if any query lacks pinned valid results. Returns `400 InvalidParameter` if the pinned results do not meet the output contract or budget limits. The real-time mode (`viewMode: "live"`) does not require pre-pinned query results.
 * - Blank HTML dashboards that contain no valid display content and no query definitions cannot be published externally. The invoke returns `409 Conflict`.
 * - Uses `ExpectedRevision` for optimistic concurrent control. Returns `409 Conflict.ResourceVersion` if the dashboard has been modified by another request.
 * - After the version is published, callers with only `READ` permissions can retrieve the published version and its compiled runtime content by calling `GetDashboard` (Settings `IncludeContent=true`).
 *
 * @param request PublishDashboardVersionRequest
 * @return PublishDashboardVersionResponse
 */
PublishDashboardVersionResponse Client::publishDashboardVersion(const PublishDashboardVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return publishDashboardVersionWithOptions(request, runtime);
}

/**
 * @summary Submits the approval choice or question answer for the current pending interaction.
 *
 * @description - Read `data.sessionId`, `data.requestId`, and `data.options` from the `permission_request` notification of PromptAgentSession or LoadAgentSession. This operation uses the interaction ID, not the tool invocation ID or the server-side RequestId.
 * - When selecting an action, use the `optionId` actually provided in the notification. For Q&A scenarios, you must also write the question key and answer text into `answers`. Do not pass this field for regular tool approvals.
 * - `accepted=true` only indicates that the reply has been accepted. Subsequent output is still read through Prompt/Load. `false` indicates that the reply is not adopted this time. You should reload the current interaction and not automatically change to approve other requests.
 *
 * @param tmpReq ReplyAgentSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReplyAgentSessionResponse
 */
ReplyAgentSessionResponse Client::replyAgentSessionWithOptions(const ReplyAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ReplyAgentSessionShrinkRequest request = ReplyAgentSessionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasParams()) {
    request.setParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParams(), "Params", "json"));
  }

  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasJsonrpc()) {
    body["Jsonrpc"] = request.getJsonrpc();
  }

  if (!!request.hasParamsShrink()) {
    body["Params"] = request.getParamsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ReplyAgentSession"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReplyAgentSessionResponse>();
}

/**
 * @summary Submits the approval choice or question answer for the current pending interaction.
 *
 * @description - Read `data.sessionId`, `data.requestId`, and `data.options` from the `permission_request` notification of PromptAgentSession or LoadAgentSession. This operation uses the interaction ID, not the tool invocation ID or the server-side RequestId.
 * - When selecting an action, use the `optionId` actually provided in the notification. For Q&A scenarios, you must also write the question key and answer text into `answers`. Do not pass this field for regular tool approvals.
 * - `accepted=true` only indicates that the reply has been accepted. Subsequent output is still read through Prompt/Load. `false` indicates that the reply is not adopted this time. You should reload the current interaction and not automatically change to approve other requests.
 *
 * @param request ReplyAgentSessionRequest
 * @return ReplyAgentSessionResponse
 */
ReplyAgentSessionResponse Client::replyAgentSession(const ReplyAgentSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return replyAgentSessionWithOptions(request, runtime);
}

/**
 * @summary Restores a dashboard to a specified historical version and generates a new version.
 *
 * @description - The restoration does not overwrite or delete historical versions. Instead, it creates a new incremented version based on the author source, filter values, and valid query bindings of the target historical version, and records the `ChangeOrigin` of the new version as `MANUAL` and the `RestoredFromVersion` as the source version number.
 * - You must have `OWNER` or `EDIT` permissions. If you lack the required permissions, a `403 Forbidden.Dashboard` error is returned.
 * - Uses `ExpectedRevision` for optimistic concurrency control. If the dashboard has been modified by another request, a `409 Conflict.ResourceVersion` error is returned.
 * - The new version generated by the restoration is not automatically published. To make it take effect, call `PublishDashboardVersion`.
 *
 * @param request RestoreDashboardVersionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RestoreDashboardVersionResponse
 */
RestoreDashboardVersionResponse Client::restoreDashboardVersionWithOptions(const RestoreDashboardVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDashboardId()) {
    body["DashboardId"] = request.getDashboardId();
  }

  if (!!request.hasDashboardVersion()) {
    body["DashboardVersion"] = request.getDashboardVersion();
  }

  if (!!request.hasExpectedRevision()) {
    body["ExpectedRevision"] = request.getExpectedRevision();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "RestoreDashboardVersion"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RestoreDashboardVersionResponse>();
}

/**
 * @summary Restores a dashboard to a specified historical version and generates a new version.
 *
 * @description - The restoration does not overwrite or delete historical versions. Instead, it creates a new incremented version based on the author source, filter values, and valid query bindings of the target historical version, and records the `ChangeOrigin` of the new version as `MANUAL` and the `RestoredFromVersion` as the source version number.
 * - You must have `OWNER` or `EDIT` permissions. If you lack the required permissions, a `403 Forbidden.Dashboard` error is returned.
 * - Uses `ExpectedRevision` for optimistic concurrency control. If the dashboard has been modified by another request, a `409 Conflict.ResourceVersion` error is returned.
 * - The new version generated by the restoration is not automatically published. To make it take effect, call `PublishDashboardVersion`.
 *
 * @param request RestoreDashboardVersionRequest
 * @return RestoreDashboardVersionResponse
 */
RestoreDashboardVersionResponse Client::restoreDashboardVersion(const RestoreDashboardVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return restoreDashboardVersionWithOptions(request, runtime);
}

/**
 * @summary Saves the global workflow configuration.
 *
 * @description Saves or queries the global workflow configuration by tenant and region. The content is sensitive information.
 *
 * @param request SaveWorkflowGlobalEnvRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SaveWorkflowGlobalEnvResponse
 */
SaveWorkflowGlobalEnvResponse Client::saveWorkflowGlobalEnvWithOptions(const SaveWorkflowGlobalEnvRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasContent()) {
    body["Content"] = request.getContent();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SaveWorkflowGlobalEnv"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SaveWorkflowGlobalEnvResponse>();
}

/**
 * @summary Saves the global workflow configuration.
 *
 * @description Saves or queries the global workflow configuration by tenant and region. The content is sensitive information.
 *
 * @param request SaveWorkflowGlobalEnvRequest
 * @return SaveWorkflowGlobalEnvResponse
 */
SaveWorkflowGlobalEnvResponse Client::saveWorkflowGlobalEnv(const SaveWorkflowGlobalEnvRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return saveWorkflowGlobalEnvWithOptions(request, runtime);
}

/**
 * @summary Sets the model used by a session and optionally configures the thinking level.
 *
 * @description - Pass the `sessionId` returned by CreateAgentSession and the `Models[].Id` returned by ListModels as `Params.sessionId` and `Params.modelId`, respectively. The visibility of a model in the model catalog does not mean that the target session supports the model. The final validation is performed by the target session.
 * - `modelId` is required. When you only modify the model, you can omit `thinkingLevel`. For more information about how to configure the thinking level, see the supplementary description of request parameters.
 * - This operation only modifies the target session and does not modify the global default model of the agent or account. The session may deny configuration modifications during execution, and switching during runtime is not guaranteed to be supported.
 * - The model and thinking level settings are applied step by step. If the call fails, the model may have already been changed, and an overall rollback is not guaranteed. You should call GetAgentSessionModel to query the current configuration before deciding on subsequent operations. After a successful call, you can read the actual effective values from the returned result.
 *
 * @param tmpReq SetAgentSessionModelRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetAgentSessionModelResponse
 */
SetAgentSessionModelResponse Client::setAgentSessionModelWithOptions(const SetAgentSessionModelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SetAgentSessionModelShrinkRequest request = SetAgentSessionModelShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasParams()) {
    request.setParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParams(), "Params", "json"));
  }

  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasJsonrpc()) {
    body["Jsonrpc"] = request.getJsonrpc();
  }

  if (!!request.hasParamsShrink()) {
    body["Params"] = request.getParamsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SetAgentSessionModel"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetAgentSessionModelResponse>();
}

/**
 * @summary Sets the model used by a session and optionally configures the thinking level.
 *
 * @description - Pass the `sessionId` returned by CreateAgentSession and the `Models[].Id` returned by ListModels as `Params.sessionId` and `Params.modelId`, respectively. The visibility of a model in the model catalog does not mean that the target session supports the model. The final validation is performed by the target session.
 * - `modelId` is required. When you only modify the model, you can omit `thinkingLevel`. For more information about how to configure the thinking level, see the supplementary description of request parameters.
 * - This operation only modifies the target session and does not modify the global default model of the agent or account. The session may deny configuration modifications during execution, and switching during runtime is not guaranteed to be supported.
 * - The model and thinking level settings are applied step by step. If the call fails, the model may have already been changed, and an overall rollback is not guaranteed. You should call GetAgentSessionModel to query the current configuration before deciding on subsequent operations. After a successful call, you can read the actual effective values from the returned result.
 *
 * @param request SetAgentSessionModelRequest
 * @return SetAgentSessionModelResponse
 */
SetAgentSessionModelResponse Client::setAgentSessionModel(const SetAgentSessionModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setAgentSessionModelWithOptions(request, runtime);
}

/**
 * @summary Updates the configuration of an agent.
 *
 * @description - `Name` is used only to locate the agent and cannot be modified after creation.
 * - Each agent can be bound to only one knowledge base.
 * - `Tools` is updated according to the rules below. If `Skills` or `KnowledgeBases` is not passed, the original value is retained. If a non-empty array is passed, it replaces the original value entirely. If an empty array is passed, the corresponding binding is removed. Other optional fields retain their original values if not passed.
 *
 * @param request UpdateAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAgentResponse
 */
UpdateAgentResponse Client::updateAgentWithOptions(const UpdateAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["DisplayName"] = request.getDisplayName();
  }

  if (!!request.hasExpectedVersion()) {
    body["ExpectedVersion"] = request.getExpectedVersion();
  }

  if (!!request.hasKnowledgeBases()) {
    body["KnowledgeBases"] = request.getKnowledgeBases();
  }

  if (!!request.hasSkills()) {
    body["Skills"] = request.getSkills();
  }

  if (!!request.hasSystemPrompt()) {
    body["SystemPrompt"] = request.getSystemPrompt();
  }

  if (!!request.hasTools()) {
    body["Tools"] = request.getTools();
  }

  if (!!request.hasVisibility()) {
    body["Visibility"] = request.getVisibility();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAgent"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAgentResponse>();
}

/**
 * @summary Updates the configuration of an agent.
 *
 * @description - `Name` is used only to locate the agent and cannot be modified after creation.
 * - Each agent can be bound to only one knowledge base.
 * - `Tools` is updated according to the rules below. If `Skills` or `KnowledgeBases` is not passed, the original value is retained. If a non-empty array is passed, it replaces the original value entirely. If an empty array is passed, the corresponding binding is removed. Other optional fields retain their original values if not passed.
 *
 * @param request UpdateAgentRequest
 * @return UpdateAgentResponse
 */
UpdateAgentResponse Client::updateAgent(const UpdateAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAgentWithOptions(request, runtime);
}

/**
 * @summary Updates dashboard metadata or creates a new version based on source code or a partial patch.
 *
 * @description - Supports two types of updates. Both types are protected by the `ExpectedRevision` optimistic concurrency lock:
 *   - **Metadata-only update**: Pass only `Name`, `Title`, or `Description`. At least one parameter is required. This update does not create a new version or change the currently published version number. You cannot pass `FilterValues` or `CommitMessage` alone.
 *   - **Content version update**: Pass `Source`, `SourceUploadId`, or `Patch`. Choose one of these parameters. You can also pass it with `Name`, `Title`, `Description`, `FilterValues`, or `CommitMessage`. After the server performs static compilation and security validation, a new version is created. The `Version` and the latest `Revision` are returned. The `Patch` parameter is limited to 64 KiB and only allows partial merging of `meta`, `filters`, and `queries`. Direct modification of HTML is not supported.
 * - Requires `OWNER` or `EDIT` permissions for the dashboard. If you do not have the required permissions, a `403 Forbidden.Dashboard` error is returned.
 * - An optimistic concurrency conflict returns a `409 Conflict.ResourceVersion` error. Call `GetDashboard` again to obtain the latest `Revision` and then retry.
 *
 * @param request UpdateDashboardRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDashboardResponse
 */
UpdateDashboardResponse Client::updateDashboardWithOptions(const UpdateDashboardRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCommitMessage()) {
    body["CommitMessage"] = request.getCommitMessage();
  }

  if (!!request.hasDashboardId()) {
    body["DashboardId"] = request.getDashboardId();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasExpectedRevision()) {
    body["ExpectedRevision"] = request.getExpectedRevision();
  }

  if (!!request.hasFilterValues()) {
    body["FilterValues"] = request.getFilterValues();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasPatch()) {
    body["Patch"] = request.getPatch();
  }

  if (!!request.hasSource()) {
    body["Source"] = request.getSource();
  }

  if (!!request.hasSourceUploadId()) {
    body["SourceUploadId"] = request.getSourceUploadId();
  }

  if (!!request.hasTitle()) {
    body["Title"] = request.getTitle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateDashboard"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDashboardResponse>();
}

/**
 * @summary Updates dashboard metadata or creates a new version based on source code or a partial patch.
 *
 * @description - Supports two types of updates. Both types are protected by the `ExpectedRevision` optimistic concurrency lock:
 *   - **Metadata-only update**: Pass only `Name`, `Title`, or `Description`. At least one parameter is required. This update does not create a new version or change the currently published version number. You cannot pass `FilterValues` or `CommitMessage` alone.
 *   - **Content version update**: Pass `Source`, `SourceUploadId`, or `Patch`. Choose one of these parameters. You can also pass it with `Name`, `Title`, `Description`, `FilterValues`, or `CommitMessage`. After the server performs static compilation and security validation, a new version is created. The `Version` and the latest `Revision` are returned. The `Patch` parameter is limited to 64 KiB and only allows partial merging of `meta`, `filters`, and `queries`. Direct modification of HTML is not supported.
 * - Requires `OWNER` or `EDIT` permissions for the dashboard. If you do not have the required permissions, a `403 Forbidden.Dashboard` error is returned.
 * - An optimistic concurrency conflict returns a `409 Conflict.ResourceVersion` error. Call `GetDashboard` again to obtain the latest `Revision` and then retry.
 *
 * @param request UpdateDashboardRequest
 * @return UpdateDashboardResponse
 */
UpdateDashboardResponse Client::updateDashboard(const UpdateDashboardRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDashboardWithOptions(request, runtime);
}

/**
 * @summary Updates a skill.
 *
 * @description - Update rules:
 *   - `Name` is used only to locate the skill and cannot be modified.
 *   - The caller must be the creator of the skill or the root account of the tenant that has permissions to manage the tenant-level skill.
 * - Replacement rules:
 *   - If `Description` and `Visibility` are omitted, their original values are retained. Passing `null` is treated as omission and cannot be used to clear the original values.
 *   - `Metadata` is replaced as a whole, not merged incrementally. If `Metadata` is omitted, the original content is retained. If it is passed, old fields not included in the new object are deleted.
 *   - When modifying only `Description` or `Visibility`, do not pass `Metadata` or an empty object `{}`. An empty object replaces the original metadata with an empty object.
 * - Content sources:
 *   - When replacing the body or bundle, you must choose exactly one of `skillMd`, `transitId`, or `bundleUrl`.
 *   - For the field formats of the three sources, the Transit upload confirmation process, and the `bundleUrl` restrictions, refer to CreateSkill. Pass the selected source in `UpdateSkill.Metadata`.
 *
 * @param request UpdateSkillRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSkillResponse
 */
UpdateSkillResponse Client::updateSkillWithOptions(const UpdateSkillRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["DisplayName"] = request.getDisplayName();
  }

  if (!!request.hasExpectedVersion()) {
    body["ExpectedVersion"] = request.getExpectedVersion();
  }

  if (!!request.hasMetadata()) {
    body["Metadata"] = request.getMetadata();
  }

  if (!!request.hasVisibility()) {
    body["Visibility"] = request.getVisibility();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateSkill"},
    {"version" , "2026-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSkillResponse>();
}

/**
 * @summary Updates a skill.
 *
 * @description - Update rules:
 *   - `Name` is used only to locate the skill and cannot be modified.
 *   - The caller must be the creator of the skill or the root account of the tenant that has permissions to manage the tenant-level skill.
 * - Replacement rules:
 *   - If `Description` and `Visibility` are omitted, their original values are retained. Passing `null` is treated as omission and cannot be used to clear the original values.
 *   - `Metadata` is replaced as a whole, not merged incrementally. If `Metadata` is omitted, the original content is retained. If it is passed, old fields not included in the new object are deleted.
 *   - When modifying only `Description` or `Visibility`, do not pass `Metadata` or an empty object `{}`. An empty object replaces the original metadata with an empty object.
 * - Content sources:
 *   - When replacing the body or bundle, you must choose exactly one of `skillMd`, `transitId`, or `bundleUrl`.
 *   - For the field formats of the three sources, the Transit upload confirmation process, and the `bundleUrl` restrictions, refer to CreateSkill. Pass the selected source in `UpdateSkill.Metadata`.
 *
 * @param request UpdateSkillRequest
 * @return UpdateSkillResponse
 */
UpdateSkillResponse Client::updateSkill(const UpdateSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateSkillWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Ada20260701