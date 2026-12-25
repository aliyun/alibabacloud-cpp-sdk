#include <darabonba/Core.hpp>
#include <alibabacloud/Ddosbgp20180720.hpp>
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
using namespace AlibabaCloud::Ddosbgp20180720::Models;
namespace AlibabaCloud
{
namespace Ddosbgp20180720
{

AlibabaCloud::Ddosbgp20180720::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "ddosbgp";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"cn-qingdao" , "ddosbgp.aliyuncs.com"},
    {"cn-beijing" , "ddosbgp.aliyuncs.com"},
    {"cn-zhangjiakou" , "ddosbgp.aliyuncs.com"},
    {"cn-huhehaote" , "ddosbgp.aliyuncs.com"},
    {"cn-wulanchabu" , "ddosbgp.aliyuncs.com"},
    {"cn-hangzhou" , "ddosbgp.aliyuncs.com"},
    {"cn-shanghai" , "ddosbgp.aliyuncs.com"},
    {"cn-shenzhen" , "ddosbgp.aliyuncs.com"},
    {"cn-heyuan" , "ddosbgp.aliyuncs.com"},
    {"cn-guangzhou" , "ddosbgp.aliyuncs.com"},
    {"cn-chengdu" , "ddosbgp.aliyuncs.com"},
    {"ap-northeast-1" , "ddosbgp.aliyuncs.com"},
    {"ap-southeast-2" , "ddosbgp.aliyuncs.com"},
    {"ap-southeast-3" , "ddosbgp.aliyuncs.com"},
    {"ap-southeast-5" , "ddosbgp.aliyuncs.com"},
    {"eu-west-1" , "ddosbgp.aliyuncs.com"},
    {"eu-central-1" , "ddosbgp.aliyuncs.com"},
    {"ap-south-1" , "ddosbgp.aliyuncs.com"},
    {"me-east-1" , "ddosbgp.aliyuncs.com"},
    {"cn-shenzhen-finance-1" , "ddosbgp.aliyuncs.com"},
    {"ap-northeast-2-pop" , "ddosbgp.aliyuncs.com"},
    {"cn-beijing-finance-1" , "ddosbgp.aliyuncs.com"},
    {"cn-beijing-finance-pop" , "ddosbgp.aliyuncs.com"},
    {"cn-beijing-gov-1" , "ddosbgp.aliyuncs.com"},
    {"cn-beijing-nu16-b01" , "ddosbgp.aliyuncs.com"},
    {"cn-edge-1" , "ddosbgp.aliyuncs.com"},
    {"cn-fujian" , "ddosbgp.aliyuncs.com"},
    {"cn-haidian-cm12-c01" , "ddosbgp.aliyuncs.com"},
    {"cn-hangzhou-bj-b01" , "ddosbgp.aliyuncs.com"},
    {"cn-hangzhou-finance" , "ddosbgp.aliyuncs.com"},
    {"cn-hangzhou-internal-prod-1" , "ddosbgp.aliyuncs.com"},
    {"cn-hangzhou-internal-test-1" , "ddosbgp.aliyuncs.com"},
    {"cn-hangzhou-internal-test-2" , "ddosbgp.aliyuncs.com"},
    {"cn-hangzhou-internal-test-3" , "ddosbgp.aliyuncs.com"},
    {"cn-hangzhou-test-306" , "ddosbgp.aliyuncs.com"},
    {"cn-hongkong-finance-pop" , "ddosbgp.aliyuncs.com"},
    {"cn-huhehaote-nebula-1" , "ddosbgp.aliyuncs.com"},
    {"cn-north-2-gov-1" , "ddosbgp.aliyuncs.com"},
    {"cn-qingdao-nebula" , "ddosbgp.aliyuncs.com"},
    {"cn-shanghai-et15-b01" , "ddosbgp.aliyuncs.com"},
    {"cn-shanghai-et2-b01" , "ddosbgp.aliyuncs.com"},
    {"cn-shanghai-finance-1" , "ddosbgp.aliyuncs.com"},
    {"cn-shanghai-inner" , "ddosbgp.aliyuncs.com"},
    {"cn-shanghai-internal-test-1" , "ddosbgp.aliyuncs.com"},
    {"cn-shenzhen-inner" , "ddosbgp.aliyuncs.com"},
    {"cn-shenzhen-st4-d01" , "ddosbgp.aliyuncs.com"},
    {"cn-shenzhen-su18-b01" , "ddosbgp.aliyuncs.com"},
    {"cn-wuhan" , "ddosbgp.aliyuncs.com"},
    {"cn-yushanfang" , "ddosbgp.aliyuncs.com"},
    {"cn-zhangbei" , "ddosbgp.aliyuncs.com"},
    {"cn-zhangbei-na61-b01" , "ddosbgp.aliyuncs.com"},
    {"cn-zhangjiakou-na62-a01" , "ddosbgp.aliyuncs.com"},
    {"cn-zhengzhou-nebula-1" , "ddosbgp.aliyuncs.com"},
    {"eu-west-1-oxs" , "ddosbgp.aliyuncs.com"},
    {"rus-west-1-pop" , "ddosbgp.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("ddosbgp", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Adds protected IP addresses to an Anti-DDoS Origin instance.
 *
 * @param request AddIpRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddIpResponse
 */
AddIpResponse Client::addIpWithOptions(const AddIpRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasIpList()) {
    query["IpList"] = request.getIpList();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddIp"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddIpResponse>();
}

/**
 * @summary Adds protected IP addresses to an Anti-DDoS Origin instance.
 *
 * @param request AddIpRequest
 * @return AddIpResponse
 */
AddIpResponse Client::addIp(const AddIpRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addIpWithOptions(request, runtime);
}

/**
 * @summary Adds member accounts.
 *
 * @description Only a delegated administrator account or a management account can add member accounts.
 * Before you begin: The Uid in MemberList must be an account that has been added to the member tree of the current resource directory. You can call the ListAccounts API of Resource Manager to query the Uids of available member accounts.
 *
 * @param tmpReq AddRdMemberListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddRdMemberListResponse
 */
AddRdMemberListResponse Client::addRdMemberListWithOptions(const AddRdMemberListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  AddRdMemberListShrinkRequest request = AddRdMemberListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasMemberList()) {
    request.setMemberListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMemberList(), "MemberList", "json"));
  }

  json query = {};
  if (!!request.hasMemberListShrink()) {
    query["MemberList"] = request.getMemberListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddRdMemberList"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddRdMemberListResponse>();
}

