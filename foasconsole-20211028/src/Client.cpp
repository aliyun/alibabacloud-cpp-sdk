#include <darabonba/Core.hpp>
#include <alibabacloud/Foasconsole20211028.hpp>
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
using namespace AlibabaCloud::Foasconsole20211028::Models;
namespace AlibabaCloud
{
namespace Foasconsole20211028
{

AlibabaCloud::Foasconsole20211028::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "foasconsole";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "central";
  this->_endpointMap = json({
    {"cn-wulanchabu" , "foasconsole.cn-wulanchabu.aliyuncs.com"},
    {"cn-beijing" , "foasconsole.cn-beijing.aliyuncs.com"},
    {"cn-qingdao" , "foasconsole.cn-qingdao.aliyuncs.com"},
    {"cn-shanghai" , "foasconsole.cn-shanghai.aliyuncs.com"},
    {"cn-hongkong" , "foasconsole.cn-hongkong.aliyuncs.com"},
    {"cn-zhangjiakou" , "foasconsole.cn-zhangjiakou.aliyuncs.com"},
    {"cn-shenzhen" , "foasconsole.cn-shenzhen.aliyuncs.com"},
    {"ap-northeast-1" , "foasconsole.ap-northeast-1.aliyuncs.com"},
    {"ap-southeast-1" , "foasconsole.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-3" , "foasconsole.ap-southeast-3.aliyuncs.com"},
    {"ap-southeast-5" , "foasconsole.ap-southeast-5.aliyuncs.com"},
    {"cn-hangzhou" , "foasconsole.cn-hangzhou.aliyuncs.com"},
    {"us-east-1" , "foasconsole.us-east-1.aliyuncs.com"},
    {"eu-west-1" , "foasconsole.eu-west-1.aliyuncs.com"},
    {"us-west-1" , "foasconsole.us-west-1.aliyuncs.com"},
    {"eu-central-1" , "foasconsole.eu-central-1.aliyuncs.com"},
    {"cn-shenzhen-finance-1" , "foasconsole.cn-shenzhen-finance-1.aliyuncs.com"},
    {"cn-shanghai-finance-1" , "foasconsole.cn-shanghai-finance-1.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("foasconsole", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Purchases other Lingxiao resources.
 *
 * @param request BuyLxCommodityRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BuyLxCommodityResponse
 */
BuyLxCommodityResponse Client::buyLxCommodityWithOptions(const BuyLxCommodityRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  json bodyFlat = {};
  if (!!request.hasBuyLxCommodityRequest()) {
    bodyFlat["BuyLxCommodityRequest"] = request.getBuyLxCommodityRequest();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "BuyLxCommodity"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BuyLxCommodityResponse>();
}

/**
 * @summary Purchases other Lingxiao resources.
 *
 * @param request BuyLxCommodityRequest
 * @return BuyLxCommodityResponse
 */
BuyLxCommodityResponse Client::buyLxCommodity(const BuyLxCommodityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return buyLxCommodityWithOptions(request, runtime);
}

/**
 * @summary Cancels cross-workspace project space replication.
 *
 * @param request CancelCloneNamespaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelCloneNamespaceResponse
 */
CancelCloneNamespaceResponse Client::cancelCloneNamespaceWithOptions(const CancelCloneNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasNamespace()) {
    query["Namespace"] = request.getNamespace();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelCloneNamespace"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelCloneNamespaceResponse>();
}

/**
 * @summary Cancels cross-workspace project space replication.
 *
 * @param request CancelCloneNamespaceRequest
 * @return CancelCloneNamespaceResponse
 */
CancelCloneNamespaceResponse Client::cancelCloneNamespace(const CancelCloneNamespaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelCloneNamespaceWithOptions(request, runtime);
}

/**
 * @summary Modifies the resource group.
 *
 * @param request ChangeResourceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroupWithOptions(const ChangeResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceRegionId()) {
    query["ResourceRegionId"] = request.getResourceRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ChangeResourceGroup"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeResourceGroupResponse>();
}

/**
 * @summary Modifies the resource group.
 *
 * @param request ChangeResourceGroupRequest
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroup(const ChangeResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return changeResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Copies a project across workspaces.
 *
 * @param tmpReq CloneNamespaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CloneNamespaceResponse
 */
CloneNamespaceResponse Client::cloneNamespaceWithOptions(const CloneNamespaceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CloneNamespaceShrinkRequest request = CloneNamespaceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDeploymentIds()) {
    request.setDeploymentIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDeploymentIds(), "DeploymentIds", "json"));
  }

  if (!!tmpReq.hasSelectedCloneTypes()) {
    request.setSelectedCloneTypesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSelectedCloneTypes(), "SelectedCloneTypes", "json"));
  }

  json query = {};
  if (!!request.hasCloneDeploymentWithState()) {
    query["CloneDeploymentWithState"] = request.getCloneDeploymentWithState();
  }

  if (!!request.hasCloneType()) {
    query["CloneType"] = request.getCloneType();
  }

  if (!!request.hasCloneVersion()) {
    query["CloneVersion"] = request.getCloneVersion();
  }

  if (!!request.hasDeploymentCloneType()) {
    query["DeploymentCloneType"] = request.getDeploymentCloneType();
  }

  if (!!request.hasDeploymentIdsShrink()) {
    query["DeploymentIds"] = request.getDeploymentIdsShrink();
  }

