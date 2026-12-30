#include <darabonba/Core.hpp>
#include <alibabacloud/EmrServerlessSpark20230808.hpp>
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
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::EmrServerlessSpark20230808::Models;
namespace AlibabaCloud
{
namespace EmrServerlessSpark20230808
{

AlibabaCloud::EmrServerlessSpark20230808::Client::Client(Config &config): OpenApiClient(config){
  string endpointSource_ = this->_endpoint;
  this->_productId = "emr-serverless-spark";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("emr-serverless-spark", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
  map<string, string> userAgentMetadata_ = this->_attributeMap.hasKey() ?
      this->_attributeMap.getKey() : map<string, string>();
#ifdef DARABONBA_PRODUCT_VERSION
  userAgentMetadata_["productVersion"] = DARABONBA_PRODUCT_VERSION;
#else
  userAgentMetadata_["productVersion"] = "u";
#endif
  userAgentMetadata_["endpointSource"] = this->_endpoint.empty() ? "u" : (this->_endpoint != endpointSource_ ? "l" : "p");
  this->_attributeMap.setKey(userAgentMetadata_);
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
 * @summary Activates the AI center.
 *
 * @param request ActivateAICenterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ActivateAICenterResponse
 */
ActivateAICenterResponse Client::activateAICenterWithOptions(const string &workspaceId, const ActivateAICenterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ActivateAICenter"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/activateaicenter")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ActivateAICenterResponse>();
}

/**
 * @summary Activates the AI center.
 *
 * @param request ActivateAICenterRequest
 * @return ActivateAICenterResponse
 */
ActivateAICenterResponse Client::activateAICenter(const string &workspaceId, const ActivateAICenterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return activateAICenterWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Invokes AddMembers to add Resource Access Management (RAM) users or RAM roles to a workspace as new members.
 *
 * @param request AddMembersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddMembersResponse
 */
AddMembersResponse Client::addMembersWithOptions(const AddMembersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasMemberArns()) {
    body["memberArns"] = request.getMemberArns();
  }

  if (!!request.hasWorkspaceId()) {
    body["workspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddMembers"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/auth/members")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddMembersResponse>();
}

/**
 * @summary Invokes AddMembers to add Resource Access Management (RAM) users or RAM roles to a workspace as new members.
 *
 * @param request AddMembersRequest
 * @return AddMembersResponse
 */
AddMembersResponse Client::addMembers(const AddMembersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return addMembersWithOptions(request, headers, runtime);
}

/**
 * @summary Terminates a running Spark job.
 *
 * @param request CancelJobRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelJobRunResponse
 */
CancelJobRunResponse Client::cancelJobRunWithOptions(const string &workspaceId, const string &jobRunId, const CancelJobRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelJobRun"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/jobRuns/" , Darabonba::Encode::Encoder::percentEncode(jobRunId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelJobRunResponse>();
}

/**
 * @summary Terminates a running Spark job.
 *
 * @param request CancelJobRunRequest
 * @return CancelJobRunResponse
 */
CancelJobRunResponse Client::cancelJobRun(const string &workspaceId, const string &jobRunId, const CancelJobRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return cancelJobRunWithOptions(workspaceId, jobRunId, request, headers, runtime);
}

/**
 * @summary Cancels a Spark application submitted by Kyuubi.
 *
 * @param request CancelKyuubiSparkApplicationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelKyuubiSparkApplicationResponse
 */
CancelKyuubiSparkApplicationResponse Client::cancelKyuubiSparkApplicationWithOptions(const string &workspaceId, const string &kyuubiServiceId, const string &applicationId, const CancelKyuubiSparkApplicationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelKyuubiSparkApplication"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/kyuubi/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/" , Darabonba::Encode::Encoder::percentEncode(kyuubiServiceId) , "/application/" , Darabonba::Encode::Encoder::percentEncode(applicationId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelKyuubiSparkApplicationResponse>();
}

/**
 * @summary Cancels a Spark application submitted by Kyuubi.
 *
 * @param request CancelKyuubiSparkApplicationRequest
 * @return CancelKyuubiSparkApplicationResponse
 */
CancelKyuubiSparkApplicationResponse Client::cancelKyuubiSparkApplication(const string &workspaceId, const string &kyuubiServiceId, const string &applicationId, const CancelKyuubiSparkApplicationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return cancelKyuubiSparkApplicationWithOptions(workspaceId, kyuubiServiceId, applicationId, request, headers, runtime);
}

/**
 * @summary Stops a Ray job.
 *
 * @param request CancelRayJobRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelRayJobResponse
 */
CancelRayJobResponse Client::cancelRayJobWithOptions(const string &workspaceId, const string &submissionId, const CancelRayJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelRayJob"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/rayJob/" , Darabonba::Encode::Encoder::percentEncode(submissionId) , "/cancel")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelRayJobResponse>();
}

/**
 * @summary Stops a Ray job.
 *
 * @param request CancelRayJobRequest
 * @return CancelRayJobResponse
 */
CancelRayJobResponse Client::cancelRayJob(const string &workspaceId, const string &submissionId, const CancelRayJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return cancelRayJobWithOptions(workspaceId, submissionId, request, headers, runtime);
}

/**
 * @summary Updates the resource group of an instance.
 *
 * @param request ChangeResourceGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroupWithOptions(const ChangeResourceGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceId()) {
    query["resourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["resourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ChangeResourceGroup"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/changeResourceGroup")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeResourceGroupResponse>();
}

/**
 * @summary Updates the resource group of an instance.
 *
 * @param request ChangeResourceGroupRequest
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroup(const ChangeResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return changeResourceGroupWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a Kyuubi Gateway.
 *
 * @param request CreateKyuubiServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateKyuubiServiceResponse
 */
CreateKyuubiServiceResponse Client::createKyuubiServiceWithOptions(const string &workspaceId, const CreateKyuubiServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasComputeInstance()) {
    body["computeInstance"] = request.getComputeInstance();
  }

  if (!!request.hasKyuubiConfigs()) {
    body["kyuubiConfigs"] = request.getKyuubiConfigs();
  }

  if (!!request.hasKyuubiReleaseVersion()) {
    body["kyuubiReleaseVersion"] = request.getKyuubiReleaseVersion();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasPublicEndpointEnabled()) {
    body["publicEndpointEnabled"] = request.getPublicEndpointEnabled();
  }

  if (!!request.hasQueue()) {
    body["queue"] = request.getQueue();
  }

  if (!!request.hasReleaseVersion()) {
    body["releaseVersion"] = request.getReleaseVersion();
  }

  if (!!request.hasReplica()) {
    body["replica"] = request.getReplica();
  }

  if (!!request.hasSparkConfigs()) {
    body["sparkConfigs"] = request.getSparkConfigs();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateKyuubiService"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/kyuubi/" , Darabonba::Encode::Encoder::percentEncode(workspaceId))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateKyuubiServiceResponse>();
}

/**
 * @summary Creates a Kyuubi Gateway.
 *
 * @param request CreateKyuubiServiceRequest
 * @return CreateKyuubiServiceResponse
 */
CreateKyuubiServiceResponse Client::createKyuubiService(const string &workspaceId, const CreateKyuubiServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createKyuubiServiceWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates a Kyuubi Gateway authentication token.
 *
 * @param request CreateKyuubiTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateKyuubiTokenResponse
 */
CreateKyuubiTokenResponse Client::createKyuubiTokenWithOptions(const string &workspaceId, const string &kyuubiServiceId, const CreateKyuubiTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasAutoExpireConfiguration()) {
    body["autoExpireConfiguration"] = request.getAutoExpireConfiguration();
  }

  if (!!request.hasMemberArns()) {
    body["memberArns"] = request.getMemberArns();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasSparkRole()) {
    body["sparkRole"] = request.getSparkRole();
  }

  if (!!request.hasToken()) {
    body["token"] = request.getToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateKyuubiToken"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/kyuubiService/" , Darabonba::Encode::Encoder::percentEncode(kyuubiServiceId) , "/token")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateKyuubiTokenResponse>();
}

/**
 * @summary Creates a Kyuubi Gateway authentication token.
 *
 * @param request CreateKyuubiTokenRequest
 * @return CreateKyuubiTokenResponse
 */
CreateKyuubiTokenResponse Client::createKyuubiToken(const string &workspaceId, const string &kyuubiServiceId, const CreateKyuubiTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createKyuubiTokenWithOptions(workspaceId, kyuubiServiceId, request, headers, runtime);
}

/**
 * @summary Creates a Livy compute.
 *
 * @param request CreateLivyComputeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateLivyComputeResponse
 */
CreateLivyComputeResponse Client::createLivyComputeWithOptions(const string &workspaceBizId, const CreateLivyComputeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasAuthType()) {
    body["authType"] = request.getAuthType();
  }

  if (!!request.hasAutoStartConfiguration()) {
    body["autoStartConfiguration"] = request.getAutoStartConfiguration();
  }

  if (!!request.hasAutoStopConfiguration()) {
    body["autoStopConfiguration"] = request.getAutoStopConfiguration();
  }

  if (!!request.hasCpuLimit()) {
    body["cpuLimit"] = request.getCpuLimit();
  }

  if (!!request.hasDisplayReleaseVersion()) {
    body["displayReleaseVersion"] = request.getDisplayReleaseVersion();
  }

  if (!!request.hasEnablePublic()) {
    body["enablePublic"] = request.getEnablePublic();
  }

  if (!!request.hasEnvironmentId()) {
    body["environmentId"] = request.getEnvironmentId();
  }

  if (!!request.hasFusion()) {
    body["fusion"] = request.getFusion();
  }

  if (!!request.hasLivyReleaseVersion()) {
    body["livyReleaseVersion"] = request.getLivyReleaseVersion();
  }

  if (!!request.hasLivyServerConf()) {
    body["livyServerConf"] = request.getLivyServerConf();
  }

  if (!!request.hasLivyVersion()) {
    body["livyVersion"] = request.getLivyVersion();
  }

  if (!!request.hasMemoryLimit()) {
    body["memoryLimit"] = request.getMemoryLimit();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasNetworkName()) {
    body["networkName"] = request.getNetworkName();
  }

  if (!!request.hasQueueName()) {
    body["queueName"] = request.getQueueName();
  }

  if (!!request.hasReleaseVersion()) {
    body["releaseVersion"] = request.getReleaseVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateLivyCompute"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceBizId) , "/livycompute")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateLivyComputeResponse>();
}

/**
 * @summary Creates a Livy compute.
 *
 * @param request CreateLivyComputeRequest
 * @return CreateLivyComputeResponse
 */
CreateLivyComputeResponse Client::createLivyCompute(const string &workspaceBizId, const CreateLivyComputeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createLivyComputeWithOptions(workspaceBizId, request, headers, runtime);
}

/**
 * @summary Creates a token for Livy Gateway.
 *
 * @param request CreateLivyComputeTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateLivyComputeTokenResponse
 */
CreateLivyComputeTokenResponse Client::createLivyComputeTokenWithOptions(const string &workspaceBizId, const string &livyComputeId, const CreateLivyComputeTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasAutoExpireConfiguration()) {
    body["autoExpireConfiguration"] = request.getAutoExpireConfiguration();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasToken()) {
    body["token"] = request.getToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateLivyComputeToken"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceBizId) , "/livycompute/" , Darabonba::Encode::Encoder::percentEncode(livyComputeId) , "/token")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateLivyComputeTokenResponse>();
}

/**
 * @summary Creates a token for Livy Gateway.
 *
 * @param request CreateLivyComputeTokenRequest
 * @return CreateLivyComputeTokenResponse
 */
CreateLivyComputeTokenResponse Client::createLivyComputeToken(const string &workspaceBizId, const string &livyComputeId, const CreateLivyComputeTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createLivyComputeTokenWithOptions(workspaceBizId, livyComputeId, request, headers, runtime);
}

/**
 * @summary Creates network connectivity.
 *
 * @param request CreateNetworkServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateNetworkServiceResponse
 */
CreateNetworkServiceResponse Client::createNetworkServiceWithOptions(const string &workspaceId, const CreateNetworkServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasClientToken()) {
    body["clientToken"] = request.getClientToken();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasSecurityGroupId()) {
    body["securityGroupId"] = request.getSecurityGroupId();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  if (!!request.hasVpcId()) {
    body["vpcId"] = request.getVpcId();
  }

  if (!!request.hasVswitchIds()) {
    body["vswitchIds"] = request.getVswitchIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateNetworkService"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/networkServices")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateNetworkServiceResponse>();
}

/**
 * @summary Creates network connectivity.
 *
 * @param request CreateNetworkServiceRequest
 * @return CreateNetworkServiceResponse
 */
CreateNetworkServiceResponse Client::createNetworkService(const string &workspaceId, const CreateNetworkServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createNetworkServiceWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates a workflow definition.
 *
 * @param tmpReq CreateProcessDefinitionWithScheduleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateProcessDefinitionWithScheduleResponse
 */
CreateProcessDefinitionWithScheduleResponse Client::createProcessDefinitionWithScheduleWithOptions(const string &bizId, const CreateProcessDefinitionWithScheduleRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateProcessDefinitionWithScheduleShrinkRequest request = CreateProcessDefinitionWithScheduleShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasGlobalParams()) {
    request.setGlobalParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGlobalParams(), "globalParams", "json"));
  }

  if (!!tmpReq.hasSchedule()) {
    request.setScheduleShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSchedule(), "schedule", "json"));
  }

  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "tags", "json"));
  }

  if (!!tmpReq.hasTaskDefinitionJson()) {
    request.setTaskDefinitionJsonShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTaskDefinitionJson(), "taskDefinitionJson", "json"));
  }

  if (!!tmpReq.hasTaskRelationJson()) {
    request.setTaskRelationJsonShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTaskRelationJson(), "taskRelationJson", "json"));
  }

  json query = {};
  if (!!request.hasAlertEmailAddress()) {
    query["alertEmailAddress"] = request.getAlertEmailAddress();
  }

  if (!!request.hasDescription()) {
    query["description"] = request.getDescription();
  }

  if (!!request.hasExecutionType()) {
    query["executionType"] = request.getExecutionType();
  }

  if (!!request.hasGlobalParamsShrink()) {
    query["globalParams"] = request.getGlobalParamsShrink();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasProductNamespace()) {
    query["productNamespace"] = request.getProductNamespace();
  }

  if (!!request.hasPublish()) {
    query["publish"] = request.getPublish();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasResourceQueue()) {
    query["resourceQueue"] = request.getResourceQueue();
  }

  if (!!request.hasRetryTimes()) {
    query["retryTimes"] = request.getRetryTimes();
  }

  if (!!request.hasRunAs()) {
    query["runAs"] = request.getRunAs();
  }

  if (!!request.hasScheduleShrink()) {
    query["schedule"] = request.getScheduleShrink();
  }

  if (!!request.hasTagsShrink()) {
    query["tags"] = request.getTagsShrink();
  }

  if (!!request.hasTaskDefinitionJsonShrink()) {
    query["taskDefinitionJson"] = request.getTaskDefinitionJsonShrink();
  }

  if (!!request.hasTaskParallelism()) {
    query["taskParallelism"] = request.getTaskParallelism();
  }

  if (!!request.hasTaskRelationJsonShrink()) {
    query["taskRelationJson"] = request.getTaskRelationJsonShrink();
  }

  if (!!request.hasTimeout()) {
    query["timeout"] = request.getTimeout();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateProcessDefinitionWithSchedule"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/dolphinscheduler/projects/" , Darabonba::Encode::Encoder::percentEncode(bizId) , "/process-definition")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateProcessDefinitionWithScheduleResponse>();
}