/**
 * @summary Adds member accounts.
 *
 * @description Only a delegated administrator account or a management account can add member accounts.
 * Before you begin: The Uid in MemberList must be an account that has been added to the member tree of the current resource directory. You can call the ListAccounts API of Resource Manager to query the Uids of available member accounts.
 *
 * @param request AddRdMemberListRequest
 * @return AddRdMemberListResponse
 */
AddRdMemberListResponse Client::addRdMemberList(const AddRdMemberListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addRdMemberListWithOptions(request, runtime);
}

/**
 * @summary Associates an asset group with an Anti-DDoS Origin instance.
 *
 * @param tmpReq AttachAssetGroupToInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AttachAssetGroupToInstanceResponse
 */
AttachAssetGroupToInstanceResponse Client::attachAssetGroupToInstanceWithOptions(const AttachAssetGroupToInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  AttachAssetGroupToInstanceShrinkRequest request = AttachAssetGroupToInstanceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAssetGroupList()) {
    request.setAssetGroupListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAssetGroupList(), "AssetGroupList", "json"));
  }

  json query = {};
  if (!!request.hasAssetGroupListShrink()) {
    query["AssetGroupList"] = request.getAssetGroupListShrink();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AttachAssetGroupToInstance"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AttachAssetGroupToInstanceResponse>();
}

/**
 * @summary Associates an asset group with an Anti-DDoS Origin instance.
 *
 * @param request AttachAssetGroupToInstanceRequest
 * @return AttachAssetGroupToInstanceResponse
 */
AttachAssetGroupToInstanceResponse Client::attachAssetGroupToInstance(const AttachAssetGroupToInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return attachAssetGroupToInstanceWithOptions(request, runtime);
}

/**
 * @summary Associates protection objects with a mitigation policy.
 *
 * @description A mitigation policy that is associated with protection objects cannot be deleted.
 *
 * @param tmpReq AttachToPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AttachToPolicyResponse
 */
AttachToPolicyResponse Client::attachToPolicyWithOptions(const AttachToPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  AttachToPolicyShrinkRequest request = AttachToPolicyShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasIpPortProtocolList()) {
    request.setIpPortProtocolListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getIpPortProtocolList(), "IpPortProtocolList", "json"));
  }

  json query = {};
  if (!!request.hasIpPortProtocolListShrink()) {
    query["IpPortProtocolList"] = request.getIpPortProtocolListShrink();
  }

  if (!!request.hasPolicyId()) {
    query["PolicyId"] = request.getPolicyId();
  }

  if (!!request.hasPortVersion()) {
    query["PortVersion"] = request.getPortVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AttachToPolicy"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AttachToPolicyResponse>();
}

/**
 * @summary Associates protection objects with a mitigation policy.
 *
 * @description A mitigation policy that is associated with protection objects cannot be deleted.
 *
 * @param request AttachToPolicyRequest
 * @return AttachToPolicyResponse
 */
AttachToPolicyResponse Client::attachToPolicy(const AttachToPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return attachToPolicyWithOptions(request, runtime);
}

/**
 * @summary Queries whether Anti-DDoS Origin is authorized to access Simple Log Service.
 *
 * @param request CheckAccessLogAuthRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckAccessLogAuthResponse
 */
CheckAccessLogAuthResponse Client::checkAccessLogAuthWithOptions(const CheckAccessLogAuthRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckAccessLogAuth"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckAccessLogAuthResponse>();
}

/**
 * @summary Queries whether Anti-DDoS Origin is authorized to access Simple Log Service.
 *
 * @param request CheckAccessLogAuthRequest
 * @return CheckAccessLogAuthResponse
 */
CheckAccessLogAuthResponse Client::checkAccessLogAuth(const CheckAccessLogAuthRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkAccessLogAuthWithOptions(request, runtime);
}

/**
 * @summary Queries whether Anti-DDoS Origin is authorized to obtain information about the assets within the current Alibaba Cloud account.
 *
 * @description You can call the CheckGrant operation to query whether Anti-DDoS Origin is authorized to obtain information about the assets within the current Alibaba Cloud account.
 * ### Limits
 * You can call this operation up to 10 times per second per account. If the number of the calls per second exceeds the limit, throttling is triggered. As a result, your business may be affected. We recommend that you take note of the limit when you call this operation.
 *
 * @param request CheckGrantRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckGrantResponse
 */
CheckGrantResponse Client::checkGrantWithOptions(const CheckGrantRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckGrant"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckGrantResponse>();
}

/**
 * @summary Queries whether Anti-DDoS Origin is authorized to obtain information about the assets within the current Alibaba Cloud account.
 *
 * @description You can call the CheckGrant operation to query whether Anti-DDoS Origin is authorized to obtain information about the assets within the current Alibaba Cloud account.
 * ### Limits
 * You can call this operation up to 10 times per second per account. If the number of the calls per second exceeds the limit, throttling is triggered. As a result, your business may be affected. We recommend that you take note of the limit when you call this operation.
 *
 * @param request CheckGrantRequest
 * @return CheckGrantResponse
 */
CheckGrantResponse Client::checkGrant(const CheckGrantRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkGrantWithOptions(request, runtime);
}

/**
 * @summary Creates a mitigation policy.
 *
 * @description A mitigation policy that is associated with protected objects cannot be deleted.
 *
 * @param request CreatePolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePolicyResponse
 */
CreatePolicyResponse Client::createPolicyWithOptions(const CreatePolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPortVersion()) {
    query["PortVersion"] = request.getPortVersion();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreatePolicy"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePolicyResponse>();
}

