#include <darabonba/Core.hpp>
#include <alibabacloud/SysOM20231230.hpp>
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
using namespace AlibabaCloud::SysOM20231230::Models;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace SysOM20231230
{

AlibabaCloud::SysOM20231230::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "SysOM";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("sysom", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Authorizes SysOM to diagnose ECS instances within the current account. You can call the InvokeDiagnosis operation to initiate a diagnosis for a specific ECS instance only after you call this operation to grant the authorization.
 *
 * @description >Notice: The diagnosis feature requires a service-linked role to be created for the Resource Access Management (RAM) user. When you call this operation, the system automatically checks whether the service-linked role is created. If the service-linked role does not exist, the system automatically creates it. This requires the RAM user that calls this operation to have the ram:CreateServiceLinkedRole permission.</notice>
 * Take note of the following items when you call this operation to authorize SysOM to diagnose ECS instances:
 * - Each authorization is valid for 7 days. After 7 days, the authorization expires, and you must call this operation again to grant the authorization.
 * - If the SysOM service-linked role (AliyunServiceRoleForSysom) does not exist when you call this operation to grant the authorization, the system automatically creates it. This requires the RAM user that calls this operation to have the `ram:CreateServiceLinkedRole` permission.
 * - When you call this operation to authorize the diagnosis for a specific instance, the system automatically adds the `sysom:diagnosis` tag to the destination ECS instance. SysOM can diagnose only instances that have this tag.
 *
 * @param request AuthDiagnosisRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AuthDiagnosisResponse
 */
AuthDiagnosisResponse Client::authDiagnosisWithOptions(const AuthDiagnosisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAutoCreateRole()) {
    body["autoCreateRole"] = request.getAutoCreateRole();
  }

  if (!!request.hasAutoInstallAgent()) {
    body["autoInstallAgent"] = request.getAutoInstallAgent();
  }

  if (!!request.hasInstances()) {
    body["instances"] = request.getInstances();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AuthDiagnosis"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/diagnosis/auth")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AuthDiagnosisResponse>();
}

/**
 * @summary Authorizes SysOM to diagnose ECS instances within the current account. You can call the InvokeDiagnosis operation to initiate a diagnosis for a specific ECS instance only after you call this operation to grant the authorization.
 *
 * @description >Notice: The diagnosis feature requires a service-linked role to be created for the Resource Access Management (RAM) user. When you call this operation, the system automatically checks whether the service-linked role is created. If the service-linked role does not exist, the system automatically creates it. This requires the RAM user that calls this operation to have the ram:CreateServiceLinkedRole permission.</notice>
 * Take note of the following items when you call this operation to authorize SysOM to diagnose ECS instances:
 * - Each authorization is valid for 7 days. After 7 days, the authorization expires, and you must call this operation again to grant the authorization.
 * - If the SysOM service-linked role (AliyunServiceRoleForSysom) does not exist when you call this operation to grant the authorization, the system automatically creates it. This requires the RAM user that calls this operation to have the `ram:CreateServiceLinkedRole` permission.
 * - When you call this operation to authorize the diagnosis for a specific instance, the system automatically adds the `sysom:diagnosis` tag to the destination ECS instance. SysOM can diagnose only instances that have this tag.
 *
 * @param request AuthDiagnosisRequest
 * @return AuthDiagnosisResponse
 */
AuthDiagnosisResponse Client::authDiagnosis(const AuthDiagnosisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return authDiagnosisWithOptions(request, headers, runtime);
}

/**
 * @summary Checks whether resources (clusters and nodes) support the current configuration.
 *
 * @description The instance list retrieved by this operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
 *
 * @param request CheckAgentConfigSupportedRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckAgentConfigSupportedResponse
 */
CheckAgentConfigSupportedResponse Client::checkAgentConfigSupportedWithOptions(const CheckAgentConfigSupportedRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["agentId"] = request.getAgentId();
  }

  if (!!request.hasCheckType()) {
    query["checkType"] = request.getCheckType();
  }

  if (!!request.hasClusters()) {
    query["clusters"] = request.getClusters();
  }

  if (!!request.hasConfigId()) {
    query["configId"] = request.getConfigId();
  }

  if (!!request.hasContent()) {
    query["content"] = request.getContent();
  }

  if (!!request.hasInstances()) {
    query["instances"] = request.getInstances();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckAgentConfigSupported"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/checkAgentConfigSupported")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckAgentConfigSupportedResponse>();
}

/**
 * @summary Checks whether resources (clusters and nodes) support the current configuration.
 *
 * @description The instance list retrieved by this operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
 *
 * @param request CheckAgentConfigSupportedRequest
 * @return CheckAgentConfigSupportedResponse
 */
CheckAgentConfigSupportedResponse Client::checkAgentConfigSupported(const CheckAgentConfigSupportedRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return checkAgentConfigSupportedWithOptions(request, headers, runtime);
}

/**
 * @summary Checks whether the target instance is supported by SysOM.
 *
 * @description The instance list obtained by this operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
 *
 * @param request CheckInstanceSupportRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckInstanceSupportResponse
 */
CheckInstanceSupportResponse Client::checkInstanceSupportWithOptions(const CheckInstanceSupportRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInstances()) {
    body["instances"] = request.getInstances();
  }

  if (!!request.hasRegion()) {
    body["region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CheckInstanceSupport"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/supportInstanceList/checkInstanceSupport")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckInstanceSupportResponse>();
}

/**
 * @summary Checks whether the target instance is supported by SysOM.
 *
 * @description The instance list obtained by this operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
 *
 * @param request CheckInstanceSupportRequest
 * @return CheckInstanceSupportResponse
 */
CheckInstanceSupportResponse Client::checkInstanceSupport(const CheckInstanceSupportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return checkInstanceSupportWithOptions(request, headers, runtime);
}

/**
 * @summary Streams responses from the high CPU agent.
 *
 * @param request CpuHighAgentStreamResponseRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CpuHighAgentStreamResponseResponse
 */
FutureGenerator<CpuHighAgentStreamResponseResponse> Client::cpuHighAgentStreamResponseWithSSE(const CpuHighAgentStreamResponseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLlmParamString()) {
    body["llmParamString"] = request.getLlmParamString();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CpuHighAgentStreamResponse"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/highCpuAgent/streamResponse")},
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
      })).get<CpuHighAgentStreamResponseResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Streams responses from the high CPU agent.
 *
 * @param request CpuHighAgentStreamResponseRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CpuHighAgentStreamResponseResponse
 */
CpuHighAgentStreamResponseResponse Client::cpuHighAgentStreamResponseWithOptions(const CpuHighAgentStreamResponseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLlmParamString()) {
    body["llmParamString"] = request.getLlmParamString();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CpuHighAgentStreamResponse"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/highCpuAgent/streamResponse")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CpuHighAgentStreamResponseResponse>();
}

/**
 * @summary Streams responses from the high CPU agent.
 *
 * @param request CpuHighAgentStreamResponseRequest
 * @return CpuHighAgentStreamResponseResponse
 */
CpuHighAgentStreamResponseResponse Client::cpuHighAgentStreamResponse(const CpuHighAgentStreamResponseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return cpuHighAgentStreamResponseWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a component configuration.
 *
 * @param request CreateAgentConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgentConfigResponse
 */
CreateAgentConfigResponse Client::createAgentConfigWithOptions(const CreateAgentConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["agentId"] = request.getAgentId();
  }

  if (!!request.hasConfigName()) {
    body["configName"] = request.getConfigName();
  }

  if (!!request.hasContent()) {
    body["content"] = request.getContent();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAgentConfig"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/createAgentConfig")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgentConfigResponse>();
}

/**
 * @summary Creates a component configuration.
 *
 * @param request CreateAgentConfigRequest
 * @return CreateAgentConfigResponse
 */
CreateAgentConfigResponse Client::createAgentConfig(const CreateAgentConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAgentConfigWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a contact for alert notifications.
 *
 * @param request CreateAlertDestinationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAlertDestinationResponse
 */
CreateAlertDestinationResponse Client::createAlertDestinationWithOptions(const CreateAlertDestinationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAppId()) {
    body["app_id"] = request.getAppId();
  }

  if (!!request.hasAppSecret()) {
    body["app_secret"] = request.getAppSecret();
  }

  if (!!request.hasGroupId()) {
    body["group_id"] = request.getGroupId();
  }

  if (!!request.hasImbot()) {
    body["imbot"] = request.getImbot();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasParams()) {
    body["params"] = request.getParams();
  }

  if (!!request.hasSource()) {
    body["source"] = request.getSource();
  }

  if (!!request.hasTarget()) {
    body["target"] = request.getTarget();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAlertDestination"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/alertPusher/alert/createDestination")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAlertDestinationResponse>();
}

/**
 * @summary Creates a contact for alert notifications.
 *
 * @param request CreateAlertDestinationRequest
 * @return CreateAlertDestinationResponse
 */
CreateAlertDestinationResponse Client::createAlertDestination(const CreateAlertDestinationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAlertDestinationWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an alert push policy.
 *
 * @param request CreateAlertStrategyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAlertStrategyResponse
 */
CreateAlertStrategyResponse Client::createAlertStrategyWithOptions(const CreateAlertStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEnabled()) {
    body["enabled"] = request.getEnabled();
  }

  if (!!request.hasK8sLabel()) {
    body["k8sLabel"] = request.getK8sLabel();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasStrategy()) {
    body["strategy"] = request.getStrategy();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAlertStrategy"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/alertPusher/alert/createStrategy")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAlertStrategyResponse>();
}

/**
 * @summary Creates an alert push policy.
 *
 * @param request CreateAlertStrategyRequest
 * @return CreateAlertStrategyResponse
 */