  if (!!request.hasErrorHandlingMode()) {
    query["ErrorHandlingMode"] = request.getErrorHandlingMode();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  if (!!request.hasRunningStreamDeploymentCloneMode()) {
    query["RunningStreamDeploymentCloneMode"] = request.getRunningStreamDeploymentCloneMode();
  }

  if (!!request.hasSelectedCloneTypesShrink()) {
    query["SelectedCloneTypes"] = request.getSelectedCloneTypesShrink();
  }

  if (!!request.hasSourceInstanceId()) {
    query["SourceInstanceId"] = request.getSourceInstanceId();
  }

  if (!!request.hasSourceNamespace()) {
    query["SourceNamespace"] = request.getSourceNamespace();
  }

  if (!!request.hasTargetInstanceId()) {
    query["TargetInstanceId"] = request.getTargetInstanceId();
  }

  if (!!request.hasTargetNamespace()) {
    query["TargetNamespace"] = request.getTargetNamespace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CloneNamespace"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CloneNamespaceResponse>();
}

/**
 * @summary Copies a project across workspaces.
 *
 * @param request CloneNamespaceRequest
 * @return CloneNamespaceResponse
 */
CloneNamespaceResponse Client::cloneNamespace(const CloneNamespaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cloneNamespaceWithOptions(request, runtime);
}

/**
 * @summary Disables the Flink AI service.
 *
 * @description Disables the Flink AI service.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request CloseFlinkAiServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CloseFlinkAiServiceResponse
 */
CloseFlinkAiServiceResponse Client::closeFlinkAiServiceWithOptions(const CloseFlinkAiServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CloseFlinkAiService"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CloseFlinkAiServiceResponse>();
}

/**
 * @summary Disables the Flink AI service.
 *
 * @description Disables the Flink AI service.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request CloseFlinkAiServiceRequest
 * @return CloseFlinkAiServiceResponse
 */
CloseFlinkAiServiceResponse Client::closeFlinkAiService(const CloseFlinkAiServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return closeFlinkAiServiceWithOptions(request, runtime);
}

/**
 * @summary Converts a subscription instance to a hybrid billing instance.
 *
 * @description **Before using this operation, make sure you fully understand the billing method and [pricing](https://www.alibabacloud.com/help/en/flink/product-overview/hybrid-pricing) of hybrid billing for Fully Managed Flink.**
 *
 * @param tmpReq ConvertHybridInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConvertHybridInstanceResponse
 */
ConvertHybridInstanceResponse Client::convertHybridInstanceWithOptions(const ConvertHybridInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ConvertHybridInstanceShrinkRequest request = ConvertHybridInstanceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceSpec()) {
    request.setResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceSpec(), "ResourceSpec", "json"));
  }

  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  if (!!request.hasResourceSpecShrink()) {
    query["ResourceSpec"] = request.getResourceSpecShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ConvertHybridInstance"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConvertHybridInstanceResponse>();
}

/**
 * @summary Converts a subscription instance to a hybrid billing instance.
 *
 * @description **Before using this operation, make sure you fully understand the billing method and [pricing](https://www.alibabacloud.com/help/en/flink/product-overview/hybrid-pricing) of hybrid billing for Fully Managed Flink.**
 *
 * @param request ConvertHybridInstanceRequest
 * @return ConvertHybridInstanceResponse
 */
ConvertHybridInstanceResponse Client::convertHybridInstance(const ConvertHybridInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return convertHybridInstanceWithOptions(request, runtime);
}

/**
 * @summary Converts a pay-as-you-go workspace to a subscription workspace.
 *
 * @description **Make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/help/en/flink/product-overview/switch-from-pay-as-you-go-to-subscription) of fully managed Flink before you call this operation.**
 *
 * @param tmpReq ConvertInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConvertInstanceResponse
 */
ConvertInstanceResponse Client::convertInstanceWithOptions(const ConvertInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ConvertInstanceShrinkRequest request = ConvertInstanceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasNamespaceResourceSpecs()) {
    request.setNamespaceResourceSpecsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getNamespaceResourceSpecs(), "NamespaceResourceSpecs", "json"));
  }

  json body = {};
  if (!!request.hasDuration()) {
    body["Duration"] = request.getDuration();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasIsAutoRenew()) {
    body["IsAutoRenew"] = request.getIsAutoRenew();
  }

  if (!!request.hasNamespaceResourceSpecsShrink()) {
    body["NamespaceResourceSpecs"] = request.getNamespaceResourceSpecsShrink();
  }

  if (!!request.hasPricingCycle()) {
    body["PricingCycle"] = request.getPricingCycle();
  }

  if (!!request.hasPromotionCode()) {
    body["PromotionCode"] = request.getPromotionCode();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  if (!!request.hasUsePromotionCode()) {
    body["UsePromotionCode"] = request.getUsePromotionCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ConvertInstance"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConvertInstanceResponse>();
}

/**
 * @summary Converts a pay-as-you-go workspace to a subscription workspace.
 *
 * @description **Make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/help/en/flink/product-overview/switch-from-pay-as-you-go-to-subscription) of fully managed Flink before you call this operation.**
 *
 * @param request ConvertInstanceRequest
 * @return ConvertInstanceResponse
 */
ConvertInstanceResponse Client::convertInstance(const ConvertInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return convertInstanceWithOptions(request, runtime);
}

/**
 * @summary Converts a subscription instance to pay-as-you-go.
 *
 * @description Before using this operation, make sure that you fully understand the [billing methods and pricing](https://www.alibabacloud.com/help/en/flink/product-overview/switch-from-subscription-to-pay-as-you-go) of Alibaba Cloud Realtime Compute for Apache Flink.
 *
 * @param request ConvertPrepayInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConvertPrepayInstanceResponse
 */
ConvertPrepayInstanceResponse Client::convertPrepayInstanceWithOptions(const ConvertPrepayInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ConvertPrepayInstance"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConvertPrepayInstanceResponse>();
}

/**
 * @summary Converts a subscription instance to pay-as-you-go.
 *
 * @description Before using this operation, make sure that you fully understand the [billing methods and pricing](https://www.alibabacloud.com/help/en/flink/product-overview/switch-from-subscription-to-pay-as-you-go) of Alibaba Cloud Realtime Compute for Apache Flink.
 *
 * @param request ConvertPrepayInstanceRequest
 * @return ConvertPrepayInstanceResponse
 */
ConvertPrepayInstanceResponse Client::convertPrepayInstance(const ConvertPrepayInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return convertPrepayInstanceWithOptions(request, runtime);
}

/**
 * @summary Creates a Fluss instance.
 *
 * @param tmpReq CreateFlussInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateFlussInstanceResponse
 */
CreateFlussInstanceResponse Client::createFlussInstanceWithOptions(const CreateFlussInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateFlussInstanceShrinkRequest request = CreateFlussInstanceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFlussResourceSpec()) {
    request.setFlussResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFlussResourceSpec(), "FlussResourceSpec", "json"));
  }

  if (!!tmpReq.hasVSwitchIds()) {
    request.setVSwitchIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getVSwitchIds(), "VSwitchIds", "json"));
  }

  json body = {};
  if (!!request.hasAutoRenew()) {
    body["AutoRenew"] = request.getAutoRenew();
  }

  if (!!request.hasDuration()) {
    body["Duration"] = request.getDuration();
  }

  if (!!request.hasFlussResourceSpecShrink()) {
    body["FlussResourceSpec"] = request.getFlussResourceSpecShrink();
  }

  if (!!request.hasHa()) {
    body["Ha"] = request.getHa();
  }

  if (!!request.hasInstanceName()) {
    body["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasPricingCycle()) {
    body["PricingCycle"] = request.getPricingCycle();
  }

  if (!!request.hasPromotionCode()) {
    body["PromotionCode"] = request.getPromotionCode();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  if (!!request.hasUsePromotionCode()) {
    body["UsePromotionCode"] = request.getUsePromotionCode();
  }

  if (!!request.hasVSwitchIdsShrink()) {
    body["VSwitchIds"] = request.getVSwitchIdsShrink();
  }

  if (!!request.hasVpcId()) {
    body["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateFlussInstance"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateFlussInstanceResponse>();
}

/**
 * @summary Creates a Fluss instance.
 *
 * @param request CreateFlussInstanceRequest
 * @return CreateFlussInstanceResponse
 */
CreateFlussInstanceResponse Client::createFlussInstance(const CreateFlussInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createFlussInstanceWithOptions(request, runtime);
}

/**
 * @summary Creates a subscription or pay-as-you-go fully managed Flink workspace.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/help/en/flink/product-overview/billing-overview) of fully managed Flink.**
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official Skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the operation directly, append the AlibabaCloud-Agent-Skills/custom identifier to the User-Agent in the request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param tmpReq CreateInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateInstanceResponse
 */
CreateInstanceResponse Client::createInstanceWithOptions(const CreateInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateInstanceShrinkRequest request = CreateInstanceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDefaultHaNamespaceResourceSpec()) {
    request.setDefaultHaNamespaceResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDefaultHaNamespaceResourceSpec(), "DefaultHaNamespaceResourceSpec", "json"));
  }

  if (!!tmpReq.hasDefaultNamespaceResourceSpec()) {
    request.setDefaultNamespaceResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDefaultNamespaceResourceSpec(), "DefaultNamespaceResourceSpec", "json"));
  }

  if (!!tmpReq.hasHaResourceSpec()) {
    request.setHaResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getHaResourceSpec(), "HaResourceSpec", "json"));
  }

  if (!!tmpReq.hasHaVSwitchIds()) {
    request.setHaVSwitchIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getHaVSwitchIds(), "HaVSwitchIds", "json"));
  }

  if (!!tmpReq.hasResourceSpec()) {
    request.setResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceSpec(), "ResourceSpec", "json"));
  }

  if (!!tmpReq.hasStorage()) {
    request.setStorageShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStorage(), "Storage", "json"));
  }

  if (!!tmpReq.hasTag()) {
    request.setTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTag(), "Tag", "json"));
  }

  if (!!tmpReq.hasVSwitchIds()) {
    request.setVSwitchIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getVSwitchIds(), "VSwitchIds", "json"));
  }

  json body = {};
  if (!!request.hasArchitectureType()) {
    body["ArchitectureType"] = request.getArchitectureType();
  }

  if (!!request.hasAutoRenew()) {
    body["AutoRenew"] = request.getAutoRenew();
  }

  if (!!request.hasChargeType()) {
    body["ChargeType"] = request.getChargeType();
  }

  if (!!request.hasDefaultHaNamespaceResourceSpecShrink()) {
    body["DefaultHaNamespaceResourceSpec"] = request.getDefaultHaNamespaceResourceSpecShrink();
  }

  if (!!request.hasDefaultNamespaceResourceSpecShrink()) {
    body["DefaultNamespaceResourceSpec"] = request.getDefaultNamespaceResourceSpecShrink();
  }

  if (!!request.hasDuration()) {
    body["Duration"] = request.getDuration();
  }

  if (!!request.hasExtra()) {
    body["Extra"] = request.getExtra();
  }

  if (!!request.hasHa()) {
    body["Ha"] = request.getHa();
  }

  if (!!request.hasHaResourceSpecShrink()) {
    body["HaResourceSpec"] = request.getHaResourceSpecShrink();
  }

  if (!!request.hasHaVSwitchIdsShrink()) {
    body["HaVSwitchIds"] = request.getHaVSwitchIdsShrink();
  }

  if (!!request.hasInstanceName()) {
    body["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasMonitorType()) {
    body["MonitorType"] = request.getMonitorType();
  }

  if (!!request.hasPricingCycle()) {
    body["PricingCycle"] = request.getPricingCycle();
  }

  if (!!request.hasPromotionCode()) {
    body["PromotionCode"] = request.getPromotionCode();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  if (!!request.hasResourceGroupId()) {
    body["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceSpecShrink()) {
    body["ResourceSpec"] = request.getResourceSpecShrink();
  }

  if (!!request.hasStorageShrink()) {
    body["Storage"] = request.getStorageShrink();
  }

  if (!!request.hasTagShrink()) {
    body["Tag"] = request.getTagShrink();
  }

  if (!!request.hasUsePromotionCode()) {
    body["UsePromotionCode"] = request.getUsePromotionCode();
  }

  if (!!request.hasVSwitchIdsShrink()) {
    body["VSwitchIds"] = request.getVSwitchIdsShrink();
  }

  if (!!request.hasVpcId()) {
    body["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateInstance"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateInstanceResponse>();
}

/**
 * @summary Creates a subscription or pay-as-you-go fully managed Flink workspace.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/help/en/flink/product-overview/billing-overview) of fully managed Flink.**
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official Skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the operation directly, append the AlibabaCloud-Agent-Skills/custom identifier to the User-Agent in the request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request CreateInstanceRequest
 * @return CreateInstanceResponse
 */
CreateInstanceResponse Client::createInstance(const CreateInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createInstanceWithOptions(request, runtime);
}

/**
 * @summary Creates a workspace in a fully managed Flink instance.
 *
 * @description Creates a workspace in a fully managed Flink instance.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param tmpReq CreateNamespaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateNamespaceResponse
 */
CreateNamespaceResponse Client::createNamespaceWithOptions(const CreateNamespaceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateNamespaceShrinkRequest request = CreateNamespaceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceSpec()) {
    request.setResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceSpec(), "ResourceSpec", "json"));
  }

  json body = {};
  if (!!request.hasHa()) {
    body["Ha"] = request.getHa();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasNamespace()) {
    body["Namespace"] = request.getNamespace();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  if (!!request.hasResourceSpecShrink()) {
    body["ResourceSpec"] = request.getResourceSpecShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateNamespace"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateNamespaceResponse>();
}

/**
 * @summary Creates a workspace in a fully managed Flink instance.
 *
 * @description Creates a workspace in a fully managed Flink instance.
 * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request CreateNamespaceRequest
 * @return CreateNamespaceResponse
 */
CreateNamespaceResponse Client::createNamespace(const CreateNamespaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createNamespaceWithOptions(request, runtime);
}

/**
 * @summary Releases a pay-as-you-go Realtime Compute for Apache Flink workspace.
 *
 * @description **Before using this operation, make sure that you fully understand the billing method and [pricing](https://www.alibabacloud.com/help/en/flink/product-overview/refund-policy) of Realtime Compute for Apache Flink.**
 *
 * @param request DeleteInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteInstanceResponse
 */
DeleteInstanceResponse Client::deleteInstanceWithOptions(const DeleteInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteInstance"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteInstanceResponse>();
}

/**
 * @summary Releases a pay-as-you-go Realtime Compute for Apache Flink workspace.
 *
 * @description **Before using this operation, make sure that you fully understand the billing method and [pricing](https://www.alibabacloud.com/help/en/flink/product-overview/refund-policy) of Realtime Compute for Apache Flink.**
 *
 * @param request DeleteInstanceRequest
 * @return DeleteInstanceResponse
 */
DeleteInstanceResponse Client::deleteInstance(const DeleteInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteInstanceWithOptions(request, runtime);
}

/**
 * @summary Deletes a project workspace.
 *
 * @param request DeleteNamespaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteNamespaceResponse
 */
DeleteNamespaceResponse Client::deleteNamespaceWithOptions(const DeleteNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasNamespace()) {
    body["Namespace"] = request.getNamespace();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteNamespace"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteNamespaceResponse>();
}

/**
 * @summary Deletes a project workspace.
 *
 * @param request DeleteNamespaceRequest
 * @return DeleteNamespaceResponse
 */
DeleteNamespaceResponse Client::deleteNamespace(const DeleteNamespaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteNamespaceWithOptions(request, runtime);
}

/**
 * @summary Queries the historical project namespace cloning details for a workspace.
 *
 * @param request DescribeCloneNamespaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCloneNamespaceResponse
 */
DescribeCloneNamespaceResponse Client::describeCloneNamespaceWithOptions(const DescribeCloneNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageIndex()) {
    query["PageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCloneNamespace"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCloneNamespaceResponse>();
}

/**
 * @summary Queries the historical project namespace cloning details for a workspace.
 *
 * @param request DescribeCloneNamespaceRequest
 * @return DescribeCloneNamespaceResponse
 */
DescribeCloneNamespaceResponse Client::describeCloneNamespace(const DescribeCloneNamespaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCloneNamespaceWithOptions(request, runtime);
}

/**
 * @summary Queries a paginated list of Apache Fluss streaming storage instances in a specified region. Results can be filtered by instance ID.
 *
 * @param request DescribeFlussInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeFlussInstancesResponse
 */
DescribeFlussInstancesResponse Client::describeFlussInstancesWithOptions(const DescribeFlussInstancesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageIndex()) {
    query["PageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeFlussInstances"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeFlussInstancesResponse>();
}

/**
 * @summary Queries a paginated list of Apache Fluss streaming storage instances in a specified region. Results can be filtered by instance ID.
 *
 * @param request DescribeFlussInstancesRequest
 * @return DescribeFlussInstancesResponse
 */
DescribeFlussInstancesResponse Client::describeFlussInstances(const DescribeFlussInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeFlussInstancesWithOptions(request, runtime);
}

/**
 * @summary Queries the details of one or more fully managed Flink workspaces.
 *
 * @description > You cannot release a workspace in the following scenarios: - In pay-as-you-go mode, the workspace is in the Creating, Releasing, or Creation Timed Out state. - For subscription workspaces, unsubscribe from the resources on the Unsubscription page in the User Center.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [officially encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param tmpReq DescribeInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeInstancesResponse
 */
DescribeInstancesResponse Client::describeInstancesWithOptions(const DescribeInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeInstancesShrinkRequest request = DescribeInstancesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "Tags", "json"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeInstances"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeInstancesResponse>();
}

/**
 * @summary Queries the details of one or more fully managed Flink workspaces.
 *
 * @description > You cannot release a workspace in the following scenarios: - In pay-as-you-go mode, the workspace is in the Creating, Releasing, or Creation Timed Out state. - For subscription workspaces, unsubscribe from the resources on the Unsubscription page in the User Center.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [officially encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request DescribeInstancesRequest
 * @return DescribeInstancesResponse
 */
DescribeInstancesResponse Client::describeInstances(const DescribeInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeInstancesWithOptions(request, runtime);
}

/**
 * @summary Queries the namespace information of a specific instance.
 *
 * @description You can call DescribeNamespaces to query the namespace information of a specific instance.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
 *
 * @param tmpReq DescribeNamespacesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeNamespacesResponse
 */
DescribeNamespacesResponse Client::describeNamespacesWithOptions(const DescribeNamespacesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeNamespacesShrinkRequest request = DescribeNamespacesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "Tags", "json"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeNamespaces"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeNamespacesResponse>();
}

/**
 * @summary Queries the namespace information of a specific instance.
 *
 * @description You can call DescribeNamespaces to query the namespace information of a specific instance.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
 *
 * @param request DescribeNamespacesRequest
 * @return DescribeNamespacesResponse
 */
DescribeNamespacesResponse Client::describeNamespaces(const DescribeNamespacesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeNamespacesWithOptions(request, runtime);
}

/**
 * @summary Retrieves the regions available for purchase.
 *
 * @description Retrieves the regions available for purchase.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSupportedRegionsResponse
 */
DescribeSupportedRegionsResponse Client::describeSupportedRegionsWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "DescribeSupportedRegions"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSupportedRegionsResponse>();
}

/**
 * @summary Retrieves the regions available for purchase.
 *
 * @description Retrieves the regions available for purchase.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @return DescribeSupportedRegionsResponse
 */
DescribeSupportedRegionsResponse Client::describeSupportedRegions() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSupportedRegionsWithOptions(runtime);
}

/**
 * @summary Queries the zones available for purchase.
 *
 * @description Queries the zones available for purchase.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request DescribeSupportedZonesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSupportedZonesResponse
 */
DescribeSupportedZonesResponse Client::describeSupportedZonesWithOptions(const DescribeSupportedZonesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSupportedZones"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSupportedZonesResponse>();
}

/**
 * @summary Queries the zones available for purchase.
 *
 * @description Queries the zones available for purchase.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request DescribeSupportedZonesRequest
 * @return DescribeSupportedZonesResponse
 */
DescribeSupportedZonesResponse Client::describeSupportedZones(const DescribeSupportedZonesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSupportedZonesWithOptions(request, runtime);
}

/**
 * @summary Retrieves the status of the Flink AI service.
 *
 * @description Retrieves the status of the Flink AI service.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request GetFlinkAiServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFlinkAiServiceResponse
 */
GetFlinkAiServiceResponse Client::getFlinkAiServiceWithOptions(const GetFlinkAiServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetFlinkAiService"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFlinkAiServiceResponse>();
}

/**
 * @summary Retrieves the status of the Flink AI service.
 *
 * @description Retrieves the status of the Flink AI service.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
 *
 * @param request GetFlinkAiServiceRequest
 * @return GetFlinkAiServiceResponse
 */
GetFlinkAiServiceResponse Client::getFlinkAiService(const GetFlinkAiServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getFlinkAiServiceWithOptions(request, runtime);
}

/**
 * @summary Retrieves the free quota usage for Flink AI.
 *
 * @description Retrieves the free quota usage for Flink AI.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [officially packaged skill](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request GetFlinkAiServiceFreeQuotaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFlinkAiServiceFreeQuotaResponse
 */
GetFlinkAiServiceFreeQuotaResponse Client::getFlinkAiServiceFreeQuotaWithOptions(const GetFlinkAiServiceFreeQuotaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetFlinkAiServiceFreeQuota"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFlinkAiServiceFreeQuotaResponse>();
}

/**
 * @summary Retrieves the free quota usage for Flink AI.
 *
 * @description Retrieves the free quota usage for Flink AI.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [officially packaged skill](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request GetFlinkAiServiceFreeQuotaRequest
 * @return GetFlinkAiServiceFreeQuotaResponse
 */
GetFlinkAiServiceFreeQuotaResponse Client::getFlinkAiServiceFreeQuota(const GetFlinkAiServiceFreeQuotaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getFlinkAiServiceFreeQuotaWithOptions(request, runtime);
}

/**
 * @summary Queries resource tags. You can query keys by tag values, query values by keys, or retrieve all tags used in a fully managed Flink workspace.
 *
 * @description You can call ListTagResources to query resource tags. You can query keys by tag values, query values by keys, or retrieve all tags used in a fully managed Flink workspace.
 * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ListTagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResourcesWithOptions(const ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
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
    {"version" , "2021-10-28"},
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
 * @summary Queries resource tags. You can query keys by tag values, query values by keys, or retrieve all tags used in a fully managed Flink workspace.
 *
 * @description You can call ListTagResources to query resource tags. You can query keys by tag values, query values by keys, or retrieve all tags used in a fully managed Flink workspace.
 * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagResourcesWithOptions(request, runtime);
}

/**
 * @summary Modifies the shutdown protection for a Flink AI service.
 *
 * @description Modifies the shutdown protection for a Flink AI service.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ModifyAiServiceProtectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyAiServiceProtectionResponse
 */
ModifyAiServiceProtectionResponse Client::modifyAiServiceProtectionWithOptions(const ModifyAiServiceProtectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDeletionProtection()) {
    body["DeletionProtection"] = request.getDeletionProtection();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyAiServiceProtection"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyAiServiceProtectionResponse>();
}

/**
 * @summary Modifies the shutdown protection for a Flink AI service.
 *
 * @description Modifies the shutdown protection for a Flink AI service.
 * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
 *
 * @param request ModifyAiServiceProtectionRequest
 * @return ModifyAiServiceProtectionResponse
 */
ModifyAiServiceProtectionResponse Client::modifyAiServiceProtection(const ModifyAiServiceProtectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyAiServiceProtectionWithOptions(request, runtime);
}

/**
 * @summary Adds or deletes DNS domain names configured in a specified workspace.
 *
 * @param tmpReq ModifyDnsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDnsResponse
 */
ModifyDnsResponse Client::modifyDnsWithOptions(const ModifyDnsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyDnsShrinkRequest request = ModifyDnsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasHostAliases()) {
    request.setHostAliasesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getHostAliases(), "HostAliases", "json"));
  }

  json body = {};
  if (!!request.hasClusterId()) {
    body["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasHostAliasesShrink()) {
    body["HostAliases"] = request.getHostAliasesShrink();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyDns"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDnsResponse>();
}

/**
 * @summary Adds or deletes DNS domain names configured in a specified workspace.
 *
 * @param request ModifyDnsRequest
 * @return ModifyDnsResponse
 */
ModifyDnsResponse Client::modifyDns(const ModifyDnsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDnsWithOptions(request, runtime);
}

/**
 * @summary Modifies the maximum pay-as-you-go resource limit for a hybrid billing instance.
 *
 * @description Make sure that you are familiar with the [billing methods](https://www.alibabacloud.com/help/en/flink/user-guide/reconfigure-resources#task-2507532) and pricing of Realtime Compute for Apache Flink before you call this operation.
 *
 * @param tmpReq ModifyElasticResourceSpecRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyElasticResourceSpecResponse
 */
ModifyElasticResourceSpecResponse Client::modifyElasticResourceSpecWithOptions(const ModifyElasticResourceSpecRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyElasticResourceSpecShrinkRequest request = ModifyElasticResourceSpecShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceSpec()) {
    request.setResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceSpec(), "ResourceSpec", "json"));
  }

  json body = {};
  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  if (!!request.hasResourceSpecShrink()) {
    body["ResourceSpec"] = request.getResourceSpecShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyElasticResourceSpec"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyElasticResourceSpecResponse>();
}

