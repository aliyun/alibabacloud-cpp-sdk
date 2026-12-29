#include <darabonba/Core.hpp>
#include <alibabacloud/AgentLoop20260520.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
#include <darabonba/encode/Encoder.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using namespace AlibabaCloud::OpenApi::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::AgentLoop20260520::Models;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{

AlibabaCloud::AgentLoop20260520::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "AgentLoop";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("agentloop", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Adds an audit transformation object to the list.
 *
 * @description ## Request description
 * - PUT /agentspace/{agentSpace}/audit/sources/{type}/{instanceID} contains only three required path parameters. It does not include a JSON request body or query parameters.
 * - Isolation is based on the complete tenant key consisting of user_id, agent_space, and region_id. The agentSpace parameter is obtained from the path. The user ID and region are obtained from the trusted identity headers of the gateway. The region header is X-Acs-System-Region-Id and cannot be overridden by the request body or query parameters. The service verifies the access permissions and region matching for the AgentSpace.
 * - If type is set to gateway, only configJson.audit_enabled_gateway_instances is modified. If type is set to trace, only configJson.audit_enabled_trace_apps is modified. Other fields in the configuration are retained.
 * - Each list can contain up to 100 different objects. The total number of UTF-8 bytes for all IDs after normalization cannot exceed 8,192. If the list limit is exceeded after the addition, a 400 InvalidParameter.Config error is returned. These limits are verified by the backend.
 * - An HTTP 204 response with no response body indicates that the member is already in the selected state. The configuration is written upon the first addition. Repeated additions also return 204 without duplicate writes.
 * - The addition only modifies the list membership and does not indicate the synchronous start of a transformation task. The coordinator subsequently processes task changes asynchronously. A 204 response does not mean that the task has started or is running normally.
 * - The error response is an ErrorResponse object containing requestId (the value of the request ID header, which may be an empty string if missing), code, and message. Error HTTP status codes and response bodies are passed through as-is from the backend.
 *
 * @param request AddAuditConversionSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddAuditConversionSourceResponse
 */
AddAuditConversionSourceResponse Client::addAuditConversionSourceWithOptions(const string &agentSpace, const string &type, const string &instanceID, const AddAuditConversionSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddAuditConversionSource"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/audit/sources/" , Darabonba::Encode::Encoder::percentEncode(type) , "/" , Darabonba::Encode::Encoder::percentEncode(instanceID))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddAuditConversionSourceResponse>();
}

/**
 * @summary Adds an audit transformation object to the list.
 *
 * @description ## Request description
 * - PUT /agentspace/{agentSpace}/audit/sources/{type}/{instanceID} contains only three required path parameters. It does not include a JSON request body or query parameters.
 * - Isolation is based on the complete tenant key consisting of user_id, agent_space, and region_id. The agentSpace parameter is obtained from the path. The user ID and region are obtained from the trusted identity headers of the gateway. The region header is X-Acs-System-Region-Id and cannot be overridden by the request body or query parameters. The service verifies the access permissions and region matching for the AgentSpace.
 * - If type is set to gateway, only configJson.audit_enabled_gateway_instances is modified. If type is set to trace, only configJson.audit_enabled_trace_apps is modified. Other fields in the configuration are retained.
 * - Each list can contain up to 100 different objects. The total number of UTF-8 bytes for all IDs after normalization cannot exceed 8,192. If the list limit is exceeded after the addition, a 400 InvalidParameter.Config error is returned. These limits are verified by the backend.
 * - An HTTP 204 response with no response body indicates that the member is already in the selected state. The configuration is written upon the first addition. Repeated additions also return 204 without duplicate writes.
 * - The addition only modifies the list membership and does not indicate the synchronous start of a transformation task. The coordinator subsequently processes task changes asynchronously. A 204 response does not mean that the task has started or is running normally.
 * - The error response is an ErrorResponse object containing requestId (the value of the request ID header, which may be an empty string if missing), code, and message. Error HTTP status codes and response bodies are passed through as-is from the backend.
 *
 * @param request AddAuditConversionSourceRequest
 * @return AddAuditConversionSourceResponse
 */
AddAuditConversionSourceResponse Client::addAuditConversionSource(const string &agentSpace, const string &type, const string &instanceID, const AddAuditConversionSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return addAuditConversionSourceWithOptions(agentSpace, type, instanceID, request, headers, runtime);
}

/**
 * @summary Appends structured data rows to a specified dataset without requiring the client to construct SQL statements.
 *
 * @param request AddDatasetDataRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddDatasetDataResponse
 */
AddDatasetDataResponse Client::addDatasetDataWithOptions(const string &agentSpace, const string &datasetName, const AddDatasetDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasDataArray()) {
    body["dataArray"] = request.getDataArray();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddDatasetData"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/dataset/" , Darabonba::Encode::Encoder::percentEncode(datasetName) , "/rows")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddDatasetDataResponse>();
}

/**
 * @summary Appends structured data rows to a specified dataset without requiring the client to construct SQL statements.
 *
 * @param request AddDatasetDataRequest
 * @return AddDatasetDataResponse
 */
AddDatasetDataResponse Client::addDatasetData(const string &agentSpace, const string &datasetName, const AddDatasetDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return addDatasetDataWithOptions(agentSpace, datasetName, request, headers, runtime);
}

/**
 * @summary Cancels a pipeline run.
 *
 * @param request CancelPipelineRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelPipelineRunResponse
 */
CancelPipelineRunResponse Client::cancelPipelineRunWithOptions(const string &agentSpace, const string &pipelineName, const string &runId, const CancelPipelineRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelPipelineRun"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName) , "/runs/" , Darabonba::Encode::Encoder::percentEncode(runId) , "/cancel")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelPipelineRunResponse>();
}

/**
 * @summary Cancels a pipeline run.
 *
 * @param request CancelPipelineRunRequest
 * @return CancelPipelineRunResponse
 */
CancelPipelineRunResponse Client::cancelPipelineRun(const string &agentSpace, const string &pipelineName, const string &runId, const CancelPipelineRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return cancelPipelineRunWithOptions(agentSpace, pipelineName, runId, request, headers, runtime);
}

/**
 * @summary Creates an AgentSpace.
 *
 * @param request CreateAgentSpaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgentSpaceResponse
 */
CreateAgentSpaceResponse Client::createAgentSpaceWithOptions(const CreateAgentSpaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasAgentSpace()) {
    body["agentSpace"] = request.getAgentSpace();
  }

  if (!!request.hasCmsWorkspace()) {
    body["cmsWorkspace"] = request.getCmsWorkspace();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasMseNamespaceId()) {
    body["mseNamespaceId"] = request.getMseNamespaceId();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTrajectoryEmbeddingEnabled()) {
    body["trajectoryEmbeddingEnabled"] = request.getTrajectoryEmbeddingEnabled();
  }

  if (!!request.hasTrajectoryStoreEnabled()) {
    body["trajectoryStoreEnabled"] = request.getTrajectoryStoreEnabled();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAgentSpace"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgentSpaceResponse>();
}

/**
 * @summary Creates an AgentSpace.
 *
 * @param request CreateAgentSpaceRequest
 * @return CreateAgentSpaceResponse
 */
CreateAgentSpaceResponse Client::createAgentSpace(const CreateAgentSpaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAgentSpaceWithOptions(request, headers, runtime);
}

/**
 * @summary Sends a message to a Loopie session and receives responses through Server-Sent Events (SSE).
 *
 * @description Before calling this operation, initialize `agentloop_bot` by using `CreateLoopieAgent` and call `CreateLoopieThread` to obtain the `threadId`. Use `action=create` for both the first question and follow-up questions. Read SSE events one by one, parse the JSON in `data`, and concatenate the text fragments in `messages[].contents[]` in order. Failures before the stream starts are returned as HTTP error responses. After the stream starts, you must handle `error` events.
 * Sending concurrent `create` requests in the same session aborts the previous generation. Disconnecting does not actively stop the conversation. To reconnect, set the action to `reconnect`. To stop, set the action to `stop`.
 *
 * @param request CreateChatRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateChatResponse
 */
FutureGenerator<CreateChatResponse> Client::createChatWithSSE(const CreateChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAction()) {
    body["action"] = request.getAction();
  }

  if (!!request.hasDigitalEmployeeName()) {
    body["digitalEmployeeName"] = request.getDigitalEmployeeName();
  }

  if (!!request.hasMessages()) {
    body["messages"] = request.getMessages();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasThreadId()) {
    body["threadId"] = request.getThreadId();
  }

  if (!!request.hasVariables()) {
    body["variables"] = request.getVariables();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateChat"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/chat")},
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
      })).get<CreateChatResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Sends a message to a Loopie session and receives responses through Server-Sent Events (SSE).
 *
 * @description Before calling this operation, initialize `agentloop_bot` by using `CreateLoopieAgent` and call `CreateLoopieThread` to obtain the `threadId`. Use `action=create` for both the first question and follow-up questions. Read SSE events one by one, parse the JSON in `data`, and concatenate the text fragments in `messages[].contents[]` in order. Failures before the stream starts are returned as HTTP error responses. After the stream starts, you must handle `error` events.
 * Sending concurrent `create` requests in the same session aborts the previous generation. Disconnecting does not actively stop the conversation. To reconnect, set the action to `reconnect`. To stop, set the action to `stop`.
 *
 * @param request CreateChatRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateChatResponse
 */
CreateChatResponse Client::createChatWithOptions(const CreateChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAction()) {
    body["action"] = request.getAction();
  }

  if (!!request.hasDigitalEmployeeName()) {
    body["digitalEmployeeName"] = request.getDigitalEmployeeName();
  }

  if (!!request.hasMessages()) {
    body["messages"] = request.getMessages();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasThreadId()) {
    body["threadId"] = request.getThreadId();
  }

  if (!!request.hasVariables()) {
    body["variables"] = request.getVariables();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateChat"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/chat")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateChatResponse>();
}

/**
 * @summary Sends a message to a Loopie session and receives responses through Server-Sent Events (SSE).
 *
 * @description Before calling this operation, initialize `agentloop_bot` by using `CreateLoopieAgent` and call `CreateLoopieThread` to obtain the `threadId`. Use `action=create` for both the first question and follow-up questions. Read SSE events one by one, parse the JSON in `data`, and concatenate the text fragments in `messages[].contents[]` in order. Failures before the stream starts are returned as HTTP error responses. After the stream starts, you must handle `error` events.
 * Sending concurrent `create` requests in the same session aborts the previous generation. Disconnecting does not actively stop the conversation. To reconnect, set the action to `reconnect`. To stop, set the action to `stop`.
 *
 * @param request CreateChatRequest
 * @return CreateChatResponse
 */
CreateChatResponse Client::createChat(const CreateChatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createChatWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a context store.
 *
 * @param request CreateContextStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateContextStoreResponse
 */
CreateContextStoreResponse Client::createContextStoreWithOptions(const string &agentSpace, const CreateContextStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasContextStoreName()) {
    body["contextStoreName"] = request.getContextStoreName();
  }

  if (!!request.hasContextType()) {
    body["contextType"] = request.getContextType();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateContextStore"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/contextstore")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateContextStoreResponse>();
}

/**
 * @summary Creates a context store.
 *
 * @param request CreateContextStoreRequest
 * @return CreateContextStoreResponse
 */
CreateContextStoreResponse Client::createContextStore(const string &agentSpace, const CreateContextStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createContextStoreWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Creates an API key.
 *
 * @param request CreateContextStoreAPIKeyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateContextStoreAPIKeyResponse
 */
CreateContextStoreAPIKeyResponse Client::createContextStoreAPIKeyWithOptions(const string &agentSpace, const string &contextStoreName, const CreateContextStoreAPIKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateContextStoreAPIKey"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName) , "/apikey")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateContextStoreAPIKeyResponse>();
}

/**
 * @summary Creates an API key.
 *
 * @param request CreateContextStoreAPIKeyRequest
 * @return CreateContextStoreAPIKeyResponse
 */
CreateContextStoreAPIKeyResponse Client::createContextStoreAPIKey(const string &agentSpace, const string &contextStoreName, const CreateContextStoreAPIKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createContextStoreAPIKeyWithOptions(agentSpace, contextStoreName, request, headers, runtime);
}

/**
 * @summary Creates a dataset and its field structure in a specified AgentSpace.
 *
 * @param request CreateDatasetRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDatasetResponse
 */
CreateDatasetResponse Client::createDatasetWithOptions(const string &agentSpace, const CreateDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasDatasetName()) {
    body["datasetName"] = request.getDatasetName();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasSchema()) {
    body["schema"] = request.getSchema();
  }

  if (!!request.hasTtlDays()) {
    body["ttlDays"] = request.getTtlDays();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDataset"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/dataset")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDatasetResponse>();
}

/**
 * @summary Creates a dataset and its field structure in a specified AgentSpace.
 *
 * @param request CreateDatasetRequest
 * @return CreateDatasetResponse
 */