CreateAlertStrategyResponse Client::createAlertStrategy(const CreateAlertStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAlertStrategyWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a VPC endpoint connection for a cluster.
 *
 * @description - Must be used with the call_sseapi operation in the aliyun-tea-openapi-inner package.
 * - Populate the parameters according to the input parameters of the general LLM service, convert the parameters to a string, and assign the string to llmParamString.
 * - Convert the returned string to a dictionary before use. Refer to the response format of the general LLM service.
 *
 * @param request CreateClusterVpcEndpointConnectionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateClusterVpcEndpointConnectionResponse
 */
CreateClusterVpcEndpointConnectionResponse Client::createClusterVpcEndpointConnectionWithOptions(const CreateClusterVpcEndpointConnectionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClusterId()) {
    body["clusterId"] = request.getClusterId();
  }

  if (!!request.hasDryRun()) {
    body["dryRun"] = request.getDryRun();
  }

  if (!!request.hasRegion()) {
    body["region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateClusterVpcEndpointConnection"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/k8sProxy/access/createClusterVpcEndpointConnection")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateClusterVpcEndpointConnectionResponse>();
}

/**
 * @summary Creates a VPC endpoint connection for a cluster.
 *
 * @description - Must be used with the call_sseapi operation in the aliyun-tea-openapi-inner package.
 * - Populate the parameters according to the input parameters of the general LLM service, convert the parameters to a string, and assign the string to llmParamString.
 * - Convert the returned string to a dictionary before use. Refer to the response format of the general LLM service.
 *
 * @param request CreateClusterVpcEndpointConnectionRequest
 * @return CreateClusterVpcEndpointConnectionResponse
 */
CreateClusterVpcEndpointConnectionResponse Client::createClusterVpcEndpointConnection(const CreateClusterVpcEndpointConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createClusterVpcEndpointConnectionWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a Copilot session.
 *
 * @description - This operation only creates a session. It does not send messages or trigger agent execution.
 * - After the session is created, use the returned sessionId to call GenerateCopilotStreamResponse to send messages.
 * - The session ID is generated by the server and cannot be specified by the caller.
 * - Each successful call creates an independent session. This operation does not provide client-side idempotency parameters. Repeated calls may create multiple sessions.
 *
 * @param request CreateCopilotSessionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCopilotSessionResponse
 */
CreateCopilotSessionResponse Client::createCopilotSessionWithOptions(const CreateCopilotSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateCopilotSession"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/copilot/sessions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCopilotSessionResponse>();
}

/**
 * @summary Creates a Copilot session.
 *
 * @description - This operation only creates a session. It does not send messages or trigger agent execution.
 * - After the session is created, use the returned sessionId to call GenerateCopilotStreamResponse to send messages.
 * - The session ID is generated by the server and cannot be specified by the caller.
 * - Each successful call creates an independent session. This operation does not provide client-side idempotency parameters. Repeated calls may create multiple sessions.
 *
 * @param request CreateCopilotSessionRequest
 * @return CreateCopilotSessionResponse
 */
CreateCopilotSessionResponse Client::createCopilotSession(const CreateCopilotSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createCopilotSessionWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a SysOM instance inspection.
 *
 * @param request CreateInstanceInspectionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateInstanceInspectionResponse
 */
CreateInstanceInspectionResponse Client::createInstanceInspectionWithOptions(const CreateInstanceInspectionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInstance()) {
    body["instance"] = request.getInstance();
  }

  if (!!request.hasItems()) {
    body["items"] = request.getItems();
  }

  if (!!request.hasMetricSource()) {
    body["metricSource"] = request.getMetricSource();
  }

  if (!!request.hasRegion()) {
    body["region"] = request.getRegion();
  }

  if (!!request.hasSource()) {
    body["source"] = request.getSource();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateInstanceInspection"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/inspection/createInstanceInspection")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateInstanceInspectionResponse>();
}

/**
 * @summary Creates a SysOM instance inspection.
 *
 * @param request CreateInstanceInspectionRequest
 * @return CreateInstanceInspectionResponse
 */
CreateInstanceInspectionResponse Client::createInstanceInspection(const CreateInstanceInspectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createInstanceInspectionWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an intelligent breakdown diagnostic task to diagnose the vmcore or dmesg log files specified in the parameters.
 *
 * @param request CreateVmcoreDiagnosisTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateVmcoreDiagnosisTaskResponse
 */
CreateVmcoreDiagnosisTaskResponse Client::createVmcoreDiagnosisTaskWithOptions(const CreateVmcoreDiagnosisTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDebuginfoCommonUrl()) {
    body["debuginfoCommonUrl"] = request.getDebuginfoCommonUrl();
  }

  if (!!request.hasDebuginfoUrl()) {
    body["debuginfoUrl"] = request.getDebuginfoUrl();
  }

  if (!!request.hasDmesgUrl()) {
    body["dmesgUrl"] = request.getDmesgUrl();
  }

  if (!!request.hasTaskType()) {
    body["taskType"] = request.getTaskType();
  }

  if (!!request.hasVmcoreUrl()) {
    body["vmcoreUrl"] = request.getVmcoreUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateVmcoreDiagnosisTask"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/crashAgent/diagnosis/createDiagnosisTask")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateVmcoreDiagnosisTaskResponse>();
}

/**
 * @summary Creates an intelligent breakdown diagnostic task to diagnose the vmcore or dmesg log files specified in the parameters.
 *
 * @param request CreateVmcoreDiagnosisTaskRequest
 * @return CreateVmcoreDiagnosisTaskResponse
 */
CreateVmcoreDiagnosisTaskResponse Client::createVmcoreDiagnosisTask(const CreateVmcoreDiagnosisTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createVmcoreDiagnosisTaskWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes a component configuration.
 *
 * @param request DeleteAgentConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAgentConfigResponse
 */
DeleteAgentConfigResponse Client::deleteAgentConfigWithOptions(const DeleteAgentConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["agentId"] = request.getAgentId();
  }

  if (!!request.hasConfigId()) {
    query["configId"] = request.getConfigId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAgentConfig"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/deleteAgentConfig")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAgentConfigResponse>();
}

/**
 * @summary Deletes a component configuration.
 *
 * @param request DeleteAgentConfigRequest
 * @return DeleteAgentConfigResponse
 */
DeleteAgentConfigResponse Client::deleteAgentConfig(const DeleteAgentConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAgentConfigWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes an alert contact.
 *
 * @param request DeleteAlertDestinationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAlertDestinationResponse
 */
DeleteAlertDestinationResponse Client::deleteAlertDestinationWithOptions(const DeleteAlertDestinationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasId()) {
    query["id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAlertDestination"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/alertPusher/alert/deleteDestination")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAlertDestinationResponse>();
}

/**
 * @summary Deletes an alert contact.
 *
 * @param request DeleteAlertDestinationRequest
 * @return DeleteAlertDestinationResponse
 */
DeleteAlertDestinationResponse Client::deleteAlertDestination(const DeleteAlertDestinationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAlertDestinationWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes an alert push policy.
 *
 * @param request DeleteAlertStrategyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAlertStrategyResponse
 */
DeleteAlertStrategyResponse Client::deleteAlertStrategyWithOptions(const DeleteAlertStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasId()) {
    query["id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAlertStrategy"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/alertPusher/alert/deleteStrategy")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAlertStrategyResponse>();
}

/**
 * @summary Deletes an alert push policy.
 *
 * @param request DeleteAlertStrategyRequest
 * @return DeleteAlertStrategyResponse
 */
DeleteAlertStrategyResponse Client::deleteAlertStrategy(const DeleteAlertStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAlertStrategyWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes a specified Copilot session.
 *
 * @description - You can only delete sessions that belong to the current user.
 * - You cannot delete a session if it has an ongoing execution. Send `action=stop` by calling the GenerateCopilotStreamResponse operation first, and delete the session after you confirm that the execution has ended.
 * - After a session is deleted, you can no longer retrieve the session or its history by calling session query operations.
 * - An error is returned if the session does not exist or does not belong to the current user. Success is not guaranteed for repeated deletions of the same session.
 * - Deleting a session does not revoke executed operations or delete the scheduled task that created the session.
 *
 * @param request DeleteCopilotSessionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCopilotSessionResponse
 */
DeleteCopilotSessionResponse Client::deleteCopilotSessionWithOptions(const DeleteCopilotSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["agentId"] = request.getAgentId();
  }

  if (!!request.hasSessionId()) {
    query["sessionId"] = request.getSessionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCopilotSession"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/copilot/delete-session")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCopilotSessionResponse>();
}

/**
 * @summary Deletes a specified Copilot session.
 *
 * @description - You can only delete sessions that belong to the current user.
 * - You cannot delete a session if it has an ongoing execution. Send `action=stop` by calling the GenerateCopilotStreamResponse operation first, and delete the session after you confirm that the execution has ended.
 * - After a session is deleted, you can no longer retrieve the session or its history by calling session query operations.
 * - An error is returned if the session does not exist or does not belong to the current user. Success is not guaranteed for repeated deletions of the same session.
 * - Deleting a session does not revoke executed operations or delete the scheduled task that created the session.
 *
 * @param request DeleteCopilotSessionRequest
 * @return DeleteCopilotSessionResponse
 */
DeleteCopilotSessionResponse Client::deleteCopilotSession(const DeleteCopilotSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteCopilotSessionWithOptions(request, headers, runtime);
}

/**
 * @summary Queries metrics.
 *
 * @description The instance list obtained by this API operation contains only the machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
 *
 * @param request DescribeMetricListRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeMetricListResponse
 */
DescribeMetricListResponse Client::describeMetricListWithOptions(const DescribeMetricListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasInstance()) {
    query["instance"] = request.getInstance();
  }

  if (!!request.hasMetricName()) {
    query["metricName"] = request.getMetricName();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeMetricList"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/proxy/get/describeMetricList")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeMetricListResponse>();
}

/**
 * @summary Queries metrics.
 *
 * @description The instance list obtained by this API operation contains only the machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
 *
 * @param request DescribeMetricListRequest
 * @return DescribeMetricListResponse
 */
DescribeMetricListResponse Client::describeMetricList(const DescribeMetricListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeMetricListWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the response from the Copilot service.
 *
 * @description - Populate the parameters according to the standard LLM service input parameters, convert them to a string, and assign the string to llmParamString.
 * - Convert the returned string data to a dictionary before use. Refer to the standard LLM service response format.
 *
 * @param request GenerateCopilotResponseRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateCopilotResponseResponse
 */
GenerateCopilotResponseResponse Client::generateCopilotResponseWithOptions(const GenerateCopilotResponseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLlmParamString()) {
    body["llmParamString"] = request.getLlmParamString();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GenerateCopilotResponse"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/copilot/generate_copilot_response")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GenerateCopilotResponseResponse>();
}

/**
 * @summary Retrieves the response from the Copilot service.
 *
 * @description - Populate the parameters according to the standard LLM service input parameters, convert them to a string, and assign the string to llmParamString.
 * - Convert the returned string data to a dictionary before use. Refer to the standard LLM service response format.
 *
 * @param request GenerateCopilotResponseRequest
 * @return GenerateCopilotResponseResponse
 */
GenerateCopilotResponseResponse Client::generateCopilotResponse(const GenerateCopilotResponseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return generateCopilotResponseWithOptions(request, headers, runtime);
}

/**
 * @summary Calls the streaming Copilot service API.
 *
 * @description - Must be used in conjunction with the call_sseapi method of the aliyun-tea-openapi-inner package.
 * - Populate the parameters based on the standard LLM service input parameters, convert them to a string, and assign the string to llmParamString.
 * - Convert the returned string data to a dictionary before use. Refer to the standard LLM service response format.
 *
 * @param request GenerateCopilotStreamResponseRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateCopilotStreamResponseResponse
 */
FutureGenerator<GenerateCopilotStreamResponseResponse> Client::generateCopilotStreamResponseWithSSE(const GenerateCopilotStreamResponseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLlmParamString()) {
    body["llmParamString"] = request.getLlmParamString();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GenerateCopilotStreamResponse"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/copilot/generate_copilot_stream_response")},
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
      })).get<GenerateCopilotStreamResponseResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Calls the streaming Copilot service API.
 *
 * @description - Must be used in conjunction with the call_sseapi method of the aliyun-tea-openapi-inner package.
 * - Populate the parameters based on the standard LLM service input parameters, convert them to a string, and assign the string to llmParamString.
 * - Convert the returned string data to a dictionary before use. Refer to the standard LLM service response format.
 *
 * @param request GenerateCopilotStreamResponseRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateCopilotStreamResponseResponse
 */
GenerateCopilotStreamResponseResponse Client::generateCopilotStreamResponseWithOptions(const GenerateCopilotStreamResponseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLlmParamString()) {
    body["llmParamString"] = request.getLlmParamString();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GenerateCopilotStreamResponse"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/copilot/generate_copilot_stream_response")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GenerateCopilotStreamResponseResponse>();
}

/**
 * @summary Calls the streaming Copilot service API.
 *
 * @description - Must be used in conjunction with the call_sseapi method of the aliyun-tea-openapi-inner package.
 * - Populate the parameters based on the standard LLM service input parameters, convert them to a string, and assign the string to llmParamString.
 * - Convert the returned string data to a dictionary before use. Refer to the standard LLM service response format.
 *
 * @param request GenerateCopilotStreamResponseRequest
 * @return GenerateCopilotStreamResponseResponse
 */
GenerateCopilotStreamResponseResponse Client::generateCopilotStreamResponse(const GenerateCopilotStreamResponseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return generateCopilotStreamResponseWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the AI Infra analysis results.
 *
 * @param request GetAIQueryResultRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAIQueryResultResponse
 */
GetAIQueryResultResponse Client::getAIQueryResultWithOptions(const GetAIQueryResultRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAnalysisId()) {
    body["analysisId"] = request.getAnalysisId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetAIQueryResult"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/app_observ/aiAnalysis/query_result")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAIQueryResultResponse>();
}

/**
 * @summary Retrieves the AI Infra analysis results.
 *
 * @param request GetAIQueryResultRequest
 * @return GetAIQueryResultResponse
 */
GetAIQueryResultResponse Client::getAIQueryResult(const GetAIQueryResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAIQueryResultWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the number of unhandled (undiagnosed) anomaly events at different levels for nodes or pods.
 *
 * @param request GetAbnormalEventsCountRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAbnormalEventsCountResponse
 */
GetAbnormalEventsCountResponse Client::getAbnormalEventsCountWithOptions(const GetAbnormalEventsCountRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCluster()) {
    query["cluster"] = request.getCluster();
  }

  if (!!request.hasEnd()) {
    query["end"] = request.getEnd();
  }

  if (!!request.hasInstance()) {
    query["instance"] = request.getInstance();
  }

  if (!!request.hasLevel()) {
    query["level"] = request.getLevel();
  }

  if (!!request.hasNamespace()) {
    query["namespace"] = request.getNamespace();
  }

  if (!!request.hasPod()) {
    query["pod"] = request.getPod();
  }

  if (!!request.hasShowPod()) {
    query["showPod"] = request.getShowPod();
  }

  if (!!request.hasStart()) {
    query["start"] = request.getStart();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAbnormalEventsCount"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/cluster_health/range/abnormaly_events_count")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAbnormalEventsCountResponse>();
}

/**
 * @summary Retrieves the number of unhandled (undiagnosed) anomaly events at different levels for nodes or pods.
 *
 * @param request GetAbnormalEventsCountRequest
 * @return GetAbnormalEventsCountResponse
 */
GetAbnormalEventsCountResponse Client::getAbnormalEventsCount(const GetAbnormalEventsCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAbnormalEventsCountWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the details of a specific component.
 *
 * @param request GetAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentResponse
 */
GetAgentResponse Client::getAgentWithOptions(const GetAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["agent_id"] = request.getAgentId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgent"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/get_agent")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentResponse>();
}

/**
 * @summary Retrieves the details of a specific component.
 *
 * @param request GetAgentRequest
 * @return GetAgentResponse
 */
GetAgentResponse Client::getAgent(const GetAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the component configuration.
 *
 * @param request GetAgentConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentConfigResponse
 */
GetAgentConfigResponse Client::getAgentConfigWithOptions(const GetAgentConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["agentId"] = request.getAgentId();
  }

  if (!!request.hasConfigId()) {
    query["configId"] = request.getConfigId();
  }

  if (!!request.hasConfigName()) {
    query["configName"] = request.getConfigName();
  }

  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentConfig"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/getAgentConfig")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentConfigResponse>();
}

/**
 * @summary Retrieves the component configuration.
 *
 * @param request GetAgentConfigRequest
 * @return GetAgentConfigResponse
 */