/**
 * @summary Creates a mitigation policy.
 *
 * @description A mitigation policy that is associated with protected objects cannot be deleted.
 *
 * @param request CreatePolicyRequest
 * @return CreatePolicyResponse
 */
CreatePolicyResponse Client::createPolicy(const CreatePolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createPolicyWithOptions(request, runtime);
}

/**
 * @summary Deactivates blackhole filtering status for a single protected IP address.
 *
 * @description This operation deactivates blackhole filtering status for a single IP address protected by an Anti-DDoS Origin instance.
 * Before you invoke this operation, you can invoke [DescribePackIpList](https://help.aliyun.com/document_detail/118701.html) to query the protection status of all IP assets protected by Anti-DDoS Origin instances, including whether the IP addresses are in blackhole filtering status.
 * ### QPS limit
 * The QPS limit on this operation is 10 requests per second per account. If the number of requests per second exceeds the limit, throttling is triggered, which may affect your business. Invoke the API as appropriate.
 *
 * @param request DeleteBlackholeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteBlackholeResponse
 */
DeleteBlackholeResponse Client::deleteBlackholeWithOptions(const DeleteBlackholeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasIp()) {
    query["Ip"] = request.getIp();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteBlackhole"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteBlackholeResponse>();
}

/**
 * @summary Deactivates blackhole filtering status for a single protected IP address.
 *
 * @description This operation deactivates blackhole filtering status for a single IP address protected by an Anti-DDoS Origin instance.
 * Before you invoke this operation, you can invoke [DescribePackIpList](https://help.aliyun.com/document_detail/118701.html) to query the protection status of all IP assets protected by Anti-DDoS Origin instances, including whether the IP addresses are in blackhole filtering status.
 * ### QPS limit
 * The QPS limit on this operation is 10 requests per second per account. If the number of requests per second exceeds the limit, throttling is triggered, which may affect your business. Invoke the API as appropriate.
 *
 * @param request DeleteBlackholeRequest
 * @return DeleteBlackholeResponse
 */
DeleteBlackholeResponse Client::deleteBlackhole(const DeleteBlackholeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteBlackholeWithOptions(request, runtime);
}

/**
 * @summary Removes protected IP addresses from Anti-DDoS Origin and cancels protection.
 *
 * @param request DeleteIpRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteIpResponse
 */
DeleteIpResponse Client::deleteIpWithOptions(const DeleteIpRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasIpList()) {
    query["IpList"] = request.getIpList();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteIp"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteIpResponse>();
}

/**
 * @summary Removes protected IP addresses from Anti-DDoS Origin and cancels protection.
 *
 * @param request DeleteIpRequest
 * @return DeleteIpResponse
 */
DeleteIpResponse Client::deleteIp(const DeleteIpRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteIpWithOptions(request, runtime);
}

/**
 * @summary Deletes a mitigation policy.
 *
 * @description You cannot delete a mitigation policy that is associated with a protected object.
 *
 * @param request DeletePolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePolicyResponse
 */
DeletePolicyResponse Client::deletePolicyWithOptions(const DeletePolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePolicy"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePolicyResponse>();
}

/**
 * @summary Deletes a mitigation policy.
 *
 * @description You cannot delete a mitigation policy that is associated with a protected object.
 *
 * @param request DeletePolicyRequest
 * @return DeletePolicyResponse
 */
DeletePolicyResponse Client::deletePolicy(const DeletePolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deletePolicyWithOptions(request, runtime);
}

/**
 * @summary Deletes members.
 *
 * @description Only a delegated administrator account or the management account of a resource directory can be used to delete members.
 *
 * @param tmpReq DeleteRdMemberListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteRdMemberListResponse
 */
DeleteRdMemberListResponse Client::deleteRdMemberListWithOptions(const DeleteRdMemberListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteRdMemberListShrinkRequest request = DeleteRdMemberListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasMemberList()) {
    request.setMemberListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMemberList(), "MemberList", "json"));
  }

  json query = {};
  if (!!request.hasMemberListShrink()) {
    query["MemberList"] = request.getMemberListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteRdMemberList"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteRdMemberListResponse>();
}

/**
 * @summary Deletes members.
 *
 * @description Only a delegated administrator account or the management account of a resource directory can be used to delete members.
 *
 * @param request DeleteRdMemberListRequest
 * @return DeleteRdMemberListResponse
 */
DeleteRdMemberListResponse Client::deleteRdMemberList(const DeleteRdMemberListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteRdMemberListWithOptions(request, runtime);
}

/**
 * @summary Queries the association between asset groups and Anti-DDoS Origin instances.
 *
 * @param request DescribeAssetGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAssetGroupResponse
 */
DescribeAssetGroupResponse Client::describeAssetGroupWithOptions(const DescribeAssetGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAssetGroup"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAssetGroupResponse>();
}

/**
 * @summary Queries the association between asset groups and Anti-DDoS Origin instances.
 *
 * @param request DescribeAssetGroupRequest
 * @return DescribeAssetGroupResponse
 */
DescribeAssetGroupResponse Client::describeAssetGroup(const DescribeAssetGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAssetGroupWithOptions(request, runtime);
}

/**
 * @summary Queries the association between asset groups and Anti-DDoS Origin instances.
 *
 * @param request DescribeAssetGroupToInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAssetGroupToInstanceResponse
 */
DescribeAssetGroupToInstanceResponse Client::describeAssetGroupToInstanceWithOptions(const DescribeAssetGroupToInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMemberUid()) {
    query["MemberUid"] = request.getMemberUid();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAssetGroupToInstance"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAssetGroupToInstanceResponse>();
}

/**
 * @summary Queries the association between asset groups and Anti-DDoS Origin instances.
 *
 * @param request DescribeAssetGroupToInstanceRequest
 * @return DescribeAssetGroupToInstanceResponse
 */
DescribeAssetGroupToInstanceResponse Client::describeAssetGroupToInstance(const DescribeAssetGroupToInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAssetGroupToInstanceWithOptions(request, runtime);
}

