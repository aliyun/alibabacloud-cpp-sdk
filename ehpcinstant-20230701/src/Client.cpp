#include <darabonba/Core.hpp>
#include <alibabacloud/EhpcInstant20230701.hpp>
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
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::EhpcInstant20230701::Models;
namespace AlibabaCloud
{
namespace EhpcInstant20230701
{

AlibabaCloud::EhpcInstant20230701::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "EhpcInstant";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("ehpcinstant", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Adds a custom image.
 *
 * @param tmpReq AddImageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddImageResponse
 */
AddImageResponse Client::addImageWithOptions(const AddImageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  AddImageShrinkRequest request = AddImageShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasContainerImageSpec()) {
    request.setContainerImageSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getContainerImageSpec(), "ContainerImageSpec", "json"));
  }

  if (!!tmpReq.hasVMImageSpec()) {
    request.setVMImageSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getVMImageSpec(), "VMImageSpec", "json"));
  }

  json query = {};
  if (!!request.hasContainerImageSpecShrink()) {
    query["ContainerImageSpec"] = request.getContainerImageSpecShrink();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasImageType()) {
    query["ImageType"] = request.getImageType();
  }

  if (!!request.hasImageVersion()) {
    query["ImageVersion"] = request.getImageVersion();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasVMImageSpecShrink()) {
    query["VMImageSpec"] = request.getVMImageSpecShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddImage"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddImageResponse>();
}

/**
 * @summary Adds a custom image.
 *
 * @param request AddImageRequest
 * @return AddImageResponse
 */
AddImageResponse Client::addImage(const AddImageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addImageWithOptions(request, runtime);
}

/**
 * @summary Creates an execution plan for Elastic High Performance Computing (E-HPC).
 *
 * @description **Make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/help/en/e-hpc/e-hpc-instant/product-overview/billing-overview) of E-HPC Instant before you call this operation.**
 *
 * @param tmpReq CreateActionPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateActionPlanResponse
 */
CreateActionPlanResponse Client::createActionPlanWithOptions(const CreateActionPlanRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateActionPlanShrinkRequest request = CreateActionPlanShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasRegions()) {
    request.setRegionsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRegions(), "Regions", "json"));
  }

  if (!!tmpReq.hasResources()) {
    request.setResourcesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResources(), "Resources", "json"));
  }

  json query = {};
  if (!!request.hasActionPlanName()) {
    query["ActionPlanName"] = request.getActionPlanName();
  }

  if (!!request.hasAllocationSpec()) {
    query["AllocationSpec"] = request.getAllocationSpec();
  }

  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasDesiredCapacity()) {
    query["DesiredCapacity"] = request.getDesiredCapacity();
  }

  if (!!request.hasIntervalMinutes()) {
    query["IntervalMinutes"] = request.getIntervalMinutes();
  }

  if (!!request.hasLevel()) {
    query["Level"] = request.getLevel();
  }

  if (!!request.hasPrologScript()) {
    query["PrologScript"] = request.getPrologScript();
  }

  if (!!request.hasRegionsShrink()) {
    query["Regions"] = request.getRegionsShrink();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasResourcesShrink()) {
    query["Resources"] = request.getResourcesShrink();
  }

  if (!!request.hasScript()) {
    query["Script"] = request.getScript();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateActionPlan"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateActionPlanResponse>();
}

/**
 * @summary Creates an execution plan for Elastic High Performance Computing (E-HPC).
 *
 * @description **Make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/help/en/e-hpc/e-hpc-instant/product-overview/billing-overview) of E-HPC Instant before you call this operation.**
 *
 * @param request CreateActionPlanRequest
 * @return CreateActionPlanResponse
 */
CreateActionPlanResponse Client::createActionPlan(const CreateActionPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createActionPlanWithOptions(request, runtime);
}

/**
 * @summary Creates a firewall policy.
 *
 * @param tmpReq CreateFirewallPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateFirewallPolicyResponse
 */
CreateFirewallPolicyResponse Client::createFirewallPolicyWithOptions(const CreateFirewallPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateFirewallPolicyShrinkRequest request = CreateFirewallPolicyShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFirewallRules()) {
    request.setFirewallRulesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFirewallRules(), "FirewallRules", "json"));
  }

  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasFirewallRulesShrink()) {
    query["FirewallRules"] = request.getFirewallRulesShrink();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateFirewallPolicy"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateFirewallPolicyResponse>();
}

/**
 * @summary Creates a firewall policy.
 *
 * @param request CreateFirewallPolicyRequest
 * @return CreateFirewallPolicyResponse
 */
CreateFirewallPolicyResponse Client::createFirewallPolicy(const CreateFirewallPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createFirewallPolicyWithOptions(request, runtime);
}

/**
 * @summary Creates an E-HPC Instant job.
 *
 * @param tmpReq CreateJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateJobResponse
 */
CreateJobResponse Client::createJobWithOptions(const CreateJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateJobShrinkRequest request = CreateJobShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDependencyPolicy()) {
    request.setDependencyPolicyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDependencyPolicy(), "DependencyPolicy", "json"));
  }

  if (!!tmpReq.hasDeploymentPolicy()) {
    request.setDeploymentPolicyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDeploymentPolicy(), "DeploymentPolicy", "json"));
  }

  if (!!tmpReq.hasSecurityPolicy()) {
    request.setSecurityPolicyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSecurityPolicy(), "SecurityPolicy", "json"));
  }

  if (!!tmpReq.hasTasks()) {
    request.setTasksShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTasks(), "Tasks", "json"));
  }

  json query = {};
  if (!!request.hasDependencyPolicyShrink()) {
    query["DependencyPolicy"] = request.getDependencyPolicyShrink();
  }

  if (!!request.hasDeploymentPolicyShrink()) {
    query["DeploymentPolicy"] = request.getDeploymentPolicyShrink();
  }

  if (!!request.hasJobDescription()) {
    query["JobDescription"] = request.getJobDescription();
  }

  if (!!request.hasJobName()) {
    query["JobName"] = request.getJobName();
  }

  if (!!request.hasJobScheduler()) {
    query["JobScheduler"] = request.getJobScheduler();
  }

  if (!!request.hasJobTemplateId()) {
    query["JobTemplateId"] = request.getJobTemplateId();
  }

  if (!!request.hasSecurityPolicyShrink()) {
    query["SecurityPolicy"] = request.getSecurityPolicyShrink();
  }

  if (!!request.hasTasksShrink()) {
    query["Tasks"] = request.getTasksShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateJob"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateJobResponse>();
}