GetAgentConfigResponse Client::getAgentConfig(const GetAgentConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentConfigWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the execution status of an agent installation task.
 *
 * @param request GetAgentTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentTaskResponse
 */
GetAgentTaskResponse Client::getAgentTaskWithOptions(const GetAgentTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTaskId()) {
    query["task_id"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentTask"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/get_agent_task")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentTaskResponse>();
}

/**
 * @summary Retrieves the execution status of an agent installation task.
 *
 * @param request GetAgentTaskRequest
 * @return GetAgentTaskResponse
 */
GetAgentTaskResponse Client::getAgentTask(const GetAgentTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentTaskWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the diagnostic results.
 *
 * @description The diagnostic process is asynchronous. Therefore, when you call this operation, the diagnosis may still be in progress. You can check the `data.status` field in the response to determine the status. If `data.status` is `Success`, the diagnosis is successful, and you can read the diagnostic results from `data.result`.
 *
 * @param request GetAifgResultRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAifgResultResponse
 */
GetAifgResultResponse Client::getAifgResultWithOptions(const GetAifgResultRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTaskId()) {
    query["taskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAifgResult"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/aifg/getAifgResult")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAifgResultResponse>();
}

/**
 * @summary Retrieves the diagnostic results.
 *
 * @description The diagnostic process is asynchronous. Therefore, when you call this operation, the diagnosis may still be in progress. You can check the `data.status` field in the response to determine the status. If `data.status` is `Success`, the diagnosis is successful, and you can read the diagnostic results from `data.result`.
 *
 * @param request GetAifgResultRequest
 * @return GetAifgResultResponse
 */
GetAifgResultResponse Client::getAifgResult(const GetAifgResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAifgResultWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the URL of the diagnostic result.
 *
 * @description The diagnostic process is asynchronous. Therefore, when you call this operation, the diagnosis may still be in progress. You can check the `data.status` field in the response to determine the status. If `data.status == Success`, the diagnosis is successful, and you can read the diagnostic result from `data.result`.
 *
 * @param request GetAifgUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAifgUrlResponse
 */
GetAifgUrlResponse Client::getAifgUrlWithOptions(const GetAifgUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTaskId()) {
    query["taskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAifgUrl"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/aifg/getAifgUrl")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAifgUrlResponse>();
}

/**
 * @summary Retrieves the URL of the diagnostic result.
 *
 * @description The diagnostic process is asynchronous. Therefore, when you call this operation, the diagnosis may still be in progress. You can check the `data.status` field in the response to determine the status. If `data.status == Success`, the diagnosis is successful, and you can read the diagnostic result from `data.result`.
 *
 * @param request GetAifgUrlRequest
 * @return GetAifgUrlResponse
 */
GetAifgUrlResponse Client::getAifgUrl(const GetAifgUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAifgUrlWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the information about a specified alert contact.
 *
 * @param request GetAlertDestinationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAlertDestinationResponse
 */
GetAlertDestinationResponse Client::getAlertDestinationWithOptions(const GetAlertDestinationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasId()) {
    query["id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAlertDestination"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/alertPusher/alert/getDestination")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAlertDestinationResponse>();
}

/**
 * @summary Retrieves the information about a specified alert contact.
 *
 * @param request GetAlertDestinationRequest
 * @return GetAlertDestinationResponse
 */
GetAlertDestinationResponse Client::getAlertDestination(const GetAlertDestinationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAlertDestinationWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves an alert policy for a user based on the policy ID.
 *
 * @param request GetAlertStrategyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAlertStrategyResponse
 */
GetAlertStrategyResponse Client::getAlertStrategyWithOptions(const GetAlertStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasId()) {
    query["id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAlertStrategy"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/alertPusher/alert/getStrategy")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAlertStrategyResponse>();
}

/**
 * @summary Retrieves an alert policy for a user based on the policy ID.
 *
 * @param request GetAlertStrategyRequest
 * @return GetAlertStrategyResponse
 */
GetAlertStrategyResponse Client::getAlertStrategy(const GetAlertStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAlertStrategyWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the configuration information based on the configuration name.
 *
 * @param request GetConfigByNameRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetConfigByNameResponse
 */
GetConfigByNameResponse Client::getConfigByNameWithOptions(const GetConfigByNameRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConfigName()) {
    query["configName"] = request.getConfigName();
  }

  if (!!request.hasConfigType()) {
    query["configType"] = request.getConfigType();
  }

  if (!!request.hasEntityId()) {
    query["entityId"] = request.getEntityId();
  }

  if (!!request.hasUseGlobalUid()) {
    query["useGlobalUid"] = request.getUseGlobalUid();
  }

  if (!!request.hasVersionId()) {
    query["versionId"] = request.getVersionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetConfigByName"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/configManage/config/getConfigByName")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetConfigByNameResponse>();
}

/**
 * @summary Retrieves the configuration information based on the configuration name.
 *
 * @param request GetConfigByNameRequest
 * @return GetConfigByNameResponse
 */
GetConfigByNameResponse Client::getConfigByName(const GetConfigByNameRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getConfigByNameWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the historical chat records of Copilot.
 *
 * @param request GetCopilotHistoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCopilotHistoryResponse
 */
GetCopilotHistoryResponse Client::getCopilotHistoryWithOptions(const GetCopilotHistoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCount()) {
    body["count"] = request.getCount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetCopilotHistory"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/copilot/get_copilot_history")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCopilotHistoryResponse>();
}

/**
 * @summary Retrieves the historical chat records of Copilot.
 *
 * @param request GetCopilotHistoryRequest
 * @return GetCopilotHistoryResponse
 */
GetCopilotHistoryResponse Client::getCopilotHistory(const GetCopilotHistoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getCopilotHistoryWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the Copilot session and execution status.
 *
 * @description - You can only query sessions of the current user, one session at a time.
 * - Returns session details and execution summaries, but does not return chat content. To query historical messages and events, call ListCopilotSessionMessages.
 * - The status of the session indicates whether it is archived. To determine whether it is being executed, read activeTurn.
 * - lastTurn indicates the most recent execution, which may not have finished. During execution, activeTurn and lastTurn can point to the same execution turn.
 * - An error is returned if the session does not exist, has been deleted, or does not belong to the current user.
 *
 * @param request GetCopilotSessionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCopilotSessionResponse
 */
GetCopilotSessionResponse Client::getCopilotSessionWithOptions(const string &sessionId, const GetCopilotSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCopilotSession"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/copilot/sessions/" , Darabonba::Encode::Encoder::percentEncode(sessionId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCopilotSessionResponse>();
}

/**
 * @summary Retrieves the Copilot session and execution status.
 *
 * @description - You can only query sessions of the current user, one session at a time.
 * - Returns session details and execution summaries, but does not return chat content. To query historical messages and events, call ListCopilotSessionMessages.
 * - The status of the session indicates whether it is archived. To determine whether it is being executed, read activeTurn.
 * - lastTurn indicates the most recent execution, which may not have finished. During execution, activeTurn and lastTurn can point to the same execution turn.
 * - An error is returned if the session does not exist, has been deleted, or does not belong to the current user.
 *
 * @param request GetCopilotSessionRequest
 * @return GetCopilotSessionResponse
 */
GetCopilotSessionResponse Client::getCopilotSession(const string &sessionId, const GetCopilotSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getCopilotSessionWithOptions(sessionId, request, headers, runtime);
}

/**
 * @summary Queries the hotfixes and compatible packages for CVEs.
 *
 * @description Queries published hotfixes in batches by CVE ID. You can filter the results by full kernel version.
 *
 * @param request GetCveHotfixRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCveHotfixResponse
 */
GetCveHotfixResponse Client::getCveHotfixWithOptions(const GetCveHotfixRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCveIds()) {
    body["cveIds"] = request.getCveIds();
  }

  if (!!request.hasKernelVersions()) {
    body["kernelVersions"] = request.getKernelVersions();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetCveHotfix"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/hotfixManager/hotfixes/cve")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCveHotfixResponse>();
}

/**
 * @summary Queries the hotfixes and compatible packages for CVEs.
 *
 * @description Queries published hotfixes in batches by CVE ID. You can filter the results by full kernel version.
 *
 * @param request GetCveHotfixRequest
 * @return GetCveHotfixResponse
 */
GetCveHotfixResponse Client::getCveHotfix(const GetCveHotfixRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getCveHotfixWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the diagnostic results.
 *
 * @description The diagnostic process is asynchronous. Therefore, when you call this operation, the diagnosis may still be running. You can check the data.status field in the response to determine the status. If data.status is Success, the diagnosis is successful, and you can read the diagnostic results from data.result.
 *
 * @param request GetDiagnosisResultRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDiagnosisResultResponse
 */
GetDiagnosisResultResponse Client::getDiagnosisResultWithOptions(const GetDiagnosisResultRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTaskId()) {
    query["task_id"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDiagnosisResult"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/diagnosis/get_diagnosis_results")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDiagnosisResultResponse>();
}

/**
 * @summary Retrieves the diagnostic results.
 *
 * @description The diagnostic process is asynchronous. Therefore, when you call this operation, the diagnosis may still be running. You can check the data.status field in the response to determine the status. If data.status is Success, the diagnosis is successful, and you can read the diagnostic results from data.result.
 *
 * @param request GetDiagnosisResultRequest
 * @return GetDiagnosisResultResponse
 */
GetDiagnosisResultResponse Client::getDiagnosisResult(const GetDiagnosisResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDiagnosisResultWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the list of parameters for a GPU cluster.
 *
 * @description After the component is installed for the target ACK cluster:
 * 1. Upon initial management of the cluster, the component is installed on all ECS instances currently in the cluster. If the cluster contains more than 50 nodes, only 50 nodes are processed in the first batch.
 * 2. The operating system console periodically checks the scaling status of the managed cluster. When a new ECS instance is added to the cluster, the console automatically installs the component on the instance without user intervention.
 *
 * @param request GetGpuClusterArgsOptionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGpuClusterArgsOptionsResponse
 */
GetGpuClusterArgsOptionsResponse Client::getGpuClusterArgsOptionsWithOptions(const GetGpuClusterArgsOptionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFilterType()) {
    query["filterType"] = request.getFilterType();
  }

  if (!!request.hasFilterValues()) {
    query["filterValues"] = request.getFilterValues();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGpuClusterArgsOptions"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/aiTopology/topology/listClusterTopologyOptions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGpuClusterArgsOptionsResponse>();
}

/**
 * @summary Retrieves the list of parameters for a GPU cluster.
 *
 * @description After the component is installed for the target ACK cluster:
 * 1. Upon initial management of the cluster, the component is installed on all ECS instances currently in the cluster. If the cluster contains more than 50 nodes, only 50 nodes are processed in the first batch.
 * 2. The operating system console periodically checks the scaling status of the managed cluster. When a new ECS instance is added to the cluster, the console automatically installs the component on the instance without user intervention.
 *
 * @param request GetGpuClusterArgsOptionsRequest
 * @return GetGpuClusterArgsOptionsResponse
 */
GetGpuClusterArgsOptionsResponse Client::getGpuClusterArgsOptions(const GetGpuClusterArgsOptionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getGpuClusterArgsOptionsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of GPU cluster alerts.
 *
 * @description After the component is installed for the target ACK cluster:
 * 1. When the cluster is initially managed, the component is installed on all existing ECS instances in the cluster. If the cluster contains more than 50 nodes, the component is installed on only 50 nodes in the first batch.
 * 2. The operating system console periodically checks the scaling status of the managed cluster. When new ECS instances are added to the cluster, the console automatically installs the component on them without user intervention.
 *
 * @param request GetGpuClusterListAlarmRecordRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGpuClusterListAlarmRecordResponse
 */
GetGpuClusterListAlarmRecordResponse Client::getGpuClusterListAlarmRecordWithOptions(const GetGpuClusterListAlarmRecordRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlarmCluster()) {
    query["alarmCluster"] = request.getAlarmCluster();
  }

  if (!!request.hasAlarmExtInfo()) {
    query["alarmExtInfo"] = request.getAlarmExtInfo();
  }

  if (!!request.hasAlarmTask()) {
    query["alarmTask"] = request.getAlarmTask();
  }

  if (!!request.hasAlarmTime()) {
    query["alarmTime"] = request.getAlarmTime();
  }

  if (!!request.hasAlarmType()) {
    query["alarmType"] = request.getAlarmType();
  }

  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGpuClusterListAlarmRecord"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/aiTopology/topology/listAlarmRecord")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGpuClusterListAlarmRecordResponse>();
}

/**
 * @summary Retrieves a list of GPU cluster alerts.
 *
 * @description After the component is installed for the target ACK cluster:
 * 1. When the cluster is initially managed, the component is installed on all existing ECS instances in the cluster. If the cluster contains more than 50 nodes, the component is installed on only 50 nodes in the first batch.
 * 2. The operating system console periodically checks the scaling status of the managed cluster. When new ECS instances are added to the cluster, the console automatically installs the component on them without user intervention.
 *
 * @param request GetGpuClusterListAlarmRecordRequest
 * @return GetGpuClusterListAlarmRecordResponse
 */
GetGpuClusterListAlarmRecordResponse Client::getGpuClusterListAlarmRecord(const GetGpuClusterListAlarmRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getGpuClusterListAlarmRecordWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the topology of a GPU cluster.
 *
 * @description After you install the component for the target ACK cluster:
 * 1. When the cluster is managed for the first time, the component is installed on all existing ECS instances in the cluster. If the cluster has more than 50 nodes, only 50 nodes are installed in the first batch.
 * 2. The operating system console periodically checks the scaling status of the managed cluster. When a new ECS instance is added to the cluster, the operating system console automatically installs the component on the instance without user intervention.
 *
 * @param request GetGpuClusterTopologyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGpuClusterTopologyResponse
 */
GetGpuClusterTopologyResponse Client::getGpuClusterTopologyWithOptions(const GetGpuClusterTopologyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannelId()) {
    query["channelId"] = request.getChannelId();
  }

  if (!!request.hasClusterId()) {
    query["clusterId"] = request.getClusterId();
  }

  if (!!request.hasCommunicationId()) {
    query["communicationId"] = request.getCommunicationId();
  }

  if (!!request.hasInstanceIdList()) {
    query["instanceIdList"] = request.getInstanceIdList();
  }

  if (!!request.hasPodList()) {
    query["podList"] = request.getPodList();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  if (!!request.hasTaskIdList()) {
    query["taskIdList"] = request.getTaskIdList();
  }

  if (!!request.hasTopoType()) {
    query["topoType"] = request.getTopoType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGpuClusterTopology"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/aiTopology/topology/clusterTopology")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGpuClusterTopologyResponse>();
}

/**
 * @summary Retrieves the topology of a GPU cluster.
 *
 * @description After you install the component for the target ACK cluster:
 * 1. When the cluster is managed for the first time, the component is installed on all existing ECS instances in the cluster. If the cluster has more than 50 nodes, only 50 nodes are installed in the first batch.
 * 2. The operating system console periodically checks the scaling status of the managed cluster. When a new ECS instance is added to the cluster, the operating system console automatically installs the component on the instance without user intervention.
 *
 * @param request GetGpuClusterTopologyRequest
 * @return GetGpuClusterTopologyResponse
 */
GetGpuClusterTopologyResponse Client::getGpuClusterTopology(const GetGpuClusterTopologyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getGpuClusterTopologyWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the proportion of node and Pod health statuses over a specified period.
 *
 * @param request GetHealthPercentageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHealthPercentageResponse
 */
GetHealthPercentageResponse Client::getHealthPercentageWithOptions(const GetHealthPercentageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCluster()) {
    query["cluster"] = request.getCluster();
  }

  if (!!request.hasEnd()) {
    query["end"] = request.getEnd();
  }

  if (!!request.hasInstance()) {
    query["instance"] = request.getInstance();
  }

  if (!!request.hasStart()) {
    query["start"] = request.getStart();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHealthPercentage"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/cluster_health/range/health_percentage")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHealthPercentageResponse>();
}

/**
 * @summary Retrieves the proportion of node and Pod health statuses over a specified period.
 *
 * @param request GetHealthPercentageRequest
 * @return GetHealthPercentageResponse
 */
GetHealthPercentageResponse Client::getHealthPercentage(const GetHealthPercentageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getHealthPercentageWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the number of nodes or pods in a cluster.
 *
 * @param request GetHostCountRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHostCountResponse
 */
GetHostCountResponse Client::getHostCountWithOptions(const GetHostCountRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCluster()) {
    query["cluster"] = request.getCluster();
  }

  if (!!request.hasEnd()) {
    query["end"] = request.getEnd();
  }

  if (!!request.hasInstance()) {
    query["instance"] = request.getInstance();
  }

  if (!!request.hasStart()) {
    query["start"] = request.getStart();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHostCount"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/cluster_health/range/host_count")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHostCountResponse>();
}

/**
 * @summary Retrieves the number of nodes or pods in a cluster.
 *
 * @param request GetHostCountRequest
 * @return GetHostCountResponse
 */
GetHostCountResponse Client::getHostCount(const GetHostCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getHostCountWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of fields for an instance.
 *
 * @param request GetHotSpotUniqListRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotSpotUniqListResponse
 */
GetHotSpotUniqListResponse Client::getHotSpotUniqListWithOptions(const GetHotSpotUniqListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBegEnd()) {
    body["beg_end"] = request.getBegEnd();
  }

  if (!!request.hasBegStart()) {
    body["beg_start"] = request.getBegStart();
  }

  if (!!request.hasInstance()) {
    body["instance"] = request.getInstance();
  }

  if (!!request.hasPid()) {
    body["pid"] = request.getPid();
  }

  if (!!request.hasTable()) {
    body["table"] = request.getTable();
  }

  if (!!request.hasUniq()) {
    body["uniq"] = request.getUniq();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetHotSpotUniqList"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/livetrace_proxy/hotspot_uniq_list")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotSpotUniqListResponse>();
}

/**
 * @summary Retrieves a list of fields for an instance.
 *
 * @param request GetHotSpotUniqListRequest
 * @return GetHotSpotUniqListResponse
 */
GetHotSpotUniqListResponse Client::getHotSpotUniqList(const GetHotSpotUniqListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getHotSpotUniqListWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the status of an asynchronous CVE hotfix task.
 *
 * @description The hotfix task process is asynchronous. When you call this operation, the task may still be running. You can check the `data.status` field in the response to determine the task status. If `data.status` is `Success`, the task succeeded, and you can obtain the task result from the `data.result` field.
 *
 * @param request GetHotfixTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotfixTaskResponse
 */
GetHotfixTaskResponse Client::getHotfixTaskWithOptions(const GetHotfixTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTaskId()) {
    query["taskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHotfixTask"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/hotfix_manager/task/get")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotfixTaskResponse>();
}

/**
 * @summary Queries the status of an asynchronous CVE hotfix task.
 *
 * @description The hotfix task process is asynchronous. When you call this operation, the task may still be running. You can check the `data.status` field in the response to determine the task status. If `data.status` is `Success`, the task succeeded, and you can obtain the task result from the `data.result` field.
 *
 * @param request GetHotfixTaskRequest
 * @return GetHotfixTaskResponse
 */
GetHotfixTaskResponse Client::getHotfixTask(const GetHotfixTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getHotfixTaskWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves hotspot analysis results.
 *
 * @param request GetHotspotAnalysisRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotspotAnalysisResponse
 */
GetHotspotAnalysisResponse Client::getHotspotAnalysisWithOptions(const GetHotspotAnalysisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAppType()) {
    body["appType"] = request.getAppType();
  }

  if (!!request.hasBegEnd()) {
    body["beg_end"] = request.getBegEnd();
  }

  if (!!request.hasBegStart()) {
    body["beg_start"] = request.getBegStart();
  }

  if (!!request.hasInstance()) {
    body["instance"] = request.getInstance();
  }

  if (!!request.hasPid()) {
    body["pid"] = request.getPid();
  }

  if (!!request.hasTable()) {
    body["table"] = request.getTable();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetHotspotAnalysis"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/proxy/post/livetrace_hotspot_analysis")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotspotAnalysisResponse>();
}

/**
 * @summary Retrieves hotspot analysis results.
 *
 * @param request GetHotspotAnalysisRequest
 * @return GetHotspotAnalysisResponse
 */
GetHotspotAnalysisResponse Client::getHotspotAnalysis(const GetHotspotAnalysisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getHotspotAnalysisWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the hot spot comparison tracking results.
 *
 * @param request GetHotspotCompareRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotspotCompareResponse
 */
GetHotspotCompareResponse Client::getHotspotCompareWithOptions(const GetHotspotCompareRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBeg1End()) {
    body["beg1_end"] = request.getBeg1End();
  }

  if (!!request.hasBeg1Start()) {
    body["beg1_start"] = request.getBeg1Start();
  }

  if (!!request.hasBeg2End()) {
    body["beg2_end"] = request.getBeg2End();
  }

  if (!!request.hasBeg2Start()) {
    body["beg2_start"] = request.getBeg2Start();
  }

  if (!!request.hasHotType()) {
    body["hot_type"] = request.getHotType();
  }

  if (!!request.hasInstance1()) {
    body["instance1"] = request.getInstance1();
  }

  if (!!request.hasInstance2()) {
    body["instance2"] = request.getInstance2();
  }

  if (!!request.hasPid1()) {
    body["pid1"] = request.getPid1();
  }

  if (!!request.hasPid2()) {
    body["pid2"] = request.getPid2();
  }

  if (!!request.hasTable()) {
    body["table"] = request.getTable();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetHotspotCompare"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/proxy/post/livetrace_hotspot_compare")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotspotCompareResponse>();
}

/**
 * @summary Retrieves the hot spot comparison tracking results.
 *
 * @param request GetHotspotCompareRequest
 * @return GetHotspotCompareResponse
 */
GetHotspotCompareResponse Client::getHotspotCompare(const GetHotspotCompareRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getHotspotCompareWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of hot spot instances.
 *
 * @param request GetHotspotInstanceListRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotspotInstanceListResponse
 */
GetHotspotInstanceListResponse Client::getHotspotInstanceListWithOptions(const GetHotspotInstanceListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBegEnd()) {
    body["beg_end"] = request.getBegEnd();
  }

  if (!!request.hasBegStart()) {
    body["beg_start"] = request.getBegStart();
  }

  if (!!request.hasTable()) {
    body["table"] = request.getTable();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetHotspotInstanceList"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/proxy/post/livetrace_hotspot_instance_list")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotspotInstanceListResponse>();
}

/**
 * @summary Retrieves a list of hot spot instances.
 *
 * @param request GetHotspotInstanceListRequest
 * @return GetHotspotInstanceListResponse
 */
GetHotspotInstanceListResponse Client::getHotspotInstanceList(const GetHotspotInstanceListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getHotspotInstanceListWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the list of PIDs for an instance.
 *
 * @param request GetHotspotPidListRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotspotPidListResponse
 */
GetHotspotPidListResponse Client::getHotspotPidListWithOptions(const GetHotspotPidListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBegEnd()) {
    body["beg_end"] = request.getBegEnd();
  }

  if (!!request.hasBegStart()) {
    body["beg_start"] = request.getBegStart();
  }

  if (!!request.hasInstance()) {
    body["instance"] = request.getInstance();
  }

  if (!!request.hasTable()) {
    body["table"] = request.getTable();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetHotspotPidList"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/proxy/post/livetrace_hotspot_pid_list")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotspotPidListResponse>();
}

/**
 * @summary Retrieves the list of PIDs for an instance.
 *
 * @param request GetHotspotPidListRequest
 * @return GetHotspotPidListResponse
 */
GetHotspotPidListResponse Client::getHotspotPidList(const GetHotspotPidListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getHotspotPidListWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves hot spot tracking results.
 *
 * @param request GetHotspotTrackingRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotspotTrackingResponse
 */
GetHotspotTrackingResponse Client::getHotspotTrackingWithOptions(const GetHotspotTrackingRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBegEnd()) {
    body["beg_end"] = request.getBegEnd();
  }

  if (!!request.hasBegStart()) {
    body["beg_start"] = request.getBegStart();
  }

  if (!!request.hasHotType()) {
    body["hot_type"] = request.getHotType();
  }

  if (!!request.hasInstance()) {
    body["instance"] = request.getInstance();
  }

  if (!!request.hasPid()) {
    body["pid"] = request.getPid();
  }

  if (!!request.hasTable()) {
    body["table"] = request.getTable();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetHotspotTracking"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/proxy/post/livetrace_hotspot_tracking")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotspotTrackingResponse>();
}

/**
 * @summary Retrieves hot spot tracking results.
 *
 * @param request GetHotspotTrackingRequest
 * @return GetHotspotTrackingResponse
 */
GetHotspotTrackingResponse Client::getHotspotTracking(const GetHotspotTrackingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getHotspotTrackingWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the SysOM inspection report.
 *
 * @param request GetInspectionReportRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetInspectionReportResponse
 */
GetInspectionReportResponse Client::getInspectionReportWithOptions(const GetInspectionReportRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasReportId()) {
    query["reportId"] = request.getReportId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetInspectionReport"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/inspection/getInspectionReport")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetInspectionReportResponse>();
}

/**
 * @summary Retrieves the SysOM inspection report.
 *
 * @param request GetInspectionReportRequest
 * @return GetInspectionReportResponse
 */
GetInspectionReportResponse Client::getInspectionReport(const GetInspectionReportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getInspectionReportWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the real-time health score of a cluster or node.
 *
 * @param request GetInstantScoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetInstantScoreResponse
 */
GetInstantScoreResponse Client::getInstantScoreWithOptions(const GetInstantScoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCluster()) {
    query["cluster"] = request.getCluster();
  }

  if (!!request.hasInstance()) {
    query["instance"] = request.getInstance();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetInstantScore"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/cluster_health/instant/score")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetInstantScoreResponse>();
}

/**
 * @summary Retrieves the real-time health score of a cluster or node.
 *
 * @param request GetInstantScoreRequest
 * @return GetInstantScoreResponse
 */
GetInstantScoreResponse Client::getInstantScore(const GetInstantScoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getInstantScoreWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of GPU clusters.
 *
 * @description After you install the component for the target ACK cluster:
 * 1. When the cluster is managed for the first time, the component is installed on all existing ECS instances in the cluster. If the cluster has more than 50 nodes, the component is installed on only 50 nodes in the first batch.
 * 2. The operating system console periodically checks the scaling status of the managed cluster. If a new ECS instance is added to the cluster, the operating system console automatically installs the component on the instance without user intervention.
 *
 * @param request GetListGpuClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetListGpuClusterResponse
 */
GetListGpuClusterResponse Client::getListGpuClusterWithOptions(const GetListGpuClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasTimeRegion()) {
    query["timeRegion"] = request.getTimeRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetListGpuCluster"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/aiTopology/topology/listCluster")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetListGpuClusterResponse>();
}

/**
 * @summary Retrieves a list of GPU clusters.
 *
 * @description After you install the component for the target ACK cluster:
 * 1. When the cluster is managed for the first time, the component is installed on all existing ECS instances in the cluster. If the cluster has more than 50 nodes, the component is installed on only 50 nodes in the first batch.
 * 2. The operating system console periodically checks the scaling status of the managed cluster. If a new ECS instance is added to the cluster, the operating system console automatically installs the component on the instance without user intervention.
 *
 * @param request GetListGpuClusterRequest
 * @return GetListGpuClusterResponse
 */
GetListGpuClusterResponse Client::getListGpuCluster(const GetListGpuClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getListGpuClusterWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of AI Infra analysis records.
 *
 * @description After you install the component for the target ACK cluster:
 * 1. When the cluster is managed for the first time, the component is installed on all existing ECS instances in the cluster. If the cluster has more than 50 nodes, the component is installed on only 50 nodes in the first batch.
 * 2. The operating system console periodically checks the scaling status of the managed cluster. If a new ECS instance is added to the cluster, the console automatically installs the component on the instance without user intervention.
 *
 * @param request GetListRecordRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetListRecordResponse
 */
GetListRecordResponse Client::getListRecordWithOptions(const GetListRecordRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAnalysisId()) {
    query["analysisId"] = request.getAnalysisId();
  }

  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasCustomId()) {
    query["customId"] = request.getCustomId();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetListRecord"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/app_observ/aiAnalysis/list_record")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetListRecordResponse>();
}

/**
 * @summary Retrieves a list of AI Infra analysis records.
 *
 * @description After you install the component for the target ACK cluster:
 * 1. When the cluster is managed for the first time, the component is installed on all existing ECS instances in the cluster. If the cluster has more than 50 nodes, the component is installed on only 50 nodes in the first batch.
 * 2. The operating system console periodically checks the scaling status of the managed cluster. If a new ECS instance is added to the cluster, the console automatically installs the component on the instance without user intervention.
 *
 * @param request GetListRecordRequest
 * @return GetListRecordResponse
 */
GetListRecordResponse Client::getListRecord(const GetListRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getListRecordWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the proportion of node or pod anomalies in a cluster within a specified time range.
 *
 * @param request GetProblemPercentageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetProblemPercentageResponse
 */
GetProblemPercentageResponse Client::getProblemPercentageWithOptions(const GetProblemPercentageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCluster()) {
    query["cluster"] = request.getCluster();
  }

  if (!!request.hasEnd()) {
    query["end"] = request.getEnd();
  }

  if (!!request.hasInstance()) {
    query["instance"] = request.getInstance();
  }

  if (!!request.hasStart()) {
    query["start"] = request.getStart();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetProblemPercentage"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/cluster_health/range/problem_percentage")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetProblemPercentageResponse>();
}

/**
 * @summary Queries the proportion of node or pod anomalies in a cluster within a specified time range.
 *
 * @param request GetProblemPercentageRequest
 * @return GetProblemPercentageResponse
 */
GetProblemPercentageResponse Client::getProblemPercentage(const GetProblemPercentageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getProblemPercentageWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the health score trend.
 *
 * @param request GetRangeScoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRangeScoreResponse
 */
GetRangeScoreResponse Client::getRangeScoreWithOptions(const GetRangeScoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCluster()) {
    query["cluster"] = request.getCluster();
  }

  if (!!request.hasEnd()) {
    query["end"] = request.getEnd();
  }

  if (!!request.hasInstance()) {
    query["instance"] = request.getInstance();
  }

  if (!!request.hasStart()) {
    query["start"] = request.getStart();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRangeScore"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/cluster_health/range/score")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRangeScoreResponse>();
}

/**
 * @summary Retrieves the health score trend.
 *
 * @param request GetRangeScoreRequest
 * @return GetRangeScoreResponse
 */
GetRangeScoreResponse Client::getRangeScore(const GetRangeScoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getRangeScoreWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the real-time resource usage of a cluster or node.
 *
 * @param request GetResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetResourcesResponse
 */
GetResourcesResponse Client::getResourcesWithOptions(const GetResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCluster()) {
    query["cluster"] = request.getCluster();
  }

  if (!!request.hasInstance()) {
    query["instance"] = request.getInstance();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetResources"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/cluster_health/instant/resource")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetResourcesResponse>();
}

/**
 * @summary Retrieves the real-time resource usage of a cluster or node.
 *
 * @param request GetResourcesRequest
 * @return GetResourcesResponse
 */
GetResourcesResponse Client::getResources(const GetResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getResourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the configuration of feature modules.
 *
 * @description This operation retrieves the service configuration status.
 *
 * @param tmpReq GetServiceFuncStatusRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetServiceFuncStatusResponse
 */
GetServiceFuncStatusResponse Client::getServiceFuncStatusWithOptions(const GetServiceFuncStatusRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetServiceFuncStatusShrinkRequest request = GetServiceFuncStatusShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasParams()) {
    request.setParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParams(), "params", "json"));
  }

  json query = {};
  if (!!request.hasChannel()) {
    query["channel"] = request.getChannel();
  }

  if (!!request.hasParamsShrink()) {
    query["params"] = request.getParamsShrink();
  }

  if (!!request.hasServiceName()) {
    query["service_name"] = request.getServiceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetServiceFuncStatus"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/func-switch/get-service-func-status")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetServiceFuncStatusResponse>();
}

/**
 * @summary Retrieves the configuration of feature modules.
 *
 * @description This operation retrieves the service configuration status.
 *
 * @param request GetServiceFuncStatusRequest
 * @return GetServiceFuncStatusResponse
 */
GetServiceFuncStatusResponse Client::getServiceFuncStatus(const GetServiceFuncStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getServiceFuncStatusWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the execution status and diagnostic results of a task based on the task ID.
 *
 * @param request GetVmcoreDiagnosisTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetVmcoreDiagnosisTaskResponse
 */
GetVmcoreDiagnosisTaskResponse Client::getVmcoreDiagnosisTaskWithOptions(const GetVmcoreDiagnosisTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTaskId()) {
    query["taskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetVmcoreDiagnosisTask"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/crashAgent/diagnosis/queryTask")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetVmcoreDiagnosisTaskResponse>();
}

/**
 * @summary Queries the execution status and diagnostic results of a task based on the task ID.
 *
 * @param request GetVmcoreDiagnosisTaskRequest
 * @return GetVmcoreDiagnosisTaskResponse
 */
GetVmcoreDiagnosisTaskResponse Client::getVmcoreDiagnosisTask(const GetVmcoreDiagnosisTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getVmcoreDiagnosisTaskWithOptions(request, headers, runtime);
}

/**
 * @summary Initializes SysOM to ensure that the service-linked role exists.
 *
 * @description Some SysOM API operations require role assumption based on the `AliyunServiceRoleForSysom` service-linked role. Therefore, you must call this operation to perform initialization and ensure that the service-linked role is created before you use SysOM features.
 * - `check_only`: If this parameter is set to true, the operation only checks whether the service-linked role exists and does not create it. If this parameter is set to false or left empty, the operation performs automatic creation of the service-linked role if it does not exist.
 * > 
 * > Note: When you initialize the role by calling the API operation, you are deemed to have agreed to the user agreement of the operating system console by default. For more information, refer to [Operating system console overview](https://www.alibabacloud.com/help/en/alinux/product-overview/os-console-overview) and [Alibaba Cloud service trial terms](https://terms.aliyun.com/legal-agreement/terms/suit_bu1_ali_cloud/suit_bu1_ali_cloud202001091714_51956.html).
 *
 * @param request InitialSysomRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InitialSysomResponse
 */
InitialSysomResponse Client::initialSysomWithOptions(const InitialSysomRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCheckOnly()) {
    body["check_only"] = request.getCheckOnly();
  }

  if (!!request.hasSource()) {
    body["source"] = request.getSource();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "InitialSysom"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/initial")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InitialSysomResponse>();
}

/**
 * @summary Initializes SysOM to ensure that the service-linked role exists.
 *
 * @description Some SysOM API operations require role assumption based on the `AliyunServiceRoleForSysom` service-linked role. Therefore, you must call this operation to perform initialization and ensure that the service-linked role is created before you use SysOM features.
 * - `check_only`: If this parameter is set to true, the operation only checks whether the service-linked role exists and does not create it. If this parameter is set to false or left empty, the operation performs automatic creation of the service-linked role if it does not exist.
 * > 
 * > Note: When you initialize the role by calling the API operation, you are deemed to have agreed to the user agreement of the operating system console by default. For more information, refer to [Operating system console overview](https://www.alibabacloud.com/help/en/alinux/product-overview/os-console-overview) and [Alibaba Cloud service trial terms](https://terms.aliyun.com/legal-agreement/terms/suit_bu1_ali_cloud/suit_bu1_ali_cloud202001091714_51956.html).
 *
 * @param request InitialSysomRequest
 * @return InitialSysomResponse
 */
InitialSysomResponse Client::initialSysom(const InitialSysomRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return initialSysomWithOptions(request, headers, runtime);
}

/**
 * @summary Installs an agent on specified instances.
 *
 * @description Calling this API operation to install an agent is asynchronous. After you call this operation, a task_id is returned. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
 *
 * @param request InstallAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InstallAgentResponse
 */
InstallAgentResponse Client::installAgentWithOptions(const InstallAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["agent_id"] = request.getAgentId();
  }

  if (!!request.hasAgentVersion()) {
    body["agent_version"] = request.getAgentVersion();
  }

  if (!!request.hasInstallType()) {
    body["install_type"] = request.getInstallType();
  }

  if (!!request.hasInstances()) {
    body["instances"] = request.getInstances();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "InstallAgent"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/install_agent")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InstallAgentResponse>();
}

/**
 * @summary Installs an agent on specified instances.
 *
 * @description Calling this API operation to install an agent is asynchronous. After you call this operation, a task_id is returned. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
 *
 * @param request InstallAgentRequest
 * @return InstallAgentResponse
 */
InstallAgentResponse Client::installAgent(const InstallAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return installAgentWithOptions(request, headers, runtime);
}

/**
 * @summary Installs a component for a cluster.
 *
 * @description After you install a component for a target ACK cluster:
 * 1. When the cluster is managed for the first time, the component is installed on all existing ECS instances in the cluster. If the cluster has more than 50 nodes, the component is installed on only 50 nodes in the first batch.
 * 2. The operating system console periodically checks the scaling status of the managed cluster. When a new ECS instance is added to the cluster, the operating system console automatically installs the component on the instance without user intervention.
 *
 * @param request InstallAgentForClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InstallAgentForClusterResponse
 */
InstallAgentForClusterResponse Client::installAgentForClusterWithOptions(const InstallAgentForClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["agent_id"] = request.getAgentId();
  }

  if (!!request.hasAgentVersion()) {
    body["agent_version"] = request.getAgentVersion();
  }

  if (!!request.hasClusterId()) {
    body["cluster_id"] = request.getClusterId();
  }

  if (!!request.hasConfigId()) {
    body["config_id"] = request.getConfigId();
  }

  if (!!request.hasGrayscaleConfig()) {
    body["grayscale_config"] = request.getGrayscaleConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "InstallAgentForCluster"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/install_agent_by_cluster")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InstallAgentForClusterResponse>();
}

/**
 * @summary Installs a component for a cluster.
 *
 * @description After you install a component for a target ACK cluster:
 * 1. When the cluster is managed for the first time, the component is installed on all existing ECS instances in the cluster. If the cluster has more than 50 nodes, the component is installed on only 50 nodes in the first batch.
 * 2. The operating system console periodically checks the scaling status of the managed cluster. When a new ECS instance is added to the cluster, the operating system console automatically installs the component on the instance without user intervention.
 *
 * @param request InstallAgentForClusterRequest
 * @return InstallAgentForClusterResponse
 */
InstallAgentForClusterResponse Client::installAgentForCluster(const InstallAgentForClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return installAgentForClusterWithOptions(request, headers, runtime);
}

/**
 * @summary Installs an agent on a specified instance.
 *
 * @description Installs an agent asynchronously. After the operation is called, a task ID is returned. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
 *
 * @param request InstallAgentWithTypeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InstallAgentWithTypeResponse
 */
InstallAgentWithTypeResponse Client::installAgentWithTypeWithOptions(const InstallAgentWithTypeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasTag()) {
    body["Tag"] = request.getTag();
  }

  if (!!request.hasAgentId()) {
    body["agentId"] = request.getAgentId();
  }

  if (!!request.hasAgentVersion()) {
    body["agentVersion"] = request.getAgentVersion();
  }

  if (!!request.hasConfigId()) {
    body["configId"] = request.getConfigId();
  }

  if (!!request.hasInstanceType()) {
    body["instanceType"] = request.getInstanceType();
  }

  if (!!request.hasInstances()) {
    body["instances"] = request.getInstances();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "InstallAgentWithType"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/installAgent")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InstallAgentWithTypeResponse>();
}

/**
 * @summary Installs an agent on a specified instance.
 *
 * @description Installs an agent asynchronously. After the operation is called, a task ID is returned. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
 *
 * @param request InstallAgentWithTypeRequest
 * @return InstallAgentWithTypeResponse
 */
InstallAgentWithTypeResponse Client::installAgentWithType(const InstallAgentWithTypeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return installAgentWithTypeWithOptions(request, headers, runtime);
}

/**
 * @summary Installs CVE hotfixes asynchronously on specified instances.
 *
 * @description The call to this API operation to install the agent is asynchronous. After the call, a task_id is returned. You can use this ID to call the GetHotfixTask operation to query the execution status of the task.
 *
 * @param request InstallHotfixRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InstallHotfixResponse
 */
InstallHotfixResponse Client::installHotfixWithOptions(const InstallHotfixRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCveId()) {
    body["cveId"] = request.getCveId();
  }

  if (!!request.hasInstances()) {
    body["instances"] = request.getInstances();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "InstallHotfix"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/hotfix_manager/hotfix/install")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InstallHotfixResponse>();
}

/**
 * @summary Installs CVE hotfixes asynchronously on specified instances.
 *
 * @description The call to this API operation to install the agent is asynchronous. After the call, a task_id is returned. You can use this ID to call the GetHotfixTask operation to query the execution status of the task.
 *
 * @param request InstallHotfixRequest
 * @return InstallHotfixResponse
 */
InstallHotfixResponse Client::installHotfix(const InstallHotfixRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return installHotfixWithOptions(request, headers, runtime);
}

/**
 * @summary Initiates diagnostics for exception items.
 *
 * @param request InvokeAnomalyDiagnosisRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InvokeAnomalyDiagnosisResponse
 */
InvokeAnomalyDiagnosisResponse Client::invokeAnomalyDiagnosisWithOptions(const InvokeAnomalyDiagnosisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUuid()) {
    query["uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "InvokeAnomalyDiagnosis"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/cluster_health/diagnosis/invoke_anomaly_diagnose")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InvokeAnomalyDiagnosisResponse>();
}

/**
 * @summary Initiates diagnostics for exception items.
 *
 * @param request InvokeAnomalyDiagnosisRequest
 * @return InvokeAnomalyDiagnosisResponse
 */
InvokeAnomalyDiagnosisResponse Client::invokeAnomalyDiagnosis(const InvokeAnomalyDiagnosisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return invokeAnomalyDiagnosisWithOptions(request, headers, runtime);
}

/**
 * @summary Initiates a diagnosis.
 *
 * @description The following requirements apply to diagnosing a target ECS instance:
 * - The target ECS instance must be in the Running state.
 * - Cloud Assistant must be installed on the target ECS instance. If it is not installed, refer to [Install the Cloud Assistant Agent](https://www.alibabacloud.com/help/en/ecs/user-guide/install-the-cloud-assistant-agent) to install it.
 * - You must call the AuthDiagnosis operation to authorize SysOM to diagnose the target ECS instance. If authorization is not granted, this operation directly fails.
 * - This operation depends on the SysOM service-linked role (AliyunServiceRoleForSysom) being created. This operation does not automatically create the service-linked role. If the role does not exist, you must first call AuthDiagnosis to grant authorization, which creates the service-linked role.
 *
 * @param request InvokeDiagnosisRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InvokeDiagnosisResponse
 */
InvokeDiagnosisResponse Client::invokeDiagnosisWithOptions(const InvokeDiagnosisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChannel()) {
    body["channel"] = request.getChannel();
  }

  if (!!request.hasParams()) {
    body["params"] = request.getParams();
  }

  if (!!request.hasServiceName()) {
    body["service_name"] = request.getServiceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "InvokeDiagnosis"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/diagnosis/invoke_diagnosis")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InvokeDiagnosisResponse>();
}

/**
 * @summary Initiates a diagnosis.
 *
 * @description The following requirements apply to diagnosing a target ECS instance:
 * - The target ECS instance must be in the Running state.
 * - Cloud Assistant must be installed on the target ECS instance. If it is not installed, refer to [Install the Cloud Assistant Agent](https://www.alibabacloud.com/help/en/ecs/user-guide/install-the-cloud-assistant-agent) to install it.
 * - You must call the AuthDiagnosis operation to authorize SysOM to diagnose the target ECS instance. If authorization is not granted, this operation directly fails.
 * - This operation depends on the SysOM service-linked role (AliyunServiceRoleForSysom) being created. This operation does not automatically create the service-linked role. If the role does not exist, you must first call AuthDiagnosis to grant authorization, which creates the service-linked role.
 *
 * @param request InvokeDiagnosisRequest
 * @return InvokeDiagnosisResponse
 */
InvokeDiagnosisResponse Client::invokeDiagnosis(const InvokeDiagnosisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return invokeDiagnosisWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the anomaly event information of a cluster, node, or Pod within a specified time period.
 *
 * @param request ListAbnormalyEventsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAbnormalyEventsResponse
 */
ListAbnormalyEventsResponse Client::listAbnormalyEventsWithOptions(const ListAbnormalyEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCluster()) {
    query["cluster"] = request.getCluster();
  }

  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasEnd()) {
    query["end"] = request.getEnd();
  }

  if (!!request.hasEvent()) {
    query["event"] = request.getEvent();
  }

  if (!!request.hasInstance()) {
    query["instance"] = request.getInstance();
  }

  if (!!request.hasLevel()) {
    query["level"] = request.getLevel();
  }

  if (!!request.hasNamespace()) {
    query["namespace"] = request.getNamespace();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPod()) {
    query["pod"] = request.getPod();
  }

  if (!!request.hasShowPod()) {
    query["showPod"] = request.getShowPod();
  }

  if (!!request.hasStart()) {
    query["start"] = request.getStart();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAbnormalyEvents"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/cluster_health/range/abnormaly_events")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAbnormalyEventsResponse>();
}

/**
 * @summary Retrieves the anomaly event information of a cluster, node, or Pod within a specified time period.
 *
 * @param request ListAbnormalyEventsRequest
 * @return ListAbnormalyEventsResponse
 */
ListAbnormalyEventsResponse Client::listAbnormalyEvents(const ListAbnormalyEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAbnormalyEventsWithOptions(request, headers, runtime);
}

/**
 * @summary Lists the installation records of agents.
 *
 * @param request ListAgentInstallRecordsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgentInstallRecordsResponse
 */
ListAgentInstallRecordsResponse Client::listAgentInstallRecordsWithOptions(const ListAgentInstallRecordsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasInstanceId()) {
    query["instance_id"] = request.getInstanceId();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPluginId()) {
    query["plugin_id"] = request.getPluginId();
  }

  if (!!request.hasPluginVersion()) {
    query["plugin_version"] = request.getPluginVersion();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgentInstallRecords"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/list_agent_install_list")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgentInstallRecordsResponse>();
}

/**
 * @summary Lists the installation records of agents.
 *
 * @param request ListAgentInstallRecordsRequest
 * @return ListAgentInstallRecordsResponse
 */
ListAgentInstallRecordsResponse Client::listAgentInstallRecords(const ListAgentInstallRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAgentInstallRecordsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of agents.
 *
 * @param request ListAgentsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgentsResponse
 */
ListAgentsResponse Client::listAgentsWithOptions(const ListAgentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgents"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/list_agents")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgentsResponse>();
}

/**
 * @summary Retrieves a list of agents.
 *
 * @param request ListAgentsRequest
 * @return ListAgentsResponse
 */
ListAgentsResponse Client::listAgents(const ListAgentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAgentsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of diagnostic tasks.
 *
 * @description This operation retrieves a list of regions where the current user has machines managed by SysOM. If a user has ECS instances in a region but they are not managed by SysOM, the region will not appear in the API response.
 *
 * @param request ListAifgJobsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAifgJobsResponse
 */
ListAifgJobsResponse Client::listAifgJobsWithOptions(const ListAifgJobsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasServiceName()) {
    query["serviceName"] = request.getServiceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAifgJobs"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/aifg/listAifgJobs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAifgJobsResponse>();
}

/**
 * @summary Queries a list of diagnostic tasks.
 *
 * @description This operation retrieves a list of regions where the current user has machines managed by SysOM. If a user has ECS instances in a region but they are not managed by SysOM, the region will not appear in the API response.
 *
 * @param request ListAifgJobsRequest
 * @return ListAifgJobsResponse
 */
ListAifgJobsResponse Client::listAifgJobs(const ListAifgJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAifgJobsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the list of alert contacts.
 *
 * @param request ListAlertDestinationsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertDestinationsResponse
 */
ListAlertDestinationsResponse Client::listAlertDestinationsWithOptions(const ListAlertDestinationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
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

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAlertDestinations"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/alertPusher/alert/listDestinations")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertDestinationsResponse>();
}

/**
 * @summary Retrieves the list of alert contacts.
 *
 * @param request ListAlertDestinationsRequest
 * @return ListAlertDestinationsResponse
 */
ListAlertDestinationsResponse Client::listAlertDestinations(const ListAlertDestinationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAlertDestinationsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves all alert metrics.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertItemsResponse
 */
ListAlertItemsResponse Client::listAlertItemsWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAlertItems"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/alertPusher/alert/listItems")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertItemsResponse>();
}

/**
 * @summary Retrieves all alert metrics.
 *
 * @return ListAlertItemsResponse
 */
ListAlertItemsResponse Client::listAlertItems() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAlertItemsWithOptions(headers, runtime);
}

/**
 * @summary Retrieves all alert notification policies for the user.
 *
 * @param request ListAlertStrategiesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertStrategiesResponse
 */
ListAlertStrategiesResponse Client::listAlertStrategiesWithOptions(const ListAlertStrategiesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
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

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAlertStrategies"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/alertPusher/alert/listStrategies")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertStrategiesResponse>();
}

/**
 * @summary Retrieves all alert notification policies for the user.
 *
 * @param request ListAlertStrategiesRequest
 * @return ListAlertStrategiesResponse
 */
ListAlertStrategiesResponse Client::listAlertStrategies(const ListAlertStrategiesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAlertStrategiesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of managed and unmanaged instances along with their details.
 *
 * @param request ListAllInstancesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAllInstancesResponse
 */
ListAllInstancesResponse Client::listAllInstancesWithOptions(const ListAllInstancesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasFilters()) {
    query["filters"] = request.getFilters();
  }

  if (!!request.hasInstanceType()) {
    query["instanceType"] = request.getInstanceType();
  }

  if (!!request.hasManagedType()) {
    query["managedType"] = request.getManagedType();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPluginId()) {
    query["pluginId"] = request.getPluginId();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAllInstances"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/instance/listAllInstances")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAllInstancesResponse>();
}

/**
 * @summary Retrieves a list of managed and unmanaged instances along with their details.
 *
 * @param request ListAllInstancesRequest
 * @return ListAllInstancesResponse
 */
ListAllInstancesResponse Client::listAllInstances(const ListAllInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAllInstancesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the installation records of cluster components.
 *
 * @param request ListClusterAgentInstallRecordsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListClusterAgentInstallRecordsResponse
 */
ListClusterAgentInstallRecordsResponse Client::listClusterAgentInstallRecordsWithOptions(const ListClusterAgentInstallRecordsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentConfigId()) {
    query["agent_config_id"] = request.getAgentConfigId();
  }

  if (!!request.hasClusterId()) {
    query["cluster_id"] = request.getClusterId();
  }

  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPluginId()) {
    query["plugin_id"] = request.getPluginId();
  }

  if (!!request.hasPluginVersion()) {
    query["plugin_version"] = request.getPluginVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListClusterAgentInstallRecords"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/list_cluster_agent_install_list")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListClusterAgentInstallRecordsResponse>();
}

/**
 * @summary Retrieves the installation records of cluster components.
 *
 * @param request ListClusterAgentInstallRecordsRequest
 * @return ListClusterAgentInstallRecordsResponse
 */
ListClusterAgentInstallRecordsResponse Client::listClusterAgentInstallRecords(const ListClusterAgentInstallRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listClusterAgentInstallRecordsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries all managed clusters of the current user.
 *
 * @param request ListClustersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListClustersResponse
 */
ListClustersResponse Client::listClustersWithOptions(const ListClustersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["cluster_id"] = request.getClusterId();
  }

  if (!!request.hasClusterStatus()) {
    query["cluster_status"] = request.getClusterStatus();
  }

  if (!!request.hasClusterType()) {
    query["cluster_type"] = request.getClusterType();
  }

  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasId()) {
    query["id"] = request.getId();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListClusters"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/cluster/list_clusters")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListClustersResponse>();
}

/**
 * @summary Queries all managed clusters of the current user.
 *
 * @param request ListClustersRequest
 * @return ListClustersResponse
 */
ListClustersResponse Client::listClusters(const ListClustersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listClustersWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paging query for the persisted historical messages and events in a specified session.
 *
 * @description - Only sessions of the current user are supported.
 * - The history is returned in chronological order of events. A record may be a user message, text chunk, thought, or an event to invoke a tool, and does not necessarily correspond to a complete chat message.
 *
 * @param request ListCopilotSessionMessagesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCopilotSessionMessagesResponse
 */
ListCopilotSessionMessagesResponse Client::listCopilotSessionMessagesWithOptions(const ListCopilotSessionMessagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["agentId"] = request.getAgentId();
  }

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

  if (!!request.hasSessionId()) {
    query["sessionId"] = request.getSessionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCopilotSessionMessages"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/copilot/session-messages")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCopilotSessionMessagesResponse>();
}

/**
 * @summary Performs a paging query for the persisted historical messages and events in a specified session.
 *
 * @description - Only sessions of the current user are supported.
 * - The history is returned in chronological order of events. A record may be a user message, text chunk, thought, or an event to invoke a tool, and does not necessarily correspond to a complete chat message.
 *
 * @param request ListCopilotSessionMessagesRequest
 * @return ListCopilotSessionMessagesResponse
 */
ListCopilotSessionMessagesResponse Client::listCopilotSessionMessages(const ListCopilotSessionMessagesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listCopilotSessionMessagesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the sessions of the current user, and supports filtering by session source or scheduled task.
 *
 * @description - Sessions are returned in descending order of update time. If the update time is the same, sessions are returned in descending order of session ID.
 * - If agentId is not specified, the system queries the aggregated sessions of the current user.
 * - Filters are applied before pagination. When you change the filters, clear nextToken and query the first page again.
 * - The status of a session indicates whether it is archived. To determine whether a session has an active execution, read activeTurn.
 * - Each trigger of a scheduled task creates an independent session. You can use scheduledTask.taskId to associate the session with the task, and use scheduledTask.runId to distinguish each trigger.
 *
 * @param request ListCopilotSessionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCopilotSessionsResponse
 */
ListCopilotSessionsResponse Client::listCopilotSessionsWithOptions(const ListCopilotSessionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["agentId"] = request.getAgentId();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasScheduledTaskId()) {
    query["scheduledTaskId"] = request.getScheduledTaskId();
  }

  if (!!request.hasSessionType()) {
    query["sessionType"] = request.getSessionType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCopilotSessions"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/copilot/sessions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCopilotSessionsResponse>();
}

/**
 * @summary Queries the sessions of the current user, and supports filtering by session source or scheduled task.
 *
 * @description - Sessions are returned in descending order of update time. If the update time is the same, sessions are returned in descending order of session ID.
 * - If agentId is not specified, the system queries the aggregated sessions of the current user.
 * - Filters are applied before pagination. When you change the filters, clear nextToken and query the first page again.
 * - The status of a session indicates whether it is archived. To determine whether a session has an active execution, read activeTurn.
 * - Each trigger of a scheduled task creates an independent session. You can use scheduledTask.taskId to associate the session with the task, and use scheduledTask.runId to distinguish each trigger.
 *
 * @param request ListCopilotSessionsRequest
 * @return ListCopilotSessionsResponse
 */
ListCopilotSessionsResponse Client::listCopilotSessions(const ListCopilotSessionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listCopilotSessionsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of diagnostic history records.
 *
 * @param request ListDiagnosisRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDiagnosisResponse
 */
ListDiagnosisResponse Client::listDiagnosisWithOptions(const ListDiagnosisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasParams()) {
    query["params"] = request.getParams();
  }

  if (!!request.hasServiceName()) {
    query["service_name"] = request.getServiceName();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDiagnosis"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/diagnosis/list_diagnosis")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDiagnosisResponse>();
}

/**
 * @summary Retrieves a list of diagnostic history records.
 *
 * @param request ListDiagnosisRequest
 * @return ListDiagnosisResponse
 */
ListDiagnosisResponse Client::listDiagnosis(const ListDiagnosisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDiagnosisWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the health status list of cluster nodes and pods within a specified time period.
 *
 * @param request ListInstanceHealthRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListInstanceHealthResponse
 */
ListInstanceHealthResponse Client::listInstanceHealthWithOptions(const ListInstanceHealthRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCluster()) {
    query["cluster"] = request.getCluster();
  }

  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasEnd()) {
    query["end"] = request.getEnd();
  }

  if (!!request.hasInstance()) {
    query["instance"] = request.getInstance();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasStart()) {
    query["start"] = request.getStart();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListInstanceHealth"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/cluster_health/range/instance_health_list")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListInstanceHealthResponse>();
}

/**
 * @summary Retrieves the health status list of cluster nodes and pods within a specified time period.
 *
 * @param request ListInstanceHealthRequest
 * @return ListInstanceHealthResponse
 */
ListInstanceHealthResponse Client::listInstanceHealth(const ListInstanceHealthRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listInstanceHealthWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves all values of a specified instance information type.
 *
 * @param request ListInstanceInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListInstanceInfoResponse
 */
ListInstanceInfoResponse Client::listInstanceInfoWithOptions(const ListInstanceInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInfoType()) {
    query["infoType"] = request.getInfoType();
  }

  if (!!request.hasInstanceType()) {
    query["instanceType"] = request.getInstanceType();
  }

  if (!!request.hasManagedType()) {
    query["managedType"] = request.getManagedType();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPluginId()) {
    query["pluginId"] = request.getPluginId();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListInstanceInfo"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/instance/listInstanceInfo")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListInstanceInfoResponse>();
}

/**
 * @summary Retrieves all values of a specified instance information type.
 *
 * @param request ListInstanceInfoRequest
 * @return ListInstanceInfoResponse
 */
ListInstanceInfoResponse Client::listInstanceInfo(const ListInstanceInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listInstanceInfoWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the instance status.
 *
 * @description This operation retrieves the list of machines managed by SysOM.
 *
 * @param request ListInstanceStatusRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListInstanceStatusResponse
 */
ListInstanceStatusResponse Client::listInstanceStatusWithOptions(const ListInstanceStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasInstance()) {
    query["instance"] = request.getInstance();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListInstanceStatus"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/instance/list_instance_status")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListInstanceStatusResponse>();
}

/**
 * @summary Retrieves the instance status.
 *
 * @description This operation retrieves the list of machines managed by SysOM.
 *
 * @param request ListInstanceStatusRequest
 * @return ListInstanceStatusResponse
 */
ListInstanceStatusResponse Client::listInstanceStatus(const ListInstanceStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listInstanceStatusWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of instances.
 *
 * @description The instance list retrieved by this operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
 *
 * @param request ListInstancesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListInstancesResponse
 */
ListInstancesResponse Client::listInstancesWithOptions(const ListInstancesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["cluster_id"] = request.getClusterId();
  }

  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasInstance()) {
    query["instance"] = request.getInstance();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListInstances"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/instance/list_instances")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListInstancesResponse>();
}

/**
 * @summary Retrieves a list of instances.
 *
 * @description The instance list retrieved by this operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
 *
 * @param request ListInstancesRequest
 * @return ListInstancesResponse
 */
ListInstancesResponse Client::listInstances(const ListInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listInstancesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of ECS information, such as tags and public IP addresses.
 *
 * @description The instance list retrieved by this API operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
 *
 * @param request ListInstancesEcsInfoListRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListInstancesEcsInfoListResponse
 */
ListInstancesEcsInfoListResponse Client::listInstancesEcsInfoListWithOptions(const ListInstancesEcsInfoListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInfoType()) {
    query["info_type"] = request.getInfoType();
  }

  if (!!request.hasInstanceId()) {
    query["instance_id"] = request.getInstanceId();
  }

  if (!!request.hasManagedType()) {
    query["managed_type"] = request.getManagedType();
  }

  if (!!request.hasPluginId()) {
    query["plugin_id"] = request.getPluginId();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListInstancesEcsInfoList"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/instance/listInstancesEcsInfoList")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListInstancesEcsInfoListResponse>();
}

/**
 * @summary Retrieves a list of ECS information, such as tags and public IP addresses.
 *
 * @description The instance list retrieved by this API operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
 *
 * @param request ListInstancesEcsInfoListRequest
 * @return ListInstancesEcsInfoListResponse
 */
ListInstancesEcsInfoListResponse Client::listInstancesEcsInfoList(const ListInstancesEcsInfoListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listInstancesEcsInfoListWithOptions(request, headers, runtime);
}

/**
 * @deprecated OpenAPI ListInstancesWithEcsInfo is deprecated
 *
 * @summary Retrieves information about managed and unmanaged instances, including ECS instance details.
 *
 * @description The instance list retrieved by this API contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
 *
 * @param tmpReq ListInstancesWithEcsInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListInstancesWithEcsInfoResponse
 */
ListInstancesWithEcsInfoResponse Client::listInstancesWithEcsInfoWithOptions(const ListInstancesWithEcsInfoRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListInstancesWithEcsInfoShrinkRequest request = ListInstancesWithEcsInfoShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasInstanceTag()) {
    request.setInstanceTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInstanceTag(), "instance_tag", "json"));
  }

  json query = {};
  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasHealthStatus()) {
    query["health_status"] = request.getHealthStatus();
  }

  if (!!request.hasInstanceId()) {
    query["instance_id"] = request.getInstanceId();
  }

  if (!!request.hasInstanceIdName()) {
    query["instance_id_name"] = request.getInstanceIdName();
  }

  if (!!request.hasInstanceName()) {
    query["instance_name"] = request.getInstanceName();
  }

  if (!!request.hasInstanceTagShrink()) {
    query["instance_tag"] = request.getInstanceTagShrink();
  }

  if (!!request.hasIsManaged()) {
    query["is_managed"] = request.getIsManaged();
  }

  if (!!request.hasOsName()) {
    query["os_name"] = request.getOsName();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPrivateIp()) {
    query["private_ip"] = request.getPrivateIp();
  }

  if (!!request.hasPublicIp()) {
    query["public_ip"] = request.getPublicIp();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasResourceGroupId()) {
    query["resource_group_id"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceGroupIdName()) {
    query["resource_group_id_name"] = request.getResourceGroupIdName();
  }

  if (!!request.hasResourceGroupName()) {
    query["resource_group_name"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListInstancesWithEcsInfo"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/instance/listInstancesWithEcsInfo")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListInstancesWithEcsInfoResponse>();
}

/**
 * @deprecated OpenAPI ListInstancesWithEcsInfo is deprecated
 *
 * @summary Retrieves information about managed and unmanaged instances, including ECS instance details.
 *
 * @description The instance list retrieved by this API contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
 *
 * @param request ListInstancesWithEcsInfoRequest
 * @return ListInstancesWithEcsInfoResponse
 */
ListInstancesWithEcsInfoResponse Client::listInstancesWithEcsInfo(const ListInstancesWithEcsInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listInstancesWithEcsInfoWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of instances for plugin installation, update, or uninstallation.
 *
 * @description The instance list retrieved by this operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
 *
 * @param request ListPluginsInstancesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPluginsInstancesResponse
 */
ListPluginsInstancesResponse Client::listPluginsInstancesWithOptions(const ListPluginsInstancesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasInstanceIdName()) {
    query["instance_id_name"] = request.getInstanceIdName();
  }

  if (!!request.hasInstanceTag()) {
    query["instance_tag"] = request.getInstanceTag();
  }

  if (!!request.hasOperationType()) {
    query["operation_type"] = request.getOperationType();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPluginId()) {
    query["plugin_id"] = request.getPluginId();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPluginsInstances"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/listPluginsInstances")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPluginsInstancesResponse>();
}

/**
 * @summary Queries the list of instances for plugin installation, update, or uninstallation.
 *
 * @description The instance list retrieved by this operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
 *
 * @param request ListPluginsInstancesRequest
 * @return ListPluginsInstancesResponse
 */
ListPluginsInstancesResponse Client::listPluginsInstances(const ListPluginsInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPluginsInstancesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the pods in a cluster or an instance.
 *
 * @param request ListPodsOfInstanceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPodsOfInstanceResponse
 */
ListPodsOfInstanceResponse Client::listPodsOfInstanceWithOptions(const ListPodsOfInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["cluster_id"] = request.getClusterId();
  }

  if (!!request.hasCurrent()) {
    query["current"] = request.getCurrent();
  }

  if (!!request.hasInstance()) {
    query["instance"] = request.getInstance();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPodsOfInstance"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/instance/list_pod_of_instance")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPodsOfInstanceResponse>();
}

/**
 * @summary Queries the pods in a cluster or an instance.
 *
 * @param request ListPodsOfInstanceRequest
 * @return ListPodsOfInstanceResponse
 */
ListPodsOfInstanceResponse Client::listPodsOfInstance(const ListPodsOfInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPodsOfInstanceWithOptions(request, headers, runtime);
}

/**
 * @summary Lists all regions with managed instances.
 *
 * @description This operation retrieves a list of regions where the current user has instances managed by SysOM. If the user has ECS instances in a region but they are not managed by SysOM, the region is not included in the response.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRegionsResponse
 */
ListRegionsResponse Client::listRegionsWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRegions"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/instance/list_regions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRegionsResponse>();
}

/**
 * @summary Lists all regions with managed instances.
 *
 * @description This operation retrieves a list of regions where the current user has instances managed by SysOM. If the user has ECS instances in a region but they are not managed by SysOM, the region is not included in the response.
 *
 * @return ListRegionsResponse
 */
ListRegionsResponse Client::listRegions() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listRegionsWithOptions(headers, runtime);
}

/**
 * @summary Queries the list of historical downtime diagnostics.
 *
 * @param request ListVmcoreDiagnosisTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVmcoreDiagnosisTaskResponse
 */
ListVmcoreDiagnosisTaskResponse Client::listVmcoreDiagnosisTaskWithOptions(const ListVmcoreDiagnosisTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDays()) {
    query["days"] = request.getDays();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListVmcoreDiagnosisTask"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/crashAgent/diagnosis/queryTaskList")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVmcoreDiagnosisTaskResponse>();
}

/**
 * @summary Queries the list of historical downtime diagnostics.
 *
 * @param request ListVmcoreDiagnosisTaskRequest
 * @return ListVmcoreDiagnosisTaskResponse
 */
ListVmcoreDiagnosisTaskResponse Client::listVmcoreDiagnosisTask(const ListVmcoreDiagnosisTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listVmcoreDiagnosisTaskWithOptions(request, headers, runtime);
}

/**
 * @summary Asynchronously queries the CVE hotfix status on the specified instances.
 *
 * @description Calling this API operation to install the agent is asynchronous. After the operation is called, a task_id is returned. You can use this ID to call the GetHotfixTask operation to query the execution status of the task.
 *
 * @param request QueryHotfixStatusRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryHotfixStatusResponse
 */
QueryHotfixStatusResponse Client::queryHotfixStatusWithOptions(const QueryHotfixStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCveId()) {
    body["cveId"] = request.getCveId();
  }

  if (!!request.hasInstances()) {
    body["instances"] = request.getInstances();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryHotfixStatus"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/hotfix_manager/hotfix/query_status")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryHotfixStatusResponse>();
}

