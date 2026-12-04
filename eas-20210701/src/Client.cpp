#include <darabonba/Core.hpp>
#include <alibabacloud/Eas20210701.hpp>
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
using namespace AlibabaCloud::Eas20210701::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Eas20210701
{

AlibabaCloud::Eas20210701::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "eas";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"cn-beijing" , "pai-eas.cn-beijing.aliyuncs.com"},
    {"cn-zhangjiakou" , "pai-eas.cn-zhangjiakou.aliyuncs.com"},
    {"cn-hangzhou" , "pai-eas.cn-hangzhou.aliyuncs.com"},
    {"cn-shanghai" , "pai-eas.cn-shanghai.aliyuncs.com"},
    {"cn-shenzhen" , "pai-eas.cn-shenzhen.aliyuncs.com"},
    {"cn-hongkong" , "pai-eas.cn-hongkong.aliyuncs.com"},
    {"ap-southeast-1" , "pai-eas.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-5" , "pai-eas.ap-southeast-5.aliyuncs.com"},
    {"us-east-1" , "pai-eas.us-east-1.aliyuncs.com"},
    {"us-west-1" , "pai-eas.us-west-1.aliyuncs.com"},
    {"eu-central-1" , "pai-eas.eu-central-1.aliyuncs.com"},
    {"ap-south-1" , "pai-eas.ap-south-1.aliyuncs.com"},
    {"cn-shanghai-finance-1" , "pai-eas.cn-shanghai-finance-1.aliyuncs.com"},
    {"cn-north-2-gov-1" , "pai-eas.cn-north-2-gov-1.aliyuncs.com"},
    {"cn-chengdu" , "pai-eas.cn-chengdu.aliyuncs.com"},
    {"cn-zhongwei" , "pai-eas.cn-zhongwei.aliyuncs.com"},
    {"cn-wulanchabu" , "pai-eas.cn-wulanchabu.aliyuncs.com"},
    {"cn-heyuan" , "pai-eas.cn-heyuan.aliyuncs.com"},
    {"ap-northeast-2" , "pai-eas.ap-northeast-2.aliyuncs.com"},
    {"ap-northeast-1" , "pai-eas.ap-northeast-1.aliyuncs.com"},
    {"cn-guangzhou" , "pai-eas.cn-guangzhou.aliyuncs.com"},
    {"ap-southeast-3" , "pai-eas.ap-southeast-3.aliyuncs.com"},
    {"ap-southeast-7" , "pai-eas.ap-southeast-7.aliyuncs.com"},
    {"ap-southeast-8" , "pai-eas.ap-southeast-8.aliyuncs.com"},
    {"us-southeast-1" , "pai-eas.us-southeast-1.aliyuncs.com"},
    {"na-south-1" , "pai-eas.na-south-1.aliyuncs.com"},
    {"me-east-1" , "pai-eas.me-east-1.aliyuncs.com"},
    {"me-central-1" , "pai-eas.me-central-1.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("eas", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Binds a custom domain name to a dedicated gateway.
 *
 * @description Before binding a custom domain name to a dedicated gateway, enable internal network access (EnableIntranet) or public network access (EnableInternet) by calling UpdateGateway. To enable internal network access, determine the VpcId and VSwitchIds first. Query existing resources by calling ListGateway, DescribeGateway, DescribeVpcs, and DescribeVSwitches in sequence. If necessary, call CreateVSwitch to create a vSwitch, and then call UpdateGateway to complete the network configuration.
 *
 * @param tmpReq AttachGatewayDomainRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AttachGatewayDomainResponse
 */
AttachGatewayDomainResponse Client::attachGatewayDomainWithOptions(const string &ClusterId, const string &GatewayId, const AttachGatewayDomainRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  AttachGatewayDomainShrinkRequest request = AttachGatewayDomainShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCustomDomain()) {
    request.setCustomDomainShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCustomDomain(), "CustomDomain", "json"));
  }

  json query = {};
  if (!!request.hasCustomDomainShrink()) {
    query["CustomDomain"] = request.getCustomDomainShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AttachGatewayDomain"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId) , "/domain/attach")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AttachGatewayDomainResponse>();
}

/**
 * @summary Binds a custom domain name to a dedicated gateway.
 *
 * @description Before binding a custom domain name to a dedicated gateway, enable internal network access (EnableIntranet) or public network access (EnableInternet) by calling UpdateGateway. To enable internal network access, determine the VpcId and VSwitchIds first. Query existing resources by calling ListGateway, DescribeGateway, DescribeVpcs, and DescribeVSwitches in sequence. If necessary, call CreateVSwitch to create a vSwitch, and then call UpdateGateway to complete the network configuration.
 *
 * @param request AttachGatewayDomainRequest
 * @return AttachGatewayDomainResponse
 */
AttachGatewayDomainResponse Client::attachGatewayDomain(const string &ClusterId, const string &GatewayId, const AttachGatewayDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return attachGatewayDomainWithOptions(ClusterId, GatewayId, request, headers, runtime);
}

/**
 * @summary Copies a service.
 *
 * @param tmpReq CloneServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CloneServiceResponse
 */
CloneServiceResponse Client::cloneServiceWithOptions(const string &ClusterId, const string &ServiceName, const CloneServiceRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CloneServiceShrinkRequest request = CloneServiceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLabels()) {
    request.setLabelsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabels(), "Labels", "json"));
  }

  json query = {};
  if (!!request.hasLabelsShrink()) {
    query["Labels"] = request.getLabelsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "CloneService"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/clone")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CloneServiceResponse>();
}

/**
 * @summary Copies a service.
 *
 * @param request CloneServiceRequest
 * @return CloneServiceResponse
 */
CloneServiceResponse Client::cloneService(const string &ClusterId, const string &ServiceName, const CloneServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return cloneServiceWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Commits the Worker0 container in a custom container service as a new image and redeploys the service.
 *
 * @param request CommitServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CommitServiceResponse
 */
CommitServiceResponse Client::commitServiceWithOptions(const string &ClusterId, const string &ServiceName, const CommitServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CommitService"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/commit")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CommitServiceResponse>();
}

/**
 * @summary Commits the Worker0 container in a custom container service as a new image and redeploys the service.
 *
 * @param request CommitServiceRequest
 * @return CommitServiceResponse
 */
CommitServiceResponse Client::commitService(const string &ClusterId, const string &ServiceName, const CommitServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return commitServiceWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Creates access permissions for a private gateway to allow specified IP address segments to access the gateway.
 *
 * @param tmpReq CreateAclPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAclPolicyResponse
 */
CreateAclPolicyResponse Client::createAclPolicyWithOptions(const string &ClusterId, const string &GatewayId, const CreateAclPolicyRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAclPolicyShrinkRequest request = CreateAclPolicyShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAclPolicyList()) {
    request.setAclPolicyListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAclPolicyList(), "AclPolicyList", "json"));
  }

  json query = {};
  if (!!request.hasAclPolicyListShrink()) {
    query["AclPolicyList"] = request.getAclPolicyListShrink();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAclPolicy"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId) , "/acl_policy")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAclPolicyResponse>();
}

/**
 * @summary Creates access permissions for a private gateway to allow specified IP address segments to access the gateway.
 *
 * @param request CreateAclPolicyRequest
 * @return CreateAclPolicyResponse
 */
CreateAclPolicyResponse Client::createAclPolicy(const string &ClusterId, const string &GatewayId, const CreateAclPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAclPolicyWithOptions(ClusterId, GatewayId, request, headers, runtime);
}

/**
 * @summary Creates an application service to obtain large language model inference capabilities.
 *
 * @param request CreateAppServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAppServiceResponse
 */
CreateAppServiceResponse Client::createAppServiceWithOptions(const CreateAppServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasQuotaId()) {
    query["QuotaId"] = request.getQuotaId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  json body = {};
  if (!!request.hasAppType()) {
    body["AppType"] = request.getAppType();
  }

  if (!!request.hasAppVersion()) {
    body["AppVersion"] = request.getAppVersion();
  }

  if (!!request.hasConfig()) {
    body["Config"] = request.getConfig();
  }

  if (!!request.hasReplicas()) {
    body["Replicas"] = request.getReplicas();
  }

  if (!!request.hasServiceName()) {
    body["ServiceName"] = request.getServiceName();
  }

  if (!!request.hasServiceSpec()) {
    body["ServiceSpec"] = request.getServiceSpec();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAppService"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/app_services")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAppServiceResponse>();
}

/**
 * @summary Creates an application service to obtain large language model inference capabilities.
 *
 * @param request CreateAppServiceRequest
 * @return CreateAppServiceResponse
 */
CreateAppServiceResponse Client::createAppService(const CreateAppServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAppServiceWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a stress testing task.
 *
 * @param request CreateBenchmarkTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateBenchmarkTaskResponse
 */
CreateBenchmarkTaskResponse Client::createBenchmarkTaskWithOptions(const CreateBenchmarkTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "CreateBenchmarkTask"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/benchmark-tasks")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateBenchmarkTaskResponse>();
}

/**
 * @summary Creates a stress testing task.
 *
 * @param request CreateBenchmarkTaskRequest
 * @return CreateBenchmarkTaskResponse
 */
CreateBenchmarkTaskResponse Client::createBenchmarkTask(const CreateBenchmarkTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createBenchmarkTaskWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a single dynamic parameter in a specified service.
 *
 * @description ## Request description
 * - This API sends a POST request to a specified path to create a dynamic parameter.
 * - The name of the dynamic parameter (ConfigKey) supports letters, digits, periods, underscores, hyphens, and forward slashes, with a maximum length of 100 characters.
 * - The request body must contain the specific value (Value) of the dynamic parameter.
 * - After the dynamic parameter is created, the API returns the key information of the new dynamic parameter, including the parameter name (Key), value (Value), and the creation and update timestamps.
 *
 * @param request CreateConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateConfigResponse
 */
CreateConfigResponse Client::createConfigWithOptions(const string &ClusterId, const string &ConfigType, const string &Name, const string &ConfigKey, const CreateConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasValue()) {
    body["Value"] = request.getValue();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateConfig"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/configs/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ConfigType) , "/" , Darabonba::Encode::Encoder::percentEncode(Name) , "/" , Darabonba::Encode::Encoder::percentEncode(ConfigKey))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateConfigResponse>();
}

/**
 * @summary Creates a single dynamic parameter in a specified service.
 *
 * @description ## Request description
 * - This API sends a POST request to a specified path to create a dynamic parameter.
 * - The name of the dynamic parameter (ConfigKey) supports letters, digits, periods, underscores, hyphens, and forward slashes, with a maximum length of 100 characters.
 * - The request body must contain the specific value (Value) of the dynamic parameter.
 * - After the dynamic parameter is created, the API returns the key information of the new dynamic parameter, including the parameter name (Key), value (Value), and the creation and update timestamps.
 *
 * @param request CreateConfigRequest
 * @return CreateConfigResponse
 */
CreateConfigResponse Client::createConfig(const string &ClusterId, const string &ConfigType, const string &Name, const string &ConfigKey, const CreateConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createConfigWithOptions(ClusterId, ConfigType, Name, ConfigKey, request, headers, runtime);
}

/**
 * @summary Creates a fault injection task.
 *
 * @description **Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS before you call this operation.**
 *
 * @param request CreateFaultInjectionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateFaultInjectionResponse
 */
CreateFaultInjectionResponse Client::createFaultInjectionWithOptions(const string &ClusterId, const string &ServiceName, const string &InstanceName, const CreateFaultInjectionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFaultArgs()) {
    body["FaultArgs"] = request.getFaultArgs();
  }

  if (!!request.hasFaultType()) {
    body["FaultType"] = request.getFaultType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateFaultInjection"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/instances/" , Darabonba::Encode::Encoder::percentEncode(InstanceName) , "/faults")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateFaultInjectionResponse>();
}

/**
 * @summary Creates a fault injection task.
 *
 * @description **Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS before you call this operation.**
 *
 * @param request CreateFaultInjectionRequest
 * @return CreateFaultInjectionResponse
 */
CreateFaultInjectionResponse Client::createFaultInjection(const string &ClusterId, const string &ServiceName, const string &InstanceName, const CreateFaultInjectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createFaultInjectionWithOptions(ClusterId, ServiceName, InstanceName, request, headers, runtime);
}

/**
 * @summary Creates a gateway.
 *
 * @param request CreateGatewayRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateGatewayResponse
 */
CreateGatewayResponse Client::createGatewayWithOptions(const CreateGatewayRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasResourceName()) {
    query["ResourceName"] = request.getResourceName();
  }

  json body = {};
  if (!!request.hasAutoRenewal()) {
    body["AutoRenewal"] = request.getAutoRenewal();
  }

  if (!!request.hasChargeType()) {
    body["ChargeType"] = request.getChargeType();
  }

  if (!!request.hasEnableInternet()) {
    body["EnableInternet"] = request.getEnableInternet();
  }

  if (!!request.hasEnableIntranet()) {
    body["EnableIntranet"] = request.getEnableIntranet();
  }

  if (!!request.hasGatewayType()) {
    body["GatewayType"] = request.getGatewayType();
  }

  if (!!request.hasInstanceType()) {
    body["InstanceType"] = request.getInstanceType();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasReplicas()) {
    body["Replicas"] = request.getReplicas();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateGateway"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGatewayResponse>();
}

/**
 * @summary Creates a gateway.
 *
 * @param request CreateGatewayRequest
 * @return CreateGatewayResponse
 */
CreateGatewayResponse Client::createGateway(const CreateGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createGatewayWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an internal access endpoint for a private gateway.
 *
 * @description **Before calling this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS.**
 *
 * @param request CreateGatewayIntranetLinkedVpcRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateGatewayIntranetLinkedVpcResponse
 */
CreateGatewayIntranetLinkedVpcResponse Client::createGatewayIntranetLinkedVpcWithOptions(const string &ClusterId, const string &GatewayId, const CreateGatewayIntranetLinkedVpcRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountId()) {
    query["AccountId"] = request.getAccountId();
  }

  if (!!request.hasEnableAuthoritativeDns()) {
    query["EnableAuthoritativeDns"] = request.getEnableAuthoritativeDns();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateGatewayIntranetLinkedVpc"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId) , "/intranet_endpoint_linked_vpc")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGatewayIntranetLinkedVpcResponse>();
}

/**
 * @summary Creates an internal access endpoint for a private gateway.
 *
 * @description **Before calling this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS.**
 *
 * @param request CreateGatewayIntranetLinkedVpcRequest
 * @return CreateGatewayIntranetLinkedVpcResponse
 */
CreateGatewayIntranetLinkedVpcResponse Client::createGatewayIntranetLinkedVpc(const string &ClusterId, const string &GatewayId, const CreateGatewayIntranetLinkedVpcRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createGatewayIntranetLinkedVpcWithOptions(ClusterId, GatewayId, request, headers, runtime);
}

/**
 * @summary Creates a cross-VPC connection for the internal access endpoint of a gateway.
 *
 * @param tmpReq CreateGatewayIntranetLinkedVpcPeerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateGatewayIntranetLinkedVpcPeerResponse
 */
CreateGatewayIntranetLinkedVpcPeerResponse Client::createGatewayIntranetLinkedVpcPeerWithOptions(const string &ClusterId, const string &GatewayId, const CreateGatewayIntranetLinkedVpcPeerRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateGatewayIntranetLinkedVpcPeerShrinkRequest request = CreateGatewayIntranetLinkedVpcPeerShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasPeerVpcs()) {
    request.setPeerVpcsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPeerVpcs(), "PeerVpcs", "json"));
  }

  json query = {};
  if (!!request.hasPeerVpcsShrink()) {
    query["PeerVpcs"] = request.getPeerVpcsShrink();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateGatewayIntranetLinkedVpcPeer"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId) , "/intranet_endpoint_linked_vpc_peer")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGatewayIntranetLinkedVpcPeerResponse>();
}

/**
 * @summary Creates a cross-VPC connection for the internal access endpoint of a gateway.
 *
 * @param request CreateGatewayIntranetLinkedVpcPeerRequest
 * @return CreateGatewayIntranetLinkedVpcPeerResponse
 */