/**
 * @summary Modifies the maximum pay-as-you-go resource limit for a hybrid billing instance.
 *
 * @description Make sure that you are familiar with the [billing methods](https://www.alibabacloud.com/help/en/flink/user-guide/reconfigure-resources#task-2507532) and pricing of Realtime Compute for Apache Flink before you call this operation.
 *
 * @param request ModifyElasticResourceSpecRequest
 * @return ModifyElasticResourceSpecResponse
 */
ModifyElasticResourceSpecResponse Client::modifyElasticResourceSpec(const ModifyElasticResourceSpecRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyElasticResourceSpecWithOptions(request, runtime);
}

/**
 * @summary Modifies the resource specifications of a specified Apache Fluss instance and returns the order ID for the specification change.
 *
 * @param tmpReq ModifyFlussInstanceSpecRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyFlussInstanceSpecResponse
 */
ModifyFlussInstanceSpecResponse Client::modifyFlussInstanceSpecWithOptions(const ModifyFlussInstanceSpecRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyFlussInstanceSpecShrinkRequest request = ModifyFlussInstanceSpecShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFlussResourceSpec()) {
    request.setFlussResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFlussResourceSpec(), "FlussResourceSpec", "json"));
  }

  json body = {};
  if (!!request.hasFlussResourceSpecShrink()) {
    body["FlussResourceSpec"] = request.getFlussResourceSpecShrink();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPromotionCode()) {
    body["PromotionCode"] = request.getPromotionCode();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  if (!!request.hasUsePromotionCode()) {
    body["UsePromotionCode"] = request.getUsePromotionCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyFlussInstanceSpec"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyFlussInstanceSpecResponse>();
}

/**
 * @summary Modifies the resource specifications of a specified Apache Fluss instance and returns the order ID for the specification change.
 *
 * @param request ModifyFlussInstanceSpecRequest
 * @return ModifyFlussInstanceSpecResponse
 */
ModifyFlussInstanceSpecResponse Client::modifyFlussInstanceSpec(const ModifyFlussInstanceSpecRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyFlussInstanceSpecWithOptions(request, runtime);
}

/**
 * @summary Modifies the metadata of a Flink instance.
 *
 * @param request ModifyInstanceMetadataRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyInstanceMetadataResponse
 */
ModifyInstanceMetadataResponse Client::modifyInstanceMetadataWithOptions(const ModifyInstanceMetadataRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasInstanceName()) {
    body["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyInstanceMetadata"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyInstanceMetadataResponse>();
}

/**
 * @summary Modifies the metadata of a Flink instance.
 *
 * @param request ModifyInstanceMetadataRequest
 * @return ModifyInstanceMetadataResponse
 */
ModifyInstanceMetadataResponse Client::modifyInstanceMetadata(const ModifyInstanceMetadataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyInstanceMetadataWithOptions(request, runtime);
}

/**
 * @summary Modifies the monitoring type.
 *
 * @param request ModifyInstanceMonitorTypeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyInstanceMonitorTypeResponse
 */
ModifyInstanceMonitorTypeResponse Client::modifyInstanceMonitorTypeWithOptions(const ModifyInstanceMonitorTypeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMonitorType()) {
    body["MonitorType"] = request.getMonitorType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasUid()) {
    body["Uid"] = request.getUid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyInstanceMonitorType"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyInstanceMonitorTypeResponse>();
}

/**
 * @summary Modifies the monitoring type.
 *
 * @param request ModifyInstanceMonitorTypeRequest
 * @return ModifyInstanceMonitorTypeResponse
 */
ModifyInstanceMonitorTypeResponse Client::modifyInstanceMonitorType(const ModifyInstanceMonitorTypeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyInstanceMonitorTypeWithOptions(request, runtime);
}

/**
 * @summary Scales the resources of a workspace up or down.
 *
 * @description Make sure that you fully understand the [billing methods](https://www.alibabacloud.com/help/en/flink/user-guide/reconfigure-resources#task-2507532) and pricing of Realtime Compute for Apache Flink before you call this operation.
 *
 * @param tmpReq ModifyInstanceSpecRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyInstanceSpecResponse
 */
ModifyInstanceSpecResponse Client::modifyInstanceSpecWithOptions(const ModifyInstanceSpecRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyInstanceSpecShrinkRequest request = ModifyInstanceSpecShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasHaResourceSpec()) {
    request.setHaResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getHaResourceSpec(), "HaResourceSpec", "json"));
  }

  if (!!tmpReq.hasHaVSwitchIds()) {
    request.setHaVSwitchIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getHaVSwitchIds(), "HaVSwitchIds", "json"));
  }

  if (!!tmpReq.hasResourceSpec()) {
    request.setResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceSpec(), "ResourceSpec", "json"));
  }

  json body = {};
  if (!!request.hasHa()) {
    body["Ha"] = request.getHa();
  }

  if (!!request.hasHaResourceSpecShrink()) {
    body["HaResourceSpec"] = request.getHaResourceSpecShrink();
  }

  if (!!request.hasHaVSwitchIdsShrink()) {
    body["HaVSwitchIds"] = request.getHaVSwitchIdsShrink();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPromotionCode()) {
    body["PromotionCode"] = request.getPromotionCode();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  if (!!request.hasResourceSpecShrink()) {
    body["ResourceSpec"] = request.getResourceSpecShrink();
  }

  if (!!request.hasUsePromotionCode()) {
    body["UsePromotionCode"] = request.getUsePromotionCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyInstanceSpec"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyInstanceSpecResponse>();
}

/**
 * @summary Scales the resources of a workspace up or down.
 *
 * @description Make sure that you fully understand the [billing methods](https://www.alibabacloud.com/help/en/flink/user-guide/reconfigure-resources#task-2507532) and pricing of Realtime Compute for Apache Flink before you call this operation.
 *
 * @param request ModifyInstanceSpecRequest
 * @return ModifyInstanceSpecResponse
 */
ModifyInstanceSpecResponse Client::modifyInstanceSpec(const ModifyInstanceSpecRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyInstanceSpecWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI ModifyInstanceVswitch is deprecated
 *
 * @summary Modifies the vSwitches available to a Flink workspace.
 *
 * @description Before using this operation, make sure that you fully understand the restrictions on [modifying vSwitches](https://www.alibabacloud.com/help/en/flink/user-guide/modify-a-vswitch) in Realtime Compute for Apache Flink.
 *
 * @param tmpReq ModifyInstanceVswitchRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyInstanceVswitchResponse
 */
ModifyInstanceVswitchResponse Client::modifyInstanceVswitchWithOptions(const ModifyInstanceVswitchRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyInstanceVswitchShrinkRequest request = ModifyInstanceVswitchShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasHaVSwitchIds()) {
    request.setHaVSwitchIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getHaVSwitchIds(), "HaVSwitchIds", "json"));
  }

  if (!!tmpReq.hasVSwitchIds()) {
    request.setVSwitchIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getVSwitchIds(), "VSwitchIds", "json"));
  }

  json body = {};
  if (!!request.hasHaVSwitchIdsShrink()) {
    body["HaVSwitchIds"] = request.getHaVSwitchIdsShrink();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasVSwitchIdsShrink()) {
    body["VSwitchIds"] = request.getVSwitchIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyInstanceVswitch"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyInstanceVswitchResponse>();
}