/**
 * @summary Creates an E-HPC Instant job.
 *
 * @param request CreateJobRequest
 * @return CreateJobResponse
 */
CreateJobResponse Client::createJob(const CreateJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createJobWithOptions(request, runtime);
}

/**
 * @summary Creates a job template.
 *
 * @param tmpReq CreateJobTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateJobTemplateResponse
 */
CreateJobTemplateResponse Client::createJobTemplateWithOptions(const CreateJobTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateJobTemplateShrinkRequest request = CreateJobTemplateShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasJobTemplateConfig()) {
    request.setJobTemplateConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getJobTemplateConfig(), "JobTemplateConfig", "json"));
  }

  json query = {};
  if (!!request.hasJobTemplateConfigShrink()) {
    query["JobTemplateConfig"] = request.getJobTemplateConfigShrink();
  }

  if (!!request.hasJobTemplateDescription()) {
    query["JobTemplateDescription"] = request.getJobTemplateDescription();
  }

  if (!!request.hasJobTemplateName()) {
    query["JobTemplateName"] = request.getJobTemplateName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateJobTemplate"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateJobTemplateResponse>();
}

/**
 * @summary Creates a job template.
 *
 * @param request CreateJobTemplateRequest
 * @return CreateJobTemplateResponse
 */
CreateJobTemplateResponse Client::createJobTemplate(const CreateJobTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createJobTemplateWithOptions(request, runtime);
}

/**
 * @summary Creates a resource pool.
 *
 * @param tmpReq CreatePoolRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePoolResponse
 */
CreatePoolResponse Client::createPoolWithOptions(const CreatePoolRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreatePoolShrinkRequest request = CreatePoolShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceLimits()) {
    request.setResourceLimitsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceLimits(), "ResourceLimits", "json"));
  }

  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "Tags", "json"));
  }

  json query = {};
  if (!!request.hasPoolName()) {
    query["PoolName"] = request.getPoolName();
  }

  if (!!request.hasPriority()) {
    query["Priority"] = request.getPriority();
  }

  if (!!request.hasResourceLimitsShrink()) {
    query["ResourceLimits"] = request.getResourceLimitsShrink();
  }

  if (!!request.hasSchedulingPolicyId()) {
    query["SchedulingPolicyId"] = request.getSchedulingPolicyId();
  }

  if (!!request.hasTagsShrink()) {
    query["Tags"] = request.getTagsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreatePool"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePoolResponse>();
}

/**
 * @summary Creates a resource pool.
 *
 * @param request CreatePoolRequest
 * @return CreatePoolResponse
 */
CreatePoolResponse Client::createPool(const CreatePoolRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createPoolWithOptions(request, runtime);
}

/**
 * @summary Creates a scheduling policy.
 *
 * @param request CreateSchedulingPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSchedulingPolicyResponse
 */
CreateSchedulingPolicyResponse Client::createSchedulingPolicyWithOptions(const CreateSchedulingPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAllocationPolicy()) {
    query["AllocationPolicy"] = request.getAllocationPolicy();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasTimeOut()) {
    query["TimeOut"] = request.getTimeOut();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateSchedulingPolicy"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSchedulingPolicyResponse>();
}

/**
 * @summary Creates a scheduling policy.
 *
 * @param request CreateSchedulingPolicyRequest
 * @return CreateSchedulingPolicyResponse
 */
CreateSchedulingPolicyResponse Client::createSchedulingPolicy(const CreateSchedulingPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSchedulingPolicyWithOptions(request, runtime);
}

/**
 * @summary Creates network connectivity.
 *
 * @param request CreateVpcConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateVpcConnectionResponse
 */
CreateVpcConnectionResponse Client::createVpcConnectionWithOptions(const CreateVpcConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateVpcConnection"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateVpcConnectionResponse>();
}

/**
 * @summary Creates network connectivity.
 *
 * @param request CreateVpcConnectionRequest
 * @return CreateVpcConnectionResponse
 */
CreateVpcConnectionResponse Client::createVpcConnection(const CreateVpcConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createVpcConnectionWithOptions(request, runtime);
}

/**
 * @summary Delete an execution plan
 *
 * @description **Make sure that you fully understand E-HPC Instnat billing methods and [prices](https://help.aliyun.com/zh/e-hpc/e-hpc-instant/product-overview/billing-overview?spm=a2c4g.11186623.help-menu-57664.d_0_2_0.5fdd28422y6UvO).**
 * This operation stops all Instant jobs that are managed by ActionPlanId.
 *
 * @param request DeleteActionPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteActionPlanResponse
 */
DeleteActionPlanResponse Client::deleteActionPlanWithOptions(const DeleteActionPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActionPlanId()) {
    query["ActionPlanId"] = request.getActionPlanId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteActionPlan"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteActionPlanResponse>();
}