CreateGatewayIntranetLinkedVpcPeerResponse Client::createGatewayIntranetLinkedVpcPeer(const string &ClusterId, const string &GatewayId, const CreateGatewayIntranetLinkedVpcPeerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createGatewayIntranetLinkedVpcPeerWithOptions(ClusterId, GatewayId, request, headers, runtime);
}

/**
 * @summary Creates a service group.
 *
 * @description **Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of Elastic Algorithm Service (EAS) before you call this operation.**
 *
 * @param request CreateGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateGroupResponse
 */
CreateGroupResponse Client::createGroupWithOptions(const CreateGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasNetwork()) {
    body["Network"] = request.getNetwork();
  }

  if (!!request.hasWorkSpaceId()) {
    body["WorkSpaceId"] = request.getWorkSpaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateGroup"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/groups")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGroupResponse>();
}

/**
 * @summary Creates a service group.
 *
 * @description **Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of Elastic Algorithm Service (EAS) before you call this operation.**
 *
 * @param request CreateGroupRequest
 * @return CreateGroupResponse
 */
CreateGroupResponse Client::createGroup(const CreateGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createGroupWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a resource group.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS.**
 *
 * @param request CreateResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateResourceResponse
 */
CreateResourceResponse Client::createResourceWithOptions(const CreateResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAutoRenewal()) {
    body["AutoRenewal"] = request.getAutoRenewal();
  }

  if (!!request.hasChargeType()) {
    body["ChargeType"] = request.getChargeType();
  }

  if (!!request.hasEcsInstanceCount()) {
    body["EcsInstanceCount"] = request.getEcsInstanceCount();
  }

  if (!!request.hasEcsInstanceType()) {
    body["EcsInstanceType"] = request.getEcsInstanceType();
  }

  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  if (!!request.hasResourceName()) {
    body["ResourceName"] = request.getResourceName();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasSelfManagedResourceOptions()) {
    body["SelfManagedResourceOptions"] = request.getSelfManagedResourceOptions();
  }

  if (!!request.hasSystemDiskPerformanceLevel()) {
    body["SystemDiskPerformanceLevel"] = request.getSystemDiskPerformanceLevel();
  }

  if (!!request.hasSystemDiskSize()) {
    body["SystemDiskSize"] = request.getSystemDiskSize();
  }

  if (!!request.hasUsageMode()) {
    body["UsageMode"] = request.getUsageMode();
  }

  if (!!request.hasZone()) {
    body["Zone"] = request.getZone();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateResource"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateResourceResponse>();
}

/**
 * @summary Creates a resource group.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS.**
 *
 * @param request CreateResourceRequest
 * @return CreateResourceResponse
 */
CreateResourceResponse Client::createResource(const CreateResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createResourceWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a new machine instance in a dedicated resource group.
 *
 * @description **Before you use this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS.**
 *
 * @param request CreateResourceInstancesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateResourceInstancesResponse
 */
CreateResourceInstancesResponse Client::createResourceInstancesWithOptions(const string &ClusterId, const string &ResourceId, const CreateResourceInstancesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAutoRenewal()) {
    body["AutoRenewal"] = request.getAutoRenewal();
  }

  if (!!request.hasChargeType()) {
    body["ChargeType"] = request.getChargeType();
  }

  if (!!request.hasEcsInstanceCount()) {
    body["EcsInstanceCount"] = request.getEcsInstanceCount();
  }

  if (!!request.hasEcsInstanceType()) {
    body["EcsInstanceType"] = request.getEcsInstanceType();
  }

  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  if (!!request.hasSystemDiskPerformanceLevel()) {
    body["SystemDiskPerformanceLevel"] = request.getSystemDiskPerformanceLevel();
  }

  if (!!request.hasSystemDiskSize()) {
    body["SystemDiskSize"] = request.getSystemDiskSize();
  }

  if (!!request.hasUserData()) {
    body["UserData"] = request.getUserData();
  }

  if (!!request.hasZone()) {
    body["Zone"] = request.getZone();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateResourceInstances"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId) , "/instances")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateResourceInstancesResponse>();
}

/**
 * @summary Creates a new machine instance in a dedicated resource group.
 *
 * @description **Before you use this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS.**
 *
 * @param request CreateResourceInstancesRequest
 * @return CreateResourceInstancesResponse
 */
CreateResourceInstancesResponse Client::createResourceInstances(const string &ClusterId, const string &ResourceId, const CreateResourceInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createResourceInstancesWithOptions(ClusterId, ResourceId, request, headers, runtime);
}

/**
 * @summary Enables the Simple Log Service (SLS) log delivery feature for a resource group.
 *
 * @param request CreateResourceLogRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateResourceLogResponse
 */
CreateResourceLogResponse Client::createResourceLogWithOptions(const string &ClusterId, const string &ResourceId, const CreateResourceLogRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLogStore()) {
    body["LogStore"] = request.getLogStore();
  }

  if (!!request.hasProjectName()) {
    body["ProjectName"] = request.getProjectName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateResourceLog"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId) , "/log")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateResourceLogResponse>();
}

/**
 * @summary Enables the Simple Log Service (SLS) log delivery feature for a resource group.
 *
 * @param request CreateResourceLogRequest
 * @return CreateResourceLogResponse
 */
CreateResourceLogResponse Client::createResourceLog(const string &ClusterId, const string &ResourceId, const CreateResourceLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createResourceLogWithOptions(ClusterId, ResourceId, request, headers, runtime);
}

/**
 * @summary Creates a PAI-EAS service.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS.**
 *
 * @param tmpReq CreateServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServiceResponse
 */
CreateServiceResponse Client::createServiceWithOptions(const CreateServiceRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateServiceShrinkRequest request = CreateServiceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLabels()) {
    request.setLabelsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabels(), "Labels", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDevelop()) {
    query["Develop"] = request.getDevelop();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLabelsShrink()) {
    query["Labels"] = request.getLabelsShrink();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "CreateService"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServiceResponse>();
}

/**
 * @summary Creates a PAI-EAS service.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS.**
 *
 * @param request CreateServiceRequest
 * @return CreateServiceResponse
 */
CreateServiceResponse Client::createService(const CreateServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createServiceWithOptions(request, headers, runtime);
}

/**
 * @summary Enables the auto-scaling feature for a service and creates an auto-scaling controller for the service.
 *
 * @param request CreateServiceAutoScalerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServiceAutoScalerResponse
 */
CreateServiceAutoScalerResponse Client::createServiceAutoScalerWithOptions(const string &ClusterId, const string &ServiceName, const CreateServiceAutoScalerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBehavior()) {
    body["behavior"] = request.getBehavior();
  }

  if (!!request.hasMax()) {
    body["max"] = request.getMax();
  }

  if (!!request.hasMin()) {
    body["min"] = request.getMin();
  }

  if (!!request.hasScaleStrategies()) {
    body["scaleStrategies"] = request.getScaleStrategies();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateServiceAutoScaler"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/autoscaler")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServiceAutoScalerResponse>();
}

/**
 * @summary Enables the auto-scaling feature for a service and creates an auto-scaling controller for the service.
 *
 * @param request CreateServiceAutoScalerRequest
 * @return CreateServiceAutoScalerResponse
 */
CreateServiceAutoScalerResponse Client::createServiceAutoScaler(const string &ClusterId, const string &ServiceName, const CreateServiceAutoScalerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createServiceAutoScalerWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Enables the scheduled scaling feature for a service.
 *
 * @param request CreateServiceCronScalerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServiceCronScalerResponse
 */
CreateServiceCronScalerResponse Client::createServiceCronScalerWithOptions(const string &ClusterId, const string &ServiceName, const CreateServiceCronScalerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasExcludeDates()) {
    body["ExcludeDates"] = request.getExcludeDates();
  }

  if (!!request.hasScaleJobs()) {
    body["ScaleJobs"] = request.getScaleJobs();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateServiceCronScaler"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/cronscaler")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServiceCronScalerResponse>();
}

/**
 * @summary Enables the scheduled scaling feature for a service.
 *
 * @param request CreateServiceCronScalerRequest
 * @return CreateServiceCronScalerResponse
 */
CreateServiceCronScalerResponse Client::createServiceCronScaler(const string &ClusterId, const string &ServiceName, const CreateServiceCronScalerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createServiceCronScalerWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Retrieves the token and WebSocket URL required to log on to a container.
 *
 * @param request CreateServiceInstanceTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServiceInstanceTokenResponse
 */
CreateServiceInstanceTokenResponse Client::createServiceInstanceTokenWithOptions(const string &ClusterId, const string &ServiceName, const string &InstanceName, const CreateServiceInstanceTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActionType()) {
    query["ActionType"] = request.getActionType();
  }

  if (!!request.hasWorkerName()) {
    query["WorkerName"] = request.getWorkerName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateServiceInstanceToken"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/instances/" , Darabonba::Encode::Encoder::percentEncode(InstanceName) , "/token")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServiceInstanceTokenResponse>();
}

/**
 * @summary Retrieves the token and WebSocket URL required to log on to a container.
 *
 * @param request CreateServiceInstanceTokenRequest
 * @return CreateServiceInstanceTokenResponse
 */
CreateServiceInstanceTokenResponse Client::createServiceInstanceToken(const string &ClusterId, const string &ServiceName, const string &InstanceName, const CreateServiceInstanceTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createServiceInstanceTokenWithOptions(ClusterId, ServiceName, InstanceName, request, headers, runtime);
}

/**
 * @summary Enables the service traffic mirroring feature to mirror requests received by one service to another service.
 *
 * @param request CreateServiceMirrorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServiceMirrorResponse
 */
CreateServiceMirrorResponse Client::createServiceMirrorWithOptions(const string &ClusterId, const string &ServiceName, const CreateServiceMirrorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRatio()) {
    body["Ratio"] = request.getRatio();
  }

  if (!!request.hasTarget()) {
    body["Target"] = request.getTarget();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateServiceMirror"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/mirror")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServiceMirrorResponse>();
}

/**
 * @summary Enables the service traffic mirroring feature to mirror requests received by one service to another service.
 *
 * @param request CreateServiceMirrorRequest
 * @return CreateServiceMirrorResponse
 */
CreateServiceMirrorResponse Client::createServiceMirror(const string &ClusterId, const string &ServiceName, const CreateServiceMirrorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createServiceMirrorWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Creates a service update plan.
 *
 * @description ## Request description
 * - **Mutually exclusive policies**: You can choose only one of the Partition (partition-based rollout) and Batch (batch-based rollout) policies. You cannot use both at the same time.
 * - **Rate limit**: Up to 100 requests per second.
 * - **Authorization**: You must have the eas:CreateServiceRollout permission to call this operation.
 * - **Resource ARN**: acs:eas:{#regionId}:{#accountId}:service/{#ServiceName}.
 * - **Pause rollout**: You can pause the rollout process by setting the Paused parameter to true. You can then resume or cancel the rollout by calling the UpdateServiceRollout operation.
 * - **Monitoring and rollback**: Continuously monitor service metrics during the rollout to promptly identify and resolve issues. To roll back, adjust the Partition value or delete the rollout policy.
 *
 * @param request CreateServiceRolloutRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServiceRolloutResponse
 */
CreateServiceRolloutResponse Client::createServiceRolloutWithOptions(const string &ClusterId, const string &ServiceName, const CreateServiceRolloutRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBatch()) {
    body["Batch"] = request.getBatch();
  }

  if (!!request.hasPartition()) {
    body["Partition"] = request.getPartition();
  }

  if (!!request.hasPaused()) {
    body["Paused"] = request.getPaused();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateServiceRollout"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/rollout")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServiceRolloutResponse>();
}

/**
 * @summary Creates a service update plan.
 *
 * @description ## Request description
 * - **Mutually exclusive policies**: You can choose only one of the Partition (partition-based rollout) and Batch (batch-based rollout) policies. You cannot use both at the same time.
 * - **Rate limit**: Up to 100 requests per second.
 * - **Authorization**: You must have the eas:CreateServiceRollout permission to call this operation.
 * - **Resource ARN**: acs:eas:{#regionId}:{#accountId}:service/{#ServiceName}.
 * - **Pause rollout**: You can pause the rollout process by setting the Paused parameter to true. You can then resume or cancel the rollout by calling the UpdateServiceRollout operation.
 * - **Monitoring and rollback**: Continuously monitor service metrics during the rollout to promptly identify and resolve issues. To roll back, adjust the Partition value or delete the rollout policy.
 *
 * @param request CreateServiceRolloutRequest
 * @return CreateServiceRolloutResponse
 */
CreateServiceRolloutResponse Client::createServiceRollout(const string &ClusterId, const string &ServiceName, const CreateServiceRolloutRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createServiceRolloutWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Creates a virtual resource group.
 *
 * @param request CreateVirtualResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateVirtualResourceResponse
 */
CreateVirtualResourceResponse Client::createVirtualResourceWithOptions(const CreateVirtualResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDisableSpotProtectionPeriod()) {
    body["DisableSpotProtectionPeriod"] = request.getDisableSpotProtectionPeriod();
  }

  if (!!request.hasResources()) {
    body["Resources"] = request.getResources();
  }

  if (!!request.hasVirtualResourceName()) {
    body["VirtualResourceName"] = request.getVirtualResourceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateVirtualResource"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/virtualresources")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateVirtualResourceResponse>();
}

/**
 * @summary Creates a virtual resource group.
 *
 * @param request CreateVirtualResourceRequest
 * @return CreateVirtualResourceResponse
 */
CreateVirtualResourceResponse Client::createVirtualResource(const CreateVirtualResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createVirtualResourceWithOptions(request, headers, runtime);
}

/**
 * @summary Removes access permissions for a gateway. The removed IP address ranges no longer have access to the gateway.
 *
 * @param tmpReq DeleteAclPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAclPolicyResponse
 */
DeleteAclPolicyResponse Client::deleteAclPolicyWithOptions(const string &ClusterId, const string &GatewayId, const DeleteAclPolicyRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteAclPolicyShrinkRequest request = DeleteAclPolicyShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAclPolicyList()) {
    request.setAclPolicyListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAclPolicyList(), "AclPolicyList", "json"));
  }

  json query = {};
  if (!!request.hasAclPolicyListShrink()) {
    query["AclPolicyList"] = request.getAclPolicyListShrink();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAclPolicy"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId) , "/acl_policy")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAclPolicyResponse>();
}

/**
 * @summary Removes access permissions for a gateway. The removed IP address ranges no longer have access to the gateway.
 *
 * @param request DeleteAclPolicyRequest
 * @return DeleteAclPolicyResponse
 */
DeleteAclPolicyResponse Client::deleteAclPolicy(const string &ClusterId, const string &GatewayId, const DeleteAclPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAclPolicyWithOptions(ClusterId, GatewayId, request, headers, runtime);
}

/**
 * @summary Deletes a specified stress testing task.
 *
 * @param request DeleteBenchmarkTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteBenchmarkTaskResponse
 */
DeleteBenchmarkTaskResponse Client::deleteBenchmarkTaskWithOptions(const string &ClusterId, const string &TaskName, const DeleteBenchmarkTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteBenchmarkTask"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/benchmark-tasks/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(TaskName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteBenchmarkTaskResponse>();
}

/**
 * @summary Deletes a specified stress testing task.
 *
 * @param request DeleteBenchmarkTaskRequest
 * @return DeleteBenchmarkTaskResponse
 */
DeleteBenchmarkTaskResponse Client::deleteBenchmarkTask(const string &ClusterId, const string &TaskName, const DeleteBenchmarkTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteBenchmarkTaskWithOptions(ClusterId, TaskName, request, headers, runtime);
}

/**
 * @summary Deletes a single dynamic parameter for a specified service.
 *
 * @description ## Request description
 * This operation deletes a specific configuration item by specifying the cluster ID, configuration type, service name, and configuration item name. Ensure that the parameter values are accurate to prevent the accidental deletion of important configurations.
 *
 * @param request DeleteConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteConfigResponse
 */