/**
 * @deprecated OpenAPI ModifyInstanceVswitch is deprecated
 *
 * @summary Modifies the vSwitches available to a Flink workspace.
 *
 * @description Before using this operation, make sure that you fully understand the restrictions on [modifying vSwitches](https://www.alibabacloud.com/help/en/flink/user-guide/modify-a-vswitch) in Realtime Compute for Apache Flink.
 *
 * @param request ModifyInstanceVswitchRequest
 * @return ModifyInstanceVswitchResponse
 */
ModifyInstanceVswitchResponse Client::modifyInstanceVswitch(const ModifyInstanceVswitchRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyInstanceVswitchWithOptions(request, runtime);
}

/**
 * @summary Modifies the resource configurations of a project namespace in a pay-as-you-go, subscription, or hybrid billing workspace.
 *
 * @description >When calling this operation, note the following: - The order status must be normal, that is, OrderType=NORMAL. - When decreasing the quota, the specified resource specification quantity cannot be less than the quantity already in use. For details about the project resource specifications before and after the change, call [DescribeNamespaces](https://help.aliyun.com/document_detail/323441.html).
 *
 * @param tmpReq ModifyNamespaceSpecV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyNamespaceSpecV2Response
 */
ModifyNamespaceSpecV2Response Client::modifyNamespaceSpecV2WithOptions(const ModifyNamespaceSpecV2Request &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyNamespaceSpecV2ShrinkRequest request = ModifyNamespaceSpecV2ShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasElasticResourceSpec()) {
    request.setElasticResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getElasticResourceSpec(), "ElasticResourceSpec", "json"));
  }

  if (!!tmpReq.hasGuaranteedResourceSpec()) {
    request.setGuaranteedResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGuaranteedResourceSpec(), "GuaranteedResourceSpec", "json"));
  }

  json query = {};
  if (!!request.hasHa()) {
    query["Ha"] = request.getHa();
  }

  json body = {};
  if (!!request.hasElasticResourceSpecShrink()) {
    body["ElasticResourceSpec"] = request.getElasticResourceSpecShrink();
  }

  if (!!request.hasGuaranteedResourceSpecShrink()) {
    body["GuaranteedResourceSpec"] = request.getGuaranteedResourceSpecShrink();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasNamespace()) {
    body["Namespace"] = request.getNamespace();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ModifyNamespaceSpecV2"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyNamespaceSpecV2Response>();
}