/**
 * @summary Delete an execution plan
 *
 * @description **Make sure that you fully understand E-HPC Instnat billing methods and [prices](https://help.aliyun.com/zh/e-hpc/e-hpc-instant/product-overview/billing-overview?spm=a2c4g.11186623.help-menu-57664.d_0_2_0.5fdd28422y6UvO).**
 * This operation stops all Instant jobs that are managed by ActionPlanId.
 *
 * @param request DeleteActionPlanRequest
 * @return DeleteActionPlanResponse
 */
DeleteActionPlanResponse Client::deleteActionPlan(const DeleteActionPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteActionPlanWithOptions(request, runtime);
}

/**
 * @summary Deletes a firewall policy.
 *
 * @param request DeleteFirewallPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteFirewallPolicyResponse
 */
DeleteFirewallPolicyResponse Client::deleteFirewallPolicyWithOptions(const DeleteFirewallPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFirewallPolicyId()) {
    query["FirewallPolicyId"] = request.getFirewallPolicyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteFirewallPolicy"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteFirewallPolicyResponse>();
}

/**
 * @summary Deletes a firewall policy.
 *
 * @param request DeleteFirewallPolicyRequest
 * @return DeleteFirewallPolicyResponse
 */
DeleteFirewallPolicyResponse Client::deleteFirewallPolicy(const DeleteFirewallPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteFirewallPolicyWithOptions(request, runtime);
}

/**
 * @summary Deletes one or more job records in the desired state from a specified cluster.
 *
 * @param tmpReq DeleteJobRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteJobRecordsResponse
 */
DeleteJobRecordsResponse Client::deleteJobRecordsWithOptions(const DeleteJobRecordsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteJobRecordsShrinkRequest request = DeleteJobRecordsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasJobIds()) {
    request.setJobIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getJobIds(), "JobIds", "json"));
  }

  json query = {};
  if (!!request.hasJobIdsShrink()) {
    query["JobIds"] = request.getJobIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteJobRecords"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteJobRecordsResponse>();
}

/**
 * @summary Deletes one or more job records in the desired state from a specified cluster.
 *
 * @param request DeleteJobRecordsRequest
 * @return DeleteJobRecordsResponse
 */
DeleteJobRecordsResponse Client::deleteJobRecords(const DeleteJobRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteJobRecordsWithOptions(request, runtime);
}

/**
 * @summary Deletes a job template.
 *
 * @param request DeleteJobTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteJobTemplateResponse
 */
DeleteJobTemplateResponse Client::deleteJobTemplateWithOptions(const DeleteJobTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobTemplateId()) {
    query["JobTemplateId"] = request.getJobTemplateId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteJobTemplate"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteJobTemplateResponse>();
}

/**
 * @summary Deletes a job template.
 *
 * @param request DeleteJobTemplateRequest
 * @return DeleteJobTemplateResponse
 */
DeleteJobTemplateResponse Client::deleteJobTemplate(const DeleteJobTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteJobTemplateWithOptions(request, runtime);
}

/**
 * @summary Deletes one or more jobs from a specified cluster.
 *
 * @param tmpReq DeleteJobsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteJobsResponse
 */
DeleteJobsResponse Client::deleteJobsWithOptions(const DeleteJobsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteJobsShrinkRequest request = DeleteJobsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasExecutorIds()) {
    request.setExecutorIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExecutorIds(), "ExecutorIds", "json"));
  }

  if (!!tmpReq.hasJobSpec()) {
    request.setJobSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getJobSpec(), "JobSpec", "json"));
  }

  json query = {};
  if (!!request.hasExecutorIdsShrink()) {
    query["ExecutorIds"] = request.getExecutorIdsShrink();
  }

  if (!!request.hasJobScheduler()) {
    query["JobScheduler"] = request.getJobScheduler();
  }

  if (!!request.hasJobSpecShrink()) {
    query["JobSpec"] = request.getJobSpecShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteJobs"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteJobsResponse>();
}

/**
 * @summary Deletes one or more jobs from a specified cluster.
 *
 * @param request DeleteJobsRequest
 * @return DeleteJobsResponse
 */
DeleteJobsResponse Client::deleteJobs(const DeleteJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteJobsWithOptions(request, runtime);
}

/**
 * @summary Deletes a resource pool.
 *
 * @param request DeletePoolRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePoolResponse
 */
DeletePoolResponse Client::deletePoolWithOptions(const DeletePoolRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPoolName()) {
    query["PoolName"] = request.getPoolName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePool"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePoolResponse>();
}

/**
 * @summary Deletes a resource pool.
 *
 * @param request DeletePoolRequest
 * @return DeletePoolResponse
 */
DeletePoolResponse Client::deletePool(const DeletePoolRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deletePoolWithOptions(request, runtime);
}

/**
 * @summary Deletes a scheduling policy.
 *
 * @param request DeleteSchedulingPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSchedulingPolicyResponse
 */
DeleteSchedulingPolicyResponse Client::deleteSchedulingPolicyWithOptions(const DeleteSchedulingPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSchedulingPolicyId()) {
    query["SchedulingPolicyId"] = request.getSchedulingPolicyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSchedulingPolicy"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSchedulingPolicyResponse>();
}

/**
 * @summary Deletes a scheduling policy.
 *
 * @param request DeleteSchedulingPolicyRequest
 * @return DeleteSchedulingPolicyResponse
 */
DeleteSchedulingPolicyResponse Client::deleteSchedulingPolicy(const DeleteSchedulingPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSchedulingPolicyWithOptions(request, runtime);
}

/**
 * @summary Deletes network connectivity.
 *
 * @param request DeleteVpcConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteVpcConnectionResponse
 */
DeleteVpcConnectionResponse Client::deleteVpcConnectionWithOptions(const DeleteVpcConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasVpcConnectionId()) {
    query["VpcConnectionId"] = request.getVpcConnectionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteVpcConnection"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteVpcConnectionResponse>();
}