DeleteConfigResponse Client::deleteConfigWithOptions(const string &ClusterId, const string &ConfigType, const string &Name, const string &ConfigKey, const DeleteConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteConfig"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/configs/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ConfigType) , "/" , Darabonba::Encode::Encoder::percentEncode(Name) , "/" , Darabonba::Encode::Encoder::percentEncode(ConfigKey))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteConfigResponse>();
}

/**
 * @summary Deletes a single dynamic parameter for a specified service.
 *
 * @description ## Request description
 * This operation deletes a specific configuration item by specifying the cluster ID, configuration type, service name, and configuration item name. Ensure that the parameter values are accurate to prevent the accidental deletion of important configurations.
 *
 * @param request DeleteConfigRequest
 * @return DeleteConfigResponse
 */
DeleteConfigResponse Client::deleteConfig(const string &ClusterId, const string &ConfigType, const string &Name, const string &ConfigKey, const DeleteConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteConfigWithOptions(ClusterId, ConfigType, Name, ConfigKey, request, headers, runtime);
}

/**
 * @summary Deletes a fault injection task.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of Elastic Algorithm Service (EAS).**
 *
 * @param request DeleteFaultInjectionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteFaultInjectionResponse
 */
DeleteFaultInjectionResponse Client::deleteFaultInjectionWithOptions(const string &ClusterId, const string &ServiceName, const string &InstanceName, const string &FaultType, const DeleteFaultInjectionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteFaultInjection"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/instances/" , Darabonba::Encode::Encoder::percentEncode(InstanceName) , "/faults/" , Darabonba::Encode::Encoder::percentEncode(FaultType))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteFaultInjectionResponse>();
}

/**
 * @summary Deletes a fault injection task.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of Elastic Algorithm Service (EAS).**
 *
 * @param request DeleteFaultInjectionRequest
 * @return DeleteFaultInjectionResponse
 */
DeleteFaultInjectionResponse Client::deleteFaultInjection(const string &ClusterId, const string &ServiceName, const string &InstanceName, const string &FaultType, const DeleteFaultInjectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteFaultInjectionWithOptions(ClusterId, ServiceName, InstanceName, FaultType, request, headers, runtime);
}

/**
 * @summary Deletes a private gateway.
 *
 * @param request DeleteGatewayRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteGatewayResponse
 */
DeleteGatewayResponse Client::deleteGatewayWithOptions(const string &ClusterId, const string &GatewayId, const DeleteGatewayRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGateway"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGatewayResponse>();
}

/**
 * @summary Deletes a private gateway.
 *
 * @param request DeleteGatewayRequest
 * @return DeleteGatewayResponse
 */
DeleteGatewayResponse Client::deleteGateway(const string &ClusterId, const string &GatewayId, const DeleteGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteGatewayWithOptions(ClusterId, GatewayId, request, headers, runtime);
}

/**
 * @summary Deletes an internal endpoint of a private gateway.
 *
 * @param request DeleteGatewayIntranetLinkedVpcRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteGatewayIntranetLinkedVpcResponse
 */
DeleteGatewayIntranetLinkedVpcResponse Client::deleteGatewayIntranetLinkedVpcWithOptions(const string &ClusterId, const string &GatewayId, const DeleteGatewayIntranetLinkedVpcRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGatewayIntranetLinkedVpc"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId) , "/intranet_endpoint_linked_vpc")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGatewayIntranetLinkedVpcResponse>();
}

/**
 * @summary Deletes an internal endpoint of a private gateway.
 *
 * @param request DeleteGatewayIntranetLinkedVpcRequest
 * @return DeleteGatewayIntranetLinkedVpcResponse
 */
DeleteGatewayIntranetLinkedVpcResponse Client::deleteGatewayIntranetLinkedVpc(const string &ClusterId, const string &GatewayId, const DeleteGatewayIntranetLinkedVpcRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteGatewayIntranetLinkedVpcWithOptions(ClusterId, GatewayId, request, headers, runtime);
}

/**
 * @summary Deletes a VPC peering connection from an internal endpoint of a gateway.
 *
 * @param tmpReq DeleteGatewayIntranetLinkedVpcPeerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteGatewayIntranetLinkedVpcPeerResponse
 */
DeleteGatewayIntranetLinkedVpcPeerResponse Client::deleteGatewayIntranetLinkedVpcPeerWithOptions(const string &ClusterId, const string &GatewayId, const DeleteGatewayIntranetLinkedVpcPeerRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteGatewayIntranetLinkedVpcPeerShrinkRequest request = DeleteGatewayIntranetLinkedVpcPeerShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasPeerVpcs()) {
    request.setPeerVpcsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPeerVpcs(), "PeerVpcs", "json"));
  }

  json query = {};
  if (!!request.hasPeerVpcsShrink()) {
    query["PeerVpcs"] = request.getPeerVpcsShrink();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGatewayIntranetLinkedVpcPeer"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId) , "/intranet_endpoint_linked_vpc_peer")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGatewayIntranetLinkedVpcPeerResponse>();
}

/**
 * @summary Deletes a VPC peering connection from an internal endpoint of a gateway.
 *
 * @param request DeleteGatewayIntranetLinkedVpcPeerRequest
 * @return DeleteGatewayIntranetLinkedVpcPeerResponse
 */
DeleteGatewayIntranetLinkedVpcPeerResponse Client::deleteGatewayIntranetLinkedVpcPeer(const string &ClusterId, const string &GatewayId, const DeleteGatewayIntranetLinkedVpcPeerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteGatewayIntranetLinkedVpcPeerWithOptions(ClusterId, GatewayId, request, headers, runtime);
}

/**
 * @summary Deletes gateway labels.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS.**
 *
 * @param tmpReq DeleteGatewayLabelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteGatewayLabelResponse
 */
DeleteGatewayLabelResponse Client::deleteGatewayLabelWithOptions(const string &ClusterId, const string &GatewayId, const DeleteGatewayLabelRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteGatewayLabelShrinkRequest request = DeleteGatewayLabelShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLabelKeys()) {
    request.setLabelKeysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabelKeys(), "LabelKeys", "json"));
  }

  json query = {};
  if (!!request.hasLabelKeysShrink()) {
    query["LabelKeys"] = request.getLabelKeysShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGatewayLabel"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId) , "/label")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGatewayLabelResponse>();
}

/**
 * @summary Deletes gateway labels.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS.**
 *
 * @param request DeleteGatewayLabelRequest
 * @return DeleteGatewayLabelResponse
 */
DeleteGatewayLabelResponse Client::deleteGatewayLabel(const string &ClusterId, const string &GatewayId, const DeleteGatewayLabelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteGatewayLabelWithOptions(ClusterId, GatewayId, request, headers, runtime);
}

/**
 * @summary Deletes a service group.
 *
 * @param request DeleteGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteGroupResponse
 */
DeleteGroupResponse Client::deleteGroupWithOptions(const string &ClusterId, const string &GroupName, const DeleteGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCascadeDelete()) {
    query["CascadeDelete"] = request.getCascadeDelete();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGroup"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/groups/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GroupName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGroupResponse>();
}

/**
 * @summary Deletes a service group.
 *
 * @param request DeleteGroupRequest
 * @return DeleteGroupResponse
 */
DeleteGroupResponse Client::deleteGroup(const string &ClusterId, const string &GroupName, const DeleteGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteGroupWithOptions(ClusterId, GroupName, request, headers, runtime);
}

/**
 * @summary Deletes an existing resource group. A resource group can be deleted only when it contains no task services or resource instances.
 *
 * @param request DeleteResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteResourceResponse
 */
DeleteResourceResponse Client::deleteResourceWithOptions(const string &ClusterId, const string &ResourceId, const DeleteResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteResource"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteResourceResponse>();
}

/**
 * @summary Deletes an existing resource group. A resource group can be deleted only when it contains no task services or resource instances.
 *
 * @param request DeleteResourceRequest
 * @return DeleteResourceResponse
 */
DeleteResourceResponse Client::deleteResource(const string &ClusterId, const string &ResourceId, const DeleteResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteResourceWithOptions(ClusterId, ResourceId, request, headers, runtime);
}

/**
 * @summary Disables the virtual private cloud (VPC) direct connection feature for a dedicated resource group.
 *
 * @param request DeleteResourceDLinkRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteResourceDLinkResponse
 */
DeleteResourceDLinkResponse Client::deleteResourceDLinkWithOptions(const string &ClusterId, const string &ResourceId, const DeleteResourceDLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteResourceDLink"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId) , "/dlink")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteResourceDLinkResponse>();
}

/**
 * @summary Disables the virtual private cloud (VPC) direct connection feature for a dedicated resource group.
 *
 * @param request DeleteResourceDLinkRequest
 * @return DeleteResourceDLinkResponse
 */
DeleteResourceDLinkResponse Client::deleteResourceDLink(const string &ClusterId, const string &ResourceId, const DeleteResourceDLinkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteResourceDLinkWithOptions(ClusterId, ResourceId, request, headers, runtime);
}

/**
 * @summary Deletes instance tags from a resource group.
 *
 * @param tmpReq DeleteResourceInstanceLabelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteResourceInstanceLabelResponse
 */
DeleteResourceInstanceLabelResponse Client::deleteResourceInstanceLabelWithOptions(const string &ClusterId, const string &ResourceId, const DeleteResourceInstanceLabelRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteResourceInstanceLabelShrinkRequest request = DeleteResourceInstanceLabelShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasInstanceIds()) {
    request.setInstanceIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInstanceIds(), "InstanceIds", "simple"));
  }

  if (!!tmpReq.hasKeys()) {
    request.setKeysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getKeys(), "Keys", "simple"));
  }

  if (!!tmpReq.hasLabelKeys()) {
    request.setLabelKeysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabelKeys(), "LabelKeys", "json"));
  }

  json query = {};
  if (!!request.hasAllInstances()) {
    query["AllInstances"] = request.getAllInstances();
  }

  if (!!request.hasInstanceIdsShrink()) {
    query["InstanceIds"] = request.getInstanceIdsShrink();
  }

  if (!!request.hasKeysShrink()) {
    query["Keys"] = request.getKeysShrink();
  }

  if (!!request.hasLabelKeysShrink()) {
    query["LabelKeys"] = request.getLabelKeysShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteResourceInstanceLabel"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId) , "/label")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteResourceInstanceLabelResponse>();
}

/**
 * @summary Deletes instance tags from a resource group.
 *
 * @param request DeleteResourceInstanceLabelRequest
 * @return DeleteResourceInstanceLabelResponse
 */
DeleteResourceInstanceLabelResponse Client::deleteResourceInstanceLabel(const string &ClusterId, const string &ResourceId, const DeleteResourceInstanceLabelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteResourceInstanceLabelWithOptions(ClusterId, ResourceId, request, headers, runtime);
}

/**
 * @summary Deletes instances in a dedicated resource group. You can delete only pay-as-you-go instances as a regular user.
 *
 * @param request DeleteResourceInstancesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteResourceInstancesResponse
 */
DeleteResourceInstancesResponse Client::deleteResourceInstancesWithOptions(const string &ClusterId, const string &ResourceId, const DeleteResourceInstancesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAllFailed()) {
    query["AllFailed"] = request.getAllFailed();
  }

  if (!!request.hasInstanceList()) {
    query["InstanceList"] = request.getInstanceList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteResourceInstances"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId) , "/instances")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteResourceInstancesResponse>();
}

/**
 * @summary Deletes instances in a dedicated resource group. You can delete only pay-as-you-go instances as a regular user.
 *
 * @param request DeleteResourceInstancesRequest
 * @return DeleteResourceInstancesResponse
 */
DeleteResourceInstancesResponse Client::deleteResourceInstances(const string &ClusterId, const string &ResourceId, const DeleteResourceInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteResourceInstancesWithOptions(ClusterId, ResourceId, request, headers, runtime);
}

/**
 * @summary Disables the Simple Log Service (SLS) log delivery feature for a dedicated resource group.
 *
 * @param request DeleteResourceLogRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteResourceLogResponse
 */
DeleteResourceLogResponse Client::deleteResourceLogWithOptions(const string &ClusterId, const string &ResourceId, const DeleteResourceLogRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteResourceLog"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId) , "/log")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteResourceLogResponse>();
}

/**
 * @summary Disables the Simple Log Service (SLS) log delivery feature for a dedicated resource group.
 *
 * @param request DeleteResourceLogRequest
 * @return DeleteResourceLogResponse
 */
DeleteResourceLogResponse Client::deleteResourceLog(const string &ClusterId, const string &ResourceId, const DeleteResourceLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteResourceLogWithOptions(ClusterId, ResourceId, request, headers, runtime);
}

/**
 * @summary Deletes a specified service.
 *
 * @param request DeleteServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteServiceResponse
 */
DeleteServiceResponse Client::deleteServiceWithOptions(const string &ClusterId, const string &ServiceName, const DeleteServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteService"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteServiceResponse>();
}

/**
 * @summary Deletes a specified service.
 *
 * @param request DeleteServiceRequest
 * @return DeleteServiceResponse
 */
DeleteServiceResponse Client::deleteService(const string &ClusterId, const string &ServiceName, const DeleteServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteServiceWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Deletes the existing Autoscaler controller and disables the Autoscaler feature for a service.
 *
 * @param request DeleteServiceAutoScalerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteServiceAutoScalerResponse
 */
DeleteServiceAutoScalerResponse Client::deleteServiceAutoScalerWithOptions(const string &ClusterId, const string &ServiceName, const DeleteServiceAutoScalerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteServiceAutoScaler"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/autoscaler")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteServiceAutoScalerResponse>();
}

/**
 * @summary Deletes the existing Autoscaler controller and disables the Autoscaler feature for a service.
 *
 * @param request DeleteServiceAutoScalerRequest
 * @return DeleteServiceAutoScalerResponse
 */
DeleteServiceAutoScalerResponse Client::deleteServiceAutoScaler(const string &ClusterId, const string &ServiceName, const DeleteServiceAutoScalerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteServiceAutoScalerWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Disables the Cronscaler feature for a service.
 *
 * @param request DeleteServiceCronScalerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteServiceCronScalerResponse
 */
DeleteServiceCronScalerResponse Client::deleteServiceCronScalerWithOptions(const string &ClusterId, const string &ServiceName, const DeleteServiceCronScalerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteServiceCronScaler"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/cronscaler")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteServiceCronScalerResponse>();
}

/**
 * @summary Disables the Cronscaler feature for a service.
 *
 * @param request DeleteServiceCronScalerRequest
 * @return DeleteServiceCronScalerResponse
 */
DeleteServiceCronScalerResponse Client::deleteServiceCronScaler(const string &ClusterId, const string &ServiceName, const DeleteServiceCronScalerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteServiceCronScalerWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Restarts specified instances of a service.
 *
 * @description **Before you call this operation, make sure that you understand the billing methods and&#x20;**[**pricing**](https://help.aliyun.com/document_detail/144261.html)**&#x20;of Elastic Algorithm Service (EAS).**
 *
 * @param request DeleteServiceInstancesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteServiceInstancesResponse
 */
DeleteServiceInstancesResponse Client::deleteServiceInstancesWithOptions(const string &ClusterId, const string &ServiceName, const DeleteServiceInstancesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContainer()) {
    query["Container"] = request.getContainer();
  }

  if (!!request.hasInstanceList()) {
    query["InstanceList"] = request.getInstanceList();
  }

  if (!!request.hasIsReplica()) {
    query["IsReplica"] = request.getIsReplica();
  }

  if (!!request.hasSoftRestart()) {
    query["SoftRestart"] = request.getSoftRestart();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteServiceInstances"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/instances")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteServiceInstancesResponse>();
}

/**
 * @summary Restarts specified instances of a service.
 *
 * @description **Before you call this operation, make sure that you understand the billing methods and&#x20;**[**pricing**](https://help.aliyun.com/document_detail/144261.html)**&#x20;of Elastic Algorithm Service (EAS).**
 *
 * @param request DeleteServiceInstancesRequest
 * @return DeleteServiceInstancesResponse
 */