/**
 * @summary Creates a workflow definition.
 *
 * @param request CreateProcessDefinitionWithScheduleRequest
 * @return CreateProcessDefinitionWithScheduleResponse
 */
CreateProcessDefinitionWithScheduleResponse Client::createProcessDefinitionWithSchedule(const string &bizId, const CreateProcessDefinitionWithScheduleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createProcessDefinitionWithScheduleWithOptions(bizId, request, headers, runtime);
}

/**
 * @summary Creates a Ray cluster.
 *
 * @param request CreateRayClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRayClusterResponse
 */
CreateRayClusterResponse Client::createRayClusterWithOptions(const string &workspaceId, const CreateRayClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayReleaseVersion()) {
    body["displayReleaseVersion"] = request.getDisplayReleaseVersion();
  }

  if (!!request.hasEnableMetricsUpload()) {
    body["enableMetricsUpload"] = request.getEnableMetricsUpload();
  }

  if (!!request.hasExtraParam()) {
    body["extraParam"] = request.getExtraParam();
  }

  if (!!request.hasHeadSpec()) {
    body["headSpec"] = request.getHeadSpec();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasNetworkServiceName()) {
    body["networkServiceName"] = request.getNetworkServiceName();
  }

  if (!!request.hasSlsLogStore()) {
    body["slsLogStore"] = request.getSlsLogStore();
  }

  if (!!request.hasSlsProject()) {
    body["slsProject"] = request.getSlsProject();
  }

  if (!!request.hasVolumeIds()) {
    body["volumeIds"] = request.getVolumeIds();
  }

  if (!!request.hasWorkerSpec()) {
    body["workerSpec"] = request.getWorkerSpec();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateRayCluster"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/rayCluster")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRayClusterResponse>();
}

/**
 * @summary Creates a Ray cluster.
 *
 * @param request CreateRayClusterRequest
 * @return CreateRayClusterResponse
 */
CreateRayClusterResponse Client::createRayCluster(const string &workspaceId, const CreateRayClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createRayClusterWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates a ciphertext.
 *
 * @param request CreateSecretValueRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSecretValueResponse
 */
CreateSecretValueResponse Client::createSecretValueWithOptions(const string &workspaceId, const CreateSecretValueRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasComment()) {
    body["comment"] = request.getComment();
  }

  if (!!request.hasContent()) {
    body["content"] = request.getContent();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateSecretValue"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/secret")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSecretValueResponse>();
}

/**
 * @summary Creates a ciphertext.
 *
 * @param request CreateSecretValueRequest
 * @return CreateSecretValueResponse
 */
CreateSecretValueResponse Client::createSecretValue(const string &workspaceId, const CreateSecretValueRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createSecretValueWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates a session.
 *
 * @param request CreateSessionClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSessionClusterResponse
 */
CreateSessionClusterResponse Client::createSessionClusterWithOptions(const string &workspaceId, const CreateSessionClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasApplicationConfigs()) {
    body["applicationConfigs"] = request.getApplicationConfigs();
  }

  if (!!request.hasAutoStartConfiguration()) {
    body["autoStartConfiguration"] = request.getAutoStartConfiguration();
  }

  if (!!request.hasAutoStopConfiguration()) {
    body["autoStopConfiguration"] = request.getAutoStopConfiguration();
  }

  if (!!request.hasClientToken()) {
    body["clientToken"] = request.getClientToken();
  }

  if (!!request.hasDisplayReleaseVersion()) {
    body["displayReleaseVersion"] = request.getDisplayReleaseVersion();
  }

  if (!!request.hasEnvId()) {
    body["envId"] = request.getEnvId();
  }

  if (!!request.hasFusion()) {
    body["fusion"] = request.getFusion();
  }

  if (!!request.hasKind()) {
    body["kind"] = request.getKind();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasPublicEndpointEnabled()) {
    body["publicEndpointEnabled"] = request.getPublicEndpointEnabled();
  }

  if (!!request.hasQueueName()) {
    body["queueName"] = request.getQueueName();
  }

  if (!!request.hasReleaseVersion()) {
    body["releaseVersion"] = request.getReleaseVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateSessionCluster"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/sessionClusters")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSessionClusterResponse>();
}

/**
 * @summary Creates a session.
 *
 * @param request CreateSessionClusterRequest
 * @return CreateSessionClusterResponse
 */
CreateSessionClusterResponse Client::createSessionCluster(const string &workspaceId, const CreateSessionClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createSessionClusterWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates a SQL query.
 *
 * @param request CreateSqlStatementRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSqlStatementResponse
 */
CreateSqlStatementResponse Client::createSqlStatementWithOptions(const string &workspaceId, const CreateSqlStatementRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasCodeContent()) {
    body["codeContent"] = request.getCodeContent();
  }

  if (!!request.hasDefaultCatalog()) {
    body["defaultCatalog"] = request.getDefaultCatalog();
  }

  if (!!request.hasDefaultDatabase()) {
    body["defaultDatabase"] = request.getDefaultDatabase();
  }

  if (!!request.hasLimit()) {
    body["limit"] = request.getLimit();
  }

  if (!!request.hasSqlComputeId()) {
    body["sqlComputeId"] = request.getSqlComputeId();
  }

  if (!!request.hasTaskBizId()) {
    body["taskBizId"] = request.getTaskBizId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateSqlStatement"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/statement")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSqlStatementResponse>();
}

/**
 * @summary Creates a SQL query.
 *
 * @param request CreateSqlStatementRequest
 * @return CreateSqlStatementResponse
 */