CreateDatasetResponse Client::createDataset(const string &agentSpace, const CreateDatasetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDatasetWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Creates a named historical version for a dataset in a specified agent workspace to preserve the historical state of the dataset. You can call ListDatasetVersions to query version information. When a version is no longer needed, you can call DeleteDatasetVersion to delete it.
 *
 * @param request CreateDatasetVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDatasetVersionResponse
 */
CreateDatasetVersionResponse Client::createDatasetVersionWithOptions(const string &agentSpace, const string &datasetName, const CreateDatasetVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasVersion()) {
    body["version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDatasetVersion"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/dataset/" , Darabonba::Encode::Encoder::percentEncode(datasetName) , "/version")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDatasetVersionResponse>();
}

/**
 * @summary Creates a named historical version for a dataset in a specified agent workspace to preserve the historical state of the dataset. You can call ListDatasetVersions to query version information. When a version is no longer needed, you can call DeleteDatasetVersion to delete it.
 *
 * @param request CreateDatasetVersionRequest
 * @return CreateDatasetVersionResponse
 */
CreateDatasetVersionResponse Client::createDatasetVersion(const string &agentSpace, const string &datasetName, const CreateDatasetVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDatasetVersionWithOptions(agentSpace, datasetName, request, headers, runtime);
}

/**
 * @summary Creates an evaluation task.
 *
 * @description Calls CreateEvaluationTask to create an evaluation task in a specified AgentSpace. The server verifies AgentSpace permissions, initializes evaluation result storage, checks the uniqueness of the task name, and asynchronously creates and executes an EvaluationRun based on taskMode and runStrategies.
 * This operation is applicable for running built-in or custom evaluators on Trace, Dataset, or SLS Log data. It supports two execution strategies: historical backfill and continuous evaluation.
 *
 * @param request CreateEvaluationTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateEvaluationTaskResponse
 */
CreateEvaluationTaskResponse Client::createEvaluationTaskWithOptions(const string &agentSpace, const CreateEvaluationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasChannel()) {
    body["channel"] = request.getChannel();
  }

  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasDataFilter()) {
    body["dataFilter"] = request.getDataFilter();
  }

  if (!!request.hasDataType()) {
    body["dataType"] = request.getDataType();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasEvaluators()) {
    body["evaluators"] = request.getEvaluators();
  }

  if (!!request.hasRunStrategies()) {
    body["runStrategies"] = request.getRunStrategies();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  if (!!request.hasTaskMode()) {
    body["taskMode"] = request.getTaskMode();
  }

  if (!!request.hasTaskName()) {
    body["taskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateEvaluationTask"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluation-task/" , Darabonba::Encode::Encoder::percentEncode(agentSpace))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateEvaluationTaskResponse>();
}

/**
 * @summary Creates an evaluation task.
 *
 * @description Calls CreateEvaluationTask to create an evaluation task in a specified AgentSpace. The server verifies AgentSpace permissions, initializes evaluation result storage, checks the uniqueness of the task name, and asynchronously creates and executes an EvaluationRun based on taskMode and runStrategies.
 * This operation is applicable for running built-in or custom evaluators on Trace, Dataset, or SLS Log data. It supports two execution strategies: historical backfill and continuous evaluation.
 *
 * @param request CreateEvaluationTaskRequest
 * @return CreateEvaluationTaskResponse
 */
CreateEvaluationTaskResponse Client::createEvaluationTask(const string &agentSpace, const CreateEvaluationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createEvaluationTaskWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Creates an evaluator.
 *
 * @param request CreateEvaluatorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateEvaluatorResponse
 */
CreateEvaluatorResponse Client::createEvaluatorWithOptions(const string &agentSpace, const CreateEvaluatorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasAnnotations()) {
    body["annotations"] = request.getAnnotations();
  }

  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasMetricName()) {
    body["metricName"] = request.getMetricName();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasProperties()) {
    body["properties"] = request.getProperties();
  }

  if (!!request.hasSkills()) {
    body["skills"] = request.getSkills();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  if (!!request.hasVersion()) {
    body["version"] = request.getVersion();
  }

  if (!!request.hasVersionDescription()) {
    body["versionDescription"] = request.getVersionDescription();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateEvaluator"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluators/" , Darabonba::Encode::Encoder::percentEncode(agentSpace))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateEvaluatorResponse>();
}

/**
 * @summary Creates an evaluator.
 *
 * @param request CreateEvaluatorRequest
 * @return CreateEvaluatorResponse
 */
CreateEvaluatorResponse Client::createEvaluator(const string &agentSpace, const CreateEvaluatorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createEvaluatorWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Creates an evaluator skill.
 *
 * @param request CreateEvaluatorSkillRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateEvaluatorSkillResponse
 */
CreateEvaluatorSkillResponse Client::createEvaluatorSkillWithOptions(const string &name, const CreateEvaluatorSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentSpace()) {
    query["agentSpace"] = request.getAgentSpace();
  }

  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEnable()) {
    body["enable"] = request.getEnable();
  }

  if (!!request.hasEvaluatorVersion()) {
    body["evaluatorVersion"] = request.getEvaluatorVersion();
  }

  if (!!request.hasFiles()) {
    body["files"] = request.getFiles();
  }

  if (!!request.hasSkillName()) {
    body["skillName"] = request.getSkillName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateEvaluatorSkill"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluator/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skill")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateEvaluatorSkillResponse>();
}

/**
 * @summary Creates an evaluator skill.
 *
 * @param request CreateEvaluatorSkillRequest
 * @return CreateEvaluatorSkillResponse
 */
CreateEvaluatorSkillResponse Client::createEvaluatorSkill(const string &name, const CreateEvaluatorSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createEvaluatorSkillWithOptions(name, request, headers, runtime);
}

/**
 * @summary Creates an experiment plan.
 *
 * @description Calls CreateExperimentPlan to create an experiment plan in a specified AgentSpace. This operation is used to define the configuration for an offline or online experiment, including the data source, optional evaluators, and experiment groups required for online experiments. After the plan is created, call CreateExperimentRun to initiate the execution.
 *
 * @param request CreateExperimentPlanRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateExperimentPlanResponse
 */
CreateExperimentPlanResponse Client::createExperimentPlanWithOptions(const string &agentSpace, const CreateExperimentPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasDatasetId()) {
    body["datasetId"] = request.getDatasetId();
  }

  if (!!request.hasDatasetVersion()) {
    body["datasetVersion"] = request.getDatasetVersion();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasEvaluators()) {
    body["evaluators"] = request.getEvaluators();
  }

  if (!!request.hasExperimentType()) {
    body["experimentType"] = request.getExperimentType();
  }

  if (!!request.hasExperiments()) {
    body["experiments"] = request.getExperiments();
  }

  if (!!request.hasInput()) {
    body["input"] = request.getInput();
  }

  if (!!request.hasPipelineName()) {
    body["pipelineName"] = request.getPipelineName();
  }

  if (!!request.hasPlanName()) {
    body["planName"] = request.getPlanName();
  }

  if (!!request.hasQuerySql()) {
    body["querySql"] = request.getQuerySql();
  }

  if (!!request.hasSelectedItemIds()) {
    body["selectedItemIds"] = request.getSelectedItemIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateExperimentPlan"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experiments/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/plans")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateExperimentPlanResponse>();
}

/**
 * @summary Creates an experiment plan.
 *
 * @description Calls CreateExperimentPlan to create an experiment plan in a specified AgentSpace. This operation is used to define the configuration for an offline or online experiment, including the data source, optional evaluators, and experiment groups required for online experiments. After the plan is created, call CreateExperimentRun to initiate the execution.
 *
 * @param request CreateExperimentPlanRequest
 * @return CreateExperimentPlanResponse
 */
CreateExperimentPlanResponse Client::createExperimentPlan(const string &agentSpace, const CreateExperimentPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createExperimentPlanWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Executes an experiment.
 *
 * @description Calls CreateExperimentRun to initiate an experiment run based on an existing experiment plan. For online experiments, you typically only need to pass `experimentPlanId`. For offline experiments, you must pass `offlineExperiments` (1 to 5).
 *
 * @param request CreateExperimentRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateExperimentRunResponse
 */
CreateExperimentRunResponse Client::createExperimentRunWithOptions(const string &agentSpace, const CreateExperimentRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasCompletedAt()) {
    body["completedAt"] = request.getCompletedAt();
  }

  if (!!request.hasCompletedTasks()) {
    body["completedTasks"] = request.getCompletedTasks();
  }

  if (!!request.hasExecutedAt()) {
    body["executedAt"] = request.getExecutedAt();
  }

  if (!!request.hasExperimentPlanId()) {
    body["experimentPlanId"] = request.getExperimentPlanId();
  }

  if (!!request.hasFailedTasks()) {
    body["failedTasks"] = request.getFailedTasks();
  }

  if (!!request.hasOfflineExperiments()) {
    body["offlineExperiments"] = request.getOfflineExperiments();
  }

  if (!!request.hasRecordName()) {
    body["recordName"] = request.getRecordName();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasTotalTasks()) {
    body["totalTasks"] = request.getTotalTasks();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateExperimentRun"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experimentruns/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/execute")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateExperimentRunResponse>();
}

/**
 * @summary Executes an experiment.
 *
 * @description Calls CreateExperimentRun to initiate an experiment run based on an existing experiment plan. For online experiments, you typically only need to pass `experimentPlanId`. For offline experiments, you must pass `offlineExperiments` (1 to 5).
 *
 * @param request CreateExperimentRunRequest
 * @return CreateExperimentRunResponse
 */
CreateExperimentRunResponse Client::createExperimentRun(const string &agentSpace, const CreateExperimentRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createExperimentRunWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Creates a gym.
 *
 * @param request CreateGymRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateGymResponse
 */
CreateGymResponse Client::createGymWithOptions(const string &agentSpace, const CreateGymRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasGymId()) {
    body["gymId"] = request.getGymId();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateGym"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/gyms")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGymResponse>();
}

/**
 * @summary Creates a gym.
 *
 * @param request CreateGymRequest
 * @return CreateGymResponse
 */
CreateGymResponse Client::createGym(const string &agentSpace, const CreateGymRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createGymWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Creates a Loopie agent for the current Alibaba Cloud account.
 *
 * @description Call this operation once before using the global assistant for the first time, and set name to agentloop_bot. Repeatedly creating an agent with the same name under the same Alibaba Cloud account returns a success response and retains the existing configurations. After creation, you can call GetLoopieAgent to query the agent or call CreateLoopieThread to create a session.
 *
 * @param request CreateLoopieAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateLoopieAgentResponse
 */
CreateLoopieAgentResponse Client::createLoopieAgentWithOptions(const CreateLoopieAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateLoopieAgent"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agents")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateLoopieAgentResponse>();
}

/**
 * @summary Creates a Loopie agent for the current Alibaba Cloud account.
 *
 * @description Call this operation once before using the global assistant for the first time, and set name to agentloop_bot. Repeatedly creating an agent with the same name under the same Alibaba Cloud account returns a success response and retains the existing configurations. After creation, you can call GetLoopieAgent to query the agent or call CreateLoopieThread to create a session.
 *
 * @param request CreateLoopieAgentRequest
 * @return CreateLoopieAgentResponse
 */
CreateLoopieAgentResponse Client::createLoopieAgent(const CreateLoopieAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createLoopieAgentWithOptions(request, headers, runtime);
}

/**
 * @summary Requests temporary upload credentials to directly upload files to the Loopie artifact directory.
 *
 * @description Before the expire time, submit a form to the host by using OSS PostObject in multipart/form-data format, and ensure that the file field is placed at the end. The form key is the dir concatenated with the file name. The artifact path used for subsequent queries and downloads is the artifactPath concatenated with the file name. The file size cannot exceed maxSize. Files with the same name in the same directory are overwritten. Use a unique subdirectory or file name, keep the upload credentials secure, and do not write them to logs.
 *
 * @param request CreateLoopieArtifactUploadTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateLoopieArtifactUploadTokenResponse
 */
CreateLoopieArtifactUploadTokenResponse Client::createLoopieArtifactUploadTokenWithOptions(const CreateLoopieArtifactUploadTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasArtifactPath()) {
    body["artifactPath"] = request.getArtifactPath();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateLoopieArtifactUploadToken"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/artifact/uploadToken")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateLoopieArtifactUploadTokenResponse>();
}

/**
 * @summary Requests temporary upload credentials to directly upload files to the Loopie artifact directory.
 *
 * @description Before the expire time, submit a form to the host by using OSS PostObject in multipart/form-data format, and ensure that the file field is placed at the end. The form key is the dir concatenated with the file name. The artifact path used for subsequent queries and downloads is the artifactPath concatenated with the file name. The file size cannot exceed maxSize. Files with the same name in the same directory are overwritten. Use a unique subdirectory or file name, keep the upload credentials secure, and do not write them to logs.
 *
 * @param request CreateLoopieArtifactUploadTokenRequest
 * @return CreateLoopieArtifactUploadTokenResponse
 */
CreateLoopieArtifactUploadTokenResponse Client::createLoopieArtifactUploadToken(const CreateLoopieArtifactUploadTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createLoopieArtifactUploadTokenWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a Loopie session and returns the session ID used to send messages and query history.
 *
 * @description Before using this operation for the first time, call `CreateLoopieAgent` to initialize `agentloop_bot`. In `attributes`, `agentspace`, `entry_type` (fixed to `global_assistant`), and `business_region` are required. Save the returned `threadId` and reuse it in subsequent conversations. Repeated calls create multiple sessions.
 *
 * @param request CreateLoopieThreadRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateLoopieThreadResponse
 */
CreateLoopieThreadResponse Client::createLoopieThreadWithOptions(const string &name, const CreateLoopieThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentspace()) {
    body["agentspace"] = request.getAgentspace();
  }

  if (!!request.hasAttributes()) {
    body["attributes"] = request.getAttributes();
  }

  if (!!request.hasTitle()) {
    body["title"] = request.getTitle();
  }

  if (!!request.hasVariables()) {
    body["variables"] = request.getVariables();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateLoopieThread"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agents/" , Darabonba::Encode::Encoder::percentEncode(name) , "/threads")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateLoopieThreadResponse>();
}

/**
 * @summary Creates a Loopie session and returns the session ID used to send messages and query history.
 *
 * @description Before using this operation for the first time, call `CreateLoopieAgent` to initialize `agentloop_bot`. In `attributes`, `agentspace`, `entry_type` (fixed to `global_assistant`), and `business_region` are required. Save the returned `threadId` and reuse it in subsequent conversations. Repeated calls create multiple sessions.
 *
 * @param request CreateLoopieThreadRequest
 * @return CreateLoopieThreadResponse
 */
CreateLoopieThreadResponse Client::createLoopieThread(const string &name, const CreateLoopieThreadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createLoopieThreadWithOptions(name, request, headers, runtime);
}

/**
 * @summary Performs a synchronous multimodal evaluation on a single image or audio/video file and directly returns the score.
 *
 * @param request CreateMultiModalTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMultiModalTaskResponse
 */
CreateMultiModalTaskResponse Client::createMultiModalTaskWithOptions(const CreateMultiModalTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentSpace()) {
    body["agentSpace"] = request.getAgentSpace();
  }

  if (!!request.hasArgs()) {
    body["args"] = request.getArgs();
  }

  if (!!request.hasArn()) {
    body["arn"] = request.getArn();
  }

  if (!!request.hasEvaluatorRef()) {
    body["evaluatorRef"] = request.getEvaluatorRef();
  }

  if (!!request.hasOssRegion()) {
    body["ossRegion"] = request.getOssRegion();
  }

  if (!!request.hasPrompt()) {
    body["prompt"] = request.getPrompt();
  }

  if (!!request.hasTaskName()) {
    body["taskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateMultiModalTask"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/media-processings")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMultiModalTaskResponse>();
}

/**
 * @summary Performs a synchronous multimodal evaluation on a single image or audio/video file and directly returns the score.
 *
 * @param request CreateMultiModalTaskRequest
 * @return CreateMultiModalTaskResponse
 */
CreateMultiModalTaskResponse Client::createMultiModalTask(const CreateMultiModalTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMultiModalTaskWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an optimization project.
 *
 * @description Creates an optimization project and prepares associated resources. Returns 400 InvalidParameter if a parameter is invalid, 404 AgentSpaceNotExist if the space does not exist, and 409 OptimizationProjectAlreadyExist if the name or canonicalized dataset key is already in use. Returns 409 IdempotentParameterMismatch if the same token is used for different requests. Returns 409 OptimizationProjectConflict if a resource status conflict occurs, and 409 AgentSpaceOperationInProgress if the AgentSpace is processing other resource operations. The error response includes requestId, code, and message.
 *
 * @param request CreateOptimizationProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateOptimizationProjectResponse
 */
CreateOptimizationProjectResponse Client::createOptimizationProjectWithOptions(const string &agentSpace, const CreateOptimizationProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasProjectName()) {
    body["projectName"] = request.getProjectName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateOptimizationProject"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/optimizationprojects")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateOptimizationProjectResponse>();
}

/**
 * @summary Creates an optimization project.
 *
 * @description Creates an optimization project and prepares associated resources. Returns 400 InvalidParameter if a parameter is invalid, 404 AgentSpaceNotExist if the space does not exist, and 409 OptimizationProjectAlreadyExist if the name or canonicalized dataset key is already in use. Returns 409 IdempotentParameterMismatch if the same token is used for different requests. Returns 409 OptimizationProjectConflict if a resource status conflict occurs, and 409 AgentSpaceOperationInProgress if the AgentSpace is processing other resource operations. The error response includes requestId, code, and message.
 *
 * @param request CreateOptimizationProjectRequest
 * @return CreateOptimizationProjectResponse
 */
CreateOptimizationProjectResponse Client::createOptimizationProject(const string &agentSpace, const CreateOptimizationProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createOptimizationProjectWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Creates a run for the specified optimization task and returns the run ID. When preview is set to true, an independent preview run is executed to generate candidate results and evidence. The preview run does not publish candidate artifacts or advance the formal run history.
 *
 * @param request CreateOptimizeRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateOptimizeRunResponse
 */
CreateOptimizeRunResponse Client::createOptimizeRunWithOptions(const string &agentSpace, const string &optimizeTaskName, const CreateOptimizeRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasInput()) {
    body["input"] = request.getInput();
  }

  if (!!request.hasPreview()) {
    body["preview"] = request.getPreview();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateOptimizeRun"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/optimizetasks/" , Darabonba::Encode::Encoder::percentEncode(optimizeTaskName) , "/runs")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateOptimizeRunResponse>();
}

/**
 * @summary Creates a run for the specified optimization task and returns the run ID. When preview is set to true, an independent preview run is executed to generate candidate results and evidence. The preview run does not publish candidate artifacts or advance the formal run history.
 *
 * @param request CreateOptimizeRunRequest
 * @return CreateOptimizeRunResponse
 */
CreateOptimizeRunResponse Client::createOptimizeRun(const string &agentSpace, const string &optimizeTaskName, const CreateOptimizeRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createOptimizeRunWithOptions(agentSpace, optimizeTaskName, request, headers, runtime);
}

/**
 * @summary Creates an optimization task in a specified AgentSpace, and configures the task type, status, and type-specific parameters. Optional prompts only support inline Markdown.
 *
 * @param request CreateOptimizeTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateOptimizeTaskResponse
 */
CreateOptimizeTaskResponse Client::createOptimizeTaskWithOptions(const string &agentSpace, const CreateOptimizeTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasOptimizeTaskName()) {
    body["optimizeTaskName"] = request.getOptimizeTaskName();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateOptimizeTask"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/optimizetasks")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateOptimizeTaskResponse>();
}

/**
 * @summary Creates an optimization task in a specified AgentSpace, and configures the task type, status, and type-specific parameters. Optional prompts only support inline Markdown.
 *
 * @param request CreateOptimizeTaskRequest
 * @return CreateOptimizeTaskResponse
 */