DeleteServiceInstancesResponse Client::deleteServiceInstances(const string &ClusterId, const string &ServiceName, const DeleteServiceInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteServiceInstancesWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Deletes a service label.
 *
 * @param tmpReq DeleteServiceLabelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteServiceLabelResponse
 */
DeleteServiceLabelResponse Client::deleteServiceLabelWithOptions(const string &ClusterId, const string &ServiceName, const DeleteServiceLabelRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteServiceLabelShrinkRequest request = DeleteServiceLabelShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasKeys()) {
    request.setKeysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getKeys(), "Keys", "simple"));
  }

  if (!!tmpReq.hasLabelKeys()) {
    request.setLabelKeysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabelKeys(), "LabelKeys", "json"));
  }

  json query = {};
  if (!!request.hasKeysShrink()) {
    query["Keys"] = request.getKeysShrink();
  }

  if (!!request.hasLabelKeysShrink()) {
    query["LabelKeys"] = request.getLabelKeysShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteServiceLabel"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/label")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteServiceLabelResponse>();
}

/**
 * @summary Deletes a service label.
 *
 * @param request DeleteServiceLabelRequest
 * @return DeleteServiceLabelResponse
 */
DeleteServiceLabelResponse Client::deleteServiceLabel(const string &ClusterId, const string &ServiceName, const DeleteServiceLabelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteServiceLabelWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Disables the traffic mirroring feature for a service.
 *
 * @param request DeleteServiceMirrorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteServiceMirrorResponse
 */
DeleteServiceMirrorResponse Client::deleteServiceMirrorWithOptions(const string &ClusterId, const string &ServiceName, const DeleteServiceMirrorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteServiceMirror"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/mirror")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteServiceMirrorResponse>();
}

/**
 * @summary Disables the traffic mirroring feature for a service.
 *
 * @param request DeleteServiceMirrorRequest
 * @return DeleteServiceMirrorResponse
 */
DeleteServiceMirrorResponse Client::deleteServiceMirror(const string &ClusterId, const string &ServiceName, const DeleteServiceMirrorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteServiceMirrorWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Deletes a service update plan.
 *
 * @description Deletes the update plan for a specified service.
 *
 * @param request DeleteServiceRolloutRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteServiceRolloutResponse
 */
DeleteServiceRolloutResponse Client::deleteServiceRolloutWithOptions(const string &ClusterId, const string &ServiceName, const DeleteServiceRolloutRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteServiceRollout"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/rollout")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteServiceRolloutResponse>();
}

/**
 * @summary Deletes a service update plan.
 *
 * @description Deletes the update plan for a specified service.
 *
 * @param request DeleteServiceRolloutRequest
 * @return DeleteServiceRolloutResponse
 */
DeleteServiceRolloutResponse Client::deleteServiceRollout(const string &ClusterId, const string &ServiceName, const DeleteServiceRolloutRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteServiceRolloutWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Deletes an existing virtual resource group. You can delete a virtual resource group only when it contains no service tasks.
 *
 * @param request DeleteVirtualResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteVirtualResourceResponse
 */
DeleteVirtualResourceResponse Client::deleteVirtualResourceWithOptions(const string &ClusterId, const string &VirtualResourceId, const DeleteVirtualResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteVirtualResource"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/virtualresources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(VirtualResourceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteVirtualResourceResponse>();
}

/**
 * @summary Deletes an existing virtual resource group. You can delete a virtual resource group only when it contains no service tasks.
 *
 * @param request DeleteVirtualResourceRequest
 * @return DeleteVirtualResourceResponse
 */
DeleteVirtualResourceResponse Client::deleteVirtualResource(const string &ClusterId, const string &VirtualResourceId, const DeleteVirtualResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteVirtualResourceWithOptions(ClusterId, VirtualResourceId, request, headers, runtime);
}

/**
 * @summary Queries the details of an artifact.
 *
 * @param request DescribeArtifactRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeArtifactResponse
 */
DescribeArtifactResponse Client::describeArtifactWithOptions(const string &ClusterId, const string &ArtifactName, const DescribeArtifactRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeArtifact"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/artifacts/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ArtifactName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeArtifactResponse>();
}

/**
 * @summary Queries the details of an artifact.
 *
 * @param request DescribeArtifactRequest
 * @return DescribeArtifactResponse
 */
DescribeArtifactResponse Client::describeArtifact(const string &ClusterId, const string &ArtifactName, const DescribeArtifactRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeArtifactWithOptions(ClusterId, ArtifactName, request, headers, runtime);
}

/**
 * @summary Retrieves the detailed configuration of a specified stress testing task.
 *
 * @param request DescribeBenchmarkTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeBenchmarkTaskResponse
 */
DescribeBenchmarkTaskResponse Client::describeBenchmarkTaskWithOptions(const string &ClusterId, const string &TaskName, const DescribeBenchmarkTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeBenchmarkTask"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/benchmark-tasks/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(TaskName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeBenchmarkTaskResponse>();
}

/**
 * @summary Retrieves the detailed configuration of a specified stress testing task.
 *
 * @param request DescribeBenchmarkTaskRequest
 * @return DescribeBenchmarkTaskResponse
 */
DescribeBenchmarkTaskResponse Client::describeBenchmarkTask(const string &ClusterId, const string &TaskName, const DescribeBenchmarkTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeBenchmarkTaskWithOptions(ClusterId, TaskName, request, headers, runtime);
}

/**
 * @summary Retrieves the report of a specified stress testing task.
 *
 * @param request DescribeBenchmarkTaskReportRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeBenchmarkTaskReportResponse
 */
DescribeBenchmarkTaskReportResponse Client::describeBenchmarkTaskReportWithOptions(const string &ClusterId, const string &TaskName, const DescribeBenchmarkTaskReportRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasReportType()) {
    query["ReportType"] = request.getReportType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeBenchmarkTaskReport"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/benchmark-tasks/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(TaskName) , "/report")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeBenchmarkTaskReportResponse>();
}

/**
 * @summary Retrieves the report of a specified stress testing task.
 *
 * @param request DescribeBenchmarkTaskReportRequest
 * @return DescribeBenchmarkTaskReportResponse
 */
DescribeBenchmarkTaskReportResponse Client::describeBenchmarkTaskReport(const string &ClusterId, const string &TaskName, const DescribeBenchmarkTaskReportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeBenchmarkTaskReportWithOptions(ClusterId, TaskName, request, headers, runtime);
}

/**
 * @summary Queries the details of a private gateway.
 *
 * @param request DescribeGatewayRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGatewayResponse
 */
DescribeGatewayResponse Client::describeGatewayWithOptions(const string &ClusterId, const string &GatewayId, const DescribeGatewayRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGateway"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGatewayResponse>();
}

/**
 * @summary Queries the details of a private gateway.
 *
 * @param request DescribeGatewayRequest
 * @return DescribeGatewayResponse
 */
DescribeGatewayResponse Client::describeGateway(const string &ClusterId, const string &GatewayId, const DescribeGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeGatewayWithOptions(ClusterId, GatewayId, request, headers, runtime);
}

/**
 * @summary Queries the information about a service group.
 *
 * @param request DescribeGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGroupResponse
 */
DescribeGroupResponse Client::describeGroupWithOptions(const string &ClusterId, const string &GroupName, const DescribeGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGroup"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/groups/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GroupName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGroupResponse>();
}

/**
 * @summary Queries the information about a service group.
 *
 * @param request DescribeGroupRequest
 * @return DescribeGroupResponse
 */
DescribeGroupResponse Client::describeGroup(const string &ClusterId, const string &GroupName, const DescribeGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeGroupWithOptions(ClusterId, GroupName, request, headers, runtime);
}

/**
 * @summary Retrieves a list of group endpoints.
 *
 * @param request DescribeGroupEndpointsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGroupEndpointsResponse
 */
DescribeGroupEndpointsResponse Client::describeGroupEndpointsWithOptions(const string &ClusterId, const string &GroupName, const DescribeGroupEndpointsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGroupEndpoints"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/groups/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GroupName) , "/endpoints")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGroupEndpointsResponse>();
}

/**
 * @summary Retrieves a list of group endpoints.
 *
 * @param request DescribeGroupEndpointsRequest
 * @return DescribeGroupEndpointsResponse
 */
DescribeGroupEndpointsResponse Client::describeGroupEndpoints(const string &ClusterId, const string &GroupName, const DescribeGroupEndpointsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeGroupEndpointsWithOptions(ClusterId, GroupName, request, headers, runtime);
}

/**
 * @summary Returns a list of available machine specifications.
 *
 * @param tmpReq DescribeMachineSpecRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeMachineSpecResponse
 */
DescribeMachineSpecResponse Client::describeMachineSpecWithOptions(const DescribeMachineSpecRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeMachineSpecShrinkRequest request = DescribeMachineSpecShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasInstanceTypes()) {
    request.setInstanceTypesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInstanceTypes(), "InstanceTypes", "simple"));
  }

  json query = {};
  if (!!request.hasChargeType()) {
    query["ChargeType"] = request.getChargeType();
  }

  if (!!request.hasInstanceTypesShrink()) {
    query["InstanceTypes"] = request.getInstanceTypesShrink();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeMachineSpec"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/public/instance_types")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeMachineSpecResponse>();
}

/**
 * @summary Returns a list of available machine specifications.
 *
 * @param request DescribeMachineSpecRequest
 * @return DescribeMachineSpecResponse
 */
DescribeMachineSpecResponse Client::describeMachineSpec(const DescribeMachineSpecRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeMachineSpecWithOptions(request, headers, runtime);
}

/**
 * @summary Queries available regions.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegionsWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRegions"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/regions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRegionsResponse>();
}

/**
 * @summary Queries available regions.
 *
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegions() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeRegionsWithOptions(headers, runtime);
}

/**
 * @summary Retrieves the details of a resource group.
 *
 * @param request DescribeResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeResourceResponse
 */
DescribeResourceResponse Client::describeResourceWithOptions(const string &ClusterId, const string &ResourceId, const DescribeResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeResource"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeResourceResponse>();
}

/**
 * @summary Retrieves the details of a resource group.
 *
 * @param request DescribeResourceRequest
 * @return DescribeResourceResponse
 */
DescribeResourceResponse Client::describeResource(const string &ClusterId, const string &ResourceId, const DescribeResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeResourceWithOptions(ClusterId, ResourceId, request, headers, runtime);
}

/**
 * @summary Queries detailed configurations about a virtual private cloud (VPC) direct connection of a dedicated resource group.
 *
 * @param request DescribeResourceDLinkRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeResourceDLinkResponse
 */
DescribeResourceDLinkResponse Client::describeResourceDLinkWithOptions(const string &ClusterId, const string &ResourceId, const DescribeResourceDLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeResourceDLink"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId) , "/dlink")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeResourceDLinkResponse>();
}

/**
 * @summary Queries detailed configurations about a virtual private cloud (VPC) direct connection of a dedicated resource group.
 *
 * @param request DescribeResourceDLinkRequest
 * @return DescribeResourceDLinkResponse
 */
DescribeResourceDLinkResponse Client::describeResourceDLink(const string &ClusterId, const string &ResourceId, const DescribeResourceDLinkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeResourceDLinkWithOptions(ClusterId, ResourceId, request, headers, runtime);
}

/**
 * @summary Queries the details about the LogShipper configurations of Log Service for a dedicated resource group.
 *
 * @param request DescribeResourceLogRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeResourceLogResponse
 */
DescribeResourceLogResponse Client::describeResourceLogWithOptions(const string &ClusterId, const string &ResourceId, const DescribeResourceLogRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeResourceLog"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId) , "/log")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeResourceLogResponse>();
}

/**
 * @summary Queries the details about the LogShipper configurations of Log Service for a dedicated resource group.
 *
 * @param request DescribeResourceLogRequest
 * @return DescribeResourceLogResponse
 */