/**
 * @summary Modifies the resource configurations of a project namespace in a pay-as-you-go, subscription, or hybrid billing workspace.
 *
 * @description >When calling this operation, note the following: - The order status must be normal, that is, OrderType=NORMAL. - When decreasing the quota, the specified resource specification quantity cannot be less than the quantity already in use. For details about the project resource specifications before and after the change, call [DescribeNamespaces](https://help.aliyun.com/document_detail/323441.html).
 *
 * @param request ModifyNamespaceSpecV2Request
 * @return ModifyNamespaceSpecV2Response
 */
ModifyNamespaceSpecV2Response Client::modifyNamespaceSpecV2(const ModifyNamespaceSpecV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyNamespaceSpecV2WithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI ModifyPrepayInstanceSpec is deprecated, please use foasconsole::2021-10-28::ModifyInstanceSpec instead.
 *
 * @summary Modifies the compute resource specifications of a subscription fully managed Flink instance. If the adjusted specifications are smaller than the current specifications, a scale-down operation is performed. If the adjusted specifications are larger than the current specifications, a scale-up operation is performed.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/help/en/flink/product-overview/subscription) of fully managed Flink.**
 *
 * @param tmpReq ModifyPrepayInstanceSpecRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyPrepayInstanceSpecResponse
 */