/**
 * @summary Queries the details of DDoS attack events that occurred on a single Anti-DDoS Origin instance.
 *
 * @description You can invoke this operation to perform a paged query for the details of DDoS attack events that occurred on a single Anti-DDoS Origin instance. The paging feature returns details such as the start and end time of the attack, the attacked IP address, and the event status.
 * ### QPS limit
 * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param request DescribeDdosEventRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDdosEventResponse
 */
DescribeDdosEventResponse Client::describeDdosEventWithOptions(const DescribeDdosEventRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasIp()) {
    query["Ip"] = request.getIp();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDdosEvent"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDdosEventResponse>();
}

/**
 * @summary Queries the details of DDoS attack events that occurred on a single Anti-DDoS Origin instance.
 *
 * @description You can invoke this operation to perform a paged query for the details of DDoS attack events that occurred on a single Anti-DDoS Origin instance. The paging feature returns details such as the start and end time of the attack, the attacked IP address, and the event status.
 * ### QPS limit
 * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param request DescribeDdosEventRequest
 * @return DescribeDdosEventResponse
 */
DescribeDdosEventResponse Client::describeDdosEvent(const DescribeDdosEventRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDdosEventWithOptions(request, runtime);
}

/**
 * @summary Queries the pay-as-you-go billing information of Anti-DDoS Origin instances.
 *
 * @description Queries the billing details of all Anti-DDoS Origin instances owned by the current Alibaba Cloud account by using paging, such as the instance IDs, validity periods, and statuses.
 *
 * @param request DescribeDdosOriginInstanceBillRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDdosOriginInstanceBillResponse
 */
DescribeDdosOriginInstanceBillResponse Client::describeDdosOriginInstanceBillWithOptions(const DescribeDdosOriginInstanceBillRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasIsShowList()) {
    query["IsShowList"] = request.getIsShowList();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDdosOriginInstanceBill"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDdosOriginInstanceBillResponse>();
}

/**
 * @summary Queries the pay-as-you-go billing information of Anti-DDoS Origin instances.
 *
 * @description Queries the billing details of all Anti-DDoS Origin instances owned by the current Alibaba Cloud account by using paging, such as the instance IDs, validity periods, and statuses.
 *
 * @param request DescribeDdosOriginInstanceBillRequest
 * @return DescribeDdosOriginInstanceBillResponse
 */
DescribeDdosOriginInstanceBillResponse Client::describeDdosOriginInstanceBill(const DescribeDdosOriginInstanceBillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDdosOriginInstanceBillWithOptions(request, runtime);
}

/**
 * @summary Queries the number of assets that are assigned public IP addresses with abnormal status and the number of Anti-DDoS Origin instances that are about to expire in a specified region.
 *
 * @description This operation queries the number of abnormal IP addresses (for example, those in the Black Hole Activated state) among protected assets that are assigned public IP addresses (such as cloud server ECS instances, Server Load Balancer (SLB) instances, and Elastic IP Address (EIP) instances) in a specified region, as well as the number of Anti-DDoS Origin instances that are about to expire (with a remaining validity period of less than 7 calendar days).
 * ### QPS limit
 * The queries per second (QPS) limit on this operation is 10 invocations per second per user. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke this operation at a reasonable rate.
 *
 * @param request DescribeExcpetionCountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeExcpetionCountResponse
 */
DescribeExcpetionCountResponse Client::describeExcpetionCountWithOptions(const DescribeExcpetionCountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeExcpetionCount"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeExcpetionCountResponse>();
}

/**
 * @summary Queries the number of assets that are assigned public IP addresses with abnormal status and the number of Anti-DDoS Origin instances that are about to expire in a specified region.
 *
 * @description This operation queries the number of abnormal IP addresses (for example, those in the Black Hole Activated state) among protected assets that are assigned public IP addresses (such as cloud server ECS instances, Server Load Balancer (SLB) instances, and Elastic IP Address (EIP) instances) in a specified region, as well as the number of Anti-DDoS Origin instances that are about to expire (with a remaining validity period of less than 7 calendar days).
 * ### QPS limit
 * The queries per second (QPS) limit on this operation is 10 invocations per second per user. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke this operation at a reasonable rate.
 *
 * @param request DescribeExcpetionCountRequest
 * @return DescribeExcpetionCountResponse
 */
DescribeExcpetionCountResponse Client::describeExcpetionCount(const DescribeExcpetionCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeExcpetionCountWithOptions(request, runtime);
}

/**
 * @summary Queries the details of Anti-DDoS Origin instances.
 *
 * @description This operation performs a paged query to retrieve the details of all Anti-DDoS Origin instances within the current Alibaba Cloud account. During paging, you can retrieve details such as the instance ID, expiration time, and status.
 * ### QPS limits
 * The QPS limit for a single user is 10 requests per second. If the limit is exceeded, API requests are throttled, which may affect your services. Invoke the API at a reasonable rate.
 *
 * @param request DescribeInstanceListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeInstanceListResponse
 */
DescribeInstanceListResponse Client::describeInstanceListWithOptions(const DescribeInstanceListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceIdList()) {
    query["InstanceIdList"] = request.getInstanceIdList();
  }

  if (!!request.hasInstanceType()) {
    query["InstanceType"] = request.getInstanceType();
  }

  if (!!request.hasInstanceTypeList()) {
    query["InstanceTypeList"] = request.getInstanceTypeList();
  }

  if (!!request.hasIp()) {
    query["Ip"] = request.getIp();
  }

  if (!!request.hasIpVersion()) {
    query["IpVersion"] = request.getIpVersion();
  }

  if (!!request.hasOrderby()) {
    query["Orderby"] = request.getOrderby();
  }

  if (!!request.hasOrderdire()) {
    query["Orderdire"] = request.getOrderdire();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeInstanceList"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeInstanceListResponse>();
}

/**
 * @summary Queries the details of Anti-DDoS Origin instances.
 *
 * @description This operation performs a paged query to retrieve the details of all Anti-DDoS Origin instances within the current Alibaba Cloud account. During paging, you can retrieve details such as the instance ID, expiration time, and status.
 * ### QPS limits
 * The QPS limit for a single user is 10 requests per second. If the limit is exceeded, API requests are throttled, which may affect your services. Invoke the API at a reasonable rate.
 *
 * @param request DescribeInstanceListRequest
 * @return DescribeInstanceListResponse
 */