DescribeResourceLogResponse Client::describeResourceLog(const string &ClusterId, const string &ResourceId, const DescribeResourceLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeResourceLogWithOptions(ClusterId, ResourceId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a specified service.
 *
 * @param request DescribeServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeServiceResponse
 */
DescribeServiceResponse Client::describeServiceWithOptions(const string &ClusterId, const string &ServiceName, const DescribeServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeService"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeServiceResponse>();
}

/**
 * @summary Retrieves the details of a specified service.
 *
 * @param request DescribeServiceRequest
 * @return DescribeServiceResponse
 */
DescribeServiceResponse Client::describeService(const string &ClusterId, const string &ServiceName, const DescribeServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeServiceWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Queries information about the Autoscaler configurations of a service.
 *
 * @param request DescribeServiceAutoScalerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeServiceAutoScalerResponse
 */
DescribeServiceAutoScalerResponse Client::describeServiceAutoScalerWithOptions(const string &ClusterId, const string &ServiceName, const DescribeServiceAutoScalerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeServiceAutoScaler"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/autoscaler")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeServiceAutoScalerResponse>();
}

/**
 * @summary Queries information about the Autoscaler configurations of a service.
 *
 * @param request DescribeServiceAutoScalerRequest
 * @return DescribeServiceAutoScalerResponse
 */
DescribeServiceAutoScalerResponse Client::describeServiceAutoScaler(const string &ClusterId, const string &ServiceName, const DescribeServiceAutoScalerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeServiceAutoScalerWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Queries the Cron Horizontal Pod Autoscaler (CronHPA) configurations of a service.
 *
 * @param request DescribeServiceCronScalerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeServiceCronScalerResponse
 */
DescribeServiceCronScalerResponse Client::describeServiceCronScalerWithOptions(const string &ClusterId, const string &ServiceName, const DescribeServiceCronScalerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeServiceCronScaler"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/cronscaler")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeServiceCronScalerResponse>();
}

/**
 * @summary Queries the Cron Horizontal Pod Autoscaler (CronHPA) configurations of a service.
 *
 * @param request DescribeServiceCronScalerRequest
 * @return DescribeServiceCronScalerResponse
 */
DescribeServiceCronScalerResponse Client::describeServiceCronScaler(const string &ClusterId, const string &ServiceName, const DescribeServiceCronScalerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeServiceCronScalerWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Queries the diagnostics details of a service.
 *
 * @param request DescribeServiceDiagnosisRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeServiceDiagnosisResponse
 */
DescribeServiceDiagnosisResponse Client::describeServiceDiagnosisWithOptions(const string &ClusterId, const string &ServiceName, const DescribeServiceDiagnosisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeServiceDiagnosis"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/diagnosis")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeServiceDiagnosisResponse>();
}

/**
 * @summary Queries the diagnostics details of a service.
 *
 * @param request DescribeServiceDiagnosisRequest
 * @return DescribeServiceDiagnosisResponse
 */
DescribeServiceDiagnosisResponse Client::describeServiceDiagnosis(const string &ClusterId, const string &ServiceName, const DescribeServiceDiagnosisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeServiceDiagnosisWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Retrieves a list of service endpoints.
 *
 * @param request DescribeServiceEndpointsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeServiceEndpointsResponse
 */
DescribeServiceEndpointsResponse Client::describeServiceEndpointsWithOptions(const string &ClusterId, const string &ServiceName, const DescribeServiceEndpointsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeServiceEndpoints"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/endpoints")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeServiceEndpointsResponse>();
}

/**
 * @summary Retrieves a list of service endpoints.
 *
 * @param request DescribeServiceEndpointsRequest
 * @return DescribeServiceEndpointsResponse
 */
DescribeServiceEndpointsResponse Client::describeServiceEndpoints(const string &ClusterId, const string &ServiceName, const DescribeServiceEndpointsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeServiceEndpointsWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Queries recent deployment events for a service.
 *
 * @param request DescribeServiceEventRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeServiceEventResponse
 */
DescribeServiceEventResponse Client::describeServiceEventWithOptions(const string &ClusterId, const string &ServiceName, const DescribeServiceEventRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasEventType()) {
    query["EventType"] = request.getEventType();
  }

  if (!!request.hasInstanceName()) {
    query["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeServiceEvent"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/events")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeServiceEventResponse>();
}

/**
 * @summary Queries recent deployment events for a service.
 *
 * @param request DescribeServiceEventRequest
 * @return DescribeServiceEventResponse
 */
DescribeServiceEventResponse Client::describeServiceEvent(const string &ClusterId, const string &ServiceName, const DescribeServiceEventRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeServiceEventWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Queries the diagnostics details of an instance that runs Elastic Algorithm Service (EAS).
 *
 * @param request DescribeServiceInstanceDiagnosisRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeServiceInstanceDiagnosisResponse
 */
DescribeServiceInstanceDiagnosisResponse Client::describeServiceInstanceDiagnosisWithOptions(const string &ClusterId, const string &ServiceName, const string &InstanceName, const DescribeServiceInstanceDiagnosisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeServiceInstanceDiagnosis"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/instances/" , Darabonba::Encode::Encoder::percentEncode(InstanceName) , "/diagnosis")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeServiceInstanceDiagnosisResponse>();
}

/**
 * @summary Queries the diagnostics details of an instance that runs Elastic Algorithm Service (EAS).
 *
 * @param request DescribeServiceInstanceDiagnosisRequest
 * @return DescribeServiceInstanceDiagnosisResponse
 */
DescribeServiceInstanceDiagnosisResponse Client::describeServiceInstanceDiagnosis(const string &ClusterId, const string &ServiceName, const string &InstanceName, const DescribeServiceInstanceDiagnosisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeServiceInstanceDiagnosisWithOptions(ClusterId, ServiceName, InstanceName, request, headers, runtime);
}

/**
 * @summary Queries the information about the logs of a service.
 *
 * @param request DescribeServiceLogRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeServiceLogResponse
 */
DescribeServiceLogResponse Client::describeServiceLogWithOptions(const string &ClusterId, const string &ServiceName, const DescribeServiceLogRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContainerName()) {
    query["ContainerName"] = request.getContainerName();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasInstanceName()) {
    query["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasIp()) {
    query["Ip"] = request.getIp();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPrevious()) {
    query["Previous"] = request.getPrevious();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeServiceLog"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/logs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeServiceLogResponse>();
}

/**
 * @summary Queries the information about the logs of a service.
 *
 * @param request DescribeServiceLogRequest
 * @return DescribeServiceLogResponse
 */
DescribeServiceLogResponse Client::describeServiceLog(const string &ClusterId, const string &ServiceName, const DescribeServiceLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeServiceLogWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Queries details about the traffic mirroring settings of a service.
 *
 * @param request DescribeServiceMirrorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeServiceMirrorResponse
 */
DescribeServiceMirrorResponse Client::describeServiceMirrorWithOptions(const string &ClusterId, const string &ServiceName, const DescribeServiceMirrorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeServiceMirror"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/mirror")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeServiceMirrorResponse>();
}

/**
 * @summary Queries details about the traffic mirroring settings of a service.
 *
 * @param request DescribeServiceMirrorRequest
 * @return DescribeServiceMirrorResponse
 */
DescribeServiceMirrorResponse Client::describeServiceMirror(const string &ClusterId, const string &ServiceName, const DescribeServiceMirrorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeServiceMirrorWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Queries the service rollout plan.
 *
 * @description ## Request description
 * - This operation queries the rollout configuration and current execution status of a specific service.
 * - The returned information includes but is not limited to the specific parameters of the rollout and the current rollout progress.
 * - You must provide ClusterId and the service name ServiceName as path parameters in the request.
 * - Note that the request rate limit is up to 100 requests per second.
 * - If the service does not exist or no rollout is created, calling this operation returns an error.
 * - The returned status is the result of a real-time query and may change over time. Adjust the polling interval as needed.
 *
 * @param request DescribeServiceRolloutRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeServiceRolloutResponse
 */
DescribeServiceRolloutResponse Client::describeServiceRolloutWithOptions(const string &ClusterId, const string &ServiceName, const DescribeServiceRolloutRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeServiceRollout"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/rollout")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeServiceRolloutResponse>();
}

/**
 * @summary Queries the service rollout plan.
 *
 * @description ## Request description
 * - This operation queries the rollout configuration and current execution status of a specific service.
 * - The returned information includes but is not limited to the specific parameters of the rollout and the current rollout progress.
 * - You must provide ClusterId and the service name ServiceName as path parameters in the request.
 * - Note that the request rate limit is up to 100 requests per second.
 * - If the service does not exist or no rollout is created, calling this operation returns an error.
 * - The returned status is the result of a real-time query and may change over time. Adjust the polling interval as needed.
 *
 * @param request DescribeServiceRolloutRequest
 * @return DescribeServiceRolloutResponse
 */
DescribeServiceRolloutResponse Client::describeServiceRollout(const string &ClusterId, const string &ServiceName, const DescribeServiceRolloutRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeServiceRolloutWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Obtains the logon-free URL of the service.
 *
 * @param request DescribeServiceSignedUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeServiceSignedUrlResponse
 */
DescribeServiceSignedUrlResponse Client::describeServiceSignedUrlWithOptions(const string &ClusterId, const string &ServiceName, const DescribeServiceSignedUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpire()) {
    query["Expire"] = request.getExpire();
  }

  if (!!request.hasInternal()) {
    query["Internal"] = request.getInternal();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeServiceSignedUrl"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/signed_url")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeServiceSignedUrlResponse>();
}

/**
 * @summary Obtains the logon-free URL of the service.
 *
 * @param request DescribeServiceSignedUrlRequest
 * @return DescribeServiceSignedUrlResponse
 */
DescribeServiceSignedUrlResponse Client::describeServiceSignedUrl(const string &ClusterId, const string &ServiceName, const DescribeServiceSignedUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeServiceSignedUrlWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Queries the historical prices of preemptible instances. For more information about preemptible instances, see Create and use preemptible instances.
 *
 * @param request DescribeSpotDiscountHistoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSpotDiscountHistoryResponse
 */
DescribeSpotDiscountHistoryResponse Client::describeSpotDiscountHistoryWithOptions(const DescribeSpotDiscountHistoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceType()) {
    query["InstanceType"] = request.getInstanceType();
  }

  if (!!request.hasIsProtect()) {
    query["IsProtect"] = request.getIsProtect();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSpotDiscountHistory"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/public/spot_discount")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSpotDiscountHistoryResponse>();
}

/**
 * @summary Queries the historical prices of preemptible instances. For more information about preemptible instances, see Create and use preemptible instances.
 *
 * @param request DescribeSpotDiscountHistoryRequest
 * @return DescribeSpotDiscountHistoryResponse
 */
DescribeSpotDiscountHistoryResponse Client::describeSpotDiscountHistory(const DescribeSpotDiscountHistoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeSpotDiscountHistoryWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the details of a virtual resource group.
 *
 * @param request DescribeVirtualResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeVirtualResourceResponse
 */
DescribeVirtualResourceResponse Client::describeVirtualResourceWithOptions(const string &ClusterId, const string &VirtualResourceId, const DescribeVirtualResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeVirtualResource"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/virtualresources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(VirtualResourceId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeVirtualResourceResponse>();
}

/**
 * @summary Queries the details of a virtual resource group.
 *
 * @param request DescribeVirtualResourceRequest
 * @return DescribeVirtualResourceResponse
 */
DescribeVirtualResourceResponse Client::describeVirtualResource(const string &ClusterId, const string &VirtualResourceId, const DescribeVirtualResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeVirtualResourceWithOptions(ClusterId, VirtualResourceId, request, headers, runtime);
}

/**
 * @summary Unbinds a custom domain name from a private gateway.
 *
 * @param tmpReq DetachGatewayDomainRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DetachGatewayDomainResponse
 */
DetachGatewayDomainResponse Client::detachGatewayDomainWithOptions(const string &ClusterId, const string &GatewayId, const DetachGatewayDomainRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DetachGatewayDomainShrinkRequest request = DetachGatewayDomainShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCustomDomain()) {
    request.setCustomDomainShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCustomDomain(), "CustomDomain", "json"));
  }

  json query = {};
  if (!!request.hasCustomDomainShrink()) {
    query["CustomDomain"] = request.getCustomDomainShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DetachGatewayDomain"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId) , "/domain/detach")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DetachGatewayDomainResponse>();
}

/**
 * @summary Unbinds a custom domain name from a private gateway.
 *
 * @param request DetachGatewayDomainRequest
 * @return DetachGatewayDomainResponse
 */
DetachGatewayDomainResponse Client::detachGatewayDomain(const string &ClusterId, const string &GatewayId, const DetachGatewayDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return detachGatewayDomainWithOptions(ClusterId, GatewayId, request, headers, runtime);
}

/**
 * @summary Enables or disables development mode for a container service.
 *
 * @param request DevelopServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DevelopServiceResponse
 */
DevelopServiceResponse Client::developServiceWithOptions(const string &ClusterId, const string &ServiceName, const DevelopServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExit()) {
    query["Exit"] = request.getExit();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DevelopService"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/develop")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DevelopServiceResponse>();
}

/**
 * @summary Enables or disables development mode for a container service.
 *
 * @param request DevelopServiceRequest
 * @return DevelopServiceResponse
 */
DevelopServiceResponse Client::developService(const string &ClusterId, const string &ServiceName, const DevelopServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return developServiceWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Queries access control lists (ACLs) created for a private gateway.
 *
 * @param request ListAclPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAclPolicyResponse
 */
ListAclPolicyResponse Client::listAclPolicyWithOptions(const string &ClusterId, const string &GatewayId, const ListAclPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAclPolicy"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId) , "/acl_policy")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAclPolicyResponse>();
}

/**
 * @summary Queries access control lists (ACLs) created for a private gateway.
 *
 * @param request ListAclPolicyRequest
 * @return ListAclPolicyResponse
 */
ListAclPolicyResponse Client::listAclPolicy(const string &ClusterId, const string &GatewayId, const ListAclPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAclPolicyWithOptions(ClusterId, GatewayId, request, headers, runtime);
}

/**
 * @summary Queries all stress testing tasks deployed by the current user.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS.**
 *
 * @param request ListBenchmarkTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListBenchmarkTaskResponse
 */
ListBenchmarkTaskResponse Client::listBenchmarkTaskWithOptions(const ListBenchmarkTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFilter()) {
    query["Filter"] = request.getFilter();
  }

  if (!!request.hasModelId()) {
    query["ModelId"] = request.getModelId();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRequestMethod()) {
    query["RequestMethod"] = request.getRequestMethod();
  }

  if (!!request.hasServiceName()) {
    query["ServiceName"] = request.getServiceName();
  }

  if (!!request.hasSort()) {
    query["Sort"] = request.getSort();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListBenchmarkTask"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/benchmark-tasks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListBenchmarkTaskResponse>();
}

/**
 * @summary Queries all stress testing tasks deployed by the current user.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS.**
 *
 * @param request ListBenchmarkTaskRequest
 * @return ListBenchmarkTaskResponse
 */
ListBenchmarkTaskResponse Client::listBenchmarkTask(const ListBenchmarkTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listBenchmarkTaskWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of dynamic parameters for a specified service.
 *
 * @description ## Request description
 * - This operation queries the list of dynamic parameters for a specific service.
 * - `ClusterId` specifies the region of the service to query.
 * - `ConfigType` currently supports only the `service` type.
 * - `Name` specifies the service name.
 * - You can use the `Page` and `PageSize` parameters to perform a paged query. By default, 100 records are displayed per page, and a maximum of 200 records are supported.
 * - The response includes the details of the dynamic parameters and paging information.
 *
 * @param request ListConfigsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConfigsResponse
 */
ListConfigsResponse Client::listConfigsWithOptions(const string &ClusterId, const string &ConfigType, const string &Name, const ListConfigsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPage()) {
    query["Page"] = request.getPage();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListConfigs"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/configs/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ConfigType) , "/" , Darabonba::Encode::Encoder::percentEncode(Name))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConfigsResponse>();
}

/**
 * @summary Queries the list of dynamic parameters for a specified service.
 *
 * @description ## Request description
 * - This operation queries the list of dynamic parameters for a specific service.
 * - `ClusterId` specifies the region of the service to query.
 * - `ConfigType` currently supports only the `service` type.
 * - `Name` specifies the service name.
 * - You can use the `Page` and `PageSize` parameters to perform a paged query. By default, 100 records are displayed per page, and a maximum of 200 records are supported.
 * - The response includes the details of the dynamic parameters and paging information.
 *
 * @param request ListConfigsRequest
 * @return ListConfigsResponse
 */
ListConfigsResponse Client::listConfigs(const string &ClusterId, const string &ConfigType, const string &Name, const ListConfigsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listConfigsWithOptions(ClusterId, ConfigType, Name, request, headers, runtime);
}

/**
 * @summary Queries the list of private gateways.
 *
 * @param tmpReq ListGatewayRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGatewayResponse
 */
ListGatewayResponse Client::listGatewayWithOptions(const ListGatewayRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListGatewayShrinkRequest request = ListGatewayShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLabel()) {
    request.setLabelShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabel(), "Label", "json"));
  }

  json query = {};
  if (!!request.hasChargeType()) {
    query["ChargeType"] = request.getChargeType();
  }

  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasGatewayName()) {
    query["GatewayName"] = request.getGatewayName();
  }

  if (!!request.hasGatewayType()) {
    query["GatewayType"] = request.getGatewayType();
  }

  if (!!request.hasInternetEnabled()) {
    query["InternetEnabled"] = request.getInternetEnabled();
  }

  if (!!request.hasLabelShrink()) {
    query["Label"] = request.getLabelShrink();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceName()) {
    query["ResourceName"] = request.getResourceName();
  }

  if (!!request.hasSort()) {
    query["Sort"] = request.getSort();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGateway"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGatewayResponse>();
}

/**
 * @summary Queries the list of private gateways.
 *
 * @param request ListGatewayRequest
 * @return ListGatewayResponse
 */
ListGatewayResponse Client::listGateway(const ListGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGatewayWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of custom domain names for a dedicated gateway.
 *
 * @param request ListGatewayDomainsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGatewayDomainsResponse
 */
ListGatewayDomainsResponse Client::listGatewayDomainsWithOptions(const string &ClusterId, const string &GatewayId, const ListGatewayDomainsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGatewayDomains"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId) , "/domains")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGatewayDomainsResponse>();
}

/**
 * @summary Queries the list of custom domain names for a dedicated gateway.
 *
 * @param request ListGatewayDomainsRequest
 * @return ListGatewayDomainsResponse
 */
ListGatewayDomainsResponse Client::listGatewayDomains(const string &ClusterId, const string &GatewayId, const ListGatewayDomainsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGatewayDomainsWithOptions(ClusterId, GatewayId, request, headers, runtime);
}

/**
 * @summary Lists the internal access endpoints of a private gateway.
 *
 * @description **Before you call this operation, make sure that you understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of Elastic Algorithm Service (EAS).**
 *
 * @param request ListGatewayIntranetLinkedVpcRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGatewayIntranetLinkedVpcResponse
 */
ListGatewayIntranetLinkedVpcResponse Client::listGatewayIntranetLinkedVpcWithOptions(const string &ClusterId, const string &GatewayId, const ListGatewayIntranetLinkedVpcRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGatewayIntranetLinkedVpc"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId) , "/intranet_endpoint_linked_vpc")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGatewayIntranetLinkedVpcResponse>();
}

/**
 * @summary Lists the internal access endpoints of a private gateway.
 *
 * @description **Before you call this operation, make sure that you understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of Elastic Algorithm Service (EAS).**
 *
 * @param request ListGatewayIntranetLinkedVpcRequest
 * @return ListGatewayIntranetLinkedVpcResponse
 */
ListGatewayIntranetLinkedVpcResponse Client::listGatewayIntranetLinkedVpc(const string &ClusterId, const string &GatewayId, const ListGatewayIntranetLinkedVpcRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGatewayIntranetLinkedVpcWithOptions(ClusterId, GatewayId, request, headers, runtime);
}

/**
 * @summary Retrieves the list of cross-VPC connections for the internal access endpoint of a gateway.
 *
 * @param request ListGatewayIntranetLinkedVpcPeerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGatewayIntranetLinkedVpcPeerResponse
 */
ListGatewayIntranetLinkedVpcPeerResponse Client::listGatewayIntranetLinkedVpcPeerWithOptions(const string &ClusterId, const string &GatewayId, const ListGatewayIntranetLinkedVpcPeerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGatewayIntranetLinkedVpcPeer"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId) , "/intranet_endpoint_linked_vpc_peer")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGatewayIntranetLinkedVpcPeerResponse>();
}

/**
 * @summary Retrieves the list of cross-VPC connections for the internal access endpoint of a gateway.
 *
 * @param request ListGatewayIntranetLinkedVpcPeerRequest
 * @return ListGatewayIntranetLinkedVpcPeerResponse
 */
ListGatewayIntranetLinkedVpcPeerResponse Client::listGatewayIntranetLinkedVpcPeer(const string &ClusterId, const string &GatewayId, const ListGatewayIntranetLinkedVpcPeerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGatewayIntranetLinkedVpcPeerWithOptions(ClusterId, GatewayId, request, headers, runtime);
}

/**
 * @summary Queries the zones supported by the internal network of a private gateway.
 *
 * @param request ListGatewayIntranetSupportedZoneRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGatewayIntranetSupportedZoneResponse
 */
ListGatewayIntranetSupportedZoneResponse Client::listGatewayIntranetSupportedZoneWithOptions(const string &GatewayId, const string &ClusterId, const ListGatewayIntranetSupportedZoneRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGatewayIntranetSupportedZone"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId) , "/intranet_supported_zone")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGatewayIntranetSupportedZoneResponse>();
}

/**
 * @summary Queries the zones supported by the internal network of a private gateway.
 *
 * @param request ListGatewayIntranetSupportedZoneRequest
 * @return ListGatewayIntranetSupportedZoneResponse
 */
ListGatewayIntranetSupportedZoneResponse Client::listGatewayIntranetSupportedZone(const string &GatewayId, const string &ClusterId, const ListGatewayIntranetSupportedZoneRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGatewayIntranetSupportedZoneWithOptions(GatewayId, ClusterId, request, headers, runtime);
}

/**
 * @summary Lists existing service groups.
 *
 * @param tmpReq ListGroupsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGroupsResponse
 */
ListGroupsResponse Client::listGroupsWithOptions(const ListGroupsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListGroupsShrinkRequest request = ListGroupsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLabels()) {
    request.setLabelsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabels(), "Labels", "json"));
  }

  json query = {};
  if (!!request.hasFilter()) {
    query["Filter"] = request.getFilter();
  }

  if (!!request.hasLabelsShrink()) {
    query["Labels"] = request.getLabelsShrink();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSort()) {
    query["Sort"] = request.getSort();
  }

  if (!!request.hasTrafficMode()) {
    query["TrafficMode"] = request.getTrafficMode();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGroups"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/groups")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGroupsResponse>();
}