/**
 * @summary Deletes network connectivity.
 *
 * @param request DeleteVpcConnectionRequest
 * @return DeleteVpcConnectionResponse
 */
DeleteVpcConnectionResponse Client::deleteVpcConnection(const DeleteVpcConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteVpcConnectionWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a firewall policy.
 *
 * @param request DescribeFirewallPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeFirewallPolicyResponse
 */
DescribeFirewallPolicyResponse Client::describeFirewallPolicyWithOptions(const DescribeFirewallPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFirewallPolicyId()) {
    query["FirewallPolicyId"] = request.getFirewallPolicyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeFirewallPolicy"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeFirewallPolicyResponse>();
}

/**
 * @summary Queries the details of a firewall policy.
 *
 * @param request DescribeFirewallPolicyRequest
 * @return DescribeFirewallPolicyResponse
 */
DescribeFirewallPolicyResponse Client::describeFirewallPolicy(const DescribeFirewallPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeFirewallPolicyWithOptions(request, runtime);
}

/**
 * @summary Queries the monitoring time series dataset of a job by specifying the job array index and monitoring metric parameters.
 *
 * @param tmpReq DescribeJobMetricDataRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeJobMetricDataResponse
 */
DescribeJobMetricDataResponse Client::describeJobMetricDataWithOptions(const DescribeJobMetricDataRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeJobMetricDataShrinkRequest request = DescribeJobMetricDataShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasArrayIndex()) {
    request.setArrayIndexShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getArrayIndex(), "ArrayIndex", "json"));
  }

  json query = {};
  if (!!request.hasArrayIndexShrink()) {
    query["ArrayIndex"] = request.getArrayIndexShrink();
  }

  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasMetricName()) {
    query["MetricName"] = request.getMetricName();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeJobMetricData"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeJobMetricDataResponse>();
}

/**
 * @summary Queries the monitoring time series dataset of a job by specifying the job array index and monitoring metric parameters.
 *
 * @param request DescribeJobMetricDataRequest
 * @return DescribeJobMetricDataResponse
 */
DescribeJobMetricDataResponse Client::describeJobMetricData(const DescribeJobMetricDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeJobMetricDataWithOptions(request, runtime);
}

/**
 * @summary Queries all real-time monitoring metrics for a job array by specifying a list of job array indexes.
 *
 * @param tmpReq DescribeJobMetricLastRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeJobMetricLastResponse
 */
DescribeJobMetricLastResponse Client::describeJobMetricLastWithOptions(const DescribeJobMetricLastRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeJobMetricLastShrinkRequest request = DescribeJobMetricLastShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasArrayIndex()) {
    request.setArrayIndexShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getArrayIndex(), "ArrayIndex", "json"));
  }

  json query = {};
  if (!!request.hasArrayIndexShrink()) {
    query["ArrayIndex"] = request.getArrayIndexShrink();
  }

  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeJobMetricLast"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeJobMetricLastResponse>();
}

/**
 * @summary Queries all real-time monitoring metrics for a job array by specifying a list of job array indexes.
 *
 * @param request DescribeJobMetricLastRequest
 * @return DescribeJobMetricLastResponse
 */
DescribeJobMetricLastResponse Client::describeJobMetricLast(const DescribeJobMetricLastRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeJobMetricLastWithOptions(request, runtime);
}

/**
 * @summary Queries job logs.
 *
 * @param request DescribeJobResultsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeJobResultsResponse
 */
DescribeJobResultsResponse Client::describeJobResultsWithOptions(const DescribeJobResultsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasArrayIndex()) {
    query["ArrayIndex"] = request.getArrayIndex();
  }

  if (!!request.hasContentEncoding()) {
    query["ContentEncoding"] = request.getContentEncoding();
  }

  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasLimitBytes()) {
    query["LimitBytes"] = request.getLimitBytes();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeJobResults"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeJobResultsResponse>();
}

/**
 * @summary Queries job logs.
 *
 * @param request DescribeJobResultsRequest
 * @return DescribeJobResultsResponse
 */