CreateOptimizeTaskResponse Client::createOptimizeTask(const string &agentSpace, const CreateOptimizeTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createOptimizeTaskWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Creates a pipeline. When an OSS data source is used, an import task is asynchronously executed after the pipeline is created.
 *
 * @description ## OSS import
 * - Set `source.type` to `oss`, and specify `format`, `region`, `roleArn`, and `uri` in `source.oss`. Omit `source.inputFields`. For `formatOptions`, you can only omit it or pass an empty object `{}`.
 * - Valid values for `format`: `media` (audio and video), `mcap` (MCAP), and `lerobot` (LeRobot). To import data directly, set `pipeline.nodes` to `[]`. Audio and video (`media`) and MCAP (`mcap`) only support the `where`, `extend`, and `project` row-by-row processing nodes. The `id` of each node must be non-empty and unique within the same pipeline.
 * - Set `sink.type` to `dataset`, and specify an existing dataset in the same agent space by using `sink.dataset`. The destination dataset must contain all output fields, and the field types must be compatible. You can call `PreviewPipeline` to view the output fields first.
 * - Set `executePolicy.mode` to `RunOnce`. You can omit `runOnce`. OSS import ignores time windows. If a time field is passed, the value must be an integer.
 * - The import scope is re-determined upon submission. During formal execution, the service first checks whether the audio, video, and MCAP files exist, are non-empty, and are readable, and then processes each record. A successful preview does not guarantee that the files can be imported.
 * - A successful creation indicates that the asynchronous task has been accepted. Use the pipeline name to call `ListPipelineRuns` to query the import progress and results.
 * ### Sample OSS creation request
 * ```json
 * {
 *   "pipelineName": "robot_import_example",
 *   "pipeline": {"nodes": []},
 *   "source": {"type": "oss", "oss": {"format": "lerobot", "region": "cn-beijing", "roleArn": "acs:ram::1234567890123456:role/oss-reader", "uri": "oss://example-bucket/robot-datasets/"}},
 *   "sink": {"type": "dataset", "dataset": {"agentSpace": "my-agent-space", "dataset": "robot-import-target"}},
 *   "executePolicy": {"mode": "RunOnce"}
 * }
 * ```
 *
 * @param request CreatePipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePipelineResponse
 */
CreatePipelineResponse Client::createPipelineWithOptions(const string &agentSpace, const CreatePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasExecutePolicy()) {
    body["executePolicy"] = request.getExecutePolicy();
  }

  if (!!request.hasPipeline()) {
    body["pipeline"] = request.getPipeline();
  }

  if (!!request.hasPipelineKind()) {
    body["pipelineKind"] = request.getPipelineKind();
  }

  if (!!request.hasPipelineName()) {
    body["pipelineName"] = request.getPipelineName();
  }

  if (!!request.hasSink()) {
    body["sink"] = request.getSink();
  }

  if (!!request.hasSource()) {
    body["source"] = request.getSource();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreatePipeline"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePipelineResponse>();
}

/**
 * @summary Creates a pipeline. When an OSS data source is used, an import task is asynchronously executed after the pipeline is created.
 *
 * @description ## OSS import
 * - Set `source.type` to `oss`, and specify `format`, `region`, `roleArn`, and `uri` in `source.oss`. Omit `source.inputFields`. For `formatOptions`, you can only omit it or pass an empty object `{}`.
 * - Valid values for `format`: `media` (audio and video), `mcap` (MCAP), and `lerobot` (LeRobot). To import data directly, set `pipeline.nodes` to `[]`. Audio and video (`media`) and MCAP (`mcap`) only support the `where`, `extend`, and `project` row-by-row processing nodes. The `id` of each node must be non-empty and unique within the same pipeline.
 * - Set `sink.type` to `dataset`, and specify an existing dataset in the same agent space by using `sink.dataset`. The destination dataset must contain all output fields, and the field types must be compatible. You can call `PreviewPipeline` to view the output fields first.
 * - Set `executePolicy.mode` to `RunOnce`. You can omit `runOnce`. OSS import ignores time windows. If a time field is passed, the value must be an integer.
 * - The import scope is re-determined upon submission. During formal execution, the service first checks whether the audio, video, and MCAP files exist, are non-empty, and are readable, and then processes each record. A successful preview does not guarantee that the files can be imported.
 * - A successful creation indicates that the asynchronous task has been accepted. Use the pipeline name to call `ListPipelineRuns` to query the import progress and results.
 * ### Sample OSS creation request
 * ```json
 * {
 *   "pipelineName": "robot_import_example",
 *   "pipeline": {"nodes": []},
 *   "source": {"type": "oss", "oss": {"format": "lerobot", "region": "cn-beijing", "roleArn": "acs:ram::1234567890123456:role/oss-reader", "uri": "oss://example-bucket/robot-datasets/"}},
 *   "sink": {"type": "dataset", "dataset": {"agentSpace": "my-agent-space", "dataset": "robot-import-target"}},
 *   "executePolicy": {"mode": "RunOnce"}
 * }
 * ```
 *
 * @param request CreatePipelineRequest
 * @return CreatePipelineResponse
 */
CreatePipelineResponse Client::createPipeline(const string &agentSpace, const CreatePipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createPipelineWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Deletes an AgentSpace.
 *
 * @param request DeleteAgentSpaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAgentSpaceResponse
 */
DeleteAgentSpaceResponse Client::deleteAgentSpaceWithOptions(const string &agentSpace, const DeleteAgentSpaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeleteCmsWorkspace()) {
    query["deleteCmsWorkspace"] = request.getDeleteCmsWorkspace();
  }

  if (!!request.hasDeleteMseNamespace()) {
    query["deleteMseNamespace"] = request.getDeleteMseNamespace();
  }

  if (!!request.hasDeleteSlsProject()) {
    query["deleteSlsProject"] = request.getDeleteSlsProject();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAgentSpace"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAgentSpaceResponse>();
}

/**
 * @summary Deletes an AgentSpace.
 *
 * @param request DeleteAgentSpaceRequest
 * @return DeleteAgentSpaceResponse
 */
DeleteAgentSpaceResponse Client::deleteAgentSpace(const string &agentSpace, const DeleteAgentSpaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAgentSpaceWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Deletes a context store.
 *
 * @param request DeleteContextStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteContextStoreResponse
 */
DeleteContextStoreResponse Client::deleteContextStoreWithOptions(const string &agentSpace, const string &contextStoreName, const DeleteContextStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeleteOutputDataset()) {
    query["deleteOutputDataset"] = request.getDeleteOutputDataset();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteContextStore"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteContextStoreResponse>();
}

/**
 * @summary Deletes a context store.
 *
 * @param request DeleteContextStoreRequest
 * @return DeleteContextStoreResponse
 */
DeleteContextStoreResponse Client::deleteContextStore(const string &agentSpace, const string &contextStoreName, const DeleteContextStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteContextStoreWithOptions(agentSpace, contextStoreName, request, headers, runtime);
}

/**
 * @summary Delete an API key
 *
 * @param request DeleteContextStoreAPIKeyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteContextStoreAPIKeyResponse
 */
DeleteContextStoreAPIKeyResponse Client::deleteContextStoreAPIKeyWithOptions(const string &agentSpace, const string &contextStoreName, const string &name, const DeleteContextStoreAPIKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteContextStoreAPIKey"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName) , "/apikey/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteContextStoreAPIKeyResponse>();
}

/**
 * @summary Delete an API key
 *
 * @param request DeleteContextStoreAPIKeyRequest
 * @return DeleteContextStoreAPIKeyResponse
 */
DeleteContextStoreAPIKeyResponse Client::deleteContextStoreAPIKey(const string &agentSpace, const string &contextStoreName, const string &name, const DeleteContextStoreAPIKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteContextStoreAPIKeyWithOptions(agentSpace, contextStoreName, name, request, headers, runtime);
}

/**
 * @summary Deletes a dataset.
 *
 * @param request DeleteDatasetRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDatasetResponse
 */
DeleteDatasetResponse Client::deleteDatasetWithOptions(const string &agentSpace, const string &datasetName, const DeleteDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDataset"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/dataset/" , Darabonba::Encode::Encoder::percentEncode(datasetName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDatasetResponse>();
}

/**
 * @summary Deletes a dataset.
 *
 * @param request DeleteDatasetRequest
 * @return DeleteDatasetResponse
 */
DeleteDatasetResponse Client::deleteDataset(const string &agentSpace, const string &datasetName, const DeleteDatasetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDatasetWithOptions(agentSpace, datasetName, request, headers, runtime);
}

/**
 * @summary Deletes a historical version of a dataset in a specified agent space. After the deletion, the version no longer appears in the list returned by ListDatasetVersions. This operation does not delete the dataset itself, current data, or other historical versions.
 *
 * @param request DeleteDatasetVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDatasetVersionResponse
 */
DeleteDatasetVersionResponse Client::deleteDatasetVersionWithOptions(const string &agentSpace, const string &datasetName, const string &version, const DeleteDatasetVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDatasetVersion"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/dataset/" , Darabonba::Encode::Encoder::percentEncode(datasetName) , "/version/" , Darabonba::Encode::Encoder::percentEncode(version))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDatasetVersionResponse>();
}

/**
 * @summary Deletes a historical version of a dataset in a specified agent space. After the deletion, the version no longer appears in the list returned by ListDatasetVersions. This operation does not delete the dataset itself, current data, or other historical versions.
 *
 * @param request DeleteDatasetVersionRequest
 * @return DeleteDatasetVersionResponse
 */
DeleteDatasetVersionResponse Client::deleteDatasetVersion(const string &agentSpace, const string &datasetName, const string &version, const DeleteDatasetVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDatasetVersionWithOptions(agentSpace, datasetName, version, request, headers, runtime);
}

/**
 * @summary Deletes an evaluation run.
 *
 * @param request DeleteEvaluationRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEvaluationRunResponse
 */
DeleteEvaluationRunResponse Client::deleteEvaluationRunWithOptions(const string &agentSpace, const string &taskId, const string &runId, const DeleteEvaluationRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteEvaluationRun"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluation-task/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/" , Darabonba::Encode::Encoder::percentEncode(taskId) , "/run/" , Darabonba::Encode::Encoder::percentEncode(runId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEvaluationRunResponse>();
}

/**
 * @summary Deletes an evaluation run.
 *
 * @param request DeleteEvaluationRunRequest
 * @return DeleteEvaluationRunResponse
 */
DeleteEvaluationRunResponse Client::deleteEvaluationRun(const string &agentSpace, const string &taskId, const string &runId, const DeleteEvaluationRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteEvaluationRunWithOptions(agentSpace, taskId, runId, request, headers, runtime);
}

/**
 * @summary Deletes an evaluation task.
 *
 * @param request DeleteEvaluationTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEvaluationTaskResponse
 */
DeleteEvaluationTaskResponse Client::deleteEvaluationTaskWithOptions(const string &agentSpace, const string &taskId, const DeleteEvaluationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteEvaluationTask"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluation-task/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEvaluationTaskResponse>();
}

/**
 * @summary Deletes an evaluation task.
 *
 * @param request DeleteEvaluationTaskRequest
 * @return DeleteEvaluationTaskResponse
 */
DeleteEvaluationTaskResponse Client::deleteEvaluationTask(const string &agentSpace, const string &taskId, const DeleteEvaluationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteEvaluationTaskWithOptions(agentSpace, taskId, request, headers, runtime);
}

/**
 * @summary Deletes an evaluator.
 *
 * @param request DeleteEvaluatorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEvaluatorResponse
 */
DeleteEvaluatorResponse Client::deleteEvaluatorWithOptions(const string &agentSpace, const string &name, const DeleteEvaluatorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasVersion()) {
    query["version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteEvaluator"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluators/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEvaluatorResponse>();
}

/**
 * @summary Deletes an evaluator.
 *
 * @param request DeleteEvaluatorRequest
 * @return DeleteEvaluatorResponse
 */
DeleteEvaluatorResponse Client::deleteEvaluator(const string &agentSpace, const string &name, const DeleteEvaluatorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteEvaluatorWithOptions(agentSpace, name, request, headers, runtime);
}

/**
 * @summary Deletes an evaluator skill.
 *
 * @param request DeleteEvaluatorSkillRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEvaluatorSkillResponse
 */
DeleteEvaluatorSkillResponse Client::deleteEvaluatorSkillWithOptions(const string &name, const string &skillName, const DeleteEvaluatorSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentSpace()) {
    query["agentSpace"] = request.getAgentSpace();
  }

  if (!!request.hasEvaluatorVersion()) {
    query["evaluatorVersion"] = request.getEvaluatorVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteEvaluatorSkill"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluator/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skill/" , Darabonba::Encode::Encoder::percentEncode(skillName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEvaluatorSkillResponse>();
}

/**
 * @summary Deletes an evaluator skill.
 *
 * @param request DeleteEvaluatorSkillRequest
 * @return DeleteEvaluatorSkillResponse
 */
DeleteEvaluatorSkillResponse Client::deleteEvaluatorSkill(const string &name, const string &skillName, const DeleteEvaluatorSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteEvaluatorSkillWithOptions(name, skillName, request, headers, runtime);
}

/**
 * @summary Deletes an experiment plan.
 *
 * @description Calls DeleteExperimentPlan to delete a specified experiment plan. After deletion, no new executions can be initiated based on this plan. Existing experiment records can still be queried.
 *
 * @param request DeleteExperimentPlanRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteExperimentPlanResponse
 */
DeleteExperimentPlanResponse Client::deleteExperimentPlanWithOptions(const string &agentSpace, const string &planId, const DeleteExperimentPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteExperimentPlan"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experiments/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/plans/" , Darabonba::Encode::Encoder::percentEncode(planId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteExperimentPlanResponse>();
}

/**
 * @summary Deletes an experiment plan.
 *
 * @description Calls DeleteExperimentPlan to delete a specified experiment plan. After deletion, no new executions can be initiated based on this plan. Existing experiment records can still be queried.
 *
 * @param request DeleteExperimentPlanRequest
 * @return DeleteExperimentPlanResponse
 */
DeleteExperimentPlanResponse Client::deleteExperimentPlan(const string &agentSpace, const string &planId, const DeleteExperimentPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteExperimentPlanWithOptions(agentSpace, planId, request, headers, runtime);
}

/**
 * @summary Deletes an experiment record.
 *
 * @description Calls DeleteExperimentRun to delete a specified experiment run record. Deleting a record does not delete the experiment plan to which it belongs.
 *
 * @param request DeleteExperimentRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteExperimentRunResponse
 */
DeleteExperimentRunResponse Client::deleteExperimentRunWithOptions(const string &agentSpace, const string &recordId, const DeleteExperimentRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteExperimentRun"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experimentruns/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/records/" , Darabonba::Encode::Encoder::percentEncode(recordId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteExperimentRunResponse>();
}

/**
 * @summary Deletes an experiment record.
 *
 * @description Calls DeleteExperimentRun to delete a specified experiment run record. Deleting a record does not delete the experiment plan to which it belongs.
 *
 * @param request DeleteExperimentRunRequest
 * @return DeleteExperimentRunResponse
 */
DeleteExperimentRunResponse Client::deleteExperimentRun(const string &agentSpace, const string &recordId, const DeleteExperimentRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteExperimentRunWithOptions(agentSpace, recordId, request, headers, runtime);
}

/**
 * @summary Deletes a gym.
 *
 * @param request DeleteGymRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteGymResponse
 */
DeleteGymResponse Client::deleteGymWithOptions(const string &agentSpace, const string &gymId, const DeleteGymRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasForce()) {
    query["force"] = request.getForce();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGym"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/gyms/" , Darabonba::Encode::Encoder::percentEncode(gymId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGymResponse>();
}

/**
 * @summary Deletes a gym.
 *
 * @param request DeleteGymRequest
 * @return DeleteGymResponse
 */
DeleteGymResponse Client::deleteGym(const string &agentSpace, const string &gymId, const DeleteGymRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteGymWithOptions(agentSpace, gymId, request, headers, runtime);
}

/**
 * @summary Deletes an optimization project.
 *
 * @description Deletes a project and its self-managed exclusive nodes by name. By default, self-managed exclusive datasets are also deleted. External or shared resources are retained. If a project with the same name is recreated, subsequent requests apply to the new project. Returns deleted=true even if the project is already deleted or does not exist. Returns 404 AgentSpaceNotExist if the AgentSpace does not exist. Returns 409 OptimizationProjectConflict if a resource status conflict occurs, or 409 AgentSpaceOperationInProgress if the AgentSpace is processing other resource operations. The error response includes requestId, code, and message.
 *
 * @param request DeleteOptimizationProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteOptimizationProjectResponse
 */
DeleteOptimizationProjectResponse Client::deleteOptimizationProjectWithOptions(const string &agentSpace, const string &projectName, const DeleteOptimizationProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRetainData()) {
    query["retainData"] = request.getRetainData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteOptimizationProject"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/optimizationprojects/" , Darabonba::Encode::Encoder::percentEncode(projectName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteOptimizationProjectResponse>();
}

/**
 * @summary Deletes an optimization project.
 *
 * @description Deletes a project and its self-managed exclusive nodes by name. By default, self-managed exclusive datasets are also deleted. External or shared resources are retained. If a project with the same name is recreated, subsequent requests apply to the new project. Returns deleted=true even if the project is already deleted or does not exist. Returns 404 AgentSpaceNotExist if the AgentSpace does not exist. Returns 409 OptimizationProjectConflict if a resource status conflict occurs, or 409 AgentSpaceOperationInProgress if the AgentSpace is processing other resource operations. The error response includes requestId, code, and message.
 *
 * @param request DeleteOptimizationProjectRequest
 * @return DeleteOptimizationProjectResponse
 */
DeleteOptimizationProjectResponse Client::deleteOptimizationProject(const string &agentSpace, const string &projectName, const DeleteOptimizationProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteOptimizationProjectWithOptions(agentSpace, projectName, request, headers, runtime);
}

/**
 * @summary Deletes an optimization task in a specified AgentSpace.
 *
 * @param request DeleteOptimizeTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteOptimizeTaskResponse
 */
DeleteOptimizeTaskResponse Client::deleteOptimizeTaskWithOptions(const string &agentSpace, const string &optimizeTaskName, const DeleteOptimizeTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteOptimizeTask"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/optimizetasks/" , Darabonba::Encode::Encoder::percentEncode(optimizeTaskName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteOptimizeTaskResponse>();
}

/**
 * @summary Deletes an optimization task in a specified AgentSpace.
 *
 * @param request DeleteOptimizeTaskRequest
 * @return DeleteOptimizeTaskResponse
 */
DeleteOptimizeTaskResponse Client::deleteOptimizeTask(const string &agentSpace, const string &optimizeTaskName, const DeleteOptimizeTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteOptimizeTaskWithOptions(agentSpace, optimizeTaskName, request, headers, runtime);
}

/**
 * @summary Deletes a pipeline.
 *
 * @param request DeletePipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePipelineResponse
 */
DeletePipelineResponse Client::deletePipelineWithOptions(const string &agentSpace, const string &pipelineName, const DeletePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePipeline"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePipelineResponse>();
}

/**
 * @summary Deletes a pipeline.
 *
 * @param request DeletePipelineRequest
 * @return DeletePipelineResponse
 */
DeletePipelineResponse Client::deletePipeline(const string &agentSpace, const string &pipelineName, const DeletePipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deletePipelineWithOptions(agentSpace, pipelineName, request, headers, runtime);
}

/**
 * @summary Deletes a historical user pipeline draft.
 *
 * @description Deletes a single draft or published snapshot of a specified AgentSpace by draft ID. If the draft does not exist, the operation still returns a success response, and the deleted field indicates whether a record was actually deleted.
 *
 * @param request DeletePipelineDraftRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePipelineDraftResponse
 */
DeletePipelineDraftResponse Client::deletePipelineDraftWithOptions(const string &agentSpace, const string &draftId, const DeletePipelineDraftRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePipelineDraft"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline-drafts/" , Darabonba::Encode::Encoder::percentEncode(draftId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePipelineDraftResponse>();
}

/**
 * @summary Deletes a historical user pipeline draft.
 *
 * @description Deletes a single draft or published snapshot of a specified AgentSpace by draft ID. If the draft does not exist, the operation still returns a success response, and the deleted field indicates whether a record was actually deleted.
 *
 * @param request DeletePipelineDraftRequest
 * @return DeletePipelineDraftResponse
 */
DeletePipelineDraftResponse Client::deletePipelineDraft(const string &agentSpace, const string &draftId, const DeletePipelineDraftRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deletePipelineDraftWithOptions(agentSpace, draftId, request, headers, runtime);
}

/**
 * @summary Queries regions.
 *
 * @param request DescribeRegionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegionsWithOptions(const DescribeRegionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLanguage()) {
    query["language"] = request.getLanguage();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRegions"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/regions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRegionsResponse>();
}

/**
 * @summary Queries regions.
 *
 * @param request DescribeRegionsRequest
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegions(const DescribeRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeRegionsWithOptions(request, headers, runtime);
}

/**
 * @summary Executes a query statement.
 *
 * @description Calls CreateEvaluationTask to create an evaluation task in a specified AgentSpace. The server validates AgentSpace permissions, initializes evaluation result storage, checks task name uniqueness, and asynchronously creates and executes an EvaluationRun based on `taskMode` and `runStrategies`.
 * This operation is applicable to running built-in or custom evaluators on Trace, Dataset, or SLS Log data. It supports two execution strategies: historical backfill and continuous evaluation.
 *
 * @param request ExecuteQueryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExecuteQueryResponse
 */
ExecuteQueryResponse Client::executeQueryWithOptions(const string &agentSpace, const string &datasetName, const ExecuteQueryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAnnotationFilter()) {
    body["annotationFilter"] = request.getAnnotationFilter();
  }

  if (!!request.hasFrom()) {
    body["from"] = request.getFrom();
  }

  if (!!request.hasLength()) {
    body["length"] = request.getLength();
  }

  if (!!request.hasMaxOutputLength()) {
    body["maxOutputLength"] = request.getMaxOutputLength();
  }

  if (!!request.hasOffset()) {
    body["offset"] = request.getOffset();
  }

  if (!!request.hasQuery()) {
    body["query"] = request.getQuery();
  }

  if (!!request.hasTo()) {
    body["to"] = request.getTo();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  if (!!request.hasVersion()) {
    body["version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ExecuteQuery"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/dataset/" , Darabonba::Encode::Encoder::percentEncode(datasetName) , "/query")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExecuteQueryResponse>();
}

/**
 * @summary Executes a query statement.
 *
 * @description Calls CreateEvaluationTask to create an evaluation task in a specified AgentSpace. The server validates AgentSpace permissions, initializes evaluation result storage, checks task name uniqueness, and asynchronously creates and executes an EvaluationRun based on `taskMode` and `runStrategies`.
 * This operation is applicable to running built-in or custom evaluators on Trace, Dataset, or SLS Log data. It supports two execution strategies: historical backfill and continuous evaluation.
 *
 * @param request ExecuteQueryRequest
 * @return ExecuteQueryResponse
 */
ExecuteQueryResponse Client::executeQuery(const string &agentSpace, const string &datasetName, const ExecuteQueryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return executeQueryWithOptions(agentSpace, datasetName, request, headers, runtime);
}

/**
 * @summary Queries an AgentSpace.
 *
 * @param request GetAgentSpaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentSpaceResponse
 */
GetAgentSpaceResponse Client::getAgentSpaceWithOptions(const string &agentSpace, const GetAgentSpaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentSpace"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentSpaceResponse>();
}

/**
 * @summary Queries an AgentSpace.
 *
 * @param request GetAgentSpaceRequest
 * @return GetAgentSpaceResponse
 */
GetAgentSpaceResponse Client::getAgentSpace(const string &agentSpace, const GetAgentSpaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentSpaceWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Queries whether an audit conversion object is selected.
 *
 * @description ## Request description
 * - GET /agentspace/{agentSpace}/audit/sources/{type}/{instanceID} contains only three required path parameters. It does not include a JSON request body or query parameters.
 * - Isolates data by the complete tenant key consisting of user_id, agent_space, and region_id. The agentSpace parameter is obtained from the path. The user ID and region are obtained from the trusted identity headers of the gateway. The region header is X-Acs-System-Region-Id and cannot be overridden by the request body or query parameters. The service verifies the access permissions and region matching for the AgentSpace.
 * - Reads only the conversion list of the corresponding type. It does not create audit configurations or check whether the conversion object is online or the conversion task is healthy.
 * - An HTTP 200 response returns the id and selected fields, excluding requestId. If the object is not selected or the current AgentSpace does not have an audit configuration, selected is set to false instead of returning a 404 error.
 * - An error response is an ErrorResponse object that includes requestId (the value of the request ID header, which may be an empty string if missing), code, and message. Error HTTP status codes and response bodies are passed through as-is from the backend.
 *
 * @param request GetAuditConversionSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAuditConversionSourceResponse
 */
GetAuditConversionSourceResponse Client::getAuditConversionSourceWithOptions(const string &agentSpace, const string &type, const string &instanceID, const GetAuditConversionSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAuditConversionSource"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/audit/sources/" , Darabonba::Encode::Encoder::percentEncode(type) , "/" , Darabonba::Encode::Encoder::percentEncode(instanceID))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAuditConversionSourceResponse>();
}

/**
 * @summary Queries whether an audit conversion object is selected.
 *
 * @description ## Request description
 * - GET /agentspace/{agentSpace}/audit/sources/{type}/{instanceID} contains only three required path parameters. It does not include a JSON request body or query parameters.
 * - Isolates data by the complete tenant key consisting of user_id, agent_space, and region_id. The agentSpace parameter is obtained from the path. The user ID and region are obtained from the trusted identity headers of the gateway. The region header is X-Acs-System-Region-Id and cannot be overridden by the request body or query parameters. The service verifies the access permissions and region matching for the AgentSpace.
 * - Reads only the conversion list of the corresponding type. It does not create audit configurations or check whether the conversion object is online or the conversion task is healthy.
 * - An HTTP 200 response returns the id and selected fields, excluding requestId. If the object is not selected or the current AgentSpace does not have an audit configuration, selected is set to false instead of returning a 404 error.
 * - An error response is an ErrorResponse object that includes requestId (the value of the request ID header, which may be an empty string if missing), code, and message. Error HTTP status codes and response bodies are passed through as-is from the backend.
 *
 * @param request GetAuditConversionSourceRequest
 * @return GetAuditConversionSourceResponse
 */
GetAuditConversionSourceResponse Client::getAuditConversionSource(const string &agentSpace, const string &type, const string &instanceID, const GetAuditConversionSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAuditConversionSourceWithOptions(agentSpace, type, instanceID, request, headers, runtime);
}

/**
 * @summary Queries the context store.
 *
 * @param request GetContextStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetContextStoreResponse
 */
GetContextStoreResponse Client::getContextStoreWithOptions(const string &agentSpace, const string &contextStoreName, const GetContextStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetContextStore"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetContextStoreResponse>();
}

/**
 * @summary Queries the context store.
 *
 * @param request GetContextStoreRequest
 * @return GetContextStoreResponse
 */
GetContextStoreResponse Client::getContextStore(const string &agentSpace, const string &contextStoreName, const GetContextStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getContextStoreWithOptions(agentSpace, contextStoreName, request, headers, runtime);
}

/**
 * @summary Retrieves an API key.
 *
 * @param request GetContextStoreAPIKeyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetContextStoreAPIKeyResponse
 */
GetContextStoreAPIKeyResponse Client::getContextStoreAPIKeyWithOptions(const string &agentSpace, const string &contextStoreName, const string &name, const GetContextStoreAPIKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetContextStoreAPIKey"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName) , "/apikey/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetContextStoreAPIKeyResponse>();
}

/**
 * @summary Retrieves an API key.
 *
 * @param request GetContextStoreAPIKeyRequest
 * @return GetContextStoreAPIKeyResponse
 */
GetContextStoreAPIKeyResponse Client::getContextStoreAPIKey(const string &agentSpace, const string &contextStoreName, const string &name, const GetContextStoreAPIKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getContextStoreAPIKeyWithOptions(agentSpace, contextStoreName, name, request, headers, runtime);
}

/**
 * @summary Queries the description, field structure, labels, and favorite status of a dataset.
 *
 * @description If no version is specified, this operation queries the current dataset. If a created version number is provided, it queries the corresponding historical version. You can obtain the version list by calling ListDatasetVersions. The returned schema describes the field structure of the dataset. To read the data content, call ExecuteQuery.
 *
 * @param request GetDatasetRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDatasetResponse
 */
GetDatasetResponse Client::getDatasetWithOptions(const string &agentSpace, const string &datasetName, const GetDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasVersion()) {
    query["version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDataset"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/dataset/" , Darabonba::Encode::Encoder::percentEncode(datasetName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDatasetResponse>();
}

/**
 * @summary Queries the description, field structure, labels, and favorite status of a dataset.
 *
 * @description If no version is specified, this operation queries the current dataset. If a created version number is provided, it queries the corresponding historical version. You can obtain the version list by calling ListDatasetVersions. The returned schema describes the field structure of the dataset. To read the data content, call ExecuteQuery.
 *
 * @param request GetDatasetRequest
 * @return GetDatasetResponse
 */
GetDatasetResponse Client::getDataset(const string &agentSpace, const string &datasetName, const GetDatasetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDatasetWithOptions(agentSpace, datasetName, request, headers, runtime);
}

/**
 * @summary Retrieves the details of an evaluation run.
 *
 * @param request GetEvaluationRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEvaluationRunResponse
 */
GetEvaluationRunResponse Client::getEvaluationRunWithOptions(const string &agentSpace, const string &taskId, const string &runId, const GetEvaluationRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetEvaluationRun"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluation-task/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/" , Darabonba::Encode::Encoder::percentEncode(taskId) , "/run/" , Darabonba::Encode::Encoder::percentEncode(runId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEvaluationRunResponse>();
}

/**
 * @summary Retrieves the details of an evaluation run.
 *
 * @param request GetEvaluationRunRequest
 * @return GetEvaluationRunResponse
 */
GetEvaluationRunResponse Client::getEvaluationRun(const string &agentSpace, const string &taskId, const string &runId, const GetEvaluationRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getEvaluationRunWithOptions(agentSpace, taskId, runId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of an evaluation task.
 *
 * @param request GetEvaluationTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEvaluationTaskResponse
 */
GetEvaluationTaskResponse Client::getEvaluationTaskWithOptions(const string &agentSpace, const string &taskId, const GetEvaluationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetEvaluationTask"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluation-task/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEvaluationTaskResponse>();
}

/**
 * @summary Retrieves the details of an evaluation task.
 *
 * @param request GetEvaluationTaskRequest
 * @return GetEvaluationTaskResponse
 */
GetEvaluationTaskResponse Client::getEvaluationTask(const string &agentSpace, const string &taskId, const GetEvaluationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getEvaluationTaskWithOptions(agentSpace, taskId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of an evaluator.
 *
 * @param request GetEvaluatorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEvaluatorResponse
 */
GetEvaluatorResponse Client::getEvaluatorWithOptions(const string &agentSpace, const string &name, const GetEvaluatorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasVersion()) {
    query["version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetEvaluator"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluators/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEvaluatorResponse>();
}

/**
 * @summary Retrieves the details of an evaluator.
 *
 * @param request GetEvaluatorRequest
 * @return GetEvaluatorResponse
 */
GetEvaluatorResponse Client::getEvaluator(const string &agentSpace, const string &name, const GetEvaluatorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getEvaluatorWithOptions(agentSpace, name, request, headers, runtime);
}

/**
 * @summary Retrieves the details of an evaluator skill.
 *
 * @param request GetEvaluatorSkillRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEvaluatorSkillResponse
 */
GetEvaluatorSkillResponse Client::getEvaluatorSkillWithOptions(const string &name, const string &skillName, const GetEvaluatorSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentSpace()) {
    query["agentSpace"] = request.getAgentSpace();
  }

  if (!!request.hasEvaluatorVersion()) {
    query["evaluatorVersion"] = request.getEvaluatorVersion();
  }

  if (!!request.hasVersion()) {
    query["version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetEvaluatorSkill"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluator/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skill/" , Darabonba::Encode::Encoder::percentEncode(skillName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEvaluatorSkillResponse>();
}

/**
 * @summary Retrieves the details of an evaluator skill.
 *
 * @param request GetEvaluatorSkillRequest
 * @return GetEvaluatorSkillResponse
 */
GetEvaluatorSkillResponse Client::getEvaluatorSkill(const string &name, const string &skillName, const GetEvaluatorSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getEvaluatorSkillWithOptions(name, skillName, request, headers, runtime);
}

/**
 * @summary Queries an experiment plan.
 *
 * @description Retrieves the complete configuration of a specified experiment plan, including experiment groups, data sources, evaluators, and timestamps.
 *
 * @param request GetExperimentPlanRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetExperimentPlanResponse
 */
GetExperimentPlanResponse Client::getExperimentPlanWithOptions(const string &agentSpace, const string &planId, const GetExperimentPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetExperimentPlan"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experiments/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/plans/" , Darabonba::Encode::Encoder::percentEncode(planId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetExperimentPlanResponse>();
}

/**
 * @summary Queries an experiment plan.
 *
 * @description Retrieves the complete configuration of a specified experiment plan, including experiment groups, data sources, evaluators, and timestamps.
 *
 * @param request GetExperimentPlanRequest
 * @return GetExperimentPlanResponse
 */
GetExperimentPlanResponse Client::getExperimentPlan(const string &agentSpace, const string &planId, const GetExperimentPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getExperimentPlanWithOptions(agentSpace, planId, request, headers, runtime);
}

/**
 * @summary Queries the details of an experiment run.
 *
 * @description Calls GetExperimentRun to query the details of an experiment run, including the status, progress, configuration snapshot, and associated evaluation task ID.
 *
 * @param request GetExperimentRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetExperimentRunResponse
 */
GetExperimentRunResponse Client::getExperimentRunWithOptions(const string &agentSpace, const string &recordId, const GetExperimentRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetExperimentRun"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experimentruns/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/records/" , Darabonba::Encode::Encoder::percentEncode(recordId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetExperimentRunResponse>();
}

/**
 * @summary Queries the details of an experiment run.
 *
 * @description Calls GetExperimentRun to query the details of an experiment run, including the status, progress, configuration snapshot, and associated evaluation task ID.
 *
 * @param request GetExperimentRunRequest
 * @return GetExperimentRunResponse
 */
GetExperimentRunResponse Client::getExperimentRun(const string &agentSpace, const string &recordId, const GetExperimentRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getExperimentRunWithOptions(agentSpace, recordId, request, headers, runtime);
}

/**
 * @summary Queries the details of a gym.
 *
 * @param request GetGymRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGymResponse
 */
GetGymResponse Client::getGymWithOptions(const string &agentSpace, const string &gymId, const GetGymRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIncludeAssets()) {
    query["includeAssets"] = request.getIncludeAssets();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGym"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/gyms/" , Darabonba::Encode::Encoder::percentEncode(gymId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGymResponse>();
}

/**
 * @summary Queries the details of a gym.
 *
 * @param request GetGymRequest
 * @return GetGymResponse
 */
GetGymResponse Client::getGym(const string &agentSpace, const string &gymId, const GetGymRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getGymWithOptions(agentSpace, gymId, request, headers, runtime);
}

/**
 * @summary Queries the Loopie agent of the current Alibaba Cloud account by business name.
 *
 * @description Currently, the `name` parameter is fixed to `agentloop_bot`. Call `CreateLoopieAgent` to initialize the agent before the first use.
 *
 * @param request GetLoopieAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLoopieAgentResponse
 */
GetLoopieAgentResponse Client::getLoopieAgentWithOptions(const string &name, const GetLoopieAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLoopieAgent"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agents/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLoopieAgentResponse>();
}

/**
 * @summary Queries the Loopie agent of the current Alibaba Cloud account by business name.
 *
 * @description Currently, the `name` parameter is fixed to `agentloop_bot`. Call `CreateLoopieAgent` to initialize the agent before the first use.
 *
 * @param request GetLoopieAgentRequest
 * @return GetLoopieAgentResponse
 */
GetLoopieAgentResponse Client::getLoopieAgent(const string &name, const GetLoopieAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getLoopieAgentWithOptions(name, request, headers, runtime);
}

/**
 * @summary Generates a temporary download URL for a specified Loopie artifact file.
 *
 * @description Use the download URL before the returned `expire` time. The `artifactPath` must point to a specific file and cannot end with a slash (`/`). The URL contains signature information. Do not write it to logs or forward it to unauthorized personnel. If the URL expires, you can request a new one.
 *
 * @param request GetLoopieArtifactDownloadUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLoopieArtifactDownloadUrlResponse
 */
GetLoopieArtifactDownloadUrlResponse Client::getLoopieArtifactDownloadUrlWithOptions(const GetLoopieArtifactDownloadUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasArtifactPath()) {
    query["artifactPath"] = request.getArtifactPath();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLoopieArtifactDownloadUrl"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/artifact/downloadUrl")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLoopieArtifactDownloadUrlResponse>();
}

/**
 * @summary Generates a temporary download URL for a specified Loopie artifact file.
 *
 * @description Use the download URL before the returned `expire` time. The `artifactPath` must point to a specific file and cannot end with a slash (`/`). The URL contains signature information. Do not write it to logs or forward it to unauthorized personnel. If the URL expires, you can request a new one.
 *
 * @param request GetLoopieArtifactDownloadUrlRequest
 * @return GetLoopieArtifactDownloadUrlResponse
 */
GetLoopieArtifactDownloadUrlResponse Client::getLoopieArtifactDownloadUrl(const GetLoopieArtifactDownloadUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getLoopieArtifactDownloadUrlWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the title, status, and context of a Loopie thread based on the thread ID.
 *
 * @description Obtain the threadId from CreateLoopieThread or ListLoopieThreads. To read historical messages, call GetLoopieThreadData.
 *
 * @param request GetLoopieThreadRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLoopieThreadResponse
 */
GetLoopieThreadResponse Client::getLoopieThreadWithOptions(const string &name, const string &threadId, const GetLoopieThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLoopieThread"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agents/" , Darabonba::Encode::Encoder::percentEncode(name) , "/threads/" , Darabonba::Encode::Encoder::percentEncode(threadId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLoopieThreadResponse>();
}

/**
 * @summary Queries the title, status, and context of a Loopie thread based on the thread ID.
 *
 * @description Obtain the threadId from CreateLoopieThread or ListLoopieThreads. To read historical messages, call GetLoopieThreadData.
 *
 * @param request GetLoopieThreadRequest
 * @return GetLoopieThreadResponse
 */
GetLoopieThreadResponse Client::getLoopieThread(const string &name, const string &threadId, const GetLoopieThreadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getLoopieThreadWithOptions(name, threadId, request, headers, runtime);
}

/**
 * @summary Queries the historical messages of a Loopie session by session ID by using paging.
 *
 * @description Use the `threadId` returned by `CreateLoopieThread` or `ListLoopieThreads`. Omit `nextToken` in the first request. If a non-empty `nextToken` is returned, use it to query the next page of the same session. The structure of a single message is consistent with the `CreateChat` response. The text of a user\\"s historical message may start with the `<entry_context>...</entry_context>` system context tag, which can be stripped during display as needed.
 *
 * @param request GetLoopieThreadDataRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLoopieThreadDataResponse
 */
GetLoopieThreadDataResponse Client::getLoopieThreadDataWithOptions(const string &name, const string &threadId, const GetLoopieThreadDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLoopieThreadData"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agents/" , Darabonba::Encode::Encoder::percentEncode(name) , "/threads/" , Darabonba::Encode::Encoder::percentEncode(threadId) , "/data")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLoopieThreadDataResponse>();
}

/**
 * @summary Queries the historical messages of a Loopie session by session ID by using paging.
 *
 * @description Use the `threadId` returned by `CreateLoopieThread` or `ListLoopieThreads`. Omit `nextToken` in the first request. If a non-empty `nextToken` is returned, use it to query the next page of the same session. The structure of a single message is consistent with the `CreateChat` response. The text of a user\\"s historical message may start with the `<entry_context>...</entry_context>` system context tag, which can be stripped during display as needed.
 *
 * @param request GetLoopieThreadDataRequest
 * @return GetLoopieThreadDataResponse
 */
GetLoopieThreadDataResponse Client::getLoopieThreadData(const string &name, const string &threadId, const GetLoopieThreadDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getLoopieThreadDataWithOptions(name, threadId, request, headers, runtime);
}

/**
 * @summary Queries an optimization project.
 *
 * @description Queries a specified optimization project and its associated datasets, nodes, and evaluation configurations. If the workspace or project does not exist, the system returns a 404 AgentSpaceNotExist or 404 OptimizationProjectNotExist error, respectively. The error response includes the requestId, code, and message.
 *
 * @param request GetOptimizationProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOptimizationProjectResponse
 */
GetOptimizationProjectResponse Client::getOptimizationProjectWithOptions(const string &agentSpace, const string &projectName, const GetOptimizationProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOptimizationProject"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/optimizationprojects/" , Darabonba::Encode::Encoder::percentEncode(projectName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOptimizationProjectResponse>();
}

/**
 * @summary Queries an optimization project.
 *
 * @description Queries a specified optimization project and its associated datasets, nodes, and evaluation configurations. If the workspace or project does not exist, the system returns a 404 AgentSpaceNotExist or 404 OptimizationProjectNotExist error, respectively. The error response includes the requestId, code, and message.
 *
 * @param request GetOptimizationProjectRequest
 * @return GetOptimizationProjectResponse
 */
GetOptimizationProjectResponse Client::getOptimizationProject(const string &agentSpace, const string &projectName, const GetOptimizationProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getOptimizationProjectWithOptions(agentSpace, projectName, request, headers, runtime);
}

/**
 * @summary Queries the status, errors, execution progress, type-related results, and artifact references of a specified run.
 *
 * @param request GetOptimizeRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOptimizeRunResponse
 */
GetOptimizeRunResponse Client::getOptimizeRunWithOptions(const string &agentSpace, const string &optimizeTaskName, const string &optimizeRunId, const GetOptimizeRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOptimizeRun"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/optimizetasks/" , Darabonba::Encode::Encoder::percentEncode(optimizeTaskName) , "/runs/" , Darabonba::Encode::Encoder::percentEncode(optimizeRunId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOptimizeRunResponse>();
}

/**
 * @summary Queries the status, errors, execution progress, type-related results, and artifact references of a specified run.
 *
 * @param request GetOptimizeRunRequest
 * @return GetOptimizeRunResponse
 */
GetOptimizeRunResponse Client::getOptimizeRun(const string &agentSpace, const string &optimizeTaskName, const string &optimizeRunId, const GetOptimizeRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getOptimizeRunWithOptions(agentSpace, optimizeTaskName, optimizeRunId, request, headers, runtime);
}

/**
 * @summary Queries the type, status, configuration, and scheduling checkpoint of a specified optimization task.
 *
 * @param request GetOptimizeTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOptimizeTaskResponse
 */
GetOptimizeTaskResponse Client::getOptimizeTaskWithOptions(const string &agentSpace, const string &optimizeTaskName, const GetOptimizeTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOptimizeTask"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/optimizetasks/" , Darabonba::Encode::Encoder::percentEncode(optimizeTaskName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOptimizeTaskResponse>();
}

/**
 * @summary Queries the type, status, configuration, and scheduling checkpoint of a specified optimization task.
 *
 * @param request GetOptimizeTaskRequest
 * @return GetOptimizeTaskResponse
 */
GetOptimizeTaskResponse Client::getOptimizeTask(const string &agentSpace, const string &optimizeTaskName, const GetOptimizeTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getOptimizeTaskWithOptions(agentSpace, optimizeTaskName, request, headers, runtime);
}

/**
 * @summary Queries a pipeline.
 *
 * @param request GetPipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPipelineResponse
 */
GetPipelineResponse Client::getPipelineWithOptions(const string &agentSpace, const string &pipelineName, const GetPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPipeline"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPipelineResponse>();
}

/**
 * @summary Queries a pipeline.
 *
 * @param request GetPipelineRequest
 * @return GetPipelineResponse
 */
GetPipelineResponse Client::getPipeline(const string &agentSpace, const string &pipelineName, const GetPipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPipelineWithOptions(agentSpace, pipelineName, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a single pipeline draft, including the full payload.
 *
 * @description Queries a single draft or published snapshot in a specified AgentSpace by draft ID, and returns the summary and full draft content. Returns a 404 error if the draft does not exist.
 *
 * @param request GetPipelineDraftRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPipelineDraftResponse
 */
GetPipelineDraftResponse Client::getPipelineDraftWithOptions(const string &agentSpace, const string &draftId, const GetPipelineDraftRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPipelineDraft"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline-drafts/" , Darabonba::Encode::Encoder::percentEncode(draftId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPipelineDraftResponse>();
}

/**
 * @summary Retrieves the details of a single pipeline draft, including the full payload.
 *
 * @description Queries a single draft or published snapshot in a specified AgentSpace by draft ID, and returns the summary and full draft content. Returns a 404 error if the draft does not exist.
 *
 * @param request GetPipelineDraftRequest
 * @return GetPipelineDraftResponse
 */
GetPipelineDraftResponse Client::getPipelineDraft(const string &agentSpace, const string &draftId, const GetPipelineDraftRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPipelineDraftWithOptions(agentSpace, draftId, request, headers, runtime);
}

/**
 * @summary Queries the details of a single run, including the data window, execute status, retry information, run statistics, and error message of the fault.
 *
 * @description Invoke GetPipelineRun to query the details of a single pipeline run, including the data window, execute status, retry information, run statistics, and error message of the fault.
 * - For OSS imports, use `status` to query the run status, and use `work_total`, `work_success`, `work_failed`, and `work_skipped` under `stats` to view the processed row counts and results.
 * - When an import fails, check `errorCode` and `errorMessage`. The `errorMessage` can contain the package path or object path, the cause, and up to three failure examples. In the case of package-level failures only, `work_failed` can still be 0.
 *
 * @param request GetPipelineRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPipelineRunResponse
 */
GetPipelineRunResponse Client::getPipelineRunWithOptions(const string &agentSpace, const string &pipelineName, const string &runId, const GetPipelineRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPipelineRun"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName) , "/runs/" , Darabonba::Encode::Encoder::percentEncode(runId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPipelineRunResponse>();
}

/**
 * @summary Queries the details of a single run, including the data window, execute status, retry information, run statistics, and error message of the fault.
 *
 * @description Invoke GetPipelineRun to query the details of a single pipeline run, including the data window, execute status, retry information, run statistics, and error message of the fault.
 * - For OSS imports, use `status` to query the run status, and use `work_total`, `work_success`, `work_failed`, and `work_skipped` under `stats` to view the processed row counts and results.
 * - When an import fails, check `errorCode` and `errorMessage`. The `errorMessage` can contain the package path or object path, the cause, and up to three failure examples. In the case of package-level failures only, `work_failed` can still be 0.
 *
 * @param request GetPipelineRunRequest
 * @return GetPipelineRunResponse
 */
GetPipelineRunResponse Client::getPipelineRun(const string &agentSpace, const string &pipelineName, const string &runId, const GetPipelineRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPipelineRunWithOptions(agentSpace, pipelineName, runId, request, headers, runtime);
}

/**
 * @summary Queries pipeline run statistics.
 *
 * @param request GetPipelineStatsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPipelineStatsResponse
 */
GetPipelineStatsResponse Client::getPipelineStatsWithOptions(const string &agentSpace, const string &pipelineName, const GetPipelineStatsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasGranularity()) {
    query["granularity"] = request.getGranularity();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPipelineStats"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName) , "/stats")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPipelineStatsResponse>();
}

/**
 * @summary Queries pipeline run statistics.
 *
 * @param request GetPipelineStatsRequest
 * @return GetPipelineStatsResponse
 */
GetPipelineStatsResponse Client::getPipelineStats(const string &agentSpace, const string &pipelineName, const GetPipelineStatsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPipelineStatsWithOptions(agentSpace, pipelineName, request, headers, runtime);
}

/**
 * @summary Invoke a gym action
 *
 * @param request InvokeGymActionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InvokeGymActionResponse
 */
InvokeGymActionResponse Client::invokeGymActionWithOptions(const string &agentSpace, const string &gymId, const InvokeGymActionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasAction()) {
    body["action"] = request.getAction();
  }

  if (!!request.hasParams()) {
    body["params"] = request.getParams();
  }

  if (!!request.hasTriggerId()) {
    body["triggerId"] = request.getTriggerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "InvokeGymAction"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/gyms/" , Darabonba::Encode::Encoder::percentEncode(gymId) , "/actions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InvokeGymActionResponse>();
}

/**
 * @summary Invoke a gym action
 *
 * @param request InvokeGymActionRequest
 * @return InvokeGymActionResponse
 */
InvokeGymActionResponse Client::invokeGymAction(const string &agentSpace, const string &gymId, const InvokeGymActionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return invokeGymActionWithOptions(agentSpace, gymId, request, headers, runtime);
}

/**
 * @summary Queries a list of AgentSpaces.
 *
 * @description Supports filtering by region.
 *
 * @param tmpReq ListAgentSpacesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgentSpacesResponse
 */
ListAgentSpacesResponse Client::listAgentSpacesWithOptions(const ListAgentSpacesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListAgentSpacesShrinkRequest request = ListAgentSpacesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTag()) {
    request.setTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTag(), "tag", "json"));
  }

  json query = {};
  if (!!request.hasAgentSpace()) {
    query["agentSpace"] = request.getAgentSpace();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTagShrink()) {
    query["tag"] = request.getTagShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgentSpaces"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgentSpacesResponse>();
}

/**
 * @summary Queries a list of AgentSpaces.
 *
 * @description Supports filtering by region.
 *
 * @param request ListAgentSpacesRequest
 * @return ListAgentSpacesResponse
 */
ListAgentSpacesResponse Client::listAgentSpaces(const ListAgentSpacesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAgentSpacesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of API keys.
 *
 * @param request ListContextStoreAPIKeysRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListContextStoreAPIKeysResponse
 */
ListContextStoreAPIKeysResponse Client::listContextStoreAPIKeysWithOptions(const string &agentSpace, const string &contextStoreName, const ListContextStoreAPIKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListContextStoreAPIKeys"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName) , "/apikey")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListContextStoreAPIKeysResponse>();
}

/**
 * @summary Retrieves a list of API keys.
 *
 * @param request ListContextStoreAPIKeysRequest
 * @return ListContextStoreAPIKeysResponse
 */
ListContextStoreAPIKeysResponse Client::listContextStoreAPIKeys(const string &agentSpace, const string &contextStoreName, const ListContextStoreAPIKeysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listContextStoreAPIKeysWithOptions(agentSpace, contextStoreName, request, headers, runtime);
}

/**
 * @summary Queries a list of context stores.
 *
 * @param request ListContextStoresRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListContextStoresResponse
 */
ListContextStoresResponse Client::listContextStoresWithOptions(const string &agentSpace, const ListContextStoresRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContextStoreName()) {
    query["contextStoreName"] = request.getContextStoreName();
  }

  if (!!request.hasContextType()) {
    query["contextType"] = request.getContextType();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasSourceType()) {
    query["sourceType"] = request.getSourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListContextStores"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/contextstore")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListContextStoresResponse>();
}

/**
 * @summary Queries a list of context stores.
 *
 * @param request ListContextStoresRequest
 * @return ListContextStoresResponse
 */
ListContextStoresResponse Client::listContextStores(const string &agentSpace, const ListContextStoresRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listContextStoresWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Performs a paged query to retrieve the historical versions of a dataset in a specified agent space and returns the version names, descriptions, and creation time. Deleted versions are not returned in the list. Do not specify nextToken in the first request. For subsequent requests, use the nextToken from the previous response to continue paging.
 *
 * @param request ListDatasetVersionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDatasetVersionsResponse
 */
ListDatasetVersionsResponse Client::listDatasetVersionsWithOptions(const string &agentSpace, const string &datasetName, const ListDatasetVersionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDatasetVersions"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/dataset/" , Darabonba::Encode::Encoder::percentEncode(datasetName) , "/version")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDatasetVersionsResponse>();
}

/**
 * @summary Performs a paged query to retrieve the historical versions of a dataset in a specified agent space and returns the version names, descriptions, and creation time. Deleted versions are not returned in the list. Do not specify nextToken in the first request. For subsequent requests, use the nextToken from the previous response to continue paging.
 *
 * @param request ListDatasetVersionsRequest
 * @return ListDatasetVersionsResponse
 */
ListDatasetVersionsResponse Client::listDatasetVersions(const string &agentSpace, const string &datasetName, const ListDatasetVersionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDatasetVersionsWithOptions(agentSpace, datasetName, request, headers, runtime);
}

/**
 * @summary Performs a paged query for datasets in a specified AgentSpace.
 *
 * @description You can filter datasets by a substring of the dataset name and by labels. The results prioritize favorited datasets and are sorted in descending order of creation time. Do not pass nextToken in the first request. For subsequent requests, use the nextToken returned in the response and keep the filter conditions and page size consistent. Pagination ends when an empty token is returned.
 *
 * @param tmpReq ListDatasetsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDatasetsResponse
 */
ListDatasetsResponse Client::listDatasetsWithOptions(const string &agentSpace, const ListDatasetsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListDatasetsShrinkRequest request = ListDatasetsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLabels()) {
    request.setLabelsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabels(), "labels", "json"));
  }

  json query = {};
  if (!!request.hasDatasetName()) {
    query["datasetName"] = request.getDatasetName();
  }

  if (!!request.hasLabelsShrink()) {
    query["labels"] = request.getLabelsShrink();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDatasets"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/dataset")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDatasetsResponse>();
}

/**
 * @summary Performs a paged query for datasets in a specified AgentSpace.
 *
 * @description You can filter datasets by a substring of the dataset name and by labels. The results prioritize favorited datasets and are sorted in descending order of creation time. Do not pass nextToken in the first request. For subsequent requests, use the nextToken returned in the response and keep the filter conditions and page size consistent. Pagination ends when an empty token is returned.
 *
 * @param request ListDatasetsRequest
 * @return ListDatasetsResponse
 */
ListDatasetsResponse Client::listDatasets(const string &agentSpace, const ListDatasetsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDatasetsWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Queries the list of evaluation runs.
 *
 * @param request ListEvaluationRunsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEvaluationRunsResponse
 */
ListEvaluationRunsResponse Client::listEvaluationRunsWithOptions(const string &agentSpace, const string &taskId, const ListEvaluationRunsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasRunType()) {
    query["runType"] = request.getRunType();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEvaluationRuns"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluation-task/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/" , Darabonba::Encode::Encoder::percentEncode(taskId) , "/runs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEvaluationRunsResponse>();
}

/**
 * @summary Queries the list of evaluation runs.
 *
 * @param request ListEvaluationRunsRequest
 * @return ListEvaluationRunsResponse
 */
ListEvaluationRunsResponse Client::listEvaluationRuns(const string &agentSpace, const string &taskId, const ListEvaluationRunsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listEvaluationRunsWithOptions(agentSpace, taskId, request, headers, runtime);
}

/**
 * @summary Queries the evaluation task list.
 *
 * @param request ListEvaluationTasksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEvaluationTasksResponse
 */
ListEvaluationTasksResponse Client::listEvaluationTasksWithOptions(const ListEvaluationTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentSpace()) {
    query["agentSpace"] = request.getAgentSpace();
  }

  if (!!request.hasChannel()) {
    query["channel"] = request.getChannel();
  }

  if (!!request.hasDataType()) {
    query["dataType"] = request.getDataType();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasTaskMode()) {
    query["taskMode"] = request.getTaskMode();
  }

  if (!!request.hasTaskName()) {
    query["taskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEvaluationTasks"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluation-tasks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEvaluationTasksResponse>();
}

/**
 * @summary Queries the evaluation task list.
 *
 * @param request ListEvaluationTasksRequest
 * @return ListEvaluationTasksResponse
 */
ListEvaluationTasksResponse Client::listEvaluationTasks(const ListEvaluationTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listEvaluationTasksWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of evaluator skills.
 *
 * @param request ListEvaluatorSkillsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEvaluatorSkillsResponse
 */
ListEvaluatorSkillsResponse Client::listEvaluatorSkillsWithOptions(const string &name, const ListEvaluatorSkillsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentSpace()) {
    query["agentSpace"] = request.getAgentSpace();
  }

  if (!!request.hasEvaluatorVersion()) {
    query["evaluatorVersion"] = request.getEvaluatorVersion();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEvaluatorSkills"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluator/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skills")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEvaluatorSkillsResponse>();
}

/**
 * @summary Queries the list of evaluator skills.
 *
 * @param request ListEvaluatorSkillsRequest
 * @return ListEvaluatorSkillsResponse
 */
ListEvaluatorSkillsResponse Client::listEvaluatorSkills(const string &name, const ListEvaluatorSkillsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listEvaluatorSkillsWithOptions(name, request, headers, runtime);
}

/**
 * @summary Queries the list of evaluators.
 *
 * @param request ListEvaluatorsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEvaluatorsResponse
 */
ListEvaluatorsResponse Client::listEvaluatorsWithOptions(const ListEvaluatorsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentSpace()) {
    query["agentSpace"] = request.getAgentSpace();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasSource()) {
    query["source"] = request.getSource();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEvaluators"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluators")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEvaluatorsResponse>();
}

/**
 * @summary Queries the list of evaluators.
 *
 * @param request ListEvaluatorsRequest
 * @return ListEvaluatorsResponse
 */
ListEvaluatorsResponse Client::listEvaluators(const ListEvaluatorsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listEvaluatorsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of experiment plans.
 *
 * @description Calls ListExperimentPlans to query the list of experiment plans under a specified AgentSpace for the current account. This operation supports fuzzy match by plan name, filtering by status, and pagination by using `offset` and `limit`.
 *
 * @param request ListExperimentPlansRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListExperimentPlansResponse
 */
ListExperimentPlansResponse Client::listExperimentPlansWithOptions(const string &agentSpace, const ListExperimentPlansRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLimit()) {
    query["limit"] = request.getLimit();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasOffset()) {
    query["offset"] = request.getOffset();
  }

  if (!!request.hasPlanName()) {
    query["planName"] = request.getPlanName();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListExperimentPlans"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experiments/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/plans")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListExperimentPlansResponse>();
}

/**
 * @summary Queries the list of experiment plans.
 *
 * @description Calls ListExperimentPlans to query the list of experiment plans under a specified AgentSpace for the current account. This operation supports fuzzy match by plan name, filtering by status, and pagination by using `offset` and `limit`.
 *
 * @param request ListExperimentPlansRequest
 * @return ListExperimentPlansResponse
 */
ListExperimentPlansResponse Client::listExperimentPlans(const string &agentSpace, const ListExperimentPlansRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listExperimentPlansWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Queries the list of experiment runs.
 *
 * @description Calls ListExperimentRuns to query the experiment execution records of the current account in a specified AgentSpace. You can filter records by status, dataset, plan name, and experiment name, and use `page` and `pageSize` for pagination.
 *
 * @param request ListExperimentRunsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListExperimentRunsResponse
 */
ListExperimentRunsResponse Client::listExperimentRunsWithOptions(const string &agentSpace, const ListExperimentRunsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDatasetId()) {
    query["datasetId"] = request.getDatasetId();
  }

  if (!!request.hasExperimentName()) {
    query["experimentName"] = request.getExperimentName();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPage()) {
    query["page"] = request.getPage();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPlanName()) {
    query["planName"] = request.getPlanName();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListExperimentRuns"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experimentruns/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/records")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListExperimentRunsResponse>();
}

/**
 * @summary Queries the list of experiment runs.
 *
 * @description Calls ListExperimentRuns to query the experiment execution records of the current account in a specified AgentSpace. You can filter records by status, dataset, plan name, and experiment name, and use `page` and `pageSize` for pagination.
 *
 * @param request ListExperimentRunsRequest
 * @return ListExperimentRunsResponse
 */
ListExperimentRunsResponse Client::listExperimentRuns(const string &agentSpace, const ListExperimentRunsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listExperimentRunsWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Queries a list of gyms.
 *
 * @param request ListGymsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGymsResponse
 */
ListGymsResponse Client::listGymsWithOptions(const string &agentSpace, const ListGymsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDesiredState()) {
    query["desiredState"] = request.getDesiredState();
  }

  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGyms"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/gyms")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGymsResponse>();
}

/**
 * @summary Queries a list of gyms.
 *
 * @param request ListGymsRequest
 * @return ListGymsResponse
 */
ListGymsResponse Client::listGyms(const string &agentSpace, const ListGymsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGymsWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Queries the Loopie artifact files and subdirectory in a specified folder by using paging.
 *
 * @description The session artifact directory uses `threads/{threadId}/`, and the upload directory uses `upload/` (replace the placeholder with the actual session ID). The path must not contain `..`, backslashes, or control characters. When downloading a file, pass the returned file `path` to `GetLoopieArtifactDownloadUrl`.
 *
 * @param request ListLoopieArtifactsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLoopieArtifactsResponse
 */
ListLoopieArtifactsResponse Client::listLoopieArtifactsWithOptions(const string &name, const ListLoopieArtifactsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasArtifactPath()) {
    query["artifactPath"] = request.getArtifactPath();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListLoopieArtifacts"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agents/" , Darabonba::Encode::Encoder::percentEncode(name) , "/artifacts")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLoopieArtifactsResponse>();
}

/**
 * @summary Queries the Loopie artifact files and subdirectory in a specified folder by using paging.
 *
 * @description The session artifact directory uses `threads/{threadId}/`, and the upload directory uses `upload/` (replace the placeholder with the actual session ID). The path must not contain `..`, backslashes, or control characters. When downloading a file, pass the returned file `path` to `GetLoopieArtifactDownloadUrl`.
 *
 * @param request ListLoopieArtifactsRequest
 * @return ListLoopieArtifactsResponse
 */
ListLoopieArtifactsResponse Client::listLoopieArtifacts(const string &name, const ListLoopieArtifactsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listLoopieArtifactsWithOptions(name, request, headers, runtime);
}

/**
 * @summary Queries the Loopie session list by paging to retrieve information such as session IDs, titles, and statuses.
 *
 * @description Omit nextToken in the first request. If a non-empty nextToken is returned, continue pagination with the same filter conditions, even if the threads array on the current page is empty. When filtering for global assistant sessions, filter by attributes.entry_type equal to global_assistant in the returned items.
 *
 * @param request ListLoopieThreadsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLoopieThreadsResponse
 */
ListLoopieThreadsResponse Client::listLoopieThreadsWithOptions(const string &name, const ListLoopieThreadsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentspace()) {
    query["agentspace"] = request.getAgentspace();
  }

  if (!!request.hasIncludeMission()) {
    query["includeMission"] = request.getIncludeMission();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasObjectId()) {
    query["objectId"] = request.getObjectId();
  }

  if (!!request.hasObjectType()) {
    query["objectType"] = request.getObjectType();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasThreadId()) {
    query["threadId"] = request.getThreadId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListLoopieThreads"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agents/" , Darabonba::Encode::Encoder::percentEncode(name) , "/threads")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLoopieThreadsResponse>();
}

/**
 * @summary Queries the Loopie session list by paging to retrieve information such as session IDs, titles, and statuses.
 *
 * @description Omit nextToken in the first request. If a non-empty nextToken is returned, continue pagination with the same filter conditions, even if the threads array on the current page is empty. When filtering for global assistant sessions, filter by attributes.entry_type equal to global_assistant in the returned items.
 *
 * @param request ListLoopieThreadsRequest
 * @return ListLoopieThreadsResponse
 */
ListLoopieThreadsResponse Client::listLoopieThreads(const string &name, const ListLoopieThreadsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listLoopieThreadsWithOptions(name, request, headers, runtime);
}

/**
 * @summary Lists optimization projects.
 *
 * @description Performs a paged query of optimization projects in the Active state within an AgentSpace in ascending order by project name. Returns a 400 InvalidParameter fault if the paging parameters are invalid, and a 404 AgentSpaceNotExist fault if the space does not exist. The fault response includes the requestId, code, and message.
 *
 * @param request ListOptimizationProjectsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListOptimizationProjectsResponse
 */
ListOptimizationProjectsResponse Client::listOptimizationProjectsWithOptions(const string &agentSpace, const ListOptimizationProjectsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListOptimizationProjects"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/optimizationprojects")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListOptimizationProjectsResponse>();
}

/**
 * @summary Lists optimization projects.
 *
 * @description Performs a paged query of optimization projects in the Active state within an AgentSpace in ascending order by project name. Returns a 400 InvalidParameter fault if the paging parameters are invalid, and a 404 AgentSpaceNotExist fault if the space does not exist. The fault response includes the requestId, code, and message.
 *
 * @param request ListOptimizationProjectsRequest
 * @return ListOptimizationProjectsResponse
 */
ListOptimizationProjectsResponse Client::listOptimizationProjects(const string &agentSpace, const ListOptimizationProjectsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listOptimizationProjectsWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Performs a paging query on the run records of a specified optimization task. Full result references and frozen outputs are queried by calling GetOptimizeRun.
 *
 * @param tmpReq ListOptimizeRunsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListOptimizeRunsResponse
 */
ListOptimizeRunsResponse Client::listOptimizeRunsWithOptions(const string &agentSpace, const string &optimizeTaskName, const ListOptimizeRunsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListOptimizeRunsShrinkRequest request = ListOptimizeRunsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilters()) {
    request.setFiltersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilters(), "filters", "json"));
  }

  json query = {};
  if (!!request.hasFiltersShrink()) {
    query["filters"] = request.getFiltersShrink();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasWindowStartTimeBegin()) {
    query["windowStartTimeBegin"] = request.getWindowStartTimeBegin();
  }

  if (!!request.hasWindowStartTimeEnd()) {
    query["windowStartTimeEnd"] = request.getWindowStartTimeEnd();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListOptimizeRuns"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/optimizetasks/" , Darabonba::Encode::Encoder::percentEncode(optimizeTaskName) , "/runs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListOptimizeRunsResponse>();
}

/**
 * @summary Performs a paging query on the run records of a specified optimization task. Full result references and frozen outputs are queried by calling GetOptimizeRun.
 *
 * @param request ListOptimizeRunsRequest
 * @return ListOptimizeRunsResponse
 */
ListOptimizeRunsResponse Client::listOptimizeRuns(const string &agentSpace, const string &optimizeTaskName, const ListOptimizeRunsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listOptimizeRunsWithOptions(agentSpace, optimizeTaskName, request, headers, runtime);
}

/**
 * @summary Performs a paging query for optimization tasks in a specified AgentSpace and returns the task status, configuration, and scheduling checkpoints.
 *
 * @param request ListOptimizeTasksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListOptimizeTasksResponse
 */
ListOptimizeTasksResponse Client::listOptimizeTasksWithOptions(const string &agentSpace, const ListOptimizeTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasHasActiveRun()) {
    query["hasActiveRun"] = request.getHasActiveRun();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNamePrefix()) {
    query["namePrefix"] = request.getNamePrefix();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListOptimizeTasks"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/optimizetasks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListOptimizeTasksResponse>();
}

/**
 * @summary Performs a paging query for optimization tasks in a specified AgentSpace and returns the task status, configuration, and scheduling checkpoints.
 *
 * @param request ListOptimizeTasksRequest
 * @return ListOptimizeTasksResponse
 */
ListOptimizeTasksResponse Client::listOptimizeTasks(const string &agentSpace, const ListOptimizeTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listOptimizeTasksWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Queries a list of pipeline draft summaries. Supports filtering by associated pipeline name and draft type.
 *
 * @description Queries draft or published snapshot summaries for a specified AgentSpace by associated pipeline name and draft type. The list does not return the full draft content.
 *
 * @param request ListPipelineDraftsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPipelineDraftsResponse
 */
ListPipelineDraftsResponse Client::listPipelineDraftsWithOptions(const string &agentSpace, const ListPipelineDraftsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDraftType()) {
    query["draftType"] = request.getDraftType();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPipelineName()) {
    query["pipelineName"] = request.getPipelineName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPipelineDrafts"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline-drafts")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPipelineDraftsResponse>();
}

/**
 * @summary Queries a list of pipeline draft summaries. Supports filtering by associated pipeline name and draft type.
 *
 * @description Queries draft or published snapshot summaries for a specified AgentSpace by associated pipeline name and draft type. The list does not return the full draft content.
 *
 * @param request ListPipelineDraftsRequest
 * @return ListPipelineDraftsResponse
 */
ListPipelineDraftsResponse Client::listPipelineDrafts(const string &agentSpace, const ListPipelineDraftsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPipelineDraftsWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Queries the pipeline run history. This operation supports filtering by status, trigger type, and time range, and uses cursor-based pagination.
 *
 * @description Calls the ListPipelineRuns operation to query the pipeline run history. You can filter the results by status, trigger type, and time range, and use cursor-based pagination.
 *
 * @param request ListPipelineRunsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPipelineRunsResponse
 */
ListPipelineRunsResponse Client::listPipelineRunsWithOptions(const string &agentSpace, const string &pipelineName, const ListPipelineRunsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasTriggerType()) {
    query["triggerType"] = request.getTriggerType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPipelineRuns"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName) , "/runs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPipelineRunsResponse>();
}

/**
 * @summary Queries the pipeline run history. This operation supports filtering by status, trigger type, and time range, and uses cursor-based pagination.
 *
 * @description Calls the ListPipelineRuns operation to query the pipeline run history. You can filter the results by status, trigger type, and time range, and use cursor-based pagination.
 *
 * @param request ListPipelineRunsRequest
 * @return ListPipelineRunsResponse
 */
ListPipelineRunsResponse Client::listPipelineRuns(const string &agentSpace, const string &pipelineName, const ListPipelineRunsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPipelineRunsWithOptions(agentSpace, pipelineName, request, headers, runtime);
}

/**
 * @summary Queries a list of pipelines. Supports filtering by name, schedule type, and schedule status, and uses cursor-based pagination.
 *
 * @description Calls ListPipelines to query a list of pipelines. Supports filtering by name, schedule type, and schedule status, and uses cursor-based pagination.
 *
 * @param request ListPipelinesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPipelinesResponse
 */
ListPipelinesResponse Client::listPipelinesWithOptions(const string &agentSpace, const ListPipelinesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPipelineKind()) {
    query["pipelineKind"] = request.getPipelineKind();
  }

  if (!!request.hasPipelineName()) {
    query["pipelineName"] = request.getPipelineName();
  }

  if (!!request.hasScheduleStatus()) {
    query["scheduleStatus"] = request.getScheduleStatus();
  }

  if (!!request.hasScheduleType()) {
    query["scheduleType"] = request.getScheduleType();
  }

  if (!!request.hasSinkName()) {
    query["sinkName"] = request.getSinkName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPipelines"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPipelinesResponse>();
}

/**
 * @summary Queries a list of pipelines. Supports filtering by name, schedule type, and schedule status, and uses cursor-based pagination.
 *
 * @description Calls ListPipelines to query a list of pipelines. Supports filtering by name, schedule type, and schedule status, and uses cursor-based pagination.
 *
 * @param request ListPipelinesRequest
 * @return ListPipelinesResponse
 */
ListPipelinesResponse Client::listPipelines(const string &agentSpace, const ListPipelinesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPipelinesWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Lists the resources associated with tags.
 *
 * @param tmpReq ListTagResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResourcesWithOptions(const ListTagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListTagResourcesShrinkRequest request = ListTagResourcesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceId()) {
    request.setResourceIdShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceId(), "resourceId", "json"));
  }

  if (!!tmpReq.hasTag()) {
    request.setTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTag(), "tag", "json"));
  }

  json query = {};
  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceIdShrink()) {
    query["resourceId"] = request.getResourceIdShrink();
  }

  if (!!request.hasResourceType()) {
    query["resourceType"] = request.getResourceType();
  }

  if (!!request.hasTagShrink()) {
    query["tag"] = request.getTagShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagResources"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tags")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagResourcesResponse>();
}

/**
 * @summary Lists the resources associated with tags.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listTagResourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Pauses a pipeline.
 *
 * @param request PausePipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PausePipelineResponse
 */
PausePipelineResponse Client::pausePipelineWithOptions(const string &agentSpace, const string &pipelineName, const PausePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasReason()) {
    body["reason"] = request.getReason();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PausePipeline"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName) , "/pause")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PausePipelineResponse>();
}

/**
 * @summary Pauses a pipeline.
 *
 * @param request PausePipelineRequest
 * @return PausePipelineResponse
 */
PausePipelineResponse Client::pausePipeline(const string &agentSpace, const string &pipelineName, const PausePipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return pausePipelineWithOptions(agentSpace, pipelineName, request, headers, runtime);
}

/**
 * @summary Previews a pipeline. Runs a trial query based on the specified data source, node orchestration, and time range without creating pipeline resources, and returns a small amount of sample data to authenticate parameter settings and preview processing results.
 *
 * @description ## Request description
 * - agentSpace must be an AgentSpace created under the current account.
 * - source.type supports `logstore`, `dataset`, `trace`, and `oss`. If you select `logstore`, the project and Logstore used must be authorized in the AgentSpace and reside in the same region.
 * - If you select `oss`, specify source.oss and omit source.inputFields. The server infers the input fields and ignores fromTime and toTime. To preview directly, set pipeline.nodes to `[]`. Audio, video (`media`), and MCAP (`mcap`) support only the `where`, `extend`, and `project` row-by-row processing nodes. The id of each node must be non-empty and unique within the same pipeline.
 * - When previewing audio, video, and MCAP, the directory still lists objects, but no HEAD requests are sent to candidate files. A successful preview does not guarantee that the files can be imported. During formal execution, the service checks whether the files exist, are non-empty, and are readable before processing records.
 * - For other sources, you must pass a non-empty pipeline.nodes array and provide fromTime and toTime in Unix seconds. fromTime must be less than toTime.
 * - The preview returns up to 5 samples and filters out internal fields of the data source. OSS tries up to 5 candidate records per batch. Records that fail to be processed or are filtered out also count towards the limit, and no additional samples are provided. If the sample is empty but the schema can be inferred, meta.schema is still returned.
 *
 * @param request PreviewPipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PreviewPipelineResponse
 */
PreviewPipelineResponse Client::previewPipelineWithOptions(const string &agentSpace, const PreviewPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFromTime()) {
    body["fromTime"] = request.getFromTime();
  }

  if (!!request.hasPipeline()) {
    body["pipeline"] = request.getPipeline();
  }

  if (!!request.hasSource()) {
    body["source"] = request.getSource();
  }

  if (!!request.hasToTime()) {
    body["toTime"] = request.getToTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PreviewPipeline"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline/preview")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PreviewPipelineResponse>();
}

/**
 * @summary Previews a pipeline. Runs a trial query based on the specified data source, node orchestration, and time range without creating pipeline resources, and returns a small amount of sample data to authenticate parameter settings and preview processing results.
 *
 * @description ## Request description
 * - agentSpace must be an AgentSpace created under the current account.
 * - source.type supports `logstore`, `dataset`, `trace`, and `oss`. If you select `logstore`, the project and Logstore used must be authorized in the AgentSpace and reside in the same region.
 * - If you select `oss`, specify source.oss and omit source.inputFields. The server infers the input fields and ignores fromTime and toTime. To preview directly, set pipeline.nodes to `[]`. Audio, video (`media`), and MCAP (`mcap`) support only the `where`, `extend`, and `project` row-by-row processing nodes. The id of each node must be non-empty and unique within the same pipeline.
 * - When previewing audio, video, and MCAP, the directory still lists objects, but no HEAD requests are sent to candidate files. A successful preview does not guarantee that the files can be imported. During formal execution, the service checks whether the files exist, are non-empty, and are readable before processing records.
 * - For other sources, you must pass a non-empty pipeline.nodes array and provide fromTime and toTime in Unix seconds. fromTime must be less than toTime.
 * - The preview returns up to 5 samples and filters out internal fields of the data source. OSS tries up to 5 candidate records per batch. Records that fail to be processed or are filtered out also count towards the limit, and no additional samples are provided. If the sample is empty but the schema can be inferred, meta.schema is still returned.
 *
 * @param request PreviewPipelineRequest
 * @return PreviewPipelineResponse
 */
PreviewPipelineResponse Client::previewPipeline(const string &agentSpace, const PreviewPipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return previewPipelineWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Saves or updates a single pipeline draft or published snapshot.
 *
 * @description Creates or updates a draft by draft ID in the specified AgentSpace. To save a published snapshot, provide the pipeline name and use published:<pipelineName> as the draft ID.
 *
 * @param request PutPipelineDraftRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PutPipelineDraftResponse
 */
PutPipelineDraftResponse Client::putPipelineDraftWithOptions(const string &agentSpace, const string &draftId, const PutPipelineDraftRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDraftType()) {
    body["draftType"] = request.getDraftType();
  }

  if (!!request.hasPayload()) {
    body["payload"] = request.getPayload();
  }

  if (!!request.hasPipelineName()) {
    body["pipelineName"] = request.getPipelineName();
  }

  if (!!request.hasSummary()) {
    body["summary"] = request.getSummary();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PutPipelineDraft"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline-drafts/" , Darabonba::Encode::Encoder::percentEncode(draftId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PutPipelineDraftResponse>();
}

/**
 * @summary Saves or updates a single pipeline draft or published snapshot.
 *
 * @description Creates or updates a draft by draft ID in the specified AgentSpace. To save a published snapshot, provide the pipeline name and use published:<pipelineName> as the draft ID.
 *
 * @param request PutPipelineDraftRequest
 * @return PutPipelineDraftResponse
 */
PutPipelineDraftResponse Client::putPipelineDraft(const string &agentSpace, const string &draftId, const PutPipelineDraftRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return putPipelineDraftWithOptions(agentSpace, draftId, request, headers, runtime);
}

/**
 * @summary Removes an audit transformation object from the list.
 *
 * @description ## Request description
 * - DELETE /agentspace/{agentSpace}/audit/sources/{type}/{instanceID} includes only three required path parameters and does not include a JSON request body or query parameters.
 * - Data is isolated by the complete tenant key consisting of user_id, agent_space, and region_id. The agentSpace parameter is obtained from the path. The user ID and region are obtained from the trusted identity headers of the gateway. The region header is X-Acs-System-Region-Id and cannot be overridden by the request body or query parameters. The service verifies the access permissions and region matching for the AgentSpace.
 * - If type is set to gateway, only the ID in configJson.audit_enabled_gateway_instances is removed. If type is set to trace, only the ID in configJson.audit_enabled_trace_apps is removed. Other configuration fields are retained.
 * - An HTTP 204 response with no response body indicates that the member is already in the unselected state. Repeated calls when the member is unselected also return 204 instead of 404. If the current AgentSpace does not have an audit configuration, a new configuration is not created for the delete operation.
 * - The removal operation only modifies the list membership and does not synchronously stop the transformation task. After the change takes effect, the coordinator asynchronously processes the task changes.
 * - The error response is an ErrorResponse object that includes requestId (the value of the request ID header, which may be an empty string if missing), code, and message. Error HTTP status codes and response bodies are passed through from the backend as-is.
 *
 * @param request RemoveAuditConversionSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveAuditConversionSourceResponse
 */
RemoveAuditConversionSourceResponse Client::removeAuditConversionSourceWithOptions(const string &agentSpace, const string &type, const string &instanceID, const RemoveAuditConversionSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveAuditConversionSource"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/audit/sources/" , Darabonba::Encode::Encoder::percentEncode(type) , "/" , Darabonba::Encode::Encoder::percentEncode(instanceID))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveAuditConversionSourceResponse>();
}

/**
 * @summary Removes an audit transformation object from the list.
 *
 * @description ## Request description
 * - DELETE /agentspace/{agentSpace}/audit/sources/{type}/{instanceID} includes only three required path parameters and does not include a JSON request body or query parameters.
 * - Data is isolated by the complete tenant key consisting of user_id, agent_space, and region_id. The agentSpace parameter is obtained from the path. The user ID and region are obtained from the trusted identity headers of the gateway. The region header is X-Acs-System-Region-Id and cannot be overridden by the request body or query parameters. The service verifies the access permissions and region matching for the AgentSpace.
 * - If type is set to gateway, only the ID in configJson.audit_enabled_gateway_instances is removed. If type is set to trace, only the ID in configJson.audit_enabled_trace_apps is removed. Other configuration fields are retained.
 * - An HTTP 204 response with no response body indicates that the member is already in the unselected state. Repeated calls when the member is unselected also return 204 instead of 404. If the current AgentSpace does not have an audit configuration, a new configuration is not created for the delete operation.
 * - The removal operation only modifies the list membership and does not synchronously stop the transformation task. After the change takes effect, the coordinator asynchronously processes the task changes.
 * - The error response is an ErrorResponse object that includes requestId (the value of the request ID header, which may be an empty string if missing), code, and message. Error HTTP status codes and response bodies are passed through from the backend as-is.
 *
 * @param request RemoveAuditConversionSourceRequest
 * @return RemoveAuditConversionSourceResponse
 */
RemoveAuditConversionSourceResponse Client::removeAuditConversionSource(const string &agentSpace, const string &type, const string &instanceID, const RemoveAuditConversionSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return removeAuditConversionSourceWithOptions(agentSpace, type, instanceID, request, headers, runtime);
}

/**
 * @summary Resumes a pipeline.
 *
 * @param request ResumePipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResumePipelineResponse
 */
ResumePipelineResponse Client::resumePipelineWithOptions(const string &agentSpace, const string &pipelineName, const ResumePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ResumePipeline"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName) , "/resume")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResumePipelineResponse>();
}

/**
 * @summary Resumes a pipeline.
 *
 * @param request ResumePipelineRequest
 * @return ResumePipelineResponse
 */
ResumePipelineResponse Client::resumePipeline(const string &agentSpace, const string &pipelineName, const ResumePipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return resumePipelineWithOptions(agentSpace, pipelineName, request, headers, runtime);
}

/**
 * @summary Manually triggers a pipeline execution.
 *
 * @param request RunPipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RunPipelineResponse
 */
RunPipelineResponse Client::runPipelineWithOptions(const string &agentSpace, const string &pipelineName, const RunPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBackfill()) {
    body["backfill"] = request.getBackfill();
  }

  if (!!request.hasFromTime()) {
    body["fromTime"] = request.getFromTime();
  }

  if (!!request.hasOutput()) {
    body["output"] = request.getOutput();
  }

  if (!!request.hasToTime()) {
    body["toTime"] = request.getToTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RunPipeline"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName) , "/run")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RunPipelineResponse>();
}

/**
 * @summary Manually triggers a pipeline execution.
 *
 * @param request RunPipelineRequest
 * @return RunPipelineResponse
 */
RunPipelineResponse Client::runPipeline(const string &agentSpace, const string &pipelineName, const RunPipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return runPipelineWithOptions(agentSpace, pipelineName, request, headers, runtime);
}

/**
 * @summary Searches the context.
 *
 * @param request SearchContextRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchContextResponse
 */
SearchContextResponse Client::searchContextWithOptions(const string &agentSpace, const string &contextStoreName, const SearchContextRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFilter()) {
    body["filter"] = request.getFilter();
  }

  if (!!request.hasFormatted()) {
    body["formatted"] = request.getFormatted();
  }

  if (!!request.hasIncludeInactive()) {
    body["includeInactive"] = request.getIncludeInactive();
  }

  if (!!request.hasLimit()) {
    body["limit"] = request.getLimit();
  }

  if (!!request.hasQuery()) {
    body["query"] = request.getQuery();
  }

  if (!!request.hasRetrievalOption()) {
    body["retrievalOption"] = request.getRetrievalOption();
  }

  if (!!request.hasScope()) {
    body["scope"] = request.getScope();
  }

  if (!!request.hasStrategyIds()) {
    body["strategyIds"] = request.getStrategyIds();
  }

  if (!!request.hasThreshold()) {
    body["threshold"] = request.getThreshold();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SearchContext"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName) , "/context/search")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchContextResponse>();
}

/**
 * @summary Searches the context.
 *
 * @param request SearchContextRequest
 * @return SearchContextResponse
 */
SearchContextResponse Client::searchContext(const string &agentSpace, const string &contextStoreName, const SearchContextRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return searchContextWithOptions(agentSpace, contextStoreName, request, headers, runtime);
}

/**
 * @summary Adds or updates tags.
 *
 * @param request TagResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasResourceId()) {
    body["resourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    body["resourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    body["tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TagResources"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tags")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TagResourcesResponse>();
}

/**
 * @summary Adds or updates tags.
 *
 * @param request TagResourcesRequest
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResources(const TagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return tagResourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Terminates a pipeline.
 *
 * @param request TerminatePipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TerminatePipelineResponse
 */
TerminatePipelineResponse Client::terminatePipelineWithOptions(const string &agentSpace, const string &pipelineName, const TerminatePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasReason()) {
    body["reason"] = request.getReason();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TerminatePipeline"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName) , "/terminate")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TerminatePipelineResponse>();
}

/**
 * @summary Terminates a pipeline.
 *
 * @param request TerminatePipelineRequest
 * @return TerminatePipelineResponse
 */
TerminatePipelineResponse Client::terminatePipeline(const string &agentSpace, const string &pipelineName, const TerminatePipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return terminatePipelineWithOptions(agentSpace, pipelineName, request, headers, runtime);
}

/**
 * @summary Disassociates tags.
 *
 * @param tmpReq UntagResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResourcesWithOptions(const UntagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UntagResourcesShrinkRequest request = UntagResourcesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceId()) {
    request.setResourceIdShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceId(), "resourceId", "json"));
  }

  if (!!tmpReq.hasTagKey()) {
    request.setTagKeyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTagKey(), "tagKey", "json"));
  }

  json query = {};
  if (!!request.hasAll()) {
    query["all"] = request.getAll();
  }

  if (!!request.hasResourceIdShrink()) {
    query["resourceId"] = request.getResourceIdShrink();
  }

  if (!!request.hasResourceType()) {
    query["resourceType"] = request.getResourceType();
  }

  if (!!request.hasTagKeyShrink()) {
    query["tagKey"] = request.getTagKeyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UntagResources"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tags")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UntagResourcesResponse>();
}

/**
 * @summary Disassociates tags.
 *
 * @param request UntagResourcesRequest
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResources(const UntagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return untagResourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Updates an AgentSpace.
 *
 * @param request UpdateAgentSpaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAgentSpaceResponse
 */
UpdateAgentSpaceResponse Client::updateAgentSpaceWithOptions(const string &agentSpace, const UpdateAgentSpaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasCmsWorkspace()) {
    body["cmsWorkspace"] = request.getCmsWorkspace();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAgentSpace"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAgentSpaceResponse>();
}

/**
 * @summary Updates an AgentSpace.
 *
 * @param request UpdateAgentSpaceRequest
 * @return UpdateAgentSpaceResponse
 */
UpdateAgentSpaceResponse Client::updateAgentSpace(const string &agentSpace, const UpdateAgentSpaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAgentSpaceWithOptions(agentSpace, request, headers, runtime);
}

/**
 * @summary Updates the context store configuration.
 *
 * @param request UpdateContextStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateContextStoreResponse
 */
UpdateContextStoreResponse Client::updateContextStoreWithOptions(const string &agentSpace, const string &contextStoreName, const UpdateContextStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasChangeNote()) {
    body["changeNote"] = request.getChangeNote();
  }

  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasContextType()) {
    body["contextType"] = request.getContextType();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasExpectedRuntimeRecallRevision()) {
    body["expectedRuntimeRecallRevision"] = request.getExpectedRuntimeRecallRevision();
  }

  if (!!request.hasReason()) {
    body["reason"] = request.getReason();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateContextStore"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateContextStoreResponse>();
}

/**
 * @summary Updates the context store configuration.
 *
 * @param request UpdateContextStoreRequest
 * @return UpdateContextStoreResponse
 */
UpdateContextStoreResponse Client::updateContextStore(const string &agentSpace, const string &contextStoreName, const UpdateContextStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateContextStoreWithOptions(agentSpace, contextStoreName, request, headers, runtime);
}

/**
 * @summary Updates the description of a dataset and adds, renames, or deletes fields based on the target schema.
 *
 * @param request UpdateDatasetRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDatasetResponse
 */
UpdateDatasetResponse Client::updateDatasetWithOptions(const string &agentSpace, const string &datasetName, const UpdateDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasRenames()) {
    body["renames"] = request.getRenames();
  }

  if (!!request.hasSchema()) {
    body["schema"] = request.getSchema();
  }

  if (!!request.hasTtlDays()) {
    body["ttlDays"] = request.getTtlDays();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDataset"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/dataset/" , Darabonba::Encode::Encoder::percentEncode(datasetName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDatasetResponse>();
}

/**
 * @summary Updates the description of a dataset and adds, renames, or deletes fields based on the target schema.
 *
 * @param request UpdateDatasetRequest
 * @return UpdateDatasetResponse
 */
UpdateDatasetResponse Client::updateDataset(const string &agentSpace, const string &datasetName, const UpdateDatasetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDatasetWithOptions(agentSpace, datasetName, request, headers, runtime);
}

/**
 * @summary Updates an evaluation run.
 *
 * @param request UpdateEvaluationRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEvaluationRunResponse
 */
UpdateEvaluationRunResponse Client::updateEvaluationRunWithOptions(const string &agentSpace, const string &taskId, const string &runId, const UpdateEvaluationRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateEvaluationRun"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluation-task/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/" , Darabonba::Encode::Encoder::percentEncode(taskId) , "/run/" , Darabonba::Encode::Encoder::percentEncode(runId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEvaluationRunResponse>();
}

/**
 * @summary Updates an evaluation run.
 *
 * @param request UpdateEvaluationRunRequest
 * @return UpdateEvaluationRunResponse
 */
UpdateEvaluationRunResponse Client::updateEvaluationRun(const string &agentSpace, const string &taskId, const string &runId, const UpdateEvaluationRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateEvaluationRunWithOptions(agentSpace, taskId, runId, request, headers, runtime);
}

/**
 * @summary Updates an evaluation task.
 *
 * @param request UpdateEvaluationTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEvaluationTaskResponse
 */
UpdateEvaluationTaskResponse Client::updateEvaluationTaskWithOptions(const string &agentSpace, const string &taskId, const UpdateEvaluationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasDataFilter()) {
    body["dataFilter"] = request.getDataFilter();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasEvaluators()) {
    body["evaluators"] = request.getEvaluators();
  }

  if (!!request.hasRunStrategies()) {
    body["runStrategies"] = request.getRunStrategies();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateEvaluationTask"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluation-task/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEvaluationTaskResponse>();
}

/**
 * @summary Updates an evaluation task.
 *
 * @param request UpdateEvaluationTaskRequest
 * @return UpdateEvaluationTaskResponse
 */
UpdateEvaluationTaskResponse Client::updateEvaluationTask(const string &agentSpace, const string &taskId, const UpdateEvaluationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateEvaluationTaskWithOptions(agentSpace, taskId, request, headers, runtime);
}

/**
 * @summary Updates an evaluator.
 *
 * @param request UpdateEvaluatorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEvaluatorResponse
 */
UpdateEvaluatorResponse Client::updateEvaluatorWithOptions(const string &agentSpace, const string &name, const UpdateEvaluatorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasAnnotations()) {
    body["annotations"] = request.getAnnotations();
  }

  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasCreateVersion()) {
    body["createVersion"] = request.getCreateVersion();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasProperties()) {
    body["properties"] = request.getProperties();
  }

  if (!!request.hasSkills()) {
    body["skills"] = request.getSkills();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasVersion()) {
    body["version"] = request.getVersion();
  }

  if (!!request.hasVersionDescription()) {
    body["versionDescription"] = request.getVersionDescription();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateEvaluator"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluators/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEvaluatorResponse>();
}

/**
 * @summary Updates an evaluator.
 *
 * @param request UpdateEvaluatorRequest
 * @return UpdateEvaluatorResponse
 */
UpdateEvaluatorResponse Client::updateEvaluator(const string &agentSpace, const string &name, const UpdateEvaluatorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateEvaluatorWithOptions(agentSpace, name, request, headers, runtime);
}

/**
 * @summary Updates an evaluator skill.
 *
 * @param request UpdateEvaluatorSkillRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEvaluatorSkillResponse
 */
UpdateEvaluatorSkillResponse Client::updateEvaluatorSkillWithOptions(const string &name, const string &skillName, const UpdateEvaluatorSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentSpace()) {
    query["agentSpace"] = request.getAgentSpace();
  }

  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEnable()) {
    body["enable"] = request.getEnable();
  }

  if (!!request.hasEvaluatorVersion()) {
    body["evaluatorVersion"] = request.getEvaluatorVersion();
  }

  if (!!request.hasFiles()) {
    body["files"] = request.getFiles();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateEvaluatorSkill"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluator/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skill/" , Darabonba::Encode::Encoder::percentEncode(skillName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEvaluatorSkillResponse>();
}

/**
 * @summary Updates an evaluator skill.
 *
 * @param request UpdateEvaluatorSkillRequest
 * @return UpdateEvaluatorSkillResponse
 */
UpdateEvaluatorSkillResponse Client::updateEvaluatorSkill(const string &name, const string &skillName, const UpdateEvaluatorSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateEvaluatorSkillWithOptions(name, skillName, request, headers, runtime);
}

/**
 * @summary Updates the status of an evaluator version.
 *
 * @description Publishes a saved evaluator draft, takes a published version offline, or brings an offline version back online.
 *
 * @param request UpdateEvaluatorVersionStatusRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEvaluatorVersionStatusResponse
 */
UpdateEvaluatorVersionStatusResponse Client::updateEvaluatorVersionStatusWithOptions(const string &agentSpace, const string &name, const UpdateEvaluatorVersionStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasExpectedStatus()) {
    body["expectedStatus"] = request.getExpectedStatus();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasVersion()) {
    body["version"] = request.getVersion();
  }

  if (!!request.hasVersionDescription()) {
    body["versionDescription"] = request.getVersionDescription();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateEvaluatorVersionStatus"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluators/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/" , Darabonba::Encode::Encoder::percentEncode(name) , "/version-status")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEvaluatorVersionStatusResponse>();
}

/**
 * @summary Updates the status of an evaluator version.
 *
 * @description Publishes a saved evaluator draft, takes a published version offline, or brings an offline version back online.
 *
 * @param request UpdateEvaluatorVersionStatusRequest
 * @return UpdateEvaluatorVersionStatusResponse
 */
UpdateEvaluatorVersionStatusResponse Client::updateEvaluatorVersionStatus(const string &agentSpace, const string &name, const UpdateEvaluatorVersionStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateEvaluatorVersionStatusWithOptions(agentSpace, name, request, headers, runtime);
}

/**
 * @summary Updates an experiment plan.
 *
 * @description Updates a specified experiment plan by calling UpdateExperimentPlan. Unpassed fields remain unchanged. Only plans created by the current account can be updated.
 *
 * @param request UpdateExperimentPlanRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateExperimentPlanResponse
 */
UpdateExperimentPlanResponse Client::updateExperimentPlanWithOptions(const string &agentSpace, const string &planId, const UpdateExperimentPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasDatasetId()) {
    body["datasetId"] = request.getDatasetId();
  }

  if (!!request.hasDatasetProject()) {
    body["datasetProject"] = request.getDatasetProject();
  }

  if (!!request.hasDatasetVersion()) {
    body["datasetVersion"] = request.getDatasetVersion();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasEvaluators()) {
    body["evaluators"] = request.getEvaluators();
  }

  if (!!request.hasExperimentType()) {
    body["experimentType"] = request.getExperimentType();
  }

  if (!!request.hasExperiments()) {
    body["experiments"] = request.getExperiments();
  }

  if (!!request.hasInput()) {
    body["input"] = request.getInput();
  }

  if (!!request.hasPipelineName()) {
    body["pipelineName"] = request.getPipelineName();
  }

  if (!!request.hasPlanName()) {
    body["planName"] = request.getPlanName();
  }

  if (!!request.hasQuerySql()) {
    body["querySql"] = request.getQuerySql();
  }

  if (!!request.hasSelectedItemIds()) {
    body["selectedItemIds"] = request.getSelectedItemIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateExperimentPlan"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experiments/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/plans/" , Darabonba::Encode::Encoder::percentEncode(planId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateExperimentPlanResponse>();
}

/**
 * @summary Updates an experiment plan.
 *
 * @description Updates a specified experiment plan by calling UpdateExperimentPlan. Unpassed fields remain unchanged. Only plans created by the current account can be updated.
 *
 * @param request UpdateExperimentPlanRequest
 * @return UpdateExperimentPlanResponse
 */
UpdateExperimentPlanResponse Client::updateExperimentPlan(const string &agentSpace, const string &planId, const UpdateExperimentPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateExperimentPlanWithOptions(agentSpace, planId, request, headers, runtime);
}

/**
 * @summary Updates an experiment run.
 *
 * @description Calls UpdateExperimentRun to update the name, status, and task counts of an experiment record. Fields that are not specified remain unchanged. Typical sequence for an offline experiment: running → progress writeback → completed.
 *
 * @param request UpdateExperimentRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateExperimentRunResponse
 */
UpdateExperimentRunResponse Client::updateExperimentRunWithOptions(const string &agentSpace, const string &recordId, const UpdateExperimentRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasCompletedAt()) {
    body["completedAt"] = request.getCompletedAt();
  }

  if (!!request.hasCompletedTasks()) {
    body["completedTasks"] = request.getCompletedTasks();
  }

  if (!!request.hasExecutedAt()) {
    body["executedAt"] = request.getExecutedAt();
  }

  if (!!request.hasFailedTasks()) {
    body["failedTasks"] = request.getFailedTasks();
  }

  if (!!request.hasRecordName()) {
    body["recordName"] = request.getRecordName();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasTotalTasks()) {
    body["totalTasks"] = request.getTotalTasks();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateExperimentRun"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experimentruns/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/records/" , Darabonba::Encode::Encoder::percentEncode(recordId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateExperimentRunResponse>();
}

/**
 * @summary Updates an experiment run.
 *
 * @description Calls UpdateExperimentRun to update the name, status, and task counts of an experiment record. Fields that are not specified remain unchanged. Typical sequence for an offline experiment: running → progress writeback → completed.
 *
 * @param request UpdateExperimentRunRequest
 * @return UpdateExperimentRunResponse
 */
UpdateExperimentRunResponse Client::updateExperimentRun(const string &agentSpace, const string &recordId, const UpdateExperimentRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateExperimentRunWithOptions(agentSpace, recordId, request, headers, runtime);
}

/**
 * @summary Updates a gym.
 *
 * @param request UpdateGymRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateGymResponse
 */
UpdateGymResponse Client::updateGymWithOptions(const string &agentSpace, const string &gymId, const UpdateGymRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDesiredState()) {
    body["desiredState"] = request.getDesiredState();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateGym"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/gyms/" , Darabonba::Encode::Encoder::percentEncode(gymId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateGymResponse>();
}

/**
 * @summary Updates a gym.
 *
 * @param request UpdateGymRequest
 * @return UpdateGymResponse
 */
UpdateGymResponse Client::updateGym(const string &agentSpace, const string &gymId, const UpdateGymRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateGymWithOptions(agentSpace, gymId, request, headers, runtime);
}

/**
 * @summary Updates an optimization project.
 *
 * @description Updates the configurations explicitly passed in the request body and synchronizes only the task policies affected by the changes. Returns 400 InvalidParameter if a parameter is invalid. Returns 404 AgentSpaceNotExist or 404 OptimizationProjectNotExist if the space or project does not exist. Returns 409 IdempotentParameterMismatch if the same token is used for different requests. Returns 409 OptimizationProjectConflict if a resource status conflict occurs. Returns 409 AgentSpaceOperationInProgress if the AgentSpace is processing other resource operations. The error response includes requestId, code, and message.
 *
 * @param request UpdateOptimizationProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateOptimizationProjectResponse
 */
UpdateOptimizationProjectResponse Client::updateOptimizationProjectWithOptions(const string &agentSpace, const string &projectName, const UpdateOptimizationProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateOptimizationProject"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/optimizationprojects/" , Darabonba::Encode::Encoder::percentEncode(projectName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateOptimizationProjectResponse>();
}

/**
 * @summary Updates an optimization project.
 *
 * @description Updates the configurations explicitly passed in the request body and synchronizes only the task policies affected by the changes. Returns 400 InvalidParameter if a parameter is invalid. Returns 404 AgentSpaceNotExist or 404 OptimizationProjectNotExist if the space or project does not exist. Returns 409 IdempotentParameterMismatch if the same token is used for different requests. Returns 409 OptimizationProjectConflict if a resource status conflict occurs. Returns 409 AgentSpaceOperationInProgress if the AgentSpace is processing other resource operations. The error response includes requestId, code, and message.
 *
 * @param request UpdateOptimizationProjectRequest
 * @return UpdateOptimizationProjectResponse
 */
UpdateOptimizationProjectResponse Client::updateOptimizationProject(const string &agentSpace, const string &projectName, const UpdateOptimizationProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateOptimizationProjectWithOptions(agentSpace, projectName, request, headers, runtime);
}

/**
 * @summary Cancels a run by setting status to Cancelled, or retries a failed artifact application by setting extra.application.action to retry without specifying status.
 *
 * @param request UpdateOptimizeRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateOptimizeRunResponse
 */
UpdateOptimizeRunResponse Client::updateOptimizeRunWithOptions(const string &agentSpace, const string &optimizeTaskName, const string &optimizeRunId, const UpdateOptimizeRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasExtra()) {
    body["extra"] = request.getExtra();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateOptimizeRun"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/optimizetasks/" , Darabonba::Encode::Encoder::percentEncode(optimizeTaskName) , "/runs/" , Darabonba::Encode::Encoder::percentEncode(optimizeRunId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateOptimizeRunResponse>();
}

/**
 * @summary Cancels a run by setting status to Cancelled, or retries a failed artifact application by setting extra.application.action to retry without specifying status.
 *
 * @param request UpdateOptimizeRunRequest
 * @return UpdateOptimizeRunResponse
 */
UpdateOptimizeRunResponse Client::updateOptimizeRun(const string &agentSpace, const string &optimizeTaskName, const string &optimizeRunId, const UpdateOptimizeRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateOptimizeRunWithOptions(agentSpace, optimizeTaskName, optimizeRunId, request, headers, runtime);
}

/**
 * @summary Updates the status and type-specific configurations of a specified optimization task.
 *
 * @param request UpdateOptimizeTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateOptimizeTaskResponse
 */
UpdateOptimizeTaskResponse Client::updateOptimizeTaskWithOptions(const string &agentSpace, const string &optimizeTaskName, const UpdateOptimizeTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasExpectedUpdateTime()) {
    body["expectedUpdateTime"] = request.getExpectedUpdateTime();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateOptimizeTask"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/optimizetasks/" , Darabonba::Encode::Encoder::percentEncode(optimizeTaskName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateOptimizeTaskResponse>();
}

/**
 * @summary Updates the status and type-specific configurations of a specified optimization task.
 *
 * @param request UpdateOptimizeTaskRequest
 * @return UpdateOptimizeTaskResponse
 */
UpdateOptimizeTaskResponse Client::updateOptimizeTask(const string &agentSpace, const string &optimizeTaskName, const UpdateOptimizeTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateOptimizeTaskWithOptions(agentSpace, optimizeTaskName, request, headers, runtime);
}

/**
 * @summary Updates a pipeline.
 *
 * @param request UpdatePipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePipelineResponse
 */
UpdatePipelineResponse Client::updatePipelineWithOptions(const string &agentSpace, const string &pipelineName, const UpdatePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasExecutePolicy()) {
    body["executePolicy"] = request.getExecutePolicy();
  }

  if (!!request.hasPipeline()) {
    body["pipeline"] = request.getPipeline();
  }

  if (!!request.hasSink()) {
    body["sink"] = request.getSink();
  }

  if (!!request.hasSource()) {
    body["source"] = request.getSource();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdatePipeline"},
    {"version" , "2026-05-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/agentspace/" , Darabonba::Encode::Encoder::percentEncode(agentSpace) , "/pipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePipelineResponse>();
}

/**
 * @summary Updates a pipeline.
 *
 * @param request UpdatePipelineRequest
 * @return UpdatePipelineResponse
 */
UpdatePipelineResponse Client::updatePipeline(const string &agentSpace, const string &pipelineName, const UpdatePipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updatePipelineWithOptions(agentSpace, pipelineName, request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace AgentLoop20260520