CreateSqlStatementResponse Client::createSqlStatement(const string &workspaceId, const CreateSqlStatementRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createSqlStatementWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Creates a workspace.
 *
 * @param request CreateWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateWorkspaceResponse
 */
CreateWorkspaceResponse Client::createWorkspaceWithOptions(const CreateWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasAutoRenew()) {
    body["autoRenew"] = request.getAutoRenew();
  }

  if (!!request.hasAutoRenewPeriod()) {
    body["autoRenewPeriod"] = request.getAutoRenewPeriod();
  }

  if (!!request.hasAutoRenewPeriodUnit()) {
    body["autoRenewPeriodUnit"] = request.getAutoRenewPeriodUnit();
  }

  if (!!request.hasAutoStartSessionCluster()) {
    body["autoStartSessionCluster"] = request.getAutoStartSessionCluster();
  }

  if (!!request.hasClientToken()) {
    body["clientToken"] = request.getClientToken();
  }

  if (!!request.hasDlfCatalogId()) {
    body["dlfCatalogId"] = request.getDlfCatalogId();
  }

  if (!!request.hasDlfType()) {
    body["dlfType"] = request.getDlfType();
  }

  if (!!request.hasDuration()) {
    body["duration"] = request.getDuration();
  }

  if (!!request.hasGpuSpec()) {
    body["gpuSpec"] = request.getGpuSpec();
  }

  if (!!request.hasOssBucket()) {
    body["ossBucket"] = request.getOssBucket();
  }

  if (!!request.hasPaymentDurationUnit()) {
    body["paymentDurationUnit"] = request.getPaymentDurationUnit();
  }

  if (!!request.hasPaymentType()) {
    body["paymentType"] = request.getPaymentType();
  }

  if (!!request.hasPromotionOptionNo()) {
    body["promotionOptionNo"] = request.getPromotionOptionNo();
  }

  if (!!request.hasRamRoleName()) {
    body["ramRoleName"] = request.getRamRoleName();
  }

  if (!!request.hasReleaseType()) {
    body["releaseType"] = request.getReleaseType();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceSpec()) {
    body["resourceSpec"] = request.getResourceSpec();
  }

  if (!!request.hasTag()) {
    body["tag"] = request.getTag();
  }

  if (!!request.hasWorkspaceName()) {
    body["workspaceName"] = request.getWorkspaceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateWorkspace"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateWorkspaceResponse>();
}

/**
 * @summary Creates a workspace.
 *
 * @param request CreateWorkspaceRequest
 * @return CreateWorkspaceResponse
 */
CreateWorkspaceResponse Client::createWorkspace(const CreateWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createWorkspaceWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a workspace queue.
 *
 * @description Creates a queue in a specified workspace. You can use resourceSpec.exclusive and resourceSpec.minCu to declare exclusivity and reserved capacity for a CPU sub-queue.
 *
 * @param request CreateWorkspaceQueueRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateWorkspaceQueueResponse
 */
CreateWorkspaceQueueResponse Client::createWorkspaceQueueWithOptions(const CreateWorkspaceQueueRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasGpuSpec()) {
    body["gpuSpec"] = request.getGpuSpec();
  }

  if (!!request.hasInstanceId()) {
    body["instanceId"] = request.getInstanceId();
  }

  if (!!request.hasPaymentType()) {
    body["paymentType"] = request.getPaymentType();
  }

  if (!!request.hasPreheat()) {
    body["preheat"] = request.getPreheat();
  }

  if (!!request.hasQueueCategory()) {
    body["queueCategory"] = request.getQueueCategory();
  }

  if (!!request.hasResourceSpec()) {
    body["resourceSpec"] = request.getResourceSpec();
  }

  if (!!request.hasWorkspaceId()) {
    body["workspaceId"] = request.getWorkspaceId();
  }

  if (!!request.hasWorkspaceQueueName()) {
    body["workspaceQueueName"] = request.getWorkspaceQueueName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateWorkspaceQueue"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/queues")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateWorkspaceQueueResponse>();
}

/**
 * @summary Creates a workspace queue.
 *
 * @description Creates a queue in a specified workspace. You can use resourceSpec.exclusive and resourceSpec.minCu to declare exclusivity and reserved capacity for a CPU sub-queue.
 *
 * @param request CreateWorkspaceQueueRequest
 * @return CreateWorkspaceQueueResponse
 */
CreateWorkspaceQueueResponse Client::createWorkspaceQueue(const CreateWorkspaceQueueRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createWorkspaceQueueWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes a Kyuubi gateway.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteKyuubiServiceResponse
 */
DeleteKyuubiServiceResponse Client::deleteKyuubiServiceWithOptions(const string &workspaceId, const string &kyuubiServiceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteKyuubiService"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/kyuubi/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/" , Darabonba::Encode::Encoder::percentEncode(kyuubiServiceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteKyuubiServiceResponse>();
}

/**
 * @summary Deletes a Kyuubi gateway.
 *
 * @return DeleteKyuubiServiceResponse
 */
DeleteKyuubiServiceResponse Client::deleteKyuubiService(const string &workspaceId, const string &kyuubiServiceId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteKyuubiServiceWithOptions(workspaceId, kyuubiServiceId, headers, runtime);
}

/**
 * @summary Deletes the Kyuubi Gateway authentication token.
 *
 * @param request DeleteKyuubiTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteKyuubiTokenResponse
 */
DeleteKyuubiTokenResponse Client::deleteKyuubiTokenWithOptions(const string &workspaceId, const string &kyuubiServiceId, const string &tokenId, const DeleteKyuubiTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteKyuubiToken"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/kyuubiService/" , Darabonba::Encode::Encoder::percentEncode(kyuubiServiceId) , "/token/" , Darabonba::Encode::Encoder::percentEncode(tokenId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteKyuubiTokenResponse>();
}

/**
 * @summary Deletes the Kyuubi Gateway authentication token.
 *
 * @param request DeleteKyuubiTokenRequest
 * @return DeleteKyuubiTokenResponse
 */
DeleteKyuubiTokenResponse Client::deleteKyuubiToken(const string &workspaceId, const string &kyuubiServiceId, const string &tokenId, const DeleteKyuubiTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteKyuubiTokenWithOptions(workspaceId, kyuubiServiceId, tokenId, request, headers, runtime);
}

/**
 * @summary Deletes a Livy gateway.
 *
 * @param request DeleteLivyComputeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteLivyComputeResponse
 */
DeleteLivyComputeResponse Client::deleteLivyComputeWithOptions(const string &workspaceBizId, const string &livyComputeId, const DeleteLivyComputeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteLivyCompute"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceBizId) , "/livycompute/" , Darabonba::Encode::Encoder::percentEncode(livyComputeId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteLivyComputeResponse>();
}

/**
 * @summary Deletes a Livy gateway.
 *
 * @param request DeleteLivyComputeRequest
 * @return DeleteLivyComputeResponse
 */
DeleteLivyComputeResponse Client::deleteLivyCompute(const string &workspaceBizId, const string &livyComputeId, const DeleteLivyComputeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteLivyComputeWithOptions(workspaceBizId, livyComputeId, request, headers, runtime);
}

/**
 * @summary Deletes a Livy Gateway token.
 *
 * @param request DeleteLivyComputeTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteLivyComputeTokenResponse
 */
DeleteLivyComputeTokenResponse Client::deleteLivyComputeTokenWithOptions(const string &workspaceBizId, const string &livyComputeId, const string &tokenId, const DeleteLivyComputeTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteLivyComputeToken"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceBizId) , "/livycompute/" , Darabonba::Encode::Encoder::percentEncode(livyComputeId) , "/token/" , Darabonba::Encode::Encoder::percentEncode(tokenId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteLivyComputeTokenResponse>();
}

/**
 * @summary Deletes a Livy Gateway token.
 *
 * @param request DeleteLivyComputeTokenRequest
 * @return DeleteLivyComputeTokenResponse
 */
DeleteLivyComputeTokenResponse Client::deleteLivyComputeToken(const string &workspaceBizId, const string &livyComputeId, const string &tokenId, const DeleteLivyComputeTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteLivyComputeTokenWithOptions(workspaceBizId, livyComputeId, tokenId, request, headers, runtime);
}

/**
 * @summary Deletes a Ray cluster.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteRayClusterResponse
 */
DeleteRayClusterResponse Client::deleteRayClusterWithOptions(const string &workspaceId, const string &clusterId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteRayCluster"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/rayCluster/" , Darabonba::Encode::Encoder::percentEncode(clusterId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteRayClusterResponse>();
}

/**
 * @summary Deletes a Ray cluster.
 *
 * @return DeleteRayClusterResponse
 */
DeleteRayClusterResponse Client::deleteRayCluster(const string &workspaceId, const string &clusterId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteRayClusterWithOptions(workspaceId, clusterId, headers, runtime);
}

/**
 * @summary Deletes the ciphertext.
 *
 * @param request DeleteSecretValueRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSecretValueResponse
 */
DeleteSecretValueResponse Client::deleteSecretValueWithOptions(const string &workspaceId, const string &secretId, const DeleteSecretValueRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSecretValue"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/secret/" , Darabonba::Encode::Encoder::percentEncode(secretId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSecretValueResponse>();
}

/**
 * @summary Deletes the ciphertext.
 *
 * @param request DeleteSecretValueRequest
 * @return DeleteSecretValueResponse
 */
DeleteSecretValueResponse Client::deleteSecretValue(const string &workspaceId, const string &secretId, const DeleteSecretValueRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteSecretValueWithOptions(workspaceId, secretId, request, headers, runtime);
}

/**
 * @summary Deletes a workspace.
 *
 * @param request DeleteWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteWorkspaceResponse
 */
DeleteWorkspaceResponse Client::deleteWorkspaceWithOptions(const string &workspaceId, const DeleteWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteWorkspace"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteWorkspaceResponse>();
}

/**
 * @summary Deletes a workspace.
 *
 * @param request DeleteWorkspaceRequest
 * @return DeleteWorkspaceResponse
 */
DeleteWorkspaceResponse Client::deleteWorkspace(const string &workspaceId, const DeleteWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteWorkspaceWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Deletes a workspace queue.
 *
 * @param request DeleteWorkspaceQueueRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteWorkspaceQueueResponse
 */
DeleteWorkspaceQueueResponse Client::deleteWorkspaceQueueWithOptions(const string &workspaceId, const string &workspaceQueueName, const DeleteWorkspaceQueueRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteWorkspaceQueue"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/queues/" , Darabonba::Encode::Encoder::percentEncode(workspaceQueueName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteWorkspaceQueueResponse>();
}

/**
 * @summary Deletes a workspace queue.
 *
 * @param request DeleteWorkspaceQueueRequest
 * @return DeleteWorkspaceQueueResponse
 */
DeleteWorkspaceQueueResponse Client::deleteWorkspaceQueue(const string &workspaceId, const string &workspaceQueueName, const DeleteWorkspaceQueueRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteWorkspaceQueueWithOptions(workspaceId, workspaceQueueName, request, headers, runtime);
}

/**
 * @summary Modifies a workspace queue.
 *
 * @description Modifies the queue of a specified workspace. Submit only the fields that need to be changed. Unsubmitted exclusive-related fields retain their original values.
 *
 * @param request EditWorkspaceQueueRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return EditWorkspaceQueueResponse
 */
EditWorkspaceQueueResponse Client::editWorkspaceQueueWithOptions(const EditWorkspaceQueueRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasEnvironments()) {
    body["environments"] = request.getEnvironments();
  }

  if (!!request.hasGpuSpec()) {
    body["gpuSpec"] = request.getGpuSpec();
  }

  if (!!request.hasInstanceId()) {
    body["instanceId"] = request.getInstanceId();
  }

  if (!!request.hasResourceSpec()) {
    body["resourceSpec"] = request.getResourceSpec();
  }

  if (!!request.hasWorkspaceId()) {
    body["workspaceId"] = request.getWorkspaceId();
  }

  if (!!request.hasWorkspaceQueueName()) {
    body["workspaceQueueName"] = request.getWorkspaceQueueName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "EditWorkspaceQueue"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/queues/action/edit")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EditWorkspaceQueueResponse>();
}

/**
 * @summary Modifies a workspace queue.
 *
 * @description Modifies the queue of a specified workspace. Submit only the fields that need to be changed. Unsubmitted exclusive-related fields retain their original values.
 *
 * @param request EditWorkspaceQueueRequest
 * @return EditWorkspaceQueueResponse
 */
EditWorkspaceQueueResponse Client::editWorkspaceQueue(const EditWorkspaceQueueRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return editWorkspaceQueueWithOptions(request, headers, runtime);
}

/**
 * @summary Publishes a workflow and its schedule.
 *
 * @param request GenerateTaskCodesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateTaskCodesResponse
 */
GenerateTaskCodesResponse Client::generateTaskCodesWithOptions(const string &bizId, const GenerateTaskCodesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGenNum()) {
    query["genNum"] = request.getGenNum();
  }

  if (!!request.hasProductNamespace()) {
    query["productNamespace"] = request.getProductNamespace();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GenerateTaskCodes"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/dolphinscheduler/projects/" , Darabonba::Encode::Encoder::percentEncode(bizId) , "/task-definition/gen-task-codes")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GenerateTaskCodesResponse>();
}

/**
 * @summary Publishes a workflow and its schedule.
 *
 * @param request GenerateTaskCodesRequest
 * @return GenerateTaskCodesResponse
 */
GenerateTaskCodesResponse Client::generateTaskCodes(const string &bizId, const GenerateTaskCodesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return generateTaskCodesWithOptions(bizId, request, headers, runtime);
}

/**
 * @summary Retrieves the status of AI Hub.
 *
 * @param request GetAICenterStateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAICenterStateResponse
 */
GetAICenterStateResponse Client::getAICenterStateWithOptions(const string &workspaceId, const GetAICenterStateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAICenterState"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/aicenter")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAICenterStateResponse>();
}

/**
 * @summary Retrieves the status of AI Hub.
 *
 * @param request GetAICenterStateRequest
 * @return GetAICenterStateResponse
 */
GetAICenterStateResponse Client::getAICenterState(const string &workspaceId, const GetAICenterStateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAICenterStateWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a cache cluster.
 *
 * @param request GetCacheClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCacheClusterResponse
 */
GetCacheClusterResponse Client::getCacheClusterWithOptions(const string &cacheClusterId, const GetCacheClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCacheCluster"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/cache/" , Darabonba::Encode::Encoder::percentEncode(cacheClusterId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCacheClusterResponse>();
}

/**
 * @summary Retrieves the details of a cache cluster.
 *
 * @param request GetCacheClusterRequest
 * @return GetCacheClusterResponse
 */
GetCacheClusterResponse Client::getCacheCluster(const string &cacheClusterId, const GetCacheClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getCacheClusterWithOptions(cacheClusterId, request, headers, runtime);
}

/**
 * @summary Retrieves the CU hours of a workspace queue.
 *
 * @param request GetCuHoursRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCuHoursResponse
 */
GetCuHoursResponse Client::getCuHoursWithOptions(const string &workspaceId, const string &queue, const GetCuHoursRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCuHours"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/metric/cuHours/" , Darabonba::Encode::Encoder::percentEncode(queue))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCuHoursResponse>();
}

/**
 * @summary Retrieves the CU hours of a workspace queue.
 *
 * @param request GetCuHoursRequest
 * @return GetCuHoursResponse
 */
GetCuHoursResponse Client::getCuHours(const string &workspaceId, const string &queue, const GetCuHoursRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getCuHoursWithOptions(workspaceId, queue, request, headers, runtime);
}

/**
 * @summary Retrieves the diagnostic information for a Serverless Spark job.
 *
 * @param request GetDoctorApplicationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDoctorApplicationResponse
 */
GetDoctorApplicationResponse Client::getDoctorApplicationWithOptions(const string &workspaceId, const string &runId, const GetDoctorApplicationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLocale()) {
    query["locale"] = request.getLocale();
  }

  if (!!request.hasQueryTime()) {
    query["queryTime"] = request.getQueryTime();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDoctorApplication"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/runs/" , Darabonba::Encode::Encoder::percentEncode(runId) , "/action/getDoctorApplication")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDoctorApplicationResponse>();
}

/**
 * @summary Retrieves the diagnostic information for a Serverless Spark job.
 *
 * @param request GetDoctorApplicationRequest
 * @return GetDoctorApplicationResponse
 */
GetDoctorApplicationResponse Client::getDoctorApplication(const string &workspaceId, const string &runId, const GetDoctorApplicationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDoctorApplicationWithOptions(workspaceId, runId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a job run.
 *
 * @param request GetJobRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetJobRunResponse
 */
GetJobRunResponse Client::getJobRunWithOptions(const string &workspaceId, const string &jobRunId, const GetJobRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetJobRun"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/jobRuns/" , Darabonba::Encode::Encoder::percentEncode(jobRunId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetJobRunResponse>();
}

/**
 * @summary Retrieves the details of a job run.
 *
 * @param request GetJobRunRequest
 * @return GetJobRunResponse
 */
GetJobRunResponse Client::getJobRun(const string &workspaceId, const string &jobRunId, const GetJobRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getJobRunWithOptions(workspaceId, jobRunId, request, headers, runtime);
}

/**
 * @summary Retrieves the Kyuubi Gateway.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetKyuubiServiceResponse
 */
GetKyuubiServiceResponse Client::getKyuubiServiceWithOptions(const string &workspaceId, const string &kyuubiServiceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetKyuubiService"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/kyuubi/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/" , Darabonba::Encode::Encoder::percentEncode(kyuubiServiceId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetKyuubiServiceResponse>();
}

/**
 * @summary Retrieves the Kyuubi Gateway.
 *
 * @return GetKyuubiServiceResponse
 */
GetKyuubiServiceResponse Client::getKyuubiService(const string &workspaceId, const string &kyuubiServiceId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getKyuubiServiceWithOptions(workspaceId, kyuubiServiceId, headers, runtime);
}

/**
 * @summary Retrieves the Kyuubi Gateway authentication token.
 *
 * @param request GetKyuubiTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetKyuubiTokenResponse
 */
GetKyuubiTokenResponse Client::getKyuubiTokenWithOptions(const string &workspaceId, const string &kyuubiServiceId, const string &tokenId, const GetKyuubiTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetKyuubiToken"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/kyuubiService/" , Darabonba::Encode::Encoder::percentEncode(kyuubiServiceId) , "/token/" , Darabonba::Encode::Encoder::percentEncode(tokenId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetKyuubiTokenResponse>();
}

/**
 * @summary Retrieves the Kyuubi Gateway authentication token.
 *
 * @param request GetKyuubiTokenRequest
 * @return GetKyuubiTokenResponse
 */
GetKyuubiTokenResponse Client::getKyuubiToken(const string &workspaceId, const string &kyuubiServiceId, const string &tokenId, const GetKyuubiTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getKyuubiTokenWithOptions(workspaceId, kyuubiServiceId, tokenId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a Livy gateway.
 *
 * @param request GetLivyComputeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLivyComputeResponse
 */
GetLivyComputeResponse Client::getLivyComputeWithOptions(const string &workspaceBizId, const string &livyComputeId, const GetLivyComputeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLivyCompute"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceBizId) , "/livycompute/" , Darabonba::Encode::Encoder::percentEncode(livyComputeId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLivyComputeResponse>();
}

/**
 * @summary Retrieves the details of a Livy gateway.
 *
 * @param request GetLivyComputeRequest
 * @return GetLivyComputeResponse
 */
GetLivyComputeResponse Client::getLivyCompute(const string &workspaceBizId, const string &livyComputeId, const GetLivyComputeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getLivyComputeWithOptions(workspaceBizId, livyComputeId, request, headers, runtime);
}

/**
 * @summary Retrieves the token for the Livy Gateway.
 *
 * @param request GetLivyComputeTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLivyComputeTokenResponse
 */
GetLivyComputeTokenResponse Client::getLivyComputeTokenWithOptions(const string &workspaceBizId, const string &livyComputeId, const string &tokenId, const GetLivyComputeTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLivyComputeToken"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceBizId) , "/livycompute/" , Darabonba::Encode::Encoder::percentEncode(livyComputeId) , "/token/" , Darabonba::Encode::Encoder::percentEncode(tokenId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLivyComputeTokenResponse>();
}

/**
 * @summary Retrieves the token for the Livy Gateway.
 *
 * @param request GetLivyComputeTokenRequest
 * @return GetLivyComputeTokenResponse
 */
GetLivyComputeTokenResponse Client::getLivyComputeToken(const string &workspaceBizId, const string &livyComputeId, const string &tokenId, const GetLivyComputeTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getLivyComputeTokenWithOptions(workspaceBizId, livyComputeId, tokenId, request, headers, runtime);
}

/**
 * @summary Retrieves a Ray cluster.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRayClusterResponse
 */
GetRayClusterResponse Client::getRayClusterWithOptions(const string &workspaceId, const string &clusterId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRayCluster"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/rayCluster/" , Darabonba::Encode::Encoder::percentEncode(clusterId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRayClusterResponse>();
}

/**
 * @summary Retrieves a Ray cluster.
 *
 * @return GetRayClusterResponse
 */
GetRayClusterResponse Client::getRayCluster(const string &workspaceId, const string &clusterId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getRayClusterWithOptions(workspaceId, clusterId, headers, runtime);
}

/**
 * @summary Retrieves Ray job information.
 *
 * @param request GetRayJobRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRayJobResponse
 */
GetRayJobResponse Client::getRayJobWithOptions(const string &workspaceId, const string &submissionId, const GetRayJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRayJob"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/rayJob/" , Darabonba::Encode::Encoder::percentEncode(submissionId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRayJobResponse>();
}

/**
 * @summary Retrieves Ray job information.
 *
 * @param request GetRayJobRequest
 * @return GetRayJobResponse
 */
GetRayJobResponse Client::getRayJob(const string &workspaceId, const string &submissionId, const GetRayJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getRayJobWithOptions(workspaceId, submissionId, request, headers, runtime);
}

/**
 * @summary Retrieves the log of a Ray job.
 *
 * @param request GetRayLogRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRayLogResponse
 */
GetRayLogResponse Client::getRayLogWithOptions(const string &workspaceId, const string &instanceId, const GetRayLogRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketName()) {
    query["bucketName"] = request.getBucketName();
  }

  if (!!request.hasPath()) {
    query["path"] = request.getPath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRayLog"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/ray/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/log")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRayLogResponse>();
}

/**
 * @summary Retrieves the log of a Ray job.
 *
 * @param request GetRayLogRequest
 * @return GetRayLogResponse
 */
GetRayLogResponse Client::getRayLog(const string &workspaceId, const string &instanceId, const GetRayLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getRayLogWithOptions(workspaceId, instanceId, request, headers, runtime);
}

/**
 * @summary Retrieves the configuration of a Spark task.
 *
 * @param request GetRunConfigurationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRunConfigurationResponse
 */
GetRunConfigurationResponse Client::getRunConfigurationWithOptions(const string &workspaceId, const string &runId, const GetRunConfigurationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRunConfiguration"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/runs/" , Darabonba::Encode::Encoder::percentEncode(runId) , "/action/getRunConfiguration")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRunConfigurationResponse>();
}

/**
 * @summary Retrieves the configuration of a Spark task.
 *
 * @param request GetRunConfigurationRequest
 * @return GetRunConfigurationResponse
 */
GetRunConfigurationResponse Client::getRunConfiguration(const string &workspaceId, const string &runId, const GetRunConfigurationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getRunConfigurationWithOptions(workspaceId, runId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a session.
 *
 * @param request GetSessionClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSessionClusterResponse
 */
GetSessionClusterResponse Client::getSessionClusterWithOptions(const string &workspaceId, const string &sessionClusterId, const GetSessionClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSessionCluster"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/sessionClusters/" , Darabonba::Encode::Encoder::percentEncode(sessionClusterId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSessionClusterResponse>();
}

/**
 * @summary Retrieves the details of a session.
 *
 * @param request GetSessionClusterRequest
 * @return GetSessionClusterResponse
 */
GetSessionClusterResponse Client::getSessionCluster(const string &workspaceId, const string &sessionClusterId, const GetSessionClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSessionClusterWithOptions(workspaceId, sessionClusterId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of an SQL query.
 *
 * @param request GetSqlStatementRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSqlStatementResponse
 */
GetSqlStatementResponse Client::getSqlStatementWithOptions(const string &workspaceId, const string &statementId, const GetSqlStatementRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSqlStatement"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/statement/" , Darabonba::Encode::Encoder::percentEncode(statementId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSqlStatementResponse>();
}

/**
 * @summary Retrieves the details of an SQL query.
 *
 * @param request GetSqlStatementRequest
 * @return GetSqlStatementResponse
 */
GetSqlStatementResponse Client::getSqlStatement(const string &workspaceId, const string &statementId, const GetSqlStatementRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSqlStatementWithOptions(workspaceId, statementId, request, headers, runtime);
}

/**
 * @summary Retrieves a task template.
 *
 * @param request GetTemplateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTemplateResponse
 */
GetTemplateResponse Client::getTemplateWithOptions(const string &workspaceBizId, const GetTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasTemplateBizId()) {
    query["templateBizId"] = request.getTemplateBizId();
  }

  if (!!request.hasTemplateType()) {
    query["templateType"] = request.getTemplateType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTemplate"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceBizId) , "/template")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTemplateResponse>();
}

/**
 * @summary Retrieves a task template.
 *
 * @param request GetTemplateRequest
 * @return GetTemplateResponse
 */
GetTemplateResponse Client::getTemplate(const string &workspaceBizId, const GetTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getTemplateWithOptions(workspaceBizId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a workspace.
 *
 * @param request GetWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetWorkspaceResponse
 */
GetWorkspaceResponse Client::getWorkspaceWithOptions(const string &workspaceId, const GetWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetWorkspace"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetWorkspaceResponse>();
}

/**
 * @summary Retrieves the details of a workspace.
 *
 * @param request GetWorkspaceRequest
 * @return GetWorkspaceResponse
 */
GetWorkspaceResponse Client::getWorkspace(const string &workspaceId, const GetWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getWorkspaceWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Retrieves a workspace operation.
 *
 * @param request GetWorkspaceOperationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetWorkspaceOperationResponse
 */
GetWorkspaceOperationResponse Client::getWorkspaceOperationWithOptions(const string &workspaceId, const GetWorkspaceOperationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOperationId()) {
    query["operationId"] = request.getOperationId();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetWorkspaceOperation"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/action/getWorkspaceOperation")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetWorkspaceOperationResponse>();
}

/**
 * @summary Retrieves a workspace operation.
 *
 * @param request GetWorkspaceOperationRequest
 * @return GetWorkspaceOperationResponse
 */
GetWorkspaceOperationResponse Client::getWorkspaceOperation(const string &workspaceId, const GetWorkspaceOperationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getWorkspaceOperationWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Grants the specified role permissions to users.
 *
 * @param request GrantRoleToUsersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GrantRoleToUsersResponse
 */
GrantRoleToUsersResponse Client::grantRoleToUsersWithOptions(const GrantRoleToUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasRoleArn()) {
    body["roleArn"] = request.getRoleArn();
  }

  if (!!request.hasUserArns()) {
    body["userArns"] = request.getUserArns();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GrantRoleToUsers"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/auth/roles/grant")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GrantRoleToUsersResponse>();
}

/**
 * @summary Grants the specified role permissions to users.
 *
 * @param request GrantRoleToUsersRequest
 * @return GrantRoleToUsersResponse
 */
GrantRoleToUsersResponse Client::grantRoleToUsers(const GrantRoleToUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return grantRoleToUsersWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of data catalogs.
 *
 * @param request ListCatalogsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCatalogsResponse
 */
ListCatalogsResponse Client::listCatalogsWithOptions(const string &workspaceId, const ListCatalogsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEnvironment()) {
    query["environment"] = request.getEnvironment();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCatalogs"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/catalogs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCatalogsResponse>();
}

/**
 * @summary Queries the list of data catalogs.
 *
 * @param request ListCatalogsRequest
 * @return ListCatalogsResponse
 */
ListCatalogsResponse Client::listCatalogs(const string &workspaceId, const ListCatalogsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listCatalogsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Lists the log files of a job executor.
 *
 * @param request ListExecutorLogsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListExecutorLogsResponse
 */
ListExecutorLogsResponse Client::listExecutorLogsWithOptions(const string &workspaceId, const string &jobRunId, const string &executorId, const ListExecutorLogsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLogType()) {
    query["logType"] = request.getLogType();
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

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListExecutorLogs"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/jobRuns/" , Darabonba::Encode::Encoder::percentEncode(jobRunId) , "/executors/" , Darabonba::Encode::Encoder::percentEncode(executorId) , "/logs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListExecutorLogsResponse>();
}

/**
 * @summary Lists the log files of a job executor.
 *
 * @param request ListExecutorLogsRequest
 * @return ListExecutorLogsResponse
 */
ListExecutorLogsResponse Client::listExecutorLogs(const string &workspaceId, const string &jobRunId, const string &executorId, const ListExecutorLogsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listExecutorLogsWithOptions(workspaceId, jobRunId, executorId, request, headers, runtime);
}

/**
 * @summary Lists the executors of a job.
 *
 * @param request ListJobExecutorsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListJobExecutorsResponse
 */
ListJobExecutorsResponse Client::listJobExecutorsWithOptions(const string &workspaceId, const string &jobRunId, const ListJobExecutorsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExecutorType()) {
    query["executorType"] = request.getExecutorType();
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

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListJobExecutors"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/jobRuns/" , Darabonba::Encode::Encoder::percentEncode(jobRunId) , "/executors")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListJobExecutorsResponse>();
}

/**
 * @summary Lists the executors of a job.
 *
 * @param request ListJobExecutorsRequest
 * @return ListJobExecutorsResponse
 */
ListJobExecutorsResponse Client::listJobExecutors(const string &workspaceId, const string &jobRunId, const ListJobExecutorsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listJobExecutorsWithOptions(workspaceId, jobRunId, request, headers, runtime);
}

/**
 * @summary Retrieves a list of Spark job runs.
 *
 * @param tmpReq ListJobRunsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListJobRunsResponse
 */
ListJobRunsResponse Client::listJobRunsWithOptions(const string &workspaceId, const ListJobRunsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListJobRunsShrinkRequest request = ListJobRunsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEndTime()) {
    request.setEndTimeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEndTime(), "endTime", "json"));
  }

  if (!!tmpReq.hasStartTime()) {
    request.setStartTimeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStartTime(), "startTime", "json"));
  }

  if (!!tmpReq.hasStates()) {
    request.setStatesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStates(), "states", "json"));
  }

  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "tags", "json"));
  }

  json query = {};
  if (!!request.hasApplicationConfigs()) {
    query["applicationConfigs"] = request.getApplicationConfigs();
  }

  if (!!request.hasCreator()) {
    query["creator"] = request.getCreator();
  }

  if (!!request.hasEndTimeShrink()) {
    query["endTime"] = request.getEndTimeShrink();
  }

  if (!!request.hasGroupByState()) {
    query["groupByState"] = request.getGroupByState();
  }

  if (!!request.hasIsWorkflow()) {
    query["isWorkflow"] = request.getIsWorkflow();
  }

  if (!!request.hasJobRunDeploymentId()) {
    query["jobRunDeploymentId"] = request.getJobRunDeploymentId();
  }

  if (!!request.hasJobRunId()) {
    query["jobRunId"] = request.getJobRunId();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasMinDuration()) {
    query["minDuration"] = request.getMinDuration();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasResourceQueueId()) {
    query["resourceQueueId"] = request.getResourceQueueId();
  }

  if (!!request.hasRuntimeConfigs()) {
    query["runtimeConfigs"] = request.getRuntimeConfigs();
  }

  if (!!request.hasStartTimeShrink()) {
    query["startTime"] = request.getStartTimeShrink();
  }

  if (!!request.hasStatesShrink()) {
    query["states"] = request.getStatesShrink();
  }

  if (!!request.hasTagsShrink()) {
    query["tags"] = request.getTagsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListJobRuns"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/jobRuns")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListJobRunsResponse>();
}

/**
 * @summary Retrieves a list of Spark job runs.
 *
 * @param request ListJobRunsRequest
 * @return ListJobRunsResponse
 */
ListJobRunsResponse Client::listJobRuns(const string &workspaceId, const ListJobRunsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listJobRunsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Lists Kyuubi Gateways.
 *
 * @param request ListKyuubiServicesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListKyuubiServicesResponse
 */
ListKyuubiServicesResponse Client::listKyuubiServicesWithOptions(const string &workspaceId, const ListKyuubiServicesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasToken()) {
    query["token"] = request.getToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListKyuubiServices"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/kyuubi/" , Darabonba::Encode::Encoder::percentEncode(workspaceId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListKyuubiServicesResponse>();
}

/**
 * @summary Lists Kyuubi Gateways.
 *
 * @param request ListKyuubiServicesRequest
 * @return ListKyuubiServicesResponse
 */
ListKyuubiServicesResponse Client::listKyuubiServices(const string &workspaceId, const ListKyuubiServicesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listKyuubiServicesWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Retrieves a list of Spark applications submitted by Kyuubi.
 *
 * @param tmpReq ListKyuubiSparkApplicationsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListKyuubiSparkApplicationsResponse
 */
ListKyuubiSparkApplicationsResponse Client::listKyuubiSparkApplicationsWithOptions(const string &workspaceId, const string &kyuubiServiceId, const ListKyuubiSparkApplicationsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListKyuubiSparkApplicationsShrinkRequest request = ListKyuubiSparkApplicationsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEndTime()) {
    request.setEndTimeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEndTime(), "endTime", "json"));
  }

  if (!!tmpReq.hasOrderBy()) {
    request.setOrderByShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOrderBy(), "orderBy", "json"));
  }

  if (!!tmpReq.hasStartTime()) {
    request.setStartTimeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStartTime(), "startTime", "json"));
  }

  json query = {};
  if (!!request.hasApplicationId()) {
    query["applicationId"] = request.getApplicationId();
  }

  if (!!request.hasApplicationName()) {
    query["applicationName"] = request.getApplicationName();
  }

  if (!!request.hasEndTimeShrink()) {
    query["endTime"] = request.getEndTimeShrink();
  }

  if (!!request.hasLatestSqlStatementStatuses()) {
    query["latestSqlStatementStatuses"] = request.getLatestSqlStatementStatuses();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasMinDuration()) {
    query["minDuration"] = request.getMinDuration();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderByShrink()) {
    query["orderBy"] = request.getOrderByShrink();
  }

  if (!!request.hasResourceQueueId()) {
    query["resourceQueueId"] = request.getResourceQueueId();
  }

  if (!!request.hasSort()) {
    query["sort"] = request.getSort();
  }

  if (!!request.hasStartTimeShrink()) {
    query["startTime"] = request.getStartTimeShrink();
  }

  if (!!request.hasStates()) {
    query["states"] = request.getStates();
  }

  if (!!request.hasUserName()) {
    query["userName"] = request.getUserName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListKyuubiSparkApplications"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/kyuubi/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/" , Darabonba::Encode::Encoder::percentEncode(kyuubiServiceId) , "/applications")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListKyuubiSparkApplicationsResponse>();
}

/**
 * @summary Retrieves a list of Spark applications submitted by Kyuubi.
 *
 * @param request ListKyuubiSparkApplicationsRequest
 * @return ListKyuubiSparkApplicationsResponse
 */
ListKyuubiSparkApplicationsResponse Client::listKyuubiSparkApplications(const string &workspaceId, const string &kyuubiServiceId, const ListKyuubiSparkApplicationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listKyuubiSparkApplicationsWithOptions(workspaceId, kyuubiServiceId, request, headers, runtime);
}

/**
 * @summary Lists the authentication tokens for Kyuubi Server.
 *
 * @param request ListKyuubiTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListKyuubiTokenResponse
 */
ListKyuubiTokenResponse Client::listKyuubiTokenWithOptions(const string &workspaceId, const string &kyuubiServiceId, const ListKyuubiTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListKyuubiToken"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/kyuubiService/" , Darabonba::Encode::Encoder::percentEncode(kyuubiServiceId) , "/token")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListKyuubiTokenResponse>();
}

/**
 * @summary Lists the authentication tokens for Kyuubi Server.
 *
 * @param request ListKyuubiTokenRequest
 * @return ListKyuubiTokenResponse
 */
ListKyuubiTokenResponse Client::listKyuubiToken(const string &workspaceId, const string &kyuubiServiceId, const ListKyuubiTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listKyuubiTokenWithOptions(workspaceId, kyuubiServiceId, request, headers, runtime);
}

/**
 * @summary Lists Livy gateways.
 *
 * @param request ListLivyComputeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLivyComputeResponse
 */
ListLivyComputeResponse Client::listLivyComputeWithOptions(const string &workspaceBizId, const ListLivyComputeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEnvironmentId()) {
    query["environmentId"] = request.getEnvironmentId();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListLivyCompute"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceBizId) , "/livycompute")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLivyComputeResponse>();
}

/**
 * @summary Lists Livy gateways.
 *
 * @param request ListLivyComputeRequest
 * @return ListLivyComputeResponse
 */
ListLivyComputeResponse Client::listLivyCompute(const string &workspaceBizId, const ListLivyComputeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listLivyComputeWithOptions(workspaceBizId, request, headers, runtime);
}

/**
 * @summary Retrieves the historical sessions of a Livy gateway.
 *
 * @param request ListLivyComputeSessionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLivyComputeSessionsResponse
 */
ListLivyComputeSessionsResponse Client::listLivyComputeSessionsWithOptions(const string &workspaceId, const string &livyComputeId, const ListLivyComputeSessionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNum()) {
    query["pageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListLivyComputeSessions"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/livycompute/" , Darabonba::Encode::Encoder::percentEncode(livyComputeId) , "/session")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLivyComputeSessionsResponse>();
}

/**
 * @summary Retrieves the historical sessions of a Livy gateway.
 *
 * @param request ListLivyComputeSessionsRequest
 * @return ListLivyComputeSessionsResponse
 */
ListLivyComputeSessionsResponse Client::listLivyComputeSessions(const string &workspaceId, const string &livyComputeId, const ListLivyComputeSessionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listLivyComputeSessionsWithOptions(workspaceId, livyComputeId, request, headers, runtime);
}

/**
 * @summary Lists the tokens of Livy Gateway.
 *
 * @param request ListLivyComputeTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLivyComputeTokenResponse
 */
ListLivyComputeTokenResponse Client::listLivyComputeTokenWithOptions(const string &workspaceBizId, const string &livyComputeId, const ListLivyComputeTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListLivyComputeToken"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceBizId) , "/livycompute/" , Darabonba::Encode::Encoder::percentEncode(livyComputeId) , "/token")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLivyComputeTokenResponse>();
}

/**
 * @summary Lists the tokens of Livy Gateway.
 *
 * @param request ListLivyComputeTokenRequest
 * @return ListLivyComputeTokenResponse
 */
ListLivyComputeTokenResponse Client::listLivyComputeToken(const string &workspaceBizId, const string &livyComputeId, const ListLivyComputeTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listLivyComputeTokenWithOptions(workspaceBizId, livyComputeId, request, headers, runtime);
}

/**
 * @summary Retrieves the log content.
 *
 * @param request ListLogContentsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLogContentsResponse
 */
ListLogContentsResponse Client::listLogContentsWithOptions(const string &workspaceId, const ListLogContentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFileName()) {
    query["fileName"] = request.getFileName();
  }

  if (!!request.hasLength()) {
    query["length"] = request.getLength();
  }

  if (!!request.hasOffset()) {
    query["offset"] = request.getOffset();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListLogContents"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/action/listLogContents")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLogContentsResponse>();
}

/**
 * @summary Retrieves the log content.
 *
 * @param request ListLogContentsRequest
 * @return ListLogContentsResponse
 */
ListLogContentsResponse Client::listLogContents(const string &workspaceId, const ListLogContentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listLogContentsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries the members of a workspace.
 *
 * @param request ListMembersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMembersResponse
 */
ListMembersResponse Client::listMembersWithOptions(const string &workspaceId, const ListMembersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMembers"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/auth/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/members")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMembersResponse>();
}

/**
 * @summary Queries the members of a workspace.
 *
 * @param request ListMembersRequest
 * @return ListMembersResponse
 */
ListMembersResponse Client::listMembers(const string &workspaceId, const ListMembersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMembersWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Retrieves a list of network connectivity.
 *
 * @param request ListNetworkServicesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListNetworkServicesResponse
 */
ListNetworkServicesResponse Client::listNetworkServicesWithOptions(const string &workspaceId, const ListNetworkServicesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListNetworkServices"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/networkServices")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListNetworkServicesResponse>();
}

/**
 * @summary Retrieves a list of network connectivity.
 *
 * @param request ListNetworkServicesRequest
 * @return ListNetworkServicesResponse
 */
ListNetworkServicesResponse Client::listNetworkServices(const string &workspaceId, const ListNetworkServicesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listNetworkServicesWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries the jobs with the highest CU usage in a queue.
 *
 * @param request ListQueueTopJobsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListQueueTopJobsResponse
 */
ListQueueTopJobsResponse Client::listQueueTopJobsWithOptions(const string &workspaceId, const string &queueName, const ListQueueTopJobsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasTopN()) {
    query["topN"] = request.getTopN();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListQueueTopJobs"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/queues/" , Darabonba::Encode::Encoder::percentEncode(queueName) , "/topJobs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListQueueTopJobsResponse>();
}

/**
 * @summary Queries the jobs with the highest CU usage in a queue.
 *
 * @param request ListQueueTopJobsRequest
 * @return ListQueueTopJobsResponse
 */
ListQueueTopJobsResponse Client::listQueueTopJobs(const string &workspaceId, const string &queueName, const ListQueueTopJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listQueueTopJobsWithOptions(workspaceId, queueName, request, headers, runtime);
}

/**
 * @summary Lists Ray clusters.
 *
 * @param request ListRayClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRayClusterResponse
 */
ListRayClusterResponse Client::listRayClusterWithOptions(const string &workspaceId, const ListRayClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNum()) {
    query["pageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRayCluster"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/rayCluster")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRayClusterResponse>();
}

/**
 * @summary Lists Ray clusters.
 *
 * @param request ListRayClusterRequest
 * @return ListRayClusterResponse
 */
ListRayClusterResponse Client::listRayCluster(const string &workspaceId, const ListRayClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listRayClusterWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Lists Ray job information.
 *
 * @param tmpReq ListRayJobRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRayJobResponse
 */
ListRayJobResponse Client::listRayJobWithOptions(const string &workspaceId, const ListRayJobRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListRayJobShrinkRequest request = ListRayJobShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSubmitTime()) {
    request.setSubmitTimeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSubmitTime(), "submitTime", "json"));
  }

  json query = {};
  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageNum()) {
    query["pageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSubmissionId()) {
    query["submissionId"] = request.getSubmissionId();
  }

  if (!!request.hasSubmitTimeShrink()) {
    query["submitTime"] = request.getSubmitTimeShrink();
  }

  if (!!request.hasTaskBizId()) {
    query["taskBizId"] = request.getTaskBizId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRayJob"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/rayJob")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRayJobResponse>();
}

/**
 * @summary Lists Ray job information.
 *
 * @param request ListRayJobRequest
 * @return ListRayJobResponse
 */
ListRayJobResponse Client::listRayJob(const string &workspaceId, const ListRayJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listRayJobWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Lists Ray logs.
 *
 * @param request ListRayLogsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRayLogsResponse
 */
ListRayLogsResponse Client::listRayLogsWithOptions(const string &workspaceId, const string &instanceId, const ListRayLogsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketName()) {
    query["bucketName"] = request.getBucketName();
  }

  if (!!request.hasDelimiter()) {
    query["delimiter"] = request.getDelimiter();
  }

  if (!!request.hasMarker()) {
    query["marker"] = request.getMarker();
  }

  if (!!request.hasMaxKeys()) {
    query["maxKeys"] = request.getMaxKeys();
  }

  if (!!request.hasPrefix()) {
    query["prefix"] = request.getPrefix();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRayLogs"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/ray/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/logs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRayLogsResponse>();
}

/**
 * @summary Lists Ray logs.
 *
 * @param request ListRayLogsRequest
 * @return ListRayLogsResponse
 */
ListRayLogsResponse Client::listRayLogs(const string &workspaceId, const string &instanceId, const ListRayLogsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listRayLogsWithOptions(workspaceId, instanceId, request, headers, runtime);
}

/**
 * @summary Retrieves the list of available regions.
 *
 * @param request ListRegionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRegionsResponse
 */
ListRegionsResponse Client::listRegionsWithOptions(const ListRegionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRegions"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/action/listRegions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRegionsResponse>();
}

/**
 * @summary Retrieves the list of available regions.
 *
 * @param request ListRegionsRequest
 * @return ListRegionsResponse
 */
ListRegionsResponse Client::listRegions(const ListRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listRegionsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of release versions.
 *
 * @param request ListReleaseVersionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListReleaseVersionsResponse
 */
ListReleaseVersionsResponse Client::listReleaseVersionsWithOptions(const ListReleaseVersionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasReleaseType()) {
    query["releaseType"] = request.getReleaseType();
  }

  if (!!request.hasReleaseVersion()) {
    query["releaseVersion"] = request.getReleaseVersion();
  }

  if (!!request.hasReleaseVersionStatus()) {
    query["releaseVersionStatus"] = request.getReleaseVersionStatus();
  }

  if (!!request.hasServiceFilter()) {
    query["serviceFilter"] = request.getServiceFilter();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListReleaseVersions"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/releaseVersions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListReleaseVersionsResponse>();
}

/**
 * @summary Retrieves a list of release versions.
 *
 * @param request ListReleaseVersionsRequest
 * @return ListReleaseVersionsResponse
 */
ListReleaseVersionsResponse Client::listReleaseVersions(const ListReleaseVersionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listReleaseVersionsWithOptions(request, headers, runtime);
}

/**
 * @summary Lists ciphertexts.
 *
 * @param request ListSecretValueRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSecretValueResponse
 */
ListSecretValueResponse Client::listSecretValueWithOptions(const string &workspaceId, const ListSecretValueRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSecretValue"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/secret")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSecretValueResponse>();
}

/**
 * @summary Lists ciphertexts.
 *
 * @param request ListSecretValueRequest
 * @return ListSecretValueResponse
 */
ListSecretValueResponse Client::listSecretValue(const string &workspaceId, const ListSecretValueRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSecretValueWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Retrieves a list of sessions.
 *
 * @param request ListSessionClustersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSessionClustersResponse
 */
ListSessionClustersResponse Client::listSessionClustersWithOptions(const string &workspaceId, const ListSessionClustersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKind()) {
    query["kind"] = request.getKind();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasQueueName()) {
    query["queueName"] = request.getQueueName();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasSessionClusterId()) {
    query["sessionClusterId"] = request.getSessionClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSessionClusters"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/sessionClusters")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSessionClustersResponse>();
}

/**
 * @summary Retrieves a list of sessions.
 *
 * @param request ListSessionClustersRequest
 * @return ListSessionClustersResponse
 */
ListSessionClustersResponse Client::listSessionClusters(const string &workspaceId, const ListSessionClustersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSessionClustersWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Retrieves the content of SQL statements.
 *
 * @param request ListSqlStatementContentsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSqlStatementContentsResponse
 */
ListSqlStatementContentsResponse Client::listSqlStatementContentsWithOptions(const string &workspaceId, const ListSqlStatementContentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFileName()) {
    query["fileName"] = request.getFileName();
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
    {"action" , "ListSqlStatementContents"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/action/listSqlStatementContents")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSqlStatementContentsResponse>();
}

/**
 * @summary Retrieves the content of SQL statements.
 *
 * @param request ListSqlStatementContentsRequest
 * @return ListSqlStatementContentsResponse
 */
ListSqlStatementContentsResponse Client::listSqlStatementContents(const string &workspaceId, const ListSqlStatementContentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSqlStatementContentsWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Queries tags.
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

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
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
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tags")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagResourcesResponse>();
}

/**
 * @summary Queries tags.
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
 * @summary Retrieves a list of task templates.
 *
 * @param request ListTemplateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTemplateResponse
 */
ListTemplateResponse Client::listTemplateWithOptions(const string &workspaceBizId, const ListTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTemplate"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceBizId) , "/template/listing")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTemplateResponse>();
}

/**
 * @summary Retrieves a list of task templates.
 *
 * @param request ListTemplateRequest
 * @return ListTemplateResponse
 */
ListTemplateResponse Client::listTemplate(const string &workspaceBizId, const ListTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listTemplateWithOptions(workspaceBizId, request, headers, runtime);
}

/**
 * @summary Queries the list of queues in a workspace.
 *
 * @description Queries the list of queues in a specified workspace and returns the exclusive flag and resource specifications of the queues.
 *
 * @param request ListWorkspaceQueuesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspaceQueuesResponse
 */
ListWorkspaceQueuesResponse Client::listWorkspaceQueuesWithOptions(const string &workspaceId, const ListWorkspaceQueuesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEnvironment()) {
    query["environment"] = request.getEnvironment();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkspaceQueues"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/queues")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspaceQueuesResponse>();
}

/**
 * @summary Queries the list of queues in a workspace.
 *
 * @description Queries the list of queues in a specified workspace and returns the exclusive flag and resource specifications of the queues.
 *
 * @param request ListWorkspaceQueuesRequest
 * @return ListWorkspaceQueuesResponse
 */
ListWorkspaceQueuesResponse Client::listWorkspaceQueues(const string &workspaceId, const ListWorkspaceQueuesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listWorkspaceQueuesWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Retrieves a list of workspaces.
 *
 * @param tmpReq ListWorkspacesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspacesResponse
 */
ListWorkspacesResponse Client::listWorkspacesWithOptions(const ListWorkspacesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListWorkspacesShrinkRequest request = ListWorkspacesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTag()) {
    request.setTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTag(), "tag", "json"));
  }

  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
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

  if (!!request.hasState()) {
    query["state"] = request.getState();
  }

  if (!!request.hasTagShrink()) {
    query["tag"] = request.getTagShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkspaces"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspacesResponse>();
}

/**
 * @summary Retrieves a list of workspaces.
 *
 * @param request ListWorkspacesRequest
 * @return ListWorkspacesResponse
 */
ListWorkspacesResponse Client::listWorkspaces(const ListWorkspacesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listWorkspacesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries APM Grafana panel data for Serverless Spark.
 *
 * @param tmpReq QueryApmGrafanaDataRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryApmGrafanaDataResponse
 */
QueryApmGrafanaDataResponse Client::queryApmGrafanaDataWithOptions(const QueryApmGrafanaDataRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryApmGrafanaDataShrinkRequest request = QueryApmGrafanaDataShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasQueryParams()) {
    request.setQueryParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getQueryParams(), "queryParams", "json"));
  }

  json query = {};
  if (!!request.hasComponentName()) {
    query["componentName"] = request.getComponentName();
  }

  if (!!request.hasDashboardId()) {
    query["dashboardId"] = request.getDashboardId();
  }

  if (!!request.hasEnd()) {
    query["end"] = request.getEnd();
  }

  if (!!request.hasProvider()) {
    query["provider"] = request.getProvider();
  }

  if (!!request.hasQuery()) {
    query["query"] = request.getQuery();
  }

  if (!!request.hasQueryParamsShrink()) {
    query["queryParams"] = request.getQueryParamsShrink();
  }

  if (!!request.hasQueryUrl()) {
    query["queryUrl"] = request.getQueryUrl();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasStart()) {
    query["start"] = request.getStart();
  }

  if (!!request.hasStep()) {
    query["step"] = request.getStep();
  }

  if (!!request.hasTime()) {
    query["time"] = request.getTime();
  }

  if (!!request.hasVariables()) {
    query["variables"] = request.getVariables();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryApmGrafanaData"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/apm/action/queryApmGrafanaData")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryApmGrafanaDataResponse>();
}

/**
 * @summary Queries APM Grafana panel data for Serverless Spark.
 *
 * @param request QueryApmGrafanaDataRequest
 * @return QueryApmGrafanaDataResponse
 */
QueryApmGrafanaDataResponse Client::queryApmGrafanaData(const QueryApmGrafanaDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return queryApmGrafanaDataWithOptions(request, headers, runtime);
}

/**
 * @summary Updates the token of a Livy gateway.
 *
 * @param request RefreshLivyComputeTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RefreshLivyComputeTokenResponse
 */
RefreshLivyComputeTokenResponse Client::refreshLivyComputeTokenWithOptions(const string &workspaceBizId, const string &livyComputeId, const string &tokenId, const RefreshLivyComputeTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasAutoExpireConfiguration()) {
    body["autoExpireConfiguration"] = request.getAutoExpireConfiguration();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasToken()) {
    body["token"] = request.getToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RefreshLivyComputeToken"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceBizId) , "/livycompute/" , Darabonba::Encode::Encoder::percentEncode(livyComputeId) , "/token/" , Darabonba::Encode::Encoder::percentEncode(tokenId))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RefreshLivyComputeTokenResponse>();
}

/**
 * @summary Updates the token of a Livy gateway.
 *
 * @param request RefreshLivyComputeTokenRequest
 * @return RefreshLivyComputeTokenResponse
 */
RefreshLivyComputeTokenResponse Client::refreshLivyComputeToken(const string &workspaceBizId, const string &livyComputeId, const string &tokenId, const RefreshLivyComputeTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return refreshLivyComputeTokenWithOptions(workspaceBizId, livyComputeId, tokenId, request, headers, runtime);
}

/**
 * @summary Deletes a user.
 *
 * @param request RemoveMemberRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveMemberResponse
 */
RemoveMemberResponse Client::removeMemberWithOptions(const RemoveMemberRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMemberArn()) {
    query["memberArn"] = request.getMemberArn();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveMember"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/auth/member")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveMemberResponse>();
}

/**
 * @summary Deletes a user.
 *
 * @param request RemoveMemberRequest
 * @return RemoveMemberResponse
 */
RemoveMemberResponse Client::removeMember(const RemoveMemberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return removeMemberWithOptions(request, headers, runtime);
}

/**
 * @summary Revokes a list of roles from a user.
 *
 * @param request RevokeRoleFromUsersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RevokeRoleFromUsersResponse
 */
RevokeRoleFromUsersResponse Client::revokeRoleFromUsersWithOptions(const RevokeRoleFromUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasRoleArn()) {
    body["roleArn"] = request.getRoleArn();
  }

  if (!!request.hasUserArns()) {
    body["userArns"] = request.getUserArns();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RevokeRoleFromUsers"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/auth/roles/revoke")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RevokeRoleFromUsersResponse>();
}

/**
 * @summary Revokes a list of roles from a user.
 *
 * @param request RevokeRoleFromUsersRequest
 * @return RevokeRoleFromUsersResponse
 */
RevokeRoleFromUsersResponse Client::revokeRoleFromUsers(const RevokeRoleFromUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return revokeRoleFromUsersWithOptions(request, headers, runtime);
}

/**
 * @summary Starts a cache cluster.
 *
 * @param request StartCacheClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartCacheClusterResponse
 */
StartCacheClusterResponse Client::startCacheClusterWithOptions(const string &cacheClusterId, const StartCacheClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartCacheCluster"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/cache/" , Darabonba::Encode::Encoder::percentEncode(cacheClusterId) , "/start")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartCacheClusterResponse>();
}

/**
 * @summary Starts a cache cluster.
 *
 * @param request StartCacheClusterRequest
 * @return StartCacheClusterResponse
 */
StartCacheClusterResponse Client::startCacheCluster(const string &cacheClusterId, const StartCacheClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return startCacheClusterWithOptions(cacheClusterId, request, headers, runtime);
}

/**
 * @summary Starts a Spark job.
 *
 * @param request StartJobRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartJobRunResponse
 */
StartJobRunResponse Client::startJobRunWithOptions(const string &workspaceId, const StartJobRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasClientToken()) {
    body["clientToken"] = request.getClientToken();
  }

  if (!!request.hasCodeType()) {
    body["codeType"] = request.getCodeType();
  }

  if (!!request.hasConfigurationOverrides()) {
    body["configurationOverrides"] = request.getConfigurationOverrides();
  }

  if (!!request.hasDisplayReleaseVersion()) {
    body["displayReleaseVersion"] = request.getDisplayReleaseVersion();
  }

  if (!!request.hasExecutionTimeoutSeconds()) {
    body["executionTimeoutSeconds"] = request.getExecutionTimeoutSeconds();
  }

  if (!!request.hasFusion()) {
    body["fusion"] = request.getFusion();
  }

  if (!!request.hasJobDriver()) {
    body["jobDriver"] = request.getJobDriver();
  }

  if (!!request.hasJobId()) {
    body["jobId"] = request.getJobId();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasReleaseVersion()) {
    body["releaseVersion"] = request.getReleaseVersion();
  }

  if (!!request.hasResourceQueueId()) {
    body["resourceQueueId"] = request.getResourceQueueId();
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
    {"action" , "StartJobRun"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/jobRuns")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartJobRunResponse>();
}

/**
 * @summary Starts a Spark job.
 *
 * @param request StartJobRunRequest
 * @return StartJobRunResponse
 */
StartJobRunResponse Client::startJobRun(const string &workspaceId, const StartJobRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return startJobRunWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Starts Kyuubi Gateway.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartKyuubiServiceResponse
 */
StartKyuubiServiceResponse Client::startKyuubiServiceWithOptions(const string &workspaceId, const string &kyuubiServiceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartKyuubiService"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/kyuubi/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/" , Darabonba::Encode::Encoder::percentEncode(kyuubiServiceId) , "/start")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartKyuubiServiceResponse>();
}

/**
 * @summary Starts Kyuubi Gateway.
 *
 * @return StartKyuubiServiceResponse
 */
StartKyuubiServiceResponse Client::startKyuubiService(const string &workspaceId, const string &kyuubiServiceId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return startKyuubiServiceWithOptions(workspaceId, kyuubiServiceId, headers, runtime);
}

/**
 * @summary Starts Livy Gateway.
 *
 * @param request StartLivyComputeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartLivyComputeResponse
 */
StartLivyComputeResponse Client::startLivyComputeWithOptions(const string &workspaceBizId, const string &livyComputeId, const StartLivyComputeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartLivyCompute"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceBizId) , "/livycompute/" , Darabonba::Encode::Encoder::percentEncode(livyComputeId) , "/start")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartLivyComputeResponse>();
}

/**
 * @summary Starts Livy Gateway.
 *
 * @param request StartLivyComputeRequest
 * @return StartLivyComputeResponse
 */
StartLivyComputeResponse Client::startLivyCompute(const string &workspaceBizId, const string &livyComputeId, const StartLivyComputeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return startLivyComputeWithOptions(workspaceBizId, livyComputeId, request, headers, runtime);
}

/**
 * @summary Manually runs a workflow.
 *
 * @param request StartProcessInstanceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartProcessInstanceResponse
 */
StartProcessInstanceResponse Client::startProcessInstanceWithOptions(const string &bizId, const StartProcessInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAction()) {
    query["action"] = request.getAction();
  }

  if (!!request.hasComments()) {
    query["comments"] = request.getComments();
  }

  if (!!request.hasEmail()) {
    query["email"] = request.getEmail();
  }

  if (!!request.hasExpectedParallelismNumber()) {
    query["expectedParallelismNumber"] = request.getExpectedParallelismNumber();
  }

  if (!!request.hasInterval()) {
    query["interval"] = request.getInterval();
  }

  if (!!request.hasIsProd()) {
    query["isProd"] = request.getIsProd();
  }

  if (!!request.hasProcessDefinitionCode()) {
    query["processDefinitionCode"] = request.getProcessDefinitionCode();
  }

  if (!!request.hasProductNamespace()) {
    query["productNamespace"] = request.getProductNamespace();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasRunMode()) {
    query["runMode"] = request.getRunMode();
  }

  if (!!request.hasRuntimeQueue()) {
    query["runtimeQueue"] = request.getRuntimeQueue();
  }

  if (!!request.hasVersionHashCode()) {
    query["versionHashCode"] = request.getVersionHashCode();
  }

  if (!!request.hasVersionNumber()) {
    query["versionNumber"] = request.getVersionNumber();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartProcessInstance"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/dolphinscheduler/projects/" , Darabonba::Encode::Encoder::percentEncode(bizId) , "/executors/start-process-instance")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartProcessInstanceResponse>();
}

/**
 * @summary Manually runs a workflow.
 *
 * @param request StartProcessInstanceRequest
 * @return StartProcessInstanceResponse
 */
StartProcessInstanceResponse Client::startProcessInstance(const string &bizId, const StartProcessInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return startProcessInstanceWithOptions(bizId, request, headers, runtime);
}

/**
 * @summary Starts a Ray cluster.
 *
 * @param request StartRayClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartRayClusterResponse
 */
StartRayClusterResponse Client::startRayClusterWithOptions(const string &workspaceId, const string &clusterId, const StartRayClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientToken()) {
    body["clientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "StartRayCluster"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/rayCluster/" , Darabonba::Encode::Encoder::percentEncode(clusterId) , "/start")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartRayClusterResponse>();
}

/**
 * @summary Starts a Ray cluster.
 *
 * @param request StartRayClusterRequest
 * @return StartRayClusterResponse
 */
StartRayClusterResponse Client::startRayCluster(const string &workspaceId, const string &clusterId, const StartRayClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return startRayClusterWithOptions(workspaceId, clusterId, request, headers, runtime);
}

/**
 * @summary Starts a session cluster.
 *
 * @param request StartSessionClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartSessionClusterResponse
 */
StartSessionClusterResponse Client::startSessionClusterWithOptions(const string &workspaceId, const StartSessionClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasQueueName()) {
    body["queueName"] = request.getQueueName();
  }

  if (!!request.hasSessionClusterId()) {
    body["sessionClusterId"] = request.getSessionClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "StartSessionCluster"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/sessionClusters/action/startSessionCluster")},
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
 * @param request StartSessionClusterRequest
 * @return StartSessionClusterResponse
 */
StartSessionClusterResponse Client::startSessionCluster(const string &workspaceId, const StartSessionClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return startSessionClusterWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Stops a cache cluster.
 *
 * @param request StopCacheClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopCacheClusterResponse
 */
StopCacheClusterResponse Client::stopCacheClusterWithOptions(const string &cacheClusterId, const StopCacheClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopCacheCluster"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/cache/" , Darabonba::Encode::Encoder::percentEncode(cacheClusterId) , "/stop")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopCacheClusterResponse>();
}

/**
 * @summary Stops a cache cluster.
 *
 * @param request StopCacheClusterRequest
 * @return StopCacheClusterResponse
 */
StopCacheClusterResponse Client::stopCacheCluster(const string &cacheClusterId, const StopCacheClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return stopCacheClusterWithOptions(cacheClusterId, request, headers, runtime);
}

/**
 * @summary Stops Kyuubi Gateway.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopKyuubiServiceResponse
 */
StopKyuubiServiceResponse Client::stopKyuubiServiceWithOptions(const string &workspaceId, const string &kyuubiServiceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopKyuubiService"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/kyuubi/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/" , Darabonba::Encode::Encoder::percentEncode(kyuubiServiceId) , "/stop")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopKyuubiServiceResponse>();
}

/**
 * @summary Stops Kyuubi Gateway.
 *
 * @return StopKyuubiServiceResponse
 */
StopKyuubiServiceResponse Client::stopKyuubiService(const string &workspaceId, const string &kyuubiServiceId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return stopKyuubiServiceWithOptions(workspaceId, kyuubiServiceId, headers, runtime);
}

/**
 * @summary Stops the Livy Gateway.
 *
 * @param request StopLivyComputeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopLivyComputeResponse
 */
StopLivyComputeResponse Client::stopLivyComputeWithOptions(const string &workspaceBizId, const string &livyComputeId, const StopLivyComputeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopLivyCompute"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceBizId) , "/livycompute/" , Darabonba::Encode::Encoder::percentEncode(livyComputeId) , "/stop")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopLivyComputeResponse>();
}

/**
 * @summary Stops the Livy Gateway.
 *
 * @param request StopLivyComputeRequest
 * @return StopLivyComputeResponse
 */
StopLivyComputeResponse Client::stopLivyCompute(const string &workspaceBizId, const string &livyComputeId, const StopLivyComputeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return stopLivyComputeWithOptions(workspaceBizId, livyComputeId, request, headers, runtime);
}

/**
 * @summary Stops a Ray cluster.
 *
 * @param request StopRayClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopRayClusterResponse
 */
StopRayClusterResponse Client::stopRayClusterWithOptions(const string &workspaceId, const string &clusterId, const StopRayClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInstanceId()) {
    body["instanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "StopRayCluster"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/rayCluster/" , Darabonba::Encode::Encoder::percentEncode(clusterId) , "/stop")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopRayClusterResponse>();
}

/**
 * @summary Stops a Ray cluster.
 *
 * @param request StopRayClusterRequest
 * @return StopRayClusterResponse
 */
StopRayClusterResponse Client::stopRayCluster(const string &workspaceId, const string &clusterId, const StopRayClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return stopRayClusterWithOptions(workspaceId, clusterId, request, headers, runtime);
}

/**
 * @summary Stops a session cluster.
 *
 * @param request StopSessionClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopSessionClusterResponse
 */
StopSessionClusterResponse Client::stopSessionClusterWithOptions(const string &workspaceId, const StopSessionClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasQueueName()) {
    body["queueName"] = request.getQueueName();
  }

  if (!!request.hasSessionClusterId()) {
    body["sessionClusterId"] = request.getSessionClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "StopSessionCluster"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/sessionClusters/action/stopSessionCluster")},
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
 * @param request StopSessionClusterRequest
 * @return StopSessionClusterResponse
 */
StopSessionClusterResponse Client::stopSessionCluster(const string &workspaceId, const StopSessionClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return stopSessionClusterWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Submits a Ray job.
 *
 * @param request SubmitRayJobRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitRayJobResponse
 */
SubmitRayJobResponse Client::submitRayJobWithOptions(const string &workspaceId, const SubmitRayJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasActiveDeadlineSeconds()) {
    body["activeDeadlineSeconds"] = request.getActiveDeadlineSeconds();
  }

  if (!!request.hasClusterId()) {
    body["clusterId"] = request.getClusterId();
  }

  if (!!request.hasDisplayReleaseVersion()) {
    body["displayReleaseVersion"] = request.getDisplayReleaseVersion();
  }

  if (!!request.hasEntrypoint()) {
    body["entrypoint"] = request.getEntrypoint();
  }

  if (!!request.hasEntrypointMemory()) {
    body["entrypointMemory"] = request.getEntrypointMemory();
  }

  if (!!request.hasEntrypointNumCpus()) {
    body["entrypointNumCpus"] = request.getEntrypointNumCpus();
  }

  if (!!request.hasEntrypointNumGpus()) {
    body["entrypointNumGpus"] = request.getEntrypointNumGpus();
  }

  if (!!request.hasEntrypointResources()) {
    body["entrypointResources"] = request.getEntrypointResources();
  }

  if (!!request.hasExtraParam()) {
    body["extraParam"] = request.getExtraParam();
  }

  if (!!request.hasHeadSpec()) {
    body["headSpec"] = request.getHeadSpec();
  }

  if (!!request.hasMetadataJson()) {
    body["metadataJson"] = request.getMetadataJson();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasNetworkServiceName()) {
    body["networkServiceName"] = request.getNetworkServiceName();
  }

  if (!!request.hasRuntimeEnvJson()) {
    body["runtimeEnvJson"] = request.getRuntimeEnvJson();
  }

  if (!!request.hasShutdownAfterJobFinishes()) {
    body["shutdownAfterJobFinishes"] = request.getShutdownAfterJobFinishes();
  }

  if (!!request.hasSubmissionMode()) {
    body["submissionMode"] = request.getSubmissionMode();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  if (!!request.hasTtlSecondsAfterFinished()) {
    body["ttlSecondsAfterFinished"] = request.getTtlSecondsAfterFinished();
  }

  if (!!request.hasVolumeIds()) {
    body["volumeIds"] = request.getVolumeIds();
  }

  if (!!request.hasWorkerSpec()) {
    body["workerSpec"] = request.getWorkerSpec();
  }

  if (!!request.hasWorkingDir()) {
    body["workingDir"] = request.getWorkingDir();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SubmitRayJob"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/rayJob")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitRayJobResponse>();
}

/**
 * @summary Submits a Ray job.
 *
 * @param request SubmitRayJobRequest
 * @return SubmitRayJobResponse
 */
SubmitRayJobResponse Client::submitRayJob(const string &workspaceId, const SubmitRayJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return submitRayJobWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Tags resources.
 *
 * @param request TagResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["regionId"] = request.getRegionId();
  }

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
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tags")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TagResourcesResponse>();
}

/**
 * @summary Tags resources.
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
 * @summary Terminates an SQL query task.
 *
 * @param request TerminateSqlStatementRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TerminateSqlStatementResponse
 */
TerminateSqlStatementResponse Client::terminateSqlStatementWithOptions(const string &workspaceId, const string &statementId, const TerminateSqlStatementRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TerminateSqlStatement"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/statement/" , Darabonba::Encode::Encoder::percentEncode(statementId) , "/terminate")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TerminateSqlStatementResponse>();
}

/**
 * @summary Terminates an SQL query task.
 *
 * @param request TerminateSqlStatementRequest
 * @return TerminateSqlStatementResponse
 */
TerminateSqlStatementResponse Client::terminateSqlStatement(const string &workspaceId, const string &statementId, const TerminateSqlStatementRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return terminateSqlStatementWithOptions(workspaceId, statementId, request, headers, runtime);
}

/**
 * @summary Deletes tags.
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

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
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
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tags")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UntagResourcesResponse>();
}

/**
 * @summary Deletes tags.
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
 * @summary Updates Kyuubi Gateway.
 *
 * @param request UpdateKyuubiServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateKyuubiServiceResponse
 */
UpdateKyuubiServiceResponse Client::updateKyuubiServiceWithOptions(const string &workspaceId, const string &kyuubiServiceId, const UpdateKyuubiServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasComputeInstance()) {
    body["computeInstance"] = request.getComputeInstance();
  }

  if (!!request.hasExpectedReplica()) {
    body["expectedReplica"] = request.getExpectedReplica();
  }

  if (!!request.hasKyuubiConfigs()) {
    body["kyuubiConfigs"] = request.getKyuubiConfigs();
  }

  if (!!request.hasKyuubiReleaseVersion()) {
    body["kyuubiReleaseVersion"] = request.getKyuubiReleaseVersion();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasPublicEndpointEnabled()) {
    body["publicEndpointEnabled"] = request.getPublicEndpointEnabled();
  }

  if (!!request.hasQueue()) {
    body["queue"] = request.getQueue();
  }

  if (!!request.hasRefresh()) {
    body["refresh"] = request.getRefresh();
  }

  if (!!request.hasReleaseVersion()) {
    body["releaseVersion"] = request.getReleaseVersion();
  }

  if (!!request.hasReplica()) {
    body["replica"] = request.getReplica();
  }

  if (!!request.hasRestart()) {
    body["restart"] = request.getRestart();
  }

  if (!!request.hasScale()) {
    body["scale"] = request.getScale();
  }

  if (!!request.hasSparkConfigs()) {
    body["sparkConfigs"] = request.getSparkConfigs();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateKyuubiService"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/kyuubi/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/" , Darabonba::Encode::Encoder::percentEncode(kyuubiServiceId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateKyuubiServiceResponse>();
}

/**
 * @summary Updates Kyuubi Gateway.
 *
 * @param request UpdateKyuubiServiceRequest
 * @return UpdateKyuubiServiceResponse
 */
UpdateKyuubiServiceResponse Client::updateKyuubiService(const string &workspaceId, const string &kyuubiServiceId, const UpdateKyuubiServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateKyuubiServiceWithOptions(workspaceId, kyuubiServiceId, request, headers, runtime);
}

/**
 * @summary Updates the authentication token for Kyuubi Gateway.
 *
 * @param request UpdateKyuubiTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateKyuubiTokenResponse
 */
UpdateKyuubiTokenResponse Client::updateKyuubiTokenWithOptions(const string &workspaceId, const string &kyuubiServiceId, const string &tokenId, const UpdateKyuubiTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasAutoExpireConfiguration()) {
    body["autoExpireConfiguration"] = request.getAutoExpireConfiguration();
  }

  if (!!request.hasMemberArns()) {
    body["memberArns"] = request.getMemberArns();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasSparkRole()) {
    body["sparkRole"] = request.getSparkRole();
  }

  if (!!request.hasToken()) {
    body["token"] = request.getToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateKyuubiToken"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/kyuubiService/" , Darabonba::Encode::Encoder::percentEncode(kyuubiServiceId) , "/token/" , Darabonba::Encode::Encoder::percentEncode(tokenId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateKyuubiTokenResponse>();
}

/**
 * @summary Updates the authentication token for Kyuubi Gateway.
 *
 * @param request UpdateKyuubiTokenRequest
 * @return UpdateKyuubiTokenResponse
 */
UpdateKyuubiTokenResponse Client::updateKyuubiToken(const string &workspaceId, const string &kyuubiServiceId, const string &tokenId, const UpdateKyuubiTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateKyuubiTokenWithOptions(workspaceId, kyuubiServiceId, tokenId, request, headers, runtime);
}

/**
 * @summary Updates a Livy gateway.
 *
 * @param request UpdateLivyComputeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateLivyComputeResponse
 */
UpdateLivyComputeResponse Client::updateLivyComputeWithOptions(const string &workspaceBizId, const string &livyComputeId, const UpdateLivyComputeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasAuthType()) {
    body["authType"] = request.getAuthType();
  }

  if (!!request.hasAutoStartConfiguration()) {
    body["autoStartConfiguration"] = request.getAutoStartConfiguration();
  }

  if (!!request.hasAutoStopConfiguration()) {
    body["autoStopConfiguration"] = request.getAutoStopConfiguration();
  }

  if (!!request.hasCpuLimit()) {
    body["cpuLimit"] = request.getCpuLimit();
  }

  if (!!request.hasDisplayReleaseVersion()) {
    body["displayReleaseVersion"] = request.getDisplayReleaseVersion();
  }

  if (!!request.hasEnablePublic()) {
    body["enablePublic"] = request.getEnablePublic();
  }

  if (!!request.hasEnvironmentId()) {
    body["environmentId"] = request.getEnvironmentId();
  }

  if (!!request.hasFusion()) {
    body["fusion"] = request.getFusion();
  }

  if (!!request.hasLivyReleaseVersion()) {
    body["livyReleaseVersion"] = request.getLivyReleaseVersion();
  }

  if (!!request.hasLivyServerConf()) {
    body["livyServerConf"] = request.getLivyServerConf();
  }

  if (!!request.hasLivyVersion()) {
    body["livyVersion"] = request.getLivyVersion();
  }

  if (!!request.hasMemoryLimit()) {
    body["memoryLimit"] = request.getMemoryLimit();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasNetworkName()) {
    body["networkName"] = request.getNetworkName();
  }

  if (!!request.hasQueueName()) {
    body["queueName"] = request.getQueueName();
  }

  if (!!request.hasReleaseVersion()) {
    body["releaseVersion"] = request.getReleaseVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateLivyCompute"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/interactive/v1/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceBizId) , "/livycompute/" , Darabonba::Encode::Encoder::percentEncode(livyComputeId))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateLivyComputeResponse>();
}

/**
 * @summary Updates a Livy gateway.
 *
 * @param request UpdateLivyComputeRequest
 * @return UpdateLivyComputeResponse
 */
UpdateLivyComputeResponse Client::updateLivyCompute(const string &workspaceBizId, const string &livyComputeId, const UpdateLivyComputeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateLivyComputeWithOptions(workspaceBizId, livyComputeId, request, headers, runtime);
}

/**
 * @summary Updates a workflow definition and scheduling.
 *
 * @param tmpReq UpdateProcessDefinitionWithScheduleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateProcessDefinitionWithScheduleResponse
 */
UpdateProcessDefinitionWithScheduleResponse Client::updateProcessDefinitionWithScheduleWithOptions(const string &bizId, const string &code, const UpdateProcessDefinitionWithScheduleRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateProcessDefinitionWithScheduleShrinkRequest request = UpdateProcessDefinitionWithScheduleShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasGlobalParams()) {
    request.setGlobalParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGlobalParams(), "globalParams", "json"));
  }

  if (!!tmpReq.hasSchedule()) {
    request.setScheduleShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSchedule(), "schedule", "json"));
  }

  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "tags", "json"));
  }

  if (!!tmpReq.hasTaskDefinitionJson()) {
    request.setTaskDefinitionJsonShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTaskDefinitionJson(), "taskDefinitionJson", "json"));
  }

  if (!!tmpReq.hasTaskRelationJson()) {
    request.setTaskRelationJsonShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTaskRelationJson(), "taskRelationJson", "json"));
  }

  json query = {};
  if (!!request.hasAlertEmailAddress()) {
    query["alertEmailAddress"] = request.getAlertEmailAddress();
  }

  if (!!request.hasDescription()) {
    query["description"] = request.getDescription();
  }

  if (!!request.hasExecutionType()) {
    query["executionType"] = request.getExecutionType();
  }

  if (!!request.hasGlobalParamsShrink()) {
    query["globalParams"] = request.getGlobalParamsShrink();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasProductNamespace()) {
    query["productNamespace"] = request.getProductNamespace();
  }

  if (!!request.hasPublish()) {
    query["publish"] = request.getPublish();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasReleaseState()) {
    query["releaseState"] = request.getReleaseState();
  }

  if (!!request.hasResourceQueue()) {
    query["resourceQueue"] = request.getResourceQueue();
  }

  if (!!request.hasRetryTimes()) {
    query["retryTimes"] = request.getRetryTimes();
  }

  if (!!request.hasRunAs()) {
    query["runAs"] = request.getRunAs();
  }

  if (!!request.hasScheduleShrink()) {
    query["schedule"] = request.getScheduleShrink();
  }

  if (!!request.hasTagsShrink()) {
    query["tags"] = request.getTagsShrink();
  }

  if (!!request.hasTaskDefinitionJsonShrink()) {
    query["taskDefinitionJson"] = request.getTaskDefinitionJsonShrink();
  }

  if (!!request.hasTaskParallelism()) {
    query["taskParallelism"] = request.getTaskParallelism();
  }

  if (!!request.hasTaskRelationJsonShrink()) {
    query["taskRelationJson"] = request.getTaskRelationJsonShrink();
  }

  if (!!request.hasTimeout()) {
    query["timeout"] = request.getTimeout();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateProcessDefinitionWithSchedule"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/dolphinscheduler/projects/" , Darabonba::Encode::Encoder::percentEncode(bizId) , "/process-definition/" , Darabonba::Encode::Encoder::percentEncode(code))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateProcessDefinitionWithScheduleResponse>();
}