DescribeJobResultsResponse Client::describeJobResults(const DescribeJobResultsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeJobResultsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a scheduling policy.
 *
 * @param request DescribeSchedulingPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSchedulingPolicyResponse
 */
DescribeSchedulingPolicyResponse Client::describeSchedulingPolicyWithOptions(const DescribeSchedulingPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSchedulingPolicyId()) {
    query["SchedulingPolicyId"] = request.getSchedulingPolicyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSchedulingPolicy"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSchedulingPolicyResponse>();
}

/**
 * @summary Queries the details of a scheduling policy.
 *
 * @param request DescribeSchedulingPolicyRequest
 * @return DescribeSchedulingPolicyResponse
 */
DescribeSchedulingPolicyResponse Client::describeSchedulingPolicy(const DescribeSchedulingPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSchedulingPolicyWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an execution plan.
 *
 * @param request GetActionPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetActionPlanResponse
 */
GetActionPlanResponse Client::getActionPlanWithOptions(const GetActionPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActionPlanId()) {
    query["ActionPlanId"] = request.getActionPlanId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetActionPlan"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetActionPlanResponse>();
}

/**
 * @summary Queries the details of an execution plan.
 *
 * @param request GetActionPlanRequest
 * @return GetActionPlanResponse
 */
GetActionPlanResponse Client::getActionPlan(const GetActionPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getActionPlanWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of application versions.
 *
 * @param request GetAppVersionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppVersionsResponse
 */
GetAppVersionsResponse Client::getAppVersionsWithOptions(const GetAppVersionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppName()) {
    query["AppName"] = request.getAppName();
  }

  if (!!request.hasImageCategory()) {
    query["ImageCategory"] = request.getImageCategory();
  }

  if (!!request.hasImageType()) {
    query["ImageType"] = request.getImageType();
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
    {"action" , "GetAppVersions"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppVersionsResponse>();
}

/**
 * @summary Retrieves a list of application versions.
 *
 * @param request GetAppVersionsRequest
 * @return GetAppVersionsResponse
 */
GetAppVersionsResponse Client::getAppVersions(const GetAppVersionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppVersionsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of an image.
 *
 * @param tmpReq GetImageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetImageResponse
 */
GetImageResponse Client::getImageWithOptions(const GetImageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetImageShrinkRequest request = GetImageShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAdditionalRegionIds()) {
    request.setAdditionalRegionIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAdditionalRegionIds(), "AdditionalRegionIds", "json"));
  }

  json query = {};
  if (!!request.hasAdditionalRegionIdsShrink()) {
    query["AdditionalRegionIds"] = request.getAdditionalRegionIdsShrink();
  }

  if (!!request.hasImageCategory()) {
    query["ImageCategory"] = request.getImageCategory();
  }

  if (!!request.hasImageId()) {
    query["ImageId"] = request.getImageId();
  }

  if (!!request.hasImageType()) {
    query["ImageType"] = request.getImageType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetImage"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetImageResponse>();
}

/**
 * @summary Retrieves the details of an image.
 *
 * @param request GetImageRequest
 * @return GetImageResponse
 */
GetImageResponse Client::getImage(const GetImageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getImageWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a job execution.
 *
 * @param request GetJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetJobResponse
 */
GetJobResponse Client::getJobWithOptions(const GetJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetJob"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetJobResponse>();
}

/**
 * @summary Retrieves the details of a job execution.
 *
 * @param request GetJobRequest
 * @return GetJobResponse
 */
GetJobResponse Client::getJob(const GetJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getJobWithOptions(request, runtime);
}

/**
 * @summary Retrieves the retention period of job records.
 *
 * @param request GetJobRecordDurationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetJobRecordDurationResponse
 */
GetJobRecordDurationResponse Client::getJobRecordDurationWithOptions(const GetJobRecordDurationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "GetJobRecordDuration"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetJobRecordDurationResponse>();
}

/**
 * @summary Retrieves the retention period of job records.
 *
 * @param request GetJobRecordDurationRequest
 * @return GetJobRecordDurationResponse
 */
GetJobRecordDurationResponse Client::getJobRecordDuration(const GetJobRecordDurationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getJobRecordDurationWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a job template.
 *
 * @param request GetJobTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetJobTemplateResponse
 */
GetJobTemplateResponse Client::getJobTemplateWithOptions(const GetJobTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobTemplateId()) {
    query["JobTemplateId"] = request.getJobTemplateId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetJobTemplate"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetJobTemplateResponse>();
}

/**
 * @summary Queries the details of a job template.
 *
 * @param request GetJobTemplateRequest
 * @return GetJobTemplateResponse
 */
GetJobTemplateResponse Client::getJobTemplate(const GetJobTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getJobTemplateWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a resource pool.
 *
 * @param request GetPoolRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPoolResponse
 */
GetPoolResponse Client::getPoolWithOptions(const GetPoolRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPoolName()) {
    query["PoolName"] = request.getPoolName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPool"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPoolResponse>();
}

/**
 * @summary Retrieves the details of a resource pool.
 *
 * @param request GetPoolRequest
 * @return GetPoolResponse
 */
GetPoolResponse Client::getPool(const GetPoolRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getPoolWithOptions(request, runtime);
}

/**
 * @summary Queries the execution status of an execution plan.
 *
 * @param request ListActionPlanActivitiesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListActionPlanActivitiesResponse
 */
ListActionPlanActivitiesResponse Client::listActionPlanActivitiesWithOptions(const ListActionPlanActivitiesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActionPlanId()) {
    query["ActionPlanId"] = request.getActionPlanId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListActionPlanActivities"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListActionPlanActivitiesResponse>();
}

/**
 * @summary Queries the execution status of an execution plan.
 *
 * @param request ListActionPlanActivitiesRequest
 * @return ListActionPlanActivitiesResponse
 */
ListActionPlanActivitiesResponse Client::listActionPlanActivities(const ListActionPlanActivitiesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listActionPlanActivitiesWithOptions(request, runtime);
}

/**
 * @summary Queries the list of execution plans.
 *
 * @param tmpReq ListActionPlansRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListActionPlansResponse
 */
ListActionPlansResponse Client::listActionPlansWithOptions(const ListActionPlansRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListActionPlansShrinkRequest request = ListActionPlansShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasActionPlanIds()) {
    request.setActionPlanIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getActionPlanIds(), "ActionPlanIds", "json"));
  }

  json query = {};
  if (!!request.hasActionPlanIdsShrink()) {
    query["ActionPlanIds"] = request.getActionPlanIdsShrink();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListActionPlans"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListActionPlansResponse>();
}

/**
 * @summary Queries the list of execution plans.
 *
 * @param request ListActionPlansRequest
 * @return ListActionPlansResponse
 */
ListActionPlansResponse Client::listActionPlans(const ListActionPlansRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listActionPlansWithOptions(request, runtime);
}

/**
 * @summary Queries the runtime events of one or more executors.
 *
 * @description Queries the executor information of a job.
 *
 * @param tmpReq ListExecutorEventsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListExecutorEventsResponse
 */
ListExecutorEventsResponse Client::listExecutorEventsWithOptions(const ListExecutorEventsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListExecutorEventsShrinkRequest request = ListExecutorEventsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilter()) {
    request.setFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilter(), "Filter", "json"));
  }

  json query = {};
  if (!!request.hasFilterShrink()) {
    query["Filter"] = request.getFilterShrink();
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
    {"action" , "ListExecutorEvents"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListExecutorEventsResponse>();
}

/**
 * @summary Queries the runtime events of one or more executors.
 *
 * @description Queries the executor information of a job.
 *
 * @param request ListExecutorEventsRequest
 * @return ListExecutorEventsResponse
 */
ListExecutorEventsResponse Client::listExecutorEvents(const ListExecutorEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listExecutorEventsWithOptions(request, runtime);
}

/**
 * @summary Queries global executor information.
 *
 * @param tmpReq ListExecutorsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListExecutorsResponse
 */
ListExecutorsResponse Client::listExecutorsWithOptions(const ListExecutorsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListExecutorsShrinkRequest request = ListExecutorsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilter()) {
    request.setFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilter(), "Filter", "json"));
  }

  json query = {};
  if (!!request.hasFilterShrink()) {
    query["Filter"] = request.getFilterShrink();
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
    {"action" , "ListExecutors"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListExecutorsResponse>();
}

/**
 * @summary Queries global executor information.
 *
 * @param request ListExecutorsRequest
 * @return ListExecutorsResponse
 */
ListExecutorsResponse Client::listExecutors(const ListExecutorsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listExecutorsWithOptions(request, runtime);
}

/**
 * @summary Queries the firewall policy list.
 *
 * @param tmpReq ListFirewallPoliciesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListFirewallPoliciesResponse
 */
ListFirewallPoliciesResponse Client::listFirewallPoliciesWithOptions(const ListFirewallPoliciesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListFirewallPoliciesShrinkRequest request = ListFirewallPoliciesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilter()) {
    request.setFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilter(), "Filter", "json"));
  }

  json query = {};
  if (!!request.hasFilterShrink()) {
    query["Filter"] = request.getFilterShrink();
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
    {"action" , "ListFirewallPolicies"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListFirewallPoliciesResponse>();
}

/**
 * @summary Queries the firewall policy list.
 *
 * @param request ListFirewallPoliciesRequest
 * @return ListFirewallPoliciesResponse
 */
ListFirewallPoliciesResponse Client::listFirewallPolicies(const ListFirewallPoliciesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listFirewallPoliciesWithOptions(request, runtime);
}

/**
 * @summary Queries the image list.
 *
 * @param tmpReq ListImagesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListImagesResponse
 */
ListImagesResponse Client::listImagesWithOptions(const ListImagesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListImagesShrinkRequest request = ListImagesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasImageIds()) {
    request.setImageIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getImageIds(), "ImageIds", "json"));
  }

  if (!!tmpReq.hasImageNames()) {
    request.setImageNamesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getImageNames(), "ImageNames", "json"));
  }

  json query = {};
  if (!!request.hasImageCategory()) {
    query["ImageCategory"] = request.getImageCategory();
  }

  if (!!request.hasImageIdsShrink()) {
    query["ImageIds"] = request.getImageIdsShrink();
  }

  if (!!request.hasImageNamesShrink()) {
    query["ImageNames"] = request.getImageNamesShrink();
  }

  if (!!request.hasImageType()) {
    query["ImageType"] = request.getImageType();
  }

  if (!!request.hasMode()) {
    query["Mode"] = request.getMode();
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
    {"action" , "ListImages"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListImagesResponse>();
}

/**
 * @summary Queries the image list.
 *
 * @param request ListImagesRequest
 * @return ListImagesResponse
 */
ListImagesResponse Client::listImages(const ListImagesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listImagesWithOptions(request, runtime);
}

/**
 * @summary Queries the executor information of a job.
 *
 * @description Queries the executor information of a job.
 *
 * @param request ListJobExecutorsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListJobExecutorsResponse
 */
ListJobExecutorsResponse Client::listJobExecutorsWithOptions(const ListJobExecutorsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListJobExecutors"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListJobExecutorsResponse>();
}

/**
 * @summary Queries the executor information of a job.
 *
 * @description Queries the executor information of a job.
 *
 * @param request ListJobExecutorsRequest
 * @return ListJobExecutorsResponse
 */
ListJobExecutorsResponse Client::listJobExecutors(const ListJobExecutorsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listJobExecutorsWithOptions(request, runtime);
}

/**
 * @summary Queries job templates.
 *
 * @param request ListJobTemplatesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListJobTemplatesResponse
 */
ListJobTemplatesResponse Client::listJobTemplatesWithOptions(const ListJobTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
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
    {"action" , "ListJobTemplates"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListJobTemplatesResponse>();
}

/**
 * @summary Queries job templates.
 *
 * @param request ListJobTemplatesRequest
 * @return ListJobTemplatesResponse
 */
ListJobTemplatesResponse Client::listJobTemplates(const ListJobTemplatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listJobTemplatesWithOptions(request, runtime);
}

/**
 * @summary Queries a list of jobs.
 *
 * @param tmpReq ListJobsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListJobsResponse
 */
ListJobsResponse Client::listJobsWithOptions(const ListJobsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListJobsShrinkRequest request = ListJobsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilter()) {
    request.setFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilter(), "Filter", "json"));
  }

  if (!!tmpReq.hasSortBy()) {
    request.setSortByShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSortBy(), "SortBy", "json"));
  }

  json query = {};
  if (!!request.hasFilterShrink()) {
    query["Filter"] = request.getFilterShrink();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSortByShrink()) {
    query["SortBy"] = request.getSortByShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListJobs"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListJobsResponse>();
}