DescribeInstanceListResponse Client::describeInstanceList(const DescribeInstanceListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeInstanceListWithOptions(request, runtime);
}

/**
 * @summary Queries the specifications of a specified Anti-DDoS Origin instance.
 *
 * @param request DescribeInstanceSpecsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeInstanceSpecsResponse
 */
DescribeInstanceSpecsResponse Client::describeInstanceSpecsWithOptions(const DescribeInstanceSpecsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceIdList()) {
    query["InstanceIdList"] = request.getInstanceIdList();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeInstanceSpecs"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeInstanceSpecsResponse>();
}

/**
 * @summary Queries the specifications of a specified Anti-DDoS Origin instance.
 *
 * @param request DescribeInstanceSpecsRequest
 * @return DescribeInstanceSpecsResponse
 */
DescribeInstanceSpecsResponse Client::describeInstanceSpecs(const DescribeInstanceSpecsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeInstanceSpecsWithOptions(request, runtime);
}

/**
 * @summary Queries the network-layer interception records of Anti-DDoS Origin.
 *
 * @description This operation performs a paged query to retrieve the details of Layer 3 and Layer 4 packet interception records for all Anti-DDoS Origin instances owned by the current Alibaba Cloud account. This operation supports paging.
 * ### Rate limit
 * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, the system throttles your requests when you invoke the API, which may affect your services. Invoke this operation at a reasonable frequency.
 *
 * @param request DescribeNetworkLayerInterceptsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeNetworkLayerInterceptsResponse
 */
DescribeNetworkLayerInterceptsResponse Client::describeNetworkLayerInterceptsWithOptions(const DescribeNetworkLayerInterceptsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDestinationIp()) {
    query["DestinationIp"] = request.getDestinationIp();
  }

  if (!!request.hasDestinationPort()) {
    query["DestinationPort"] = request.getDestinationPort();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasInterceptModule()) {
    query["InterceptModule"] = request.getInterceptModule();
  }

  if (!!request.hasNetworkProtocol()) {
    query["NetworkProtocol"] = request.getNetworkProtocol();
  }

  if (!!request.hasPage()) {
    query["Page"] = request.getPage();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProtocolNumber()) {
    query["ProtocolNumber"] = request.getProtocolNumber();
  }

  if (!!request.hasSourcePort()) {
    query["SourcePort"] = request.getSourcePort();
  }

  if (!!request.hasSrcIp()) {
    query["SrcIp"] = request.getSrcIp();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeNetworkLayerIntercepts"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeNetworkLayerInterceptsResponse>();
}

/**
 * @summary Queries the network-layer interception records of Anti-DDoS Origin.
 *
 * @description This operation performs a paged query to retrieve the details of Layer 3 and Layer 4 packet interception records for all Anti-DDoS Origin instances owned by the current Alibaba Cloud account. This operation supports paging.
 * ### Rate limit
 * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, the system throttles your requests when you invoke the API, which may affect your services. Invoke this operation at a reasonable frequency.
 *
 * @param request DescribeNetworkLayerInterceptsRequest
 * @return DescribeNetworkLayerInterceptsResponse
 */
DescribeNetworkLayerInterceptsResponse Client::describeNetworkLayerIntercepts(const DescribeNetworkLayerInterceptsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeNetworkLayerInterceptsWithOptions(request, runtime);
}

/**
 * @summary Queries the operation logs of Anti-DDoS Origin.
 *
 * @description This API operation is used to invoke a paged query with paging for the Operation logs of Anti-DDoS Origin.
 * ### QPS limits
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Invoke this API operation at a reasonable frequency.
 *
 * @param request DescribeOpEntitiesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOpEntitiesResponse
 */
DescribeOpEntitiesResponse Client::describeOpEntitiesWithOptions(const DescribeOpEntitiesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasOpAction()) {
    query["OpAction"] = request.getOpAction();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasOrderDir()) {
    query["OrderDir"] = request.getOrderDir();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeOpEntities"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOpEntitiesResponse>();
}

/**
 * @summary Queries the operation logs of Anti-DDoS Origin.
 *
 * @description This API operation is used to invoke a paged query with paging for the Operation logs of Anti-DDoS Origin.
 * ### QPS limits
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Invoke this API operation at a reasonable frequency.
 *
 * @param request DescribeOpEntitiesRequest
 * @return DescribeOpEntitiesResponse
 */
DescribeOpEntitiesResponse Client::describeOpEntities(const DescribeOpEntitiesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOpEntitiesWithOptions(request, runtime);
}

/**
 * @summary Queries the list of protected IP addresses for a single Anti-DDoS Origin instance.
 *
 * @description This operation performs a paged query to retrieve the list of protected IP addresses for a single Anti-DDoS Origin instance. The information includes the IP address, the cloud asset type to which the IP address belongs, and the current status of the IP address, such as the blackhole filtering status.
 * ### QPS limit
 * The queries per second (QPS) limit per user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency.
 *
 * @param request DescribePackIpListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePackIpListResponse
 */
DescribePackIpListResponse Client::describePackIpListWithOptions(const DescribePackIpListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasIp()) {
    query["Ip"] = request.getIp();
  }

  if (!!request.hasMemberUid()) {
    query["MemberUid"] = request.getMemberUid();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProductName()) {
    query["ProductName"] = request.getProductName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePackIpList"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePackIpListResponse>();
}

/**
 * @summary Queries the list of protected IP addresses for a single Anti-DDoS Origin instance.
 *
 * @description This operation performs a paged query to retrieve the list of protected IP addresses for a single Anti-DDoS Origin instance. The information includes the IP address, the cloud asset type to which the IP address belongs, and the current status of the IP address, such as the blackhole filtering status.
 * ### QPS limit
 * The queries per second (QPS) limit per user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency.
 *
 * @param request DescribePackIpListRequest
 * @return DescribePackIpListResponse
 */