/**
 * @summary Asynchronously queries the CVE hotfix status on the specified instances.
 *
 * @description Calling this API operation to install the agent is asynchronous. After the operation is called, a task_id is returned. You can use this ID to call the GetHotfixTask operation to query the execution status of the task.
 *
 * @param request QueryHotfixStatusRequest
 * @return QueryHotfixStatusResponse
 */
QueryHotfixStatusResponse Client::queryHotfixStatus(const QueryHotfixStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return queryHotfixStatusWithOptions(request, headers, runtime);
}

/**
 * @summary Starts AI job analysis.
 *
 * @param request StartAIAnalysisRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartAIAnalysisResponse
 */
StartAIAnalysisResponse Client::startAIAnalysisWithOptions(const StartAIAnalysisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAnalysisTool()) {
    body["analysisTool"] = request.getAnalysisTool();
  }

  if (!!request.hasAnalysisParams()) {
    body["analysis_params"] = request.getAnalysisParams();
  }

  if (!!request.hasChannel()) {
    body["channel"] = request.getChannel();
  }

  if (!!request.hasComms()) {
    body["comms"] = request.getComms();
  }

  if (!!request.hasCreatedBy()) {
    body["created_by"] = request.getCreatedBy();
  }

  if (!!request.hasInstance()) {
    body["instance"] = request.getInstance();
  }

  if (!!request.hasInstanceType()) {
    body["instance_type"] = request.getInstanceType();
  }

  if (!!request.hasIterationFunc()) {
    body["iteration_func"] = request.getIterationFunc();
  }

  if (!!request.hasIterationMod()) {
    body["iteration_mod"] = request.getIterationMod();
  }

  if (!!request.hasIterationRange()) {
    body["iteration_range"] = request.getIterationRange();
  }

  if (!!request.hasPids()) {
    body["pids"] = request.getPids();
  }

  if (!!request.hasRegion()) {
    body["region"] = request.getRegion();
  }

  if (!!request.hasTimeout()) {
    body["timeout"] = request.getTimeout();
  }

  if (!!request.hasUid()) {
    body["uid"] = request.getUid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "StartAIAnalysis"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/proxy/post/start_ai_analysis")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartAIAnalysisResponse>();
}