/**
 * @summary Updates a workflow definition and scheduling.
 *
 * @param request UpdateProcessDefinitionWithScheduleRequest
 * @return UpdateProcessDefinitionWithScheduleResponse
 */
UpdateProcessDefinitionWithScheduleResponse Client::updateProcessDefinitionWithSchedule(const string &bizId, const string &code, const UpdateProcessDefinitionWithScheduleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateProcessDefinitionWithScheduleWithOptions(bizId, code, request, headers, runtime);
}

/**
 * @summary Updates a Ray cluster.
 *
 * @param request UpdateRayClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateRayClusterResponse
 */
UpdateRayClusterResponse Client::updateRayClusterWithOptions(const string &workspaceId, const string &clusterId, const UpdateRayClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayReleaseVersion()) {
    body["displayReleaseVersion"] = request.getDisplayReleaseVersion();
  }

  if (!!request.hasEnableMetricsUpload()) {
    body["enableMetricsUpload"] = request.getEnableMetricsUpload();
  }

  if (!!request.hasExtraParam()) {
    body["extraParam"] = request.getExtraParam();
  }

  if (!!request.hasHeadSpec()) {
    body["headSpec"] = request.getHeadSpec();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasNetworkServiceName()) {
    body["networkServiceName"] = request.getNetworkServiceName();
  }

  if (!!request.hasSlsLogStore()) {
    body["slsLogStore"] = request.getSlsLogStore();
  }

  if (!!request.hasSlsProject()) {
    body["slsProject"] = request.getSlsProject();
  }

  if (!!request.hasVolumeIds()) {
    body["volumeIds"] = request.getVolumeIds();
  }

  if (!!request.hasWorkerSpec()) {
    body["workerSpec"] = request.getWorkerSpec();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateRayCluster"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/rayCluster/" , Darabonba::Encode::Encoder::percentEncode(clusterId))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateRayClusterResponse>();
}