DescribePackIpListResponse Client::describePackIpList(const DescribePackIpListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePackIpListWithOptions(request, runtime);
}

/**
 * @summary Queries members in a resource directory.
 *
 * @param request DescribeRdMemberListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRdMemberListResponse
 */
DescribeRdMemberListResponse Client::describeRdMemberListWithOptions(const DescribeRdMemberListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceDirectoryId()) {
    query["ResourceDirectoryId"] = request.getResourceDirectoryId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRdMemberList"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRdMemberListResponse>();
}

/**
 * @summary Queries members in a resource directory.
 *
 * @param request DescribeRdMemberListRequest
 * @return DescribeRdMemberListResponse
 */
DescribeRdMemberListResponse Client::describeRdMemberList(const DescribeRdMemberListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRdMemberListWithOptions(request, runtime);
}

/**
 * @summary Queries the status of the multi-account management feature.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRdStatusResponse
 */
DescribeRdStatusResponse Client::describeRdStatusWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "DescribeRdStatus"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRdStatusResponse>();
}

/**
 * @summary Queries the status of the multi-account management feature.
 *
 * @return DescribeRdStatusResponse
 */
DescribeRdStatusResponse Client::describeRdStatus() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRdStatusWithOptions(runtime);
}

/**
 * @summary Queries all regions supported by Anti-DDoS Origin Enterprise.
 *
 * @param request DescribeRegionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegionsWithOptions(const DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRegions"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRegionsResponse>();
}

/**
 * @summary Queries all regions supported by Anti-DDoS Origin Enterprise.
 *
 * @param request DescribeRegionsRequest
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegions(const DescribeRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRegionsWithOptions(request, runtime);
}

/**
 * @summary Queries the traffic statistics of a specified Anti-DDoS Origin instance within a specified time period.
 *
 * @description Queries the traffic statistics of a specified Anti-DDoS Origin instance within a specified time range.
 * > When calling this operation, you must set the **InstanceId** parameter to specify the Anti-DDoS Origin instance to query.
 * ### QPS limit
 * The single-user QPS limit for this operation is 1 call per second. If the limit is exceeded, the API call is throttled, which may affect your business. Call this operation as appropriate.
 *
 * @param request DescribeTrafficRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeTrafficResponse
 */
DescribeTrafficResponse Client::describeTrafficWithOptions(const DescribeTrafficRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasFlowType()) {
    query["FlowType"] = request.getFlowType();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasInterval()) {
    query["Interval"] = request.getInterval();
  }

  if (!!request.hasIp()) {
    query["Ip"] = request.getIp();
  }

  if (!!request.hasIpnet()) {
    query["Ipnet"] = request.getIpnet();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeTraffic"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeTrafficResponse>();
}

/**
 * @summary Queries the traffic statistics of a specified Anti-DDoS Origin instance within a specified time period.
 *
 * @description Queries the traffic statistics of a specified Anti-DDoS Origin instance within a specified time range.
 * > When calling this operation, you must set the **InstanceId** parameter to specify the Anti-DDoS Origin instance to query.
 * ### QPS limit
 * The single-user QPS limit for this operation is 1 call per second. If the limit is exceeded, the API call is throttled, which may affect your business. Call this operation as appropriate.
 *
 * @param request DescribeTrafficRequest
 * @return DescribeTrafficResponse
 */
DescribeTrafficResponse Client::describeTraffic(const DescribeTrafficRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeTrafficWithOptions(request, runtime);
}

/**
 * @summary Dissociates a mitigation policy from a protected object.
 *
 * @param tmpReq DetachFromPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DetachFromPolicyResponse
 */
DetachFromPolicyResponse Client::detachFromPolicyWithOptions(const DetachFromPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DetachFromPolicyShrinkRequest request = DetachFromPolicyShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasIpPortProtocolList()) {
    request.setIpPortProtocolListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getIpPortProtocolList(), "IpPortProtocolList", "json"));
  }

  json query = {};
  if (!!request.hasIpPortProtocolListShrink()) {
    query["IpPortProtocolList"] = request.getIpPortProtocolListShrink();
  }

  if (!!request.hasPolicyType()) {
    query["PolicyType"] = request.getPolicyType();
  }

  if (!!request.hasPortVersion()) {
    query["PortVersion"] = request.getPortVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DetachFromPolicy"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DetachFromPolicyResponse>();
}

/**
 * @summary Dissociates a mitigation policy from a protected object.
 *
 * @param request DetachFromPolicyRequest
 * @return DetachFromPolicyResponse
 */
DetachFromPolicyResponse Client::detachFromPolicy(const DetachFromPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return detachFromPolicyWithOptions(request, runtime);
}

/**
 * @summary Dissociates an asset from an Anti-DDoS Origin instance of a paid edition.
 *
 * @param tmpReq DettachAssetGroupToInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DettachAssetGroupToInstanceResponse
 */
DettachAssetGroupToInstanceResponse Client::dettachAssetGroupToInstanceWithOptions(const DettachAssetGroupToInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DettachAssetGroupToInstanceShrinkRequest request = DettachAssetGroupToInstanceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAssetGroupList()) {
    request.setAssetGroupListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAssetGroupList(), "AssetGroupList", "json"));
  }

  json query = {};
  if (!!request.hasAssetGroupListShrink()) {
    query["AssetGroupList"] = request.getAssetGroupListShrink();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DettachAssetGroupToInstance"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DettachAssetGroupToInstanceResponse>();
}

/**
 * @summary Dissociates an asset from an Anti-DDoS Origin instance of a paid edition.
 *
 * @param request DettachAssetGroupToInstanceRequest
 * @return DettachAssetGroupToInstanceResponse
 */
DettachAssetGroupToInstanceResponse Client::dettachAssetGroupToInstance(const DettachAssetGroupToInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return dettachAssetGroupToInstanceWithOptions(request, runtime);
}

/**
 * @summary Queries the activation status of Simple Log Service for the current Alibaba Cloud account.
 *
 * @param request GetSlsOpenStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSlsOpenStatusResponse
 */