/**
 * @summary Starts AI job analysis.
 *
 * @param request StartAIAnalysisRequest
 * @return StartAIAnalysisResponse
 */
StartAIAnalysisResponse Client::startAIAnalysis(const StartAIAnalysisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return startAIAnalysisWithOptions(request, headers, runtime);
}

/**
 * @summary Initiates AI Infra differential analysis.
 *
 * @description Currently supports comparative analysis of the same process ID across different steps within a single AI Infra analysis record.
 *
 * @param request StartAIDiffAnalysisRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartAIDiffAnalysisResponse
 */
StartAIDiffAnalysisResponse Client::startAIDiffAnalysisWithOptions(const StartAIDiffAnalysisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasTask1()) {
    body["task1"] = request.getTask1();
  }

  if (!!request.hasTask2()) {
    body["task2"] = request.getTask2();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "StartAIDiffAnalysis"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/appObserv/aiAnalysis/diffAnalysis")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartAIDiffAnalysisResponse>();
}

/**
 * @summary Initiates AI Infra differential analysis.
 *
 * @description Currently supports comparative analysis of the same process ID across different steps within a single AI Infra analysis record.
 *
 * @param request StartAIDiffAnalysisRequest
 * @return StartAIDiffAnalysisResponse
 */
StartAIDiffAnalysisResponse Client::startAIDiffAnalysis(const StartAIDiffAnalysisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return startAIDiffAnalysisWithOptions(request, headers, runtime);
}