/**
 * @summary Queries a list of jobs.
 *
 * @param request ListJobsRequest
 * @return ListJobsResponse
 */
ListJobsResponse Client::listJobs(const ListJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listJobsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of resource pools.
 *
 * @param tmpReq ListPoolsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPoolsResponse
 */
ListPoolsResponse Client::listPoolsWithOptions(const ListPoolsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListPoolsShrinkRequest request = ListPoolsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilter()) {
    request.setFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilter(), "Filter", "json"));
  }

  json query = {};
  if (!!request.hasFilterShrink()) {
    query["Filter"] = request.getFilterShrink();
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
    {"action" , "ListPools"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPoolsResponse>();
}

/**
 * @summary Queries the list of resource pools.
 *
 * @param request ListPoolsRequest
 * @return ListPoolsResponse
 */
ListPoolsResponse Client::listPools(const ListPoolsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listPoolsWithOptions(request, runtime);
}

/**
 * @summary Queries a list of scheduling policies.
 *
 * @param request ListSchedulingPoliciesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSchedulingPoliciesResponse
 */
ListSchedulingPoliciesResponse Client::listSchedulingPoliciesWithOptions(const ListSchedulingPoliciesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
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
    {"action" , "ListSchedulingPolicies"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSchedulingPoliciesResponse>();
}

/**
 * @summary Queries a list of scheduling policies.
 *
 * @param request ListSchedulingPoliciesRequest
 * @return ListSchedulingPoliciesResponse
 */
ListSchedulingPoliciesResponse Client::listSchedulingPolicies(const ListSchedulingPoliciesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSchedulingPoliciesWithOptions(request, runtime);
}

/**
 * @summary Queries the tags that are bound to one or more Instant resources.
 *
 * @param request ListTagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResourcesWithOptions(const ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResult()) {
    query["MaxResult"] = request.getMaxResult();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagResources"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagResourcesResponse>();
}

/**
 * @summary Queries the tags that are bound to one or more Instant resources.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagResourcesWithOptions(request, runtime);
}

/**
 * @summary Queries a list of network connections.
 *
 * @param tmpReq ListVpcConnectionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVpcConnectionsResponse
 */
ListVpcConnectionsResponse Client::listVpcConnectionsWithOptions(const ListVpcConnectionsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListVpcConnectionsShrinkRequest request = ListVpcConnectionsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilter()) {
    request.setFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilter(), "Filter", "json"));
  }

  json query = {};
  if (!!request.hasFilterShrink()) {
    query["Filter"] = request.getFilterShrink();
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
    {"action" , "ListVpcConnections"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVpcConnectionsResponse>();
}

/**
 * @summary Queries a list of network connections.
 *
 * @param request ListVpcConnectionsRequest
 * @return ListVpcConnectionsResponse
 */
ListVpcConnectionsResponse Client::listVpcConnections(const ListVpcConnectionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listVpcConnectionsWithOptions(request, runtime);
}

/**
 * @summary Removes a custom image.
 *
 * @param request RemoveImageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveImageResponse
 */
RemoveImageResponse Client::removeImageWithOptions(const RemoveImageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasImageId()) {
    query["ImageId"] = request.getImageId();
  }

  if (!!request.hasImageType()) {
    query["ImageType"] = request.getImageType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveImage"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveImageResponse>();
}

/**
 * @summary Removes a custom image.
 *
 * @param request RemoveImageRequest
 * @return RemoveImageResponse
 */
RemoveImageResponse Client::removeImage(const RemoveImageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeImageWithOptions(request, runtime);
}

/**
 * @summary Synchronizes an application across regions.
 *
 * @param tmpReq SynchronizeAppRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SynchronizeAppResponse
 */
SynchronizeAppResponse Client::synchronizeAppWithOptions(const SynchronizeAppRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SynchronizeAppShrinkRequest request = SynchronizeAppShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTargetRegionIds()) {
    request.setTargetRegionIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTargetRegionIds(), "TargetRegionIds", "json"));
  }

  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasTargetRegionIdsShrink()) {
    query["TargetRegionIds"] = request.getTargetRegionIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SynchronizeApp"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SynchronizeAppResponse>();
}