GetSlsOpenStatusResponse Client::getSlsOpenStatusWithOptions(const GetSlsOpenStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSlsOpenStatus"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSlsOpenStatusResponse>();
}

/**
 * @summary Queries the activation status of Simple Log Service for the current Alibaba Cloud account.
 *
 * @param request GetSlsOpenStatusRequest
 * @return GetSlsOpenStatusResponse
 */
GetSlsOpenStatusResponse Client::getSlsOpenStatus(const GetSlsOpenStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSlsOpenStatusWithOptions(request, runtime);
}

/**
 * @summary Queries Anti-DDoS Origin instances that have log analysis enabled.
 *
 * @param request ListOpenedAccessLogInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListOpenedAccessLogInstancesResponse
 */
ListOpenedAccessLogInstancesResponse Client::listOpenedAccessLogInstancesWithOptions(const ListOpenedAccessLogInstancesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListOpenedAccessLogInstances"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListOpenedAccessLogInstancesResponse>();
}

/**
 * @summary Queries Anti-DDoS Origin instances that have log analysis enabled.
 *
 * @param request ListOpenedAccessLogInstancesRequest
 * @return ListOpenedAccessLogInstancesResponse
 */
ListOpenedAccessLogInstancesResponse Client::listOpenedAccessLogInstances(const ListOpenedAccessLogInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listOpenedAccessLogInstancesWithOptions(request, runtime);
}

/**
 * @summary Queries mitigation policies.
 *
 * @param request ListPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPolicyResponse
 */
ListPolicyResponse Client::listPolicyWithOptions(const ListPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProductType()) {
    query["ProductType"] = request.getProductType();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPolicy"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPolicyResponse>();
}

/**
 * @summary Queries mitigation policies.
 *
 * @param request ListPolicyRequest
 * @return ListPolicyResponse
 */
ListPolicyResponse Client::listPolicy(const ListPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listPolicyWithOptions(request, runtime);
}

/**
 * @summary Queries the associations of mitigation policies.
 *
 * @param tmpReq ListPolicyAttachmentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPolicyAttachmentResponse
 */
ListPolicyAttachmentResponse Client::listPolicyAttachmentWithOptions(const ListPolicyAttachmentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListPolicyAttachmentShrinkRequest request = ListPolicyAttachmentShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasIpPortProtocolList()) {
    request.setIpPortProtocolListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getIpPortProtocolList(), "IpPortProtocolList", "json"));
  }

  json query = {};
  if (!!request.hasIpPortProtocolListShrink()) {
    query["IpPortProtocolList"] = request.getIpPortProtocolListShrink();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPolicyId()) {
    query["PolicyId"] = request.getPolicyId();
  }

  if (!!request.hasPolicyType()) {
    query["PolicyType"] = request.getPolicyType();
  }

  if (!!request.hasPortVersion()) {
    query["PortVersion"] = request.getPortVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPolicyAttachment"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPolicyAttachmentResponse>();
}

/**
 * @summary Queries the associations of mitigation policies.
 *
 * @param request ListPolicyAttachmentRequest
 * @return ListPolicyAttachmentResponse
 */
ListPolicyAttachmentResponse Client::listPolicyAttachment(const ListPolicyAttachmentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listPolicyAttachmentWithOptions(request, runtime);
}

/**
 * @summary Queries all tags.
 *
 * @param request ListTagKeysRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagKeysResponse
 */
ListTagKeysResponse Client::listTagKeysWithOptions(const ListTagKeysRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagKeys"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagKeysResponse>();
}

/**
 * @summary Queries all tags.
 *
 * @param request ListTagKeysRequest
 * @return ListTagKeysResponse
 */
ListTagKeysResponse Client::listTagKeys(const ListTagKeysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagKeysWithOptions(request, runtime);
}

/**
 * @summary Queries the mapping between resources (Anti-DDoS Origin instances) and tags.
 *
 * @description This operation queries the tags bound to Anti-DDoS Origin instances in batches.
 * ### QPS limit
 * The QPS limit per user for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable rate.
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

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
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
    {"version" , "2018-07-20"},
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
 * @summary Queries the mapping between resources (Anti-DDoS Origin instances) and tags.
 *
 * @description This operation queries the tags bound to Anti-DDoS Origin instances in batches.
 * ### QPS limit
 * The QPS limit per user for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable rate.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagResourcesWithOptions(request, runtime);
}

/**
 * @summary Modifies a mitigation policy.
 *
 * @description Modifies a mitigation policy.
 *
 * @param tmpReq ModifyPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyPolicyResponse
 */
ModifyPolicyResponse Client::modifyPolicyWithOptions(const ModifyPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyPolicyShrinkRequest request = ModifyPolicyShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasContent()) {
    request.setContentShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getContent(), "Content", "json"));
  }

  json query = {};
  if (!!request.hasActionType()) {
    query["ActionType"] = request.getActionType();
  }

  if (!!request.hasContentShrink()) {
    query["Content"] = request.getContentShrink();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPortVersion()) {
    query["PortVersion"] = request.getPortVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyPolicy"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyPolicyResponse>();
}

/**
 * @summary Modifies a mitigation policy.
 *
 * @description Modifies a mitigation policy.
 *
 * @param request ModifyPolicyRequest
 * @return ModifyPolicyResponse
 */
ModifyPolicyResponse Client::modifyPolicy(const ModifyPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyPolicyWithOptions(request, runtime);
}

/**
 * @summary Modifies the content of a mitigation policy.
 *
 * @description Ensure that all parameters are specified when you call this operation. If a parameter is not specified, the corresponding configuration is deleted.
 *
 * @param tmpReq ModifyPolicyContentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyPolicyContentResponse
 */
ModifyPolicyContentResponse Client::modifyPolicyContentWithOptions(const ModifyPolicyContentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyPolicyContentShrinkRequest request = ModifyPolicyContentShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasContent()) {
    request.setContentShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getContent(), "Content", "json"));
  }

  json query = {};
  if (!!request.hasContentShrink()) {
    query["Content"] = request.getContentShrink();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPortVersion()) {
    query["PortVersion"] = request.getPortVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyPolicyContent"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyPolicyContentResponse>();
}