/**
 * @summary Triggers AI application diagnostics.
 *
 * @description Currently, only comparative analysis of the same PID across different steps under the same AI Infra analysis record is supported.
 *
 * @param request StartAifgAnalysisRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartAifgAnalysisResponse
 */
StartAifgAnalysisResponse Client::startAifgAnalysisWithOptions(const StartAifgAnalysisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChannel()) {
    body["channel"] = request.getChannel();
  }

  if (!!request.hasParams()) {
    body["params"] = request.getParams();
  }

  if (!!request.hasRegion()) {
    body["region"] = request.getRegion();
  }

  if (!!request.hasServiceName()) {
    body["serviceName"] = request.getServiceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "StartAifgAnalysis"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/aifg/startAifgAnalysis")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartAifgAnalysisResponse>();
}

/**
 * @summary Triggers AI application diagnostics.
 *
 * @description Currently, only comparative analysis of the same PID across different steps under the same AI Infra analysis record is supported.
 *
 * @param request StartAifgAnalysisRequest
 * @return StartAifgAnalysisResponse
 */
StartAifgAnalysisResponse Client::startAifgAnalysis(const StartAifgAnalysisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return startAifgAnalysisWithOptions(request, headers, runtime);
}

/**
 * @summary Uninstalls a component of a specified version.
 *
 * @description Calling this API operation to uninstall an agent is an asynchronous process. After the call, a task_id is returned. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
 *
 * @param request UninstallAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UninstallAgentResponse
 */