/**
 * @summary Lists existing service groups.
 *
 * @param request ListGroupsRequest
 * @return ListGroupsResponse
 */
ListGroupsResponse Client::listGroups(const ListGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGroupsWithOptions(request, headers, runtime);
}

/**
 * @summary Lists the service workers of a resource instance.
 *
 * @param request ListResourceInstanceWorkerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListResourceInstanceWorkerResponse
 */
ListResourceInstanceWorkerResponse Client::listResourceInstanceWorkerWithOptions(const string &ClusterId, const string &ResourceId, const string &InstanceName, const ListResourceInstanceWorkerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasReady()) {
    query["Ready"] = request.getReady();
  }

  if (!!request.hasServiceName()) {
    query["ServiceName"] = request.getServiceName();
  }

  if (!!request.hasSort()) {
    query["Sort"] = request.getSort();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasWorkerName()) {
    query["WorkerName"] = request.getWorkerName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListResourceInstanceWorker"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId) , "/instance/" , Darabonba::Encode::Encoder::percentEncode(InstanceName) , "/workers")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListResourceInstanceWorkerResponse>();
}

/**
 * @summary Lists the service workers of a resource instance.
 *
 * @param request ListResourceInstanceWorkerRequest
 * @return ListResourceInstanceWorkerResponse
 */
ListResourceInstanceWorkerResponse Client::listResourceInstanceWorker(const string &ClusterId, const string &ResourceId, const string &InstanceName, const ListResourceInstanceWorkerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listResourceInstanceWorkerWithOptions(ClusterId, ResourceId, InstanceName, request, headers, runtime);
}

/**
 * @summary Retrieves a list of machine instances in a specified dedicated resource group.
 *
 * @param tmpReq ListResourceInstancesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListResourceInstancesResponse
 */
ListResourceInstancesResponse Client::listResourceInstancesWithOptions(const string &ClusterId, const string &ResourceId, const ListResourceInstancesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListResourceInstancesShrinkRequest request = ListResourceInstancesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLabel()) {
    request.setLabelShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabel(), "Label", "json"));
  }

  json query = {};
  if (!!request.hasChargeType()) {
    query["ChargeType"] = request.getChargeType();
  }

  if (!!request.hasFilter()) {
    query["Filter"] = request.getFilter();
  }

  if (!!request.hasInstanceIP()) {
    query["InstanceIP"] = request.getInstanceIP();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasInstanceName()) {
    query["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasInstanceStatus()) {
    query["InstanceStatus"] = request.getInstanceStatus();
  }

  if (!!request.hasLabelShrink()) {
    query["Label"] = request.getLabelShrink();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSort()) {
    query["Sort"] = request.getSort();
  }

  if (!!request.hasSystemDiskPerformanceLevel()) {
    query["SystemDiskPerformanceLevel"] = request.getSystemDiskPerformanceLevel();
  }

  if (!!request.hasZone()) {
    query["Zone"] = request.getZone();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListResourceInstances"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId) , "/instances")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListResourceInstancesResponse>();
}

/**
 * @summary Retrieves a list of machine instances in a specified dedicated resource group.
 *
 * @param request ListResourceInstancesRequest
 * @return ListResourceInstancesResponse
 */
ListResourceInstancesResponse Client::listResourceInstances(const string &ClusterId, const string &ResourceId, const ListResourceInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listResourceInstancesWithOptions(ClusterId, ResourceId, request, headers, runtime);
}

/**
 * @deprecated OpenAPI ListResourceServices is deprecated
 *
 * @summary Lists the services deployed in a dedicated resource group.
 *
 * @param request ListResourceServicesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListResourceServicesResponse
 */
ListResourceServicesResponse Client::listResourceServicesWithOptions(const string &ClusterId, const string &ResourceId, const ListResourceServicesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListResourceServices"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId) , "/services")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListResourceServicesResponse>();
}

/**
 * @deprecated OpenAPI ListResourceServices is deprecated
 *
 * @summary Lists the services deployed in a dedicated resource group.
 *
 * @param request ListResourceServicesRequest
 * @return ListResourceServicesResponse
 */
ListResourceServicesResponse Client::listResourceServices(const string &ClusterId, const string &ResourceId, const ListResourceServicesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listResourceServicesWithOptions(ClusterId, ResourceId, request, headers, runtime);
}

/**
 * @summary Lists the resource groups for the current user.
 *
 * @param request ListResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListResourcesResponse
 */
ListResourcesResponse Client::listResourcesWithOptions(const ListResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceName()) {
    query["ResourceName"] = request.getResourceName();
  }

  if (!!request.hasResourceStatus()) {
    query["ResourceStatus"] = request.getResourceStatus();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasSort()) {
    query["Sort"] = request.getSort();
  }

  if (!!request.hasUsageMode()) {
    query["UsageMode"] = request.getUsageMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListResources"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListResourcesResponse>();
}

/**
 * @summary Lists the resource groups for the current user.
 *
 * @param request ListResourcesRequest
 * @return ListResourcesResponse
 */
ListResourcesResponse Client::listResources(const ListResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listResourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the containers of a service.
 *
 * @param request ListServiceContainersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListServiceContainersResponse
 */
ListServiceContainersResponse Client::listServiceContainersWithOptions(const string &ClusterId, const string &ServiceName, const string &InstanceName, const ListServiceContainersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListServiceContainers"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/instances/" , Darabonba::Encode::Encoder::percentEncode(InstanceName) , "/containers")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListServiceContainersResponse>();
}

/**
 * @summary Queries the containers of a service.
 *
 * @param request ListServiceContainersRequest
 * @return ListServiceContainersResponse
 */
ListServiceContainersResponse Client::listServiceContainers(const string &ClusterId, const string &ServiceName, const string &InstanceName, const ListServiceContainersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listServiceContainersWithOptions(ClusterId, ServiceName, InstanceName, request, headers, runtime);
}

/**
 * @summary Retrieves fault injection information.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS.**
 *
 * @param request ListServiceInstanceFaultInjectionInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListServiceInstanceFaultInjectionInfoResponse
 */
ListServiceInstanceFaultInjectionInfoResponse Client::listServiceInstanceFaultInjectionInfoWithOptions(const string &ClusterId, const string &ServiceName, const string &InstanceName, const ListServiceInstanceFaultInjectionInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListServiceInstanceFaultInjectionInfo"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/instances/" , Darabonba::Encode::Encoder::percentEncode(InstanceName) , "/faults")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListServiceInstanceFaultInjectionInfoResponse>();
}

/**
 * @summary Retrieves fault injection information.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS.**
 *
 * @param request ListServiceInstanceFaultInjectionInfoRequest
 * @return ListServiceInstanceFaultInjectionInfoResponse
 */
ListServiceInstanceFaultInjectionInfoResponse Client::listServiceInstanceFaultInjectionInfo(const string &ClusterId, const string &ServiceName, const string &InstanceName, const ListServiceInstanceFaultInjectionInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listServiceInstanceFaultInjectionInfoWithOptions(ClusterId, ServiceName, InstanceName, request, headers, runtime);
}

/**
 * @summary Lists the instances of a specified service.
 *
 * @description **Ensure that you understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of Elastic Algorithm Service (EAS) before you call this operation.**
 *
 * @param request ListServiceInstancesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListServiceInstancesResponse
 */
ListServiceInstancesResponse Client::listServiceInstancesWithOptions(const string &ClusterId, const string &ServiceName, const ListServiceInstancesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFilter()) {
    query["Filter"] = request.getFilter();
  }

  if (!!request.hasHostIP()) {
    query["HostIP"] = request.getHostIP();
  }

  if (!!request.hasInstanceIP()) {
    query["InstanceIP"] = request.getInstanceIP();
  }

  if (!!request.hasInstanceName()) {
    query["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasInstanceStatus()) {
    query["InstanceStatus"] = request.getInstanceStatus();
  }

  if (!!request.hasInstanceType()) {
    query["InstanceType"] = request.getInstanceType();
  }

  if (!!request.hasIsSpot()) {
    query["IsSpot"] = request.getIsSpot();
  }

  if (!!request.hasListReplica()) {
    query["ListReplica"] = request.getListReplica();
  }

  if (!!request.hasMemberType()) {
    query["MemberType"] = request.getMemberType();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQuotaId()) {
    query["QuotaId"] = request.getQuotaId();
  }

  if (!!request.hasReplicaName()) {
    query["ReplicaName"] = request.getReplicaName();
  }

  if (!!request.hasResource()) {
    query["Resource"] = request.getResource();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasRole()) {
    query["Role"] = request.getRole();
  }

  if (!!request.hasSort()) {
    query["Sort"] = request.getSort();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListServiceInstances"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/instances")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListServiceInstancesResponse>();
}

/**
 * @summary Lists the instances of a specified service.
 *
 * @description **Ensure that you understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of Elastic Algorithm Service (EAS) before you call this operation.**
 *
 * @param request ListServiceInstancesRequest
 * @return ListServiceInstancesResponse
 */
ListServiceInstancesResponse Client::listServiceInstances(const string &ClusterId, const string &ServiceName, const ListServiceInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listServiceInstancesWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Queries the historical versions of a service.
 *
 * @param request ListServiceVersionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListServiceVersionsResponse
 */
ListServiceVersionsResponse Client::listServiceVersionsWithOptions(const string &ClusterId, const string &ServiceName, const ListServiceVersionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListServiceVersions"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/versions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListServiceVersionsResponse>();
}

/**
 * @summary Queries the historical versions of a service.
 *
 * @param request ListServiceVersionsRequest
 * @return ListServiceVersionsResponse
 */
ListServiceVersionsResponse Client::listServiceVersions(const string &ClusterId, const string &ServiceName, const ListServiceVersionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listServiceVersionsWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Lists services.
 *
 * @param tmpReq ListServicesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListServicesResponse
 */
ListServicesResponse Client::listServicesWithOptions(const ListServicesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListServicesShrinkRequest request = ListServicesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLabel()) {
    request.setLabelShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabel(), "Label", "json"));
  }

  json query = {};
  if (!!request.hasAccessibility()) {
    query["Accessibility"] = request.getAccessibility();
  }

  if (!!request.hasAutoscalerEnabled()) {
    query["AutoscalerEnabled"] = request.getAutoscalerEnabled();
  }

  if (!!request.hasCallerUid()) {
    query["CallerUid"] = request.getCallerUid();
  }

  if (!!request.hasCronscalerEnabled()) {
    query["CronscalerEnabled"] = request.getCronscalerEnabled();
  }

  if (!!request.hasFilter()) {
    query["Filter"] = request.getFilter();
  }

  if (!!request.hasGateway()) {
    query["Gateway"] = request.getGateway();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasIncludeNoWorkspace()) {
    query["IncludeNoWorkspace"] = request.getIncludeNoWorkspace();
  }

  if (!!request.hasLabelShrink()) {
    query["Label"] = request.getLabelShrink();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasParentServiceUid()) {
    query["ParentServiceUid"] = request.getParentServiceUid();
  }

  if (!!request.hasQuotaId()) {
    query["QuotaId"] = request.getQuotaId();
  }

  if (!!request.hasResourceAliasName()) {
    query["ResourceAliasName"] = request.getResourceAliasName();
  }

  if (!!request.hasResourceBurstable()) {
    query["ResourceBurstable"] = request.getResourceBurstable();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceName()) {
    query["ResourceName"] = request.getResourceName();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasRole()) {
    query["Role"] = request.getRole();
  }

  if (!!request.hasServiceName()) {
    query["ServiceName"] = request.getServiceName();
  }

  if (!!request.hasServiceStatus()) {
    query["ServiceStatus"] = request.getServiceStatus();
  }

  if (!!request.hasServiceType()) {
    query["ServiceType"] = request.getServiceType();
  }

  if (!!request.hasServiceUid()) {
    query["ServiceUid"] = request.getServiceUid();
  }

  if (!!request.hasSort()) {
    query["Sort"] = request.getSort();
  }

  if (!!request.hasTrafficState()) {
    query["TrafficState"] = request.getTrafficState();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListServices"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListServicesResponse>();
}

/**
 * @summary Lists services.
 *
 * @param request ListServicesRequest
 * @return ListServicesResponse
 */
ListServicesResponse Client::listServices(const ListServicesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listServicesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of tenant plugins.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTenantAddonsResponse
 */
ListTenantAddonsResponse Client::listTenantAddonsWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTenantAddons"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/tenantaddons")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTenantAddonsResponse>();
}

/**
 * @summary Queries the list of tenant plugins.
 *
 * @return ListTenantAddonsResponse
 */
ListTenantAddonsResponse Client::listTenantAddons() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listTenantAddonsWithOptions(headers, runtime);
}

/**
 * @summary Retrieves the list of virtual resource groups for the current user.
 *
 * @param request ListVirtualResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVirtualResourceResponse
 */
ListVirtualResourceResponse Client::listVirtualResourceWithOptions(const ListVirtualResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSort()) {
    query["Sort"] = request.getSort();
  }

  if (!!request.hasVirtualResourceId()) {
    query["VirtualResourceId"] = request.getVirtualResourceId();
  }

  if (!!request.hasVirtualResourceName()) {
    query["VirtualResourceName"] = request.getVirtualResourceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListVirtualResource"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/virtualresources")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVirtualResourceResponse>();
}

/**
 * @summary Retrieves the list of virtual resource groups for the current user.
 *
 * @param request ListVirtualResourceRequest
 * @return ListVirtualResourceResponse
 */