/**
 * @summary Modifies the content of a mitigation policy.
 *
 * @description Ensure that all parameters are specified when you call this operation. If a parameter is not specified, the corresponding configuration is deleted.
 *
 * @param request ModifyPolicyContentRequest
 * @return ModifyPolicyContentResponse
 */
ModifyPolicyContentResponse Client::modifyPolicyContent(const ModifyPolicyContentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyPolicyContentWithOptions(request, runtime);
}

/**
 * @summary Sets a remark for a single Anti-DDoS Origin instance.
 *
 * @description Sets a remark for a single Anti-DDoS Origin instance.
 * ### QPS limit
 * The single-user QPS limit for this API is 10 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this API appropriately.
 *
 * @param request ModifyRemarkRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyRemarkResponse
 */
ModifyRemarkResponse Client::modifyRemarkWithOptions(const ModifyRemarkRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyRemark"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyRemarkResponse>();
}

/**
 * @summary Sets a remark for a single Anti-DDoS Origin instance.
 *
 * @description Sets a remark for a single Anti-DDoS Origin instance.
 * ### QPS limit
 * The single-user QPS limit for this API is 10 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this API appropriately.
 *
 * @param request ModifyRemarkRequest
 * @return ModifyRemarkResponse
 */
ModifyRemarkResponse Client::modifyRemark(const ModifyRemarkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyRemarkWithOptions(request, runtime);
}

/**
 * @summary Migrates the IP addresses of protected objects from an Anti-DDoS Origin instance.
 *
 * @description ## Before you begin
 * Before you call this operation, make sure that you have purchased an Anti-DDoS Origin instance.
 * If no instance is found when you call [DescribeInstanceList](https://help.aliyun.com/document_detail/118698.html), go to the [Anti-DDoS Origin 2.0 buy page](https://common-buy.aliyun.com/?commodityCode=ddos_originpre_public_cn) to purchase an instance.
 *
 * @param request MoveIpRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return MoveIpResponse
 */
MoveIpResponse Client::moveIpWithOptions(const MoveIpRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasIpList()) {
    query["IpList"] = request.getIpList();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSourceInstanceId()) {
    query["SourceInstanceId"] = request.getSourceInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "MoveIp"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<MoveIpResponse>();
}

/**
 * @summary Migrates the IP addresses of protected objects from an Anti-DDoS Origin instance.
 *
 * @description ## Before you begin
 * Before you call this operation, make sure that you have purchased an Anti-DDoS Origin instance.
 * If no instance is found when you call [DescribeInstanceList](https://help.aliyun.com/document_detail/118698.html), go to the [Anti-DDoS Origin 2.0 buy page](https://common-buy.aliyun.com/?commodityCode=ddos_originpre_public_cn) to purchase an instance.
 *
 * @param request MoveIpRequest
 * @return MoveIpResponse
 */
MoveIpResponse Client::moveIp(const MoveIpRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return moveIpWithOptions(request, runtime);
}

/**
 * @summary Modifies the resource group to which a cloud resource belongs.
 *
 * @param request MoveResourceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return MoveResourceGroupResponse
 */
MoveResourceGroupResponse Client::moveResourceGroupWithOptions(const MoveResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "MoveResourceGroup"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<MoveResourceGroupResponse>();
}

/**
 * @summary Modifies the resource group to which a cloud resource belongs.
 *
 * @param request MoveResourceGroupRequest
 * @return MoveResourceGroupResponse
 */
MoveResourceGroupResponse Client::moveResourceGroup(const MoveResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return moveResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Releases a pay-as-you-go Anti-DDoS Origin instance.
 *
 * @param request ReleaseDdosOriginInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReleaseDdosOriginInstanceResponse
 */
ReleaseDdosOriginInstanceResponse Client::releaseDdosOriginInstanceWithOptions(const ReleaseDdosOriginInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReleaseDdosOriginInstance"},
    {"version" , "2018-07-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReleaseDdosOriginInstanceResponse>();
}

/**
 * @summary Releases a pay-as-you-go Anti-DDoS Origin instance.
 *
 * @param request ReleaseDdosOriginInstanceRequest
 * @return ReleaseDdosOriginInstanceResponse
 */
ReleaseDdosOriginInstanceResponse Client::releaseDdosOriginInstance(const ReleaseDdosOriginInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return releaseDdosOriginInstanceWithOptions(request, runtime);
}

/**
 * @summary Attaches tags to specified Anti-DDoS Origin instances.
 *
 * @description This operation attaches tags to one or more Anti-DDoS Origin instances.
 * ### QPS limits
 * The QPS limit per user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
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

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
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
    {"version" , "2018-07-20"},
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
 * @summary Attaches tags to specified Anti-DDoS Origin instances.
 *
 * @description This operation attaches tags to one or more Anti-DDoS Origin instances.
 * ### QPS limits
 * The QPS limit per user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
 *
 * @param request TagResourcesRequest
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResources(const TagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return tagResourcesWithOptions(request, runtime);
}

/**
 * @summary Removes tags from specified resources (Anti-DDoS Origin instances). Before you call this operation, make sure that the target instance is in the normal state (the value of the Status field is not 3). You can still query the tags of released instances (Status=3) by calling ListTagResources, but you cannot modify the tags by calling UntagResources or TagResources. You can call DescribeInstanceList or DescribeDdosOriginInstanceBill to view the Status field and confirm the instance status.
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

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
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
    {"version" , "2018-07-20"},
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
 * @summary Removes tags from specified resources (Anti-DDoS Origin instances). Before you call this operation, make sure that the target instance is in the normal state (the value of the Status field is not 3). You can still query the tags of released instances (Status=3) by calling ListTagResources, but you cannot modify the tags by calling UntagResources or TagResources. You can call DescribeInstanceList or DescribeDdosOriginInstanceBill to view the Status field and confirm the instance status.
 *
 * @param request UntagResourcesRequest
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResources(const UntagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return untagResourcesWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Ddosbgp20180720