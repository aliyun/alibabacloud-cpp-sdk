#include <darabonba/Core.hpp>
#include <alibabacloud/Ververica20220718.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
#include <darabonba/Convert.hpp>
#include <darabonba/encode/Encoder.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using namespace AlibabaCloud::OpenApi::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::Ververica20220718::Models;
namespace AlibabaCloud
{
namespace Ververica20220718
{

AlibabaCloud::Ververica20220718::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "ververica";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("ververica", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Executes a scheduled plan.
 *
 * @param headers ApplyScheduledPlanHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ApplyScheduledPlanResponse
 */
ApplyScheduledPlanResponse Client::applyScheduledPlanWithOptions(const string &_namespace, const string &scheduledPlanId, const ApplyScheduledPlanHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ApplyScheduledPlan"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/scheduled-plans/" , Darabonba::Encode::Encoder::percentEncode(scheduledPlanId) , "%3Aapply")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ApplyScheduledPlanResponse>();
}

/**
 * @summary Executes a scheduled plan.
 *
 * @return ApplyScheduledPlanResponse
 */
ApplyScheduledPlanResponse Client::applyScheduledPlan(const string &_namespace, const string &scheduledPlanId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ApplyScheduledPlanHeaders headers = ApplyScheduledPlanHeaders();
  return applyScheduledPlanWithOptions(namespace, scheduledPlanId, headers, runtime);
}

/**
 * @summary 取消调试
 *
 * @param request CancelSqlPreviewRequest
 * @param headers CancelSqlPreviewHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelSqlPreviewResponse
 */
CancelSqlPreviewResponse Client::cancelSqlPreviewWithOptions(const string &_namespace, const CancelSqlPreviewRequest &request, const CancelSqlPreviewHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasQueryId()) {
    query["queryId"] = request.getQueryId();
  }

  if (!!request.hasSessionClusterName()) {
    query["sessionClusterName"] = request.getSessionClusterName();
  }

  if (!!request.hasSessionId()) {
    query["sessionId"] = request.getSessionId();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelSqlPreview"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sql-preview/cancel")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelSqlPreviewResponse>();
}

/**
 * @summary 取消调试
 *
 * @param request CancelSqlPreviewRequest
 * @return CancelSqlPreviewResponse
 */
CancelSqlPreviewResponse Client::cancelSqlPreview(const string &_namespace, const CancelSqlPreviewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CancelSqlPreviewHeaders headers = CancelSqlPreviewHeaders();
  return cancelSqlPreviewWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Initiates a streaming conversation with an AI agent.
 *
 * @description Initiates a streaming conversation with an AI agent.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request ChatAiAgentRequest
 * @param headers ChatAiAgentHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChatAiAgentResponse
 */
FutureGenerator<ChatAiAgentResponse> Client::chatAiAgentWithSSE(const string &_namespace, const ChatAiAgentRequest &request, const ChatAiAgentHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasHitlDecisions()) {
    body["hitlDecisions"] = request.getHitlDecisions();
  }

  if (!!request.hasRefs()) {
    body["refs"] = request.getRefs();
  }

  if (!!request.hasSessionId()) {
    body["sessionId"] = request.getSessionId();
  }

  if (!!request.hasUserMessage()) {
    body["userMessage"] = request.getUserMessage();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ChatAiAgent"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/advisor/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/ai-agent/stream/agent/v2/chat")},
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
      })).get<ChatAiAgentResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Initiates a streaming conversation with an AI agent.
 *
 * @description Initiates a streaming conversation with an AI agent.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request ChatAiAgentRequest
 * @param headers ChatAiAgentHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChatAiAgentResponse
 */
ChatAiAgentResponse Client::chatAiAgentWithOptions(const string &_namespace, const ChatAiAgentRequest &request, const ChatAiAgentHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasHitlDecisions()) {
    body["hitlDecisions"] = request.getHitlDecisions();
  }

  if (!!request.hasRefs()) {
    body["refs"] = request.getRefs();
  }

  if (!!request.hasSessionId()) {
    body["sessionId"] = request.getSessionId();
  }

  if (!!request.hasUserMessage()) {
    body["userMessage"] = request.getUserMessage();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ChatAiAgent"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/advisor/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/ai-agent/stream/agent/v2/chat")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChatAiAgentResponse>();
}

/**
 * @summary Initiates a streaming conversation with an AI agent.
 *
 * @description Initiates a streaming conversation with an AI agent.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request ChatAiAgentRequest
 * @return ChatAiAgentResponse
 */
ChatAiAgentResponse Client::chatAiAgent(const string &_namespace, const ChatAiAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ChatAiAgentHeaders headers = ChatAiAgentHeaders();
  return chatAiAgentWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Creates a custom role in a specified project workspace and specifies the directly granted and denied permissions.
 *
 * @description Creates a custom role in a specified project workspace and specifies the directly granted and denied permissions.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request CreateCustomRoleRequest
 * @param headers CreateCustomRoleHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCustomRoleResponse
 */
CreateCustomRoleResponse Client::createCustomRoleWithOptions(const string &_namespace, const CreateCustomRoleRequest &request, const CreateCustomRoleHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDeniedPolicyIds()) {
    body["deniedPolicyIds"] = request.getDeniedPolicyIds();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasPolicyIds()) {
    body["policyIds"] = request.getPolicyIds();
  }

  if (!!request.hasRoleName()) {
    body["roleName"] = request.getRoleName();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateCustomRole"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/gateway/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/rbac/custom-role/full")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCustomRoleResponse>();
}

/**
 * @summary Creates a custom role in a specified project workspace and specifies the directly granted and denied permissions.
 *
 * @description Creates a custom role in a specified project workspace and specifies the directly granted and denied permissions.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request CreateCustomRoleRequest
 * @return CreateCustomRoleResponse
 */
