// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_VPCIPAM20230228_HPP_
#define ALIBABACLOUD_VPCIPAM20230228_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/VpcIpam20230228Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/VpcIpam20230228.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace VpcIpam20230228
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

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
      Models::AddIpamMembersResponse addIpamMembersWithOptions(const Models::AddIpamMembersRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::AddIpamMembersResponse addIpamMembers(const Models::AddIpamMembersRequest &request);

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
      Models::AddIpamPoolCidrResponse addIpamPoolCidrWithOptions(const Models::AddIpamPoolCidrRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::AddIpamPoolCidrResponse addIpamPoolCidr(const Models::AddIpamPoolCidrRequest &request);

      /**
       * @summary Associates resource discovery with an IPAM instance.
       *
       * @description - A specified resource discovery instance and an IPAM instance can have only one association. Duplicate associations are not allowed.
       *
       * @param request AssociateIpamResourceDiscoveryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AssociateIpamResourceDiscoveryResponse
       */
      Models::AssociateIpamResourceDiscoveryResponse associateIpamResourceDiscoveryWithOptions(const Models::AssociateIpamResourceDiscoveryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates resource discovery with an IPAM instance.
       *
       * @description - A specified resource discovery instance and an IPAM instance can have only one association. Duplicate associations are not allowed.
       *
       * @param request AssociateIpamResourceDiscoveryRequest
       * @return AssociateIpamResourceDiscoveryResponse
       */
      Models::AssociateIpamResourceDiscoveryResponse associateIpamResourceDiscovery(const Models::AssociateIpamResourceDiscoveryRequest &request);

      /**
       * @summary Modifies the resource group to which an IPAM resource belongs.
       *
       * @param request ChangeResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroupWithOptions(const Models::ChangeResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the resource group to which an IPAM resource belongs.
       *
       * @param request ChangeResourceGroupRequest
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroup(const Models::ChangeResourceGroupRequest &request);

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
      Models::CreateIpamResponse createIpamWithOptions(const Models::CreateIpamRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateIpamResponse createIpam(const Models::CreateIpamRequest &request);

      /**
       * @summary Creates an IPAM pool.
       *
       * @description - By default, you can create a maximum of one public IPv6 top-level pool for each ISP type in each region.
       *
       * @param request CreateIpamPoolRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateIpamPoolResponse
       */
      Models::CreateIpamPoolResponse createIpamPoolWithOptions(const Models::CreateIpamPoolRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an IPAM pool.
       *
       * @description - By default, you can create a maximum of one public IPv6 top-level pool for each ISP type in each region.
       *
       * @param request CreateIpamPoolRequest
       * @return CreateIpamPoolResponse
       */
      Models::CreateIpamPoolResponse createIpamPool(const Models::CreateIpamPoolRequest &request);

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
      Models::CreateIpamPoolAllocationResponse createIpamPoolAllocationWithOptions(const Models::CreateIpamPoolAllocationRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateIpamPoolAllocationResponse createIpamPoolAllocation(const Models::CreateIpamPoolAllocationRequest &request);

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
      Models::CreateIpamResourceDiscoveryResponse createIpamResourceDiscoveryWithOptions(const Models::CreateIpamResourceDiscoveryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom resource discovery instance.
       *
       * @description - Each Alibaba Cloud account supports only one resource discovery instance per region.
       * - This API operation only supports creating custom resource discovery instances.
       *
       * @param request CreateIpamResourceDiscoveryRequest
       * @return CreateIpamResourceDiscoveryResponse
       */
      Models::CreateIpamResourceDiscoveryResponse createIpamResourceDiscovery(const Models::CreateIpamResourceDiscoveryRequest &request);

      /**
       * @summary Creates private and public IPAM scopes to manage private and public IP addresses, respectively.
       *
       * @param request CreateIpamScopeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateIpamScopeResponse
       */
      Models::CreateIpamScopeResponse createIpamScopeWithOptions(const Models::CreateIpamScopeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates private and public IPAM scopes to manage private and public IP addresses, respectively.
       *
       * @param request CreateIpamScopeRequest
       * @return CreateIpamScopeResponse
       */
      Models::CreateIpamScopeResponse createIpamScope(const Models::CreateIpamScopeRequest &request);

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
      Models::DeleteIpamResponse deleteIpamWithOptions(const Models::DeleteIpamRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DeleteIpamResponse deleteIpam(const Models::DeleteIpamRequest &request);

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
      Models::DeleteIpamPoolResponse deleteIpamPoolWithOptions(const Models::DeleteIpamPoolRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DeleteIpamPoolResponse deleteIpamPool(const Models::DeleteIpamPoolRequest &request);

      /**
       * @summary Releases a CIDR allocation from an IP Address Management (IPAM) address pool. Supported allocation types include virtual private cloud (VPC) and custom allocation.
       *
       * @param request DeleteIpamPoolAllocationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteIpamPoolAllocationResponse
       */
      Models::DeleteIpamPoolAllocationResponse deleteIpamPoolAllocationWithOptions(const Models::DeleteIpamPoolAllocationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases a CIDR allocation from an IP Address Management (IPAM) address pool. Supported allocation types include virtual private cloud (VPC) and custom allocation.
       *
       * @param request DeleteIpamPoolAllocationRequest
       * @return DeleteIpamPoolAllocationResponse
       */
      Models::DeleteIpamPoolAllocationResponse deleteIpamPoolAllocation(const Models::DeleteIpamPoolAllocationRequest &request);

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
      Models::DeleteIpamPoolCidrResponse deleteIpamPoolCidrWithOptions(const Models::DeleteIpamPoolCidrRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DeleteIpamPoolCidrResponse deleteIpamPoolCidr(const Models::DeleteIpamPoolCidrRequest &request);

      /**
       * @summary Deletes a custom resource discovery instance.
       *
       * @description - You cannot delete a resource discovery instance that is shared.
       *
       * @param request DeleteIpamResourceDiscoveryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteIpamResourceDiscoveryResponse
       */
      Models::DeleteIpamResourceDiscoveryResponse deleteIpamResourceDiscoveryWithOptions(const Models::DeleteIpamResourceDiscoveryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom resource discovery instance.
       *
       * @description - You cannot delete a resource discovery instance that is shared.
       *
       * @param request DeleteIpamResourceDiscoveryRequest
       * @return DeleteIpamResourceDiscoveryResponse
       */
      Models::DeleteIpamResourceDiscoveryResponse deleteIpamResourceDiscovery(const Models::DeleteIpamResourceDiscoveryRequest &request);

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
      Models::DeleteIpamScopeResponse deleteIpamScopeWithOptions(const Models::DeleteIpamScopeRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DeleteIpamScopeResponse deleteIpamScope(const Models::DeleteIpamScopeRequest &request);

      /**
       * @summary Disassociates a resource discovery from an IP Address Manager (IPAM) instance.
       *
       * @param request DissociateIpamResourceDiscoveryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DissociateIpamResourceDiscoveryResponse
       */
      Models::DissociateIpamResourceDiscoveryResponse dissociateIpamResourceDiscoveryWithOptions(const Models::DissociateIpamResourceDiscoveryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disassociates a resource discovery from an IP Address Manager (IPAM) instance.
       *
       * @param request DissociateIpamResourceDiscoveryRequest
       * @return DissociateIpamResourceDiscoveryResponse
       */
      Models::DissociateIpamResourceDiscoveryResponse dissociateIpamResourceDiscovery(const Models::DissociateIpamResourceDiscoveryRequest &request);

      /**
       * @summary Queries the details of a specified IPAM pool CIDR allocation.
       *
       * @param request GetIpamPoolAllocationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIpamPoolAllocationResponse
       */
      Models::GetIpamPoolAllocationResponse getIpamPoolAllocationWithOptions(const Models::GetIpamPoolAllocationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified IPAM pool CIDR allocation.
       *
       * @param request GetIpamPoolAllocationRequest
       * @return GetIpamPoolAllocationResponse
       */
      Models::GetIpamPoolAllocationResponse getIpamPoolAllocation(const Models::GetIpamPoolAllocationRequest &request);

      /**
       * @summary Retrieves an available CIDR block from an IPAM pool.
       *
       * @param request GetIpamPoolNextAvailableCidrRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIpamPoolNextAvailableCidrResponse
       */
      Models::GetIpamPoolNextAvailableCidrResponse getIpamPoolNextAvailableCidrWithOptions(const Models::GetIpamPoolNextAvailableCidrRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves an available CIDR block from an IPAM pool.
       *
       * @param request GetIpamPoolNextAvailableCidrRequest
       * @return GetIpamPoolNextAvailableCidrResponse
       */
      Models::GetIpamPoolNextAvailableCidrResponse getIpamPoolNextAvailableCidr(const Models::GetIpamPoolNextAvailableCidrRequest &request);

      /**
       * @summary Queries the activation status of the IPAM feature.
       *
       * @param request GetVpcIpamServiceStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVpcIpamServiceStatusResponse
       */
      Models::GetVpcIpamServiceStatusResponse getVpcIpamServiceStatusWithOptions(const Models::GetVpcIpamServiceStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the activation status of the IPAM feature.
       *
       * @param request GetVpcIpamServiceStatusRequest
       * @return GetVpcIpamServiceStatusResponse
       */
      Models::GetVpcIpamServiceStatusResponse getVpcIpamServiceStatus(const Models::GetVpcIpamServiceStatusRequest &request);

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
      Models::ListIpamDiscoveredIpAddressesResponse listIpamDiscoveredIpAddressesWithOptions(const Models::ListIpamDiscoveredIpAddressesRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::ListIpamDiscoveredIpAddressesResponse listIpamDiscoveredIpAddresses(const Models::ListIpamDiscoveredIpAddressesRequest &request);

      /**
       * @summary Queries the information about resources in resource discovery.
       *
       * @param request ListIpamDiscoveredResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIpamDiscoveredResourceResponse
       */
      Models::ListIpamDiscoveredResourceResponse listIpamDiscoveredResourceWithOptions(const Models::ListIpamDiscoveredResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about resources in resource discovery.
       *
       * @param request ListIpamDiscoveredResourceRequest
       * @return ListIpamDiscoveredResourceResponse
       */
      Models::ListIpamDiscoveredResourceResponse listIpamDiscoveredResource(const Models::ListIpamDiscoveredResourceRequest &request);

      /**
       * @summary Queries the members managed by the IPAM trusted service.
       *
       * @param request ListIpamMembersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIpamMembersResponse
       */
      Models::ListIpamMembersResponse listIpamMembersWithOptions(const Models::ListIpamMembersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the members managed by the IPAM trusted service.
       *
       * @param request ListIpamMembersRequest
       * @return ListIpamMembersResponse
       */
      Models::ListIpamMembersResponse listIpamMembers(const Models::ListIpamMembersRequest &request);

      /**
       * @summary Queries the CIDR allocations of an IPAM pool.
       *
       * @param request ListIpamPoolAllocationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIpamPoolAllocationsResponse
       */
      Models::ListIpamPoolAllocationsResponse listIpamPoolAllocationsWithOptions(const Models::ListIpamPoolAllocationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the CIDR allocations of an IPAM pool.
       *
       * @param request ListIpamPoolAllocationsRequest
       * @return ListIpamPoolAllocationsResponse
       */
      Models::ListIpamPoolAllocationsResponse listIpamPoolAllocations(const Models::ListIpamPoolAllocationsRequest &request);

      /**
       * @summary Queries the provisioned CIDR blocks of an IPAM pool.
       *
       * @param request ListIpamPoolCidrsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIpamPoolCidrsResponse
       */
      Models::ListIpamPoolCidrsResponse listIpamPoolCidrsWithOptions(const Models::ListIpamPoolCidrsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the provisioned CIDR blocks of an IPAM pool.
       *
       * @param request ListIpamPoolCidrsRequest
       * @return ListIpamPoolCidrsResponse
       */
      Models::ListIpamPoolCidrsResponse listIpamPoolCidrs(const Models::ListIpamPoolCidrsRequest &request);

      /**
       * @summary Queries IPAM pool information.
       *
       * @param request ListIpamPoolsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIpamPoolsResponse
       */
      Models::ListIpamPoolsResponse listIpamPoolsWithOptions(const Models::ListIpamPoolsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries IPAM pool information.
       *
       * @param request ListIpamPoolsRequest
       * @return ListIpamPoolsResponse
       */
      Models::ListIpamPoolsResponse listIpamPools(const Models::ListIpamPoolsRequest &request);

      /**
       * @summary Queries resources within an IPAM scope.
       *
       * @param request ListIpamResourceCidrsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIpamResourceCidrsResponse
       */
      Models::ListIpamResourceCidrsResponse listIpamResourceCidrsWithOptions(const Models::ListIpamResourceCidrsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries resources within an IPAM scope.
       *
       * @param request ListIpamResourceCidrsRequest
       * @return ListIpamResourceCidrsResponse
       */
      Models::ListIpamResourceCidrsResponse listIpamResourceCidrs(const Models::ListIpamResourceCidrsRequest &request);

      /**
       * @summary Queries IPAM resource discovery instances.
       *
       * @param request ListIpamResourceDiscoveriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIpamResourceDiscoveriesResponse
       */
      Models::ListIpamResourceDiscoveriesResponse listIpamResourceDiscoveriesWithOptions(const Models::ListIpamResourceDiscoveriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries IPAM resource discovery instances.
       *
       * @param request ListIpamResourceDiscoveriesRequest
       * @return ListIpamResourceDiscoveriesResponse
       */
      Models::ListIpamResourceDiscoveriesResponse listIpamResourceDiscoveries(const Models::ListIpamResourceDiscoveriesRequest &request);

      /**
       * @summary Lists the associations between resource discoveries and IP Address Managers (IPAMs).
       *
       * @param request ListIpamResourceDiscoveryAssociationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIpamResourceDiscoveryAssociationsResponse
       */
      Models::ListIpamResourceDiscoveryAssociationsResponse listIpamResourceDiscoveryAssociationsWithOptions(const Models::ListIpamResourceDiscoveryAssociationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the associations between resource discoveries and IP Address Managers (IPAMs).
       *
       * @param request ListIpamResourceDiscoveryAssociationsRequest
       * @return ListIpamResourceDiscoveryAssociationsResponse
       */
      Models::ListIpamResourceDiscoveryAssociationsResponse listIpamResourceDiscoveryAssociations(const Models::ListIpamResourceDiscoveryAssociationsRequest &request);

      /**
       * @summary Queries the details of IPAM scopes.
       *
       * @param request ListIpamScopesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIpamScopesResponse
       */
      Models::ListIpamScopesResponse listIpamScopesWithOptions(const Models::ListIpamScopesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of IPAM scopes.
       *
       * @param request ListIpamScopesRequest
       * @return ListIpamScopesResponse
       */
      Models::ListIpamScopesResponse listIpamScopes(const Models::ListIpamScopesRequest &request);

      /**
       * @summary Queries IPAM instances.
       *
       * @param request ListIpamsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIpamsResponse
       */
      Models::ListIpamsResponse listIpamsWithOptions(const Models::ListIpamsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries IPAM instances.
       *
       * @param request ListIpamsRequest
       * @return ListIpamsResponse
       */
      Models::ListIpamsResponse listIpams(const Models::ListIpamsRequest &request);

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
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Activates the IP Address Management (IPAM) service.
       *
       * @param request OpenVpcIpamServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenVpcIpamServiceResponse
       */
      Models::OpenVpcIpamServiceResponse openVpcIpamServiceWithOptions(const Models::OpenVpcIpamServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates the IP Address Management (IPAM) service.
       *
       * @param request OpenVpcIpamServiceRequest
       * @return OpenVpcIpamServiceResponse
       */
      Models::OpenVpcIpamServiceResponse openVpcIpamService(const Models::OpenVpcIpamServiceRequest &request);

      /**
       * @summary Removes members managed by the IPAM trusted service.
       *
       * @description - After the IPAM delegated administrator removes the last managed member, the IPAM trusted service for the resource directory is disabled.
       *
       * @param request RemoveIpamMembersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveIpamMembersResponse
       */
      Models::RemoveIpamMembersResponse removeIpamMembersWithOptions(const Models::RemoveIpamMembersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes members managed by the IPAM trusted service.
       *
       * @description - After the IPAM delegated administrator removes the last managed member, the IPAM trusted service for the resource directory is disabled.
       *
       * @param request RemoveIpamMembersRequest
       * @return RemoveIpamMembersResponse
       */
      Models::RemoveIpamMembersResponse removeIpamMembers(const Models::RemoveIpamMembersRequest &request);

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
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Removes a tag from a resource.
       *
       * @param request UntagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a tag from a resource.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

      /**
       * @summary Modifies an IP Address Management (IPAM) instance.
       *
       * @description - The managed region of an IPAM instance cannot be removed.
       *
       * @param request UpdateIpamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateIpamResponse
       */
      Models::UpdateIpamResponse updateIpamWithOptions(const Models::UpdateIpamRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an IP Address Management (IPAM) instance.
       *
       * @description - The managed region of an IPAM instance cannot be removed.
       *
       * @param request UpdateIpamRequest
       * @return UpdateIpamResponse
       */
      Models::UpdateIpamResponse updateIpam(const Models::UpdateIpamRequest &request);

      /**
       * @summary Updates the basic information of an IPAM pool.
       *
       * @param request UpdateIpamPoolRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateIpamPoolResponse
       */
      Models::UpdateIpamPoolResponse updateIpamPoolWithOptions(const Models::UpdateIpamPoolRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the basic information of an IPAM pool.
       *
       * @param request UpdateIpamPoolRequest
       * @return UpdateIpamPoolResponse
       */
      Models::UpdateIpamPoolResponse updateIpamPool(const Models::UpdateIpamPoolRequest &request);

      /**
       * @summary Updates a CIDR allocation from an IPAM address pool.
       *
       * @param request UpdateIpamPoolAllocationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateIpamPoolAllocationResponse
       */
      Models::UpdateIpamPoolAllocationResponse updateIpamPoolAllocationWithOptions(const Models::UpdateIpamPoolAllocationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a CIDR allocation from an IPAM address pool.
       *
       * @param request UpdateIpamPoolAllocationRequest
       * @return UpdateIpamPoolAllocationResponse
       */
      Models::UpdateIpamPoolAllocationResponse updateIpamPoolAllocation(const Models::UpdateIpamPoolAllocationRequest &request);

      /**
       * @summary Moves resources from the current IPAM scope to a destination IPAM scope.
       *
       * @param request UpdateIpamResourceCidrRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateIpamResourceCidrResponse
       */
      Models::UpdateIpamResourceCidrResponse updateIpamResourceCidrWithOptions(const Models::UpdateIpamResourceCidrRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Moves resources from the current IPAM scope to a destination IPAM scope.
       *
       * @param request UpdateIpamResourceCidrRequest
       * @return UpdateIpamResourceCidrResponse
       */
      Models::UpdateIpamResourceCidrResponse updateIpamResourceCidr(const Models::UpdateIpamResourceCidrRequest &request);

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
      Models::UpdateIpamResourceDiscoveryResponse updateIpamResourceDiscoveryWithOptions(const Models::UpdateIpamResourceDiscoveryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a resource discovery instance.
       *
       * @description - You can add or remove operating regions only for custom resource discovery instances.
       * - When you remove an operating region from a resource discovery instance, you cannot remove the managed region of the resource discovery instance.
       *
       * @param request UpdateIpamResourceDiscoveryRequest
       * @return UpdateIpamResourceDiscoveryResponse
       */
      Models::UpdateIpamResourceDiscoveryResponse updateIpamResourceDiscovery(const Models::UpdateIpamResourceDiscoveryRequest &request);

      /**
       * @summary Updates the basic information of an IPAM scope.
       *
       * @param request UpdateIpamScopeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateIpamScopeResponse
       */
      Models::UpdateIpamScopeResponse updateIpamScopeWithOptions(const Models::UpdateIpamScopeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the basic information of an IPAM scope.
       *
       * @param request UpdateIpamScopeRequest
       * @return UpdateIpamScopeResponse
       */
      Models::UpdateIpamScopeResponse updateIpamScope(const Models::UpdateIpamScopeRequest &request);
  };
} // namespace AlibabaCloud
} // namespace VpcIpam20230228
#endif