/**
 * @summary Synchronizes an application across regions.
 *
 * @param request SynchronizeAppRequest
 * @return SynchronizeAppResponse
 */
SynchronizeAppResponse Client::synchronizeApp(const SynchronizeAppRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return synchronizeAppWithOptions(request, runtime);
}

/**
 * @summary Create and bind tags to Instant resource list
 *
 * @param request TagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TagResources"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TagResourcesResponse>();
}

/**
 * @summary Create and bind tags to Instant resource list
 *
 * @param request TagResourcesRequest
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResources(const TagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return tagResourcesWithOptions(request, runtime);
}

/**
 * @summary Unbinds tags from a list of Instant resources in a unified manner. After a tag is unbound, if it is not bound to any other resources, the tag is automatically deleted.
 *
 * @param request UnTagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnTagResourcesResponse
 */
UnTagResourcesResponse Client::unTagResourcesWithOptions(const UnTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAll()) {
    query["All"] = request.getAll();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTagKey()) {
    query["TagKey"] = request.getTagKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UnTagResources"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnTagResourcesResponse>();
}

/**
 * @summary Unbinds tags from a list of Instant resources in a unified manner. After a tag is unbound, if it is not bound to any other resources, the tag is automatically deleted.
 *
 * @param request UnTagResourcesRequest
 * @return UnTagResourcesResponse
 */
UnTagResourcesResponse Client::unTagResources(const UnTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unTagResourcesWithOptions(request, runtime);
}

/**
 * @summary Modifies the resource scale or status of an execution plan.
 *
 * @param request UpdateActionPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateActionPlanResponse
 */
UpdateActionPlanResponse Client::updateActionPlanWithOptions(const UpdateActionPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActionPlanId()) {
    query["ActionPlanId"] = request.getActionPlanId();
  }

  if (!!request.hasDesiredCapacity()) {
    query["DesiredCapacity"] = request.getDesiredCapacity();
  }

  if (!!request.hasEnabled()) {
    query["Enabled"] = request.getEnabled();
  }

  if (!!request.hasIntervalMinutes()) {
    query["IntervalMinutes"] = request.getIntervalMinutes();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateActionPlan"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateActionPlanResponse>();
}