CreateCustomRoleResponse Client::createCustomRole(const string &_namespace, const CreateCustomRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateCustomRoleHeaders headers = CreateCustomRoleHeaders();
  return createCustomRoleWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Creates a deployed job.
 *
 * @description Creates a deployed job.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend installing and using the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to make direct calls, append the `AlibabaCloud-Agent-Skills/custom` identifier to the `User-Agent` request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request CreateDeploymentRequest
 * @param headers CreateDeploymentHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDeploymentResponse
 */
CreateDeploymentResponse Client::createDeploymentWithOptions(const string &_namespace, const CreateDeploymentRequest &request, const CreateDeploymentHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateDeployment"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDeploymentResponse>();
}

/**
 * @summary Creates a deployed job.
 *
 * @description Creates a deployed job.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend installing and using the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to make direct calls, append the `AlibabaCloud-Agent-Skills/custom` identifier to the `User-Agent` request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request CreateDeploymentRequest
 * @return CreateDeploymentResponse
 */
CreateDeploymentResponse Client::createDeployment(const string &_namespace, const CreateDeploymentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateDeploymentHeaders headers = CreateDeploymentHeaders();
  return createDeploymentWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Creates a draft for an SQL or data ingestion job.
 *
 * @description Creates a draft for an SQL or data ingestion job.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request CreateDeploymentDraftRequest
 * @param headers CreateDeploymentDraftHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDeploymentDraftResponse
 */
CreateDeploymentDraftResponse Client::createDeploymentDraftWithOptions(const string &_namespace, const CreateDeploymentDraftRequest &request, const CreateDeploymentDraftHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateDeploymentDraft"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployment-drafts")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDeploymentDraftResponse>();
}

/**
 * @summary Creates a draft for an SQL or data ingestion job.
 *
 * @description Creates a draft for an SQL or data ingestion job.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request CreateDeploymentDraftRequest
 * @return CreateDeploymentDraftResponse
 */
CreateDeploymentDraftResponse Client::createDeploymentDraft(const string &_namespace, const CreateDeploymentDraftRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateDeploymentDraftHeaders headers = CreateDeploymentDraftHeaders();
  return createDeploymentDraftWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Creates a deployment target.
 *
 * @param request CreateDeploymentTargetRequest
 * @param headers CreateDeploymentTargetHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDeploymentTargetResponse
 */
CreateDeploymentTargetResponse Client::createDeploymentTargetWithOptions(const string &_namespace, const CreateDeploymentTargetRequest &request, const CreateDeploymentTargetHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeploymentTargetName()) {
    query["deploymentTargetName"] = request.getDeploymentTargetName();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateDeploymentTarget"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployment-targets")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDeploymentTargetResponse>();
}

/**
 * @summary Creates a deployment target.
 *
 * @param request CreateDeploymentTargetRequest
 * @return CreateDeploymentTargetResponse
 */
CreateDeploymentTargetResponse Client::createDeploymentTarget(const string &_namespace, const CreateDeploymentTargetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateDeploymentTargetHeaders headers = CreateDeploymentTargetHeaders();
  return createDeploymentTargetWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Creates a deployment target.
 *
 * @description The original API operation for creating a deployment target only supports creating deployment targets with fixed or elastic resources. The new API operation supports creating deployment targets with fixed resources, elastic resources, or a mixed pattern.
 * > **AI/Agent invocation guide**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or code agents, we recommend installing and using the [platform\\"s official skill encapsulation](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request CreateDeploymentTargetV2Request
 * @param headers CreateDeploymentTargetV2Headers
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDeploymentTargetV2Response
 */
CreateDeploymentTargetV2Response Client::createDeploymentTargetV2WithOptions(const string &_namespace, const CreateDeploymentTargetV2Request &request, const CreateDeploymentTargetV2Headers &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeploymentTargetName()) {
    query["deploymentTargetName"] = request.getDeploymentTargetName();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateDeploymentTargetV2"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployment-targets/support-elastic")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDeploymentTargetV2Response>();
}

/**
 * @summary Creates a deployment target.
 *
 * @description The original API operation for creating a deployment target only supports creating deployment targets with fixed or elastic resources. The new API operation supports creating deployment targets with fixed resources, elastic resources, or a mixed pattern.
 * > **AI/Agent invocation guide**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or code agents, we recommend installing and using the [platform\\"s official skill encapsulation](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request CreateDeploymentTargetV2Request
 * @return CreateDeploymentTargetV2Response
 */
CreateDeploymentTargetV2Response Client::createDeploymentTargetV2(const string &_namespace, const CreateDeploymentTargetV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateDeploymentTargetV2Headers headers = CreateDeploymentTargetV2Headers();
  return createDeploymentTargetV2WithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Creates a folder.
 *
 * @description Creates a folder.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request CreateFolderRequest
 * @param headers CreateFolderHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateFolderResponse
 */
CreateFolderResponse Client::createFolderWithOptions(const string &_namespace, const CreateFolderRequest &request, const CreateFolderHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateFolder"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/folder")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateFolderResponse>();
}

/**
 * @summary Creates a folder.
 *
 * @description Creates a folder.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request CreateFolderRequest
 * @return CreateFolderResponse
 */
CreateFolderResponse Client::createFolder(const string &_namespace, const CreateFolderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateFolderHeaders headers = CreateFolderHeaders();
  return createFolderWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Adds a user to a specified workspace and grants the corresponding permissions.
 *
 * @description Adds a user to a specified workspace and grants the corresponding permissions.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request CreateMemberRequest
 * @param headers CreateMemberHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMemberResponse
 */
CreateMemberResponse Client::createMemberWithOptions(const string &_namespace, const CreateMemberRequest &request, const CreateMemberHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateMember"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/gateway/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/members")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMemberResponse>();
}

/**
 * @summary Adds a user to a specified workspace and grants the corresponding permissions.
 *
 * @description Adds a user to a specified workspace and grants the corresponding permissions.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request CreateMemberRequest
 * @return CreateMemberResponse
 */
CreateMemberResponse Client::createMember(const string &_namespace, const CreateMemberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateMemberHeaders headers = CreateMemberHeaders();
  return createMemberWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Creates a snapshot.
 *
 * @description Creates a snapshot.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request CreateSavepointRequest
 * @param headers CreateSavepointHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSavepointResponse
 */
CreateSavepointResponse Client::createSavepointWithOptions(const string &_namespace, const CreateSavepointRequest &request, const CreateSavepointHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDeploymentId()) {
    body["deploymentId"] = request.getDeploymentId();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasNativeFormat()) {
    body["nativeFormat"] = request.getNativeFormat();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateSavepoint"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/savepoints")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSavepointResponse>();
}

/**
 * @summary Creates a snapshot.
 *
 * @description Creates a snapshot.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request CreateSavepointRequest
 * @return CreateSavepointResponse
 */
CreateSavepointResponse Client::createSavepoint(const string &_namespace, const CreateSavepointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateSavepointHeaders headers = CreateSavepointHeaders();
  return createSavepointWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Creates a scheduled plan.
 *
 * @param request CreateScheduledPlanRequest
 * @param headers CreateScheduledPlanHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateScheduledPlanResponse
 */
CreateScheduledPlanResponse Client::createScheduledPlanWithOptions(const string &_namespace, const CreateScheduledPlanRequest &request, const CreateScheduledPlanHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateScheduledPlan"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/scheduled-plans")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateScheduledPlanResponse>();
}

/**
 * @summary Creates a scheduled plan.
 *
 * @param request CreateScheduledPlanRequest
 * @return CreateScheduledPlanResponse
 */
CreateScheduledPlanResponse Client::createScheduledPlan(const string &_namespace, const CreateScheduledPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateScheduledPlanHeaders headers = CreateScheduledPlanHeaders();
  return createScheduledPlanWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Creates a session cluster.
 *
 * @description Creates a session cluster.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request CreateSessionClusterRequest
 * @param headers CreateSessionClusterHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSessionClusterResponse
 */
CreateSessionClusterResponse Client::createSessionClusterWithOptions(const string &_namespace, const CreateSessionClusterRequest &request, const CreateSessionClusterHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateSessionCluster"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sessionclusters")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSessionClusterResponse>();
}

/**
 * @summary Creates a session cluster.
 *
 * @description Creates a session cluster.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request CreateSessionClusterRequest
 * @return CreateSessionClusterResponse
 */
CreateSessionClusterResponse Client::createSessionCluster(const string &_namespace, const CreateSessionClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateSessionClusterHeaders headers = CreateSessionClusterHeaders();
  return createSessionClusterWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Creates a SQL query script job file.
 *
 * @description The original API operation for creating deployment targets only supports creating deployment targets with fixed or elastic resources. The new API operation supports creating deployment targets with fixed resources, elastic resources, or mixed pattern.
 *
 * @param request CreateSqlFileRequest
 * @param headers CreateSqlFileHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSqlFileResponse
 */
CreateSqlFileResponse Client::createSqlFileWithOptions(const string &_namespace, const CreateSqlFileRequest &request, const CreateSqlFileHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateSqlFile"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sql-file")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSqlFileResponse>();
}

/**
 * @summary Creates a SQL query script job file.
 *
 * @description The original API operation for creating deployment targets only supports creating deployment targets with fixed or elastic resources. The new API operation supports creating deployment targets with fixed resources, elastic resources, or mixed pattern.
 *
 * @param request CreateSqlFileRequest
 * @return CreateSqlFileResponse
 */
CreateSqlFileResponse Client::createSqlFile(const string &_namespace, const CreateSqlFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateSqlFileHeaders headers = CreateSqlFileHeaders();
  return createSqlFileWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Parses all UDF methods in the uploaded JAR or Python package and creates a custom function file.
 *
 * @description Parses all UDF methods in the uploaded JAR or Python package and creates a custom function file.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [officially encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request CreateUdfArtifactRequest
 * @param headers CreateUdfArtifactHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateUdfArtifactResponse
 */
CreateUdfArtifactResponse Client::createUdfArtifactWithOptions(const string &_namespace, const CreateUdfArtifactRequest &request, const CreateUdfArtifactHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateUdfArtifact"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/udfartifacts")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateUdfArtifactResponse>();
}

/**
 * @summary Parses all UDF methods in the uploaded JAR or Python package and creates a custom function file.
 *
 * @description Parses all UDF methods in the uploaded JAR or Python package and creates a custom function file.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [officially encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request CreateUdfArtifactRequest
 * @return CreateUdfArtifactResponse
 */
CreateUdfArtifactResponse Client::createUdfArtifact(const string &_namespace, const CreateUdfArtifactRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateUdfArtifactHeaders headers = CreateUdfArtifactHeaders();
  return createUdfArtifactWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Creates a variable.
 *
 * @description Creates a variable.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request CreateVariableRequest
 * @param headers CreateVariableHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateVariableResponse
 */
CreateVariableResponse Client::createVariableWithOptions(const string &_namespace, const CreateVariableRequest &request, const CreateVariableHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateVariable"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/variables")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateVariableResponse>();
}

/**
 * @summary Creates a variable.
 *
 * @description Creates a variable.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request CreateVariableRequest
 * @return CreateVariableResponse
 */
CreateVariableResponse Client::createVariable(const string &_namespace, const CreateVariableRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateVariableHeaders headers = CreateVariableHeaders();
  return createVariableWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Deletes a registered custom connector.
 *
 * @description Deletes a registered custom connector.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param headers DeleteCustomConnectorHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCustomConnectorResponse
 */
DeleteCustomConnectorResponse Client::deleteCustomConnectorWithOptions(const string &_namespace, const string &connectorName, const DeleteCustomConnectorHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCustomConnector"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/connectors/" , Darabonba::Encode::Encoder::percentEncode(connectorName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCustomConnectorResponse>();
}

/**
 * @summary Deletes a registered custom connector.
 *
 * @description Deletes a registered custom connector.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @return DeleteCustomConnectorResponse
 */
DeleteCustomConnectorResponse Client::deleteCustomConnector(const string &_namespace, const string &connectorName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteCustomConnectorHeaders headers = DeleteCustomConnectorHeaders();
  return deleteCustomConnectorWithOptions(namespace, connectorName, headers, runtime);
}

/**
 * @summary Deletes a specified custom role.
 *
 * @description Deletes a specified custom role.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request DeleteCustomRoleRequest
 * @param headers DeleteCustomRoleHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCustomRoleResponse
 */
DeleteCustomRoleResponse Client::deleteCustomRoleWithOptions(const string &_namespace, const string &roleId, const DeleteCustomRoleRequest &request, const DeleteCustomRoleHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCustomRole"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/gateway/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/rbac/custom-role/" , Darabonba::Encode::Encoder::percentEncode(roleId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCustomRoleResponse>();
}

/**
 * @summary Deletes a specified custom role.
 *
 * @description Deletes a specified custom role.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request DeleteCustomRoleRequest
 * @return DeleteCustomRoleResponse
 */
DeleteCustomRoleResponse Client::deleteCustomRole(const string &_namespace, const string &roleId, const DeleteCustomRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteCustomRoleHeaders headers = DeleteCustomRoleHeaders();
  return deleteCustomRoleWithOptions(namespace, roleId, request, headers, runtime);
}

/**
 * @summary Deletes a deployed job by job ID.
 *
 * @description Deletes a deployed job by job ID.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param headers DeleteDeploymentHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDeploymentResponse
 */
DeleteDeploymentResponse Client::deleteDeploymentWithOptions(const string &_namespace, const string &deploymentId, const DeleteDeploymentHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDeployment"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/" , Darabonba::Encode::Encoder::percentEncode(deploymentId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDeploymentResponse>();
}

/**
 * @summary Deletes a deployed job by job ID.
 *
 * @description Deletes a deployed job by job ID.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @return DeleteDeploymentResponse
 */
DeleteDeploymentResponse Client::deleteDeployment(const string &_namespace, const string &deploymentId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteDeploymentHeaders headers = DeleteDeploymentHeaders();
  return deleteDeploymentWithOptions(namespace, deploymentId, headers, runtime);
}

/**
 * @summary Deletes the deployment instance information of a job in a specified workspace and namespace based on the deployed job name.
 *
 * @description Deletes the deployment instance information of a job in a specified workspace and namespace based on the deployed job name. This operation is applicable to scenarios where you want to quickly locate job details by deployment identifier.
 *
 * @param request DeleteDeploymentByNameRequest
 * @param headers DeleteDeploymentByNameHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDeploymentByNameResponse
 */
DeleteDeploymentByNameResponse Client::deleteDeploymentByNameWithOptions(const string &_namespace, const DeleteDeploymentByNameRequest &request, const DeleteDeploymentByNameHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeploymentName()) {
    query["deploymentName"] = request.getDeploymentName();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDeploymentByName"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/deleteDeployment/byName")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDeploymentByNameResponse>();
}

/**
 * @summary Deletes the deployment instance information of a job in a specified workspace and namespace based on the deployed job name.
 *
 * @description Deletes the deployment instance information of a job in a specified workspace and namespace based on the deployed job name. This operation is applicable to scenarios where you want to quickly locate job details by deployment identifier.
 *
 * @param request DeleteDeploymentByNameRequest
 * @return DeleteDeploymentByNameResponse
 */
DeleteDeploymentByNameResponse Client::deleteDeploymentByName(const string &_namespace, const DeleteDeploymentByNameRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteDeploymentByNameHeaders headers = DeleteDeploymentByNameHeaders();
  return deleteDeploymentByNameWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Deletes an SQL or data ingestion job draft. You cannot delete the draft if it has an online or running deployment job.
 *
 * @description Deletes an SQL or data ingestion job draft. You cannot delete the draft if it has an online or running deployment job.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param headers DeleteDeploymentDraftHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDeploymentDraftResponse
 */
DeleteDeploymentDraftResponse Client::deleteDeploymentDraftWithOptions(const string &_namespace, const string &deploymentDraftId, const DeleteDeploymentDraftHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDeploymentDraft"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployment-drafts/" , Darabonba::Encode::Encoder::percentEncode(deploymentDraftId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDeploymentDraftResponse>();
}

/**
 * @summary Deletes an SQL or data ingestion job draft. You cannot delete the draft if it has an online or running deployment job.
 *
 * @description Deletes an SQL or data ingestion job draft. You cannot delete the draft if it has an online or running deployment job.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @return DeleteDeploymentDraftResponse
 */
DeleteDeploymentDraftResponse Client::deleteDeploymentDraft(const string &_namespace, const string &deploymentDraftId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteDeploymentDraftHeaders headers = DeleteDeploymentDraftHeaders();
  return deleteDeploymentDraftWithOptions(namespace, deploymentDraftId, headers, runtime);
}

/**
 * @summary Deletes a deployment target.
 *
 * @description Deletes a deployment target.
 * Before calling this operation, prepare a valid workspace ID and namespace. To view the workspace ID, click More > Workspace Details for the target workspace in the Realtime Compute for Apache Flink console. The default namespace is WorkspaceName-default (or WorkspaceName-default-ha for cross-zone workspaces). You can also call the ListEditableNamespace operation to query namespaces that you have permissions to edit. This operation returns the WorkspaceId and Namespace parameters.
 * > **AI and agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param headers DeleteDeploymentTargetHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDeploymentTargetResponse
 */
DeleteDeploymentTargetResponse Client::deleteDeploymentTargetWithOptions(const string &_namespace, const string &deploymentTargetName, const DeleteDeploymentTargetHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDeploymentTarget"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployment-targets/" , Darabonba::Encode::Encoder::percentEncode(deploymentTargetName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDeploymentTargetResponse>();
}

/**
 * @summary Deletes a deployment target.
 *
 * @description Deletes a deployment target.
 * Before calling this operation, prepare a valid workspace ID and namespace. To view the workspace ID, click More > Workspace Details for the target workspace in the Realtime Compute for Apache Flink console. The default namespace is WorkspaceName-default (or WorkspaceName-default-ha for cross-zone workspaces). You can also call the ListEditableNamespace operation to query namespaces that you have permissions to edit. This operation returns the WorkspaceId and Namespace parameters.
 * > **AI and agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @return DeleteDeploymentTargetResponse
 */
DeleteDeploymentTargetResponse Client::deleteDeploymentTarget(const string &_namespace, const string &deploymentTargetName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteDeploymentTargetHeaders headers = DeleteDeploymentTargetHeaders();
  return deleteDeploymentTargetWithOptions(namespace, deploymentTargetName, headers, runtime);
}

/**
 * @summary Deletes an empty folder. The folder cannot be deleted if it contains other files or folders.
 *
 * @description Deletes an empty folder. The folder cannot be deleted if it contains other files or folders.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param headers DeleteFolderHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteFolderResponse
 */
DeleteFolderResponse Client::deleteFolderWithOptions(const string &_namespace, const string &folderId, const DeleteFolderHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteFolder"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/folder/" , Darabonba::Encode::Encoder::percentEncode(folderId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteFolderResponse>();
}

/**
 * @summary Deletes an empty folder. The folder cannot be deleted if it contains other files or folders.
 *
 * @description Deletes an empty folder. The folder cannot be deleted if it contains other files or folders.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @return DeleteFolderResponse
 */
DeleteFolderResponse Client::deleteFolder(const string &_namespace, const string &folderId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteFolderHeaders headers = DeleteFolderHeaders();
  return deleteFolderWithOptions(namespace, folderId, headers, runtime);
}

/**
 * @summary Deletes non-running job instances for a job.
 *
 * @description You can call the DeleteJob operation to delete non-running job instances for a job.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent of the request header to help the platform continuously improve support for AI and Agent scenarios.
 *
 * @param headers DeleteJobHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteJobResponse
 */
DeleteJobResponse Client::deleteJobWithOptions(const string &_namespace, const string &jobId, const DeleteJobHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteJob"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/jobs/" , Darabonba::Encode::Encoder::percentEncode(jobId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteJobResponse>();
}

/**
 * @summary Deletes non-running job instances for a job.
 *
 * @description You can call the DeleteJob operation to delete non-running job instances for a job.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent of the request header to help the platform continuously improve support for AI and Agent scenarios.
 *
 * @return DeleteJobResponse
 */
DeleteJobResponse Client::deleteJob(const string &_namespace, const string &jobId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteJobHeaders headers = DeleteJobHeaders();
  return deleteJobWithOptions(namespace, jobId, headers, runtime);
}

/**
 * @summary Deletes the most recently started job instance of a deployment.
 *
 * @description You can call DeleteLatestJob to delete the information about the most recently started non-running job instance of a deployment.
 * > **AI/Agent invocation guidelines**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent invocation scenarios.
 *
 * @param request DeleteLatestJobRequest
 * @param headers DeleteLatestJobHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteLatestJobResponse
 */
DeleteLatestJobResponse Client::deleteLatestJobWithOptions(const string &_namespace, const string &deploymentId, const DeleteLatestJobRequest &request, const DeleteLatestJobHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteLatestJob"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/" , Darabonba::Encode::Encoder::percentEncode(deploymentId) , "/latest-job")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteLatestJobResponse>();
}

/**
 * @summary Deletes the most recently started job instance of a deployment.
 *
 * @description You can call DeleteLatestJob to delete the information about the most recently started non-running job instance of a deployment.
 * > **AI/Agent invocation guidelines**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent invocation scenarios.
 *
 * @param request DeleteLatestJobRequest
 * @return DeleteLatestJobResponse
 */
DeleteLatestJobResponse Client::deleteLatestJob(const string &_namespace, const string &deploymentId, const DeleteLatestJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteLatestJobHeaders headers = DeleteLatestJobHeaders();
  return deleteLatestJobWithOptions(namespace, deploymentId, request, headers, runtime);
}

/**
 * @summary Deletes the specified user permissions.
 *
 * @description Deletes the specified user permissions.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param headers DeleteMemberHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMemberResponse
 */
DeleteMemberResponse Client::deleteMemberWithOptions(const string &_namespace, const string &member, const DeleteMemberHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMember"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/gateway/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/members/" , Darabonba::Encode::Encoder::percentEncode(member))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMemberResponse>();
}

/**
 * @summary Deletes the specified user permissions.
 *
 * @description Deletes the specified user permissions.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @return DeleteMemberResponse
 */
DeleteMemberResponse Client::deleteMember(const string &_namespace, const string &member) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteMemberHeaders headers = DeleteMemberHeaders();
  return deleteMemberWithOptions(namespace, member, headers, runtime);
}

/**
 * @summary Deletes a snapshot.
 *
 * @description Deletes a snapshot.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param headers DeleteSavepointHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSavepointResponse
 */
DeleteSavepointResponse Client::deleteSavepointWithOptions(const string &_namespace, const string &savepointId, const DeleteSavepointHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSavepoint"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/savepoints/" , Darabonba::Encode::Encoder::percentEncode(savepointId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSavepointResponse>();
}

/**
 * @summary Deletes a snapshot.
 *
 * @description Deletes a snapshot.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @return DeleteSavepointResponse
 */
DeleteSavepointResponse Client::deleteSavepoint(const string &_namespace, const string &savepointId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteSavepointHeaders headers = DeleteSavepointHeaders();
  return deleteSavepointWithOptions(namespace, savepointId, headers, runtime);
}

/**
 * @summary Deletes a scheduled plan.
 *
 * @param headers DeleteScheduledPlanHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteScheduledPlanResponse
 */
DeleteScheduledPlanResponse Client::deleteScheduledPlanWithOptions(const string &_namespace, const string &scheduledPlanId, const DeleteScheduledPlanHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteScheduledPlan"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/scheduled-plans/" , Darabonba::Encode::Encoder::percentEncode(scheduledPlanId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteScheduledPlanResponse>();
}

/**
 * @summary Deletes a scheduled plan.
 *
 * @return DeleteScheduledPlanResponse
 */
DeleteScheduledPlanResponse Client::deleteScheduledPlan(const string &_namespace, const string &scheduledPlanId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteScheduledPlanHeaders headers = DeleteScheduledPlanHeaders();
  return deleteScheduledPlanWithOptions(namespace, scheduledPlanId, headers, runtime);
}

/**
 * @summary Deletes a session cluster.
 *
 * @description Deletes a session cluster.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param headers DeleteSessionClusterHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSessionClusterResponse
 */
DeleteSessionClusterResponse Client::deleteSessionClusterWithOptions(const string &_namespace, const string &sessionClusterName, const DeleteSessionClusterHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSessionCluster"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sessionclusters/" , Darabonba::Encode::Encoder::percentEncode(sessionClusterName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSessionClusterResponse>();
}

/**
 * @summary Deletes a session cluster.
 *
 * @description Deletes a session cluster.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @return DeleteSessionClusterResponse
 */
DeleteSessionClusterResponse Client::deleteSessionCluster(const string &_namespace, const string &sessionClusterName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteSessionClusterHeaders headers = DeleteSessionClusterHeaders();
  return deleteSessionClusterWithOptions(namespace, sessionClusterName, headers, runtime);
}

/**
 * @summary Deletes a created SQL query script file.
 *
 * @description Queries the list of deployed jobs that are associated with a specified job label and their details. Exact matching by labelKey and labelValue is supported.
 *
 * @param request DeleteSqlFileRequest
 * @param headers DeleteSqlFileHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSqlFileResponse
 */
DeleteSqlFileResponse Client::deleteSqlFileWithOptions(const string &_namespace, const string &sqlFileId, const DeleteSqlFileRequest &request, const DeleteSqlFileHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSqlFile"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sql-file/" , Darabonba::Encode::Encoder::percentEncode(sqlFileId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSqlFileResponse>();
}

/**
 * @summary Deletes a created SQL query script file.
 *
 * @description Queries the list of deployed jobs that are associated with a specified job label and their details. Exact matching by labelKey and labelValue is supported.
 *
 * @param request DeleteSqlFileRequest
 * @return DeleteSqlFileResponse
 */
DeleteSqlFileResponse Client::deleteSqlFile(const string &_namespace, const string &sqlFileId, const DeleteSqlFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteSqlFileHeaders headers = DeleteSqlFileHeaders();
  return deleteSqlFileWithOptions(namespace, sqlFileId, request, headers, runtime);
}

/**
 * @summary Deletes a custom function resource. Before you delete the resource, you must delete all custom functions registered under it.
 *
 * @description Deletes a custom function resource. Before you delete the resource, you must delete all custom functions registered under it.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param headers DeleteUdfArtifactHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUdfArtifactResponse
 */
DeleteUdfArtifactResponse Client::deleteUdfArtifactWithOptions(const string &_namespace, const string &udfArtifactName, const DeleteUdfArtifactHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteUdfArtifact"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/udfartifacts/" , Darabonba::Encode::Encoder::percentEncode(udfArtifactName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUdfArtifactResponse>();
}

/**
 * @summary Deletes a custom function resource. Before you delete the resource, you must delete all custom functions registered under it.
 *
 * @description Deletes a custom function resource. Before you delete the resource, you must delete all custom functions registered under it.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @return DeleteUdfArtifactResponse
 */
DeleteUdfArtifactResponse Client::deleteUdfArtifact(const string &_namespace, const string &udfArtifactName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteUdfArtifactHeaders headers = DeleteUdfArtifactHeaders();
  return deleteUdfArtifactWithOptions(namespace, udfArtifactName, headers, runtime);
}

/**
 * @summary Deletes a registered custom function.
 *
 * @description Deletes a registered custom function.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request DeleteUdfFunctionRequest
 * @param headers DeleteUdfFunctionHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUdfFunctionResponse
 */
DeleteUdfFunctionResponse Client::deleteUdfFunctionWithOptions(const string &_namespace, const string &functionName, const DeleteUdfFunctionRequest &request, const DeleteUdfFunctionHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClassName()) {
    query["className"] = request.getClassName();
  }

  if (!!request.hasUdfArtifactName()) {
    query["udfArtifactName"] = request.getUdfArtifactName();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteUdfFunction"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/udfartifacts/function/" , Darabonba::Encode::Encoder::percentEncode(functionName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUdfFunctionResponse>();
}

/**
 * @summary Deletes a registered custom function.
 *
 * @description Deletes a registered custom function.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request DeleteUdfFunctionRequest
 * @return DeleteUdfFunctionResponse
 */
DeleteUdfFunctionResponse Client::deleteUdfFunction(const string &_namespace, const string &functionName, const DeleteUdfFunctionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteUdfFunctionHeaders headers = DeleteUdfFunctionHeaders();
  return deleteUdfFunctionWithOptions(namespace, functionName, request, headers, runtime);
}

/**
 * @summary Deletes a variable.
 *
 * @description Deletes a variable.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param headers DeleteVariableHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteVariableResponse
 */
DeleteVariableResponse Client::deleteVariableWithOptions(const string &_namespace, const string &name, const DeleteVariableHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteVariable"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/variables/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteVariableResponse>();
}

/**
 * @summary Deletes a variable.
 *
 * @description Deletes a variable.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @return DeleteVariableResponse
 */
DeleteVariableResponse Client::deleteVariable(const string &_namespace, const string &name) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteVariableHeaders headers = DeleteVariableHeaders();
  return deleteVariableWithOptions(namespace, name, headers, runtime);
}

/**
 * @summary Deploys an SQL job draft.
 *
 * @description Deploys an SQL job draft.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
 *
 * @param request DeployDeploymentDraftAsyncRequest
 * @param headers DeployDeploymentDraftAsyncHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeployDeploymentDraftAsyncResponse
 */
DeployDeploymentDraftAsyncResponse Client::deployDeploymentDraftAsyncWithOptions(const string &_namespace, const DeployDeploymentDraftAsyncRequest &request, const DeployDeploymentDraftAsyncHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "DeployDeploymentDraftAsync"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployment-drafts/async-deploy")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeployDeploymentDraftAsyncResponse>();
}

/**
 * @summary Deploys an SQL job draft.
 *
 * @description Deploys an SQL job draft.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
 *
 * @param request DeployDeploymentDraftAsyncRequest
 * @return DeployDeploymentDraftAsyncResponse
 */
DeployDeploymentDraftAsyncResponse Client::deployDeploymentDraftAsync(const string &_namespace, const DeployDeploymentDraftAsyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeployDeploymentDraftAsyncHeaders headers = DeployDeploymentDraftAsyncHeaders();
  return deployDeploymentDraftAsyncWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Queries the details of a specified custom role, including the effective permission view.
 *
 * @description Queries the details of a specified custom role, including the effective permission view.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request DescribeCustomRoleRequest
 * @param headers DescribeCustomRoleHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCustomRoleResponse
 */
DescribeCustomRoleResponse Client::describeCustomRoleWithOptions(const string &_namespace, const string &roleId, const DescribeCustomRoleRequest &request, const DescribeCustomRoleHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCustomRole"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/gateway/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/rbac/custom-role/" , Darabonba::Encode::Encoder::percentEncode(roleId) , "/full")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCustomRoleResponse>();
}

/**
 * @summary Queries the details of a specified custom role, including the effective permission view.
 *
 * @description Queries the details of a specified custom role, including the effective permission view.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request DescribeCustomRoleRequest
 * @return DescribeCustomRoleResponse
 */
DescribeCustomRoleResponse Client::describeCustomRole(const string &_namespace, const string &roleId, const DescribeCustomRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DescribeCustomRoleHeaders headers = DescribeCustomRoleHeaders();
  return describeCustomRoleWithOptions(namespace, roleId, request, headers, runtime);
}

/**
 * @summary Executes metadata-related SQL statements. Only DDL and DML statements are supported. DQL statements are not supported.
 *
 * @description Executes metadata-related SQL statements. Only DDL and DML statements are supported. DQL statements are not supported.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ExecuteSqlStatementRequest
 * @param headers ExecuteSqlStatementHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExecuteSqlStatementResponse
 */
ExecuteSqlStatementResponse Client::executeSqlStatementWithOptions(const string &_namespace, const ExecuteSqlStatementRequest &request, const ExecuteSqlStatementHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "ExecuteSqlStatement"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sql-statement/execute")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExecuteSqlStatementResponse>();
}

/**
 * @summary Executes metadata-related SQL statements. Only DDL and DML statements are supported. DQL statements are not supported.
 *
 * @description Executes metadata-related SQL statements. Only DDL and DML statements are supported. DQL statements are not supported.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ExecuteSqlStatementRequest
 * @return ExecuteSqlStatementResponse
 */
ExecuteSqlStatementResponse Client::executeSqlStatement(const string &_namespace, const ExecuteSqlStatementRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ExecuteSqlStatementHeaders headers = ExecuteSqlStatementHeaders();
  return executeSqlStatementWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Fetches the latest data from a remote Git repository to the local repository without merging changes, and returns whether the remote repository has updates and its latest commit ID.
 *
 * @description Fetches the latest data from a remote Git repository to the local repository without merging changes, and returns whether the remote repository has updates and its latest commit ID.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
 *
 * @param request FetchGitRequest
 * @param headers FetchGitHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return FetchGitResponse
 */
FetchGitResponse Client::fetchGitWithOptions(const string &_namespace, const FetchGitRequest &request, const FetchGitHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "FetchGit"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/git-operations/fetch")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FetchGitResponse>();
}

/**
 * @summary Fetches the latest data from a remote Git repository to the local repository without merging changes, and returns whether the remote repository has updates and its latest commit ID.
 *
 * @description Fetches the latest data from a remote Git repository to the local repository without merging changes, and returns whether the remote repository has updates and its latest commit ID.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
 *
 * @param request FetchGitRequest
 * @return FetchGitResponse
 */
FetchGitResponse Client::fetchGit(const string &_namespace, const FetchGitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  FetchGitHeaders headers = FetchGitHeaders();
  return fetchGitWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Retrieves the execution results of SQL data queries submitted on the platform.
 *
 * @description Retrieves the execution results of SQL data queries submitted on the platform.
 * Before calling this operation, prepare the query script and its execution record. First, prepare a folder. You can call CreateFolder to create a folder. The Folder.folderId parameter in the response is the folder ID. Then, call CreateSqlFile to create a query script. Set parentId to the folder ID, sessionClusterName to the name of the session cluster where the query script runs, and sqlScript to the script content. Obtain the query script ID from the SqlFile.sqlFileId parameter in the response. Next, call StartSqlExecution to submit the execution task. Use the StartSqlExecutionResult.sqlExecutionId parameter returned by StartSqlExecution as the path parameter for this operation.
 *
 * @param request FetchSqlExecutionResultRequest
 * @param headers FetchSqlExecutionResultHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return FetchSqlExecutionResultResponse
 */
FetchSqlExecutionResultResponse Client::fetchSqlExecutionResultWithOptions(const string &_namespace, const string &sqlExecutionId, const FetchSqlExecutionResultRequest &request, const FetchSqlExecutionResultHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "FetchSqlExecutionResult"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sql-execution/" , Darabonba::Encode::Encoder::percentEncode(sqlExecutionId) , "%3AfetchSqlExecutionResult")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FetchSqlExecutionResultResponse>();
}

/**
 * @summary Retrieves the execution results of SQL data queries submitted on the platform.
 *
 * @description Retrieves the execution results of SQL data queries submitted on the platform.
 * Before calling this operation, prepare the query script and its execution record. First, prepare a folder. You can call CreateFolder to create a folder. The Folder.folderId parameter in the response is the folder ID. Then, call CreateSqlFile to create a query script. Set parentId to the folder ID, sessionClusterName to the name of the session cluster where the query script runs, and sqlScript to the script content. Obtain the query script ID from the SqlFile.sqlFileId parameter in the response. Next, call StartSqlExecution to submit the execution task. Use the StartSqlExecutionResult.sqlExecutionId parameter returned by StartSqlExecution as the path parameter for this operation.
 *
 * @param request FetchSqlExecutionResultRequest
 * @return FetchSqlExecutionResultResponse
 */
FetchSqlExecutionResultResponse Client::fetchSqlExecutionResult(const string &_namespace, const string &sqlExecutionId, const FetchSqlExecutionResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  FetchSqlExecutionResultHeaders headers = FetchSqlExecutionResultHeaders();
  return fetchSqlExecutionResultWithOptions(namespace, sqlExecutionId, request, headers, runtime);
}

/**
 * @summary 获取调试结果
 *
 * @param request FetchSqlPreviewResultsRequest
 * @param headers FetchSqlPreviewResultsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return FetchSqlPreviewResultsResponse
 */
FetchSqlPreviewResultsResponse Client::fetchSqlPreviewResultsWithOptions(const string &_namespace, const FetchSqlPreviewResultsRequest &request, const FetchSqlPreviewResultsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasQueryId()) {
    query["queryId"] = request.getQueryId();
  }

  if (!!request.hasSessionClusterName()) {
    query["sessionClusterName"] = request.getSessionClusterName();
  }

  if (!!request.hasSessionId()) {
    query["sessionId"] = request.getSessionId();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "FetchSqlPreviewResults"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sql-preview/fetchResults")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FetchSqlPreviewResultsResponse>();
}

/**
 * @summary 获取调试结果
 *
 * @param request FetchSqlPreviewResultsRequest
 * @return FetchSqlPreviewResultsResponse
 */
FetchSqlPreviewResultsResponse Client::fetchSqlPreviewResults(const string &_namespace, const FetchSqlPreviewResultsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  FetchSqlPreviewResultsHeaders headers = FetchSqlPreviewResultsHeaders();
  return fetchSqlPreviewResultsWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Retrieves information about session clusters or running jobs through the Flink REST API. Note that this operation only supports retrieving information and does not support operating or managing session clusters and jobs.
 *
 * @description You can call this operation to retrieve information about session clusters or running jobs through the Flink REST API. Note that this operation only supports retrieving information and does not support operating or managing session clusters and jobs.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request FlinkApiProxyRequest
 * @param headers FlinkApiProxyHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return FlinkApiProxyResponse
 */
FlinkApiProxyResponse Client::flinkApiProxyWithOptions(const FlinkApiProxyRequest &request, const FlinkApiProxyHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFlinkApiPath()) {
    query["flinkApiPath"] = request.getFlinkApiPath();
  }

  if (!!request.hasNamespace()) {
    query["namespace"] = request.getNamespace();
  }

  if (!!request.hasResourceId()) {
    query["resourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["resourceType"] = request.getResourceType();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "FlinkApiProxy"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/flink-ui/v2/proxy")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FlinkApiProxyResponse>();
}

/**
 * @summary Retrieves information about session clusters or running jobs through the Flink REST API. Note that this operation only supports retrieving information and does not support operating or managing session clusters and jobs.
 *
 * @description You can call this operation to retrieve information about session clusters or running jobs through the Flink REST API. Note that this operation only supports retrieving information and does not support operating or managing session clusters and jobs.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request FlinkApiProxyRequest
 * @return FlinkApiProxyResponse
 */
FlinkApiProxyResponse Client::flinkApiProxy(const FlinkApiProxyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  FlinkApiProxyHeaders headers = FlinkApiProxyHeaders();
  return flinkApiProxyWithOptions(request, headers, runtime);
}

/**
 * @summary Submits an asynchronous ticket to generate a resource plan and returns an asynchronous ticket ID for querying the ticket result.
 *
 * @description Submits an asynchronous ticket to generate a resource plan and returns an asynchronous ticket ID for querying the ticket result.
 * > **AI/Agent call guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GenerateResourcePlanWithFlinkConfAsyncRequest
 * @param headers GenerateResourcePlanWithFlinkConfAsyncHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateResourcePlanWithFlinkConfAsyncResponse
 */
GenerateResourcePlanWithFlinkConfAsyncResponse Client::generateResourcePlanWithFlinkConfAsyncWithOptions(const string &_namespace, const string &deploymentId, const GenerateResourcePlanWithFlinkConfAsyncRequest &request, const GenerateResourcePlanWithFlinkConfAsyncHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "GenerateResourcePlanWithFlinkConfAsync"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/" , Darabonba::Encode::Encoder::percentEncode(deploymentId) , "/resource-plan%3AasyncGenerate")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GenerateResourcePlanWithFlinkConfAsyncResponse>();
}

/**
 * @summary Submits an asynchronous ticket to generate a resource plan and returns an asynchronous ticket ID for querying the ticket result.
 *
 * @description Submits an asynchronous ticket to generate a resource plan and returns an asynchronous ticket ID for querying the ticket result.
 * > **AI/Agent call guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GenerateResourcePlanWithFlinkConfAsyncRequest
 * @return GenerateResourcePlanWithFlinkConfAsyncResponse
 */
GenerateResourcePlanWithFlinkConfAsyncResponse Client::generateResourcePlanWithFlinkConfAsync(const string &_namespace, const string &deploymentId, const GenerateResourcePlanWithFlinkConfAsyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GenerateResourcePlanWithFlinkConfAsyncHeaders headers = GenerateResourcePlanWithFlinkConfAsyncHeaders();
  return generateResourcePlanWithFlinkConfAsyncWithOptions(namespace, deploymentId, request, headers, runtime);
}

/**
 * @summary 查询 AI Function 执行结果
 *
 * @description 查询指定 AI Function 任务的执行状态和结果。success 表示本次查询是否成功，函数是否执行成功以 data.status 为准。
 *
 * @param request GetAiFunctionResultRequest
 * @param headers GetAiFunctionResultHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiFunctionResultResponse
 */
GetAiFunctionResultResponse Client::getAiFunctionResultWithOptions(const string &_namespace, const string &functionName, const string &requestId, const GetAiFunctionResultRequest &request, const GetAiFunctionResultHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDt()) {
    query["dt"] = request.getDt();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiFunctionResult"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/aifunction/" , Darabonba::Encode::Encoder::percentEncode(functionName) , "/results/" , Darabonba::Encode::Encoder::percentEncode(requestId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiFunctionResultResponse>();
}

/**
 * @summary 查询 AI Function 执行结果
 *
 * @description 查询指定 AI Function 任务的执行状态和结果。success 表示本次查询是否成功，函数是否执行成功以 data.status 为准。
 *
 * @param request GetAiFunctionResultRequest
 * @return GetAiFunctionResultResponse
 */
GetAiFunctionResultResponse Client::getAiFunctionResult(const string &_namespace, const string &functionName, const string &requestId, const GetAiFunctionResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetAiFunctionResultHeaders headers = GetAiFunctionResultHeaders();
  return getAiFunctionResultWithOptions(namespace, functionName, requestId, request, headers, runtime);
}

/**
 * @summary Retrieves the execution plan of an application.
 *
 * @param request GetAppliedScheduledPlanRequest
 * @param headers GetAppliedScheduledPlanHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppliedScheduledPlanResponse
 */
GetAppliedScheduledPlanResponse Client::getAppliedScheduledPlanWithOptions(const string &_namespace, const GetAppliedScheduledPlanRequest &request, const GetAppliedScheduledPlanHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeploymentId()) {
    query["deploymentId"] = request.getDeploymentId();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppliedScheduledPlan"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/scheduled-plans%3AgetExecutedScheduledPlan")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppliedScheduledPlanResponse>();
}

/**
 * @summary Retrieves the execution plan of an application.
 *
 * @param request GetAppliedScheduledPlanRequest
 * @return GetAppliedScheduledPlanResponse
 */
GetAppliedScheduledPlanResponse Client::getAppliedScheduledPlan(const string &_namespace, const GetAppliedScheduledPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetAppliedScheduledPlanHeaders headers = GetAppliedScheduledPlanHeaders();
  return getAppliedScheduledPlanWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Retrieves the Autopilot tuning configuration.
 *
 * @param request GetAutopilotPolicyRequest
 * @param headers GetAutopilotPolicyHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAutopilotPolicyResponse
 */
GetAutopilotPolicyResponse Client::getAutopilotPolicyWithOptions(const string &_namespace, const string &deploymentId, const GetAutopilotPolicyRequest &request, const GetAutopilotPolicyHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAutopilotPolicy"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/autopilot/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/" , Darabonba::Encode::Encoder::percentEncode(deploymentId) , "/autopilotpolicy-describe")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAutopilotPolicyResponse>();
}

/**
 * @summary Retrieves the Autopilot tuning configuration.
 *
 * @param request GetAutopilotPolicyRequest
 * @return GetAutopilotPolicyResponse
 */
GetAutopilotPolicyResponse Client::getAutopilotPolicy(const string &_namespace, const string &deploymentId, const GetAutopilotPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetAutopilotPolicyHeaders headers = GetAutopilotPolicyHeaders();
  return getAutopilotPolicyWithOptions(namespace, deploymentId, request, headers, runtime);
}

/**
 * @summary Queries the details of a specified catalog or all catalogs.
 *
 * @description Retrieves the details of a specified catalog or all catalogs.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GetCatalogsRequest
 * @param headers GetCatalogsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCatalogsResponse
 */
GetCatalogsResponse Client::getCatalogsWithOptions(const string &_namespace, const GetCatalogsRequest &request, const GetCatalogsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalogName()) {
    query["catalogName"] = request.getCatalogName();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCatalogs"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/catalogs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCatalogsResponse>();
}

/**
 * @summary Queries the details of a specified catalog or all catalogs.
 *
 * @description Retrieves the details of a specified catalog or all catalogs.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GetCatalogsRequest
 * @return GetCatalogsResponse
 */
GetCatalogsResponse Client::getCatalogs(const string &_namespace, const GetCatalogsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetCatalogsHeaders headers = GetCatalogsHeaders();
  return getCatalogsWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Queries the information of databases in a specified catalog or lists all databases.
 *
 * @description Queries the information of databases in a specified catalog or lists all databases.
 * > **AI/Agent invocation guidelines**: If you call this API in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the API client to make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request GetDatabasesRequest
 * @param headers GetDatabasesHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDatabasesResponse
 */
GetDatabasesResponse Client::getDatabasesWithOptions(const string &_namespace, const string &catalogName, const GetDatabasesRequest &request, const GetDatabasesHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDatabaseName()) {
    query["databaseName"] = request.getDatabaseName();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDatabases"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/catalogs/" , Darabonba::Encode::Encoder::percentEncode(catalogName) , "/databases")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDatabasesResponse>();
}

/**
 * @summary Queries the information of databases in a specified catalog or lists all databases.
 *
 * @description Queries the information of databases in a specified catalog or lists all databases.
 * > **AI/Agent invocation guidelines**: If you call this API in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the API client to make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request GetDatabasesRequest
 * @return GetDatabasesResponse
 */
GetDatabasesResponse Client::getDatabases(const string &_namespace, const string &catalogName, const GetDatabasesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetDatabasesHeaders headers = GetDatabasesHeaders();
  return getDatabasesWithOptions(namespace, catalogName, request, headers, runtime);
}

/**
 * @summary Retrieves the deployment result of a job draft based on the ID of the asynchronous ticket.
 *
 * @description Retrieves the deployment result of a job draft based on the ID of the asynchronous ticket.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param headers GetDeployDeploymentDraftResultHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDeployDeploymentDraftResultResponse
 */
GetDeployDeploymentDraftResultResponse Client::getDeployDeploymentDraftResultWithOptions(const string &_namespace, const string &ticketId, const GetDeployDeploymentDraftResultHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDeployDeploymentDraftResult"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployment-drafts/tickets/" , Darabonba::Encode::Encoder::percentEncode(ticketId) , "/async-deploy")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDeployDeploymentDraftResultResponse>();
}

/**
 * @summary Retrieves the deployment result of a job draft based on the ID of the asynchronous ticket.
 *
 * @description Retrieves the deployment result of a job draft based on the ID of the asynchronous ticket.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @return GetDeployDeploymentDraftResultResponse
 */
GetDeployDeploymentDraftResultResponse Client::getDeployDeploymentDraftResult(const string &_namespace, const string &ticketId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetDeployDeploymentDraftResultHeaders headers = GetDeployDeploymentDraftResultHeaders();
  return getDeployDeploymentDraftResultWithOptions(namespace, ticketId, headers, runtime);
}

/**
 * @summary Retrieves the details of a deployed job.
 *
 * @description Retrieves the details of a deployed job.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param headers GetDeploymentHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDeploymentResponse
 */
GetDeploymentResponse Client::getDeploymentWithOptions(const string &_namespace, const string &deploymentId, const GetDeploymentHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDeployment"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/" , Darabonba::Encode::Encoder::percentEncode(deploymentId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDeploymentResponse>();
}

/**
 * @summary Retrieves the details of a deployed job.
 *
 * @description Retrieves the details of a deployed job.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @return GetDeploymentResponse
 */
GetDeploymentResponse Client::getDeployment(const string &_namespace, const string &deploymentId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetDeploymentHeaders headers = GetDeploymentHeaders();
  return getDeploymentWithOptions(namespace, deploymentId, headers, runtime);
}

/**
 * @summary Retrieves the details of an SQL job draft.
 *
 * @description Retrieves the details of an SQL job draft.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or code agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the API client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param headers GetDeploymentDraftHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDeploymentDraftResponse
 */
GetDeploymentDraftResponse Client::getDeploymentDraftWithOptions(const string &_namespace, const string &deploymentDraftId, const GetDeploymentDraftHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDeploymentDraft"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployment-drafts/" , Darabonba::Encode::Encoder::percentEncode(deploymentDraftId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDeploymentDraftResponse>();
}

/**
 * @summary Retrieves the details of an SQL job draft.
 *
 * @description Retrieves the details of an SQL job draft.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or code agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the API client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @return GetDeploymentDraftResponse
 */
GetDeploymentDraftResponse Client::getDeploymentDraft(const string &_namespace, const string &deploymentDraftId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetDeploymentDraftHeaders headers = GetDeploymentDraftHeaders();
  return getDeploymentDraftWithOptions(namespace, deploymentDraftId, headers, runtime);
}

/**
 * @summary Acquires the edit lock for a job draft to prevent conflicts between console and API operations.
 *
 * @description When you call the API to edit a job draft, you must first acquire the edit lock to prevent conflicts between console operations and API operations.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GetDeploymentDraftLockRequest
 * @param headers GetDeploymentDraftLockHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDeploymentDraftLockResponse
 */
GetDeploymentDraftLockResponse Client::getDeploymentDraftLockWithOptions(const string &_namespace, const GetDeploymentDraftLockRequest &request, const GetDeploymentDraftLockHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeploymentDraftId()) {
    query["deploymentDraftId"] = request.getDeploymentDraftId();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDeploymentDraftLock"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployment-drafts/getLock")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDeploymentDraftLockResponse>();
}

/**
 * @summary Acquires the edit lock for a job draft to prevent conflicts between console and API operations.
 *
 * @description When you call the API to edit a job draft, you must first acquire the edit lock to prevent conflicts between console operations and API operations.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GetDeploymentDraftLockRequest
 * @return GetDeploymentDraftLockResponse
 */
GetDeploymentDraftLockResponse Client::getDeploymentDraftLock(const string &_namespace, const GetDeploymentDraftLockRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetDeploymentDraftLockHeaders headers = GetDeploymentDraftLockHeaders();
  return getDeploymentDraftLockWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Queries the list and details of deployed jobs on a node by specifying an IP address.
 *
 * @description This operation queries associated deployed Flink jobs by using the source IP address and port or the destination IP address and port in a network connection.
 * > **AI/Agent call guidelines**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request GetDeploymentsByIpRequest
 * @param headers GetDeploymentsByIpHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDeploymentsByIpResponse
 */
GetDeploymentsByIpResponse Client::getDeploymentsByIpWithOptions(const string &_namespace, const GetDeploymentsByIpRequest &request, const GetDeploymentsByIpHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDstIp()) {
    query["dstIp"] = request.getDstIp();
  }

  if (!!request.hasDstPort()) {
    query["dstPort"] = request.getDstPort();
  }

  if (!!request.hasIgnoreJobSummary()) {
    query["ignoreJobSummary"] = request.getIgnoreJobSummary();
  }

  if (!!request.hasIgnoreResourceSetting()) {
    query["ignoreResourceSetting"] = request.getIgnoreResourceSetting();
  }

  if (!!request.hasSrcIp()) {
    query["srcIp"] = request.getSrcIp();
  }

  if (!!request.hasSrcPort()) {
    query["srcPort"] = request.getSrcPort();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDeploymentsByIp"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/getDeployments/byIp")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDeploymentsByIpResponse>();
}

/**
 * @summary Queries the list and details of deployed jobs on a node by specifying an IP address.
 *
 * @description This operation queries associated deployed Flink jobs by using the source IP address and port or the destination IP address and port in a network connection.
 * > **AI/Agent call guidelines**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request GetDeploymentsByIpRequest
 * @return GetDeploymentsByIpResponse
 */
GetDeploymentsByIpResponse Client::getDeploymentsByIp(const string &_namespace, const GetDeploymentsByIpRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetDeploymentsByIpHeaders headers = GetDeploymentsByIpHeaders();
  return getDeploymentsByIpWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Queries the list of deployed jobs and job information associated with specified labels.
 *
 * @description This operation queries the list of deployed jobs and their details associated with specified job labels. It supports exact matching by labelKey and labelValue.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [officially encapsulated skill of the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent of the request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GetDeploymentsByLabelRequest
 * @param headers GetDeploymentsByLabelHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDeploymentsByLabelResponse
 */
GetDeploymentsByLabelResponse Client::getDeploymentsByLabelWithOptions(const string &_namespace, const GetDeploymentsByLabelRequest &request, const GetDeploymentsByLabelHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIgnoreJobSummary()) {
    query["ignoreJobSummary"] = request.getIgnoreJobSummary();
  }

  if (!!request.hasIgnoreResourceSetting()) {
    query["ignoreResourceSetting"] = request.getIgnoreResourceSetting();
  }

  if (!!request.hasLabelKey()) {
    query["labelKey"] = request.getLabelKey();
  }

  if (!!request.hasLabelValue()) {
    query["labelValue"] = request.getLabelValue();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDeploymentsByLabel"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/getDeployments/byLabel")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDeploymentsByLabelResponse>();
}

/**
 * @summary Queries the list of deployed jobs and job information associated with specified labels.
 *
 * @description This operation queries the list of deployed jobs and their details associated with specified job labels. It supports exact matching by labelKey and labelValue.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [officially encapsulated skill of the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent of the request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GetDeploymentsByLabelRequest
 * @return GetDeploymentsByLabelResponse
 */
GetDeploymentsByLabelResponse Client::getDeploymentsByLabel(const string &_namespace, const GetDeploymentsByLabelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetDeploymentsByLabelHeaders headers = GetDeploymentsByLabelHeaders();
  return getDeploymentsByLabelWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Retrieves deployed job instances that match a specified deployment name in a given workspace and project.
 *
 * @description Retrieves deployed job instances that match a specified deployment name in a given workspace and project.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request GetDeploymentsByNameRequest
 * @param headers GetDeploymentsByNameHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDeploymentsByNameResponse
 */
GetDeploymentsByNameResponse Client::getDeploymentsByNameWithOptions(const string &_namespace, const string &deploymentName, const GetDeploymentsByNameRequest &request, const GetDeploymentsByNameHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIgnoreJobSummary()) {
    query["ignoreJobSummary"] = request.getIgnoreJobSummary();
  }

  if (!!request.hasIgnoreResourceSetting()) {
    query["ignoreResourceSetting"] = request.getIgnoreResourceSetting();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDeploymentsByName"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/name/" , Darabonba::Encode::Encoder::percentEncode(deploymentName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDeploymentsByNameResponse>();
}

/**
 * @summary Retrieves deployed job instances that match a specified deployment name in a given workspace and project.
 *
 * @description Retrieves deployed job instances that match a specified deployment name in a given workspace and project.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request GetDeploymentsByNameRequest
 * @return GetDeploymentsByNameResponse
 */
GetDeploymentsByNameResponse Client::getDeploymentsByName(const string &_namespace, const string &deploymentName, const GetDeploymentsByNameRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetDeploymentsByNameHeaders headers = GetDeploymentsByNameHeaders();
  return getDeploymentsByNameWithOptions(namespace, deploymentName, request, headers, runtime);
}

/**
 * @summary Retrieves run events.
 *
 * @description Retrieves run events.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request GetEventsRequest
 * @param headers GetEventsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEventsResponse
 */
GetEventsResponse Client::getEventsWithOptions(const string &_namespace, const GetEventsRequest &request, const GetEventsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeploymentId()) {
    query["deploymentId"] = request.getDeploymentId();
  }

  if (!!request.hasDeploymentName()) {
    query["deploymentName"] = request.getDeploymentName();
  }

  if (!!request.hasPageIndex()) {
    query["pageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetEvents"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/events")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEventsResponse>();
}

/**
 * @summary Retrieves run events.
 *
 * @description Retrieves run events.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request GetEventsRequest
 * @return GetEventsResponse
 */
GetEventsResponse Client::getEvents(const string &_namespace, const GetEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetEventsHeaders headers = GetEventsHeaders();
  return getEventsWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a folder.
 *
 * @description Retrieves the details of a folder.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GetFolderRequest
 * @param headers GetFolderHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFolderResponse
 */
GetFolderResponse Client::getFolderWithOptions(const string &_namespace, const GetFolderRequest &request, const GetFolderHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFolderId()) {
    query["folderId"] = request.getFolderId();
  }

  if (!!request.hasRootType()) {
    query["rootType"] = request.getRootType();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetFolder"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/folder")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFolderResponse>();
}

/**
 * @summary Retrieves the details of a folder.
 *
 * @description Retrieves the details of a folder.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GetFolderRequest
 * @return GetFolderResponse
 */
GetFolderResponse Client::getFolder(const string &_namespace, const GetFolderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetFolderHeaders headers = GetFolderHeaders();
  return getFolderWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Retrieves the results of asynchronously generating fine-grained resources based on the asynchronous ticket ID.
 *
 * @description Retrieves the results of asynchronously generating fine-grained resources based on the asynchronous ticket ID.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
 *
 * @param headers GetGenerateResourcePlanResultHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGenerateResourcePlanResultResponse
 */
GetGenerateResourcePlanResultResponse Client::getGenerateResourcePlanResultWithOptions(const string &_namespace, const string &ticketId, const GetGenerateResourcePlanResultHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGenerateResourcePlanResult"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/tickets/" , Darabonba::Encode::Encoder::percentEncode(ticketId) , "/resource-plan%3AasyncGenerate")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGenerateResourcePlanResultResponse>();
}

/**
 * @summary Retrieves the results of asynchronously generating fine-grained resources based on the asynchronous ticket ID.
 *
 * @description Retrieves the results of asynchronously generating fine-grained resources based on the asynchronous ticket ID.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
 *
 * @return GetGenerateResourcePlanResultResponse
 */
GetGenerateResourcePlanResultResponse Client::getGenerateResourcePlanResult(const string &_namespace, const string &ticketId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetGenerateResourcePlanResultHeaders headers = GetGenerateResourcePlanResultHeaders();
  return getGenerateResourcePlanResultWithOptions(namespace, ticketId, headers, runtime);
}

/**
 * @summary Queries the differences between the local draft of a project workspace and the remote Git repository asynchronously. Returns an asynchronous ticket ID. You can call GetGitStatusResult to query the differences.
 *
 * @description Queries the differences between the local draft of a project workspace and the remote Git repository asynchronously. Returns an asynchronous ticket ID. You can call GetGitStatusResult to query the differences.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request GetGitStatusAsyncRequest
 * @param headers GetGitStatusAsyncHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGitStatusAsyncResponse
 */
GetGitStatusAsyncResponse Client::getGitStatusAsyncWithOptions(const string &_namespace, const GetGitStatusAsyncRequest &request, const GetGitStatusAsyncHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGitStatusAsync"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/git-operations/async-status")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGitStatusAsyncResponse>();
}

/**
 * @summary Queries the differences between the local draft of a project workspace and the remote Git repository asynchronously. Returns an asynchronous ticket ID. You can call GetGitStatusResult to query the differences.
 *
 * @description Queries the differences between the local draft of a project workspace and the remote Git repository asynchronously. Returns an asynchronous ticket ID. You can call GetGitStatusResult to query the differences.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request GetGitStatusAsyncRequest
 * @return GetGitStatusAsyncResponse
 */
GetGitStatusAsyncResponse Client::getGitStatusAsync(const string &_namespace, const GetGitStatusAsyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetGitStatusAsyncHeaders headers = GetGitStatusAsyncHeaders();
  return getGitStatusAsyncWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Queries the repository diff status by asynchronous ticket ID and returns the ticket status, query success status, and file diff details grouped by diff type (ADD, MODIFY, DELETE, RENAME, or COPY).
 *
 * @description Queries the repository diff status by asynchronous ticket ID and returns the ticket status, query success status, and file diff details grouped by diff type (ADD, MODIFY, DELETE, RENAME, or COPY).
 * > **AI/Agent invocation guidelines**: If you call this API operation in automated scenarios such as AI assistants or code agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request GetGitStatusResultRequest
 * @param headers GetGitStatusResultHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGitStatusResultResponse
 */
GetGitStatusResultResponse Client::getGitStatusResultWithOptions(const string &_namespace, const string &ticketId, const GetGitStatusResultRequest &request, const GetGitStatusResultHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGitStatusResult"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/git-operations/async-status/tickets/" , Darabonba::Encode::Encoder::percentEncode(ticketId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGitStatusResultResponse>();
}

/**
 * @summary Queries the repository diff status by asynchronous ticket ID and returns the ticket status, query success status, and file diff details grouped by diff type (ADD, MODIFY, DELETE, RENAME, or COPY).
 *
 * @description Queries the repository diff status by asynchronous ticket ID and returns the ticket status, query success status, and file diff details grouped by diff type (ADD, MODIFY, DELETE, RENAME, or COPY).
 * > **AI/Agent invocation guidelines**: If you call this API operation in automated scenarios such as AI assistants or code agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request GetGitStatusResultRequest
 * @return GetGitStatusResultResponse
 */
GetGitStatusResultResponse Client::getGitStatusResult(const string &_namespace, const string &ticketId, const GetGitStatusResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetGitStatusResultHeaders headers = GetGitStatusResultHeaders();
  return getGitStatusResultWithOptions(namespace, ticketId, request, headers, runtime);
}

/**
 * @summary Retrieves the result of a dynamic update for a job.
 *
 * @description Retrieves the result of a dynamic update for a job.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param headers GetHotUpdateJobResultHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotUpdateJobResultResponse
 */
GetHotUpdateJobResultResponse Client::getHotUpdateJobResultWithOptions(const string &_namespace, const string &jobHotUpdateId, const GetHotUpdateJobResultHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHotUpdateJobResult"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/jobs/hot-updates/" , Darabonba::Encode::Encoder::percentEncode(jobHotUpdateId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotUpdateJobResultResponse>();
}

/**
 * @summary Retrieves the result of a dynamic update for a job.
 *
 * @description Retrieves the result of a dynamic update for a job.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @return GetHotUpdateJobResultResponse
 */
GetHotUpdateJobResultResponse Client::getHotUpdateJobResult(const string &_namespace, const string &jobHotUpdateId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetHotUpdateJobResultHeaders headers = GetHotUpdateJobResultHeaders();
  return getHotUpdateJobResultWithOptions(namespace, jobHotUpdateId, headers, runtime);
}

/**
 * @summary Retrieves the details of a job instance.
 *
 * @description Retrieves the details of a job instance.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param headers GetJobHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetJobResponse
 */
GetJobResponse Client::getJobWithOptions(const string &_namespace, const string &jobId, const GetJobHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetJob"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/jobs/" , Darabonba::Encode::Encoder::percentEncode(jobId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetJobResponse>();
}

/**
 * @summary Retrieves the details of a job instance.
 *
 * @description Retrieves the details of a job instance.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @return GetJobResponse
 */
GetJobResponse Client::getJob(const string &_namespace, const string &jobId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetJobHeaders headers = GetJobHeaders();
  return getJobWithOptions(namespace, jobId, headers, runtime);
}

/**
 * @summary Diagnoses a job and retrieves information about abnormal diagnostic items.
 *
 * @description Diagnoses a job and retrieves information about abnormal diagnostic items.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, install and use the [official platform-packaged skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param headers GetJobDiagnosisHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetJobDiagnosisResponse
 */
GetJobDiagnosisResponse Client::getJobDiagnosisWithOptions(const string &_namespace, const string &deploymentId, const string &jobId, const GetJobDiagnosisHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetJobDiagnosis"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/" , Darabonba::Encode::Encoder::percentEncode(deploymentId) , "/jobs/" , Darabonba::Encode::Encoder::percentEncode(jobId) , "/job-diagnoses/lite")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetJobDiagnosisResponse>();
}

/**
 * @summary Diagnoses a job and retrieves information about abnormal diagnostic items.
 *
 * @description Diagnoses a job and retrieves information about abnormal diagnostic items.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, install and use the [official platform-packaged skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @return GetJobDiagnosisResponse
 */
GetJobDiagnosisResponse Client::getJobDiagnosis(const string &_namespace, const string &deploymentId, const string &jobId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetJobDiagnosisHeaders headers = GetJobDiagnosisHeaders();
  return getJobDiagnosisWithOptions(namespace, deploymentId, jobId, headers, runtime);
}

/**
 * @summary Queries the details of the most recently started job instance for a deployment.
 *
 * @description Retrieves the details of the most recently started job instance for a deployment.
 * You only need to pass the deployment ID (deploymentId) to locate the target instance. Each time a deployment is started, a new instance ID (jobId) is generated while the deployment ID remains unchanged. The instance operated by this API is the most recently started instance of the deployment at the time of the request. If the deployment has not started any instance, a business error indicating that the instance does not exist is returned.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [officially packaged skill of the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent of the request header. This helps the platform continuously improve support for AI/Agent invocation scenarios.
 *
 * @param request GetLatestJobRequest
 * @param headers GetLatestJobHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLatestJobResponse
 */
GetLatestJobResponse Client::getLatestJobWithOptions(const string &_namespace, const string &deploymentId, const GetLatestJobRequest &request, const GetLatestJobHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLatestJob"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/" , Darabonba::Encode::Encoder::percentEncode(deploymentId) , "/latest-job")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLatestJobResponse>();
}

/**
 * @summary Queries the details of the most recently started job instance for a deployment.
 *
 * @description Retrieves the details of the most recently started job instance for a deployment.
 * You only need to pass the deployment ID (deploymentId) to locate the target instance. Each time a deployment is started, a new instance ID (jobId) is generated while the deployment ID remains unchanged. The instance operated by this API is the most recently started instance of the deployment at the time of the request. If the deployment has not started any instance, a business error indicating that the instance does not exist is returned.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [officially packaged skill of the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent of the request header. This helps the platform continuously improve support for AI/Agent invocation scenarios.
 *
 * @param request GetLatestJobRequest
 * @return GetLatestJobResponse
 */
GetLatestJobResponse Client::getLatestJob(const string &_namespace, const string &deploymentId, const GetLatestJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetLatestJobHeaders headers = GetLatestJobHeaders();
  return getLatestJobWithOptions(namespace, deploymentId, request, headers, runtime);
}

/**
 * @summary Retrieves the latest startup log of a job instance.
 *
 * @description Retrieves the latest startup log of a job instance.
 * > **AI/Agent invocation guide**: When calling this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate and call the OpenAPI client directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI/Agent scenarios.
 *
 * @param headers GetLatestJobStartLogHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLatestJobStartLogResponse
 */
GetLatestJobStartLogResponse Client::getLatestJobStartLogWithOptions(const string &_namespace, const string &deploymentId, const GetLatestJobStartLogHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLatestJobStartLog"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/" , Darabonba::Encode::Encoder::percentEncode(deploymentId) , "/latest_jobmanager_start_log")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLatestJobStartLogResponse>();
}

/**
 * @summary Retrieves the latest startup log of a job instance.
 *
 * @description Retrieves the latest startup log of a job instance.
 * > **AI/Agent invocation guide**: When calling this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate and call the OpenAPI client directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI/Agent scenarios.
 *
 * @return GetLatestJobStartLogResponse
 */
GetLatestJobStartLogResponse Client::getLatestJobStartLog(const string &_namespace, const string &deploymentId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetLatestJobStartLogHeaders headers = GetLatestJobStartLogHeaders();
  return getLatestJobStartLogWithOptions(namespace, deploymentId, headers, runtime);
}

/**
 * @summary Retrieves the lineage information of jobs and data.
 *
 * @description Retrieves the lineage information of jobs and data.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GetLineageInfoRequest
 * @param headers GetLineageInfoHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLineageInfoResponse
 */
GetLineageInfoResponse Client::getLineageInfoWithOptions(const GetLineageInfoRequest &request, const GetLineageInfoHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "GetLineageInfo"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/meta/v2/lineage")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLineageInfoResponse>();
}

/**
 * @summary Retrieves the lineage information of jobs and data.
 *
 * @description Retrieves the lineage information of jobs and data.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GetLineageInfoRequest
 * @return GetLineageInfoResponse
 */
GetLineageInfoResponse Client::getLineageInfo(const GetLineageInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetLineageInfoHeaders headers = GetLineageInfoHeaders();
  return getLineageInfoWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the details of user authorization.
 *
 * @description Retrieves the member information of a project workspace.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param headers GetMemberHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMemberResponse
 */
GetMemberResponse Client::getMemberWithOptions(const string &_namespace, const string &member, const GetMemberHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMember"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/gateway/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/members/" , Darabonba::Encode::Encoder::percentEncode(member))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMemberResponse>();
}

/**
 * @summary Queries the details of user authorization.
 *
 * @description Retrieves the member information of a project workspace.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @return GetMemberResponse
 */
GetMemberResponse Client::getMember(const string &_namespace, const string &member) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetMemberHeaders headers = GetMemberHeaders();
  return getMemberWithOptions(namespace, member, headers, runtime);
}

/**
 * @summary Retrieves the inspection configuration.
 *
 * @description Retrieves the inspection configuration.
 * > **AI/Agent call guidelines**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GetPatrolConfigRequest
 * @param headers GetPatrolConfigHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPatrolConfigResponse
 */
GetPatrolConfigResponse Client::getPatrolConfigWithOptions(const string &_namespace, const GetPatrolConfigRequest &request, const GetPatrolConfigHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPatrolConfig"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/autopilot/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/patrol-config")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPatrolConfigResponse>();
}

/**
 * @summary Retrieves the inspection configuration.
 *
 * @description Retrieves the inspection configuration.
 * > **AI/Agent call guidelines**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GetPatrolConfigRequest
 * @return GetPatrolConfigResponse
 */
GetPatrolConfigResponse Client::getPatrolConfig(const string &_namespace, const GetPatrolConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetPatrolConfigHeaders headers = GetPatrolConfigHeaders();
  return getPatrolConfigWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Retrieves the details of an inspection report.
 *
 * @description Retrieves the details of an inspection report.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request GetPatrolReportDetailRequest
 * @param headers GetPatrolReportDetailHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPatrolReportDetailResponse
 */
GetPatrolReportDetailResponse Client::getPatrolReportDetailWithOptions(const string &_namespace, const GetPatrolReportDetailRequest &request, const GetPatrolReportDetailHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDate()) {
    query["date"] = request.getDate();
  }

  if (!!request.hasReportId()) {
    query["reportId"] = request.getReportId();
  }

  if (!!request.hasTimezone()) {
    query["timezone"] = request.getTimezone();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPatrolReportDetail"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/autopilot/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/patrol-reports/details")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPatrolReportDetailResponse>();
}

/**
 * @summary Retrieves the details of an inspection report.
 *
 * @description Retrieves the details of an inspection report.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request GetPatrolReportDetailRequest
 * @return GetPatrolReportDetailResponse
 */
GetPatrolReportDetailResponse Client::getPatrolReportDetail(const string &_namespace, const GetPatrolReportDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetPatrolReportDetailHeaders headers = GetPatrolReportDetailHeaders();
  return getPatrolReportDetailWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Retrieves a pre-signed URL (preSignedUrl) for uploading files to Object Storage Service (OSS) and returns the storage path (jarUrl) of the uploaded file. This operation is used to upload resource files such as custom JAR packages.
 *
 * @description After you call this operation to obtain the preSignedUrl (a one-time upload URL with temporary authentication) and the jarUrl (the storage path of the uploaded file for references in job definitions), use an HTTP PUT request to directly upload a local file to the preSignedUrl. The request does not require an AccessKey.
 * Core Java SDK example (you can use any HTTP client for the upload. Apache HttpClient is used in this example):
 * ```java
 * // Step 1: Obtain the pre-signed upload URL and the file storage path.
 * GetPreSignedUrlForPutObjectResponse response = client.getPreSignedUrlForPutObjectWithOptions(
 *     "<namespace>",
 *     new GetPreSignedUrlForPutObjectRequest().setFileName("<fileName>"),
 *     new GetPreSignedUrlForPutObjectHeaders().setWorkspace("<workspace>"),
 *     new RuntimeOptions());
 * String preSignedUrl = response.getBody().getData().getPreSignedUrl();
 * String jarUrl = response.getBody().getData().getJarUrl();
 * // Step 2: Directly upload the local file to the pre-signed URL.
 * try (CloseableHttpClient httpClient = HttpClients.createDefault()) {
 *     HttpPut putRequest = new HttpPut(preSignedUrl);
 *     putRequest.setEntity(new FileEntity(new File("<localFilePath>")));
 *     httpClient.execute(putRequest);
 * }
 * // After the upload is complete, use the jarUrl to reference the file.
 * ```
 *
 * @param request GetPreSignedUrlForPutObjectRequest
 * @param headers GetPreSignedUrlForPutObjectHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPreSignedUrlForPutObjectResponse
 */
GetPreSignedUrlForPutObjectResponse Client::getPreSignedUrlForPutObjectWithOptions(const string &_namespace, const GetPreSignedUrlForPutObjectRequest &request, const GetPreSignedUrlForPutObjectHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFileName()) {
    query["fileName"] = request.getFileName();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPreSignedUrlForPutObject"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/artifacts/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/getPreSignedUrlForPutObject")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPreSignedUrlForPutObjectResponse>();
}

/**
 * @summary Retrieves a pre-signed URL (preSignedUrl) for uploading files to Object Storage Service (OSS) and returns the storage path (jarUrl) of the uploaded file. This operation is used to upload resource files such as custom JAR packages.
 *
 * @description After you call this operation to obtain the preSignedUrl (a one-time upload URL with temporary authentication) and the jarUrl (the storage path of the uploaded file for references in job definitions), use an HTTP PUT request to directly upload a local file to the preSignedUrl. The request does not require an AccessKey.
 * Core Java SDK example (you can use any HTTP client for the upload. Apache HttpClient is used in this example):
 * ```java
 * // Step 1: Obtain the pre-signed upload URL and the file storage path.
 * GetPreSignedUrlForPutObjectResponse response = client.getPreSignedUrlForPutObjectWithOptions(
 *     "<namespace>",
 *     new GetPreSignedUrlForPutObjectRequest().setFileName("<fileName>"),
 *     new GetPreSignedUrlForPutObjectHeaders().setWorkspace("<workspace>"),
 *     new RuntimeOptions());
 * String preSignedUrl = response.getBody().getData().getPreSignedUrl();
 * String jarUrl = response.getBody().getData().getJarUrl();
 * // Step 2: Directly upload the local file to the pre-signed URL.
 * try (CloseableHttpClient httpClient = HttpClients.createDefault()) {
 *     HttpPut putRequest = new HttpPut(preSignedUrl);
 *     putRequest.setEntity(new FileEntity(new File("<localFilePath>")));
 *     httpClient.execute(putRequest);
 * }
 * // After the upload is complete, use the jarUrl to reference the file.
 * ```
 *
 * @param request GetPreSignedUrlForPutObjectRequest
 * @return GetPreSignedUrlForPutObjectResponse
 */
GetPreSignedUrlForPutObjectResponse Client::getPreSignedUrlForPutObject(const string &_namespace, const GetPreSignedUrlForPutObjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetPreSignedUrlForPutObjectHeaders headers = GetPreSignedUrlForPutObjectHeaders();
  return getPreSignedUrlForPutObjectWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Queries the result of a pull operation by asynchronous ticket ID. The response includes the ticket status, pull success status, list of conflicting files, latest repository commit ID, and fault information encountered when applying changes to the draft.
 *
 * @description Queries the result of a pull operation by asynchronous ticket ID. The response includes the ticket status, pull success status, list of conflicting files, latest repository commit ID, and fault information encountered when applying changes to the draft.
 * > **AI/Agent invoke guide**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official platform encapsulation skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identity in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request GetPullGitResultRequest
 * @param headers GetPullGitResultHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPullGitResultResponse
 */
GetPullGitResultResponse Client::getPullGitResultWithOptions(const string &_namespace, const string &ticketId, const GetPullGitResultRequest &request, const GetPullGitResultHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPullGitResult"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/git-operations/async-pull/tickets/" , Darabonba::Encode::Encoder::percentEncode(ticketId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPullGitResultResponse>();
}

/**
 * @summary Queries the result of a pull operation by asynchronous ticket ID. The response includes the ticket status, pull success status, list of conflicting files, latest repository commit ID, and fault information encountered when applying changes to the draft.
 *
 * @description Queries the result of a pull operation by asynchronous ticket ID. The response includes the ticket status, pull success status, list of conflicting files, latest repository commit ID, and fault information encountered when applying changes to the draft.
 * > **AI/Agent invoke guide**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official platform encapsulation skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identity in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request GetPullGitResultRequest
 * @return GetPullGitResultResponse
 */
GetPullGitResultResponse Client::getPullGitResult(const string &_namespace, const string &ticketId, const GetPullGitResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetPullGitResultHeaders headers = GetPullGitResultHeaders();
  return getPullGitResultWithOptions(namespace, ticketId, request, headers, runtime);
}

/**
 * @summary Queries the result of a push operation by using an asynchronous ticket ID, and returns the ticket status, whether the push is successful, the operation information, and the latest commit ID after the push is completed.
 *
 * @description Queries the result of a push operation by using an asynchronous ticket ID, and returns the ticket status, whether the push is successful, the operation information, and the latest commit ID after the push is completed.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request GetPushGitResultRequest
 * @param headers GetPushGitResultHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPushGitResultResponse
 */
GetPushGitResultResponse Client::getPushGitResultWithOptions(const string &_namespace, const string &ticketId, const GetPushGitResultRequest &request, const GetPushGitResultHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPushGitResult"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/git-operations/async-push/tickets/" , Darabonba::Encode::Encoder::percentEncode(ticketId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPushGitResultResponse>();
}

/**
 * @summary Queries the result of a push operation by using an asynchronous ticket ID, and returns the ticket status, whether the push is successful, the operation information, and the latest commit ID after the push is completed.
 *
 * @description Queries the result of a push operation by using an asynchronous ticket ID, and returns the ticket status, whether the push is successful, the operation information, and the latest commit ID after the push is completed.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request GetPushGitResultRequest
 * @return GetPushGitResultResponse
 */
GetPushGitResultResponse Client::getPushGitResult(const string &_namespace, const string &ticketId, const GetPushGitResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetPushGitResultHeaders headers = GetPushGitResultHeaders();
  return getPushGitResultWithOptions(namespace, ticketId, request, headers, runtime);
}

/**
 * @summary Queries the result of a conflict resolution operation by using an asynchronous ticket ID, and returns the ticket status, whether the resolution is successful, operation information, and the fault messages when applying changes to the draft.
 *
 * @description Queries the result of a conflict resolution operation by using an asynchronous ticket ID, and returns the ticket status, whether the resolution is successful, operation information, and the fault messages when applying changes to the draft.
 * > **AI/Agent invoke guide**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulation provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identity in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request GetResolveGitConflictResultRequest
 * @param headers GetResolveGitConflictResultHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetResolveGitConflictResultResponse
 */
GetResolveGitConflictResultResponse Client::getResolveGitConflictResultWithOptions(const string &_namespace, const string &ticketId, const GetResolveGitConflictResultRequest &request, const GetResolveGitConflictResultHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetResolveGitConflictResult"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/git-operations/async-resolve-conflict/tickets/" , Darabonba::Encode::Encoder::percentEncode(ticketId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetResolveGitConflictResultResponse>();
}

/**
 * @summary Queries the result of a conflict resolution operation by using an asynchronous ticket ID, and returns the ticket status, whether the resolution is successful, operation information, and the fault messages when applying changes to the draft.
 *
 * @description Queries the result of a conflict resolution operation by using an asynchronous ticket ID, and returns the ticket status, whether the resolution is successful, operation information, and the fault messages when applying changes to the draft.
 * > **AI/Agent invoke guide**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulation provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identity in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request GetResolveGitConflictResultRequest
 * @return GetResolveGitConflictResultResponse
 */
GetResolveGitConflictResultResponse Client::getResolveGitConflictResult(const string &_namespace, const string &ticketId, const GetResolveGitConflictResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetResolveGitConflictResultHeaders headers = GetResolveGitConflictResultHeaders();
  return getResolveGitConflictResultWithOptions(namespace, ticketId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of savepoints and system checkpoints.
 *
 * @description Retrieves the details of savepoints and system checkpoints.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param headers GetSavepointHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSavepointResponse
 */
GetSavepointResponse Client::getSavepointWithOptions(const string &_namespace, const string &savepointId, const GetSavepointHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSavepoint"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/savepoints/" , Darabonba::Encode::Encoder::percentEncode(savepointId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSavepointResponse>();
}

/**
 * @summary Retrieves the details of savepoints and system checkpoints.
 *
 * @description Retrieves the details of savepoints and system checkpoints.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @return GetSavepointResponse
 */
GetSavepointResponse Client::getSavepoint(const string &_namespace, const string &savepointId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetSavepointHeaders headers = GetSavepointHeaders();
  return getSavepointWithOptions(namespace, savepointId, headers, runtime);
}

/**
 * @summary Retrieves a session cluster.
 *
 * @description Retrieves a session cluster.
 * > **AI/Agent call guide**: If you call this API operation in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate an OpenAPI client to call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param headers GetSessionClusterHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSessionClusterResponse
 */
GetSessionClusterResponse Client::getSessionClusterWithOptions(const string &_namespace, const string &sessionClusterName, const GetSessionClusterHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSessionCluster"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sessionclusters/" , Darabonba::Encode::Encoder::percentEncode(sessionClusterName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSessionClusterResponse>();
}

/**
 * @summary Retrieves a session cluster.
 *
 * @description Retrieves a session cluster.
 * > **AI/Agent call guide**: If you call this API operation in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate an OpenAPI client to call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @return GetSessionClusterResponse
 */
GetSessionClusterResponse Client::getSessionCluster(const string &_namespace, const string &sessionClusterName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetSessionClusterHeaders headers = GetSessionClusterHeaders();
  return getSessionClusterWithOptions(namespace, sessionClusterName, headers, runtime);
}

/**
 * @summary Retrieves the details of a created SQL query script.
 *
 * @param request GetSqlFileRequest
 * @param headers GetSqlFileHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSqlFileResponse
 */
GetSqlFileResponse Client::getSqlFileWithOptions(const string &_namespace, const string &sqlFileId, const GetSqlFileRequest &request, const GetSqlFileHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSqlFile"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sql-file/" , Darabonba::Encode::Encoder::percentEncode(sqlFileId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSqlFileResponse>();
}

/**
 * @summary Retrieves the details of a created SQL query script.
 *
 * @param request GetSqlFileRequest
 * @return GetSqlFileResponse
 */
GetSqlFileResponse Client::getSqlFile(const string &_namespace, const string &sqlFileId, const GetSqlFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetSqlFileHeaders headers = GetSqlFileHeaders();
  return getSqlFileWithOptions(namespace, sqlFileId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a specific table or the information of all tables in a database under a specified catalog.
 *
 * @description Retrieves the details of a specific table or the information of all tables in a database under a specified catalog.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GetTablesRequest
 * @param headers GetTablesHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTablesResponse
 */
GetTablesResponse Client::getTablesWithOptions(const string &_namespace, const string &catalogName, const string &databaseName, const GetTablesRequest &request, const GetTablesHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTableName()) {
    query["tableName"] = request.getTableName();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTables"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/catalogs/" , Darabonba::Encode::Encoder::percentEncode(catalogName) , "/databases/" , Darabonba::Encode::Encoder::percentEncode(databaseName) , "/tables")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTablesResponse>();
}

/**
 * @summary Retrieves the details of a specific table or the information of all tables in a database under a specified catalog.
 *
 * @description Retrieves the details of a specific table or the information of all tables in a database under a specified catalog.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GetTablesRequest
 * @return GetTablesResponse
 */
GetTablesResponse Client::getTables(const string &_namespace, const string &catalogName, const string &databaseName, const GetTablesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetTablesHeaders headers = GetTablesHeaders();
  return getTablesWithOptions(namespace, catalogName, databaseName, request, headers, runtime);
}

/**
 * @summary Retrieves the details of the JAR or Python file containing UDFs that you uploaded and created.
 *
 * @description Retrieves the details of the JAR or Python file containing UDFs that you uploaded and created.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GetUdfArtifactsRequest
 * @param headers GetUdfArtifactsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUdfArtifactsResponse
 */
GetUdfArtifactsResponse Client::getUdfArtifactsWithOptions(const string &_namespace, const GetUdfArtifactsRequest &request, const GetUdfArtifactsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUdfArtifactName()) {
    query["udfArtifactName"] = request.getUdfArtifactName();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetUdfArtifacts"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/udfartifacts")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUdfArtifactsResponse>();
}

/**
 * @summary Retrieves the details of the JAR or Python file containing UDFs that you uploaded and created.
 *
 * @description Retrieves the details of the JAR or Python file containing UDFs that you uploaded and created.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request GetUdfArtifactsRequest
 * @return GetUdfArtifactsResponse
 */
GetUdfArtifactsResponse Client::getUdfArtifacts(const string &_namespace, const GetUdfArtifactsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetUdfArtifactsHeaders headers = GetUdfArtifactsHeaders();
  return getUdfArtifactsWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Queries the deep check results of a stream draft by ticket ID.
 *
 * @description Queries the deep check results of a stream draft by ticket ID.
 * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or Code Agents, install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param headers GetValidateDeploymentDraftResultHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetValidateDeploymentDraftResultResponse
 */
GetValidateDeploymentDraftResultResponse Client::getValidateDeploymentDraftResultWithOptions(const string &_namespace, const string &ticketId, const GetValidateDeploymentDraftResultHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetValidateDeploymentDraftResult"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployment-drafts/tickets/" , Darabonba::Encode::Encoder::percentEncode(ticketId) , "/async-validate")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetValidateDeploymentDraftResultResponse>();
}

/**
 * @summary Queries the deep check results of a stream draft by ticket ID.
 *
 * @description Queries the deep check results of a stream draft by ticket ID.
 * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or Code Agents, install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @return GetValidateDeploymentDraftResultResponse
 */
GetValidateDeploymentDraftResultResponse Client::getValidateDeploymentDraftResult(const string &_namespace, const string &ticketId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetValidateDeploymentDraftResultHeaders headers = GetValidateDeploymentDraftResultHeaders();
  return getValidateDeploymentDraftResultWithOptions(namespace, ticketId, headers, runtime);
}

/**
 * @summary Dynamically updates the parameters or resources of a running job.
 *
 * @description Dynamically updates the parameters or resources of a running job.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate an OpenAPI client to call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param headers HotUpdateJobHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return HotUpdateJobResponse
 */
HotUpdateJobResponse Client::hotUpdateJobWithOptions(const string &_namespace, const string &jobId, const HotUpdateJobHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "HotUpdateJob"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/jobs/" , Darabonba::Encode::Encoder::percentEncode(jobId) , "%3AhotUpdate")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<HotUpdateJobResponse>();
}

/**
 * @summary Dynamically updates the parameters or resources of a running job.
 *
 * @description Dynamically updates the parameters or resources of a running job.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate an OpenAPI client to call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @return HotUpdateJobResponse
 */
HotUpdateJobResponse Client::hotUpdateJob(const string &_namespace, const string &jobId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  HotUpdateJobHeaders headers = HotUpdateJobHeaders();
  return hotUpdateJobWithOptions(namespace, jobId, headers, runtime);
}

/**
 * @summary 提交 AI Function 执行请求
 *
 * @description 每次提交创建一个新请求，重试不幂等。错误码 023708 表示提交结果未知，可使用返回的 data.requestId 与 data.dt 轮询查询；立即查询不到不代表写入失败。
 *
 * @param request InvokeAiFunctionAsyncRequest
 * @param headers InvokeAiFunctionAsyncHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return InvokeAiFunctionAsyncResponse
 */
InvokeAiFunctionAsyncResponse Client::invokeAiFunctionAsyncWithOptions(const string &_namespace, const string &functionName, const InvokeAiFunctionAsyncRequest &request, const InvokeAiFunctionAsyncHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFunctionVersion()) {
    body["functionVersion"] = request.getFunctionVersion();
  }

  if (!!request.hasInputs()) {
    body["inputs"] = request.getInputs();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "InvokeAiFunctionAsync"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/aifunction/" , Darabonba::Encode::Encoder::percentEncode(functionName) , "/async-invoke")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InvokeAiFunctionAsyncResponse>();
}

/**
 * @summary 提交 AI Function 执行请求
 *
 * @description 每次提交创建一个新请求，重试不幂等。错误码 023708 表示提交结果未知，可使用返回的 data.requestId 与 data.dt 轮询查询；立即查询不到不代表写入失败。
 *
 * @param request InvokeAiFunctionAsyncRequest
 * @return InvokeAiFunctionAsyncResponse
 */
InvokeAiFunctionAsyncResponse Client::invokeAiFunctionAsync(const string &_namespace, const string &functionName, const InvokeAiFunctionAsyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  InvokeAiFunctionAsyncHeaders headers = InvokeAiFunctionAsyncHeaders();
  return invokeAiFunctionAsyncWithOptions(namespace, functionName, request, headers, runtime);
}

/**
 * @summary Retrieves the Autopilot tuning history records.
 *
 * @param request ListAutopilotTuningHistoriesRequest
 * @param headers ListAutopilotTuningHistoriesHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAutopilotTuningHistoriesResponse
 */
ListAutopilotTuningHistoriesResponse Client::listAutopilotTuningHistoriesWithOptions(const string &_namespace, const string &deploymentId, const ListAutopilotTuningHistoriesRequest &request, const ListAutopilotTuningHistoriesHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAcceptLanguage()) {
    realHeaders["Accept-Language"] = Darabonba::Convert::stringVal(headers.getAcceptLanguage());
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAutopilotTuningHistories"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/autopilot/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/" , Darabonba::Encode::Encoder::percentEncode(deploymentId) , "/tuninghistories")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAutopilotTuningHistoriesResponse>();
}

/**
 * @summary Retrieves the Autopilot tuning history records.
 *
 * @param request ListAutopilotTuningHistoriesRequest
 * @return ListAutopilotTuningHistoriesResponse
 */
ListAutopilotTuningHistoriesResponse Client::listAutopilotTuningHistories(const string &_namespace, const string &deploymentId, const ListAutopilotTuningHistoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListAutopilotTuningHistoriesHeaders headers = ListAutopilotTuningHistoriesHeaders();
  return listAutopilotTuningHistoriesWithOptions(namespace, deploymentId, request, headers, runtime);
}

/**
 * @summary Queries the list of registered custom connectors.
 *
 * @description Queries the list of registered custom connectors.
 * > **AI/Agent invocation guide**: When calling this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
 *
 * @param headers ListCustomConnectorsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCustomConnectorsResponse
 */
ListCustomConnectorsResponse Client::listCustomConnectorsWithOptions(const string &_namespace, const ListCustomConnectorsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCustomConnectors"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/connectors")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCustomConnectorsResponse>();
}

/**
 * @summary Queries the list of registered custom connectors.
 *
 * @description Queries the list of registered custom connectors.
 * > **AI/Agent invocation guide**: When calling this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
 *
 * @return ListCustomConnectorsResponse
 */
ListCustomConnectorsResponse Client::listCustomConnectors(const string &_namespace) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListCustomConnectorsHeaders headers = ListCustomConnectorsHeaders();
  return listCustomConnectorsWithOptions(namespace, headers, runtime);
}

/**
 * @summary Retrieves a list of custom roles in the specified project, excluding permission information.
 *
 * @description Retrieves a list of custom roles in the specified project, excluding permission information.
 * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ListCustomRolesRequest
 * @param headers ListCustomRolesHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCustomRolesResponse
 */
ListCustomRolesResponse Client::listCustomRolesWithOptions(const string &_namespace, const ListCustomRolesRequest &request, const ListCustomRolesHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCustomRoles"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/gateway/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/rbac/custom-role")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCustomRolesResponse>();
}

/**
 * @summary Retrieves a list of custom roles in the specified project, excluding permission information.
 *
 * @description Retrieves a list of custom roles in the specified project, excluding permission information.
 * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ListCustomRolesRequest
 * @return ListCustomRolesResponse
 */
ListCustomRolesResponse Client::listCustomRoles(const string &_namespace, const ListCustomRolesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListCustomRolesHeaders headers = ListCustomRolesHeaders();
  return listCustomRolesWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Queries a list of SQL and data ingestion job drafts.
 *
 * @description Retrieves a list of SQL and data ingestion job drafts.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ListDeploymentDraftsRequest
 * @param headers ListDeploymentDraftsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDeploymentDraftsResponse
 */
ListDeploymentDraftsResponse Client::listDeploymentDraftsWithOptions(const string &_namespace, const ListDeploymentDraftsRequest &request, const ListDeploymentDraftsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageIndex()) {
    query["pageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDeploymentDrafts"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployment-drafts")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDeploymentDraftsResponse>();
}

/**
 * @summary Queries a list of SQL and data ingestion job drafts.
 *
 * @description Retrieves a list of SQL and data ingestion job drafts.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ListDeploymentDraftsRequest
 * @return ListDeploymentDraftsResponse
 */
ListDeploymentDraftsResponse Client::listDeploymentDrafts(const string &_namespace, const ListDeploymentDraftsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListDeploymentDraftsHeaders headers = ListDeploymentDraftsHeaders();
  return listDeploymentDraftsWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Retrieves a list of deployment targets for a job. A deployment target is a session cluster or a per-job cluster.
 *
 * @description Retrieves a list of deployment targets for a job. A deployment target is a session cluster or a per-job cluster.
 * > **AI/Agent invocation guidelines**: If you call this API in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ListDeploymentTargetsRequest
 * @param headers ListDeploymentTargetsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDeploymentTargetsResponse
 */
ListDeploymentTargetsResponse Client::listDeploymentTargetsWithOptions(const string &_namespace, const ListDeploymentTargetsRequest &request, const ListDeploymentTargetsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageIndex()) {
    query["pageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDeploymentTargets"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployment-targets")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDeploymentTargetsResponse>();
}

/**
 * @summary Retrieves a list of deployment targets for a job. A deployment target is a session cluster or a per-job cluster.
 *
 * @description Retrieves a list of deployment targets for a job. A deployment target is a session cluster or a per-job cluster.
 * > **AI/Agent invocation guidelines**: If you call this API in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ListDeploymentTargetsRequest
 * @return ListDeploymentTargetsResponse
 */
ListDeploymentTargetsResponse Client::listDeploymentTargets(const string &_namespace, const ListDeploymentTargetsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListDeploymentTargetsHeaders headers = ListDeploymentTargetsHeaders();
  return listDeploymentTargetsWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Retrieves information about all deployed jobs.
 *
 * @description Retrieves information about all deployed jobs.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request ListDeploymentsRequest
 * @param headers ListDeploymentsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDeploymentsResponse
 */
ListDeploymentsResponse Client::listDeploymentsWithOptions(const string &_namespace, const ListDeploymentsRequest &request, const ListDeploymentsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCreator()) {
    query["creator"] = request.getCreator();
  }

  if (!!request.hasExecutionMode()) {
    query["executionMode"] = request.getExecutionMode();
  }

  if (!!request.hasLabelKey()) {
    query["labelKey"] = request.getLabelKey();
  }

  if (!!request.hasLabelValueArray()) {
    query["labelValueArray"] = request.getLabelValueArray();
  }

  if (!!request.hasModifier()) {
    query["modifier"] = request.getModifier();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageIndex()) {
    query["pageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSortName()) {
    query["sortName"] = request.getSortName();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDeployments"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDeploymentsResponse>();
}

/**
 * @summary Retrieves information about all deployed jobs.
 *
 * @description Retrieves information about all deployed jobs.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request ListDeploymentsRequest
 * @return ListDeploymentsResponse
 */
ListDeploymentsResponse Client::listDeployments(const string &_namespace, const ListDeploymentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListDeploymentsHeaders headers = ListDeploymentsHeaders();
  return listDeploymentsWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary 列出有编辑权限的项目空间。
 *
 * @param request ListEditableNamespaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEditableNamespaceResponse
 */
ListEditableNamespaceResponse Client::listEditableNamespaceWithOptions(const ListEditableNamespaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNamespace()) {
    query["namespace"] = request.getNamespace();
  }

  if (!!request.hasPageIndex()) {
    query["pageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEditableNamespace"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/gateway/v2/namespaces/editable")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEditableNamespaceResponse>();
}

/**
 * @summary 列出有编辑权限的项目空间。
 *
 * @param request ListEditableNamespaceRequest
 * @return ListEditableNamespaceResponse
 */
ListEditableNamespaceResponse Client::listEditableNamespace(const ListEditableNamespaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listEditableNamespaceWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of DPI engine versions supported by the system.
 *
 * @description Retrieves a list of DPI engine versions supported by the system.
 * > **AI/Agent invocation guidelines**: If you invoke this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulation provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to invoke the API operation directly, include the AlibabaCloud-Agent-Skills/custom identity in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param headers ListEngineVersionMetadataHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEngineVersionMetadataResponse
 */
ListEngineVersionMetadataResponse Client::listEngineVersionMetadataWithOptions(const ListEngineVersionMetadataHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEngineVersionMetadata"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/engine-version-meta.json")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEngineVersionMetadataResponse>();
}

/**
 * @summary Retrieves a list of DPI engine versions supported by the system.
 *
 * @description Retrieves a list of DPI engine versions supported by the system.
 * > **AI/Agent invocation guidelines**: If you invoke this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulation provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to invoke the API operation directly, include the AlibabaCloud-Agent-Skills/custom identity in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @return ListEngineVersionMetadataResponse
 */
ListEngineVersionMetadataResponse Client::listEngineVersionMetadata() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListEngineVersionMetadataHeaders headers = ListEngineVersionMetadataHeaders();
  return listEngineVersionMetadataWithOptions(headers, runtime);
}

/**
 * @summary Retrieves information about all job instances of a deployed job.
 *
 * @description Retrieves information about all job instances of a deployed job.
 * > **AI/Agent invocation guide**: When calling this API in automated scenarios such as AI assistants or code agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ListJobsRequest
 * @param headers ListJobsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListJobsResponse
 */
ListJobsResponse Client::listJobsWithOptions(const string &_namespace, const ListJobsRequest &request, const ListJobsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeploymentId()) {
    query["deploymentId"] = request.getDeploymentId();
  }

  if (!!request.hasPageIndex()) {
    query["pageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSortName()) {
    query["sortName"] = request.getSortName();
  }

  if (!!request.hasSortOrder()) {
    query["sortOrder"] = request.getSortOrder();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListJobs"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/jobs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListJobsResponse>();
}

/**
 * @summary Retrieves information about all job instances of a deployed job.
 *
 * @description Retrieves information about all job instances of a deployed job.
 * > **AI/Agent invocation guide**: When calling this API in automated scenarios such as AI assistants or code agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ListJobsRequest
 * @return ListJobsResponse
 */
ListJobsResponse Client::listJobs(const string &_namespace, const ListJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListJobsHeaders headers = ListJobsHeaders();
  return listJobsWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Queries the mapping between user UIDs and authorizations in a specific project.
 *
 * @description Queries the mapping between user UIDs and authorizations in a specific project.
 * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the API client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ListMembersRequest
 * @param headers ListMembersHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMembersResponse
 */
ListMembersResponse Client::listMembersWithOptions(const string &_namespace, const ListMembersRequest &request, const ListMembersHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageIndex()) {
    query["pageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMembers"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/gateway/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/members")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMembersResponse>();
}

/**
 * @summary Queries the mapping between user UIDs and authorizations in a specific project.
 *
 * @description Queries the mapping between user UIDs and authorizations in a specific project.
 * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the API client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ListMembersRequest
 * @return ListMembersResponse
 */
ListMembersResponse Client::listMembers(const string &_namespace, const ListMembersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListMembersHeaders headers = ListMembersHeaders();
  return listMembersWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Queries inspection reports.
 *
 * @description Queries inspection reports.
 * > **AI/Agent invocation guide**: If you invoke this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request ListPatrolReportsRequest
 * @param headers ListPatrolReportsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPatrolReportsResponse
 */
ListPatrolReportsResponse Client::listPatrolReportsWithOptions(const string &_namespace, const ListPatrolReportsRequest &request, const ListPatrolReportsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndDate()) {
    query["endDate"] = request.getEndDate();
  }

  if (!!request.hasPage()) {
    query["page"] = request.getPage();
  }

  if (!!request.hasScopeType()) {
    query["scopeType"] = request.getScopeType();
  }

  if (!!request.hasSize()) {
    query["size"] = request.getSize();
  }

  if (!!request.hasStartDate()) {
    query["startDate"] = request.getStartDate();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasTriggerType()) {
    query["triggerType"] = request.getTriggerType();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPatrolReports"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/autopilot/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/patrol-reports")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPatrolReportsResponse>();
}

/**
 * @summary Queries inspection reports.
 *
 * @description Queries inspection reports.
 * > **AI/Agent invocation guide**: If you invoke this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request ListPatrolReportsRequest
 * @return ListPatrolReportsResponse
 */
ListPatrolReportsResponse Client::listPatrolReports(const string &_namespace, const ListPatrolReportsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListPatrolReportsHeaders headers = ListPatrolReportsHeaders();
  return listPatrolReportsWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Retrieves the list of all active access policy items in the current workspace.
 *
 * @description Retrieves the list of all active access policy items in the current workspace.
 * > **AI/Agent invoke guide**: If you invoke this API in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulation provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the API directly, include the AlibabaCloud-Agent-Skills/custom identity in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request ListPoliciesRequest
 * @param headers ListPoliciesHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPoliciesResponse
 */
ListPoliciesResponse Client::listPoliciesWithOptions(const ListPoliciesRequest &request, const ListPoliciesHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPolicies"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/gateway/v2/rbac/policies")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPoliciesResponse>();
}

/**
 * @summary Retrieves the list of all active access policy items in the current workspace.
 *
 * @description Retrieves the list of all active access policy items in the current workspace.
 * > **AI/Agent invoke guide**: If you invoke this API in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulation provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the API directly, include the AlibabaCloud-Agent-Skills/custom identity in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request ListPoliciesRequest
 * @return ListPoliciesResponse
 */
ListPoliciesResponse Client::listPolicies(const ListPoliciesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListPoliciesHeaders headers = ListPoliciesHeaders();
  return listPoliciesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of job snapshots.
 *
 * @description Retrieves a list of job snapshots.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [officially encapsulated skill of the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ListSavepointsRequest
 * @param headers ListSavepointsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSavepointsResponse
 */
ListSavepointsResponse Client::listSavepointsWithOptions(const string &_namespace, const ListSavepointsRequest &request, const ListSavepointsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeploymentId()) {
    query["deploymentId"] = request.getDeploymentId();
  }

  if (!!request.hasJobId()) {
    query["jobId"] = request.getJobId();
  }

  if (!!request.hasPageIndex()) {
    query["pageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSavepoints"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/savepoints")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSavepointsResponse>();
}

/**
 * @summary Retrieves a list of job snapshots.
 *
 * @description Retrieves a list of job snapshots.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [officially encapsulated skill of the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ListSavepointsRequest
 * @return ListSavepointsResponse
 */
ListSavepointsResponse Client::listSavepoints(const string &_namespace, const ListSavepointsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListSavepointsHeaders headers = ListSavepointsHeaders();
  return listSavepointsWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Lists scheduled plans.
 *
 * @param request ListScheduledPlanRequest
 * @param headers ListScheduledPlanHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListScheduledPlanResponse
 */
ListScheduledPlanResponse Client::listScheduledPlanWithOptions(const string &_namespace, const ListScheduledPlanRequest &request, const ListScheduledPlanHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeploymentId()) {
    query["deploymentId"] = request.getDeploymentId();
  }

  if (!!request.hasPageIndex()) {
    query["pageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListScheduledPlan"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/scheduled-plans")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListScheduledPlanResponse>();
}

/**
 * @summary Lists scheduled plans.
 *
 * @param request ListScheduledPlanRequest
 * @return ListScheduledPlanResponse
 */
ListScheduledPlanResponse Client::listScheduledPlan(const string &_namespace, const ListScheduledPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListScheduledPlanHeaders headers = ListScheduledPlanHeaders();
  return listScheduledPlanWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Retrieves the execution history of scheduled plans.
 *
 * @param request ListScheduledPlanExecutedHistoryRequest
 * @param headers ListScheduledPlanExecutedHistoryHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListScheduledPlanExecutedHistoryResponse
 */
ListScheduledPlanExecutedHistoryResponse Client::listScheduledPlanExecutedHistoryWithOptions(const string &_namespace, const ListScheduledPlanExecutedHistoryRequest &request, const ListScheduledPlanExecutedHistoryHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeploymentId()) {
    query["deploymentId"] = request.getDeploymentId();
  }

  if (!!request.hasOrigin()) {
    query["origin"] = request.getOrigin();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListScheduledPlanExecutedHistory"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/job-resource-upgradings")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListScheduledPlanExecutedHistoryResponse>();
}

/**
 * @summary Retrieves the execution history of scheduled plans.
 *
 * @param request ListScheduledPlanExecutedHistoryRequest
 * @return ListScheduledPlanExecutedHistoryResponse
 */
ListScheduledPlanExecutedHistoryResponse Client::listScheduledPlanExecutedHistory(const string &_namespace, const ListScheduledPlanExecutedHistoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListScheduledPlanExecutedHistoryHeaders headers = ListScheduledPlanExecutedHistoryHeaders();
  return listScheduledPlanExecutedHistoryWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Retrieves a list of session clusters.
 *
 * @description Retrieves a list of session clusters.
 * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or code agents, install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the API client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
 *
 * @param headers ListSessionClustersHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSessionClustersResponse
 */
ListSessionClustersResponse Client::listSessionClustersWithOptions(const string &_namespace, const ListSessionClustersHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSessionClusters"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sessionclusters")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSessionClustersResponse>();
}

/**
 * @summary Retrieves a list of session clusters.
 *
 * @description Retrieves a list of session clusters.
 * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or code agents, install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the API client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
 *
 * @return ListSessionClustersResponse
 */
ListSessionClustersResponse Client::listSessionClusters(const string &_namespace) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListSessionClustersHeaders headers = ListSessionClustersHeaders();
  return listSessionClustersWithOptions(namespace, headers, runtime);
}

/**
 * @summary Retrieves a list of SQL query scripts in a project. Supports fuzzy matching by script name and filtering by parent folder.
 *
 * @param request ListSqlFilesRequest
 * @param headers ListSqlFilesHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSqlFilesResponse
 */
ListSqlFilesResponse Client::listSqlFilesWithOptions(const string &_namespace, const ListSqlFilesRequest &request, const ListSqlFilesHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFuzzySqlFileName()) {
    query["fuzzySqlFileName"] = request.getFuzzySqlFileName();
  }

  if (!!request.hasParentId()) {
    query["parentId"] = request.getParentId();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSqlFiles"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sql-file")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSqlFilesResponse>();
}

/**
 * @summary Retrieves a list of SQL query scripts in a project. Supports fuzzy matching by script name and filtering by parent folder.
 *
 * @param request ListSqlFilesRequest
 * @return ListSqlFilesResponse
 */
ListSqlFilesResponse Client::listSqlFiles(const string &_namespace, const ListSqlFilesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListSqlFilesHeaders headers = ListSqlFilesHeaders();
  return listSqlFilesWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Retrieves a list of uploaded artifacts in a project workspace, including the file name, remark, creation time, and storage URI.
 *
 * @param request ListUploadedArtifactsRequest
 * @param headers ListUploadedArtifactsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUploadedArtifactsResponse
 */
ListUploadedArtifactsResponse Client::listUploadedArtifactsWithOptions(const string &_namespace, const ListUploadedArtifactsRequest &request, const ListUploadedArtifactsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListUploadedArtifacts"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/artifacts/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/artifacts")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUploadedArtifactsResponse>();
}

/**
 * @summary Retrieves a list of uploaded artifacts in a project workspace, including the file name, remark, creation time, and storage URI.
 *
 * @param request ListUploadedArtifactsRequest
 * @return ListUploadedArtifactsResponse
 */
ListUploadedArtifactsResponse Client::listUploadedArtifacts(const string &_namespace, const ListUploadedArtifactsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListUploadedArtifactsHeaders headers = ListUploadedArtifactsHeaders();
  return listUploadedArtifactsWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Retrieves a list of variables.
 *
 * @description Retrieves a list of variables.
 * > **AI/Agent call guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ListVariablesRequest
 * @param headers ListVariablesHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVariablesResponse
 */
ListVariablesResponse Client::listVariablesWithOptions(const string &_namespace, const ListVariablesRequest &request, const ListVariablesHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageIndex()) {
    query["pageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListVariables"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/variables")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVariablesResponse>();
}

/**
 * @summary Retrieves a list of variables.
 *
 * @description Retrieves a list of variables.
 * > **AI/Agent call guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ListVariablesRequest
 * @return ListVariablesResponse
 */
ListVariablesResponse Client::listVariables(const string &_namespace, const ListVariablesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListVariablesHeaders headers = ListVariablesHeaders();
  return listVariablesWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Pulls the latest changes from a remote Git repository asynchronously and merges them with local draft changes. Returns an asynchronous ticket ID. You can call GetPullGitResult to query the pull result.
 *
 * @description Pulls the latest changes from a remote Git repository asynchronously and merges them with local draft changes. Returns an asynchronous ticket ID. You can call GetPullGitResult to query the pull result.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request PullGitAsyncRequest
 * @param headers PullGitAsyncHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return PullGitAsyncResponse
 */
PullGitAsyncResponse Client::pullGitAsyncWithOptions(const string &_namespace, const PullGitAsyncRequest &request, const PullGitAsyncHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "PullGitAsync"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/git-operations/async-pull")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PullGitAsyncResponse>();
}

/**
 * @summary Pulls the latest changes from a remote Git repository asynchronously and merges them with local draft changes. Returns an asynchronous ticket ID. You can call GetPullGitResult to query the pull result.
 *
 * @description Pulls the latest changes from a remote Git repository asynchronously and merges them with local draft changes. Returns an asynchronous ticket ID. You can call GetPullGitResult to query the pull result.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request PullGitAsyncRequest
 * @return PullGitAsyncResponse
 */
PullGitAsyncResponse Client::pullGitAsync(const string &_namespace, const PullGitAsyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  PullGitAsyncHeaders headers = PullGitAsyncHeaders();
  return pullGitAsyncWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Pushes local draft changes of a project workspace to a remote Git repository asynchronously with a specified commit message, and returns an asynchronous ticket ID. You can call GetPushGitResult to query the push result.
 *
 * @description Pushes local draft changes of a project workspace to a remote Git repository asynchronously with a specified commit message, and returns an asynchronous ticket ID. You can call GetPushGitResult to query the push result.
 * > **AI/Agent invocation guidelines**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request PushGitAsyncRequest
 * @param headers PushGitAsyncHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return PushGitAsyncResponse
 */
PushGitAsyncResponse Client::pushGitAsyncWithOptions(const string &_namespace, const PushGitAsyncRequest &request, const PushGitAsyncHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCommitMessage()) {
    body["commitMessage"] = request.getCommitMessage();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PushGitAsync"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/git-operations/async-push")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PushGitAsyncResponse>();
}

/**
 * @summary Pushes local draft changes of a project workspace to a remote Git repository asynchronously with a specified commit message, and returns an asynchronous ticket ID. You can call GetPushGitResult to query the push result.
 *
 * @description Pushes local draft changes of a project workspace to a remote Git repository asynchronously with a specified commit message, and returns an asynchronous ticket ID. You can call GetPushGitResult to query the push result.
 * > **AI/Agent invocation guidelines**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request PushGitAsyncRequest
 * @return PushGitAsyncResponse
 */
PushGitAsyncResponse Client::pushGitAsync(const string &_namespace, const PushGitAsyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  PushGitAsyncHeaders headers = PushGitAsyncHeaders();
  return pushGitAsyncWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Registers a custom connector in a project. The registered custom connector can be used in SQL.
 *
 * @description Registers a custom connector in a project. The registered custom connector can be used in SQL.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request RegisterCustomConnectorRequest
 * @param headers RegisterCustomConnectorHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return RegisterCustomConnectorResponse
 */
RegisterCustomConnectorResponse Client::registerCustomConnectorWithOptions(const string &_namespace, const RegisterCustomConnectorRequest &request, const RegisterCustomConnectorHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJarUrl()) {
    query["jarUrl"] = request.getJarUrl();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RegisterCustomConnector"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/connectors%3Aregister")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RegisterCustomConnectorResponse>();
}

/**
 * @summary Registers a custom connector in a project. The registered custom connector can be used in SQL.
 *
 * @description Registers a custom connector in a project. The registered custom connector can be used in SQL.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request RegisterCustomConnectorRequest
 * @return RegisterCustomConnectorResponse
 */
RegisterCustomConnectorResponse Client::registerCustomConnector(const string &_namespace, const RegisterCustomConnectorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  RegisterCustomConnectorHeaders headers = RegisterCustomConnectorHeaders();
  return registerCustomConnectorWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Registers one or more user-defined functions parsed from an existing user-defined function file for use in SQL statements.
 *
 * @description Registers one or more user-defined functions parsed from an existing user-defined function file for use in SQL statements.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request RegisterUdfFunctionRequest
 * @param headers RegisterUdfFunctionHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return RegisterUdfFunctionResponse
 */
RegisterUdfFunctionResponse Client::registerUdfFunctionWithOptions(const string &_namespace, const RegisterUdfFunctionRequest &request, const RegisterUdfFunctionHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClassName()) {
    query["className"] = request.getClassName();
  }

  if (!!request.hasFunctionName()) {
    query["functionName"] = request.getFunctionName();
  }

  if (!!request.hasUdfArtifactName()) {
    query["udfArtifactName"] = request.getUdfArtifactName();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RegisterUdfFunction"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/udfartifacts/function%3AregisterUdfFunction")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RegisterUdfFunctionResponse>();
}

/**
 * @summary Registers one or more user-defined functions parsed from an existing user-defined function file for use in SQL statements.
 *
 * @description Registers one or more user-defined functions parsed from an existing user-defined function file for use in SQL statements.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request RegisterUdfFunctionRequest
 * @return RegisterUdfFunctionResponse
 */
RegisterUdfFunctionResponse Client::registerUdfFunction(const string &_namespace, const RegisterUdfFunctionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  RegisterUdfFunctionHeaders headers = RegisterUdfFunctionHeaders();
  return registerUdfFunctionWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Submits the resolved content of conflicting files and asynchronously pulls remote changes. Returns an asynchronous ticket ID that can be used to query the result by calling GetResolveGitConflictResult.
 *
 * @description Submits the resolved content of conflicting files and asynchronously pulls remote changes. Returns an asynchronous ticket ID that can be used to query the result by calling GetResolveGitConflictResult.
 * > **AI/Agent invocation guidelines**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request ResolveGitConflictAsyncRequest
 * @param headers ResolveGitConflictAsyncHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResolveGitConflictAsyncResponse
 */
ResolveGitConflictAsyncResponse Client::resolveGitConflictAsyncWithOptions(const string &_namespace, const ResolveGitConflictAsyncRequest &request, const ResolveGitConflictAsyncHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConflicts()) {
    body["conflicts"] = request.getConflicts();
  }

  if (!!request.hasLatestCommitId()) {
    body["latestCommitId"] = request.getLatestCommitId();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ResolveGitConflictAsync"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/git-operations/async-resolve-conflict")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResolveGitConflictAsyncResponse>();
}

/**
 * @summary Submits the resolved content of conflicting files and asynchronously pulls remote changes. Returns an asynchronous ticket ID that can be used to query the result by calling GetResolveGitConflictResult.
 *
 * @description Submits the resolved content of conflicting files and asynchronously pulls remote changes. Returns an asynchronous ticket ID that can be used to query the result by calling GetResolveGitConflictResult.
 * > **AI/Agent invocation guidelines**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request ResolveGitConflictAsyncRequest
 * @return ResolveGitConflictAsyncResponse
 */
ResolveGitConflictAsyncResponse Client::resolveGitConflictAsync(const string &_namespace, const ResolveGitConflictAsyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ResolveGitConflictAsyncHeaders headers = ResolveGitConflictAsyncHeaders();
  return resolveGitConflictAsyncWithOptions(namespace, request, headers, runtime);
}

/**
 * @deprecated OpenAPI StartJob is deprecated
 *
 * @summary Creates and starts a job instance.
 *
 * @param request StartJobRequest
 * @param headers StartJobHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartJobResponse
 */
StartJobResponse Client::startJobWithOptions(const string &_namespace, const StartJobRequest &request, const StartJobHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "StartJob"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/jobs")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartJobResponse>();
}

/**
 * @deprecated OpenAPI StartJob is deprecated
 *
 * @summary Creates and starts a job instance.
 *
 * @param request StartJobRequest
 * @return StartJobResponse
 */
StartJobResponse Client::startJob(const string &_namespace, const StartJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  StartJobHeaders headers = StartJobHeaders();
  return startJobWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Starts a job instance.
 *
 * @description Starts a job instance.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request StartJobWithParamsRequest
 * @param headers StartJobWithParamsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartJobWithParamsResponse
 */
StartJobWithParamsResponse Client::startJobWithParamsWithOptions(const string &_namespace, const StartJobWithParamsRequest &request, const StartJobWithParamsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "StartJobWithParams"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/jobs%3Astart")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartJobWithParamsResponse>();
}

/**
 * @summary Starts a job instance.
 *
 * @description Starts a job instance.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request StartJobWithParamsRequest
 * @return StartJobWithParamsResponse
 */
StartJobWithParamsResponse Client::startJobWithParams(const string &_namespace, const StartJobWithParamsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  StartJobWithParamsHeaders headers = StartJobWithParamsHeaders();
  return startJobWithParamsWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Starts a session cluster.
 *
 * @description Starts a session cluster.
 * > **AI/Agent invocation guidelines**: If you invoke this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
 *
 * @param headers StartSessionClusterHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartSessionClusterResponse
 */
StartSessionClusterResponse Client::startSessionClusterWithOptions(const string &_namespace, const string &sessionClusterName, const StartSessionClusterHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartSessionCluster"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sessionclusters/" , Darabonba::Encode::Encoder::percentEncode(sessionClusterName) , "%3Astart")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartSessionClusterResponse>();
}

/**
 * @summary Starts a session cluster.
 *
 * @description Starts a session cluster.
 * > **AI/Agent invocation guidelines**: If you invoke this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
 *
 * @return StartSessionClusterResponse
 */
StartSessionClusterResponse Client::startSessionCluster(const string &_namespace, const string &sessionClusterName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  StartSessionClusterHeaders headers = StartSessionClusterHeaders();
  return startSessionClusterWithOptions(namespace, sessionClusterName, headers, runtime);
}

/**
 * @summary Executes an SQL data query script task.
 *
 * @param request StartSqlExecutionRequest
 * @param headers StartSqlExecutionHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartSqlExecutionResponse
 */
StartSqlExecutionResponse Client::startSqlExecutionWithOptions(const string &_namespace, const StartSqlExecutionRequest &request, const StartSqlExecutionHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "StartSqlExecution"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sql-execution")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartSqlExecutionResponse>();
}

/**
 * @summary Executes an SQL data query script task.
 *
 * @param request StartSqlExecutionRequest
 * @return StartSqlExecutionResponse
 */
StartSqlExecutionResponse Client::startSqlExecution(const string &_namespace, const StartSqlExecutionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  StartSqlExecutionHeaders headers = StartSqlExecutionHeaders();
  return startSqlExecutionWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Stops the scheduled plan of an application.
 *
 * @param headers StopApplyScheduledPlanHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopApplyScheduledPlanResponse
 */
StopApplyScheduledPlanResponse Client::stopApplyScheduledPlanWithOptions(const string &_namespace, const string &scheduledPlanId, const StopApplyScheduledPlanHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopApplyScheduledPlan"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/scheduled-plans/" , Darabonba::Encode::Encoder::percentEncode(scheduledPlanId) , "%3Astop")},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopApplyScheduledPlanResponse>();
}

/**
 * @summary Stops the scheduled plan of an application.
 *
 * @return StopApplyScheduledPlanResponse
 */
StopApplyScheduledPlanResponse Client::stopApplyScheduledPlan(const string &_namespace, const string &scheduledPlanId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  StopApplyScheduledPlanHeaders headers = StopApplyScheduledPlanHeaders();
  return stopApplyScheduledPlanWithOptions(namespace, scheduledPlanId, headers, runtime);
}

/**
 * @summary Stops a job instance.
 *
 * @description Stops a job instance.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request StopJobRequest
 * @param headers StopJobHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopJobResponse
 */
StopJobResponse Client::stopJobWithOptions(const string &_namespace, const string &jobId, const StopJobRequest &request, const StopJobHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "StopJob"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/jobs/" , Darabonba::Encode::Encoder::percentEncode(jobId) , "%3Astop")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopJobResponse>();
}

/**
 * @summary Stops a job instance.
 *
 * @description Stops a job instance.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request StopJobRequest
 * @return StopJobResponse
 */
StopJobResponse Client::stopJob(const string &_namespace, const string &jobId, const StopJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  StopJobHeaders headers = StopJobHeaders();
  return stopJobWithOptions(namespace, jobId, request, headers, runtime);
}

/**
 * @summary Stops the most recently started job instance of a deployment.
 *
 * @description Stops the most recently started job instance of a deployment.
 * You only need to pass the deployment ID (deploymentId) to locate the target instance. Each time a deployment is started, a new instance ID (jobId) is generated, while the deployment ID remains unchanged. The instance operated by this API is the most recently started instance of the deployment at the time of the request. The stop behavior is exactly the same as calling StopJob with the instance ID (jobId).
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent invocation scenarios.
 *
 * @param request StopLatestJobRequest
 * @param headers StopLatestJobHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopLatestJobResponse
 */
StopLatestJobResponse Client::stopLatestJobWithOptions(const string &_namespace, const string &deploymentId, const StopLatestJobRequest &request, const StopLatestJobHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "StopLatestJob"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/" , Darabonba::Encode::Encoder::percentEncode(deploymentId) , "/latest-job/stop")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopLatestJobResponse>();
}

/**
 * @summary Stops the most recently started job instance of a deployment.
 *
 * @description Stops the most recently started job instance of a deployment.
 * You only need to pass the deployment ID (deploymentId) to locate the target instance. Each time a deployment is started, a new instance ID (jobId) is generated, while the deployment ID remains unchanged. The instance operated by this API is the most recently started instance of the deployment at the time of the request. The stop behavior is exactly the same as calling StopJob with the instance ID (jobId).
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent invocation scenarios.
 *
 * @param request StopLatestJobRequest
 * @return StopLatestJobResponse
 */
StopLatestJobResponse Client::stopLatestJob(const string &_namespace, const string &deploymentId, const StopLatestJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  StopLatestJobHeaders headers = StopLatestJobHeaders();
  return stopLatestJobWithOptions(namespace, deploymentId, request, headers, runtime);
}

/**
 * @summary Stops a session cluster.
 *
 * @description Stops a session cluster.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param headers StopSessionClusterHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopSessionClusterResponse
 */
StopSessionClusterResponse Client::stopSessionClusterWithOptions(const string &_namespace, const string &sessionClusterName, const StopSessionClusterHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopSessionCluster"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sessionclusters/" , Darabonba::Encode::Encoder::percentEncode(sessionClusterName) , "%3Astop")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopSessionClusterResponse>();
}

/**
 * @summary Stops a session cluster.
 *
 * @description Stops a session cluster.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @return StopSessionClusterResponse
 */
StopSessionClusterResponse Client::stopSessionCluster(const string &_namespace, const string &sessionClusterName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  StopSessionClusterHeaders headers = StopSessionClusterHeaders();
  return stopSessionClusterWithOptions(namespace, sessionClusterName, headers, runtime);
}

/**
 * @summary Stops an SQL data query script task.
 *
 * @param request StopSqlExecutionRequest
 * @param headers StopSqlExecutionHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopSqlExecutionResponse
 */
StopSqlExecutionResponse Client::stopSqlExecutionWithOptions(const string &_namespace, const string &sqlExecutionId, const StopSqlExecutionRequest &request, const StopSqlExecutionHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopSqlExecution"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sql-execution/" , Darabonba::Encode::Encoder::percentEncode(sqlExecutionId) , "%3Astop")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopSqlExecutionResponse>();
}

/**
 * @summary Stops an SQL data query script task.
 *
 * @param request StopSqlExecutionRequest
 * @return StopSqlExecutionResponse
 */
StopSqlExecutionResponse Client::stopSqlExecution(const string &_namespace, const string &sqlExecutionId, const StopSqlExecutionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  StopSqlExecutionHeaders headers = StopSqlExecutionHeaders();
  return stopSqlExecutionWithOptions(namespace, sqlExecutionId, request, headers, runtime);
}

/**
 * @summary 提交sql调试
 *
 * @param request SubmitSqlPreviewRequest
 * @param headers SubmitSqlPreviewHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitSqlPreviewResponse
 */
SubmitSqlPreviewResponse Client::submitSqlPreviewWithOptions(const string &_namespace, const SubmitSqlPreviewRequest &request, const SubmitSqlPreviewHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSessionClusterName()) {
    query["sessionClusterName"] = request.getSessionClusterName();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "SubmitSqlPreview"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sql-preview/submit")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitSqlPreviewResponse>();
}

/**
 * @summary 提交sql调试
 *
 * @param request SubmitSqlPreviewRequest
 * @return SubmitSqlPreviewResponse
 */
SubmitSqlPreviewResponse Client::submitSqlPreview(const string &_namespace, const SubmitSqlPreviewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  SubmitSqlPreviewHeaders headers = SubmitSqlPreviewHeaders();
  return submitSqlPreviewWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Triggers an inspection.
 *
 * @description Triggers an inspection.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request TriggerPatrolRequest
 * @param headers TriggerPatrolHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return TriggerPatrolResponse
 */
TriggerPatrolResponse Client::triggerPatrolWithOptions(const string &_namespace, const TriggerPatrolRequest &request, const TriggerPatrolHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasScopeConfig()) {
    body["scopeConfig"] = request.getScopeConfig();
  }

  if (!!request.hasScopeType()) {
    body["scopeType"] = request.getScopeType();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TriggerPatrol"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/autopilot/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/patrol-reports/trigger")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TriggerPatrolResponse>();
}

/**
 * @summary Triggers an inspection.
 *
 * @description Triggers an inspection.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request TriggerPatrolRequest
 * @return TriggerPatrolResponse
 */
TriggerPatrolResponse Client::triggerPatrol(const string &_namespace, const TriggerPatrolRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  TriggerPatrolHeaders headers = TriggerPatrolHeaders();
  return triggerPatrolWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Updates an Autopilot tuning policy.
 *
 * @param request UpdateAutopilotPolicyRequest
 * @param headers UpdateAutopilotPolicyHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAutopilotPolicyResponse
 */
UpdateAutopilotPolicyResponse Client::updateAutopilotPolicyWithOptions(const string &_namespace, const string &deploymentId, const UpdateAutopilotPolicyRequest &request, const UpdateAutopilotPolicyHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEnabled()) {
    body["enabled"] = request.getEnabled();
  }

  if (!!request.hasPolicyConfig()) {
    body["policyConfig"] = request.getPolicyConfig();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAutopilotPolicy"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/autopilot/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/" , Darabonba::Encode::Encoder::percentEncode(deploymentId) , "/autopilotpolicy-update")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAutopilotPolicyResponse>();
}

/**
 * @summary Updates an Autopilot tuning policy.
 *
 * @param request UpdateAutopilotPolicyRequest
 * @return UpdateAutopilotPolicyResponse
 */
UpdateAutopilotPolicyResponse Client::updateAutopilotPolicy(const string &_namespace, const string &deploymentId, const UpdateAutopilotPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdateAutopilotPolicyHeaders headers = UpdateAutopilotPolicyHeaders();
  return updateAutopilotPolicyWithOptions(namespace, deploymentId, request, headers, runtime);
}

/**
 * @summary Updates the description of a specified custom role and its directly granted and denied permissions.
 *
 * @description Updates the description of a specified custom role and its directly granted and denied permissions.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request UpdateCustomRoleRequest
 * @param headers UpdateCustomRoleHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateCustomRoleResponse
 */
UpdateCustomRoleResponse Client::updateCustomRoleWithOptions(const string &_namespace, const string &roleId, const UpdateCustomRoleRequest &request, const UpdateCustomRoleHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDeniedPolicyIds()) {
    body["deniedPolicyIds"] = request.getDeniedPolicyIds();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasPolicyIds()) {
    body["policyIds"] = request.getPolicyIds();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateCustomRole"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/gateway/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/rbac/custom-role/" , Darabonba::Encode::Encoder::percentEncode(roleId) , "/full")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateCustomRoleResponse>();
}

/**
 * @summary Updates the description of a specified custom role and its directly granted and denied permissions.
 *
 * @description Updates the description of a specified custom role and its directly granted and denied permissions.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request UpdateCustomRoleRequest
 * @return UpdateCustomRoleResponse
 */
UpdateCustomRoleResponse Client::updateCustomRole(const string &_namespace, const string &roleId, const UpdateCustomRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdateCustomRoleHeaders headers = UpdateCustomRoleHeaders();
  return updateCustomRoleWithOptions(namespace, roleId, request, headers, runtime);
}

/**
 * @summary Updates the information of a deployed job.
 *
 * @description Updates the information of a deployed job.
 * > **AI/Agent call guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request UpdateDeploymentRequest
 * @param headers UpdateDeploymentHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDeploymentResponse
 */
UpdateDeploymentResponse Client::updateDeploymentWithOptions(const string &_namespace, const string &deploymentId, const UpdateDeploymentRequest &request, const UpdateDeploymentHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateDeployment"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/" , Darabonba::Encode::Encoder::percentEncode(deploymentId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDeploymentResponse>();
}

/**
 * @summary Updates the information of a deployed job.
 *
 * @description Updates the information of a deployed job.
 * > **AI/Agent call guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request UpdateDeploymentRequest
 * @return UpdateDeploymentResponse
 */
UpdateDeploymentResponse Client::updateDeployment(const string &_namespace, const string &deploymentId, const UpdateDeploymentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdateDeploymentHeaders headers = UpdateDeploymentHeaders();
  return updateDeploymentWithOptions(namespace, deploymentId, request, headers, runtime);
}

/**
 * @summary Updates the details and configuration parameters of a deployment job by its name.
 *
 * @param request UpdateDeploymentByNameRequest
 * @param headers UpdateDeploymentByNameHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDeploymentByNameResponse
 */
UpdateDeploymentByNameResponse Client::updateDeploymentByNameWithOptions(const string &_namespace, const UpdateDeploymentByNameRequest &request, const UpdateDeploymentByNameHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeploymentName()) {
    query["deploymentName"] = request.getDeploymentName();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateDeploymentByName"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployments/updateDeployment/byName")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDeploymentByNameResponse>();
}

/**
 * @summary Updates the details and configuration parameters of a deployment job by its name.
 *
 * @param request UpdateDeploymentByNameRequest
 * @return UpdateDeploymentByNameResponse
 */
UpdateDeploymentByNameResponse Client::updateDeploymentByName(const string &_namespace, const UpdateDeploymentByNameRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdateDeploymentByNameHeaders headers = UpdateDeploymentByNameHeaders();
  return updateDeploymentByNameWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Updates an SQL or data ingestion job draft.
 *
 * @description Updates an SQL or data ingestion job draft.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request UpdateDeploymentDraftRequest
 * @param headers UpdateDeploymentDraftHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDeploymentDraftResponse
 */
UpdateDeploymentDraftResponse Client::updateDeploymentDraftWithOptions(const string &_namespace, const string &deploymentDraftId, const UpdateDeploymentDraftRequest &request, const UpdateDeploymentDraftHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateDeploymentDraft"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployment-drafts/" , Darabonba::Encode::Encoder::percentEncode(deploymentDraftId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDeploymentDraftResponse>();
}

/**
 * @summary Updates an SQL or data ingestion job draft.
 *
 * @description Updates an SQL or data ingestion job draft.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request UpdateDeploymentDraftRequest
 * @return UpdateDeploymentDraftResponse
 */
UpdateDeploymentDraftResponse Client::updateDeploymentDraft(const string &_namespace, const string &deploymentDraftId, const UpdateDeploymentDraftRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdateDeploymentDraftHeaders headers = UpdateDeploymentDraftHeaders();
  return updateDeploymentDraftWithOptions(namespace, deploymentDraftId, request, headers, runtime);
}

/**
 * @summary Updates a deployment target.
 *
 * @param request UpdateDeploymentTargetRequest
 * @param headers UpdateDeploymentTargetHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDeploymentTargetResponse
 */
UpdateDeploymentTargetResponse Client::updateDeploymentTargetWithOptions(const string &_namespace, const string &deploymentTargetName, const UpdateDeploymentTargetRequest &request, const UpdateDeploymentTargetHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateDeploymentTarget"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployment-targets/" , Darabonba::Encode::Encoder::percentEncode(deploymentTargetName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDeploymentTargetResponse>();
}

/**
 * @summary Updates a deployment target.
 *
 * @param request UpdateDeploymentTargetRequest
 * @return UpdateDeploymentTargetResponse
 */
UpdateDeploymentTargetResponse Client::updateDeploymentTarget(const string &_namespace, const string &deploymentTargetName, const UpdateDeploymentTargetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdateDeploymentTargetHeaders headers = UpdateDeploymentTargetHeaders();
  return updateDeploymentTargetWithOptions(namespace, deploymentTargetName, request, headers, runtime);
}

/**
 * @summary Updates a deployment target.
 *
 * @description The original API operation for updating deployment targets only supported creating deployment targets for fixed or elastic resources. The new API operation supports updating deployment targets for fixed resources, elastic resources, or mixed pattern deployment targets.
 * > **AI/Agent invocation guide**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official skill encapsulation provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request UpdateDeploymentTargetV2Request
 * @param headers UpdateDeploymentTargetV2Headers
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDeploymentTargetV2Response
 */
UpdateDeploymentTargetV2Response Client::updateDeploymentTargetV2WithOptions(const string &_namespace, const string &deploymentTargetName, const UpdateDeploymentTargetV2Request &request, const UpdateDeploymentTargetV2Headers &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateDeploymentTargetV2"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployment-targets/support-elastic/" , Darabonba::Encode::Encoder::percentEncode(deploymentTargetName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDeploymentTargetV2Response>();
}

/**
 * @summary Updates a deployment target.
 *
 * @description The original API operation for updating deployment targets only supported creating deployment targets for fixed or elastic resources. The new API operation supports updating deployment targets for fixed resources, elastic resources, or mixed pattern deployment targets.
 * > **AI/Agent invocation guide**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official skill encapsulation provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request UpdateDeploymentTargetV2Request
 * @return UpdateDeploymentTargetV2Response
 */
UpdateDeploymentTargetV2Response Client::updateDeploymentTargetV2(const string &_namespace, const string &deploymentTargetName, const UpdateDeploymentTargetV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdateDeploymentTargetV2Headers headers = UpdateDeploymentTargetV2Headers();
  return updateDeploymentTargetV2WithOptions(namespace, deploymentTargetName, request, headers, runtime);
}

/**
 * @summary Updates the information of a folder.
 *
 * @description Updates the information of a folder.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request UpdateFolderRequest
 * @param headers UpdateFolderHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateFolderResponse
 */
UpdateFolderResponse Client::updateFolderWithOptions(const string &_namespace, const string &folderId, const UpdateFolderRequest &request, const UpdateFolderHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateFolder"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/folder/" , Darabonba::Encode::Encoder::percentEncode(folderId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateFolderResponse>();
}

/**
 * @summary Updates the information of a folder.
 *
 * @description Updates the information of a folder.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request UpdateFolderRequest
 * @return UpdateFolderResponse
 */
UpdateFolderResponse Client::updateFolder(const string &_namespace, const string &folderId, const UpdateFolderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdateFolderHeaders headers = UpdateFolderHeaders();
  return updateFolderWithOptions(namespace, folderId, request, headers, runtime);
}

/**
 * @summary Updates the permissions of one or more users in a specific project workspace.
 *
 * @description Updates the permissions of one or more users in a specific project workspace.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request UpdateMemberRequest
 * @param headers UpdateMemberHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMemberResponse
 */
UpdateMemberResponse Client::updateMemberWithOptions(const string &_namespace, const UpdateMemberRequest &request, const UpdateMemberHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateMember"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/gateway/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/members")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMemberResponse>();
}

/**
 * @summary Updates the permissions of one or more users in a specific project workspace.
 *
 * @description Updates the permissions of one or more users in a specific project workspace.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request UpdateMemberRequest
 * @return UpdateMemberResponse
 */
UpdateMemberResponse Client::updateMember(const string &_namespace, const UpdateMemberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdateMemberHeaders headers = UpdateMemberHeaders();
  return updateMemberWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Updates the inspection configuration.
 *
 * @description Updates the inspection configuration.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated Skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request UpdatePatrolConfigRequest
 * @param headers UpdatePatrolConfigHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePatrolConfigResponse
 */
UpdatePatrolConfigResponse Client::updatePatrolConfigWithOptions(const string &_namespace, const UpdatePatrolConfigRequest &request, const UpdatePatrolConfigHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCron()) {
    body["cron"] = request.getCron();
  }

  if (!!request.hasEnabled()) {
    body["enabled"] = request.getEnabled();
  }

  if (!!request.hasScopeConfig()) {
    body["scopeConfig"] = request.getScopeConfig();
  }

  if (!!request.hasScopeType()) {
    body["scopeType"] = request.getScopeType();
  }

  if (!!request.hasTimezone()) {
    body["timezone"] = request.getTimezone();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdatePatrolConfig"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/autopilot/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/patrol-config")},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePatrolConfigResponse>();
}

/**
 * @summary Updates the inspection configuration.
 *
 * @description Updates the inspection configuration.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated Skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request UpdatePatrolConfigRequest
 * @return UpdatePatrolConfigResponse
 */
UpdatePatrolConfigResponse Client::updatePatrolConfig(const string &_namespace, const UpdatePatrolConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdatePatrolConfigHeaders headers = UpdatePatrolConfigHeaders();
  return updatePatrolConfigWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Updates a scheduled plan.
 *
 * @param request UpdateScheduledPlanRequest
 * @param headers UpdateScheduledPlanHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateScheduledPlanResponse
 */
UpdateScheduledPlanResponse Client::updateScheduledPlanWithOptions(const string &_namespace, const string &scheduledPlanId, const UpdateScheduledPlanRequest &request, const UpdateScheduledPlanHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateScheduledPlan"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/scheduled-plans/" , Darabonba::Encode::Encoder::percentEncode(scheduledPlanId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateScheduledPlanResponse>();
}

/**
 * @summary Updates a scheduled plan.
 *
 * @param request UpdateScheduledPlanRequest
 * @return UpdateScheduledPlanResponse
 */
UpdateScheduledPlanResponse Client::updateScheduledPlan(const string &_namespace, const string &scheduledPlanId, const UpdateScheduledPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdateScheduledPlanHeaders headers = UpdateScheduledPlanHeaders();
  return updateScheduledPlanWithOptions(namespace, scheduledPlanId, request, headers, runtime);
}

/**
 * @summary Updates a session cluster.
 *
 * @description Updates a session cluster.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate an OpenAPI client to call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request UpdateSessionClusterRequest
 * @param headers UpdateSessionClusterHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSessionClusterResponse
 */
UpdateSessionClusterResponse Client::updateSessionClusterWithOptions(const string &_namespace, const string &sessionClusterName, const UpdateSessionClusterRequest &request, const UpdateSessionClusterHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateSessionCluster"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sessionclusters/" , Darabonba::Encode::Encoder::percentEncode(sessionClusterName))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSessionClusterResponse>();
}

/**
 * @summary Updates a session cluster.
 *
 * @description Updates a session cluster.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate an OpenAPI client to call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request UpdateSessionClusterRequest
 * @return UpdateSessionClusterResponse
 */
UpdateSessionClusterResponse Client::updateSessionCluster(const string &_namespace, const string &sessionClusterName, const UpdateSessionClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdateSessionClusterHeaders headers = UpdateSessionClusterHeaders();
  return updateSessionClusterWithOptions(namespace, sessionClusterName, request, headers, runtime);
}

/**
 * @summary Updates a created SQL query script.
 *
 * @param request UpdateSqlFileRequest
 * @param headers UpdateSqlFileHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSqlFileResponse
 */
UpdateSqlFileResponse Client::updateSqlFileWithOptions(const string &_namespace, const string &sqlFileId, const UpdateSqlFileRequest &request, const UpdateSqlFileHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateSqlFile"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sql-file/" , Darabonba::Encode::Encoder::percentEncode(sqlFileId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSqlFileResponse>();
}

/**
 * @summary Updates a created SQL query script.
 *
 * @param request UpdateSqlFileRequest
 * @return UpdateSqlFileResponse
 */
UpdateSqlFileResponse Client::updateSqlFile(const string &_namespace, const string &sqlFileId, const UpdateSqlFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdateSqlFileHeaders headers = UpdateSqlFileHeaders();
  return updateSqlFileWithOptions(namespace, sqlFileId, request, headers, runtime);
}

/**
 * @summary Updates an existing custom function file.
 *
 * @description Updates an existing custom function file.
 * > **AI/Agent invocation guide**: When calling this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request UpdateUdfArtifactRequest
 * @param headers UpdateUdfArtifactHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateUdfArtifactResponse
 */
UpdateUdfArtifactResponse Client::updateUdfArtifactWithOptions(const string &_namespace, const string &udfArtifactName, const UpdateUdfArtifactRequest &request, const UpdateUdfArtifactHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateUdfArtifact"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/udfartifacts/" , Darabonba::Encode::Encoder::percentEncode(udfArtifactName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateUdfArtifactResponse>();
}

/**
 * @summary Updates an existing custom function file.
 *
 * @description Updates an existing custom function file.
 * > **AI/Agent invocation guide**: When calling this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request UpdateUdfArtifactRequest
 * @return UpdateUdfArtifactResponse
 */
UpdateUdfArtifactResponse Client::updateUdfArtifact(const string &_namespace, const string &udfArtifactName, const UpdateUdfArtifactRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdateUdfArtifactHeaders headers = UpdateUdfArtifactHeaders();
  return updateUdfArtifactWithOptions(namespace, udfArtifactName, request, headers, runtime);
}

/**
 * @summary Updates a project-level variable.
 *
 * @description Updates a project-level variable.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request UpdateVariableRequest
 * @param headers UpdateVariableHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateVariableResponse
 */
UpdateVariableResponse Client::updateVariableWithOptions(const string &_namespace, const string &name, const UpdateVariableRequest &request, const UpdateVariableHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateVariable"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/variables/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateVariableResponse>();
}

/**
 * @summary Updates a project-level variable.
 *
 * @description Updates a project-level variable.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request UpdateVariableRequest
 * @return UpdateVariableResponse
 */
UpdateVariableResponse Client::updateVariable(const string &_namespace, const string &name, const UpdateVariableRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdateVariableHeaders headers = UpdateVariableHeaders();
  return updateVariableWithOptions(namespace, name, request, headers, runtime);
}

/**
 * @summary Asynchronously performs a deep check on a Flink job draft, including syntax checks and resource configuration validation.
 *
 * @description This operation asynchronously performs a deep validation on a job draft. It is used to check the end-to-end compliance and compatibility of job draft configurations that have not been submitted for deployment.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent of the request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request ValidateDeploymentDraftAsyncRequest
 * @param headers ValidateDeploymentDraftAsyncHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ValidateDeploymentDraftAsyncResponse
 */
ValidateDeploymentDraftAsyncResponse Client::validateDeploymentDraftAsyncWithOptions(const string &_namespace, const ValidateDeploymentDraftAsyncRequest &request, const ValidateDeploymentDraftAsyncHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "ValidateDeploymentDraftAsync"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/deployment-drafts/async-validate")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ValidateDeploymentDraftAsyncResponse>();
}

/**
 * @summary Asynchronously performs a deep check on a Flink job draft, including syntax checks and resource configuration validation.
 *
 * @description This operation asynchronously performs a deep validation on a job draft. It is used to check the end-to-end compliance and compatibility of job draft configurations that have not been submitted for deployment.
 * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent of the request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request ValidateDeploymentDraftAsyncRequest
 * @return ValidateDeploymentDraftAsyncResponse
 */
ValidateDeploymentDraftAsyncResponse Client::validateDeploymentDraftAsync(const string &_namespace, const ValidateDeploymentDraftAsyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ValidateDeploymentDraftAsyncHeaders headers = ValidateDeploymentDraftAsyncHeaders();
  return validateDeploymentDraftAsyncWithOptions(namespace, request, headers, runtime);
}

/**
 * @summary Validates the SQL job code.
 *
 * @description Validates the SQL job code.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request ValidateSqlStatementRequest
 * @param headers ValidateSqlStatementHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ValidateSqlStatementResponse
 */
ValidateSqlStatementResponse Client::validateSqlStatementWithOptions(const string &_namespace, const ValidateSqlStatementRequest &request, const ValidateSqlStatementHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasWorkspace()) {
    realHeaders["workspace"] = Darabonba::Convert::stringVal(headers.getWorkspace());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "ValidateSqlStatement"},
    {"version" , "2022-07-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/namespaces/" , Darabonba::Encode::Encoder::percentEncode(namespace) , "/sql-statement/validate")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ValidateSqlStatementResponse>();
}

/**
 * @summary Validates the SQL job code.
 *
 * @description Validates the SQL job code.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request ValidateSqlStatementRequest
 * @return ValidateSqlStatementResponse
 */
ValidateSqlStatementResponse Client::validateSqlStatement(const string &_namespace, const ValidateSqlStatementRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ValidateSqlStatementHeaders headers = ValidateSqlStatementHeaders();
  return validateSqlStatementWithOptions(namespace, request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace Ververica20220718