ModifyPrepayInstanceSpecResponse Client::modifyPrepayInstanceSpecWithOptions(const ModifyPrepayInstanceSpecRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyPrepayInstanceSpecShrinkRequest request = ModifyPrepayInstanceSpecShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasHaResourceSpec()) {
    request.setHaResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getHaResourceSpec(), "HaResourceSpec", "json"));
  }

  if (!!tmpReq.hasHaVSwitchIds()) {
    request.setHaVSwitchIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getHaVSwitchIds(), "HaVSwitchIds", "json"));
  }

  if (!!tmpReq.hasResourceSpec()) {
    request.setResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceSpec(), "ResourceSpec", "json"));
  }

  json body = {};
  if (!!request.hasHa()) {
    body["Ha"] = request.getHa();
  }

  if (!!request.hasHaResourceSpecShrink()) {
    body["HaResourceSpec"] = request.getHaResourceSpecShrink();
  }

  if (!!request.hasHaVSwitchIdsShrink()) {
    body["HaVSwitchIds"] = request.getHaVSwitchIdsShrink();
  }

  if (!!request.hasHaZoneId()) {
    body["HaZoneId"] = request.getHaZoneId();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  if (!!request.hasResourceSpecShrink()) {
    body["ResourceSpec"] = request.getResourceSpecShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyPrepayInstanceSpec"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyPrepayInstanceSpecResponse>();
}

/**
 * @deprecated OpenAPI ModifyPrepayInstanceSpec is deprecated, please use foasconsole::2021-10-28::ModifyInstanceSpec instead.
 *
 * @summary Modifies the compute resource specifications of a subscription fully managed Flink instance. If the adjusted specifications are smaller than the current specifications, a scale-down operation is performed. If the adjusted specifications are larger than the current specifications, a scale-up operation is performed.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/help/en/flink/product-overview/subscription) of fully managed Flink.**
 *
 * @param request ModifyPrepayInstanceSpecRequest
 * @return ModifyPrepayInstanceSpecResponse
 */
ModifyPrepayInstanceSpecResponse Client::modifyPrepayInstanceSpec(const ModifyPrepayInstanceSpecRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyPrepayInstanceSpecWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI ModifyPrepayNamespaceSpec is deprecated, please use foasconsole::2021-10-28::ModifyNamespaceSpec instead.
 *
 * @summary Modifies the specifications of a namespace in a subscription instance.
 *
 * @param tmpReq ModifyPrepayNamespaceSpecRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyPrepayNamespaceSpecResponse
 */
ModifyPrepayNamespaceSpecResponse Client::modifyPrepayNamespaceSpecWithOptions(const ModifyPrepayNamespaceSpecRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyPrepayNamespaceSpecShrinkRequest request = ModifyPrepayNamespaceSpecShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceSpec()) {
    request.setResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceSpec(), "ResourceSpec", "json"));
  }

  json body = {};
  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasNamespace()) {
    body["Namespace"] = request.getNamespace();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  if (!!request.hasResourceSpecShrink()) {
    body["ResourceSpec"] = request.getResourceSpecShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyPrepayNamespaceSpec"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyPrepayNamespaceSpecResponse>();
}

/**
 * @deprecated OpenAPI ModifyPrepayNamespaceSpec is deprecated, please use foasconsole::2021-10-28::ModifyNamespaceSpec instead.
 *
 * @summary Modifies the specifications of a namespace in a subscription instance.
 *
 * @param request ModifyPrepayNamespaceSpecRequest
 * @return ModifyPrepayNamespaceSpecResponse
 */
ModifyPrepayNamespaceSpecResponse Client::modifyPrepayNamespaceSpec(const ModifyPrepayNamespaceSpecRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyPrepayNamespaceSpecWithOptions(request, runtime);
}

/**
 * @summary Activates the Flink AI service.
 *
 * @description Activates the Flink AI service.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request OpenFlinkAiServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OpenFlinkAiServiceResponse
 */
OpenFlinkAiServiceResponse Client::openFlinkAiServiceWithOptions(const OpenFlinkAiServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBillingMode()) {
    query["BillingMode"] = request.getBillingMode();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OpenFlinkAiService"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OpenFlinkAiServiceResponse>();
}

/**
 * @summary Activates the Flink AI service.
 *
 * @description Activates the Flink AI service.
 * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-instance-manage). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
 *
 * @param request OpenFlinkAiServiceRequest
 * @return OpenFlinkAiServiceResponse
 */
OpenFlinkAiServiceResponse Client::openFlinkAiService(const OpenFlinkAiServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return openFlinkAiServiceWithOptions(request, runtime);
}

/**
 * @summary Queries the price for changing the billing method of an instance from pay-as-you-go to subscription.
 *
 * @param tmpReq QueryConvertInstancePriceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryConvertInstancePriceResponse
 */
QueryConvertInstancePriceResponse Client::queryConvertInstancePriceWithOptions(const QueryConvertInstancePriceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryConvertInstancePriceShrinkRequest request = QueryConvertInstancePriceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasNamespaceResourceSpecs()) {
    request.setNamespaceResourceSpecsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getNamespaceResourceSpecs(), "NamespaceResourceSpecs", "json"));
  }

  json body = {};
  if (!!request.hasDuration()) {
    body["Duration"] = request.getDuration();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasIsAutoRenew()) {
    body["IsAutoRenew"] = request.getIsAutoRenew();
  }

  if (!!request.hasNamespaceResourceSpecsShrink()) {
    body["NamespaceResourceSpecs"] = request.getNamespaceResourceSpecsShrink();
  }

  if (!!request.hasPricingCycle()) {
    body["PricingCycle"] = request.getPricingCycle();
  }

  if (!!request.hasPromotionCode()) {
    body["PromotionCode"] = request.getPromotionCode();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  if (!!request.hasUsePromotionCode()) {
    body["UsePromotionCode"] = request.getUsePromotionCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "QueryConvertInstancePrice"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryConvertInstancePriceResponse>();
}

/**
 * @summary Queries the price for changing the billing method of an instance from pay-as-you-go to subscription.
 *
 * @param request QueryConvertInstancePriceRequest
 * @return QueryConvertInstancePriceResponse
 */
QueryConvertInstancePriceResponse Client::queryConvertInstancePrice(const QueryConvertInstancePriceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryConvertInstancePriceWithOptions(request, runtime);
}

/**
 * @summary Queries the estimated refund amount after your Flink instance is switched from subscription to pay-as-you-go. After the switch, your usage is metered hourly and billed accordingly.
 *
 * @param request QueryConvertPrepayInstancePriceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryConvertPrepayInstancePriceResponse
 */
QueryConvertPrepayInstancePriceResponse Client::queryConvertPrepayInstancePriceWithOptions(const QueryConvertPrepayInstancePriceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "QueryConvertPrepayInstancePrice"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryConvertPrepayInstancePriceResponse>();
}

/**
 * @summary Queries the estimated refund amount after your Flink instance is switched from subscription to pay-as-you-go. After the switch, your usage is metered hourly and billed accordingly.
 *
 * @param request QueryConvertPrepayInstancePriceRequest
 * @return QueryConvertPrepayInstancePriceResponse
 */
QueryConvertPrepayInstancePriceResponse Client::queryConvertPrepayInstancePrice(const QueryConvertPrepayInstancePriceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryConvertPrepayInstancePriceWithOptions(request, runtime);
}

/**
 * @summary Retrieves the pricing for purchasing a workspace for the current account.
 *
 * @param tmpReq QueryCreateInstancePriceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryCreateInstancePriceResponse
 */
QueryCreateInstancePriceResponse Client::queryCreateInstancePriceWithOptions(const QueryCreateInstancePriceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryCreateInstancePriceShrinkRequest request = QueryCreateInstancePriceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasHaResourceSpec()) {
    request.setHaResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getHaResourceSpec(), "HaResourceSpec", "json"));
  }

  if (!!tmpReq.hasResourceSpec()) {
    request.setResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceSpec(), "ResourceSpec", "json"));
  }

  if (!!tmpReq.hasStorage()) {
    request.setStorageShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStorage(), "Storage", "json"));
  }

  if (!!tmpReq.hasVSwitchIds()) {
    request.setVSwitchIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getVSwitchIds(), "VSwitchIds", "json"));
  }

  json body = {};
  if (!!request.hasArchitectureType()) {
    body["ArchitectureType"] = request.getArchitectureType();
  }

  if (!!request.hasAutoRenew()) {
    body["AutoRenew"] = request.getAutoRenew();
  }

  if (!!request.hasChargeType()) {
    body["ChargeType"] = request.getChargeType();
  }

  if (!!request.hasDuration()) {
    body["Duration"] = request.getDuration();
  }

  if (!!request.hasExtra()) {
    body["Extra"] = request.getExtra();
  }

  if (!!request.hasHa()) {
    body["Ha"] = request.getHa();
  }

  if (!!request.hasHaResourceSpecShrink()) {
    body["HaResourceSpec"] = request.getHaResourceSpecShrink();
  }

  if (!!request.hasInstanceName()) {
    body["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasPricingCycle()) {
    body["PricingCycle"] = request.getPricingCycle();
  }

  if (!!request.hasPromotionCode()) {
    body["PromotionCode"] = request.getPromotionCode();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  if (!!request.hasResourceSpecShrink()) {
    body["ResourceSpec"] = request.getResourceSpecShrink();
  }

  if (!!request.hasStorageShrink()) {
    body["Storage"] = request.getStorageShrink();
  }

  if (!!request.hasUsePromotionCode()) {
    body["UsePromotionCode"] = request.getUsePromotionCode();
  }

  if (!!request.hasVSwitchIdsShrink()) {
    body["VSwitchIds"] = request.getVSwitchIdsShrink();
  }

  if (!!request.hasVpcId()) {
    body["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "QueryCreateInstancePrice"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryCreateInstancePriceResponse>();
}

/**
 * @summary Retrieves the pricing for purchasing a workspace for the current account.
 *
 * @param request QueryCreateInstancePriceRequest
 * @return QueryCreateInstancePriceResponse
 */
QueryCreateInstancePriceResponse Client::queryCreateInstancePrice(const QueryCreateInstancePriceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryCreateInstancePriceWithOptions(request, runtime);
}

/**
 * @summary Queries the price for upgrading or downgrading an instance.
 *
 * @param tmpReq QueryModifyInstancePriceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryModifyInstancePriceResponse
 */
QueryModifyInstancePriceResponse Client::queryModifyInstancePriceWithOptions(const QueryModifyInstancePriceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryModifyInstancePriceShrinkRequest request = QueryModifyInstancePriceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasHaResourceSpec()) {
    request.setHaResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getHaResourceSpec(), "HaResourceSpec", "json"));
  }

  if (!!tmpReq.hasHaVSwitchIds()) {
    request.setHaVSwitchIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getHaVSwitchIds(), "HaVSwitchIds", "json"));
  }

  if (!!tmpReq.hasResourceSpec()) {
    request.setResourceSpecShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceSpec(), "ResourceSpec", "json"));
  }

  json body = {};
  if (!!request.hasHa()) {
    body["Ha"] = request.getHa();
  }

  if (!!request.hasHaResourceSpecShrink()) {
    body["HaResourceSpec"] = request.getHaResourceSpecShrink();
  }

  if (!!request.hasHaVSwitchIdsShrink()) {
    body["HaVSwitchIds"] = request.getHaVSwitchIdsShrink();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPromotionCode()) {
    body["PromotionCode"] = request.getPromotionCode();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  if (!!request.hasResourceSpecShrink()) {
    body["ResourceSpec"] = request.getResourceSpecShrink();
  }

  if (!!request.hasUsePromotionCode()) {
    body["UsePromotionCode"] = request.getUsePromotionCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "QueryModifyInstancePrice"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryModifyInstancePriceResponse>();
}

/**
 * @summary Queries the price for upgrading or downgrading an instance.
 *
 * @param request QueryModifyInstancePriceRequest
 * @return QueryModifyInstancePriceResponse
 */
QueryModifyInstancePriceResponse Client::queryModifyInstancePrice(const QueryModifyInstancePriceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryModifyInstancePriceWithOptions(request, runtime);
}

/**
 * @summary Queries the price for renewing a subscription workspace.
 *
 * @param request QueryRenewInstancePriceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryRenewInstancePriceResponse
 */
QueryRenewInstancePriceResponse Client::queryRenewInstancePriceWithOptions(const QueryRenewInstancePriceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDuration()) {
    body["Duration"] = request.getDuration();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPricingCycle()) {
    body["PricingCycle"] = request.getPricingCycle();
  }

  if (!!request.hasPromotionCode()) {
    body["PromotionCode"] = request.getPromotionCode();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  if (!!request.hasUsePromotionCode()) {
    body["UsePromotionCode"] = request.getUsePromotionCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "QueryRenewInstancePrice"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryRenewInstancePriceResponse>();
}

/**
 * @summary Queries the price for renewing a subscription workspace.
 *
 * @param request QueryRenewInstancePriceRequest
 * @return QueryRenewInstancePriceResponse
 */
QueryRenewInstancePriceResponse Client::queryRenewInstancePrice(const QueryRenewInstancePriceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryRenewInstancePriceWithOptions(request, runtime);
}

/**
 * @summary Renews a subscription fully managed Flink workspace.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/help/en/flink/product-overview/renewal-policy) of fully managed Flink.**
 *
 * @param request RenewInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RenewInstanceResponse
 */
RenewInstanceResponse Client::renewInstanceWithOptions(const RenewInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDuration()) {
    body["Duration"] = request.getDuration();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPricingCycle()) {
    body["PricingCycle"] = request.getPricingCycle();
  }

  if (!!request.hasPromotionCode()) {
    body["PromotionCode"] = request.getPromotionCode();
  }

  if (!!request.hasRegion()) {
    body["Region"] = request.getRegion();
  }

  if (!!request.hasUsePromotionCode()) {
    body["UsePromotionCode"] = request.getUsePromotionCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "RenewInstance"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RenewInstanceResponse>();
}

/**
 * @summary Renews a subscription fully managed Flink workspace.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/help/en/flink/product-overview/renewal-policy) of fully managed Flink.**
 *
 * @param request RenewInstanceRequest
 * @return RenewInstanceResponse
 */
RenewInstanceResponse Client::renewInstance(const RenewInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return renewInstanceWithOptions(request, runtime);
}

/**
 * @summary Call this API to add tags to resources.
 *
 * @param request TagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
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
    {"action" , "TagResources"},
    {"version" , "2021-10-28"},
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
 * @summary Call this API to add tags to resources.
 *
 * @param request TagResourcesRequest
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResources(const TagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return tagResourcesWithOptions(request, runtime);
}

/**
 * @summary Disables the pay-as-you-go elastic compute resources for a Realtime Compute for Apache Flink hybrid-billed instance.
 *
 * @param request TerminateHybridInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TerminateHybridInstanceResponse
 */
TerminateHybridInstanceResponse Client::terminateHybridInstanceWithOptions(const TerminateHybridInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TerminateHybridInstance"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TerminateHybridInstanceResponse>();
}

/**
 * @summary Disables the pay-as-you-go elastic compute resources for a Realtime Compute for Apache Flink hybrid-billed instance.
 *
 * @param request TerminateHybridInstanceRequest
 * @return TerminateHybridInstanceResponse
 */
TerminateHybridInstanceResponse Client::terminateHybridInstance(const TerminateHybridInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return terminateHybridInstanceWithOptions(request, runtime);
}

/**
 * @summary Deletes resource tags.
 *
 * @param request UntagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResourcesWithOptions(const UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAll()) {
    query["All"] = request.getAll();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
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
    {"action" , "UntagResources"},
    {"version" , "2021-10-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UntagResourcesResponse>();
}

/**
 * @summary Deletes resource tags.
 *
 * @param request UntagResourcesRequest
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResources(const UntagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return untagResourcesWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Foasconsole20211028