/**
 * @summary Modifies the resource scale or status of an execution plan.
 *
 * @param request UpdateActionPlanRequest
 * @return UpdateActionPlanResponse
 */
UpdateActionPlanResponse Client::updateActionPlan(const UpdateActionPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateActionPlanWithOptions(request, runtime);
}

/**
 * @summary Updates the firewall policy.
 *
 * @param tmpReq UpdateFirewallPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateFirewallPolicyResponse
 */
UpdateFirewallPolicyResponse Client::updateFirewallPolicyWithOptions(const UpdateFirewallPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateFirewallPolicyShrinkRequest request = UpdateFirewallPolicyShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFirewallRules()) {
    request.setFirewallRulesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFirewallRules(), "FirewallRules", "json"));
  }

  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasFirewallPolicyId()) {
    query["FirewallPolicyId"] = request.getFirewallPolicyId();
  }

  if (!!request.hasFirewallRulesShrink()) {
    query["FirewallRules"] = request.getFirewallRulesShrink();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateFirewallPolicy"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateFirewallPolicyResponse>();
}

/**
 * @summary Updates the firewall policy.
 *
 * @param request UpdateFirewallPolicyRequest
 * @return UpdateFirewallPolicyResponse
 */
UpdateFirewallPolicyResponse Client::updateFirewallPolicy(const UpdateFirewallPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateFirewallPolicyWithOptions(request, runtime);
}

/**
 * @summary Updates the job retention period.
 *
 * @param request UpdateJobRecordDurationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateJobRecordDurationResponse
 */
UpdateJobRecordDurationResponse Client::updateJobRecordDurationWithOptions(const UpdateJobRecordDurationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobRecordDuration()) {
    query["JobRecordDuration"] = request.getJobRecordDuration();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateJobRecordDuration"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateJobRecordDurationResponse>();
}

/**
 * @summary Updates the job retention period.
 *
 * @param request UpdateJobRecordDurationRequest
 * @return UpdateJobRecordDurationResponse
 */
UpdateJobRecordDurationResponse Client::updateJobRecordDuration(const UpdateJobRecordDurationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateJobRecordDurationWithOptions(request, runtime);
}

/**
 * @summary Updates a job template.
 *
 * @param tmpReq UpdateJobTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateJobTemplateResponse
 */
UpdateJobTemplateResponse Client::updateJobTemplateWithOptions(const UpdateJobTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateJobTemplateShrinkRequest request = UpdateJobTemplateShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasJobTemplateConfig()) {
    request.setJobTemplateConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getJobTemplateConfig(), "JobTemplateConfig", "json"));
  }

  json query = {};
  if (!!request.hasJobTemplateConfigShrink()) {
    query["JobTemplateConfig"] = request.getJobTemplateConfigShrink();
  }

  if (!!request.hasJobTemplateDescription()) {
    query["JobTemplateDescription"] = request.getJobTemplateDescription();
  }

  if (!!request.hasJobTemplateId()) {
    query["JobTemplateId"] = request.getJobTemplateId();
  }

  if (!!request.hasJobTemplateName()) {
    query["JobTemplateName"] = request.getJobTemplateName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateJobTemplate"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateJobTemplateResponse>();
}

/**
 * @summary Updates a job template.
 *
 * @param request UpdateJobTemplateRequest
 * @return UpdateJobTemplateResponse
 */
UpdateJobTemplateResponse Client::updateJobTemplate(const UpdateJobTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateJobTemplateWithOptions(request, runtime);
}

/**
 * @summary Updates the configuration of a resource pool.
 *
 * @param tmpReq UpdatePoolRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePoolResponse
 */
UpdatePoolResponse Client::updatePoolWithOptions(const UpdatePoolRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdatePoolShrinkRequest request = UpdatePoolShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceLimits()) {
    request.setResourceLimitsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceLimits(), "ResourceLimits", "json"));
  }

  json query = {};
  if (!!request.hasPoolName()) {
    query["PoolName"] = request.getPoolName();
  }

  if (!!request.hasPriority()) {
    query["Priority"] = request.getPriority();
  }

  if (!!request.hasResourceLimitsShrink()) {
    query["ResourceLimits"] = request.getResourceLimitsShrink();
  }

  if (!!request.hasSchedulingPolicyId()) {
    query["SchedulingPolicyId"] = request.getSchedulingPolicyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdatePool"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePoolResponse>();
}

/**
 * @summary Updates the configuration of a resource pool.
 *
 * @param request UpdatePoolRequest
 * @return UpdatePoolResponse
 */
UpdatePoolResponse Client::updatePool(const UpdatePoolRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updatePoolWithOptions(request, runtime);
}

/**
 * @summary Updates the scheduling policy.
 *
 * @param request UpdateSchedulingPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSchedulingPolicyResponse
 */
UpdateSchedulingPolicyResponse Client::updateSchedulingPolicyWithOptions(const UpdateSchedulingPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAllocationPolicy()) {
    query["AllocationPolicy"] = request.getAllocationPolicy();
  }

  if (!!request.hasSchedulingPolicyId()) {
    query["SchedulingPolicyId"] = request.getSchedulingPolicyId();
  }

  if (!!request.hasTimeOut()) {
    query["TimeOut"] = request.getTimeOut();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateSchedulingPolicy"},
    {"version" , "2023-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSchedulingPolicyResponse>();
}

/**
 * @summary Updates the scheduling policy.
 *
 * @param request UpdateSchedulingPolicyRequest
 * @return UpdateSchedulingPolicyResponse
 */
UpdateSchedulingPolicyResponse Client::updateSchedulingPolicy(const UpdateSchedulingPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateSchedulingPolicyWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace EhpcInstant20230701