UninstallAgentResponse Client::uninstallAgentWithOptions(const UninstallAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["agent_id"] = request.getAgentId();
  }

  if (!!request.hasAgentVersion()) {
    body["agent_version"] = request.getAgentVersion();
  }

  if (!!request.hasInstances()) {
    body["instances"] = request.getInstances();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UninstallAgent"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/uninstall_agent")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UninstallAgentResponse>();
}

/**
 * @summary Uninstalls a component of a specified version.
 *
 * @description Calling this API operation to uninstall an agent is an asynchronous process. After the call, a task_id is returned. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
 *
 * @param request UninstallAgentRequest
 * @return UninstallAgentResponse
 */
UninstallAgentResponse Client::uninstallAgent(const UninstallAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return uninstallAgentWithOptions(request, headers, runtime);
}

/**
 * @summary Uninstalls a component from a cluster.
 *
 * @param request UninstallAgentForClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UninstallAgentForClusterResponse
 */
UninstallAgentForClusterResponse Client::uninstallAgentForClusterWithOptions(const UninstallAgentForClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["agent_id"] = request.getAgentId();
  }

  if (!!request.hasAgentVersion()) {
    body["agent_version"] = request.getAgentVersion();
  }

  if (!!request.hasClusterId()) {
    body["cluster_id"] = request.getClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UninstallAgentForCluster"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/uninstall_agent_by_cluster")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UninstallAgentForClusterResponse>();
}

/**
 * @summary Uninstalls a component from a cluster.
 *
 * @param request UninstallAgentForClusterRequest
 * @return UninstallAgentForClusterResponse
 */
UninstallAgentForClusterResponse Client::uninstallAgentForCluster(const UninstallAgentForClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return uninstallAgentForClusterWithOptions(request, headers, runtime);
}

/**
 * @summary Uninstalls the specified version of a component.
 *
 * @description Uninstalling an agent by calling this operation is asynchronous. A task ID is returned after the call. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
 *
 * @param request UninstallAgentWithTypeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UninstallAgentWithTypeResponse
 */
UninstallAgentWithTypeResponse Client::uninstallAgentWithTypeWithOptions(const UninstallAgentWithTypeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["agentId"] = request.getAgentId();
  }

  if (!!request.hasAgentVersion()) {
    body["agentVersion"] = request.getAgentVersion();
  }

  if (!!request.hasInstanceType()) {
    body["instanceType"] = request.getInstanceType();
  }

  if (!!request.hasInstances()) {
    body["instances"] = request.getInstances();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UninstallAgentWithType"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/uninstallAgent")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UninstallAgentWithTypeResponse>();
}

/**
 * @summary Uninstalls the specified version of a component.
 *
 * @description Uninstalling an agent by calling this operation is asynchronous. A task ID is returned after the call. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
 *
 * @param request UninstallAgentWithTypeRequest
 * @return UninstallAgentWithTypeResponse
 */
UninstallAgentWithTypeResponse Client::uninstallAgentWithType(const UninstallAgentWithTypeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return uninstallAgentWithTypeWithOptions(request, headers, runtime);
}