ListVirtualResourceResponse Client::listVirtualResource(const ListVirtualResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listVirtualResourceWithOptions(request, headers, runtime);
}

/**
 * @summary Migrates machine instances in a resource group.
 *
 * @param request MigrateResourceInstanceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return MigrateResourceInstanceResponse
 */
MigrateResourceInstanceResponse Client::migrateResourceInstanceWithOptions(const string &ClusterId, const string &ResourceId, const MigrateResourceInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDestResourceId()) {
    body["DestResourceId"] = request.getDestResourceId();
  }

  if (!!request.hasInstanceIds()) {
    body["InstanceIds"] = request.getInstanceIds();
  }

  if (!!request.hasMigrateToHybrid()) {
    body["MigrateToHybrid"] = request.getMigrateToHybrid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "MigrateResourceInstance"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId) , "/instances/migrate")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<MigrateResourceInstanceResponse>();
}

/**
 * @summary Migrates machine instances in a resource group.
 *
 * @param request MigrateResourceInstanceRequest
 * @return MigrateResourceInstanceResponse
 */
MigrateResourceInstanceResponse Client::migrateResourceInstance(const string &ClusterId, const string &ResourceId, const MigrateResourceInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return migrateResourceInstanceWithOptions(ClusterId, ResourceId, request, headers, runtime);
}

/**
 * @summary Resets the tenant configuration.
 *
 * @param request ReinstallTenantAddonRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReinstallTenantAddonResponse
 */
ReinstallTenantAddonResponse Client::reinstallTenantAddonWithOptions(const string &ClusterId, const string &TenantAddonName, const ReinstallTenantAddonRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReinstallTenantAddon"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/tenantaddons/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(TenantAddonName) , "/reinstall")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReinstallTenantAddonResponse>();
}

/**
 * @summary Resets the tenant configuration.
 *
 * @param request ReinstallTenantAddonRequest
 * @return ReinstallTenantAddonResponse
 */
ReinstallTenantAddonResponse Client::reinstallTenantAddon(const string &ClusterId, const string &TenantAddonName, const ReinstallTenantAddonRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return reinstallTenantAddonWithOptions(ClusterId, TenantAddonName, request, headers, runtime);
}

/**
 * @summary Switch the traffic state or weight of the service.
 *
 * @param request ReleaseServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReleaseServiceResponse
 */
ReleaseServiceResponse Client::releaseServiceWithOptions(const string &ClusterId, const string &ServiceName, const ReleaseServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasTrafficState()) {
    body["TrafficState"] = request.getTrafficState();
  }

  if (!!request.hasWeight()) {
    body["Weight"] = request.getWeight();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ReleaseService"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/release")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReleaseServiceResponse>();
}

/**
 * @summary Switch the traffic state or weight of the service.
 *
 * @param request ReleaseServiceRequest
 * @return ReleaseServiceResponse
 */
ReleaseServiceResponse Client::releaseService(const string &ClusterId, const string &ServiceName, const ReleaseServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return releaseServiceWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Restarts a service.
 *
 * @param request RestartServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RestartServiceResponse
 */
RestartServiceResponse Client::restartServiceWithOptions(const string &ClusterId, const string &ServiceName, const RestartServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RestartService"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/restart")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RestartServiceResponse>();
}

/**
 * @summary Restarts a service.
 *
 * @param request RestartServiceRequest
 * @return RestartServiceResponse
 */
RestartServiceResponse Client::restartService(const string &ClusterId, const string &ServiceName, const RestartServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return restartServiceWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Scales a service.
 *
 * @param request ScaleServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ScaleServiceResponse
 */
ScaleServiceResponse Client::scaleServiceWithOptions(const string &ClusterId, const string &ServiceName, const ScaleServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInstance()) {
    body["Instance"] = request.getInstance();
  }

  if (!!request.hasInstancesToDelete()) {
    body["InstancesToDelete"] = request.getInstancesToDelete();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ScaleService"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/scale")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ScaleServiceResponse>();
}

/**
 * @summary Scales a service.
 *
 * @param request ScaleServiceRequest
 * @return ScaleServiceResponse
 */
ScaleServiceResponse Client::scaleService(const string &ClusterId, const string &ServiceName, const ScaleServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return scaleServiceWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Starts the specified stress testing task.
 *
 * @param request StartBenchmarkTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartBenchmarkTaskResponse
 */
StartBenchmarkTaskResponse Client::startBenchmarkTaskWithOptions(const string &ClusterId, const string &TaskName, const StartBenchmarkTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartBenchmarkTask"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/benchmark-tasks/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(TaskName) , "/start")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartBenchmarkTaskResponse>();
}

/**
 * @summary Starts the specified stress testing task.
 *
 * @param request StartBenchmarkTaskRequest
 * @return StartBenchmarkTaskResponse
 */
StartBenchmarkTaskResponse Client::startBenchmarkTask(const string &ClusterId, const string &TaskName, const StartBenchmarkTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return startBenchmarkTaskWithOptions(ClusterId, TaskName, request, headers, runtime);
}

/**
 * @summary Starts a stopped service.
 *
 * @param request StartServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartServiceResponse
 */
StartServiceResponse Client::startServiceWithOptions(const string &ClusterId, const string &ServiceName, const StartServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartService"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/start")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartServiceResponse>();
}

/**
 * @summary Starts a stopped service.
 *
 * @param request StartServiceRequest
 * @return StartServiceResponse
 */
StartServiceResponse Client::startService(const string &ClusterId, const string &ServiceName, const StartServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return startServiceWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Stops the specified stress testing task.
 *
 * @param request StopBenchmarkTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopBenchmarkTaskResponse
 */
StopBenchmarkTaskResponse Client::stopBenchmarkTaskWithOptions(const string &ClusterId, const string &TaskName, const StopBenchmarkTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopBenchmarkTask"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/benchmark-tasks/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(TaskName) , "/stop")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopBenchmarkTaskResponse>();
}

/**
 * @summary Stops the specified stress testing task.
 *
 * @param request StopBenchmarkTaskRequest
 * @return StopBenchmarkTaskResponse
 */
StopBenchmarkTaskResponse Client::stopBenchmarkTask(const string &ClusterId, const string &TaskName, const StopBenchmarkTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return stopBenchmarkTaskWithOptions(ClusterId, TaskName, request, headers, runtime);
}

/**
 * @summary Stops a running service.
 *
 * @param request StopServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopServiceResponse
 */
StopServiceResponse Client::stopServiceWithOptions(const string &ClusterId, const string &ServiceName, const StopServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopService"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/stop")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopServiceResponse>();
}

/**
 * @summary Stops a running service.
 *
 * @param request StopServiceRequest
 * @return StopServiceResponse
 */
