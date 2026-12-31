#include <darabonba/Core.hpp>
#include <alibabacloud/VpcIpam20230228.hpp>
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
using namespace AlibabaCloud::VpcIpam20230228::Models;
namespace AlibabaCloud
{
namespace VpcIpam20230228
{

AlibabaCloud::VpcIpam20230228::Client::Client(Config &config): OpenApiClient(config){
  string endpointSource_ = this->_endpoint;
  this->_productId = "VpcIpam";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("vpcipam", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Adds members to be managed by the IPAM trusted service.
 *
 * @description - Multi-account management in IPAM can only be performed by the IPAM delegated administrator of a resource directory.
 * - The IPAM delegated administrator can select an IPAM instance in only one region for multi-account management. The total number of managed member accounts cannot exceed 1,000.
 * <notice>When the managed member is of the Folder type, the number of managed member accounts is calculated based on the number of resource directory member accounts contained in the folder.</notice>
 * - The types of managed members include Folder and Account:
 *   - Folder: The IPAM delegated administrator can view the IP address usage of all resource directory member accounts under the folder in the region where IPAM takes effect.
 *   - Account: The IPAM delegated administrator can view the IP address usage of a specified resource directory account in the region where IPAM takes effect.
 * - Managed members are not allowed to share resource discovery with the IPAM delegated administrator. The IPAM delegated administrator is also not allowed to manage members that have already shared their resource discovery with the administrator.
 * - After the IPAM delegated administrator adds a managed member for the first time, the IPAM trusted service for the resource directory is enabled.
 *
 * @param request AddIpamMembersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddIpamMembersResponse
 */
AddIpamMembersResponse Client::addIpamMembersWithOptions(const AddIpamMembersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasMembers()) {
    query["Members"] = request.getMembers();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddIpamMembers"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddIpamMembersResponse>();
}

/**
 * @summary Adds members to be managed by the IPAM trusted service.
 *
 * @description - Multi-account management in IPAM can only be performed by the IPAM delegated administrator of a resource directory.
 * - The IPAM delegated administrator can select an IPAM instance in only one region for multi-account management. The total number of managed member accounts cannot exceed 1,000.
 * <notice>When the managed member is of the Folder type, the number of managed member accounts is calculated based on the number of resource directory member accounts contained in the folder.</notice>
 * - The types of managed members include Folder and Account:
 *   - Folder: The IPAM delegated administrator can view the IP address usage of all resource directory member accounts under the folder in the region where IPAM takes effect.
 *   - Account: The IPAM delegated administrator can view the IP address usage of a specified resource directory account in the region where IPAM takes effect.
 * - Managed members are not allowed to share resource discovery with the IPAM delegated administrator. The IPAM delegated administrator is also not allowed to manage members that have already shared their resource discovery with the administrator.
 * - After the IPAM delegated administrator adds a managed member for the first time, the IPAM trusted service for the resource directory is enabled.
 *
 * @param request AddIpamMembersRequest
 * @return AddIpamMembersResponse
 */
AddIpamMembersResponse Client::addIpamMembers(const AddIpamMembersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addIpamMembersWithOptions(request, runtime);
}

/**
 * @summary Provisions a CIDR block for an IPAM pool.
 *
 * @description - Before provisioning a CIDR block, ensure that you have created an IPAM pool. You can call **CreateIpamPool** to create a pool.
 * - If the parent pool does not have a provisioned CIDR block, you cannot provision a CIDR block for the child pool.
 * - If the parent pool has a provisioned CIDR block, you can provision a CIDR block for the child pool. The provisioned CIDR block must be a subset of the CIDR block provisioned for the parent pool.
 * - If the parent pool has a provisioned CIDR block and a CIDR allocation, the CIDR block provisioned for the child pool cannot conflict with the existing CIDR allocation.
 * - Requests to provision a CIDR block for a pool must be initiated from the IPAM hosted region.
 * - The CIDR block provisioned for an IPAM pool cannot conflict with the CIDR blocks provisioned for other pools within the same scope.
 * - The number of CIDR blocks that can be provisioned for a pool is limited. By default, a public IPv6 top-level pool supports up to 1 CIDR block, and other types of pools support up to 50 CIDR blocks.
 *
 * @param request AddIpamPoolCidrRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddIpamPoolCidrResponse
 */
AddIpamPoolCidrResponse Client::addIpamPoolCidrWithOptions(const AddIpamPoolCidrRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCidr()) {
    query["Cidr"] = request.getCidr();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamPoolId()) {
    query["IpamPoolId"] = request.getIpamPoolId();
  }

  if (!!request.hasNetmaskLength()) {
    query["NetmaskLength"] = request.getNetmaskLength();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddIpamPoolCidr"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddIpamPoolCidrResponse>();
}

/**
 * @summary Provisions a CIDR block for an IPAM pool.
 *
 * @description - Before provisioning a CIDR block, ensure that you have created an IPAM pool. You can call **CreateIpamPool** to create a pool.
 * - If the parent pool does not have a provisioned CIDR block, you cannot provision a CIDR block for the child pool.
 * - If the parent pool has a provisioned CIDR block, you can provision a CIDR block for the child pool. The provisioned CIDR block must be a subset of the CIDR block provisioned for the parent pool.
 * - If the parent pool has a provisioned CIDR block and a CIDR allocation, the CIDR block provisioned for the child pool cannot conflict with the existing CIDR allocation.
 * - Requests to provision a CIDR block for a pool must be initiated from the IPAM hosted region.
 * - The CIDR block provisioned for an IPAM pool cannot conflict with the CIDR blocks provisioned for other pools within the same scope.
 * - The number of CIDR blocks that can be provisioned for a pool is limited. By default, a public IPv6 top-level pool supports up to 1 CIDR block, and other types of pools support up to 50 CIDR blocks.
 *
 * @param request AddIpamPoolCidrRequest
 * @return AddIpamPoolCidrResponse
 */
AddIpamPoolCidrResponse Client::addIpamPoolCidr(const AddIpamPoolCidrRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addIpamPoolCidrWithOptions(request, runtime);
}

/**
 * @summary Associates resource discovery with an IPAM instance.
 *
 * @description - A specified resource discovery instance and an IPAM instance can have only one association. Duplicate associations are not allowed.
 *
 * @param request AssociateIpamResourceDiscoveryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AssociateIpamResourceDiscoveryResponse
 */
AssociateIpamResourceDiscoveryResponse Client::associateIpamResourceDiscoveryWithOptions(const AssociateIpamResourceDiscoveryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamId()) {
    query["IpamId"] = request.getIpamId();
  }

  if (!!request.hasIpamResourceDiscoveryId()) {
    query["IpamResourceDiscoveryId"] = request.getIpamResourceDiscoveryId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AssociateIpamResourceDiscovery"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AssociateIpamResourceDiscoveryResponse>();
}

/**
 * @summary Associates resource discovery with an IPAM instance.
 *
 * @description - A specified resource discovery instance and an IPAM instance can have only one association. Duplicate associations are not allowed.
 *
 * @param request AssociateIpamResourceDiscoveryRequest
 * @return AssociateIpamResourceDiscoveryResponse
 */
AssociateIpamResourceDiscoveryResponse Client::associateIpamResourceDiscovery(const AssociateIpamResourceDiscoveryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return associateIpamResourceDiscoveryWithOptions(request, runtime);
}

/**
 * @summary Modifies the resource group to which an IPAM resource belongs.
 *
 * @param request ChangeResourceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroupWithOptions(const ChangeResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNewResourceGroupId()) {
    query["NewResourceGroupId"] = request.getNewResourceGroupId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ChangeResourceGroup"},
    {"version" , "2023-02-28"},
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
 * @summary Modifies the resource group to which an IPAM resource belongs.
 *
 * @param request ChangeResourceGroupRequest
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroup(const ChangeResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return changeResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Creates an IPAM instance.
 *
 * @description ## Operation description
 * - Each Alibaba Cloud account can create only one IPAM instance in each region.
 * - Currently, IPAM supports only the allocation of IPv4 addresses.
 * - When you create an IPAM instance:
 *     - If no custom resource discovery instance exists in the current region, the system automatically creates a default resource discovery instance and associates it with the IPAM instance.
 *     - If a custom resource discovery instance already exists in the current region, the system converts it into a default resource discovery instance and associates it with the IPAM instance.
 *
 * @param request CreateIpamRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateIpamResponse
 */
CreateIpamResponse Client::createIpamWithOptions(const CreateIpamRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamDescription()) {
    query["IpamDescription"] = request.getIpamDescription();
  }

  if (!!request.hasIpamName()) {
    query["IpamName"] = request.getIpamName();
  }

  if (!!request.hasOperatingRegionList()) {
    query["OperatingRegionList"] = request.getOperatingRegionList();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateIpam"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateIpamResponse>();
}

/**
 * @summary Creates an IPAM instance.
 *
 * @description ## Operation description
 * - Each Alibaba Cloud account can create only one IPAM instance in each region.
 * - Currently, IPAM supports only the allocation of IPv4 addresses.
 * - When you create an IPAM instance:
 *     - If no custom resource discovery instance exists in the current region, the system automatically creates a default resource discovery instance and associates it with the IPAM instance.
 *     - If a custom resource discovery instance already exists in the current region, the system converts it into a default resource discovery instance and associates it with the IPAM instance.
 *
 * @param request CreateIpamRequest
 * @return CreateIpamResponse
 */
CreateIpamResponse Client::createIpam(const CreateIpamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createIpamWithOptions(request, runtime);
}

/**
 * @summary Creates an IPAM pool.
 *
 * @description - By default, the maximum number of public IPv6 top-level pools for each ISP type in each region is 1.
 *
 * @param request CreateIpamPoolRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateIpamPoolResponse
 */
CreateIpamPoolResponse Client::createIpamPoolWithOptions(const CreateIpamPoolRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAllocationDefaultCidrMask()) {
    query["AllocationDefaultCidrMask"] = request.getAllocationDefaultCidrMask();
  }

  if (!!request.hasAllocationMaxCidrMask()) {
    query["AllocationMaxCidrMask"] = request.getAllocationMaxCidrMask();
  }

  if (!!request.hasAllocationMinCidrMask()) {
    query["AllocationMinCidrMask"] = request.getAllocationMinCidrMask();
  }

  if (!!request.hasAutoImport()) {
    query["AutoImport"] = request.getAutoImport();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpVersion()) {
    query["IpVersion"] = request.getIpVersion();
  }

  if (!!request.hasIpamPoolDescription()) {
    query["IpamPoolDescription"] = request.getIpamPoolDescription();
  }

  if (!!request.hasIpamPoolName()) {
    query["IpamPoolName"] = request.getIpamPoolName();
  }

  if (!!request.hasIpamScopeId()) {
    query["IpamScopeId"] = request.getIpamScopeId();
  }

  if (!!request.hasIpv6Isp()) {
    query["Ipv6Isp"] = request.getIpv6Isp();
  }

  if (!!request.hasIpv6NetworkBorderGroup()) {
    query["Ipv6NetworkBorderGroup"] = request.getIpv6NetworkBorderGroup();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPoolRegionId()) {
    query["PoolRegionId"] = request.getPoolRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSourceIpamPoolId()) {
    query["SourceIpamPoolId"] = request.getSourceIpamPoolId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateIpamPool"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateIpamPoolResponse>();
}

/**
 * @summary Creates an IPAM pool.
 *
 * @description - By default, the maximum number of public IPv6 top-level pools for each ISP type in each region is 1.
 *
 * @param request CreateIpamPoolRequest
 * @return CreateIpamPoolResponse
 */
CreateIpamPoolResponse Client::createIpamPool(const CreateIpamPoolRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createIpamPoolWithOptions(request, runtime);
}

/**
 * @summary Creates a custom reserved CIDR block from an IPAM pool.
 *
 * @description - Before you create a custom reserved CIDR block, ensure that you have created an IPAM pool and added a CIDR block to the pool. You can call the **CreateIpamPool** and **AddIpamPoolCidr** operations to create an IPAM pool and add a CIDR block to the pool, respectively.
 * - When you specify the Cidr or CidrMask parameter to create a custom reserved CIDR block, the corresponding mask must fall within the range specified for the IPAM pool.
 * - If the IPAM pool has a region attribute, the request to create a custom reserved CIDR block must be initiated from the region where the pool resides.
 * - The custom reserved CIDR block to be created must not conflict with existing CIDR allocations in the IPAM pool.
 *
 * @param request CreateIpamPoolAllocationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateIpamPoolAllocationResponse
 */
CreateIpamPoolAllocationResponse Client::createIpamPoolAllocationWithOptions(const CreateIpamPoolAllocationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCidr()) {
    query["Cidr"] = request.getCidr();
  }

  if (!!request.hasCidrMask()) {
    query["CidrMask"] = request.getCidrMask();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamPoolAllocationDescription()) {
    query["IpamPoolAllocationDescription"] = request.getIpamPoolAllocationDescription();
  }

  if (!!request.hasIpamPoolAllocationName()) {
    query["IpamPoolAllocationName"] = request.getIpamPoolAllocationName();
  }

  if (!!request.hasIpamPoolId()) {
    query["IpamPoolId"] = request.getIpamPoolId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateIpamPoolAllocation"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateIpamPoolAllocationResponse>();
}

/**
 * @summary Creates a custom reserved CIDR block from an IPAM pool.
 *
 * @description - Before you create a custom reserved CIDR block, ensure that you have created an IPAM pool and added a CIDR block to the pool. You can call the **CreateIpamPool** and **AddIpamPoolCidr** operations to create an IPAM pool and add a CIDR block to the pool, respectively.
 * - When you specify the Cidr or CidrMask parameter to create a custom reserved CIDR block, the corresponding mask must fall within the range specified for the IPAM pool.
 * - If the IPAM pool has a region attribute, the request to create a custom reserved CIDR block must be initiated from the region where the pool resides.
 * - The custom reserved CIDR block to be created must not conflict with existing CIDR allocations in the IPAM pool.
 *
 * @param request CreateIpamPoolAllocationRequest
 * @return CreateIpamPoolAllocationResponse
 */
CreateIpamPoolAllocationResponse Client::createIpamPoolAllocation(const CreateIpamPoolAllocationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createIpamPoolAllocationWithOptions(request, runtime);
}

/**
 * @summary Creates a custom resource discovery instance.
 *
 * @description - Each Alibaba Cloud account supports only one resource discovery instance per region.
 * - This API operation only supports creating custom resource discovery instances.
 *
 * @param request CreateIpamResourceDiscoveryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateIpamResourceDiscoveryResponse
 */
CreateIpamResourceDiscoveryResponse Client::createIpamResourceDiscoveryWithOptions(const CreateIpamResourceDiscoveryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamResourceDiscoveryDescription()) {
    query["IpamResourceDiscoveryDescription"] = request.getIpamResourceDiscoveryDescription();
  }

  if (!!request.hasIpamResourceDiscoveryName()) {
    query["IpamResourceDiscoveryName"] = request.getIpamResourceDiscoveryName();
  }

  if (!!request.hasOperatingRegionList()) {
    query["OperatingRegionList"] = request.getOperatingRegionList();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateIpamResourceDiscovery"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateIpamResourceDiscoveryResponse>();
}

/**
 * @summary Creates a custom resource discovery instance.
 *
 * @description - Each Alibaba Cloud account supports only one resource discovery instance per region.
 * - This API operation only supports creating custom resource discovery instances.
 *
 * @param request CreateIpamResourceDiscoveryRequest
 * @return CreateIpamResourceDiscoveryResponse
 */
CreateIpamResourceDiscoveryResponse Client::createIpamResourceDiscovery(const CreateIpamResourceDiscoveryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createIpamResourceDiscoveryWithOptions(request, runtime);
}

/**
 * @summary Creates private and public IPAM scopes to manage private and public IP addresses, respectively.
 *
 * @param request CreateIpamScopeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateIpamScopeResponse
 */
CreateIpamScopeResponse Client::createIpamScopeWithOptions(const CreateIpamScopeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamId()) {
    query["IpamId"] = request.getIpamId();
  }

  if (!!request.hasIpamScopeDescription()) {
    query["IpamScopeDescription"] = request.getIpamScopeDescription();
  }

  if (!!request.hasIpamScopeName()) {
    query["IpamScopeName"] = request.getIpamScopeName();
  }

  if (!!request.hasIpamScopeType()) {
    query["IpamScopeType"] = request.getIpamScopeType();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasVSwitchConflictDetection()) {
    query["VSwitchConflictDetection"] = request.getVSwitchConflictDetection();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateIpamScope"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateIpamScopeResponse>();
}

/**
 * @summary Creates private and public IPAM scopes to manage private and public IP addresses, respectively.
 *
 * @param request CreateIpamScopeRequest
 * @return CreateIpamScopeResponse
 */
CreateIpamScopeResponse Client::createIpamScope(const CreateIpamScopeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createIpamScopeWithOptions(request, runtime);
}

/**
 * @summary Deletes an IPAM instance.
 *
 * @description ## Before you begin
 * - Before deleting an IPAM instance, ensure that all IPAM pools under the IPAM instance are deleted. You can call the **DeleteIpamPool** operation to delete IPAM pools.
 * - Before deleting an IPAM instance, ensure that all newly created IPAM scopes under the IPAM instance are deleted. You can call the **DeleteIpamScope** operation to delete IPAM scopes.
 * - Before deleting an IPAM instance, ensure that the default resource discovery instance under the IPAM instance is not shared.
 * - Before deleting an IPAM instance, ensure that no shared resource discovery instances are associated with the IPAM instance.
 *
 * @param request DeleteIpamRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteIpamResponse
 */
DeleteIpamResponse Client::deleteIpamWithOptions(const DeleteIpamRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamId()) {
    query["IpamId"] = request.getIpamId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteIpam"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteIpamResponse>();
}

/**
 * @summary Deletes an IPAM instance.
 *
 * @description ## Before you begin
 * - Before deleting an IPAM instance, ensure that all IPAM pools under the IPAM instance are deleted. You can call the **DeleteIpamPool** operation to delete IPAM pools.
 * - Before deleting an IPAM instance, ensure that all newly created IPAM scopes under the IPAM instance are deleted. You can call the **DeleteIpamScope** operation to delete IPAM scopes.
 * - Before deleting an IPAM instance, ensure that the default resource discovery instance under the IPAM instance is not shared.
 * - Before deleting an IPAM instance, ensure that no shared resource discovery instances are associated with the IPAM instance.
 *
 * @param request DeleteIpamRequest
 * @return DeleteIpamResponse
 */
DeleteIpamResponse Client::deleteIpam(const DeleteIpamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteIpamWithOptions(request, runtime);
}

/**
 * @summary Deletes an IPAM pool instance.
 *
 * @description ### Usage notes
 * - Before deleting a parent pool, ensure that all subpools under the parent pool have been deleted.
 * - You cannot delete a parent pool if an effective region is configured for the parent pool and the parent pool has allocated IP addresses.
 * - You cannot delete a subpool if an effective region is configured for the subpool and the subpool has allocated IP addresses.
 * - You cannot delete a pool if the pool is shared.
 *
 * @param request DeleteIpamPoolRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteIpamPoolResponse
 */
DeleteIpamPoolResponse Client::deleteIpamPoolWithOptions(const DeleteIpamPoolRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamPoolId()) {
    query["IpamPoolId"] = request.getIpamPoolId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteIpamPool"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteIpamPoolResponse>();
}

/**
 * @summary Deletes an IPAM pool instance.
 *
 * @description ### Usage notes
 * - Before deleting a parent pool, ensure that all subpools under the parent pool have been deleted.
 * - You cannot delete a parent pool if an effective region is configured for the parent pool and the parent pool has allocated IP addresses.
 * - You cannot delete a subpool if an effective region is configured for the subpool and the subpool has allocated IP addresses.
 * - You cannot delete a pool if the pool is shared.
 *
 * @param request DeleteIpamPoolRequest
 * @return DeleteIpamPoolResponse
 */
DeleteIpamPoolResponse Client::deleteIpamPool(const DeleteIpamPoolRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteIpamPoolWithOptions(request, runtime);
}

/**
 * @summary Releases a CIDR allocation from an IP Address Management (IPAM) address pool. Supported allocation types include virtual private cloud (VPC) and custom allocation.
 *
 * @param request DeleteIpamPoolAllocationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteIpamPoolAllocationResponse
 */
DeleteIpamPoolAllocationResponse Client::deleteIpamPoolAllocationWithOptions(const DeleteIpamPoolAllocationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamPoolAllocationId()) {
    query["IpamPoolAllocationId"] = request.getIpamPoolAllocationId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteIpamPoolAllocation"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteIpamPoolAllocationResponse>();
}

/**
 * @summary Releases a CIDR allocation from an IP Address Management (IPAM) address pool. Supported allocation types include virtual private cloud (VPC) and custom allocation.
 *
 * @param request DeleteIpamPoolAllocationRequest
 * @return DeleteIpamPoolAllocationResponse
 */
DeleteIpamPoolAllocationResponse Client::deleteIpamPoolAllocation(const DeleteIpamPoolAllocationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteIpamPoolAllocationWithOptions(request, runtime);
}

/**
 * @summary Deletes a preset CIDR block from an IPAM pool.
 *
 * @description - If CIDR blocks are preset in both the parent pool and the child pool, you must delete the CIDR block from the child pool before you delete the CIDR block from the parent pool.
 * - If a CIDR block is preset only in the parent pool, you can directly delete the CIDR block from the parent pool.
 * - If allocations are created under the preset CIDR block, you must delete the allocations before you delete the CIDR block.
 * - Requests to delete a preset CIDR block from an IPAM pool must be initiated from the IPAM hosted region.
 *
 * @param request DeleteIpamPoolCidrRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteIpamPoolCidrResponse
 */
DeleteIpamPoolCidrResponse Client::deleteIpamPoolCidrWithOptions(const DeleteIpamPoolCidrRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCidr()) {
    query["Cidr"] = request.getCidr();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamPoolId()) {
    query["IpamPoolId"] = request.getIpamPoolId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteIpamPoolCidr"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteIpamPoolCidrResponse>();
}

/**
 * @summary Deletes a preset CIDR block from an IPAM pool.
 *
 * @description - If CIDR blocks are preset in both the parent pool and the child pool, you must delete the CIDR block from the child pool before you delete the CIDR block from the parent pool.
 * - If a CIDR block is preset only in the parent pool, you can directly delete the CIDR block from the parent pool.
 * - If allocations are created under the preset CIDR block, you must delete the allocations before you delete the CIDR block.
 * - Requests to delete a preset CIDR block from an IPAM pool must be initiated from the IPAM hosted region.
 *
 * @param request DeleteIpamPoolCidrRequest
 * @return DeleteIpamPoolCidrResponse
 */
DeleteIpamPoolCidrResponse Client::deleteIpamPoolCidr(const DeleteIpamPoolCidrRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteIpamPoolCidrWithOptions(request, runtime);
}

/**
 * @summary Deletes a custom resource discovery instance.
 *
 * @description - You cannot delete a resource discovery instance that is shared.
 *
 * @param request DeleteIpamResourceDiscoveryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteIpamResourceDiscoveryResponse
 */
DeleteIpamResourceDiscoveryResponse Client::deleteIpamResourceDiscoveryWithOptions(const DeleteIpamResourceDiscoveryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamResourceDiscoveryId()) {
    query["IpamResourceDiscoveryId"] = request.getIpamResourceDiscoveryId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteIpamResourceDiscovery"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteIpamResourceDiscoveryResponse>();
}

/**
 * @summary Deletes a custom resource discovery instance.
 *
 * @description - You cannot delete a resource discovery instance that is shared.
 *
 * @param request DeleteIpamResourceDiscoveryRequest
 * @return DeleteIpamResourceDiscoveryResponse
 */
DeleteIpamResourceDiscoveryResponse Client::deleteIpamResourceDiscovery(const DeleteIpamResourceDiscoveryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteIpamResourceDiscoveryWithOptions(request, runtime);
}

/**
 * @summary Deletes an IPAM scope.
 *
 * @description ### Usage notes
 * - You cannot delete the two default IPAM scopes created by the system.
 * - Before you delete a custom IPAM scope, make sure that all IPAM pools in the scope are deleted. You can call the **DeleteIpamPool** operation to delete IPAM pools.
 *
 * @param request DeleteIpamScopeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteIpamScopeResponse
 */
DeleteIpamScopeResponse Client::deleteIpamScopeWithOptions(const DeleteIpamScopeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamScopeId()) {
    query["IpamScopeId"] = request.getIpamScopeId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteIpamScope"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteIpamScopeResponse>();
}

/**
 * @summary Deletes an IPAM scope.
 *
 * @description ### Usage notes
 * - You cannot delete the two default IPAM scopes created by the system.
 * - Before you delete a custom IPAM scope, make sure that all IPAM pools in the scope are deleted. You can call the **DeleteIpamPool** operation to delete IPAM pools.
 *
 * @param request DeleteIpamScopeRequest
 * @return DeleteIpamScopeResponse
 */
DeleteIpamScopeResponse Client::deleteIpamScope(const DeleteIpamScopeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteIpamScopeWithOptions(request, runtime);
}

/**
 * @summary Disassociates a resource discovery from an IP Address Manager (IPAM) instance.
 *
 * @param request DissociateIpamResourceDiscoveryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DissociateIpamResourceDiscoveryResponse
 */
DissociateIpamResourceDiscoveryResponse Client::dissociateIpamResourceDiscoveryWithOptions(const DissociateIpamResourceDiscoveryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamId()) {
    query["IpamId"] = request.getIpamId();
  }

  if (!!request.hasIpamResourceDiscoveryId()) {
    query["IpamResourceDiscoveryId"] = request.getIpamResourceDiscoveryId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DissociateIpamResourceDiscovery"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DissociateIpamResourceDiscoveryResponse>();
}

/**
 * @summary Disassociates a resource discovery from an IP Address Manager (IPAM) instance.
 *
 * @param request DissociateIpamResourceDiscoveryRequest
 * @return DissociateIpamResourceDiscoveryResponse
 */
DissociateIpamResourceDiscoveryResponse Client::dissociateIpamResourceDiscovery(const DissociateIpamResourceDiscoveryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return dissociateIpamResourceDiscoveryWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a specified IPAM pool CIDR allocation.
 *
 * @param request GetIpamPoolAllocationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIpamPoolAllocationResponse
 */
GetIpamPoolAllocationResponse Client::getIpamPoolAllocationWithOptions(const GetIpamPoolAllocationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIpamPoolAllocation"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIpamPoolAllocationResponse>();
}

/**
 * @summary Queries the details of a specified IPAM pool CIDR allocation.
 *
 * @param request GetIpamPoolAllocationRequest
 * @return GetIpamPoolAllocationResponse
 */
GetIpamPoolAllocationResponse Client::getIpamPoolAllocation(const GetIpamPoolAllocationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getIpamPoolAllocationWithOptions(request, runtime);
}

/**
 * @summary Retrieves an available CIDR block from an IPAM pool.
 *
 * @param request GetIpamPoolNextAvailableCidrRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIpamPoolNextAvailableCidrResponse
 */
GetIpamPoolNextAvailableCidrResponse Client::getIpamPoolNextAvailableCidrWithOptions(const GetIpamPoolNextAvailableCidrRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIpamPoolNextAvailableCidr"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIpamPoolNextAvailableCidrResponse>();
}

/**
 * @summary Retrieves an available CIDR block from an IPAM pool.
 *
 * @param request GetIpamPoolNextAvailableCidrRequest
 * @return GetIpamPoolNextAvailableCidrResponse
 */
GetIpamPoolNextAvailableCidrResponse Client::getIpamPoolNextAvailableCidr(const GetIpamPoolNextAvailableCidrRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getIpamPoolNextAvailableCidrWithOptions(request, runtime);
}

/**
 * @summary Queries the activation status of the IPAM feature.
 *
 * @param request GetVpcIpamServiceStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetVpcIpamServiceStatusResponse
 */
GetVpcIpamServiceStatusResponse Client::getVpcIpamServiceStatusWithOptions(const GetVpcIpamServiceStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetVpcIpamServiceStatus"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetVpcIpamServiceStatusResponse>();
}

/**
 * @summary Queries the activation status of the IPAM feature.
 *
 * @param request GetVpcIpamServiceStatusRequest
 * @return GetVpcIpamServiceStatusResponse
 */
GetVpcIpamServiceStatusResponse Client::getVpcIpamServiceStatus(const GetVpcIpamServiceStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getVpcIpamServiceStatusWithOptions(request, runtime);
}

/**
 * @summary Lists the IP addresses used by discovered resources in a VPC or vSwitch.
 *
 * @description Supported query combinations:
 * - `VpcId` only
 * - `VSwitchId` only
 * - `VpcId` + `VSwitchId`
 * - `VpcId` + `CidrBlock`
 * - `VSwitchId` + `CidrBlock`
 * - `VpcId` + `VSwitchId` + `CidrBlock`
 *
 * @param request ListIpamDiscoveredIpAddressesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIpamDiscoveredIpAddressesResponse
 */
ListIpamDiscoveredIpAddressesResponse Client::listIpamDiscoveredIpAddressesWithOptions(const ListIpamDiscoveredIpAddressesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCidr()) {
    query["Cidr"] = request.getCidr();
  }

  if (!!request.hasIpVersion()) {
    query["IpVersion"] = request.getIpVersion();
  }

  if (!!request.hasIpamResourceDiscoveryId()) {
    query["IpamResourceDiscoveryId"] = request.getIpamResourceDiscoveryId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIpamDiscoveredIpAddresses"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIpamDiscoveredIpAddressesResponse>();
}

/**
 * @summary Lists the IP addresses used by discovered resources in a VPC or vSwitch.
 *
 * @description Supported query combinations:
 * - `VpcId` only
 * - `VSwitchId` only
 * - `VpcId` + `VSwitchId`
 * - `VpcId` + `CidrBlock`
 * - `VSwitchId` + `CidrBlock`
 * - `VpcId` + `VSwitchId` + `CidrBlock`
 *
 * @param request ListIpamDiscoveredIpAddressesRequest
 * @return ListIpamDiscoveredIpAddressesResponse
 */
ListIpamDiscoveredIpAddressesResponse Client::listIpamDiscoveredIpAddresses(const ListIpamDiscoveredIpAddressesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIpamDiscoveredIpAddressesWithOptions(request, runtime);
}

/**
 * @summary Queries the information about resources in resource discovery.
 *
 * @param request ListIpamDiscoveredResourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIpamDiscoveredResourceResponse
 */
ListIpamDiscoveredResourceResponse Client::listIpamDiscoveredResourceWithOptions(const ListIpamDiscoveredResourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIpamResourceDiscoveryId()) {
    query["IpamResourceDiscoveryId"] = request.getIpamResourceDiscoveryId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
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
    {"action" , "ListIpamDiscoveredResource"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIpamDiscoveredResourceResponse>();
}

/**
 * @summary Queries the information about resources in resource discovery.
 *
 * @param request ListIpamDiscoveredResourceRequest
 * @return ListIpamDiscoveredResourceResponse
 */
ListIpamDiscoveredResourceResponse Client::listIpamDiscoveredResource(const ListIpamDiscoveredResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIpamDiscoveredResourceWithOptions(request, runtime);
}

/**
 * @summary Queries the members managed by the IPAM trusted service.
 *
 * @param request ListIpamMembersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIpamMembersResponse
 */
ListIpamMembersResponse Client::listIpamMembersWithOptions(const ListIpamMembersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasMemberIds()) {
    query["MemberIds"] = request.getMemberIds();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIpamMembers"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIpamMembersResponse>();
}

/**
 * @summary Queries the members managed by the IPAM trusted service.
 *
 * @param request ListIpamMembersRequest
 * @return ListIpamMembersResponse
 */
ListIpamMembersResponse Client::listIpamMembers(const ListIpamMembersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIpamMembersWithOptions(request, runtime);
}

/**
 * @summary Queries the CIDR allocations of an IPAM pool.
 *
 * @param request ListIpamPoolAllocationsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIpamPoolAllocationsResponse
 */
ListIpamPoolAllocationsResponse Client::listIpamPoolAllocationsWithOptions(const ListIpamPoolAllocationsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCidr()) {
    query["Cidr"] = request.getCidr();
  }

  if (!!request.hasIpamPoolAllocationIds()) {
    query["IpamPoolAllocationIds"] = request.getIpamPoolAllocationIds();
  }

  if (!!request.hasIpamPoolAllocationName()) {
    query["IpamPoolAllocationName"] = request.getIpamPoolAllocationName();
  }

  if (!!request.hasIpamPoolId()) {
    query["IpamPoolId"] = request.getIpamPoolId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIpamPoolAllocations"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIpamPoolAllocationsResponse>();
}

/**
 * @summary Queries the CIDR allocations of an IPAM pool.
 *
 * @param request ListIpamPoolAllocationsRequest
 * @return ListIpamPoolAllocationsResponse
 */
ListIpamPoolAllocationsResponse Client::listIpamPoolAllocations(const ListIpamPoolAllocationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIpamPoolAllocationsWithOptions(request, runtime);
}

/**
 * @summary Queries the provisioned CIDR blocks of an IPAM pool.
 *
 * @param request ListIpamPoolCidrsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIpamPoolCidrsResponse
 */
ListIpamPoolCidrsResponse Client::listIpamPoolCidrsWithOptions(const ListIpamPoolCidrsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCidr()) {
    query["Cidr"] = request.getCidr();
  }

  if (!!request.hasIpamPoolId()) {
    query["IpamPoolId"] = request.getIpamPoolId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIpamPoolCidrs"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIpamPoolCidrsResponse>();
}

/**
 * @summary Queries the provisioned CIDR blocks of an IPAM pool.
 *
 * @param request ListIpamPoolCidrsRequest
 * @return ListIpamPoolCidrsResponse
 */
ListIpamPoolCidrsResponse Client::listIpamPoolCidrs(const ListIpamPoolCidrsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIpamPoolCidrsWithOptions(request, runtime);
}

/**
 * @summary Queries IPAM pool information.
 *
 * @param request ListIpamPoolsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIpamPoolsResponse
 */
ListIpamPoolsResponse Client::listIpamPoolsWithOptions(const ListIpamPoolsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIpVersion()) {
    query["IpVersion"] = request.getIpVersion();
  }

  if (!!request.hasIpamPoolIds()) {
    query["IpamPoolIds"] = request.getIpamPoolIds();
  }

  if (!!request.hasIpamPoolName()) {
    query["IpamPoolName"] = request.getIpamPoolName();
  }

  if (!!request.hasIpamScopeId()) {
    query["IpamScopeId"] = request.getIpamScopeId();
  }

  if (!!request.hasIpv6Isp()) {
    query["Ipv6Isp"] = request.getIpv6Isp();
  }

  if (!!request.hasIpv6NetworkBorderGroup()) {
    query["Ipv6NetworkBorderGroup"] = request.getIpv6NetworkBorderGroup();
  }

  if (!!request.hasIsShared()) {
    query["IsShared"] = request.getIsShared();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPoolRegionId()) {
    query["PoolRegionId"] = request.getPoolRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSourceIpamPoolId()) {
    query["SourceIpamPoolId"] = request.getSourceIpamPoolId();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIpamPools"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIpamPoolsResponse>();
}

/**
 * @summary Queries IPAM pool information.
 *
 * @param request ListIpamPoolsRequest
 * @return ListIpamPoolsResponse
 */
ListIpamPoolsResponse Client::listIpamPools(const ListIpamPoolsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIpamPoolsWithOptions(request, runtime);
}

/**
 * @summary Queries resources within an IPAM scope.
 *
 * @param request ListIpamResourceCidrsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIpamResourceCidrsResponse
 */
ListIpamResourceCidrsResponse Client::listIpamResourceCidrsWithOptions(const ListIpamResourceCidrsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIpamPoolId()) {
    query["IpamPoolId"] = request.getIpamPoolId();
  }

  if (!!request.hasIpamScopeId()) {
    query["IpamScopeId"] = request.getIpamScopeId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIpamResourceCidrs"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIpamResourceCidrsResponse>();
}

/**
 * @summary Queries resources within an IPAM scope.
 *
 * @param request ListIpamResourceCidrsRequest
 * @return ListIpamResourceCidrsResponse
 */
ListIpamResourceCidrsResponse Client::listIpamResourceCidrs(const ListIpamResourceCidrsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIpamResourceCidrsWithOptions(request, runtime);
}

/**
 * @summary Queries IPAM resource discovery instances.
 *
 * @param request ListIpamResourceDiscoveriesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIpamResourceDiscoveriesResponse
 */
ListIpamResourceDiscoveriesResponse Client::listIpamResourceDiscoveriesWithOptions(const ListIpamResourceDiscoveriesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIpamResourceDiscoveryIds()) {
    query["IpamResourceDiscoveryIds"] = request.getIpamResourceDiscoveryIds();
  }

  if (!!request.hasIpamResourceDiscoveryName()) {
    query["IpamResourceDiscoveryName"] = request.getIpamResourceDiscoveryName();
  }

  if (!!request.hasIsShared()) {
    query["IsShared"] = request.getIsShared();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIpamResourceDiscoveries"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIpamResourceDiscoveriesResponse>();
}

/**
 * @summary Queries IPAM resource discovery instances.
 *
 * @param request ListIpamResourceDiscoveriesRequest
 * @return ListIpamResourceDiscoveriesResponse
 */
ListIpamResourceDiscoveriesResponse Client::listIpamResourceDiscoveries(const ListIpamResourceDiscoveriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIpamResourceDiscoveriesWithOptions(request, runtime);
}

/**
 * @summary Lists the associations between resource discoveries and IP Address Managers (IPAMs).
 *
 * @param request ListIpamResourceDiscoveryAssociationsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIpamResourceDiscoveryAssociationsResponse
 */
ListIpamResourceDiscoveryAssociationsResponse Client::listIpamResourceDiscoveryAssociationsWithOptions(const ListIpamResourceDiscoveryAssociationsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIpamId()) {
    query["IpamId"] = request.getIpamId();
  }

  if (!!request.hasIpamResourceDiscoveryId()) {
    query["IpamResourceDiscoveryId"] = request.getIpamResourceDiscoveryId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIpamResourceDiscoveryAssociations"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIpamResourceDiscoveryAssociationsResponse>();
}

/**
 * @summary Lists the associations between resource discoveries and IP Address Managers (IPAMs).
 *
 * @param request ListIpamResourceDiscoveryAssociationsRequest
 * @return ListIpamResourceDiscoveryAssociationsResponse
 */
ListIpamResourceDiscoveryAssociationsResponse Client::listIpamResourceDiscoveryAssociations(const ListIpamResourceDiscoveryAssociationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIpamResourceDiscoveryAssociationsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of IPAM scopes.
 *
 * @param request ListIpamScopesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIpamScopesResponse
 */
ListIpamScopesResponse Client::listIpamScopesWithOptions(const ListIpamScopesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIpamId()) {
    query["IpamId"] = request.getIpamId();
  }

  if (!!request.hasIpamScopeIds()) {
    query["IpamScopeIds"] = request.getIpamScopeIds();
  }

  if (!!request.hasIpamScopeName()) {
    query["IpamScopeName"] = request.getIpamScopeName();
  }

  if (!!request.hasIpamScopeType()) {
    query["IpamScopeType"] = request.getIpamScopeType();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIpamScopes"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIpamScopesResponse>();
}

/**
 * @summary Queries the details of IPAM scopes.
 *
 * @param request ListIpamScopesRequest
 * @return ListIpamScopesResponse
 */
ListIpamScopesResponse Client::listIpamScopes(const ListIpamScopesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIpamScopesWithOptions(request, runtime);
}

/**
 * @summary Queries IPAM instances.
 *
 * @param request ListIpamsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIpamsResponse
 */
ListIpamsResponse Client::listIpamsWithOptions(const ListIpamsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIpamIds()) {
    query["IpamIds"] = request.getIpamIds();
  }

  if (!!request.hasIpamName()) {
    query["IpamName"] = request.getIpamName();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIpams"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIpamsResponse>();
}

/**
 * @summary Queries IPAM instances.
 *
 * @param request ListIpamsRequest
 * @return ListIpamsResponse
 */
ListIpamsResponse Client::listIpams(const ListIpamsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIpamsWithOptions(request, runtime);
}

/**
 * @summary Queries the tags that are associated with resources.
 *
 * @description ### Usage notes
 * - You must specify at least **ResourceId.N** or **Tag.N** (**Tag.N.Key** and **Tag.N.Value**) in a request to identify the resources to query.
 * - **Tag.N** is a resource tag that consists of a key-value pair. If you specify only **Tag.N.Key**, all tag values associated with the tag key are returned. An error is returned if you specify only **Tag.N.Value**.
 * - If you specify both **Tag.N** and **ResourceId.N**, the query returns only the resources that are specified by **ResourceId.N** and are associated with all the specified tag key-value pairs.
 * - If you specify multiple tag key-value pairs, the query returns only resources that are associated with all the specified key-value pairs.
 *
 * @param request ListTagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResourcesWithOptions(const ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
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
    {"version" , "2023-02-28"},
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
 * @summary Queries the tags that are associated with resources.
 *
 * @description ### Usage notes
 * - You must specify at least **ResourceId.N** or **Tag.N** (**Tag.N.Key** and **Tag.N.Value**) in a request to identify the resources to query.
 * - **Tag.N** is a resource tag that consists of a key-value pair. If you specify only **Tag.N.Key**, all tag values associated with the tag key are returned. An error is returned if you specify only **Tag.N.Value**.
 * - If you specify both **Tag.N** and **ResourceId.N**, the query returns only the resources that are specified by **ResourceId.N** and are associated with all the specified tag key-value pairs.
 * - If you specify multiple tag key-value pairs, the query returns only resources that are associated with all the specified key-value pairs.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagResourcesWithOptions(request, runtime);
}

/**
 * @summary Activates the IP Address Management (IPAM) service.
 *
 * @param request OpenVpcIpamServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OpenVpcIpamServiceResponse
 */
OpenVpcIpamServiceResponse Client::openVpcIpamServiceWithOptions(const OpenVpcIpamServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OpenVpcIpamService"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OpenVpcIpamServiceResponse>();
}

/**
 * @summary Activates the IP Address Management (IPAM) service.
 *
 * @param request OpenVpcIpamServiceRequest
 * @return OpenVpcIpamServiceResponse
 */
OpenVpcIpamServiceResponse Client::openVpcIpamService(const OpenVpcIpamServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return openVpcIpamServiceWithOptions(request, runtime);
}

/**
 * @summary Removes members managed by the IPAM trusted service.
 *
 * @description - After the IPAM delegated administrator removes the last managed member, the IPAM trusted service for the resource directory is disabled.
 *
 * @param request RemoveIpamMembersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveIpamMembersResponse
 */
RemoveIpamMembersResponse Client::removeIpamMembersWithOptions(const RemoveIpamMembersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasMembers()) {
    query["Members"] = request.getMembers();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveIpamMembers"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveIpamMembersResponse>();
}

/**
 * @summary Removes members managed by the IPAM trusted service.
 *
 * @description - After the IPAM delegated administrator removes the last managed member, the IPAM trusted service for the resource directory is disabled.
 *
 * @param request RemoveIpamMembersRequest
 * @return RemoveIpamMembersResponse
 */
RemoveIpamMembersResponse Client::removeIpamMembers(const RemoveIpamMembersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeIpamMembersWithOptions(request, runtime);
}

/**
 * @summary Adds a tag to a resource.
 *
 * @description ### [](#)Usage notes
 * Tags are used to classify instances. Each tag consists of a key-value pair. Before you use tags, take note of the following items:
 * *   Each tag key that is added to an instance must be unique.
 * *   You cannot create tags without adding them to instances. All tags must be added to instances.
 * *   You can add at most 20 tags to each instance. Before you add a tag to an instance, the system automatically checks the number of existing tags. An error message is returned if the maximum number of tags is reached.
 *
 * @param request TagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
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
    {"version" , "2023-02-28"},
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
 * @summary Adds a tag to a resource.
 *
 * @description ### [](#)Usage notes
 * Tags are used to classify instances. Each tag consists of a key-value pair. Before you use tags, take note of the following items:
 * *   Each tag key that is added to an instance must be unique.
 * *   You cannot create tags without adding them to instances. All tags must be added to instances.
 * *   You can add at most 20 tags to each instance. Before you add a tag to an instance, the system automatically checks the number of existing tags. An error message is returned if the maximum number of tags is reached.
 *
 * @param request TagResourcesRequest
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResources(const TagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return tagResourcesWithOptions(request, runtime);
}

/**
 * @summary Removes a tag from a resource.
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

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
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
    {"version" , "2023-02-28"},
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
 * @summary Removes a tag from a resource.
 *
 * @param request UntagResourcesRequest
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResources(const UntagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return untagResourcesWithOptions(request, runtime);
}

/**
 * @summary Modifies an IP Address Management (IPAM) instance.
 *
 * @description - The managed region of an IPAM instance cannot be removed.
 *
 * @param request UpdateIpamRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateIpamResponse
 */
UpdateIpamResponse Client::updateIpamWithOptions(const UpdateIpamRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddOperatingRegion()) {
    query["AddOperatingRegion"] = request.getAddOperatingRegion();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamDescription()) {
    query["IpamDescription"] = request.getIpamDescription();
  }

  if (!!request.hasIpamId()) {
    query["IpamId"] = request.getIpamId();
  }

  if (!!request.hasIpamName()) {
    query["IpamName"] = request.getIpamName();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRemoveOperatingRegion()) {
    query["RemoveOperatingRegion"] = request.getRemoveOperatingRegion();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateIpam"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateIpamResponse>();
}

/**
 * @summary Modifies an IP Address Management (IPAM) instance.
 *
 * @description - The managed region of an IPAM instance cannot be removed.
 *
 * @param request UpdateIpamRequest
 * @return UpdateIpamResponse
 */
UpdateIpamResponse Client::updateIpam(const UpdateIpamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateIpamWithOptions(request, runtime);
}

/**
 * @summary Updates the basic information of an IPAM pool.
 *
 * @param request UpdateIpamPoolRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateIpamPoolResponse
 */
UpdateIpamPoolResponse Client::updateIpamPoolWithOptions(const UpdateIpamPoolRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAllocationDefaultCidrMask()) {
    query["AllocationDefaultCidrMask"] = request.getAllocationDefaultCidrMask();
  }

  if (!!request.hasAllocationMaxCidrMask()) {
    query["AllocationMaxCidrMask"] = request.getAllocationMaxCidrMask();
  }

  if (!!request.hasAllocationMinCidrMask()) {
    query["AllocationMinCidrMask"] = request.getAllocationMinCidrMask();
  }

  if (!!request.hasAutoImport()) {
    query["AutoImport"] = request.getAutoImport();
  }

  if (!!request.hasClearAllocationDefaultCidrMask()) {
    query["ClearAllocationDefaultCidrMask"] = request.getClearAllocationDefaultCidrMask();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamPoolDescription()) {
    query["IpamPoolDescription"] = request.getIpamPoolDescription();
  }

  if (!!request.hasIpamPoolId()) {
    query["IpamPoolId"] = request.getIpamPoolId();
  }

  if (!!request.hasIpamPoolName()) {
    query["IpamPoolName"] = request.getIpamPoolName();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateIpamPool"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateIpamPoolResponse>();
}

/**
 * @summary Updates the basic information of an IPAM pool.
 *
 * @param request UpdateIpamPoolRequest
 * @return UpdateIpamPoolResponse
 */
UpdateIpamPoolResponse Client::updateIpamPool(const UpdateIpamPoolRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateIpamPoolWithOptions(request, runtime);
}

/**
 * @summary Updates a CIDR allocation from an IPAM address pool.
 *
 * @param request UpdateIpamPoolAllocationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateIpamPoolAllocationResponse
 */
UpdateIpamPoolAllocationResponse Client::updateIpamPoolAllocationWithOptions(const UpdateIpamPoolAllocationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamPoolAllocationDescription()) {
    query["IpamPoolAllocationDescription"] = request.getIpamPoolAllocationDescription();
  }

  if (!!request.hasIpamPoolAllocationId()) {
    query["IpamPoolAllocationId"] = request.getIpamPoolAllocationId();
  }

  if (!!request.hasIpamPoolAllocationName()) {
    query["IpamPoolAllocationName"] = request.getIpamPoolAllocationName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateIpamPoolAllocation"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateIpamPoolAllocationResponse>();
}

/**
 * @summary Updates a CIDR allocation from an IPAM address pool.
 *
 * @param request UpdateIpamPoolAllocationRequest
 * @return UpdateIpamPoolAllocationResponse
 */
UpdateIpamPoolAllocationResponse Client::updateIpamPoolAllocation(const UpdateIpamPoolAllocationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateIpamPoolAllocationWithOptions(request, runtime);
}

/**
 * @summary Moves resources from the current IPAM scope to a destination IPAM scope.
 *
 * @param request UpdateIpamResourceCidrRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateIpamResourceCidrResponse
 */
UpdateIpamResourceCidrResponse Client::updateIpamResourceCidrWithOptions(const UpdateIpamResourceCidrRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasCurrentIpamScopeId()) {
    query["CurrentIpamScopeId"] = request.getCurrentIpamScopeId();
  }

  if (!!request.hasDestinationIpamScopeId()) {
    query["DestinationIpamScopeId"] = request.getDestinationIpamScopeId();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResource()) {
    query["Resource"] = request.getResource();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateIpamResourceCidr"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateIpamResourceCidrResponse>();
}

/**
 * @summary Moves resources from the current IPAM scope to a destination IPAM scope.
 *
 * @param request UpdateIpamResourceCidrRequest
 * @return UpdateIpamResourceCidrResponse
 */
UpdateIpamResourceCidrResponse Client::updateIpamResourceCidr(const UpdateIpamResourceCidrRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateIpamResourceCidrWithOptions(request, runtime);
}

/**
 * @summary Modifies a resource discovery instance.
 *
 * @description - You can add or remove operating regions only for custom resource discovery instances.
 * - When you remove an operating region from a resource discovery instance, you cannot remove the managed region of the resource discovery instance.
 *
 * @param request UpdateIpamResourceDiscoveryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateIpamResourceDiscoveryResponse
 */
UpdateIpamResourceDiscoveryResponse Client::updateIpamResourceDiscoveryWithOptions(const UpdateIpamResourceDiscoveryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddOperatingRegion()) {
    query["AddOperatingRegion"] = request.getAddOperatingRegion();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamResourceDiscoveryDescription()) {
    query["IpamResourceDiscoveryDescription"] = request.getIpamResourceDiscoveryDescription();
  }

  if (!!request.hasIpamResourceDiscoveryId()) {
    query["IpamResourceDiscoveryId"] = request.getIpamResourceDiscoveryId();
  }

  if (!!request.hasIpamResourceDiscoveryName()) {
    query["IpamResourceDiscoveryName"] = request.getIpamResourceDiscoveryName();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRemoveOperatingRegion()) {
    query["RemoveOperatingRegion"] = request.getRemoveOperatingRegion();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateIpamResourceDiscovery"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateIpamResourceDiscoveryResponse>();
}

/**
 * @summary Modifies a resource discovery instance.
 *
 * @description - You can add or remove operating regions only for custom resource discovery instances.
 * - When you remove an operating region from a resource discovery instance, you cannot remove the managed region of the resource discovery instance.
 *
 * @param request UpdateIpamResourceDiscoveryRequest
 * @return UpdateIpamResourceDiscoveryResponse
 */
UpdateIpamResourceDiscoveryResponse Client::updateIpamResourceDiscovery(const UpdateIpamResourceDiscoveryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateIpamResourceDiscoveryWithOptions(request, runtime);
}

/**
 * @summary Updates the basic information of an IPAM scope.
 *
 * @param request UpdateIpamScopeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateIpamScopeResponse
 */
UpdateIpamScopeResponse Client::updateIpamScopeWithOptions(const UpdateIpamScopeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasIpamScopeDescription()) {
    query["IpamScopeDescription"] = request.getIpamScopeDescription();
  }

  if (!!request.hasIpamScopeId()) {
    query["IpamScopeId"] = request.getIpamScopeId();
  }

  if (!!request.hasIpamScopeName()) {
    query["IpamScopeName"] = request.getIpamScopeName();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasVSwitchConflictDetection()) {
    query["VSwitchConflictDetection"] = request.getVSwitchConflictDetection();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateIpamScope"},
    {"version" , "2023-02-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateIpamScopeResponse>();
}

/**
 * @summary Updates the basic information of an IPAM scope.
 *
 * @param request UpdateIpamScopeRequest
 * @return UpdateIpamScopeResponse
 */
UpdateIpamScopeResponse Client::updateIpamScope(const UpdateIpamScopeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateIpamScopeWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace VpcIpam20230228