/**
 * @summary Updates a Ray cluster.
 *
 * @param request UpdateRayClusterRequest
 * @return UpdateRayClusterResponse
 */
UpdateRayClusterResponse Client::updateRayCluster(const string &workspaceId, const string &clusterId, const UpdateRayClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateRayClusterWithOptions(workspaceId, clusterId, request, headers, runtime);
}

/**
 * @summary Updates the attributes of a workspace.
 *
 * @param request UpdateWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateWorkspaceResponse
 */
UpdateWorkspaceResponse Client::updateWorkspaceWithOptions(const UpdateWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasCu()) {
    body["cu"] = request.getCu();
  }

  if (!!request.hasGpu()) {
    body["gpu"] = request.getGpu();
  }

  if (!!request.hasGpuSpec()) {
    body["gpuSpec"] = request.getGpuSpec();
  }

  if (!!request.hasGpuSubscription()) {
    body["gpuSubscription"] = request.getGpuSubscription();
  }

  if (!!request.hasIpWhiteList()) {
    body["ipWhiteList"] = request.getIpWhiteList();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSubscription()) {
    body["subscription"] = request.getSubscription();
  }

  if (!!request.hasWorkspaceId()) {
    body["workspaceId"] = request.getWorkspaceId();
  }

  if (!!request.hasWorkspaceName()) {
    body["workspaceName"] = request.getWorkspaceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateWorkspace"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/update")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateWorkspaceResponse>();
}

/**
 * @summary Updates the attributes of a workspace.
 *
 * @param request UpdateWorkspaceRequest
 * @return UpdateWorkspaceResponse
 */
UpdateWorkspaceResponse Client::updateWorkspace(const UpdateWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateWorkspaceWithOptions(request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace EmrServerlessSpark20230808