StopServiceResponse Client::stopService(const string &ClusterId, const string &ServiceName, const StopServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return stopServiceWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Updates an application service.
 *
 * @param request UpdateAppServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAppServiceResponse
 */
UpdateAppServiceResponse Client::updateAppServiceWithOptions(const string &ClusterId, const string &ServiceName, const UpdateAppServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasQuotaId()) {
    query["QuotaId"] = request.getQuotaId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  json body = {};
  if (!!request.hasAppType()) {
    body["AppType"] = request.getAppType();
  }

  if (!!request.hasAppVersion()) {
    body["AppVersion"] = request.getAppVersion();
  }

  if (!!request.hasConfig()) {
    body["Config"] = request.getConfig();
  }

  if (!!request.hasReplicas()) {
    body["Replicas"] = request.getReplicas();
  }

  if (!!request.hasServiceSpec()) {
    body["ServiceSpec"] = request.getServiceSpec();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAppService"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/app_services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAppServiceResponse>();
}

/**
 * @summary Updates an application service.
 *
 * @param request UpdateAppServiceRequest
 * @return UpdateAppServiceResponse
 */
UpdateAppServiceResponse Client::updateAppService(const string &ClusterId, const string &ServiceName, const UpdateAppServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAppServiceWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Updates a specified stress testing task.
 *
 * @description Updates a specified stress testing task. Only stress testing tasks whose mode is manual or async and that are in the Running state can be updated. You can call the DescribeBenchmarkTask operation to query the task status. If the task is in the Stopped state, you must first call the StartBenchmarkTask operation and wait until the task enters the Running state.
 *
 * @param request UpdateBenchmarkTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateBenchmarkTaskResponse
 */
UpdateBenchmarkTaskResponse Client::updateBenchmarkTaskWithOptions(const string &ClusterId, const string &TaskName, const UpdateBenchmarkTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "UpdateBenchmarkTask"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/benchmark-tasks/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(TaskName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateBenchmarkTaskResponse>();
}

/**
 * @summary Updates a specified stress testing task.
 *
 * @description Updates a specified stress testing task. Only stress testing tasks whose mode is manual or async and that are in the Running state can be updated. You can call the DescribeBenchmarkTask operation to query the task status. If the task is in the Stopped state, you must first call the StartBenchmarkTask operation and wait until the task enters the Running state.
 *
 * @param request UpdateBenchmarkTaskRequest
 * @return UpdateBenchmarkTaskResponse
 */
UpdateBenchmarkTaskResponse Client::updateBenchmarkTask(const string &ClusterId, const string &TaskName, const UpdateBenchmarkTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateBenchmarkTaskWithOptions(ClusterId, TaskName, request, headers, runtime);
}

/**
 * @summary Updates the value of a single dynamic parameter for a specified cluster and service.
 *
 * @description ## Request description
 * This API allows you to update the value of a specific dynamic parameter by specifying ClusterId, ConfigType, Name, and ConfigKey. The request body must include the new parameter value Value. Ensure that the provided path parameters are accurate to avoid updating the wrong dynamic parameter.
 *
 * @param request UpdateConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateConfigResponse
 */
UpdateConfigResponse Client::updateConfigWithOptions(const string &ClusterId, const string &ConfigType, const string &Name, const string &ConfigKey, const UpdateConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasValue()) {
    body["Value"] = request.getValue();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateConfig"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/configs/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ConfigType) , "/" , Darabonba::Encode::Encoder::percentEncode(Name) , "/" , Darabonba::Encode::Encoder::percentEncode(ConfigKey))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateConfigResponse>();
}

/**
 * @summary Updates the value of a single dynamic parameter for a specified cluster and service.
 *
 * @description ## Request description
 * This API allows you to update the value of a specific dynamic parameter by specifying ClusterId, ConfigType, Name, and ConfigKey. The request body must include the new parameter value Value. Ensure that the provided path parameters are accurate to avoid updating the wrong dynamic parameter.
 *
 * @param request UpdateConfigRequest
 * @return UpdateConfigResponse
 */
UpdateConfigResponse Client::updateConfig(const string &ClusterId, const string &ConfigType, const string &Name, const string &ConfigKey, const UpdateConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateConfigWithOptions(ClusterId, ConfigType, Name, ConfigKey, request, headers, runtime);
}

/**
 * @summary Updates a private gateway.
 *
 * @param request UpdateGatewayRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateGatewayResponse
 */
UpdateGatewayResponse Client::updateGatewayWithOptions(const string &GatewayId, const string &ClusterId, const UpdateGatewayRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEnableInternet()) {
    body["EnableInternet"] = request.getEnableInternet();
  }

  if (!!request.hasEnableIntranet()) {
    body["EnableIntranet"] = request.getEnableIntranet();
  }

  if (!!request.hasEnableSSLRedirection()) {
    body["EnableSSLRedirection"] = request.getEnableSSLRedirection();
  }

  if (!!request.hasIdleTimeout()) {
    body["IdleTimeout"] = request.getIdleTimeout();
  }

  if (!!request.hasInstanceType()) {
    body["InstanceType"] = request.getInstanceType();
  }

  if (!!request.hasIsDefault()) {
    body["IsDefault"] = request.getIsDefault();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasReplicas()) {
    body["Replicas"] = request.getReplicas();
  }

  if (!!request.hasRequestTimeout()) {
    body["RequestTimeout"] = request.getRequestTimeout();
  }

  if (!!request.hasVSwitchIds()) {
    body["VSwitchIds"] = request.getVSwitchIds();
  }

  if (!!request.hasVpcId()) {
    body["VpcId"] = request.getVpcId();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateGateway"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateGatewayResponse>();
}

/**
 * @summary Updates a private gateway.
 *
 * @param request UpdateGatewayRequest
 * @return UpdateGatewayResponse
 */
UpdateGatewayResponse Client::updateGateway(const string &GatewayId, const string &ClusterId, const UpdateGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateGatewayWithOptions(GatewayId, ClusterId, request, headers, runtime);
}

/**
 * @summary Adds a gateway tag or updates an existing gateway tag.
 *
 * @description **Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS before you call this operation.**
 *
 * @param request UpdateGatewayLabelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateGatewayLabelResponse
 */
UpdateGatewayLabelResponse Client::updateGatewayLabelWithOptions(const string &ClusterId, const string &GatewayId, const UpdateGatewayLabelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateGatewayLabel"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GatewayId) , "/label")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateGatewayLabelResponse>();
}

/**
 * @summary Adds a gateway tag or updates an existing gateway tag.
 *
 * @description **Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS before you call this operation.**
 *
 * @param request UpdateGatewayLabelRequest
 * @return UpdateGatewayLabelResponse
 */
UpdateGatewayLabelResponse Client::updateGatewayLabel(const string &ClusterId, const string &GatewayId, const UpdateGatewayLabelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateGatewayLabelWithOptions(ClusterId, GatewayId, request, headers, runtime);
}

/**
 * @summary Updates specific fields of a service group.
 *
 * @param request UpdateGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateGroupResponse
 */
UpdateGroupResponse Client::updateGroupWithOptions(const string &ClusterId, const string &GroupName, const UpdateGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  if (!!request.hasNetwork()) {
    body["Network"] = request.getNetwork();
  }

  if (!!request.hasTrafficMode()) {
    body["TrafficMode"] = request.getTrafficMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateGroup"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/groups/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(GroupName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateGroupResponse>();
}

/**
 * @summary Updates specific fields of a service group.
 *
 * @param request UpdateGroupRequest
 * @return UpdateGroupResponse
 */
UpdateGroupResponse Client::updateGroup(const string &ClusterId, const string &GroupName, const UpdateGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateGroupWithOptions(ClusterId, GroupName, request, headers, runtime);
}

/**
 * @summary Updates the information of a dedicated resource group.
 *
 * @param request UpdateResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateResourceResponse
 */
UpdateResourceResponse Client::updateResourceWithOptions(const string &ClusterId, const string &ResourceId, const UpdateResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasResourceName()) {
    body["ResourceName"] = request.getResourceName();
  }

  if (!!request.hasSelfManagedResourceOptions()) {
    body["SelfManagedResourceOptions"] = request.getSelfManagedResourceOptions();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateResource"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateResourceResponse>();
}

/**
 * @summary Updates the information of a dedicated resource group.
 *
 * @param request UpdateResourceRequest
 * @return UpdateResourceResponse
 */
UpdateResourceResponse Client::updateResource(const string &ClusterId, const string &ResourceId, const UpdateResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateResourceWithOptions(ClusterId, ResourceId, request, headers, runtime);
}

/**
 * @summary Updates the configurations of a virtual private cloud (VPC) direct connection for a dedicated resource group.
 *
 * @param request UpdateResourceDLinkRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateResourceDLinkResponse
 */
UpdateResourceDLinkResponse Client::updateResourceDLinkWithOptions(const string &ClusterId, const string &ResourceId, const UpdateResourceDLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDestinationCIDRs()) {
    body["DestinationCIDRs"] = request.getDestinationCIDRs();
  }

  if (!!request.hasSecurityGroupId()) {
    body["SecurityGroupId"] = request.getSecurityGroupId();
  }

  if (!!request.hasVSwitchId()) {
    body["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasVSwitchIdList()) {
    body["VSwitchIdList"] = request.getVSwitchIdList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateResourceDLink"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId) , "/dlink")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateResourceDLinkResponse>();
}

/**
 * @summary Updates the configurations of a virtual private cloud (VPC) direct connection for a dedicated resource group.
 *
 * @param request UpdateResourceDLinkRequest
 * @return UpdateResourceDLinkResponse
 */
UpdateResourceDLinkResponse Client::updateResourceDLink(const string &ClusterId, const string &ResourceId, const UpdateResourceDLinkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateResourceDLinkWithOptions(ClusterId, ResourceId, request, headers, runtime);
}

/**
 * @summary Updates the scheduling status of machine instances in a dedicated resource group.
 *
 * @param request UpdateResourceInstanceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateResourceInstanceResponse
 */
UpdateResourceInstanceResponse Client::updateResourceInstanceWithOptions(const string &ClusterId, const string &ResourceId, const string &InstanceId, const UpdateResourceInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAction()) {
    body["Action"] = request.getAction();
  }

  if (!!request.hasNewDiskPerformanceLevel()) {
    body["NewDiskPerformanceLevel"] = request.getNewDiskPerformanceLevel();
  }

  if (!!request.hasNewDiskSize()) {
    body["NewDiskSize"] = request.getNewDiskSize();
  }

  if (!!request.hasReason()) {
    body["Reason"] = request.getReason();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateResourceInstance"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId) , "/instances/" , Darabonba::Encode::Encoder::percentEncode(InstanceId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateResourceInstanceResponse>();
}

/**
 * @summary Updates the scheduling status of machine instances in a dedicated resource group.
 *
 * @param request UpdateResourceInstanceRequest
 * @return UpdateResourceInstanceResponse
 */
UpdateResourceInstanceResponse Client::updateResourceInstance(const string &ClusterId, const string &ResourceId, const string &InstanceId, const UpdateResourceInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateResourceInstanceWithOptions(ClusterId, ResourceId, InstanceId, request, headers, runtime);
}

/**
 * @summary Updates the instance labels in a resource group.
 *
 * @param tmpReq UpdateResourceInstanceLabelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateResourceInstanceLabelResponse
 */
UpdateResourceInstanceLabelResponse Client::updateResourceInstanceLabelWithOptions(const string &ClusterId, const string &ResourceId, const UpdateResourceInstanceLabelRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateResourceInstanceLabelShrinkRequest request = UpdateResourceInstanceLabelShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasInstanceIds()) {
    request.setInstanceIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInstanceIds(), "InstanceIds", "simple"));
  }

  json query = {};
  if (!!request.hasAllInstances()) {
    query["AllInstances"] = request.getAllInstances();
  }

  if (!!request.hasInstanceIdsShrink()) {
    query["InstanceIds"] = request.getInstanceIdsShrink();
  }

  json body = {};
  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateResourceInstanceLabel"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/resources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ResourceId) , "/label")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateResourceInstanceLabelResponse>();
}

/**
 * @summary Updates the instance labels in a resource group.
 *
 * @param request UpdateResourceInstanceLabelRequest
 * @return UpdateResourceInstanceLabelResponse
 */
UpdateResourceInstanceLabelResponse Client::updateResourceInstanceLabel(const string &ClusterId, const string &ResourceId, const UpdateResourceInstanceLabelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateResourceInstanceLabelWithOptions(ClusterId, ResourceId, request, headers, runtime);
}

/**
 * @summary Updates the model or processor of a service. If only the metadata.instance field is updated, this operation scales the service.
 *
 * @param request UpdateServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateServiceResponse
 */
UpdateServiceResponse Client::updateServiceWithOptions(const string &ClusterId, const string &ServiceName, const UpdateServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasMemberToUpdate()) {
    query["MemberToUpdate"] = request.getMemberToUpdate();
  }

  if (!!request.hasUpdateType()) {
    query["UpdateType"] = request.getUpdateType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "UpdateService"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServiceResponse>();
}

/**
 * @summary Updates the model or processor of a service. If only the metadata.instance field is updated, this operation scales the service.
 *
 * @param request UpdateServiceRequest
 * @return UpdateServiceResponse
 */
UpdateServiceResponse Client::updateService(const string &ClusterId, const string &ServiceName, const UpdateServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateServiceWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Updates the Autoscaler configurations of a service.
 *
 * @param request UpdateServiceAutoScalerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateServiceAutoScalerResponse
 */
UpdateServiceAutoScalerResponse Client::updateServiceAutoScalerWithOptions(const string &ClusterId, const string &ServiceName, const UpdateServiceAutoScalerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBehavior()) {
    body["behavior"] = request.getBehavior();
  }

  if (!!request.hasMax()) {
    body["max"] = request.getMax();
  }

  if (!!request.hasMin()) {
    body["min"] = request.getMin();
  }

  if (!!request.hasScaleStrategies()) {
    body["scaleStrategies"] = request.getScaleStrategies();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateServiceAutoScaler"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/autoscaler")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServiceAutoScalerResponse>();
}

/**
 * @summary Updates the Autoscaler configurations of a service.
 *
 * @param request UpdateServiceAutoScalerRequest
 * @return UpdateServiceAutoScalerResponse
 */
UpdateServiceAutoScalerResponse Client::updateServiceAutoScaler(const string &ClusterId, const string &ServiceName, const UpdateServiceAutoScalerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateServiceAutoScalerWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Updates the scheduled scaling configuration of a service.
 *
 * @param request UpdateServiceCronScalerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateServiceCronScalerResponse
 */
UpdateServiceCronScalerResponse Client::updateServiceCronScalerWithOptions(const string &ClusterId, const string &ServiceName, const UpdateServiceCronScalerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasExcludeDates()) {
    body["ExcludeDates"] = request.getExcludeDates();
  }

  if (!!request.hasScaleJobs()) {
    body["ScaleJobs"] = request.getScaleJobs();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateServiceCronScaler"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/cronscaler")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServiceCronScalerResponse>();
}

/**
 * @summary Updates the scheduled scaling configuration of a service.
 *
 * @param request UpdateServiceCronScalerRequest
 * @return UpdateServiceCronScalerResponse
 */
UpdateServiceCronScalerResponse Client::updateServiceCronScaler(const string &ClusterId, const string &ServiceName, const UpdateServiceCronScalerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateServiceCronScalerWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Updates the attributes of a service instance. Currently, only isolating service instances is supported.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS.**
 *
 * @param request UpdateServiceInstanceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateServiceInstanceResponse
 */
UpdateServiceInstanceResponse Client::updateServiceInstanceWithOptions(const string &ClusterId, const string &ServiceName, const string &InstanceName, const UpdateServiceInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIsReplica()) {
    query["IsReplica"] = request.getIsReplica();
  }

  json body = {};
  if (!!request.hasDetach()) {
    body["Detach"] = request.getDetach();
  }

  if (!!request.hasHibernate()) {
    body["Hibernate"] = request.getHibernate();
  }

  if (!!request.hasIsolate()) {
    body["Isolate"] = request.getIsolate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateServiceInstance"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/instances/" , Darabonba::Encode::Encoder::percentEncode(InstanceName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServiceInstanceResponse>();
}

/**
 * @summary Updates the attributes of a service instance. Currently, only isolating service instances is supported.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/144261.html) of EAS.**
 *
 * @param request UpdateServiceInstanceRequest
 * @return UpdateServiceInstanceResponse
 */
UpdateServiceInstanceResponse Client::updateServiceInstance(const string &ClusterId, const string &ServiceName, const string &InstanceName, const UpdateServiceInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateServiceInstanceWithOptions(ClusterId, ServiceName, InstanceName, request, headers, runtime);
}

/**
 * @summary Creates a service tag or updates an existing service tag.
 *
 * @param request UpdateServiceLabelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateServiceLabelResponse
 */
UpdateServiceLabelResponse Client::updateServiceLabelWithOptions(const string &ClusterId, const string &ServiceName, const UpdateServiceLabelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateServiceLabel"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/label")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServiceLabelResponse>();
}

/**
 * @summary Creates a service tag or updates an existing service tag.
 *
 * @param request UpdateServiceLabelRequest
 * @return UpdateServiceLabelResponse
 */
UpdateServiceLabelResponse Client::updateServiceLabel(const string &ClusterId, const string &ServiceName, const UpdateServiceLabelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateServiceLabelWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Updates the traffic mirror configuration of a service.
 *
 * @description Updates the traffic mirror configuration of a service. Before calling this operation, you must enable traffic mirroring for the target service by calling CreateServiceMirror. If traffic mirroring is not enabled, an InvalidServiceMirror.NotFound error is returned.
 *
 * @param request UpdateServiceMirrorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateServiceMirrorResponse
 */
UpdateServiceMirrorResponse Client::updateServiceMirrorWithOptions(const string &ClusterId, const string &ServiceName, const UpdateServiceMirrorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRatio()) {
    body["Ratio"] = request.getRatio();
  }

  if (!!request.hasTarget()) {
    body["Target"] = request.getTarget();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateServiceMirror"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/mirror")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServiceMirrorResponse>();
}

/**
 * @summary Updates the traffic mirror configuration of a service.
 *
 * @description Updates the traffic mirror configuration of a service. Before calling this operation, you must enable traffic mirroring for the target service by calling CreateServiceMirror. If traffic mirroring is not enabled, an InvalidServiceMirror.NotFound error is returned.
 *
 * @param request UpdateServiceMirrorRequest
 * @return UpdateServiceMirrorResponse
 */
UpdateServiceMirrorResponse Client::updateServiceMirror(const string &ClusterId, const string &ServiceName, const UpdateServiceMirrorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateServiceMirrorWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Updates the service rollout plan.
 *
 * @description ## Request description
 * - **Provide at least one parameter**: You must specify at least one of the Partition, Batch, or Paused parameters in the request.
 * - **Mutually exclusive policies**: You cannot provide both Partition and Batch configurations at the same time.
 * - **Immediate effect**: Updates take effect immediately and affect the ongoing service rollout process.
 * - **Rollback operations**: You can roll back to a previous version by increasing the Partition value. However, this is not triggered automatically and requires you to manually update the service image.
 * - **Pausing does not affect parameters**: Pausing the rollout does not change the configured Partition or Batch parameters. It only pauses the execution of the current policy.
 *
 * @param request UpdateServiceRolloutRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateServiceRolloutResponse
 */
UpdateServiceRolloutResponse Client::updateServiceRolloutWithOptions(const string &ClusterId, const string &ServiceName, const UpdateServiceRolloutRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBatch()) {
    body["Batch"] = request.getBatch();
  }

  if (!!request.hasPartition()) {
    body["Partition"] = request.getPartition();
  }

  if (!!request.hasPaused()) {
    body["Paused"] = request.getPaused();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateServiceRollout"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/rollout")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServiceRolloutResponse>();
}

/**
 * @summary Updates the service rollout plan.
 *
 * @description ## Request description
 * - **Provide at least one parameter**: You must specify at least one of the Partition, Batch, or Paused parameters in the request.
 * - **Mutually exclusive policies**: You cannot provide both Partition and Batch configurations at the same time.
 * - **Immediate effect**: Updates take effect immediately and affect the ongoing service rollout process.
 * - **Rollback operations**: You can roll back to a previous version by increasing the Partition value. However, this is not triggered automatically and requires you to manually update the service image.
 * - **Pausing does not affect parameters**: Pausing the rollout does not change the configured Partition or Batch parameters. It only pauses the execution of the current policy.
 *
 * @param request UpdateServiceRolloutRequest
 * @return UpdateServiceRolloutResponse
 */
UpdateServiceRolloutResponse Client::updateServiceRollout(const string &ClusterId, const string &ServiceName, const UpdateServiceRolloutRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateServiceRolloutWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Updates the safety lock of a service to minimize misoperations on the service.
 *
 * @param request UpdateServiceSafetyLockRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateServiceSafetyLockResponse
 */
UpdateServiceSafetyLockResponse Client::updateServiceSafetyLockWithOptions(const string &ClusterId, const string &ServiceName, const UpdateServiceSafetyLockRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLock()) {
    body["Lock"] = request.getLock();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateServiceSafetyLock"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/lock")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServiceSafetyLockResponse>();
}

/**
 * @summary Updates the safety lock of a service to minimize misoperations on the service.
 *
 * @param request UpdateServiceSafetyLockRequest
 * @return UpdateServiceSafetyLockResponse
 */
UpdateServiceSafetyLockResponse Client::updateServiceSafetyLock(const string &ClusterId, const string &ServiceName, const UpdateServiceSafetyLockRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateServiceSafetyLockWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Updates the current version of a service to a historical version to enable rollback.
 *
 * @param request UpdateServiceVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateServiceVersionResponse
 */
UpdateServiceVersionResponse Client::updateServiceVersionWithOptions(const string &ClusterId, const string &ServiceName, const UpdateServiceVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasVersion()) {
    body["Version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateServiceVersion"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/version")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServiceVersionResponse>();
}

/**
 * @summary Updates the current version of a service to a historical version to enable rollback.
 *
 * @param request UpdateServiceVersionRequest
 * @return UpdateServiceVersionResponse
 */
UpdateServiceVersionResponse Client::updateServiceVersion(const string &ClusterId, const string &ServiceName, const UpdateServiceVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateServiceVersionWithOptions(ClusterId, ServiceName, request, headers, runtime);
}

/**
 * @summary Updates the remarks for a service version.
 *
 * @description Updates the traffic mirroring configuration for a service. Before you call this operation, you must first enable traffic mirroring for the target service by calling CreateServiceMirror. If traffic mirroring is not enabled, the InvalidServiceMirror.NotFound error is returned.
 *
 * @param request UpdateServiceVersionRemarkRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateServiceVersionRemarkResponse
 */
UpdateServiceVersionRemarkResponse Client::updateServiceVersionRemarkWithOptions(const string &ClusterId, const string &ServiceName, const string &Version, const UpdateServiceVersionRemarkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRemark()) {
    body["Remark"] = request.getRemark();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateServiceVersionRemark"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/services/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(ServiceName) , "/version/" , Darabonba::Encode::Encoder::percentEncode(Version) , "/remark")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServiceVersionRemarkResponse>();
}

/**
 * @summary Updates the remarks for a service version.
 *
 * @description Updates the traffic mirroring configuration for a service. Before you call this operation, you must first enable traffic mirroring for the target service by calling CreateServiceMirror. If traffic mirroring is not enabled, the InvalidServiceMirror.NotFound error is returned.
 *
 * @param request UpdateServiceVersionRemarkRequest
 * @return UpdateServiceVersionRemarkResponse
 */
UpdateServiceVersionRemarkResponse Client::updateServiceVersionRemark(const string &ClusterId, const string &ServiceName, const string &Version, const UpdateServiceVersionRemarkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateServiceVersionRemarkWithOptions(ClusterId, ServiceName, Version, request, headers, runtime);
}

/**
 * @summary Updates the information of a virtual resource group.
 *
 * @param request UpdateVirtualResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateVirtualResourceResponse
 */
UpdateVirtualResourceResponse Client::updateVirtualResourceWithOptions(const string &ClusterId, const string &VirtualResourceId, const UpdateVirtualResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDisableSpotProtectionPeriod()) {
    body["DisableSpotProtectionPeriod"] = request.getDisableSpotProtectionPeriod();
  }

  if (!!request.hasResources()) {
    body["Resources"] = request.getResources();
  }

  if (!!request.hasVirtualResourceName()) {
    body["VirtualResourceName"] = request.getVirtualResourceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateVirtualResource"},
    {"version" , "2021-07-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/virtualresources/" , Darabonba::Encode::Encoder::percentEncode(ClusterId) , "/" , Darabonba::Encode::Encoder::percentEncode(VirtualResourceId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateVirtualResourceResponse>();
}

/**
 * @summary Updates the information of a virtual resource group.
 *
 * @param request UpdateVirtualResourceRequest
 * @return UpdateVirtualResourceResponse
 */
UpdateVirtualResourceResponse Client::updateVirtualResource(const string &ClusterId, const string &VirtualResourceId, const UpdateVirtualResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateVirtualResourceWithOptions(ClusterId, VirtualResourceId, request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace Eas20210701