/**
 * @summary Asynchronously uninstalls CVE hotfixes from specified instances.
 *
 * @description Calls to this API operation to install the agent are asynchronous. After you call this operation, a task_id is returned. You can use this ID to call the GetHotfixTask operation to query the task execution status.
 *
 * @param request UninstallHotfixRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UninstallHotfixResponse
 */
UninstallHotfixResponse Client::uninstallHotfixWithOptions(const UninstallHotfixRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCveId()) {
    body["cveId"] = request.getCveId();
  }

  if (!!request.hasInstances()) {
    body["instances"] = request.getInstances();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UninstallHotfix"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/hotfix_manager/hotfix/uninstall")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UninstallHotfixResponse>();
}

/**
 * @summary Asynchronously uninstalls CVE hotfixes from specified instances.
 *
 * @description Calls to this API operation to install the agent are asynchronous. After you call this operation, a task_id is returned. You can use this ID to call the GetHotfixTask operation to query the task execution status.
 *
 * @param request UninstallHotfixRequest
 * @return UninstallHotfixResponse
 */
UninstallHotfixResponse Client::uninstallHotfix(const UninstallHotfixRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return uninstallHotfixWithOptions(request, headers, runtime);
}

/**
 * @summary Updates the component configuration.
 *
 * @description After the configuration is updated, the new configuration is delivered to all resources that use this configuration.
 *
 * @param request UpdateAgentConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAgentConfigResponse
 */
UpdateAgentConfigResponse Client::updateAgentConfigWithOptions(const UpdateAgentConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["agentId"] = request.getAgentId();
  }

  if (!!request.hasConfigId()) {
    body["configId"] = request.getConfigId();
  }

  if (!!request.hasContent()) {
    body["content"] = request.getContent();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAgentConfig"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/updateAgentConfig")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAgentConfigResponse>();
}

/**
 * @summary Updates the component configuration.
 *
 * @description After the configuration is updated, the new configuration is delivered to all resources that use this configuration.
 *
 * @param request UpdateAgentConfigRequest
 * @return UpdateAgentConfigResponse
 */
UpdateAgentConfigResponse Client::updateAgentConfig(const UpdateAgentConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAgentConfigWithOptions(request, headers, runtime);
}

/**
 * @summary Updates an alert contact.
 *
 * @description 、
 *
 * @param request UpdateAlertDestinationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAlertDestinationResponse
 */
UpdateAlertDestinationResponse Client::updateAlertDestinationWithOptions(const UpdateAlertDestinationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAppId()) {
    body["app_id"] = request.getAppId();
  }

  if (!!request.hasAppSecret()) {
    body["app_secret"] = request.getAppSecret();
  }

  if (!!request.hasGroupId()) {
    body["group_id"] = request.getGroupId();
  }

  if (!!request.hasId()) {
    body["id"] = request.getId();
  }

  if (!!request.hasImbot()) {
    body["imbot"] = request.getImbot();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasParams()) {
    body["params"] = request.getParams();
  }

  if (!!request.hasSource()) {
    body["source"] = request.getSource();
  }

  if (!!request.hasTarget()) {
    body["target"] = request.getTarget();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAlertDestination"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/alertPusher/alert/updateDestination")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAlertDestinationResponse>();
}

/**
 * @summary Updates an alert contact.
 *
 * @description 、
 *
 * @param request UpdateAlertDestinationRequest
 * @return UpdateAlertDestinationResponse
 */
UpdateAlertDestinationResponse Client::updateAlertDestination(const UpdateAlertDestinationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAlertDestinationWithOptions(request, headers, runtime);
}

/**
 * @summary Updates the status of an alert push policy.
 *
 * @param request UpdateAlertEnabledRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAlertEnabledResponse
 */
UpdateAlertEnabledResponse Client::updateAlertEnabledWithOptions(const UpdateAlertEnabledRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEnabled()) {
    body["enabled"] = request.getEnabled();
  }

  if (!!request.hasId()) {
    body["id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAlertEnabled"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/alertPusher/alert/updateEnabled")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAlertEnabledResponse>();
}

/**
 * @summary Updates the status of an alert push policy.
 *
 * @param request UpdateAlertEnabledRequest
 * @return UpdateAlertEnabledResponse
 */
UpdateAlertEnabledResponse Client::updateAlertEnabled(const UpdateAlertEnabledRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAlertEnabledWithOptions(request, headers, runtime);
}

/**
 * @summary Updates a push alert policy.
 *
 * @param request UpdateAlertStrategyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAlertStrategyResponse
 */
UpdateAlertStrategyResponse Client::updateAlertStrategyWithOptions(const UpdateAlertStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEnabled()) {
    body["enabled"] = request.getEnabled();
  }

  if (!!request.hasId()) {
    body["id"] = request.getId();
  }

  if (!!request.hasK8sLabel()) {
    body["k8sLabel"] = request.getK8sLabel();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasStrategy()) {
    body["strategy"] = request.getStrategy();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAlertStrategy"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/alertPusher/alert/updateStrategy")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAlertStrategyResponse>();
}

/**
 * @summary Updates a push alert policy.
 *
 * @param request UpdateAlertStrategyRequest
 * @return UpdateAlertStrategyResponse
 */
UpdateAlertStrategyResponse Client::updateAlertStrategy(const UpdateAlertStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAlertStrategyWithOptions(request, headers, runtime);
}

/**
 * @summary Updates the component configuration of a cluster.
 *
 * @param request UpdateClusterAgentConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateClusterAgentConfigResponse
 */
UpdateClusterAgentConfigResponse Client::updateClusterAgentConfigWithOptions(const UpdateClusterAgentConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["agentId"] = request.getAgentId();
  }

  if (!!request.hasClusterId()) {
    body["clusterId"] = request.getClusterId();
  }

  if (!!request.hasConfigId()) {
    body["configId"] = request.getConfigId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateClusterAgentConfig"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/updateClusterAgentConfig")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateClusterAgentConfigResponse>();
}

/**
 * @summary Updates the component configuration of a cluster.
 *
 * @param request UpdateClusterAgentConfigRequest
 * @return UpdateClusterAgentConfigResponse
 */
UpdateClusterAgentConfigResponse Client::updateClusterAgentConfig(const UpdateClusterAgentConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateClusterAgentConfigWithOptions(request, headers, runtime);
}

/**
 * @summary Updates the title or archive status of a specified session.
 *
 * @description - Only sessions of the current user can be modified.
 * - You must provide a non-null value for at least one of the name and status parameters. Fields that are not provided remain unchanged.
 * - You can modify the title when an active execution is in progress, but you cannot modify the session status.
 * - Archiving retains the history. After a session is restored, you can continue to send messages.
 *
 * @param request UpdateCopilotSessionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateCopilotSessionResponse
 */
UpdateCopilotSessionResponse Client::updateCopilotSessionWithOptions(const string &sessionId, const UpdateCopilotSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateCopilotSession"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/copilot/sessions/" , Darabonba::Encode::Encoder::percentEncode(sessionId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateCopilotSessionResponse>();
}

/**
 * @summary Updates the title or archive status of a specified session.
 *
 * @description - Only sessions of the current user can be modified.
 * - You must provide a non-null value for at least one of the name and status parameters. Fields that are not provided remain unchanged.
 * - You can modify the title when an active execution is in progress, but you cannot modify the session status.
 * - Archiving retains the history. After a session is restored, you can continue to send messages.
 *
 * @param request UpdateCopilotSessionRequest
 * @return UpdateCopilotSessionResponse
 */
UpdateCopilotSessionResponse Client::updateCopilotSession(const string &sessionId, const UpdateCopilotSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateCopilotSessionWithOptions(sessionId, request, headers, runtime);
}

/**
 * @summary Updates the attention level of an anomaly item to adjust the sensitivity of the anomaly detection algorithm.
 *
 * @param request UpdateEventsAttentionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEventsAttentionResponse
 */
UpdateEventsAttentionResponse Client::updateEventsAttentionWithOptions(const UpdateEventsAttentionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMode()) {
    body["mode"] = request.getMode();
  }

  if (!!request.hasRange()) {
    body["range"] = request.getRange();
  }

  if (!!request.hasUuid()) {
    body["uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateEventsAttention"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/openapi/proxy/post/cluster_update_events_attention")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEventsAttentionResponse>();
}

/**
 * @summary Updates the attention level of an anomaly item to adjust the sensitivity of the anomaly detection algorithm.
 *
 * @param request UpdateEventsAttentionRequest
 * @return UpdateEventsAttentionResponse
 */
UpdateEventsAttentionResponse Client::updateEventsAttention(const UpdateEventsAttentionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateEventsAttentionWithOptions(request, headers, runtime);
}

/**
 * @summary Updates the configuration of a service feature module.
 *
 * @description - Populate the parameters according to the input parameters of the general LLM service, convert them to a string, and assign the string to llmParamString.
 * - Convert the returned string data to a dictionary before use. Refer to the return format of the general LLM service.
 *
 * @param tmpReq UpdateFuncSwitchRecordRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateFuncSwitchRecordResponse
 */
UpdateFuncSwitchRecordResponse Client::updateFuncSwitchRecordWithOptions(const UpdateFuncSwitchRecordRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateFuncSwitchRecordShrinkRequest request = UpdateFuncSwitchRecordShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasParams()) {
    request.setParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParams(), "params", "json"));
  }

  json query = {};
  if (!!request.hasChannel()) {
    query["channel"] = request.getChannel();
  }

  if (!!request.hasParamsShrink()) {
    query["params"] = request.getParamsShrink();
  }

  if (!!request.hasServiceName()) {
    query["service_name"] = request.getServiceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateFuncSwitchRecord"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/func-switch/update-service-func-switch")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateFuncSwitchRecordResponse>();
}

/**
 * @summary Updates the configuration of a service feature module.
 *
 * @description - Populate the parameters according to the input parameters of the general LLM service, convert them to a string, and assign the string to llmParamString.
 * - Convert the returned string data to a dictionary before use. Refer to the return format of the general LLM service.
 *
 * @param request UpdateFuncSwitchRecordRequest
 * @return UpdateFuncSwitchRecordResponse
 */
UpdateFuncSwitchRecordResponse Client::updateFuncSwitchRecord(const UpdateFuncSwitchRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateFuncSwitchRecordWithOptions(request, headers, runtime);
}

/**
 * @summary Updates the component configuration of an instance.
 *
 * @param request UpdateInstanceAgentConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateInstanceAgentConfigResponse
 */
UpdateInstanceAgentConfigResponse Client::updateInstanceAgentConfigWithOptions(const UpdateInstanceAgentConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["agentId"] = request.getAgentId();
  }

  if (!!request.hasConfigId()) {
    body["configId"] = request.getConfigId();
  }

  if (!!request.hasInstances()) {
    body["instances"] = request.getInstances();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateInstanceAgentConfig"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/updateInstanceAgentConfig")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateInstanceAgentConfigResponse>();
}

/**
 * @summary Updates the component configuration of an instance.
 *
 * @param request UpdateInstanceAgentConfigRequest
 * @return UpdateInstanceAgentConfigResponse
 */
UpdateInstanceAgentConfigResponse Client::updateInstanceAgentConfig(const UpdateInstanceAgentConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateInstanceAgentConfigWithOptions(request, headers, runtime);
}

/**
 * @summary Updates the version of an installed component to a specified version.
 *
 * @description Calls to this API operation to update an agent are asynchronous. After you call this operation, a task_id is returned. You can use this ID to call the GetAgentTask operation to query the task execution status.
 *
 * @param request UpgradeAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpgradeAgentResponse
 */
UpgradeAgentResponse Client::upgradeAgentWithOptions(const UpgradeAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["agent_id"] = request.getAgentId();
  }

  if (!!request.hasAgentVersion()) {
    body["agent_version"] = request.getAgentVersion();
  }

  if (!!request.hasInstances()) {
    body["instances"] = request.getInstances();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpgradeAgent"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/upgrade_agent")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpgradeAgentResponse>();
}

/**
 * @summary Updates the version of an installed component to a specified version.
 *
 * @description Calls to this API operation to update an agent are asynchronous. After you call this operation, a task_id is returned. You can use this ID to call the GetAgentTask operation to query the task execution status.
 *
 * @param request UpgradeAgentRequest
 * @return UpgradeAgentResponse
 */
UpgradeAgentResponse Client::upgradeAgent(const UpgradeAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return upgradeAgentWithOptions(request, headers, runtime);
}

/**
 * @summary Updates a component for a cluster.
 *
 * @param request UpgradeAgentForClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpgradeAgentForClusterResponse
 */
UpgradeAgentForClusterResponse Client::upgradeAgentForClusterWithOptions(const UpgradeAgentForClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["agent_id"] = request.getAgentId();
  }

  if (!!request.hasAgentVersion()) {
    body["agent_version"] = request.getAgentVersion();
  }

  if (!!request.hasClusterId()) {
    body["cluster_id"] = request.getClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpgradeAgentForCluster"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/upgrade_agent_by_cluster")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpgradeAgentForClusterResponse>();
}

/**
 * @summary Updates a component for a cluster.
 *
 * @param request UpgradeAgentForClusterRequest
 * @return UpgradeAgentForClusterResponse
 */
UpgradeAgentForClusterResponse Client::upgradeAgentForCluster(const UpgradeAgentForClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return upgradeAgentForClusterWithOptions(request, headers, runtime);
}

/**
 * @summary Updates the version of an installed component to the specified version.
 *
 * @description This API operation updates an agent asynchronously. After you call this operation, a task_id is returned. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
 *
 * @param request UpgradeAgentWithTypeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpgradeAgentWithTypeResponse
 */
UpgradeAgentWithTypeResponse Client::upgradeAgentWithTypeWithOptions(const UpgradeAgentWithTypeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["agentId"] = request.getAgentId();
  }

  if (!!request.hasAgentVersion()) {
    body["agentVersion"] = request.getAgentVersion();
  }

  if (!!request.hasInstanceType()) {
    body["instanceType"] = request.getInstanceType();
  }

  if (!!request.hasInstances()) {
    body["instances"] = request.getInstances();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpgradeAgentWithType"},
    {"version" , "2023-12-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/am/agent/upgradeAgent")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpgradeAgentWithTypeResponse>();
}

/**
 * @summary Updates the version of an installed component to the specified version.
 *
 * @description This API operation updates an agent asynchronously. After you call this operation, a task_id is returned. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
 *
 * @param request UpgradeAgentWithTypeRequest
 * @return UpgradeAgentWithTypeResponse
 */
UpgradeAgentWithTypeResponse Client::upgradeAgentWithType(const UpgradeAgentWithTypeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return upgradeAgentWithTypeWithOptions(request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace SysOM20231230