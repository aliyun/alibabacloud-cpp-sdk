// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_ECS20140526_HPP_
#define ALIBABACLOUD_ECS20140526_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Ecs20140526Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Ecs20140526.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecs20140526
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Accepts and authorizes the execution of a system event. For a system event in the Inquiring state, this operation accepts the default action and authorizes the system to execute it.
       *
       * @param request AcceptInquiredSystemEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AcceptInquiredSystemEventResponse
       */
      Models::AcceptInquiredSystemEventResponse acceptInquiredSystemEventWithOptions(const Models::AcceptInquiredSystemEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Accepts and authorizes the execution of a system event. For a system event in the Inquiring state, this operation accepts the default action and authorizes the system to execute it.
       *
       * @param request AcceptInquiredSystemEventRequest
       * @return AcceptInquiredSystemEventResponse
       */
      Models::AcceptInquiredSystemEventResponse acceptInquiredSystemEvent(const Models::AcceptInquiredSystemEventRequest &request);

      /**
       * @deprecated OpenAPI ActivateRouterInterface is deprecated, please use Vpc::2016-04-28::ActivateRouterInterface instead.
       *
       * @summary ActivateRouterInterface
       *
       * @param request ActivateRouterInterfaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ActivateRouterInterfaceResponse
       */
      Models::ActivateRouterInterfaceResponse activateRouterInterfaceWithOptions(const Models::ActivateRouterInterfaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ActivateRouterInterface is deprecated, please use Vpc::2016-04-28::ActivateRouterInterface instead.
       *
       * @summary ActivateRouterInterface
       *
       * @param request ActivateRouterInterfaceRequest
       * @return ActivateRouterInterfaceResponse
       */
      Models::ActivateRouterInterfaceResponse activateRouterInterface(const Models::ActivateRouterInterfaceRequest &request);

      /**
       * @deprecated OpenAPI AddBandwidthPackageIps is deprecated
       *
       * @summary AddBandwidthPackageIps
       *
       * @param request AddBandwidthPackageIpsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddBandwidthPackageIpsResponse
       */
      Models::AddBandwidthPackageIpsResponse addBandwidthPackageIpsWithOptions(const Models::AddBandwidthPackageIpsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI AddBandwidthPackageIps is deprecated
       *
       * @summary AddBandwidthPackageIps
       *
       * @param request AddBandwidthPackageIpsRequest
       * @return AddBandwidthPackageIpsResponse
       */
      Models::AddBandwidthPackageIpsResponse addBandwidthPackageIps(const Models::AddBandwidthPackageIpsRequest &request);

      /**
       * @deprecated OpenAPI AddTags is deprecated, please use Ecs::2014-05-26::TagResources instead.
       *
       * @summary 添加标签
       *
       * @param request AddTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddTagsResponse
       */
      Models::AddTagsResponse addTagsWithOptions(const Models::AddTagsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI AddTags is deprecated, please use Ecs::2014-05-26::TagResources instead.
       *
       * @summary 添加标签
       *
       * @param request AddTagsRequest
       * @return AddTagsResponse
       */
      Models::AddTagsResponse addTags(const Models::AddTagsRequest &request);

      /**
       * @summary Creates one or more pay-as-you-go or subscription dedicated hosts. A dedicated host is a physical server exclusively used by a single tenant. You can create ECS instances on a dedicated host and view the attributes of the physical server.
       *
       * @description Before you create a dedicated host, invoke [DescribeAvailableResource](https://help.aliyun.com/document_detail/66186.html) to query the available resources in a specific region or zone.
       * Creating a dedicated host incurs fees. Familiarize yourself with the billing method of the resources in advance. For more details, see [Billing overview](https://help.aliyun.com/document_detail/68978.html).
       * - You can create up to 100 subscription or pay-as-you-go dedicated hosts at a time.
       * - After the dedicated hosts are created, you can use the returned dedicated host IDs as request parameters and invoke [DescribeDedicatedHosts](https://help.aliyun.com/document_detail/134242.html) to query the status of the new dedicated hosts.
       * - After you commit a request to create dedicated hosts, a fault is returned if the specified parameter values are invalid or the resources are insufficient. For more information about fault causes, see the error codes section.
       * - After you create a dedicated host, you can invoke [ModifyInstanceDeployment](https://help.aliyun.com/document_detail/134248.html) to perform migration of ECS instances from a shared host to the dedicated host, or adjust instance deployment between two dedicated hosts.
       *
       * @param request AllocateDedicatedHostsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AllocateDedicatedHostsResponse
       */
      Models::AllocateDedicatedHostsResponse allocateDedicatedHostsWithOptions(const Models::AllocateDedicatedHostsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates one or more pay-as-you-go or subscription dedicated hosts. A dedicated host is a physical server exclusively used by a single tenant. You can create ECS instances on a dedicated host and view the attributes of the physical server.
       *
       * @description Before you create a dedicated host, invoke [DescribeAvailableResource](https://help.aliyun.com/document_detail/66186.html) to query the available resources in a specific region or zone.
       * Creating a dedicated host incurs fees. Familiarize yourself with the billing method of the resources in advance. For more details, see [Billing overview](https://help.aliyun.com/document_detail/68978.html).
       * - You can create up to 100 subscription or pay-as-you-go dedicated hosts at a time.
       * - After the dedicated hosts are created, you can use the returned dedicated host IDs as request parameters and invoke [DescribeDedicatedHosts](https://help.aliyun.com/document_detail/134242.html) to query the status of the new dedicated hosts.
       * - After you commit a request to create dedicated hosts, a fault is returned if the specified parameter values are invalid or the resources are insufficient. For more information about fault causes, see the error codes section.
       * - After you create a dedicated host, you can invoke [ModifyInstanceDeployment](https://help.aliyun.com/document_detail/134248.html) to perform migration of ECS instances from a shared host to the dedicated host, or adjust instance deployment between two dedicated hosts.
       *
       * @param request AllocateDedicatedHostsRequest
       * @return AllocateDedicatedHostsResponse
       */
      Models::AllocateDedicatedHostsResponse allocateDedicatedHosts(const Models::AllocateDedicatedHostsRequest &request);

      /**
       * @deprecated OpenAPI AllocateEipAddress is deprecated, please use Vpc::2016-04-28::AllocateEipAddress instead.
       *
       * @summary AllocateEipAddress
       *
       * @param request AllocateEipAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AllocateEipAddressResponse
       */
      Models::AllocateEipAddressResponse allocateEipAddressWithOptions(const Models::AllocateEipAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI AllocateEipAddress is deprecated, please use Vpc::2016-04-28::AllocateEipAddress instead.
       *
       * @summary AllocateEipAddress
       *
       * @param request AllocateEipAddressRequest
       * @return AllocateEipAddressResponse
       */
      Models::AllocateEipAddressResponse allocateEipAddress(const Models::AllocateEipAddressRequest &request);

      /**
       * @summary Assigns a public IP address to an ECS instance. Use the ModifyInstanceNetworkSpec operation to assign a public IP address.
       *
       * @description ### Before you begin
       * - Before you assign a public IP address, the instance must be in the **Running** (`Running`) or **Stopped** (`Stopped`) state.  
       * - You cannot assign a public IP address to an instance that is [locked for security reasons](https://help.aliyun.com/document_detail/25695.html) and has `"LockReason" : "security"` in `OperationLocks`. 
       * - When you call this operation, make sure that the bandwidth of the instance is greater than 0. You can call the [ModifyInstanceNetworkSpec](https://help.aliyun.com/document_detail/2679879.html) operation to adjust the bandwidth.
       * ### Precautions
       * - Only whitelisted users can specify the `IpAddress` parameter for the public IP address. If the public bandwidth is greater than 0, you can set `InstanceId` to randomly assign an IP address. If the public bandwidth is 0, you must call [ModifyInstanceNetworkSpec](https://help.aliyun.com/document_detail/2679879.html) to adjust the bandwidth before you use this operation to assign an IP address.
       * - Only one public IP address can be assigned to an instance. If the instance already has a public IP address, the assigned public IP address `IpAddress` is returned. 
       * - The new public IP address takes effect after you restart the instance by calling [RebootInstance](https://help.aliyun.com/document_detail/25502.html) or start the instance by calling [StartInstance](https://help.aliyun.com/document_detail/25500.html).  
       * In addition to assigning a public IP address, you can also associate an Elastic IP Address (EIP) with a VPC-type ECS instance. For more information, see [AssociateEipAddress](https://help.aliyun.com/document_detail/2518064.html).
       *
       * @param request AllocatePublicIpAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AllocatePublicIpAddressResponse
       */
      Models::AllocatePublicIpAddressResponse allocatePublicIpAddressWithOptions(const Models::AllocatePublicIpAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Assigns a public IP address to an ECS instance. Use the ModifyInstanceNetworkSpec operation to assign a public IP address.
       *
       * @description ### Before you begin
       * - Before you assign a public IP address, the instance must be in the **Running** (`Running`) or **Stopped** (`Stopped`) state.  
       * - You cannot assign a public IP address to an instance that is [locked for security reasons](https://help.aliyun.com/document_detail/25695.html) and has `"LockReason" : "security"` in `OperationLocks`. 
       * - When you call this operation, make sure that the bandwidth of the instance is greater than 0. You can call the [ModifyInstanceNetworkSpec](https://help.aliyun.com/document_detail/2679879.html) operation to adjust the bandwidth.
       * ### Precautions
       * - Only whitelisted users can specify the `IpAddress` parameter for the public IP address. If the public bandwidth is greater than 0, you can set `InstanceId` to randomly assign an IP address. If the public bandwidth is 0, you must call [ModifyInstanceNetworkSpec](https://help.aliyun.com/document_detail/2679879.html) to adjust the bandwidth before you use this operation to assign an IP address.
       * - Only one public IP address can be assigned to an instance. If the instance already has a public IP address, the assigned public IP address `IpAddress` is returned. 
       * - The new public IP address takes effect after you restart the instance by calling [RebootInstance](https://help.aliyun.com/document_detail/25502.html) or start the instance by calling [StartInstance](https://help.aliyun.com/document_detail/25500.html).  
       * In addition to assigning a public IP address, you can also associate an Elastic IP Address (EIP) with a VPC-type ECS instance. For more information, see [AssociateEipAddress](https://help.aliyun.com/document_detail/2518064.html).
       *
       * @param request AllocatePublicIpAddressRequest
       * @return AllocatePublicIpAddressResponse
       */
      Models::AllocatePublicIpAddressResponse allocatePublicIpAddress(const Models::AllocatePublicIpAddressRequest &request);

      /**
       * @summary Applies an automatic snapshot policy to one or more disks.
       *
       * @description - Each disk supports multiple automatic snapshot policies, up to 10.
       * - If the target disk already has an automatic snapshot policy applied, when you invoke this operation, the specified policy is added without replacing the existing one.
       * > Cancel any unnecessary automatic snapshot policies to avoid unexpected fees.
       *
       * @param request ApplyAutoSnapshotPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyAutoSnapshotPolicyResponse
       */
      Models::ApplyAutoSnapshotPolicyResponse applyAutoSnapshotPolicyWithOptions(const Models::ApplyAutoSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Applies an automatic snapshot policy to one or more disks.
       *
       * @description - Each disk supports multiple automatic snapshot policies, up to 10.
       * - If the target disk already has an automatic snapshot policy applied, when you invoke this operation, the specified policy is added without replacing the existing one.
       * > Cancel any unnecessary automatic snapshot policies to avoid unexpected fees.
       *
       * @param request ApplyAutoSnapshotPolicyRequest
       * @return ApplyAutoSnapshotPolicyResponse
       */
      Models::ApplyAutoSnapshotPolicyResponse applyAutoSnapshotPolicy(const Models::ApplyAutoSnapshotPolicyRequest &request);

      /**
       * @summary Assigns one or more IPv6 addresses to an Elastic Network Interface (ENI).
       *
       * @description ## Operation description
       * You can specify IPv6 addresses from the CIDR block of the vSwitch to which the Elastic Network Interface (ENI) belongs, or specify the number of IPv6 addresses for automatic creation. Take note of the following items:
       * - You must enable IPv6 for the vSwitch to which the Elastic Network Interface (ENI) belongs. For more information, see [Enable an IPv6 CIDR block for an existing vSwitch](https://help.aliyun.com/document_detail/98923.html).
       * - The Elastic Network Interface (ENI) must be in the active (Available) or InUse state.
       * - When you manage the primary network interface controller (NIC), the instance to which the network interface controller (NIC) is attached must be in the Running or Stopped state.
       * - The number of IPv6 addresses that can be allocated to a single network interface controller (NIC) depends on the instance type of the instance to which the network interface controller (NIC) is attached.
       *     - If the Elastic Network Interface (ENI) is in the active (Available) state, a maximum of 10 IPv6 addresses can be allocated.
       *     - If the Elastic Network Interface (ENI) is attached to an instance, the number of IPv6 addresses that can be allocated is limited by the instance type. For more information, see [instance family](https://help.aliyun.com/document_detail/25378.html).
       * - After you successfully invoke this operation, you can obtain the allocated IPv6 address information from the response.
       *
       * @param request AssignIpv6AddressesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AssignIpv6AddressesResponse
       */
      Models::AssignIpv6AddressesResponse assignIpv6AddressesWithOptions(const Models::AssignIpv6AddressesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Assigns one or more IPv6 addresses to an Elastic Network Interface (ENI).
       *
       * @description ## Operation description
       * You can specify IPv6 addresses from the CIDR block of the vSwitch to which the Elastic Network Interface (ENI) belongs, or specify the number of IPv6 addresses for automatic creation. Take note of the following items:
       * - You must enable IPv6 for the vSwitch to which the Elastic Network Interface (ENI) belongs. For more information, see [Enable an IPv6 CIDR block for an existing vSwitch](https://help.aliyun.com/document_detail/98923.html).
       * - The Elastic Network Interface (ENI) must be in the active (Available) or InUse state.
       * - When you manage the primary network interface controller (NIC), the instance to which the network interface controller (NIC) is attached must be in the Running or Stopped state.
       * - The number of IPv6 addresses that can be allocated to a single network interface controller (NIC) depends on the instance type of the instance to which the network interface controller (NIC) is attached.
       *     - If the Elastic Network Interface (ENI) is in the active (Available) state, a maximum of 10 IPv6 addresses can be allocated.
       *     - If the Elastic Network Interface (ENI) is attached to an instance, the number of IPv6 addresses that can be allocated is limited by the instance type. For more information, see [instance family](https://help.aliyun.com/document_detail/25378.html).
       * - After you successfully invoke this operation, you can obtain the allocated IPv6 address information from the response.
       *
       * @param request AssignIpv6AddressesRequest
       * @return AssignIpv6AddressesResponse
       */
      Models::AssignIpv6AddressesResponse assignIpv6Addresses(const Models::AssignIpv6AddressesRequest &request);

      /**
       * @summary Allocates one or more secondary private IP addresses to an Elastic Network Interface (ENI). You can specify available private IP addresses from the vSwitch to which the network interface controller (NIC) belongs, or automatically allocate private IP addresses by specifying the number of private IPs.
       *
       * @description ## Operation description
       * - This operation is supported only for Elastic Network Interfaces (ENIs) in the Available or InUse state.
       * - When you manage a primary network interface controller (NIC), the instance to which the network interface controller (NIC) is attached must be in the Running or Stopped state.
       * - When a network interface controller (NIC) is in the Available state, you can allocate up to 49 secondary private IP addresses to the network interface controller (NIC). After the network interface controller (NIC) is attached to an instance, the number of secondary private IP addresses (private IP addresses or private IPs) that can be allocated to the network interface controller (NIC) is limited by the instance type. For more information, see [Instance families](https://help.aliyun.com/document_detail/25378.html).
       * - After you successfully call this operation, you can obtain the information about the allocated secondary private IP addresses (private IP addresses or private IPs) from the response.
       *
       * @param request AssignPrivateIpAddressesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AssignPrivateIpAddressesResponse
       */
      Models::AssignPrivateIpAddressesResponse assignPrivateIpAddressesWithOptions(const Models::AssignPrivateIpAddressesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Allocates one or more secondary private IP addresses to an Elastic Network Interface (ENI). You can specify available private IP addresses from the vSwitch to which the network interface controller (NIC) belongs, or automatically allocate private IP addresses by specifying the number of private IPs.
       *
       * @description ## Operation description
       * - This operation is supported only for Elastic Network Interfaces (ENIs) in the Available or InUse state.
       * - When you manage a primary network interface controller (NIC), the instance to which the network interface controller (NIC) is attached must be in the Running or Stopped state.
       * - When a network interface controller (NIC) is in the Available state, you can allocate up to 49 secondary private IP addresses to the network interface controller (NIC). After the network interface controller (NIC) is attached to an instance, the number of secondary private IP addresses (private IP addresses or private IPs) that can be allocated to the network interface controller (NIC) is limited by the instance type. For more information, see [Instance families](https://help.aliyun.com/document_detail/25378.html).
       * - After you successfully call this operation, you can obtain the information about the allocated secondary private IP addresses (private IP addresses or private IPs) from the response.
       *
       * @param request AssignPrivateIpAddressesRequest
       * @return AssignPrivateIpAddressesResponse
       */
      Models::AssignPrivateIpAddressesResponse assignPrivateIpAddresses(const Models::AssignPrivateIpAddressesRequest &request);

      /**
       * @deprecated OpenAPI AssociateEipAddress is deprecated, please use Vpc::2016-04-28::AssociateEipAddress instead.
       *
       * @summary AssociateEipAddress
       *
       * @param request AssociateEipAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AssociateEipAddressResponse
       */
      Models::AssociateEipAddressResponse associateEipAddressWithOptions(const Models::AssociateEipAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI AssociateEipAddress is deprecated, please use Vpc::2016-04-28::AssociateEipAddress instead.
       *
       * @summary AssociateEipAddress
       *
       * @param request AssociateEipAddressRequest
       * @return AssociateEipAddressResponse
       */
      Models::AssociateEipAddressResponse associateEipAddress(const Models::AssociateEipAddressRequest &request);

      /**
       * @deprecated OpenAPI AssociateHaVip is deprecated, please use Vpc::2016-04-28::AssociateHaVip instead.
       *
       * @summary AssociateHaVip
       *
       * @param request AssociateHaVipRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AssociateHaVipResponse
       */
      Models::AssociateHaVipResponse associateHaVipWithOptions(const Models::AssociateHaVipRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI AssociateHaVip is deprecated, please use Vpc::2016-04-28::AssociateHaVip instead.
       *
       * @summary AssociateHaVip
       *
       * @param request AssociateHaVipRequest
       * @return AssociateHaVipResponse
       */
      Models::AssociateHaVipResponse associateHaVip(const Models::AssociateHaVipRequest &request);

      /**
       * @summary Invokes AttachClassicLinkVpc to connect a classic network type instance to a virtual private cloud (VPC) so that the instance can communicate with cloud resources in the VPC through private network peering.
       *
       * @description When you invoke this operation, take note of the following items:
       * -  Before you connect a classic network type instance, the instance must be in the **Running** or **Stopped** state. 
       * -  The destination VPC must have ClassicLink enabled. For more information, see [Enable ClassicLink feature](https://help.aliyun.com/document_detail/65413.html). 
       * -  The classic network type instance and the VPC must be in the same region.
       *
       * @param request AttachClassicLinkVpcRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AttachClassicLinkVpcResponse
       */
      Models::AttachClassicLinkVpcResponse attachClassicLinkVpcWithOptions(const Models::AttachClassicLinkVpcRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes AttachClassicLinkVpc to connect a classic network type instance to a virtual private cloud (VPC) so that the instance can communicate with cloud resources in the VPC through private network peering.
       *
       * @description When you invoke this operation, take note of the following items:
       * -  Before you connect a classic network type instance, the instance must be in the **Running** or **Stopped** state. 
       * -  The destination VPC must have ClassicLink enabled. For more information, see [Enable ClassicLink feature](https://help.aliyun.com/document_detail/65413.html). 
       * -  The classic network type instance and the VPC must be in the same region.
       *
       * @param request AttachClassicLinkVpcRequest
       * @return AttachClassicLinkVpcResponse
       */
      Models::AttachClassicLinkVpcResponse attachClassicLinkVpc(const Models::AttachClassicLinkVpcRequest &request);

      /**
       * @summary Attaches a data disk or a system disk to an ECS instance.
       *
       * @description When you call this operation, take note of the following items:
       * - The instance and the disk must reside in the same zone.
       * - The disk must be in the **Available** (`Available`) state. 
       * - When you attach a data disk:
       *     - The target ECS instance must be in the **Running** (`Running`) or **Stopped** (`Stopped`) state. 
       *     - If the disk was purchased separately, the billing method must be pay-as-you-go.
       *     - If a system disk detached from an ECS instance is attached as a data disk, its billing method is not restricted. 
       *     - Once an elastic ephemeral disk is detached, it can only be reattached to its original instance.
       * - When you attach a system disk:
       *     - The target ECS instance must be the source instance from which the system disk was detached.
       *     - The target ECS instance must be in the **Stopped** (`Stopped`) state. 
       *     - You must configure the instance logon credentials.
       *     - Elastic ephemeral disks cannot be attached as system disks.
       *     - For more information about attaching a system disk, see [Detach or attach a system disk](https://help.aliyun.com/document_detail/146752.html).
       * - When you query the information of an ECS instance, if the response contains `{"OperationLocks": {"LockReason" : "security"}}`, all operations on the instance are prohibited.
       * <props="china">
       * - Disks with the multi-attach attribute enabled can only be attached to instances that support the NVMe protocol. 
       *    For more information, see [enterprise SSDs support NVMe](https://help.aliyun.com/document_detail/256487.html) and [Use the multi-attach feature](https://help.aliyun.com/document_detail/262105.html).
       *
       * @param request AttachDiskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AttachDiskResponse
       */
      Models::AttachDiskResponse attachDiskWithOptions(const Models::AttachDiskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Attaches a data disk or a system disk to an ECS instance.
       *
       * @description When you call this operation, take note of the following items:
       * - The instance and the disk must reside in the same zone.
       * - The disk must be in the **Available** (`Available`) state. 
       * - When you attach a data disk:
       *     - The target ECS instance must be in the **Running** (`Running`) or **Stopped** (`Stopped`) state. 
       *     - If the disk was purchased separately, the billing method must be pay-as-you-go.
       *     - If a system disk detached from an ECS instance is attached as a data disk, its billing method is not restricted. 
       *     - Once an elastic ephemeral disk is detached, it can only be reattached to its original instance.
       * - When you attach a system disk:
       *     - The target ECS instance must be the source instance from which the system disk was detached.
       *     - The target ECS instance must be in the **Stopped** (`Stopped`) state. 
       *     - You must configure the instance logon credentials.
       *     - Elastic ephemeral disks cannot be attached as system disks.
       *     - For more information about attaching a system disk, see [Detach or attach a system disk](https://help.aliyun.com/document_detail/146752.html).
       * - When you query the information of an ECS instance, if the response contains `{"OperationLocks": {"LockReason" : "security"}}`, all operations on the instance are prohibited.
       * <props="china">
       * - Disks with the multi-attach attribute enabled can only be attached to instances that support the NVMe protocol. 
       *    For more information, see [enterprise SSDs support NVMe](https://help.aliyun.com/document_detail/256487.html) and [Use the multi-attach feature](https://help.aliyun.com/document_detail/262105.html).
       *
       * @param request AttachDiskRequest
       * @return AttachDiskResponse
       */
      Models::AttachDiskResponse attachDisk(const Models::AttachDiskRequest &request);

      /**
       * @summary Attaches an instance RAM role to one or more ECS instances.
       *
       * @description You can call [DescribeInstanceRamRole](https://help.aliyun.com/document_detail/2679686.html) to query the [instance RAM role](https://help.aliyun.com/document_detail/61175.html) attached to an instance.
       * > If the instance already has an instance RAM role attached, an error is returned indicating that you cannot attach a new role.
       *
       * @param request AttachInstanceRamRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AttachInstanceRamRoleResponse
       */
      Models::AttachInstanceRamRoleResponse attachInstanceRamRoleWithOptions(const Models::AttachInstanceRamRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Attaches an instance RAM role to one or more ECS instances.
       *
       * @description You can call [DescribeInstanceRamRole](https://help.aliyun.com/document_detail/2679686.html) to query the [instance RAM role](https://help.aliyun.com/document_detail/61175.html) attached to an instance.
       * > If the instance already has an instance RAM role attached, an error is returned indicating that you cannot attach a new role.
       *
       * @param request AttachInstanceRamRoleRequest
       * @return AttachInstanceRamRoleResponse
       */
      Models::AttachInstanceRamRoleResponse attachInstanceRamRole(const Models::AttachInstanceRamRoleRequest &request);

      /**
       * @summary Attaches an SSH key pair to one or more Linux instances.
       *
       * @description ## Operation description
       * When you call this operation, take note of the following items:
       * -  Windows instances do not support SSH key pairs. 
       * -  After you attach an SSH key pair, authentication by using a username and password is disabled. 
       * -  If an instance is in the **Running** state, restart the instance by calling [RebootInstance](https://help.aliyun.com/document_detail/25502.html) for the SSH key pair to take effect.  
       * -  If an instance is in the **Stopped** state, start the instance by calling [StartInstance](https://help.aliyun.com/document_detail/25500.html) for the SSH key pair to take effect.  
       * -  If an SSH key pair is already attached to an instance, the new SSH key pair automatically replaces the original one.
       * -  This is a batch operation that supports partial success. An HTTP 200 response indicates only that the request has been processed, not that all instances are successfully attached. Check the FailCount value and the Code and Success fields of each element in Results.Result[] to determine the result for each instance:
       *     -  Request-level errors: Errors such as invalid parameters, nonexistent key pair, or more than 50 instances are intercepted before batch execution. The error is returned at the top level of the response with a non-200 HTTP status code, and the entire batch request fails.
       *     -  Instance-level errors: Errors such as a Windows instance, an unsupported instance state, or an unsupported instance type affect only the corresponding instance. The error code is recorded in the corresponding Results.Result[] element, and the overall request still returns HTTP 200.
       *
       * @param request AttachKeyPairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AttachKeyPairResponse
       */
      Models::AttachKeyPairResponse attachKeyPairWithOptions(const Models::AttachKeyPairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Attaches an SSH key pair to one or more Linux instances.
       *
       * @description ## Operation description
       * When you call this operation, take note of the following items:
       * -  Windows instances do not support SSH key pairs. 
       * -  After you attach an SSH key pair, authentication by using a username and password is disabled. 
       * -  If an instance is in the **Running** state, restart the instance by calling [RebootInstance](https://help.aliyun.com/document_detail/25502.html) for the SSH key pair to take effect.  
       * -  If an instance is in the **Stopped** state, start the instance by calling [StartInstance](https://help.aliyun.com/document_detail/25500.html) for the SSH key pair to take effect.  
       * -  If an SSH key pair is already attached to an instance, the new SSH key pair automatically replaces the original one.
       * -  This is a batch operation that supports partial success. An HTTP 200 response indicates only that the request has been processed, not that all instances are successfully attached. Check the FailCount value and the Code and Success fields of each element in Results.Result[] to determine the result for each instance:
       *     -  Request-level errors: Errors such as invalid parameters, nonexistent key pair, or more than 50 instances are intercepted before batch execution. The error is returned at the top level of the response with a non-200 HTTP status code, and the entire batch request fails.
       *     -  Instance-level errors: Errors such as a Windows instance, an unsupported instance state, or an unsupported instance type affect only the corresponding instance. The error code is recorded in the corresponding Results.Result[] element, and the overall request still returns HTTP 200.
       *
       * @param request AttachKeyPairRequest
       * @return AttachKeyPairResponse
       */
      Models::AttachKeyPairResponse attachKeyPair(const Models::AttachKeyPairRequest &request);

      /**
       * @summary Invokes the AttachNetworkInterface operation and attaches an Elastic Network Interface (ENI) to a VPC-connected ECS instance by specifying parameters such as NetworkInterfaceId, InstanceId, and NetworkCardIndex.
       *
       * @description When you call this operation, note the following items:
       * - The Elastic Network Interface (ENI) must be in the **active** (`Available`) state. An Elastic Network Interface (ENI) can be attached to only one instance in the same zone and VPC at a time.
       * - The instance must be in the Running or Stopped state. Instances of certain instance types must be in the Stopped state when you attach an Elastic Network Interface (ENI). For more information, see the "ECS instance types that require the instance to be stopped" section in [Attach an Elastic Network Interface (ENI)](https://help.aliyun.com/document_detail/58503.html).
       *     > If the instance was last started before April 1, 2018 (including but not limited to starting a newly purchased instance, restarting, or rebooting), you must invoke the RebootInstance operation to restart the instance that has been kept in the Running state. Otherwise, the Elastic Network Interface (ENI) cannot be attached.
       * - You can attach multiple Elastic Network Interfaces (ENIs) to an instance at the same time. For more information, see [Elastic Network Interface (ENI) overview](https://help.aliyun.com/document_detail/58496.html).
       *   
       * - The vSwitch to which the Elastic Network Interface (ENI) belongs must be in the same zone and VPC as the vSwitch to which the instance belongs.
       * - This operation is asynchronous. After you invoke the operation successfully, you can query the Elastic Network Interface (ENI) status or listen for network interface controller (NIC) operation events to obtain the operation result. The Elastic Network Interface (ENI) state machine is shown in the following figure:
       * ![](https://static-aliyun-doc.oss-cn-hangzhou.aliyuncs.com/file-manage-files/zh-CN/20221124/esgu/AttachNetworkInterface.jpg)
       *     - Attaching indicates that the system sends the request to attach the Elastic Network Interface (ENI) successfully and the Elastic Network Interface (ENI) is being attached to the ECS instance.
       *     - InUse indicates that the Elastic Network Interface (ENI) is attached to the ECS instance.
       *     - Available indicates that the Elastic Network Interface (ENI) failed to be attached to the ECS instance.
       * **For details about invoke examples, see** [Attach an Elastic Network Interface (ENI)](https://help.aliyun.com/document_detail/471550.html).
       *
       * @param request AttachNetworkInterfaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AttachNetworkInterfaceResponse
       */
      Models::AttachNetworkInterfaceResponse attachNetworkInterfaceWithOptions(const Models::AttachNetworkInterfaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes the AttachNetworkInterface operation and attaches an Elastic Network Interface (ENI) to a VPC-connected ECS instance by specifying parameters such as NetworkInterfaceId, InstanceId, and NetworkCardIndex.
       *
       * @description When you call this operation, note the following items:
       * - The Elastic Network Interface (ENI) must be in the **active** (`Available`) state. An Elastic Network Interface (ENI) can be attached to only one instance in the same zone and VPC at a time.
       * - The instance must be in the Running or Stopped state. Instances of certain instance types must be in the Stopped state when you attach an Elastic Network Interface (ENI). For more information, see the "ECS instance types that require the instance to be stopped" section in [Attach an Elastic Network Interface (ENI)](https://help.aliyun.com/document_detail/58503.html).
       *     > If the instance was last started before April 1, 2018 (including but not limited to starting a newly purchased instance, restarting, or rebooting), you must invoke the RebootInstance operation to restart the instance that has been kept in the Running state. Otherwise, the Elastic Network Interface (ENI) cannot be attached.
       * - You can attach multiple Elastic Network Interfaces (ENIs) to an instance at the same time. For more information, see [Elastic Network Interface (ENI) overview](https://help.aliyun.com/document_detail/58496.html).
       *   
       * - The vSwitch to which the Elastic Network Interface (ENI) belongs must be in the same zone and VPC as the vSwitch to which the instance belongs.
       * - This operation is asynchronous. After you invoke the operation successfully, you can query the Elastic Network Interface (ENI) status or listen for network interface controller (NIC) operation events to obtain the operation result. The Elastic Network Interface (ENI) state machine is shown in the following figure:
       * ![](https://static-aliyun-doc.oss-cn-hangzhou.aliyuncs.com/file-manage-files/zh-CN/20221124/esgu/AttachNetworkInterface.jpg)
       *     - Attaching indicates that the system sends the request to attach the Elastic Network Interface (ENI) successfully and the Elastic Network Interface (ENI) is being attached to the ECS instance.
       *     - InUse indicates that the Elastic Network Interface (ENI) is attached to the ECS instance.
       *     - Available indicates that the Elastic Network Interface (ENI) failed to be attached to the ECS instance.
       * **For details about invoke examples, see** [Attach an Elastic Network Interface (ENI)](https://help.aliyun.com/document_detail/471550.html).
       *
       * @param request AttachNetworkInterfaceRequest
       * @return AttachNetworkInterfaceResponse
       */
      Models::AttachNetworkInterfaceResponse attachNetworkInterface(const Models::AttachNetworkInterfaceRequest &request);

      /**
       * @summary Adds one or more inbound rules to a security group. You can use this operation to specify inbound access permissions for a security group, allowing or denying inbound traffic from other devices to instances within the security group for fine-grained network access control.
       *
       * @description ### Before you begin
       * - **Quota limit:** The total number of security group rules (including inbound rules and outbound rules) in all security groups associated with a single Elastic Network Interface (ENI) cannot exceed 1,000. For more information, see [Security group limits](~~25412#SecurityGroupQuota1~~).  
       * - **Priority settings:** The priority of an inbound security group rule ranges from 1 to 100. A smaller value indicates a higher priority. For security group rules with the same priority, the rule that denies access (drop) takes precedence.
       * ### Precautions
       * If the specified security group rule already exists, the call succeeds but no new rule is added.
       * ### Rule definition
       * Required parameters for defining an inbound security group rule:
       * - Source settings: Specify one of the following parameters: SourceCidrIp (IPv4 address), Ipv6SourceCidrIp (IPv6 address), SourcePrefixListId (prefix list ID), or SourceGroupId (source security group).
       * - Destination port range: PortRange.
       * - Protocol type: IpProtocol.
       * - Access policy: Policy.
       * > Advanced security groups do not support authorization for access from other security groups. A basic security group supports authorization for up to 20 security groups.
       * ### Request examples
       * Assume that you want to add several inbound rules with different sources to a specified security group in the China (Hangzhou) region:
       *   - Add access permissions for a specified IP address range.
       *     ```
       *     "RegionId":"cn-hangzhou", // Set the region ID.
       *     "SecurityGroupId":"sg-bp67acfmxazb4p****", // Set the security group ID.
       *     "Permissions":[
       *          {
       *            "SourceCidrIp":"10.0.0.0/8", // Set the source IPv4 address.
       *            "PortRange":"22/22", // Set the port range.
       *            "IpProtocol":"TCP", // Set the protocol type.
       *            "Policy":"Accept" // Set the access policy.
       *          }
       *     ]
       *     ```
       *   - Add access permissions for another security group and a prefix list.
       *     ```
       *     "RegionId":"cn-hangzhou",
       *     "SecurityGroupId":"sg-bp67acfmxazb4p****",
       *     "Permissions":[
       *          {
       *            "SourceGroupId":"sg-bp17vs63txqxbd****", // Set the source security group ID.
       *            "PortRange":"22/22",
       *            "IpProtocol":"TCP",
       *            "Policy":"Drop"
       *          },{
       *            "SourcePrefixListId":"pl-x1j1k5ykzqlixdcy****", // Set the source prefix list ID.
       *            "PortRange":"22/22",
       *            "IpProtocol":"TCP",
       *            "Policy":"Drop"
       *          }
       *     ]
       *     ```
       *
       * @param request AuthorizeSecurityGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AuthorizeSecurityGroupResponse
       */
      Models::AuthorizeSecurityGroupResponse authorizeSecurityGroupWithOptions(const Models::AuthorizeSecurityGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds one or more inbound rules to a security group. You can use this operation to specify inbound access permissions for a security group, allowing or denying inbound traffic from other devices to instances within the security group for fine-grained network access control.
       *
       * @description ### Before you begin
       * - **Quota limit:** The total number of security group rules (including inbound rules and outbound rules) in all security groups associated with a single Elastic Network Interface (ENI) cannot exceed 1,000. For more information, see [Security group limits](~~25412#SecurityGroupQuota1~~).  
       * - **Priority settings:** The priority of an inbound security group rule ranges from 1 to 100. A smaller value indicates a higher priority. For security group rules with the same priority, the rule that denies access (drop) takes precedence.
       * ### Precautions
       * If the specified security group rule already exists, the call succeeds but no new rule is added.
       * ### Rule definition
       * Required parameters for defining an inbound security group rule:
       * - Source settings: Specify one of the following parameters: SourceCidrIp (IPv4 address), Ipv6SourceCidrIp (IPv6 address), SourcePrefixListId (prefix list ID), or SourceGroupId (source security group).
       * - Destination port range: PortRange.
       * - Protocol type: IpProtocol.
       * - Access policy: Policy.
       * > Advanced security groups do not support authorization for access from other security groups. A basic security group supports authorization for up to 20 security groups.
       * ### Request examples
       * Assume that you want to add several inbound rules with different sources to a specified security group in the China (Hangzhou) region:
       *   - Add access permissions for a specified IP address range.
       *     ```
       *     "RegionId":"cn-hangzhou", // Set the region ID.
       *     "SecurityGroupId":"sg-bp67acfmxazb4p****", // Set the security group ID.
       *     "Permissions":[
       *          {
       *            "SourceCidrIp":"10.0.0.0/8", // Set the source IPv4 address.
       *            "PortRange":"22/22", // Set the port range.
       *            "IpProtocol":"TCP", // Set the protocol type.
       *            "Policy":"Accept" // Set the access policy.
       *          }
       *     ]
       *     ```
       *   - Add access permissions for another security group and a prefix list.
       *     ```
       *     "RegionId":"cn-hangzhou",
       *     "SecurityGroupId":"sg-bp67acfmxazb4p****",
       *     "Permissions":[
       *          {
       *            "SourceGroupId":"sg-bp17vs63txqxbd****", // Set the source security group ID.
       *            "PortRange":"22/22",
       *            "IpProtocol":"TCP",
       *            "Policy":"Drop"
       *          },{
       *            "SourcePrefixListId":"pl-x1j1k5ykzqlixdcy****", // Set the source prefix list ID.
       *            "PortRange":"22/22",
       *            "IpProtocol":"TCP",
       *            "Policy":"Drop"
       *          }
       *     ]
       *     ```
       *
       * @param request AuthorizeSecurityGroupRequest
       * @return AuthorizeSecurityGroupResponse
       */
      Models::AuthorizeSecurityGroupResponse authorizeSecurityGroup(const Models::AuthorizeSecurityGroupRequest &request);

      /**
       * @summary Adds one or more outbound rules to a security group. You can use this operation to specify outbound access permissions for a security group to allow or deny instances in the security group from sending outbound traffic to other devices. This enables fine-grained control over network access.
       *
       * @description ### Before you begin
       * - **Quota limits:** The total number of rules (including inbound rules and outbound rules) in all security groups associated with a single Elastic Network Interface (ENI) cannot exceed 1,000. For more information about specific limits, see [Security group limits](~~25412#SecurityGroupQuota1~~).  
       * - **Priority settings:** The priority of an outbound security group rule ranges from 1 to 100. A smaller value indicates a higher priority. For security group rules with the same priority, rules that deny access (drop) take precedence.
       * ### Precautions
       * If the specified security group rule already exists, the call succeeds but no new rule is added.
       * ### Rule definition
       * Parameters required to define an outbound rule:
       * - Destination settings: Select one of DestCidrIp (IPv4 address), Ipv6DestCidrIp (IPv6 address), DestPrefixListId (prefix list ID), or DestGroupId (destination security group).
       * - Destination port range: PortRange.
       * - Protocol type: IpProtocol.
       * - Access policy: Policy.
       * > Advanced security groups do not support authorization for other security groups. Basic security groups support authorization for a maximum of 20 security groups.
       * ### Sample requests
       * Assume that you want to add several outbound rules with different destinations to a specified security group in the China (Hangzhou) region:
       *   - Add access permissions for a specified IP address range.
       *     ```
       *     "RegionId":"cn-hangzhou",  // Set the region ID.
       *     "SecurityGroupId":"sg-bp17vs63txqxbds9***", // Set the security group ID.
       *     "Permissions":[
       *          {
       *            "DestCidrIp":"10.0.0.0/8", // Set the destination IPv4 address.
       *            "PortRange":"-1/-1", // Set the port range.
       *            "IpProtocol":"ICMP", // Set the protocol type.
       *            "Policy":"Accept" // Set the access policy.
       *          }
       *     ]
       *     ```
       *   - Add access permissions for another security group and a prefix list.
       *     ```
       *     "RegionId":"cn-hangzhou",
       *     "SecurityGroupId":"sg-bp17vs63txqxbds9***",
       *     "Permissions":[
       *          {
       *            "DestGroupId":"sg-bp67acfmxazb4pi***", // Set the destination security group ID.
       *            "PortRange":"22/22",
       *            "IpProtocol":"TCP",
       *            "Policy":"Drop"
       *          },{
       *            "DestPrefixListId":"pl-x1j1k5ykzqlixdcy****", // Set the destination prefix list ID.
       *            "PortRange":"22/22",
       *            "IpProtocol":"TCP",
       *            "Policy":"Drop"
       *          }
       *     ]
       *     ```
       *
       * @param request AuthorizeSecurityGroupEgressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AuthorizeSecurityGroupEgressResponse
       */
      Models::AuthorizeSecurityGroupEgressResponse authorizeSecurityGroupEgressWithOptions(const Models::AuthorizeSecurityGroupEgressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds one or more outbound rules to a security group. You can use this operation to specify outbound access permissions for a security group to allow or deny instances in the security group from sending outbound traffic to other devices. This enables fine-grained control over network access.
       *
       * @description ### Before you begin
       * - **Quota limits:** The total number of rules (including inbound rules and outbound rules) in all security groups associated with a single Elastic Network Interface (ENI) cannot exceed 1,000. For more information about specific limits, see [Security group limits](~~25412#SecurityGroupQuota1~~).  
       * - **Priority settings:** The priority of an outbound security group rule ranges from 1 to 100. A smaller value indicates a higher priority. For security group rules with the same priority, rules that deny access (drop) take precedence.
       * ### Precautions
       * If the specified security group rule already exists, the call succeeds but no new rule is added.
       * ### Rule definition
       * Parameters required to define an outbound rule:
       * - Destination settings: Select one of DestCidrIp (IPv4 address), Ipv6DestCidrIp (IPv6 address), DestPrefixListId (prefix list ID), or DestGroupId (destination security group).
       * - Destination port range: PortRange.
       * - Protocol type: IpProtocol.
       * - Access policy: Policy.
       * > Advanced security groups do not support authorization for other security groups. Basic security groups support authorization for a maximum of 20 security groups.
       * ### Sample requests
       * Assume that you want to add several outbound rules with different destinations to a specified security group in the China (Hangzhou) region:
       *   - Add access permissions for a specified IP address range.
       *     ```
       *     "RegionId":"cn-hangzhou",  // Set the region ID.
       *     "SecurityGroupId":"sg-bp17vs63txqxbds9***", // Set the security group ID.
       *     "Permissions":[
       *          {
       *            "DestCidrIp":"10.0.0.0/8", // Set the destination IPv4 address.
       *            "PortRange":"-1/-1", // Set the port range.
       *            "IpProtocol":"ICMP", // Set the protocol type.
       *            "Policy":"Accept" // Set the access policy.
       *          }
       *     ]
       *     ```
       *   - Add access permissions for another security group and a prefix list.
       *     ```
       *     "RegionId":"cn-hangzhou",
       *     "SecurityGroupId":"sg-bp17vs63txqxbds9***",
       *     "Permissions":[
       *          {
       *            "DestGroupId":"sg-bp67acfmxazb4pi***", // Set the destination security group ID.
       *            "PortRange":"22/22",
       *            "IpProtocol":"TCP",
       *            "Policy":"Drop"
       *          },{
       *            "DestPrefixListId":"pl-x1j1k5ykzqlixdcy****", // Set the destination prefix list ID.
       *            "PortRange":"22/22",
       *            "IpProtocol":"TCP",
       *            "Policy":"Drop"
       *          }
       *     ]
       *     ```
       *
       * @param request AuthorizeSecurityGroupEgressRequest
       * @return AuthorizeSecurityGroupEgressResponse
       */
      Models::AuthorizeSecurityGroupEgressResponse authorizeSecurityGroupEgress(const Models::AuthorizeSecurityGroupEgressRequest &request);

      /**
       * @summary Cancels the automatic snapshot policy for one or more cloud disks.
       *
       * @param request CancelAutoSnapshotPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelAutoSnapshotPolicyResponse
       */
      Models::CancelAutoSnapshotPolicyResponse cancelAutoSnapshotPolicyWithOptions(const Models::CancelAutoSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels the automatic snapshot policy for one or more cloud disks.
       *
       * @param request CancelAutoSnapshotPolicyRequest
       * @return CancelAutoSnapshotPolicyResponse
       */
      Models::CancelAutoSnapshotPolicyResponse cancelAutoSnapshotPolicy(const Models::CancelAutoSnapshotPolicyRequest &request);

      /**
       * @summary Cancels an ongoing image copy task.
       *
       * @description When you call this operation, take note of the following items:
       * - After the image copy task is canceled, the new image in the destination region is automatically deleted, and the source image remains unchanged.
       * - If the image copy task is already completed, the operation fails and an error message is returned.
       *
       * @param request CancelCopyImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelCopyImageResponse
       */
      Models::CancelCopyImageResponse cancelCopyImageWithOptions(const Models::CancelCopyImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels an ongoing image copy task.
       *
       * @description When you call this operation, take note of the following items:
       * - After the image copy task is canceled, the new image in the destination region is automatically deleted, and the source image remains unchanged.
       * - If the image copy task is already completed, the operation fails and an error message is returned.
       *
       * @param request CancelCopyImageRequest
       * @return CancelCopyImageResponse
       */
      Models::CancelCopyImageResponse cancelCopyImage(const Models::CancelCopyImageRequest &request);

      /**
       * @summary Cancels an image build task.
       *
       * @description Before calling this operation, ensure that the image build task to be canceled is in the PREPARING, REPAIRING, or BUILDING state.
       *
       * @param request CancelImagePipelineExecutionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelImagePipelineExecutionResponse
       */
      Models::CancelImagePipelineExecutionResponse cancelImagePipelineExecutionWithOptions(const Models::CancelImagePipelineExecutionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels an image build task.
       *
       * @description Before calling this operation, ensure that the image build task to be canceled is in the PREPARING, REPAIRING, or BUILDING state.
       *
       * @param request CancelImagePipelineExecutionRequest
       * @return CancelImagePipelineExecutionResponse
       */
      Models::CancelImagePipelineExecutionResponse cancelImagePipelineExecution(const Models::CancelImagePipelineExecutionRequest &request);

      /**
       * @deprecated OpenAPI CancelPhysicalConnection is deprecated, please use Vpc::2016-04-28::CancelPhysicalConnection instead.
       *
       * @summary CancelPhysicalConnection
       *
       * @param request CancelPhysicalConnectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelPhysicalConnectionResponse
       */
      Models::CancelPhysicalConnectionResponse cancelPhysicalConnectionWithOptions(const Models::CancelPhysicalConnectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CancelPhysicalConnection is deprecated, please use Vpc::2016-04-28::CancelPhysicalConnection instead.
       *
       * @summary CancelPhysicalConnection
       *
       * @param request CancelPhysicalConnectionRequest
       * @return CancelPhysicalConnectionResponse
       */
      Models::CancelPhysicalConnectionResponse cancelPhysicalConnection(const Models::CancelPhysicalConnectionRequest &request);

      /**
       * @summary Cancels one or more simulated system events that are in the Scheduled or Executing state. After a system event is canceled, the simulated event enters the Canceled state.
       *
       * @param request CancelSimulatedSystemEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelSimulatedSystemEventsResponse
       */
      Models::CancelSimulatedSystemEventsResponse cancelSimulatedSystemEventsWithOptions(const Models::CancelSimulatedSystemEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels one or more simulated system events that are in the Scheduled or Executing state. After a system event is canceled, the simulated event enters the Canceled state.
       *
       * @param request CancelSimulatedSystemEventsRequest
       * @return CancelSimulatedSystemEventsResponse
       */
      Models::CancelSimulatedSystemEventsResponse cancelSimulatedSystemEvents(const Models::CancelSimulatedSystemEventsRequest &request);

      /**
       * @summary Cancels a running task. You can cancel running image import tasks (ImportImage) and image export tasks (ExportImage).
       *
       * @param request CancelTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelTaskResponse
       */
      Models::CancelTaskResponse cancelTaskWithOptions(const Models::CancelTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels a running task. You can cancel running image import tasks (ImportImage) and image export tasks (ExportImage).
       *
       * @param request CancelTaskRequest
       * @return CancelTaskResponse
       */
      Models::CancelTaskResponse cancelTask(const Models::CancelTaskRequest &request);

      /**
       * @summary Clones a cloud disk to quickly create a new cloud disk with the same data as the source disk in the same zone. The cloned disk supports custom capacity, disk type, and encryption attributes. After being attached to an instance, the cloned disk enables rapid replication of business data or horizontal scaling of services.
       *
       * @description > The cloud disk cloning feature itself is free of charge, but the new cloud disk generated by cloning is billed according to the block storage billing rules. The billable items of a cloud disk vary by type and include disk capacity fees, provisioned performance fees, and performance burst fees. Except for performance burst fees, which are billed after a burst occurs, all other fees are billed immediately after the disk is created, regardless of whether it is attached to an instance.
       * ### Usage
       * - This operation is asynchronous. After the call succeeds, use the TaskGroupId parameter and call the DescribeTasks operation to query the execution result.
       * ### Features and attributes
       * - Cloning only supports creating a `new cloud disk` directly from the full range of ESSD disks (cloud_essd, cloud_auto, cloud_essd_entry, and cloud_regional_disk_auto). The cloned `new cloud disk` only supports the full range of ESSD disk types.
       *   - Non-zone-redundant cloud disks can only be cloned to non-zone-redundant types, and zone-redundant cloud disks can only be cloned to zone-redundant cloud disks.
       *   - Local disks and elastic ephemeral disks cannot be cloned, nor can they be used as source disks for cloning.
       * - You can specify the type and performance level of the `new cloud disk` during cloning.
       * - You can specify the capacity of the `new cloud disk` during cloning, but the capacity of the new cloud disk must be greater than or equal to that of the `source cloud disk`.
       * - You can configure provisioned performance and performance burst for the `new cloud disk` during cloning, provided that the target disk type supports these features.
       * - You can enable encryption and change the encryption key for the `new cloud disk` during cloning. If the `source cloud disk` is encrypted, you cannot clone it into an unencrypted cloud disk, but you can change the encryption key.
       * - You can use a subscription cloud disk as the `source cloud disk` for cloning. Even if the subscription cloud disk has expired, it can still be used as the `source cloud disk`.
       * - The cloned `new cloud disk` does not support re-initialization.
       * - Cloning does not support storage sets or dedicated storage clusters. However, disks in these sets or clusters can be used as the `source cloud disk`, and the cloned disk will not belong to the storage set or dedicated storage cluster.
       * - Status limits for the `source cloud disk`:
       *   - The `source cloud disk` is in the In Use state, and the corresponding instance status is Running or Stopped.
       *   - The `source cloud disk` is in the Available state, and the disk has been attached before.
       *   - Disks undergoing Upgrade/Downgrade cannot be used as the `source cloud disk`.
       *   - Disks undergoing scale-out cannot be used as the `source cloud disk`.
       * - Cloud disk cloning is not supported in instance hibernation scenarios. That is, if a disk is attached to a hibernated instance, it cannot be used as the `source cloud disk`.
       *
       * @param request CloneDisksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CloneDisksResponse
       */
      Models::CloneDisksResponse cloneDisksWithOptions(const Models::CloneDisksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Clones a cloud disk to quickly create a new cloud disk with the same data as the source disk in the same zone. The cloned disk supports custom capacity, disk type, and encryption attributes. After being attached to an instance, the cloned disk enables rapid replication of business data or horizontal scaling of services.
       *
       * @description > The cloud disk cloning feature itself is free of charge, but the new cloud disk generated by cloning is billed according to the block storage billing rules. The billable items of a cloud disk vary by type and include disk capacity fees, provisioned performance fees, and performance burst fees. Except for performance burst fees, which are billed after a burst occurs, all other fees are billed immediately after the disk is created, regardless of whether it is attached to an instance.
       * ### Usage
       * - This operation is asynchronous. After the call succeeds, use the TaskGroupId parameter and call the DescribeTasks operation to query the execution result.
       * ### Features and attributes
       * - Cloning only supports creating a `new cloud disk` directly from the full range of ESSD disks (cloud_essd, cloud_auto, cloud_essd_entry, and cloud_regional_disk_auto). The cloned `new cloud disk` only supports the full range of ESSD disk types.
       *   - Non-zone-redundant cloud disks can only be cloned to non-zone-redundant types, and zone-redundant cloud disks can only be cloned to zone-redundant cloud disks.
       *   - Local disks and elastic ephemeral disks cannot be cloned, nor can they be used as source disks for cloning.
       * - You can specify the type and performance level of the `new cloud disk` during cloning.
       * - You can specify the capacity of the `new cloud disk` during cloning, but the capacity of the new cloud disk must be greater than or equal to that of the `source cloud disk`.
       * - You can configure provisioned performance and performance burst for the `new cloud disk` during cloning, provided that the target disk type supports these features.
       * - You can enable encryption and change the encryption key for the `new cloud disk` during cloning. If the `source cloud disk` is encrypted, you cannot clone it into an unencrypted cloud disk, but you can change the encryption key.
       * - You can use a subscription cloud disk as the `source cloud disk` for cloning. Even if the subscription cloud disk has expired, it can still be used as the `source cloud disk`.
       * - The cloned `new cloud disk` does not support re-initialization.
       * - Cloning does not support storage sets or dedicated storage clusters. However, disks in these sets or clusters can be used as the `source cloud disk`, and the cloned disk will not belong to the storage set or dedicated storage cluster.
       * - Status limits for the `source cloud disk`:
       *   - The `source cloud disk` is in the In Use state, and the corresponding instance status is Running or Stopped.
       *   - The `source cloud disk` is in the Available state, and the disk has been attached before.
       *   - Disks undergoing Upgrade/Downgrade cannot be used as the `source cloud disk`.
       *   - Disks undergoing scale-out cannot be used as the `source cloud disk`.
       * - Cloud disk cloning is not supported in instance hibernation scenarios. That is, if a disk is attached to a hibernated instance, it cannot be used as the `source cloud disk`.
       *
       * @param request CloneDisksRequest
       * @return CloneDisksResponse
       */
      Models::CloneDisksResponse cloneDisks(const Models::CloneDisksRequest &request);

      /**
       * @deprecated OpenAPI ConnectRouterInterface is deprecated, please use Vpc::2016-04-28::ConnectRouterInterface instead.
       *
       * @summary ConnectRouterInterface
       *
       * @param request ConnectRouterInterfaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConnectRouterInterfaceResponse
       */
      Models::ConnectRouterInterfaceResponse connectRouterInterfaceWithOptions(const Models::ConnectRouterInterfaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ConnectRouterInterface is deprecated, please use Vpc::2016-04-28::ConnectRouterInterface instead.
       *
       * @summary ConnectRouterInterface
       *
       * @param request ConnectRouterInterfaceRequest
       * @return ConnectRouterInterfaceResponse
       */
      Models::ConnectRouterInterfaceResponse connectRouterInterface(const Models::ConnectRouterInterfaceRequest &request);

      /**
       * @summary Converts the public IP address (PublicIP) of a VPC-type ECS instance to an Elastic IP Address (EIP).
       *
       * @description ## Operation description
       * After a public IP address is converted to an EIP, the EIP is billed separately. Make sure that you fully understand the [billable methods of EIPs](https://help.aliyun.com/document_detail/122035.html).
       * When you invoke this operation, the ECS instance must meet the following conditions:
       * - The instance is in the **Stopped** (`Stopped`) or **Running** (`Running`) state.
       * - No EIP is attached to the instance.
       * - The instance has no pending configuration change nodes.
       * - The public bandwidth cannot be 0 Mbit/s.
       * - For subscription instances, the billing method for public bandwidth must be `pay-by-traffic`. Public IP addresses with the `pay-by-bandwidth` billing method cannot be converted to EIPs. Pay-as-you-go instances are not subject to this restriction. For more information, refer to [Transform the billing method for public bandwidth](https://help.aliyun.com/document_detail/178883.html).
       * - The VPC-type subscription ECS instance does not expire within 24 hours.
       *
       * @param request ConvertNatPublicIpToEipRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConvertNatPublicIpToEipResponse
       */
      Models::ConvertNatPublicIpToEipResponse convertNatPublicIpToEipWithOptions(const Models::ConvertNatPublicIpToEipRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Converts the public IP address (PublicIP) of a VPC-type ECS instance to an Elastic IP Address (EIP).
       *
       * @description ## Operation description
       * After a public IP address is converted to an EIP, the EIP is billed separately. Make sure that you fully understand the [billable methods of EIPs](https://help.aliyun.com/document_detail/122035.html).
       * When you invoke this operation, the ECS instance must meet the following conditions:
       * - The instance is in the **Stopped** (`Stopped`) or **Running** (`Running`) state.
       * - No EIP is attached to the instance.
       * - The instance has no pending configuration change nodes.
       * - The public bandwidth cannot be 0 Mbit/s.
       * - For subscription instances, the billing method for public bandwidth must be `pay-by-traffic`. Public IP addresses with the `pay-by-bandwidth` billing method cannot be converted to EIPs. Pay-as-you-go instances are not subject to this restriction. For more information, refer to [Transform the billing method for public bandwidth](https://help.aliyun.com/document_detail/178883.html).
       * - The VPC-type subscription ECS instance does not expire within 24 hours.
       *
       * @param request ConvertNatPublicIpToEipRequest
       * @return ConvertNatPublicIpToEipResponse
       */
      Models::ConvertNatPublicIpToEipResponse convertNatPublicIpToEip(const Models::ConvertNatPublicIpToEipRequest &request);

      /**
       * @summary Copies a custom image from one region to another. Copying images enables cross-region deployment and replication of ECS instances.
       *
       * @description ## Operation description
       * You can use the copied image to create an ECS instance by calling the RunInstances operation, or replace the system disk of an instance by calling the ReplaceSystemDisk operation in the destination region. 
       * When you call this operation, take note of the following items:
       * - The custom image must be in the Available state.  
       * - If the image is a custom image within your account, you can copy it across regions. If the image is shared by another account, you can only copy it within the same region. 
       * - During the image copy process, you cannot directly delete the image that is being copied by calling the [DeleteImage](https://help.aliyun.com/document_detail/25537.html) operation. However, you can delete the image by canceling the copy task by calling the [CancelCopyImage](https://help.aliyun.com/document_detail/25539.html) operation.  
       * - A maximum of five image copy tasks can run concurrently in the same region. Other tasks must wait in queue until one of the running tasks is completed.
       * - You can use the `ResourceGroupId` parameter to specify the resource group to which the copied image belongs. If you do not specify the `ResourceGroupId` parameter, the copied image belongs to the default resource group.
       *
       * @param request CopyImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CopyImageResponse
       */
      Models::CopyImageResponse copyImageWithOptions(const Models::CopyImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Copies a custom image from one region to another. Copying images enables cross-region deployment and replication of ECS instances.
       *
       * @description ## Operation description
       * You can use the copied image to create an ECS instance by calling the RunInstances operation, or replace the system disk of an instance by calling the ReplaceSystemDisk operation in the destination region. 
       * When you call this operation, take note of the following items:
       * - The custom image must be in the Available state.  
       * - If the image is a custom image within your account, you can copy it across regions. If the image is shared by another account, you can only copy it within the same region. 
       * - During the image copy process, you cannot directly delete the image that is being copied by calling the [DeleteImage](https://help.aliyun.com/document_detail/25537.html) operation. However, you can delete the image by canceling the copy task by calling the [CancelCopyImage](https://help.aliyun.com/document_detail/25539.html) operation.  
       * - A maximum of five image copy tasks can run concurrently in the same region. Other tasks must wait in queue until one of the running tasks is completed.
       * - You can use the `ResourceGroupId` parameter to specify the resource group to which the copied image belongs. If you do not specify the `ResourceGroupId` parameter, the copied image belongs to the default resource group.
       *
       * @param request CopyImageRequest
       * @return CopyImageResponse
       */
      Models::CopyImageResponse copyImage(const Models::CopyImageRequest &request);

      /**
       * @summary Copies a standard snapshot or an encrypted snapshot from one region to another.
       *
       * @description When you call this operation, note the following items:
       * - You cannot use the new snapshot to roll back the cloud disk from which the source snapshot was created.
       * - You cannot copy local snapshots.
       *
       * @param request CopySnapshotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CopySnapshotResponse
       */
      Models::CopySnapshotResponse copySnapshotWithOptions(const Models::CopySnapshotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Copies a standard snapshot or an encrypted snapshot from one region to another.
       *
       * @description When you call this operation, note the following items:
       * - You cannot use the new snapshot to roll back the cloud disk from which the source snapshot was created.
       * - You cannot copy local snapshots.
       *
       * @param request CopySnapshotRequest
       * @return CopySnapshotResponse
       */
      Models::CopySnapshotResponse copySnapshot(const Models::CopySnapshotRequest &request);

      /**
       * @summary Creates an activation code (dynamic code) that is used to register a non-Alibaba Cloud server (non-Elastic Compute Service instance) as an Alibaba Cloud managed instance.
       *
       * @description ## Operation description
       * After you register a non-Alibaba Cloud server (non-Elastic Compute Service instance) as an Alibaba Cloud managed instance by using an activation code (dynamic code), you can use various online services provided by Alibaba Cloud on the managed instance, such as Cloud Assistant, CloudOps Orchestration Service (operations management), and Apsara Devops.
       * The operating system of the non-Alibaba Cloud server must meet the following version requirements, and the server must have access to the Internet before it can be registered as an Alibaba Cloud managed instance.
       * - Alibaba Cloud Linux 2/3 and later
       * - CentOS 6/7/8 and later
       * - Debian 8/9/10 and later
       * - Ubuntu 12/14/16/18 and later
       * - CoreOS
       * - OpenSUSE
       * - Red Hat 5/6/7 and later
       * - SUSE Linux Enterprise Server 11/12/15 and later
       * - Windows Server 2012/2016/2019 and later
       * In a single Alibaba Cloud region, you can have up to 10 activation codes for managed instances. Each activation code can be used to activate up to 10 instances, and the maximum validity period of a single activation code is 4 hours.
       * > On the **Cloud Assistant** page in the ECS console, click the **Managed Instances** tab and then click **Register New Instance** to obtain the activation code usage data.
       *
       * @param request CreateActivationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateActivationResponse
       */
      Models::CreateActivationResponse createActivationWithOptions(const Models::CreateActivationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an activation code (dynamic code) that is used to register a non-Alibaba Cloud server (non-Elastic Compute Service instance) as an Alibaba Cloud managed instance.
       *
       * @description ## Operation description
       * After you register a non-Alibaba Cloud server (non-Elastic Compute Service instance) as an Alibaba Cloud managed instance by using an activation code (dynamic code), you can use various online services provided by Alibaba Cloud on the managed instance, such as Cloud Assistant, CloudOps Orchestration Service (operations management), and Apsara Devops.
       * The operating system of the non-Alibaba Cloud server must meet the following version requirements, and the server must have access to the Internet before it can be registered as an Alibaba Cloud managed instance.
       * - Alibaba Cloud Linux 2/3 and later
       * - CentOS 6/7/8 and later
       * - Debian 8/9/10 and later
       * - Ubuntu 12/14/16/18 and later
       * - CoreOS
       * - OpenSUSE
       * - Red Hat 5/6/7 and later
       * - SUSE Linux Enterprise Server 11/12/15 and later
       * - Windows Server 2012/2016/2019 and later
       * In a single Alibaba Cloud region, you can have up to 10 activation codes for managed instances. Each activation code can be used to activate up to 10 instances, and the maximum validity period of a single activation code is 4 hours.
       * > On the **Cloud Assistant** page in the ECS console, click the **Managed Instances** tab and then click **Register New Instance** to obtain the activation code usage data.
       *
       * @param request CreateActivationRequest
       * @return CreateActivationResponse
       */
      Models::CreateActivationResponse createActivation(const Models::CreateActivationRequest &request);

      /**
       * @summary Creates an auto provisioning group.
       *
       * @description - Auto provisioning is a solution that uses spot instances and pay-as-you-go instances to quickly deploy an instance cluster. It supports one-click deployment of instance clusters across billing methods, zones, and instance families. For more information, see [Use the auto provisioning group API to batch create ECS instances](https://help.aliyun.com/document_detail/200772.html).
       * - Auto provisioning uses auto provisioning groups for scheduling and maintenance of compute resources. You can use auto provisioning groups to stably provide computing power and mitigate the instability caused by the reclamation mechanism of spot instances.
       * - The auto provisioning feature is free of charge. However, you are billed for the instance resources created by using auto provisioning groups. For more information, see [Billing of spot instances](https://help.aliyun.com/document_detail/52088.html) and [Pay-as-you-go](https://help.aliyun.com/document_detail/40653.html).
       * - If you specify both a launch template (LaunchTemplateId) and launch configurations (LaunchConfiguration.*), the system preferentially uses the launch template.
       *
       * @param tmpReq CreateAutoProvisioningGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAutoProvisioningGroupResponse
       */
      Models::CreateAutoProvisioningGroupResponse createAutoProvisioningGroupWithOptions(const Models::CreateAutoProvisioningGroupRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an auto provisioning group.
       *
       * @description - Auto provisioning is a solution that uses spot instances and pay-as-you-go instances to quickly deploy an instance cluster. It supports one-click deployment of instance clusters across billing methods, zones, and instance families. For more information, see [Use the auto provisioning group API to batch create ECS instances](https://help.aliyun.com/document_detail/200772.html).
       * - Auto provisioning uses auto provisioning groups for scheduling and maintenance of compute resources. You can use auto provisioning groups to stably provide computing power and mitigate the instability caused by the reclamation mechanism of spot instances.
       * - The auto provisioning feature is free of charge. However, you are billed for the instance resources created by using auto provisioning groups. For more information, see [Billing of spot instances](https://help.aliyun.com/document_detail/52088.html) and [Pay-as-you-go](https://help.aliyun.com/document_detail/40653.html).
       * - If you specify both a launch template (LaunchTemplateId) and launch configurations (LaunchConfiguration.*), the system preferentially uses the launch template.
       *
       * @param request CreateAutoProvisioningGroupRequest
       * @return CreateAutoProvisioningGroupResponse
       */
      Models::CreateAutoProvisioningGroupResponse createAutoProvisioningGroup(const Models::CreateAutoProvisioningGroupRequest &request);

      /**
       * @summary Creates an automatic snapshot policy in a specified region. You can specify the repetition cycle, retention period, and cross-region backup settings to create snapshot backups for system disks or data disks.
       *
       * @description Before calling this operation, carefully read [Create an automatic snapshot policy](https://help.aliyun.com/document_detail/127767.html).
       * Take note of the following items when calling this operation:
       * - An Alibaba Cloud account can create up to 100 automatic snapshot policies in a region. When the number of automatic snapshots for a disk reaches the quota limit, the system deletes the earliest automatic snapshot generated by the automatic snapshot policy when creating a new snapshot task.
       * - The system does not execute automatic snapshot policies when an ECS instance has a stop or restart task.
       * - If cross-region snapshot replication is enabled and encryption parameters are not configured, encrypted snapshots are copied and encrypted by using the destination service key by default. For precautions on cross-region snapshot replication, see [Copy a snapshot](https://help.aliyun.com/document_detail/159441.html).
       * After creating an automatic snapshot policy, you must call [ApplyAutoSnapshotPolicy](https://help.aliyun.com/document_detail/25531.html) to apply the policy to the target disk. To modify the automatic snapshot policy, call [ModifyAutoSnapshotPolicyEx](https://help.aliyun.com/document_detail/25529.html).
       *
       * @param request CreateAutoSnapshotPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAutoSnapshotPolicyResponse
       */
      Models::CreateAutoSnapshotPolicyResponse createAutoSnapshotPolicyWithOptions(const Models::CreateAutoSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an automatic snapshot policy in a specified region. You can specify the repetition cycle, retention period, and cross-region backup settings to create snapshot backups for system disks or data disks.
       *
       * @description Before calling this operation, carefully read [Create an automatic snapshot policy](https://help.aliyun.com/document_detail/127767.html).
       * Take note of the following items when calling this operation:
       * - An Alibaba Cloud account can create up to 100 automatic snapshot policies in a region. When the number of automatic snapshots for a disk reaches the quota limit, the system deletes the earliest automatic snapshot generated by the automatic snapshot policy when creating a new snapshot task.
       * - The system does not execute automatic snapshot policies when an ECS instance has a stop or restart task.
       * - If cross-region snapshot replication is enabled and encryption parameters are not configured, encrypted snapshots are copied and encrypted by using the destination service key by default. For precautions on cross-region snapshot replication, see [Copy a snapshot](https://help.aliyun.com/document_detail/159441.html).
       * After creating an automatic snapshot policy, you must call [ApplyAutoSnapshotPolicy](https://help.aliyun.com/document_detail/25531.html) to apply the policy to the target disk. To modify the automatic snapshot policy, call [ModifyAutoSnapshotPolicyEx](https://help.aliyun.com/document_detail/25529.html).
       *
       * @param request CreateAutoSnapshotPolicyRequest
       * @return CreateAutoSnapshotPolicyResponse
       */
      Models::CreateAutoSnapshotPolicyResponse createAutoSnapshotPolicy(const Models::CreateAutoSnapshotPolicyRequest &request);

      /**
       * @summary Creates a capacity reservation by specifying the instance type, total number of instances, activation mode, and zone.
       *
       * @description ## Operation description
       * You can use a capacity reservation to specify property configurations such as the zone and instance type. The system reserves resources that match the specified property configurations in a private pool. For more information, see [Overview of immediately active capacity reservations](https://help.aliyun.com/document_detail/193633.html).
       * - Currently, this operation only supports the immediately active mode. After you purchase an immediately active capacity reservation, the instance type is billed on a pay-as-you-go basis regardless of whether pay-as-you-go instances are actually created. The billing continues until you perform a manual release or the system performs an automatic release upon expiration.
       *     - You can configure the private pool capacity options when you create an instance by invoking [CreateInstance](https://help.aliyun.com/document_detail/25499.html) or [RunInstances](https://help.aliyun.com/document_detail/63440.html), or modify the private pool capacity options of an instance by invoking [ModifyInstanceAttachmentAttributes](https://help.aliyun.com/document_detail/190006.html). After an instance successfully matches the private pool capacity, you are charged for resources such as the instance type, disks, and public bandwidth based on your instance configurations.
       *     - If no pay-as-you-go instances are actually created, you are charged only for the instance type.
       * - Bills for matched instances and unused capacity of immediately active capacity reservations can be offset by savings plans or regional reserved instances on an hourly basis. Zone-level reserved instances cannot be used to offset these hourly bills. Consider purchasing reserved instances or savings plans first. Using reserved instances or savings plans to overwrite immediately active capacity reservations allows you to obtain guaranteed resources for free.
       * > You can only invoke the API to create immediately active capacity reservations. You can create immediately active capacity reservations or scheduled capacity reservations in the ECS console. For more information, see [Resource reservation](~~193626#section-oil-qh5-xvx~~).
       *
       * @param request CreateCapacityReservationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCapacityReservationResponse
       */
      Models::CreateCapacityReservationResponse createCapacityReservationWithOptions(const Models::CreateCapacityReservationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a capacity reservation by specifying the instance type, total number of instances, activation mode, and zone.
       *
       * @description ## Operation description
       * You can use a capacity reservation to specify property configurations such as the zone and instance type. The system reserves resources that match the specified property configurations in a private pool. For more information, see [Overview of immediately active capacity reservations](https://help.aliyun.com/document_detail/193633.html).
       * - Currently, this operation only supports the immediately active mode. After you purchase an immediately active capacity reservation, the instance type is billed on a pay-as-you-go basis regardless of whether pay-as-you-go instances are actually created. The billing continues until you perform a manual release or the system performs an automatic release upon expiration.
       *     - You can configure the private pool capacity options when you create an instance by invoking [CreateInstance](https://help.aliyun.com/document_detail/25499.html) or [RunInstances](https://help.aliyun.com/document_detail/63440.html), or modify the private pool capacity options of an instance by invoking [ModifyInstanceAttachmentAttributes](https://help.aliyun.com/document_detail/190006.html). After an instance successfully matches the private pool capacity, you are charged for resources such as the instance type, disks, and public bandwidth based on your instance configurations.
       *     - If no pay-as-you-go instances are actually created, you are charged only for the instance type.
       * - Bills for matched instances and unused capacity of immediately active capacity reservations can be offset by savings plans or regional reserved instances on an hourly basis. Zone-level reserved instances cannot be used to offset these hourly bills. Consider purchasing reserved instances or savings plans first. Using reserved instances or savings plans to overwrite immediately active capacity reservations allows you to obtain guaranteed resources for free.
       * > You can only invoke the API to create immediately active capacity reservations. You can create immediately active capacity reservations or scheduled capacity reservations in the ECS console. For more information, see [Resource reservation](~~193626#section-oil-qh5-xvx~~).
       *
       * @param request CreateCapacityReservationRequest
       * @return CreateCapacityReservationResponse
       */
      Models::CreateCapacityReservationResponse createCapacityReservation(const Models::CreateCapacityReservationRequest &request);

      /**
       * @summary Creates a Cloud Assistant command of the Shell, PowerShell, or Bat script type.
       *
       * @description ## Operation description
       * - You can create the following types of commands: 
       *     - Bat scripts for Windows instances (RunBatScript).
       *     - PowerShell scripts for Windows instances (RunPowerShellScript).
       *     - Shell scripts for Linux instances (RunShellScript).
       * - You can specify the Timeout parameter to set the maximum timeout period for command execution on ECS instances. If the command times out, [Cloud Assistant Agent](https://help.aliyun.com/document_detail/64921.html) forcefully terminates the command process by canceling the PID of the command.
       *     - For a one-time execution, after the command times out, the execution status ([InvokeRecordStatus](https://help.aliyun.com/document_detail/64845.html)) of the command on the specified ECS instance changes to Failed.  
       *     - For a scheduled execution: 
       *         - The timeout period takes effect for each execution record. 
       *         - After a specific execution times out, the status ([InvokeRecordStatus](https://help.aliyun.com/document_detail/64845.html)) of the execution record changes to Failed.  
       *         - The timeout of a previous execution does not affect the next execution. 
       * - You can retain up to 500 to 50,000 Cloud Assistant commands in a region. You can also request a quota increase. For information about how to query and increase quotas, see [Quota management](https://help.aliyun.com/document_detail/184116.html).
       * - You can specify the WorkingDir parameter to set the execution path of the command. For Linux instances, the default path is the home directory of the root user, which is `/root`. For Windows instances, the default path is the directory where the Cloud Assistant Agent process is located, such as `C:\\Windows\\System32`.
       * - You can specify EnableParameter=true to enable the custom parameter feature. When you set CommandContent, you can define custom parameters in the {{parameter}} format and pass in custom parameter key-value pairs when you run the command by calling [InvokeCommand](https://help.aliyun.com/document_detail/64841.html). For example, if you create the command `echo {{name}}` and pass in the key-value pair `<name, Jack>` by using the Parameters parameter when you call InvokeCommand, the custom parameter is automatically replaced. A new command `echo Jack` is generated and run on the instance.
       *
       * @param request CreateCommandRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCommandResponse
       */
      Models::CreateCommandResponse createCommandWithOptions(const Models::CreateCommandRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Cloud Assistant command of the Shell, PowerShell, or Bat script type.
       *
       * @description ## Operation description
       * - You can create the following types of commands: 
       *     - Bat scripts for Windows instances (RunBatScript).
       *     - PowerShell scripts for Windows instances (RunPowerShellScript).
       *     - Shell scripts for Linux instances (RunShellScript).
       * - You can specify the Timeout parameter to set the maximum timeout period for command execution on ECS instances. If the command times out, [Cloud Assistant Agent](https://help.aliyun.com/document_detail/64921.html) forcefully terminates the command process by canceling the PID of the command.
       *     - For a one-time execution, after the command times out, the execution status ([InvokeRecordStatus](https://help.aliyun.com/document_detail/64845.html)) of the command on the specified ECS instance changes to Failed.  
       *     - For a scheduled execution: 
       *         - The timeout period takes effect for each execution record. 
       *         - After a specific execution times out, the status ([InvokeRecordStatus](https://help.aliyun.com/document_detail/64845.html)) of the execution record changes to Failed.  
       *         - The timeout of a previous execution does not affect the next execution. 
       * - You can retain up to 500 to 50,000 Cloud Assistant commands in a region. You can also request a quota increase. For information about how to query and increase quotas, see [Quota management](https://help.aliyun.com/document_detail/184116.html).
       * - You can specify the WorkingDir parameter to set the execution path of the command. For Linux instances, the default path is the home directory of the root user, which is `/root`. For Windows instances, the default path is the directory where the Cloud Assistant Agent process is located, such as `C:\\Windows\\System32`.
       * - You can specify EnableParameter=true to enable the custom parameter feature. When you set CommandContent, you can define custom parameters in the {{parameter}} format and pass in custom parameter key-value pairs when you run the command by calling [InvokeCommand](https://help.aliyun.com/document_detail/64841.html). For example, if you create the command `echo {{name}}` and pass in the key-value pair `<name, Jack>` by using the Parameters parameter when you call InvokeCommand, the custom parameter is automatically replaced. A new command `echo Jack` is generated and run on the instance.
       *
       * @param request CreateCommandRequest
       * @return CreateCommandResponse
       */
      Models::CreateCommandResponse createCommand(const Models::CreateCommandRequest &request);

      /**
       * @summary Creates a dedicated host group.
       *
       * @param request CreateDedicatedHostClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDedicatedHostClusterResponse
       */
      Models::CreateDedicatedHostClusterResponse createDedicatedHostClusterWithOptions(const Models::CreateDedicatedHostClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a dedicated host group.
       *
       * @param request CreateDedicatedHostClusterRequest
       * @return CreateDedicatedHostClusterResponse
       */
      Models::CreateDedicatedHostClusterResponse createDedicatedHostCluster(const Models::CreateDedicatedHostClusterRequest &request);

      /**
       * @summary Creates a deployment set in a specified region.
       *
       * @param request CreateDeploymentSetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDeploymentSetResponse
       */
      Models::CreateDeploymentSetResponse createDeploymentSetWithOptions(const Models::CreateDeploymentSetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a deployment set in a specified region.
       *
       * @param request CreateDeploymentSetRequest
       * @return CreateDeploymentSetResponse
       */
      Models::CreateDeploymentSetResponse createDeploymentSet(const Models::CreateDeploymentSetRequest &request);

      /**
       * @summary Creates a resource diagnostic metric set. You can combine diagnostic metrics as needed.
       *
       * @param request CreateDiagnosticMetricSetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDiagnosticMetricSetResponse
       */
      Models::CreateDiagnosticMetricSetResponse createDiagnosticMetricSetWithOptions(const Models::CreateDiagnosticMetricSetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a resource diagnostic metric set. You can combine diagnostic metrics as needed.
       *
       * @param request CreateDiagnosticMetricSetRequest
       * @return CreateDiagnosticMetricSetResponse
       */
      Models::CreateDiagnosticMetricSetResponse createDiagnosticMetricSet(const Models::CreateDiagnosticMetricSetRequest &request);

      /**
       * @summary Creates a resource diagnostic report. This operation generates a diagnostic report for multiple metrics based on the specified metric set ID. You can use the returned report ID to call DescribeDiagnosticReportAttributes and query the details of the resource diagnostic report.
       *
       * @param tmpReq CreateDiagnosticReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDiagnosticReportResponse
       */
      Models::CreateDiagnosticReportResponse createDiagnosticReportWithOptions(const Models::CreateDiagnosticReportRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a resource diagnostic report. This operation generates a diagnostic report for multiple metrics based on the specified metric set ID. You can use the returned report ID to call DescribeDiagnosticReportAttributes and query the details of the resource diagnostic report.
       *
       * @param request CreateDiagnosticReportRequest
       * @return CreateDiagnosticReportResponse
       */
      Models::CreateDiagnosticReportResponse createDiagnosticReport(const Models::CreateDiagnosticReportRequest &request);

      /**
       * @summary Creates a pay-as-you-go or subscription data disk.
       *
       * @description - The Multi-Attach feature (`MultiAttach`) is supported when you create a disk. We recommend that you understand this feature and its limits before you use it. For more information, see [ESSDs support NVMe](https://help.aliyun.com/document_detail/256487.html) and [Use the Multi-Attach feature](https://help.aliyun.com/document_detail/262105.html).
       * - Supported disk categories: basic disk, ultra disk, standard SSD, ESSD, ESSD Entry disk, regional ESSD, ESSD AutoPL disk, standard elastic ephemeral disk, and premium elastic ephemeral disk.
       * - Real-name verification is required to create a disk. Go to [Real-name Verification](https://account.console.aliyun.com/#/auth/home) in the account center.
       * - Creating a disk incurs fees. We recommend that you understand the billing methods of Elastic Compute Service (ECS) in advance. For more information, see [Billing overview](https://help.aliyun.com/document_detail/25398.html).
       * - Default settings for creating a disk:
       *   - Automatic snapshots are deleted when the disk is deleted. This means that `DeleteAutoSnapshot` is set to `true`. You can call [DescribeDisks](https://help.aliyun.com/document_detail/2679767.html) to query the parameter settings and call [ModifyDiskAttribute](https://help.aliyun.com/document_detail/25517.html) to modify the parameter.
       *   - When you create an ESSD, if you do not specify a performance level, the default performance level is PL1. You can call [ModifyDiskSpec](https://help.aliyun.com/document_detail/123780.html) to modify the performance level.
       *   - The billing method is pay-as-you-go, which means that the `Portable` property is set to `true` by default.
       *
       * @param request CreateDiskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDiskResponse
       */
      Models::CreateDiskResponse createDiskWithOptions(const Models::CreateDiskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a pay-as-you-go or subscription data disk.
       *
       * @description - The Multi-Attach feature (`MultiAttach`) is supported when you create a disk. We recommend that you understand this feature and its limits before you use it. For more information, see [ESSDs support NVMe](https://help.aliyun.com/document_detail/256487.html) and [Use the Multi-Attach feature](https://help.aliyun.com/document_detail/262105.html).
       * - Supported disk categories: basic disk, ultra disk, standard SSD, ESSD, ESSD Entry disk, regional ESSD, ESSD AutoPL disk, standard elastic ephemeral disk, and premium elastic ephemeral disk.
       * - Real-name verification is required to create a disk. Go to [Real-name Verification](https://account.console.aliyun.com/#/auth/home) in the account center.
       * - Creating a disk incurs fees. We recommend that you understand the billing methods of Elastic Compute Service (ECS) in advance. For more information, see [Billing overview](https://help.aliyun.com/document_detail/25398.html).
       * - Default settings for creating a disk:
       *   - Automatic snapshots are deleted when the disk is deleted. This means that `DeleteAutoSnapshot` is set to `true`. You can call [DescribeDisks](https://help.aliyun.com/document_detail/2679767.html) to query the parameter settings and call [ModifyDiskAttribute](https://help.aliyun.com/document_detail/25517.html) to modify the parameter.
       *   - When you create an ESSD, if you do not specify a performance level, the default performance level is PL1. You can call [ModifyDiskSpec](https://help.aliyun.com/document_detail/123780.html) to modify the performance level.
       *   - The billing method is pay-as-you-go, which means that the `Portable` property is set to `true` by default.
       *
       * @param request CreateDiskRequest
       * @return CreateDiskResponse
       */
      Models::CreateDiskResponse createDisk(const Models::CreateDiskRequest &request);

      /**
       * @summary Creates an elasticity assurance service by specifying parameters such as the zone, instance type, subscription duration, and auto-renewal settings in the region where the service is deployed.
       *
       * @description Elasticity Assurance provides a new resource purchasing and usage method that balances flexibility and certainty. It is a resource reservation service that provides guaranteed resources for pay-as-you-go Elastic Compute Service (ECS) instances. For more information, see [Elasticity Assurance overview](https://help.aliyun.com/document_detail/193630.html).
       * - After you purchase an elasticity assurance service, standard elasticity assurance services support refunds, whereas scheduled elasticity assurance services do not. For billing information, see [Resource Assurance](https://help.aliyun.com/document_detail/432502.html).
       * - You can use elasticity assurance services to create only ECS instances whose Billable methods are pay-as-you-go.
       * - Currently, the number of elasticity assurances only supports the unlimited pattern, which means the AssuranceTimes parameter Settings only support Unlimited. An elasticity assurance service in the unlimited pattern automatically starts after it takes effect.
       *
       * @param request CreateElasticityAssuranceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateElasticityAssuranceResponse
       */
      Models::CreateElasticityAssuranceResponse createElasticityAssuranceWithOptions(const Models::CreateElasticityAssuranceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an elasticity assurance service by specifying parameters such as the zone, instance type, subscription duration, and auto-renewal settings in the region where the service is deployed.
       *
       * @description Elasticity Assurance provides a new resource purchasing and usage method that balances flexibility and certainty. It is a resource reservation service that provides guaranteed resources for pay-as-you-go Elastic Compute Service (ECS) instances. For more information, see [Elasticity Assurance overview](https://help.aliyun.com/document_detail/193630.html).
       * - After you purchase an elasticity assurance service, standard elasticity assurance services support refunds, whereas scheduled elasticity assurance services do not. For billing information, see [Resource Assurance](https://help.aliyun.com/document_detail/432502.html).
       * - You can use elasticity assurance services to create only ECS instances whose Billable methods are pay-as-you-go.
       * - Currently, the number of elasticity assurances only supports the unlimited pattern, which means the AssuranceTimes parameter Settings only support Unlimited. An elasticity assurance service in the unlimited pattern automatically starts after it takes effect.
       *
       * @param request CreateElasticityAssuranceRequest
       * @return CreateElasticityAssuranceResponse
       */
      Models::CreateElasticityAssuranceResponse createElasticityAssurance(const Models::CreateElasticityAssuranceRequest &request);

      /**
       * @deprecated OpenAPI CreateForwardEntry is deprecated, please use Vpc::2016-04-28::CreateForwardEntry instead.
       *
       * @summary CreateForwardEntry
       *
       * @param request CreateForwardEntryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateForwardEntryResponse
       */
      Models::CreateForwardEntryResponse createForwardEntryWithOptions(const Models::CreateForwardEntryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreateForwardEntry is deprecated, please use Vpc::2016-04-28::CreateForwardEntry instead.
       *
       * @summary CreateForwardEntry
       *
       * @param request CreateForwardEntryRequest
       * @return CreateForwardEntryResponse
       */
      Models::CreateForwardEntryResponse createForwardEntry(const Models::CreateForwardEntryRequest &request);

      /**
       * @deprecated OpenAPI CreateHaVip is deprecated, please use Vpc::2016-04-28::CreateHaVip instead.
       *
       * @summary CreateHaVip
       *
       * @param request CreateHaVipRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateHaVipResponse
       */
      Models::CreateHaVipResponse createHaVipWithOptions(const Models::CreateHaVipRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreateHaVip is deprecated, please use Vpc::2016-04-28::CreateHaVip instead.
       *
       * @summary CreateHaVip
       *
       * @param request CreateHaVipRequest
       * @return CreateHaVipResponse
       */
      Models::CreateHaVipResponse createHaVip(const Models::CreateHaVipRequest &request);

      /**
       * @summary Creates an HPC cluster.
       *
       * @param request CreateHpcClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateHpcClusterResponse
       */
      Models::CreateHpcClusterResponse createHpcClusterWithOptions(const Models::CreateHpcClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an HPC cluster.
       *
       * @param request CreateHpcClusterRequest
       * @return CreateHpcClusterResponse
       */
      Models::CreateHpcClusterResponse createHpcCluster(const Models::CreateHpcClusterRequest &request);

      /**
       * @summary Creates a custom image. You can then use the created custom image to create ECS instances by calling RunInstances, or replace the system disk of an instance by calling ReplaceSystemDisk.
       *
       * @description ### Precautions
       * - This operation is asynchronous. After a request to create a custom image is sent, an image ID is returned. The image is not created immediately. You must call [DescribeImage](https://help.aliyun.com/document_detail/2679797.html) to query the image information. When the returned status is `Available`, the image is created and available. For more information, see [Custom image overview](https://help.aliyun.com/document_detail/172789.html).
       * - When you query ECS instance information, if the returned data contains {"OperationLocks": {"LockReason" : "security"}}, you cannot create a custom image.
       * - Configure the image detection parameter `DetectionStrategy` when you create an image to help the system optimize your image. For more information, see [Image detection overview](https://help.aliyun.com/document_detail/439819.html).
       * The following section describes three methods to create a custom image by using this operation. The priority of request parameters is as follows: InstanceId > DiskDeviceMapping > SnapshotId. If your request contains two or more of these parameters, the parameter with the highest priority is used by default to create the image.
       * - **Create a custom image from an instance**: Specify the instance ID (`InstanceId`).
       *   - The instance must be in the Running (`Running`) or Stopped (`Stopped`) state.
       *   - After the operation is called, a snapshot is created for each cloud disk of the instance.
       *   >Notice: Because an instance in the running state may have cached data that is not written to disks, the data in the created custom image may not be completely consistent with the instance data. Therefore, we recommend that you stop the instance ([StopInstances](https://help.aliyun.com/document_detail/155372.html)) before you create an image.
       * - **Create a custom image from a snapshot (The specified snapshot cannot be created on or before July 15, 2013.)**
       *   - **Create a custom image from a system disk snapshot**: You only need to specify the snapshot ID of the instance system disk (`SnapshotId`).
       *   - **Create a custom image from a system disk snapshot and data disk snapshots**: This requires establishing data associations for multiple cloud disks (`DiskDeviceMapping`).
       *     - Only one system disk snapshot can be specified. 
       *     - Multiple data disk snapshots can be specified, up to a maximum of 16. If `DiskDeviceMapping.N.SnapshotId` is not specified, an empty data disk with the default capacity is created.  
       *  
       * > When an instance is released, the system disk is converted to a pay-as-you-go data disk and retained. Snapshots created from this disk cannot be used to create custom images. Create custom images before the instance is released as needed.
       *
       * @param request CreateImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateImageResponse
       */
      Models::CreateImageResponse createImageWithOptions(const Models::CreateImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom image. You can then use the created custom image to create ECS instances by calling RunInstances, or replace the system disk of an instance by calling ReplaceSystemDisk.
       *
       * @description ### Precautions
       * - This operation is asynchronous. After a request to create a custom image is sent, an image ID is returned. The image is not created immediately. You must call [DescribeImage](https://help.aliyun.com/document_detail/2679797.html) to query the image information. When the returned status is `Available`, the image is created and available. For more information, see [Custom image overview](https://help.aliyun.com/document_detail/172789.html).
       * - When you query ECS instance information, if the returned data contains {"OperationLocks": {"LockReason" : "security"}}, you cannot create a custom image.
       * - Configure the image detection parameter `DetectionStrategy` when you create an image to help the system optimize your image. For more information, see [Image detection overview](https://help.aliyun.com/document_detail/439819.html).
       * The following section describes three methods to create a custom image by using this operation. The priority of request parameters is as follows: InstanceId > DiskDeviceMapping > SnapshotId. If your request contains two or more of these parameters, the parameter with the highest priority is used by default to create the image.
       * - **Create a custom image from an instance**: Specify the instance ID (`InstanceId`).
       *   - The instance must be in the Running (`Running`) or Stopped (`Stopped`) state.
       *   - After the operation is called, a snapshot is created for each cloud disk of the instance.
       *   >Notice: Because an instance in the running state may have cached data that is not written to disks, the data in the created custom image may not be completely consistent with the instance data. Therefore, we recommend that you stop the instance ([StopInstances](https://help.aliyun.com/document_detail/155372.html)) before you create an image.
       * - **Create a custom image from a snapshot (The specified snapshot cannot be created on or before July 15, 2013.)**
       *   - **Create a custom image from a system disk snapshot**: You only need to specify the snapshot ID of the instance system disk (`SnapshotId`).
       *   - **Create a custom image from a system disk snapshot and data disk snapshots**: This requires establishing data associations for multiple cloud disks (`DiskDeviceMapping`).
       *     - Only one system disk snapshot can be specified. 
       *     - Multiple data disk snapshots can be specified, up to a maximum of 16. If `DiskDeviceMapping.N.SnapshotId` is not specified, an empty data disk with the default capacity is created.  
       *  
       * > When an instance is released, the system disk is converted to a pay-as-you-go data disk and retained. Snapshots created from this disk cannot be used to create custom images. Create custom images before the instance is released as needed.
       *
       * @param request CreateImageRequest
       * @return CreateImageResponse
       */
      Models::CreateImageResponse createImage(const Models::CreateImageRequest &request);

      /**
       * @summary Creates an image component. Image components are used to store commonly used build template commands for image building.
       *
       * @description ## Operation description
       * Before you create an image component, take note of the following items:
       * - You can create only custom image components.
       * - Component version numbers must be unique for components with the same name. When you use a component in a template, you can reference it by name and version number.
       * - The content size of an image component cannot exceed 16 KB. For details about supported commands, see [Commands supported by Image Builder](https://help.aliyun.com/document_detail/200206.html).
       * For more information, see [Image Builder overview](https://help.aliyun.com/document_detail/197410.html).
       *
       * @param request CreateImageComponentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateImageComponentResponse
       */
      Models::CreateImageComponentResponse createImageComponentWithOptions(const Models::CreateImageComponentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an image component. Image components are used to store commonly used build template commands for image building.
       *
       * @description ## Operation description
       * Before you create an image component, take note of the following items:
       * - You can create only custom image components.
       * - Component version numbers must be unique for components with the same name. When you use a component in a template, you can reference it by name and version number.
       * - The content size of an image component cannot exceed 16 KB. For details about supported commands, see [Commands supported by Image Builder](https://help.aliyun.com/document_detail/200206.html).
       * For more information, see [Image Builder overview](https://help.aliyun.com/document_detail/197410.html).
       *
       * @param request CreateImageComponentRequest
       * @return CreateImageComponentResponse
       */
      Models::CreateImageComponentResponse createImageComponent(const Models::CreateImageComponentRequest &request);

      /**
       * @summary Creates an image template. Image templates can be used to build images.
       *
       * @description ## Operation description
       * You can customize image content by using image templates, and support cross-region and cross-account image building. Before you create an image template, take note of the following items:
       * - You can only create custom image templates.
       * - You can only use public images, custom images, shared images, or an image family as source images for building.
       * - When you build an image by using an image template, multiple intermediate instances are created to assist in the build process. Intermediate instances are ECS instances that use the pay-as-you-go billing method and incur fees. For more information, see [Pay-as-you-go](https://help.aliyun.com/document_detail/40653.html).
       * Take note of the following items about the build template content BuildContent:
       * - The FROM command is deprecated. Regardless of the FROM command Settings in the BuildContent parameter, the system selects the source image based on the BaseImageType and BaseImage parameters.
       * - The content size of an image template cannot exceed 16 KB. For more details about supported commands, see [Commands supported by Image Builder](https://help.aliyun.com/document_detail/200206.html).
       * For more information, see [Image Builder overview](https://help.aliyun.com/document_detail/197410.html).
       *
       * @param request CreateImagePipelineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateImagePipelineResponse
       */
      Models::CreateImagePipelineResponse createImagePipelineWithOptions(const Models::CreateImagePipelineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an image template. Image templates can be used to build images.
       *
       * @description ## Operation description
       * You can customize image content by using image templates, and support cross-region and cross-account image building. Before you create an image template, take note of the following items:
       * - You can only create custom image templates.
       * - You can only use public images, custom images, shared images, or an image family as source images for building.
       * - When you build an image by using an image template, multiple intermediate instances are created to assist in the build process. Intermediate instances are ECS instances that use the pay-as-you-go billing method and incur fees. For more information, see [Pay-as-you-go](https://help.aliyun.com/document_detail/40653.html).
       * Take note of the following items about the build template content BuildContent:
       * - The FROM command is deprecated. Regardless of the FROM command Settings in the BuildContent parameter, the system selects the source image based on the BaseImageType and BaseImage parameters.
       * - The content size of an image template cannot exceed 16 KB. For more details about supported commands, see [Commands supported by Image Builder](https://help.aliyun.com/document_detail/200206.html).
       * For more information, see [Image Builder overview](https://help.aliyun.com/document_detail/197410.html).
       *
       * @param request CreateImagePipelineRequest
       * @return CreateImagePipelineResponse
       */
      Models::CreateImagePipelineResponse createImagePipeline(const Models::CreateImagePipelineRequest &request);

      /**
       * @summary Creates an Elastic Compute Service (ECS) instance. You can create a subscription or pay-as-you-go instance and configure various parameters to customize the instance.
       *
       * @description > This operation is no longer updated. Use the [RunInstances](https://help.aliyun.com/document_detail/2679677.html) operation instead.
       * <props="china">
       * **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product#/ecs/detail) of ECS.**
       * <props="intl">
       * **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/zh/pricing-calculator#/commodity/vm_intl) of ECS.**
       * This operation is asynchronous. After a create instance request is sent, the instance ID is returned. The instance is not created immediately. You must call the [DescribeInstanceStatus](https://help.aliyun.com/document_detail/2679688.html) operation to query the instance information. If the returned status is Stopped, the instance is created. Then, you can call the [StartInstance](https://help.aliyun.com/document_detail/2679679.html) operation to start the instance.
       * ### Before you begin
       * <props="china">
       * - Make sure that your account has passed real-name verification. For more information, see [Real-name verification](https://help.aliyun.com/document_detail/48263.html).
       * - Creating an instance incurs fees. Make sure that you understand the billing methods of Elastic Compute Service. For more information, see [Billing overview](https://help.aliyun.com/document_detail/25398.html).
       *     
       * - Make sure that the total number of instances or vCPUs across all instance types does not exceed the system quota. For more information, see [Quota Center](https://quotas.console.aliyun.com/products/ecs/quotas).
       * - Before you create an instance in a virtual private cloud (VPC), [create a VPC](https://help.aliyun.com/document_detail/65430.html) in the corresponding region.
       * ### Precautions
       * - When you call this operation, the system does not send notifications (such as text messages, emails, or internal messages) upon successful instance creation.
       * - If the billing method of the instance is subscription (`PrePaid`), available coupons are used by default during payment.
       * - If the instance memory is 512 MiB, you cannot use Windows Server images except for the Semi-Annual Channel images. If the instance memory is 4 GiB or larger, you cannot use 32-bit operating system images.
       * - Instances created by using this operation are not assigned public IP addresses. If the public bandwidth is greater than 0, you can call the [AllocatePublicIpAddress](https://help.aliyun.com/document_detail/25544.html) operation to assign a public IP address. If the public bandwidth is 0, you must call the [ModifyInstanceNetworkSpec](https://help.aliyun.com/document_detail/2679879.html) operation to adjust the bandwidth and then call the [AllocatePublicIpAddress](https://help.aliyun.com/document_detail/25544.html) operation to assign a public IP address.
       * > In a single region, the total peak public bandwidth billed by fixed bandwidth for a single Alibaba Cloud account is limited. For more information, see [Public bandwidth limits](~~25412#BandwidthQuota~~).
       * ### Usage notes
       * - **Instance type selection**: Refer to [instance families](https://help.aliyun.com/document_detail/25378.html) or call the [DescribeInstanceTypes](https://help.aliyun.com/document_detail/25620.html) operation to view the performance data of the target instance type. You can also refer to [Instance type selection and configuration](https://help.aliyun.com/document_detail/58291.html) to learn how to select an instance type.
       * - **Inventory query**: Call the [DescribeAvailableResource](https://help.aliyun.com/document_detail/66186.html) operation to check the available resources in a specified region or zone.
       * - **Custom data**: If the instance meets the limits for using [instance user data](https://help.aliyun.com/document_detail/49121.html), you can pass the UserData parameter. When you send an API request, the UserData parameter is not encrypted. Do not pass confidential information such as passwords and private keys in plaintext. If you must pass such information, encrypt the information, use Base64 encoding, and then pass it. Decrypt the information inside the instance before use.
       *
       * @param request CreateInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateInstanceResponse
       */
      Models::CreateInstanceResponse createInstanceWithOptions(const Models::CreateInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an Elastic Compute Service (ECS) instance. You can create a subscription or pay-as-you-go instance and configure various parameters to customize the instance.
       *
       * @description > This operation is no longer updated. Use the [RunInstances](https://help.aliyun.com/document_detail/2679677.html) operation instead.
       * <props="china">
       * **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product#/ecs/detail) of ECS.**
       * <props="intl">
       * **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/zh/pricing-calculator#/commodity/vm_intl) of ECS.**
       * This operation is asynchronous. After a create instance request is sent, the instance ID is returned. The instance is not created immediately. You must call the [DescribeInstanceStatus](https://help.aliyun.com/document_detail/2679688.html) operation to query the instance information. If the returned status is Stopped, the instance is created. Then, you can call the [StartInstance](https://help.aliyun.com/document_detail/2679679.html) operation to start the instance.
       * ### Before you begin
       * <props="china">
       * - Make sure that your account has passed real-name verification. For more information, see [Real-name verification](https://help.aliyun.com/document_detail/48263.html).
       * - Creating an instance incurs fees. Make sure that you understand the billing methods of Elastic Compute Service. For more information, see [Billing overview](https://help.aliyun.com/document_detail/25398.html).
       *     
       * - Make sure that the total number of instances or vCPUs across all instance types does not exceed the system quota. For more information, see [Quota Center](https://quotas.console.aliyun.com/products/ecs/quotas).
       * - Before you create an instance in a virtual private cloud (VPC), [create a VPC](https://help.aliyun.com/document_detail/65430.html) in the corresponding region.
       * ### Precautions
       * - When you call this operation, the system does not send notifications (such as text messages, emails, or internal messages) upon successful instance creation.
       * - If the billing method of the instance is subscription (`PrePaid`), available coupons are used by default during payment.
       * - If the instance memory is 512 MiB, you cannot use Windows Server images except for the Semi-Annual Channel images. If the instance memory is 4 GiB or larger, you cannot use 32-bit operating system images.
       * - Instances created by using this operation are not assigned public IP addresses. If the public bandwidth is greater than 0, you can call the [AllocatePublicIpAddress](https://help.aliyun.com/document_detail/25544.html) operation to assign a public IP address. If the public bandwidth is 0, you must call the [ModifyInstanceNetworkSpec](https://help.aliyun.com/document_detail/2679879.html) operation to adjust the bandwidth and then call the [AllocatePublicIpAddress](https://help.aliyun.com/document_detail/25544.html) operation to assign a public IP address.
       * > In a single region, the total peak public bandwidth billed by fixed bandwidth for a single Alibaba Cloud account is limited. For more information, see [Public bandwidth limits](~~25412#BandwidthQuota~~).
       * ### Usage notes
       * - **Instance type selection**: Refer to [instance families](https://help.aliyun.com/document_detail/25378.html) or call the [DescribeInstanceTypes](https://help.aliyun.com/document_detail/25620.html) operation to view the performance data of the target instance type. You can also refer to [Instance type selection and configuration](https://help.aliyun.com/document_detail/58291.html) to learn how to select an instance type.
       * - **Inventory query**: Call the [DescribeAvailableResource](https://help.aliyun.com/document_detail/66186.html) operation to check the available resources in a specified region or zone.
       * - **Custom data**: If the instance meets the limits for using [instance user data](https://help.aliyun.com/document_detail/49121.html), you can pass the UserData parameter. When you send an API request, the UserData parameter is not encrypted. Do not pass confidential information such as passwords and private keys in plaintext. If you must pass such information, encrypt the information, use Base64 encoding, and then pass it. Decrypt the information inside the instance before use.
       *
       * @param request CreateInstanceRequest
       * @return CreateInstanceResponse
       */
      Models::CreateInstanceResponse createInstance(const Models::CreateInstanceRequest &request);

      /**
       * @summary Calls CreateKeyPair to create an SSH key pair. The system stores the public key and returns the private key in unencrypted PEM-encoded PKCS#8 format. You must securely store the private key on your own.
       *
       * @description In addition to calling CreateKeyPair to create a key pair, you can use a third-party tool to create a key pair and then upload it ([ImportKeyPair](https://help.aliyun.com/document_detail/51774.html)) to an Alibaba Cloud region. The uploaded key pair is used in the same way as a key pair created by the system.
       * You can have a maximum of 500 key pairs in each region. For more information, see [Limits](https://help.aliyun.com/document_detail/25412.html).
       *
       * @param request CreateKeyPairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKeyPairResponse
       */
      Models::CreateKeyPairResponse createKeyPairWithOptions(const Models::CreateKeyPairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Calls CreateKeyPair to create an SSH key pair. The system stores the public key and returns the private key in unencrypted PEM-encoded PKCS#8 format. You must securely store the private key on your own.
       *
       * @description In addition to calling CreateKeyPair to create a key pair, you can use a third-party tool to create a key pair and then upload it ([ImportKeyPair](https://help.aliyun.com/document_detail/51774.html)) to an Alibaba Cloud region. The uploaded key pair is used in the same way as a key pair created by the system.
       * You can have a maximum of 500 key pairs in each region. For more information, see [Limits](https://help.aliyun.com/document_detail/25412.html).
       *
       * @param request CreateKeyPairRequest
       * @return CreateKeyPairResponse
       */
      Models::CreateKeyPairResponse createKeyPair(const Models::CreateKeyPairRequest &request);

      /**
       * @summary Creates an ECS instance launch template. An instance launch template eliminates the need to enter a large number of configuration parameters each time you create an instance.
       *
       * @description After you call CreateLaunchTemplate to create a template, a default version with the version number 1 is automatically generated for the template. You can then create multiple versions based on the template by calling `CreateLaunchTemplateVersion`. The version numbers increment sequentially starting from 1. If you do not specify a template version when you create an instance by calling [RunInstances](https://help.aliyun.com/document_detail/63440.html), the default version is used.
       * A version of an instance launch template contains the configurations used to create an instance, such as the region, image ID, instance type, security group ID, and public bandwidth. If a configuration is not specified in the version, you must specify it when you create the instance.
       * When you call this operation, take note of the following items:
       * - You can create up to 30 instance launch templates in a region for each account, and each template can have up to 30 versions.
       * - Most parameters of an instance launch template are optional. When you create a template, Alibaba Cloud does not verify the existence or validity of the parameter values in the template. The validity of the parameter values is verified only when an instance is actually created.
       * - If a configuration is set in the instance launch template, you cannot filter out the configuration when you create an instance by calling [RunInstances](https://help.aliyun.com/document_detail/63440.html). For example, if the template sets `HostName=LocalHost` and the `HostName` parameter in the `RunInstances` request is left empty, the hostname of the instance is still `LocalHost`. To override the `HostName=LocalHost` configuration, you can set `HostName` to `MyHost` or another value in the `RunInstances` request.
       *
       * @param request CreateLaunchTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLaunchTemplateResponse
       */
      Models::CreateLaunchTemplateResponse createLaunchTemplateWithOptions(const Models::CreateLaunchTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an ECS instance launch template. An instance launch template eliminates the need to enter a large number of configuration parameters each time you create an instance.
       *
       * @description After you call CreateLaunchTemplate to create a template, a default version with the version number 1 is automatically generated for the template. You can then create multiple versions based on the template by calling `CreateLaunchTemplateVersion`. The version numbers increment sequentially starting from 1. If you do not specify a template version when you create an instance by calling [RunInstances](https://help.aliyun.com/document_detail/63440.html), the default version is used.
       * A version of an instance launch template contains the configurations used to create an instance, such as the region, image ID, instance type, security group ID, and public bandwidth. If a configuration is not specified in the version, you must specify it when you create the instance.
       * When you call this operation, take note of the following items:
       * - You can create up to 30 instance launch templates in a region for each account, and each template can have up to 30 versions.
       * - Most parameters of an instance launch template are optional. When you create a template, Alibaba Cloud does not verify the existence or validity of the parameter values in the template. The validity of the parameter values is verified only when an instance is actually created.
       * - If a configuration is set in the instance launch template, you cannot filter out the configuration when you create an instance by calling [RunInstances](https://help.aliyun.com/document_detail/63440.html). For example, if the template sets `HostName=LocalHost` and the `HostName` parameter in the `RunInstances` request is left empty, the hostname of the instance is still `LocalHost`. To override the `HostName=LocalHost` configuration, you can set `HostName` to `MyHost` or another value in the `RunInstances` request.
       *
       * @param request CreateLaunchTemplateRequest
       * @return CreateLaunchTemplateResponse
       */
      Models::CreateLaunchTemplateResponse createLaunchTemplate(const Models::CreateLaunchTemplateRequest &request);

      /**
       * @summary Creates a new version under a specified ECS launch template for subsequent creation of ECS instances, elastic scaling groups, or auto provisioning groups.
       *
       * @description ## Operation description
       * When you want to modify the parameters of a version, you can create a new template version. You can create up to 30 versions for each instance launch template.
       *
       * @param request CreateLaunchTemplateVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLaunchTemplateVersionResponse
       */
      Models::CreateLaunchTemplateVersionResponse createLaunchTemplateVersionWithOptions(const Models::CreateLaunchTemplateVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a new version under a specified ECS launch template for subsequent creation of ECS instances, elastic scaling groups, or auto provisioning groups.
       *
       * @description ## Operation description
       * When you want to modify the parameters of a version, you can create a new template version. You can create up to 30 versions for each instance launch template.
       *
       * @param request CreateLaunchTemplateVersionRequest
       * @return CreateLaunchTemplateVersionResponse
       */
      Models::CreateLaunchTemplateVersionResponse createLaunchTemplateVersion(const Models::CreateLaunchTemplateVersionRequest &request);

      /**
       * @deprecated OpenAPI CreateNatGateway is deprecated, please use Vpc::2016-04-28::CreateNatGateway instead.
       *
       * @summary CreateNatGateway
       *
       * @param request CreateNatGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNatGatewayResponse
       */
      Models::CreateNatGatewayResponse createNatGatewayWithOptions(const Models::CreateNatGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreateNatGateway is deprecated, please use Vpc::2016-04-28::CreateNatGateway instead.
       *
       * @summary CreateNatGateway
       *
       * @param request CreateNatGatewayRequest
       * @return CreateNatGatewayResponse
       */
      Models::CreateNatGatewayResponse createNatGateway(const Models::CreateNatGatewayRequest &request);

      /**
       * @summary Creates an Elastic Network Interface (ENI) and allows you to specify a primary private IP address.
       *
       * @description When you call this operation, take note of the following items:
       * - This operation is synchronous. A newly created elastic network interface (ENI) is in the Available state and can be directly attached to an instance.
       * - If the NetworkInterfaceId parameter in the response is empty, try to create the ENI again.
       * - An ENI can be attached to only one instance in a virtual private cloud (VPC).
       * - When an ENI is reattached to another instance, its attributes remain unchanged, and network traffic is redirected to the new instance.
       * - When you create an ENI, you can assign up to 49 secondary private IP addresses by calling this operation.
       * - When you create an ENI and need to configure IPv6 addresses, make sure that IPv6 is enabled for the specified vSwitch. For more information, see [What is an IPv6 gateway?](https://help.aliyun.com/document_detail/98896.html).
       * - The number of ENIs that an Alibaba Cloud account can create in a region is limited. You can view the resource quota in the ECS console. For more information, see [View and increase resource quotas](https://help.aliyun.com/document_detail/184115.html).
       * ### Request examples
       * <details>
       * <summary>Create an Elastic Network Interface (ENI)</summary>
       * ```
       * RegionId:  cn-hangzhou,   // Settings: China (Hangzhou) region.
       * SecurityGroupId:  sg-bp10jztp6b0sdsyl****,   // Settings: security group ID.
       * VSwitchId:  vsw-bp19wo63nleroq22g****,   // Settings: vSwitch ID.
       * ```
       * </details>
       * <details>
       * <summary>Create an Elastic Network Interface (ENI) and specify a primary private IP address</summary>
       * ```
       * RegionId:  cn-hangzhou,   // The China (Hangzhou) region.
       * SecurityGroupId:  sg-bp10jztp6b0sdsyl****,   // The security group ID.
       * VSwitchId:  vsw-bp19wo63nleroq22g****,   // The vSwitch ID.
       * PrimaryIpAddress:  192.168.0.*,   // The primary private IP address.
       * ```
       * </details>
       *
       * @param request CreateNetworkInterfaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNetworkInterfaceResponse
       */
      Models::CreateNetworkInterfaceResponse createNetworkInterfaceWithOptions(const Models::CreateNetworkInterfaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an Elastic Network Interface (ENI) and allows you to specify a primary private IP address.
       *
       * @description When you call this operation, take note of the following items:
       * - This operation is synchronous. A newly created elastic network interface (ENI) is in the Available state and can be directly attached to an instance.
       * - If the NetworkInterfaceId parameter in the response is empty, try to create the ENI again.
       * - An ENI can be attached to only one instance in a virtual private cloud (VPC).
       * - When an ENI is reattached to another instance, its attributes remain unchanged, and network traffic is redirected to the new instance.
       * - When you create an ENI, you can assign up to 49 secondary private IP addresses by calling this operation.
       * - When you create an ENI and need to configure IPv6 addresses, make sure that IPv6 is enabled for the specified vSwitch. For more information, see [What is an IPv6 gateway?](https://help.aliyun.com/document_detail/98896.html).
       * - The number of ENIs that an Alibaba Cloud account can create in a region is limited. You can view the resource quota in the ECS console. For more information, see [View and increase resource quotas](https://help.aliyun.com/document_detail/184115.html).
       * ### Request examples
       * <details>
       * <summary>Create an Elastic Network Interface (ENI)</summary>
       * ```
       * RegionId:  cn-hangzhou,   // Settings: China (Hangzhou) region.
       * SecurityGroupId:  sg-bp10jztp6b0sdsyl****,   // Settings: security group ID.
       * VSwitchId:  vsw-bp19wo63nleroq22g****,   // Settings: vSwitch ID.
       * ```
       * </details>
       * <details>
       * <summary>Create an Elastic Network Interface (ENI) and specify a primary private IP address</summary>
       * ```
       * RegionId:  cn-hangzhou,   // The China (Hangzhou) region.
       * SecurityGroupId:  sg-bp10jztp6b0sdsyl****,   // The security group ID.
       * VSwitchId:  vsw-bp19wo63nleroq22g****,   // The vSwitch ID.
       * PrimaryIpAddress:  192.168.0.*,   // The primary private IP address.
       * ```
       * </details>
       *
       * @param request CreateNetworkInterfaceRequest
       * @return CreateNetworkInterfaceResponse
       */
      Models::CreateNetworkInterfaceResponse createNetworkInterface(const Models::CreateNetworkInterfaceRequest &request);

      /**
       * @summary Invokes CreateNetworkInterfacePermission to grant Elastic Network Interface (ENI) authorization to Alibaba Cloud partners (certified ISVs) or individual users.
       *
       * @description Submit a ticket to apply for this feature before you call this operation.
       *
       * @param request CreateNetworkInterfacePermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNetworkInterfacePermissionResponse
       */
      Models::CreateNetworkInterfacePermissionResponse createNetworkInterfacePermissionWithOptions(const Models::CreateNetworkInterfacePermissionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes CreateNetworkInterfacePermission to grant Elastic Network Interface (ENI) authorization to Alibaba Cloud partners (certified ISVs) or individual users.
       *
       * @description Submit a ticket to apply for this feature before you call this operation.
       *
       * @param request CreateNetworkInterfacePermissionRequest
       * @return CreateNetworkInterfacePermissionResponse
       */
      Models::CreateNetworkInterfacePermissionResponse createNetworkInterfacePermission(const Models::CreateNetworkInterfacePermissionRequest &request);

      /**
       * @deprecated OpenAPI CreatePhysicalConnection is deprecated, please use Vpc::2016-04-28::CreatePhysicalConnection instead.
       *
       * @summary CreatePhysicalConnection
       *
       * @param request CreatePhysicalConnectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePhysicalConnectionResponse
       */
      Models::CreatePhysicalConnectionResponse createPhysicalConnectionWithOptions(const Models::CreatePhysicalConnectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreatePhysicalConnection is deprecated, please use Vpc::2016-04-28::CreatePhysicalConnection instead.
       *
       * @summary CreatePhysicalConnection
       *
       * @param request CreatePhysicalConnectionRequest
       * @return CreatePhysicalConnectionResponse
       */
      Models::CreatePhysicalConnectionResponse createPhysicalConnection(const Models::CreatePhysicalConnectionRequest &request);

      /**
       * @summary Creates an O&M window. When the TargetResource parameter of the O&M window is associated with ECS instances and underlying hardware risks require scheduled O&M for mitigation, the execution time of the scheduled O&M is determined by the time range specified in the TimePeriod parameter. When the execution time of an O&M event arrives, the platform automatically performs the corresponding O&M operations based on the type of the O&M event.
       *
       * @param tmpReq CreatePlanMaintenanceWindowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePlanMaintenanceWindowResponse
       */
      Models::CreatePlanMaintenanceWindowResponse createPlanMaintenanceWindowWithOptions(const Models::CreatePlanMaintenanceWindowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an O&M window. When the TargetResource parameter of the O&M window is associated with ECS instances and underlying hardware risks require scheduled O&M for mitigation, the execution time of the scheduled O&M is determined by the time range specified in the TimePeriod parameter. When the execution time of an O&M event arrives, the platform automatically performs the corresponding O&M operations based on the type of the O&M event.
       *
       * @param request CreatePlanMaintenanceWindowRequest
       * @return CreatePlanMaintenanceWindowResponse
       */
      Models::CreatePlanMaintenanceWindowResponse createPlanMaintenanceWindow(const Models::CreatePlanMaintenanceWindowRequest &request);

      /**
       * @summary Creates a port list for subsequent association with resources such as security groups.
       *
       * @param request CreatePortRangeListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePortRangeListResponse
       */
      Models::CreatePortRangeListResponse createPortRangeListWithOptions(const Models::CreatePortRangeListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a port list for subsequent association with resources such as security groups.
       *
       * @param request CreatePortRangeListRequest
       * @return CreatePortRangeListResponse
       */
      Models::CreatePortRangeListResponse createPortRangeList(const Models::CreatePortRangeListRequest &request);

      /**
       * @summary Creates a prefix list.
       *
       * @description ## Operation description
       * - A prefix list is a collection of network prefixes (that is, Classless Inter-Domain Routing). You can reference a prefix list when you configure network rules for other resources. For more information about prefix lists, see [Prefix list overview](https://help.aliyun.com/document_detail/206223.html).
       * - When you create a prefix list:
       *     - You must specify an address family, either IPv4 or IPv6, for the prefix list. Entries in the same prefix list must belong to the same address family. The address family cannot be modified after the prefix list is created.
       *     - You must configure the Settings for the maximum number of entries for the prefix list. The maximum number of entries cannot be modified after the prefix list is created.
       *     - You can specify entries for the prefix list. Each entry consists of a Classless Inter-Domain Routing and a description. The number of entries cannot exceed the maximum number of entries Settings that you configured.
       * - For more information about the limits on prefix lists and other resources, see [Limits](https://help.aliyun.com/document_detail/25412.html).
       * - You can use RAM users to avoid sharing the AccessKey pair of your Alibaba Cloud account with other users. You can allocate the least privileges to RAM users as needed to reduce information security risks for your enterprise. For more information about how to grant prefix list-related permissions to Resource Access Management (RAM) users, see [Grant prefix list-related permissions to Resource Access Management (RAM) users](https://help.aliyun.com/document_detail/206175.html).
       *
       * @param request CreatePrefixListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePrefixListResponse
       */
      Models::CreatePrefixListResponse createPrefixListWithOptions(const Models::CreatePrefixListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a prefix list.
       *
       * @description ## Operation description
       * - A prefix list is a collection of network prefixes (that is, Classless Inter-Domain Routing). You can reference a prefix list when you configure network rules for other resources. For more information about prefix lists, see [Prefix list overview](https://help.aliyun.com/document_detail/206223.html).
       * - When you create a prefix list:
       *     - You must specify an address family, either IPv4 or IPv6, for the prefix list. Entries in the same prefix list must belong to the same address family. The address family cannot be modified after the prefix list is created.
       *     - You must configure the Settings for the maximum number of entries for the prefix list. The maximum number of entries cannot be modified after the prefix list is created.
       *     - You can specify entries for the prefix list. Each entry consists of a Classless Inter-Domain Routing and a description. The number of entries cannot exceed the maximum number of entries Settings that you configured.
       * - For more information about the limits on prefix lists and other resources, see [Limits](https://help.aliyun.com/document_detail/25412.html).
       * - You can use RAM users to avoid sharing the AccessKey pair of your Alibaba Cloud account with other users. You can allocate the least privileges to RAM users as needed to reduce information security risks for your enterprise. For more information about how to grant prefix list-related permissions to Resource Access Management (RAM) users, see [Grant prefix list-related permissions to Resource Access Management (RAM) users](https://help.aliyun.com/document_detail/206175.html).
       *
       * @param request CreatePrefixListRequest
       * @return CreatePrefixListResponse
       */
      Models::CreatePrefixListResponse createPrefixList(const Models::CreatePrefixListRequest &request);

      /**
       * @deprecated OpenAPI CreateRouteEntry is deprecated, please use Vpc::2016-04-28::CreateRouteEntry instead.
       *
       * @summary CreateRouteEntry
       *
       * @param request CreateRouteEntryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRouteEntryResponse
       */
      Models::CreateRouteEntryResponse createRouteEntryWithOptions(const Models::CreateRouteEntryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreateRouteEntry is deprecated, please use Vpc::2016-04-28::CreateRouteEntry instead.
       *
       * @summary CreateRouteEntry
       *
       * @param request CreateRouteEntryRequest
       * @return CreateRouteEntryResponse
       */
      Models::CreateRouteEntryResponse createRouteEntry(const Models::CreateRouteEntryRequest &request);

      /**
       * @deprecated OpenAPI CreateRouterInterface is deprecated, please use Vpc::2016-04-28::CreateRouterInterface instead.
       *
       * @summary CreateRouterInterface
       *
       * @param request CreateRouterInterfaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRouterInterfaceResponse
       */
      Models::CreateRouterInterfaceResponse createRouterInterfaceWithOptions(const Models::CreateRouterInterfaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreateRouterInterface is deprecated, please use Vpc::2016-04-28::CreateRouterInterface instead.
       *
       * @summary CreateRouterInterface
       *
       * @param request CreateRouterInterfaceRequest
       * @return CreateRouterInterfaceResponse
       */
      Models::CreateRouterInterfaceResponse createRouterInterface(const Models::CreateRouterInterfaceRequest &request);

      /**
       * @summary 购买节省计划并预付费换购按量付费
       *
       * @param request CreateSavingsPlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSavingsPlanResponse
       */
      Models::CreateSavingsPlanResponse createSavingsPlanWithOptions(const Models::CreateSavingsPlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 购买节省计划并预付费换购按量付费
       *
       * @param request CreateSavingsPlanRequest
       * @return CreateSavingsPlanResponse
       */
      Models::CreateSavingsPlanResponse createSavingsPlan(const Models::CreateSavingsPlanRequest &request);

      /**
       * @summary Creates a security group.
       *
       * @description - By default, the internal connectivity policy of a basic security group created by calling this operation is **intra-group connectivity**. You can call [ModifySecurityGroupPolicy](https://help.aliyun.com/document_detail/2679846.html) to modify the policy.
       * - By default, the internal connectivity policy of an advanced security group created by calling this operation is **internal isolation**, and the policy cannot be modified.
       * - The number of security groups in a single region is limited. You can create a minimum of 100 security groups. For more information, see [Security group limits](~~25412#SecurityGroupQuota1~~).
       * - To create a security group of the Virtual Private Cloud (VPC) type, you must specify the VpcId parameter.
       *
       * @param request CreateSecurityGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSecurityGroupResponse
       */
      Models::CreateSecurityGroupResponse createSecurityGroupWithOptions(const Models::CreateSecurityGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a security group.
       *
       * @description - By default, the internal connectivity policy of a basic security group created by calling this operation is **intra-group connectivity**. You can call [ModifySecurityGroupPolicy](https://help.aliyun.com/document_detail/2679846.html) to modify the policy.
       * - By default, the internal connectivity policy of an advanced security group created by calling this operation is **internal isolation**, and the policy cannot be modified.
       * - The number of security groups in a single region is limited. You can create a minimum of 100 security groups. For more information, see [Security group limits](~~25412#SecurityGroupQuota1~~).
       * - To create a security group of the Virtual Private Cloud (VPC) type, you must specify the VpcId parameter.
       *
       * @param request CreateSecurityGroupRequest
       * @return CreateSecurityGroupResponse
       */
      Models::CreateSecurityGroupResponse createSecurityGroup(const Models::CreateSecurityGroupRequest &request);

      /**
       * @summary Schedules simulated system events for one or more Elastic Compute Service (ECS) instances. A simulated system event acts as an event drill that does not actually execute the event or affect the ECS instance.
       *
       * @description After you schedule simulated events, you can view the scheduled simulated system events in the ECS console, by calling the [ECS API](https://help.aliyun.com/document_detail/63962.html), or in CloudMonitor.
       * The following table describes the lifecycle of simulated system events:
       * - Scheduled: After the event is scheduled, an automatic switchover occurs, and the impersonation system event switches to the Scheduled state.
       * - Canceled: After you invoke the [CancelSimulatedSystemEvents](https://help.aliyun.com/document_detail/88808.html) operation to cancel the impersonation system event, the event switches to the Canceled state.         
       * - Avoided: For an impersonation system event of the SystemMaintenance.Reboot type, you can [restart the instance](https://help.aliyun.com/document_detail/25502.html) before the specified time to switch the event to the Avoided state.
       * Take note of the following items when you set the TriggerRealOps parameter to true:
       * - >Warning: The system actually stops or releases the instance, which may cause data loss. Proceed with caution during testing, or select an instance that does not run business workloads for testing.
       * - The EventType parameter supports only SystemMaintenance.Reboot, SystemMaintenance.Redeploy, SystemMaintenance.Stop, InstanceFailure.Reboot, SystemFailure.Reboot, and Instance:PreemptibleInstanceInterruption.
       * - When EventType is set to SystemMaintenance.Redeploy, the NotBefore parameter does not take effect, and the execution time of the event is automatically generated by the system.
       *
       * @param request CreateSimulatedSystemEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSimulatedSystemEventsResponse
       */
      Models::CreateSimulatedSystemEventsResponse createSimulatedSystemEventsWithOptions(const Models::CreateSimulatedSystemEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Schedules simulated system events for one or more Elastic Compute Service (ECS) instances. A simulated system event acts as an event drill that does not actually execute the event or affect the ECS instance.
       *
       * @description After you schedule simulated events, you can view the scheduled simulated system events in the ECS console, by calling the [ECS API](https://help.aliyun.com/document_detail/63962.html), or in CloudMonitor.
       * The following table describes the lifecycle of simulated system events:
       * - Scheduled: After the event is scheduled, an automatic switchover occurs, and the impersonation system event switches to the Scheduled state.
       * - Canceled: After you invoke the [CancelSimulatedSystemEvents](https://help.aliyun.com/document_detail/88808.html) operation to cancel the impersonation system event, the event switches to the Canceled state.         
       * - Avoided: For an impersonation system event of the SystemMaintenance.Reboot type, you can [restart the instance](https://help.aliyun.com/document_detail/25502.html) before the specified time to switch the event to the Avoided state.
       * Take note of the following items when you set the TriggerRealOps parameter to true:
       * - >Warning: The system actually stops or releases the instance, which may cause data loss. Proceed with caution during testing, or select an instance that does not run business workloads for testing.
       * - The EventType parameter supports only SystemMaintenance.Reboot, SystemMaintenance.Redeploy, SystemMaintenance.Stop, InstanceFailure.Reboot, SystemFailure.Reboot, and Instance:PreemptibleInstanceInterruption.
       * - When EventType is set to SystemMaintenance.Redeploy, the NotBefore parameter does not take effect, and the execution time of the event is automatically generated by the system.
       *
       * @param request CreateSimulatedSystemEventsRequest
       * @return CreateSimulatedSystemEventsResponse
       */
      Models::CreateSimulatedSystemEventsResponse createSimulatedSystemEvents(const Models::CreateSimulatedSystemEventsRequest &request);

      /**
       * @summary Creates a snapshot for a disk.
       *
       * @description Local snapshots have been replaced by snapshot instant access. The parameter descriptions are as follows:
       * - If you used local snapshots before December 14, 2020, you can continue to use the `Category` parameter normally.
       * - If you did not use local snapshots before December 14, 2020, no additional configuration is required. Snapshots created for enterprise SSD series disks (enterprise SSD, ESSD AutoPL, ESSD Entry, and regional enterprise SSD) are instantly active after creation by default, and both manual snapshots and automatic snapshots are supported. The `InstantAccess`, `InstantAccessRetentionDays`, and `DisableInstantAccess` parameters related to snapshot instant access no longer take effect in API operations. The `DescribeSnapshots` and `DescribeSnapshotGroups` API operations add the `Available` response parameter to describe the active status of snapshots.
       * Before you begin:
       * - The snapshot feature is activated. For more information, see [Activate the snapshot feature](https://help.aliyun.com/document_detail/108381.html).
       * - The disk must be in the **In Use** or **Available** state. Precautions for different states are as follows:
       *   - If the disk is in the **In Use** state, the instance must be in the **Running** or **Stopped** state.
       *   - If the disk is in the **Available** state, ensure that the disk has been attached to an ECS instance before. You cannot create snapshots for disks that have never been attached to an ECS instance.
       *   - When a disk is used to create a dynamic extended volume or a RAID array, we recommend that you use a snapshot-consistent group and enable application-consistent snapshots to back up data. A snapshot-consistent group ensures the chronological consistency of data written to disks and guarantees crash consistency in scenarios where a business system spans multiple disks. For more information, see [Create a snapshot-consistent group](https://help.aliyun.com/document_detail/199625.html) and [Create an application-consistent snapshot](https://help.aliyun.com/document_detail/208589.html).
       * When you create a snapshot, take note of the following items:
       * - Avoid creating snapshots during peak business hours. When a snapshot is being created, the disk I/O performance decreases by less than 10%, and the read and write performance may experience brief transient slowdowns.
       * - If the snapshot creation is not complete, the snapshot cannot be used to create a custom image ([CreateImage](https://help.aliyun.com/document_detail/25535.html)).
       * - During snapshot creation, incremental data generated by disk operations is not backed up to the snapshot.
       * - If the disk is attached to an ECS instance, do not change the instance status during snapshot creation, such as stopping or restarting the ECS instance. Otherwise, the snapshot creation will fail.
       * - Disks for which a snapshot is being created do not support scale-out. Wait until the snapshot is created before you execute the scale-out operation.
       * - You can create snapshots for disks in the **Expired** (`Expired`) state. If a disk reaches its expiration and release time while a snapshot is being created, the snapshot in the **Creating** (`Creating`) state is deleted when the disk is released.
       * - After a snapshot is created, the system bills you based on the snapshot size in each region. For more information, see [Snapshot billing](https://help.aliyun.com/document_detail/56159.html).
       * - You cannot create snapshots for a specified disk in the following scenarios:
       *   - The number of manual snapshots retained for the disk reaches the upper limit. For more information, see [Snapshot limits](~~25412#SnapshotQuota1~~).
       *   - Concurrent snapshot creation is limited. Exceeding the limit causes the creation to fail. For more information, see [Snapshot limits](~~25412#SnapshotQuota1~~).
       *   - When you query ECS instance information, if the response contains `{"OperationLocks": {"LockReason" : "security"}}`, all operations are prohibited.
       *
       * @param request CreateSnapshotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSnapshotResponse
       */
      Models::CreateSnapshotResponse createSnapshotWithOptions(const Models::CreateSnapshotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a snapshot for a disk.
       *
       * @description Local snapshots have been replaced by snapshot instant access. The parameter descriptions are as follows:
       * - If you used local snapshots before December 14, 2020, you can continue to use the `Category` parameter normally.
       * - If you did not use local snapshots before December 14, 2020, no additional configuration is required. Snapshots created for enterprise SSD series disks (enterprise SSD, ESSD AutoPL, ESSD Entry, and regional enterprise SSD) are instantly active after creation by default, and both manual snapshots and automatic snapshots are supported. The `InstantAccess`, `InstantAccessRetentionDays`, and `DisableInstantAccess` parameters related to snapshot instant access no longer take effect in API operations. The `DescribeSnapshots` and `DescribeSnapshotGroups` API operations add the `Available` response parameter to describe the active status of snapshots.
       * Before you begin:
       * - The snapshot feature is activated. For more information, see [Activate the snapshot feature](https://help.aliyun.com/document_detail/108381.html).
       * - The disk must be in the **In Use** or **Available** state. Precautions for different states are as follows:
       *   - If the disk is in the **In Use** state, the instance must be in the **Running** or **Stopped** state.
       *   - If the disk is in the **Available** state, ensure that the disk has been attached to an ECS instance before. You cannot create snapshots for disks that have never been attached to an ECS instance.
       *   - When a disk is used to create a dynamic extended volume or a RAID array, we recommend that you use a snapshot-consistent group and enable application-consistent snapshots to back up data. A snapshot-consistent group ensures the chronological consistency of data written to disks and guarantees crash consistency in scenarios where a business system spans multiple disks. For more information, see [Create a snapshot-consistent group](https://help.aliyun.com/document_detail/199625.html) and [Create an application-consistent snapshot](https://help.aliyun.com/document_detail/208589.html).
       * When you create a snapshot, take note of the following items:
       * - Avoid creating snapshots during peak business hours. When a snapshot is being created, the disk I/O performance decreases by less than 10%, and the read and write performance may experience brief transient slowdowns.
       * - If the snapshot creation is not complete, the snapshot cannot be used to create a custom image ([CreateImage](https://help.aliyun.com/document_detail/25535.html)).
       * - During snapshot creation, incremental data generated by disk operations is not backed up to the snapshot.
       * - If the disk is attached to an ECS instance, do not change the instance status during snapshot creation, such as stopping or restarting the ECS instance. Otherwise, the snapshot creation will fail.
       * - Disks for which a snapshot is being created do not support scale-out. Wait until the snapshot is created before you execute the scale-out operation.
       * - You can create snapshots for disks in the **Expired** (`Expired`) state. If a disk reaches its expiration and release time while a snapshot is being created, the snapshot in the **Creating** (`Creating`) state is deleted when the disk is released.
       * - After a snapshot is created, the system bills you based on the snapshot size in each region. For more information, see [Snapshot billing](https://help.aliyun.com/document_detail/56159.html).
       * - You cannot create snapshots for a specified disk in the following scenarios:
       *   - The number of manual snapshots retained for the disk reaches the upper limit. For more information, see [Snapshot limits](~~25412#SnapshotQuota1~~).
       *   - Concurrent snapshot creation is limited. Exceeding the limit causes the creation to fail. For more information, see [Snapshot limits](~~25412#SnapshotQuota1~~).
       *   - When you query ECS instance information, if the response contains `{"OperationLocks": {"LockReason" : "security"}}`, all operations are prohibited.
       *
       * @param request CreateSnapshotRequest
       * @return CreateSnapshotResponse
       */
      Models::CreateSnapshotResponse createSnapshot(const Models::CreateSnapshotRequest &request);

      /**
       * @summary Creates a snapshot-consistent group for disks in a specified ECS instance. A snapshot-consistent group contains snapshots of one or more disks.
       *
       * @description You can set `InstanceId` to create a snapshot-consistent group for specified disks in an instance. Alternatively, you can use only `DiskId.N` to create a snapshot-consistent group for multiple disks attached to multiple ECS instances in the same zone.
       * > `DiskId.N` and `ExcludeDiskId.N` cannot be set at the same time. In addition, if `InstanceId` is set, `DiskId.N` can only be set to the IDs of disks attached to the specified instance. Specifying multiple disk IDs across instances is no longer supported.
       * When you create a snapshot-consistent group, take note of the following items:
       * - The disks for which you want to create snapshots must be in the **In Use** (`In_use`) or **Available** (`Available`) state.
       *     - If a disk is in the **In Use** (`In_use`) state, the ECS instance status must be **Running** (`Running`) or **Stopped** (`Stopped`).
       *     - If a disk is in the **Available** (`Available`) state, make sure that the disk was previously attached to an ECS instance. Snapshots cannot be created for disks that have never been attached to an ECS instance.
       * - Currently, snapshot-consistent groups support only ESSD series disks (ESSD, ESSD AutoPL, and ESSD Entry).
       * - A single snapshot-consistent group can contain up to 128 disks, including system disks and data disks, and the total capacity cannot exceed 256 TiB.
       * - Snapshots that you create are retained indefinitely. Delete snapshots that are no longer needed on a regular basis to avoid continuous billing for the snapshot size.
       * - Disks with the multi-attach feature enabled do not support snapshot-consistent groups. If an instance has a disk with the multi-attach feature enabled, you must set the `ExcludeDiskId.N` parameter to exclude the disk.
       * For more information about the features and billing of snapshot-consistent groups, see [Snapshot-consistent groups](https://help.aliyun.com/document_detail/199625.html).
       *
       * @param request CreateSnapshotGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSnapshotGroupResponse
       */
      Models::CreateSnapshotGroupResponse createSnapshotGroupWithOptions(const Models::CreateSnapshotGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a snapshot-consistent group for disks in a specified ECS instance. A snapshot-consistent group contains snapshots of one or more disks.
       *
       * @description You can set `InstanceId` to create a snapshot-consistent group for specified disks in an instance. Alternatively, you can use only `DiskId.N` to create a snapshot-consistent group for multiple disks attached to multiple ECS instances in the same zone.
       * > `DiskId.N` and `ExcludeDiskId.N` cannot be set at the same time. In addition, if `InstanceId` is set, `DiskId.N` can only be set to the IDs of disks attached to the specified instance. Specifying multiple disk IDs across instances is no longer supported.
       * When you create a snapshot-consistent group, take note of the following items:
       * - The disks for which you want to create snapshots must be in the **In Use** (`In_use`) or **Available** (`Available`) state.
       *     - If a disk is in the **In Use** (`In_use`) state, the ECS instance status must be **Running** (`Running`) or **Stopped** (`Stopped`).
       *     - If a disk is in the **Available** (`Available`) state, make sure that the disk was previously attached to an ECS instance. Snapshots cannot be created for disks that have never been attached to an ECS instance.
       * - Currently, snapshot-consistent groups support only ESSD series disks (ESSD, ESSD AutoPL, and ESSD Entry).
       * - A single snapshot-consistent group can contain up to 128 disks, including system disks and data disks, and the total capacity cannot exceed 256 TiB.
       * - Snapshots that you create are retained indefinitely. Delete snapshots that are no longer needed on a regular basis to avoid continuous billing for the snapshot size.
       * - Disks with the multi-attach feature enabled do not support snapshot-consistent groups. If an instance has a disk with the multi-attach feature enabled, you must set the `ExcludeDiskId.N` parameter to exclude the disk.
       * For more information about the features and billing of snapshot-consistent groups, see [Snapshot-consistent groups](https://help.aliyun.com/document_detail/199625.html).
       *
       * @param request CreateSnapshotGroupRequest
       * @return CreateSnapshotGroupResponse
       */
      Models::CreateSnapshotGroupResponse createSnapshotGroup(const Models::CreateSnapshotGroupRequest &request);

      /**
       * @summary 创建一个存储集，用于在创建磁盘时打散磁盘的分布
       *
       * @param request CreateStorageSetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateStorageSetResponse
       */
      Models::CreateStorageSetResponse createStorageSetWithOptions(const Models::CreateStorageSetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 创建一个存储集，用于在创建磁盘时打散磁盘的分布
       *
       * @param request CreateStorageSetRequest
       * @return CreateStorageSetResponse
       */
      Models::CreateStorageSetResponse createStorageSet(const Models::CreateStorageSetRequest &request);

      /**
       * @deprecated OpenAPI CreateVSwitch is deprecated, please use Vpc::2016-04-28::CreateVSwitch instead.
       *
       * @summary CreateVSwitch
       *
       * @param request CreateVSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVSwitchResponse
       */
      Models::CreateVSwitchResponse createVSwitchWithOptions(const Models::CreateVSwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreateVSwitch is deprecated, please use Vpc::2016-04-28::CreateVSwitch instead.
       *
       * @summary CreateVSwitch
       *
       * @param request CreateVSwitchRequest
       * @return CreateVSwitchResponse
       */
      Models::CreateVSwitchResponse createVSwitch(const Models::CreateVSwitchRequest &request);

      /**
       * @deprecated OpenAPI CreateVirtualBorderRouter is deprecated, please use Vpc::2016-04-28::CreateVirtualBorderRouter instead.
       *
       * @summary CreateVirtualBorderRouter
       *
       * @param request CreateVirtualBorderRouterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVirtualBorderRouterResponse
       */
      Models::CreateVirtualBorderRouterResponse createVirtualBorderRouterWithOptions(const Models::CreateVirtualBorderRouterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreateVirtualBorderRouter is deprecated, please use Vpc::2016-04-28::CreateVirtualBorderRouter instead.
       *
       * @summary CreateVirtualBorderRouter
       *
       * @param request CreateVirtualBorderRouterRequest
       * @return CreateVirtualBorderRouterResponse
       */
      Models::CreateVirtualBorderRouterResponse createVirtualBorderRouter(const Models::CreateVirtualBorderRouterRequest &request);

      /**
       * @deprecated OpenAPI CreateVpc is deprecated, please use Vpc::2016-04-28::CreateVpc instead.
       *
       * @summary CreateVpc
       *
       * @param request CreateVpcRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVpcResponse
       */
      Models::CreateVpcResponse createVpcWithOptions(const Models::CreateVpcRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreateVpc is deprecated, please use Vpc::2016-04-28::CreateVpc instead.
       *
       * @summary CreateVpc
       *
       * @param request CreateVpcRequest
       * @return CreateVpcResponse
       */
      Models::CreateVpcResponse createVpc(const Models::CreateVpcRequest &request);

      /**
       * @summary Creates a virtual storage channel for an ECS instance.
       *
       * @description - When you create a VSC, the instance type must support VSC and VSC must be enabled for the instance.
       * - You can create only one primary VSC on a single instance.
       *
       * @param request CreateVscRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVscResponse
       */
      Models::CreateVscResponse createVscWithOptions(const Models::CreateVscRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a virtual storage channel for an ECS instance.
       *
       * @description - When you create a VSC, the instance type must support VSC and VSC must be enabled for the instance.
       * - You can create only one primary VSC on a single instance.
       *
       * @param request CreateVscRequest
       * @return CreateVscResponse
       */
      Models::CreateVscResponse createVsc(const Models::CreateVscRequest &request);

      /**
       * @deprecated OpenAPI DeactivateRouterInterface is deprecated, please use Vpc::2016-04-28::DeactivateRouterInterface instead.
       *
       * @summary DeactivateRouterInterface
       *
       * @param request DeactivateRouterInterfaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeactivateRouterInterfaceResponse
       */
      Models::DeactivateRouterInterfaceResponse deactivateRouterInterfaceWithOptions(const Models::DeactivateRouterInterfaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DeactivateRouterInterface is deprecated, please use Vpc::2016-04-28::DeactivateRouterInterface instead.
       *
       * @summary DeactivateRouterInterface
       *
       * @param request DeactivateRouterInterfaceRequest
       * @return DeactivateRouterInterfaceResponse
       */
      Models::DeactivateRouterInterfaceResponse deactivateRouterInterface(const Models::DeactivateRouterInterfaceRequest &request);

      /**
       * @summary Deletes an unused activation code.
       *
       * @description ## Operation description
       * The activation code must be unused, which means that the number of registered managed instances associated with the activation code is 0.
       *
       * @param request DeleteActivationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteActivationResponse
       */
      Models::DeleteActivationResponse deleteActivationWithOptions(const Models::DeleteActivationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an unused activation code.
       *
       * @description ## Operation description
       * The activation code must be unused, which means that the number of registered managed instances associated with the activation code is 0.
       *
       * @param request DeleteActivationRequest
       * @return DeleteActivationResponse
       */
      Models::DeleteActivationResponse deleteActivation(const Models::DeleteActivationRequest &request);

      /**
       * @summary Deletes an auto provisioning group by specifying the AutoProvisioningGroupId and TerminateInstances parameters.
       *
       * @param request DeleteAutoProvisioningGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAutoProvisioningGroupResponse
       */
      Models::DeleteAutoProvisioningGroupResponse deleteAutoProvisioningGroupWithOptions(const Models::DeleteAutoProvisioningGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an auto provisioning group by specifying the AutoProvisioningGroupId and TerminateInstances parameters.
       *
       * @param request DeleteAutoProvisioningGroupRequest
       * @return DeleteAutoProvisioningGroupResponse
       */
      Models::DeleteAutoProvisioningGroupResponse deleteAutoProvisioningGroup(const Models::DeleteAutoProvisioningGroupRequest &request);

      /**
       * @summary Deletes an automatic snapshot policy. If the target automatic snapshot policy has been applied to cloud disks, these cloud disks no longer execute the policy after it is deleted.
       *
       * @param request DeleteAutoSnapshotPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAutoSnapshotPolicyResponse
       */
      Models::DeleteAutoSnapshotPolicyResponse deleteAutoSnapshotPolicyWithOptions(const Models::DeleteAutoSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an automatic snapshot policy. If the target automatic snapshot policy has been applied to cloud disks, these cloud disks no longer execute the policy after it is deleted.
       *
       * @param request DeleteAutoSnapshotPolicyRequest
       * @return DeleteAutoSnapshotPolicyResponse
       */
      Models::DeleteAutoSnapshotPolicyResponse deleteAutoSnapshotPolicy(const Models::DeleteAutoSnapshotPolicyRequest &request);

      /**
       * @summary Deletes a bandwidth package.
       *
       * @param request DeleteBandwidthPackageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBandwidthPackageResponse
       */
      Models::DeleteBandwidthPackageResponse deleteBandwidthPackageWithOptions(const Models::DeleteBandwidthPackageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a bandwidth package.
       *
       * @param request DeleteBandwidthPackageRequest
       * @return DeleteBandwidthPackageResponse
       */
      Models::DeleteBandwidthPackageResponse deleteBandwidthPackage(const Models::DeleteBandwidthPackageRequest &request);

      /**
       * @summary Deletes a Cloud Assistant command. You cannot delete a running command.
       *
       * @param request DeleteCommandRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCommandResponse
       */
      Models::DeleteCommandResponse deleteCommandWithOptions(const Models::DeleteCommandRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Cloud Assistant command. You cannot delete a running command.
       *
       * @param request DeleteCommandRequest
       * @return DeleteCommandResponse
       */
      Models::DeleteCommandResponse deleteCommand(const Models::DeleteCommandRequest &request);

      /**
       * @summary Deletes a dedicated host group. Before you call the API operation, you must migrate the dedicated hosts in the host group to another host group.
       *
       * @param request DeleteDedicatedHostClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDedicatedHostClusterResponse
       */
      Models::DeleteDedicatedHostClusterResponse deleteDedicatedHostClusterWithOptions(const Models::DeleteDedicatedHostClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a dedicated host group. Before you call the API operation, you must migrate the dedicated hosts in the host group to another host group.
       *
       * @param request DeleteDedicatedHostClusterRequest
       * @return DeleteDedicatedHostClusterResponse
       */
      Models::DeleteDedicatedHostClusterResponse deleteDedicatedHostCluster(const Models::DeleteDedicatedHostClusterRequest &request);

      /**
       * @summary Deletes a deployment set.
       *
       * @description Before you delete a deployment set, make sure that no instances exist in the deployment set. If instances exist, remove or release them before you delete the deployment set. For more information, see [Change the deployment set of an instance](https://help.aliyun.com/document_detail/108407.html) and [Release an ECS instance](https://help.aliyun.com/document_detail/25442.html).
       *
       * @param request DeleteDeploymentSetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDeploymentSetResponse
       */
      Models::DeleteDeploymentSetResponse deleteDeploymentSetWithOptions(const Models::DeleteDeploymentSetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a deployment set.
       *
       * @description Before you delete a deployment set, make sure that no instances exist in the deployment set. If instances exist, remove or release them before you delete the deployment set. For more information, see [Change the deployment set of an instance](https://help.aliyun.com/document_detail/108407.html) and [Release an ECS instance](https://help.aliyun.com/document_detail/25442.html).
       *
       * @param request DeleteDeploymentSetRequest
       * @return DeleteDeploymentSetResponse
       */
      Models::DeleteDeploymentSetResponse deleteDeploymentSet(const Models::DeleteDeploymentSetRequest &request);

      /**
       * @summary Deletes resource diagnostic metric sets.
       *
       * @param request DeleteDiagnosticMetricSetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDiagnosticMetricSetsResponse
       */
      Models::DeleteDiagnosticMetricSetsResponse deleteDiagnosticMetricSetsWithOptions(const Models::DeleteDiagnosticMetricSetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes resource diagnostic metric sets.
       *
       * @param request DeleteDiagnosticMetricSetsRequest
       * @return DeleteDiagnosticMetricSetsResponse
       */
      Models::DeleteDiagnosticMetricSetsResponse deleteDiagnosticMetricSets(const Models::DeleteDiagnosticMetricSetsRequest &request);

      /**
       * @summary Deletes resource diagnostic reports.
       *
       * @description You cannot delete reports in the InProgress state. You can only delete reports in the Finished or Failed state. To obtain the report status, call the DescribeDiagnosticReports operation and check the Status field.
       *
       * @param request DeleteDiagnosticReportsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDiagnosticReportsResponse
       */
      Models::DeleteDiagnosticReportsResponse deleteDiagnosticReportsWithOptions(const Models::DeleteDiagnosticReportsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes resource diagnostic reports.
       *
       * @description You cannot delete reports in the InProgress state. You can only delete reports in the Finished or Failed state. To obtain the report status, call the DescribeDiagnosticReports operation and check the Status field.
       *
       * @param request DeleteDiagnosticReportsRequest
       * @return DeleteDiagnosticReportsResponse
       */
      Models::DeleteDiagnosticReportsResponse deleteDiagnosticReports(const Models::DeleteDiagnosticReportsRequest &request);

      /**
       * @summary Releases a pay-as-you-go data disk. Supported disk types include basic disks, ultra disks, standard SSDs, and enterprise SSDs.
       *
       * @description When you invoke this operation, take note of the following items:
       * - Manual snapshots of your disk are retained.
       * - You can invoke [ModifyDiskAttribute](https://help.aliyun.com/document_detail/25517.html) to configure the Settings for whether to retain or release automatic snapshots along with the disk. Delete unnecessary snapshots promptly to maintain a sufficient snapshot quota for the epoch-based automatic snapshot policy.
       * - The disk must be in the Available state and ready to attach when it is released.
       * - If the disk with the specified ID does not exist, the request is ignored.
       *
       * @param request DeleteDiskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDiskResponse
       */
      Models::DeleteDiskResponse deleteDiskWithOptions(const Models::DeleteDiskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases a pay-as-you-go data disk. Supported disk types include basic disks, ultra disks, standard SSDs, and enterprise SSDs.
       *
       * @description When you invoke this operation, take note of the following items:
       * - Manual snapshots of your disk are retained.
       * - You can invoke [ModifyDiskAttribute](https://help.aliyun.com/document_detail/25517.html) to configure the Settings for whether to retain or release automatic snapshots along with the disk. Delete unnecessary snapshots promptly to maintain a sufficient snapshot quota for the epoch-based automatic snapshot policy.
       * - The disk must be in the Available state and ready to attach when it is released.
       * - If the disk with the specified ID does not exist, the request is ignored.
       *
       * @param request DeleteDiskRequest
       * @return DeleteDiskResponse
       */
      Models::DeleteDiskResponse deleteDisk(const Models::DeleteDiskRequest &request);

      /**
       * @deprecated OpenAPI DeleteForwardEntry is deprecated, please use Vpc::2016-04-28::DeleteForwardEntry instead.
       *
       * @summary DeleteForwardEntry
       *
       * @param request DeleteForwardEntryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteForwardEntryResponse
       */
      Models::DeleteForwardEntryResponse deleteForwardEntryWithOptions(const Models::DeleteForwardEntryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DeleteForwardEntry is deprecated, please use Vpc::2016-04-28::DeleteForwardEntry instead.
       *
       * @summary DeleteForwardEntry
       *
       * @param request DeleteForwardEntryRequest
       * @return DeleteForwardEntryResponse
       */
      Models::DeleteForwardEntryResponse deleteForwardEntry(const Models::DeleteForwardEntryRequest &request);

      /**
       * @deprecated OpenAPI DeleteHaVip is deprecated, please use Vpc::2016-04-28::DeleteHaVip instead.
       *
       * @summary DeleteHaVip
       *
       * @param request DeleteHaVipRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteHaVipResponse
       */
      Models::DeleteHaVipResponse deleteHaVipWithOptions(const Models::DeleteHaVipRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DeleteHaVip is deprecated, please use Vpc::2016-04-28::DeleteHaVip instead.
       *
       * @summary DeleteHaVip
       *
       * @param request DeleteHaVipRequest
       * @return DeleteHaVipResponse
       */
      Models::DeleteHaVipResponse deleteHaVip(const Models::DeleteHaVipRequest &request);

      /**
       * @summary Deletes an HPC cluster.
       *
       * @param request DeleteHpcClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteHpcClusterResponse
       */
      Models::DeleteHpcClusterResponse deleteHpcClusterWithOptions(const Models::DeleteHpcClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an HPC cluster.
       *
       * @param request DeleteHpcClusterRequest
       * @return DeleteHpcClusterResponse
       */
      Models::DeleteHpcClusterResponse deleteHpcCluster(const Models::DeleteHpcClusterRequest &request);

      /**
       * @summary Deletes a custom image by specifying the ImageId and Force parameters.
       *
       * @description For information about scenarios in which custom images cannot be deleted and precautions after an image is deleted, refer to [Delete a custom image](https://help.aliyun.com/document_detail/25466.html).
       *
       * @param request DeleteImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteImageResponse
       */
      Models::DeleteImageResponse deleteImageWithOptions(const Models::DeleteImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom image by specifying the ImageId and Force parameters.
       *
       * @description For information about scenarios in which custom images cannot be deleted and precautions after an image is deleted, refer to [Delete a custom image](https://help.aliyun.com/document_detail/25466.html).
       *
       * @param request DeleteImageRequest
       * @return DeleteImageResponse
       */
      Models::DeleteImageResponse deleteImage(const Models::DeleteImageRequest &request);

      /**
       * @summary Deletes an image component by specifying the RegionId and ImageComponentId parameters.
       *
       * @description - Only custom image components that you have created can be deleted.
       * - Before deleting a component, make sure that the component is not used in any template. Otherwise, the deletion fails.
       *
       * @param request DeleteImageComponentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteImageComponentResponse
       */
      Models::DeleteImageComponentResponse deleteImageComponentWithOptions(const Models::DeleteImageComponentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an image component by specifying the RegionId and ImageComponentId parameters.
       *
       * @description - Only custom image components that you have created can be deleted.
       * - Before deleting a component, make sure that the component is not used in any template. Otherwise, the deletion fails.
       *
       * @param request DeleteImageComponentRequest
       * @return DeleteImageComponentResponse
       */
      Models::DeleteImageComponentResponse deleteImageComponent(const Models::DeleteImageComponentRequest &request);

      /**
       * @summary Deletes an image template.
       *
       * @description If a build task is running, you cannot directly delete the template. Wait until the build task reaches a desired state: SUCCESS, FAILED, TEST_FAILED, PARTITION_SUCCESS, or CANCELLED. You can call [DescribeImagePipelineExecutions](~~DescribeImagePipelineExecutions~~) to query the details of build tasks.
       *
       * @param request DeleteImagePipelineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteImagePipelineResponse
       */
      Models::DeleteImagePipelineResponse deleteImagePipelineWithOptions(const Models::DeleteImagePipelineRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an image template.
       *
       * @description If a build task is running, you cannot directly delete the template. Wait until the build task reaches a desired state: SUCCESS, FAILED, TEST_FAILED, PARTITION_SUCCESS, or CANCELLED. You can call [DescribeImagePipelineExecutions](~~DescribeImagePipelineExecutions~~) to query the details of build tasks.
       *
       * @param request DeleteImagePipelineRequest
       * @return DeleteImagePipelineResponse
       */
      Models::DeleteImagePipelineResponse deleteImagePipeline(const Models::DeleteImagePipelineRequest &request);

      /**
       * @summary Deletes or releases a specified ECS instance.
       *
       * @description >Warning: 
       * After an instance is released, all physical resources used by the instance are recycled. All related data is permanently lost and cannot be recovered.
       * - Manual snapshots of disks are retained and continue to incur charges. You can delete them by calling [DeleteSnapshot](https://help.aliyun.com/document_detail/2679824.html).
       * - Whether disks attached to the instance and automatic snapshots are released depends on the parameter settings specified during creation. Before releasing an instance, you can call [DescribeDisks](https://help.aliyun.com/document_detail/2679767.html) and [ModifyDiskAttribute](https://help.aliyun.com/document_detail/2679770.html) to query and modify the related parameter settings:
       *   - `DeleteWithInstance=false`: The disk is converted to a pay-as-you-go disk and retained. Otherwise, the disk is released along with the instance.
       *   - `DeleteAutoSnapshot=false`: Automatic snapshots are retained. Otherwise, they are released along with the instance.
       * - Elastic IP addresses (EIPs) are not released along with the instance. You can call [ReleaseEipAddress](https://help.aliyun.com/document_detail/448702.html) to release them.
       * >Notice: For security-locked instances, even if the `DeleteWithInstance` parameter of a disk is set to `false`, this attribute is ignored and the disk is released along with the instance.
       *
       * @param request DeleteInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInstanceResponse
       */
      Models::DeleteInstanceResponse deleteInstanceWithOptions(const Models::DeleteInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes or releases a specified ECS instance.
       *
       * @description >Warning: 
       * After an instance is released, all physical resources used by the instance are recycled. All related data is permanently lost and cannot be recovered.
       * - Manual snapshots of disks are retained and continue to incur charges. You can delete them by calling [DeleteSnapshot](https://help.aliyun.com/document_detail/2679824.html).
       * - Whether disks attached to the instance and automatic snapshots are released depends on the parameter settings specified during creation. Before releasing an instance, you can call [DescribeDisks](https://help.aliyun.com/document_detail/2679767.html) and [ModifyDiskAttribute](https://help.aliyun.com/document_detail/2679770.html) to query and modify the related parameter settings:
       *   - `DeleteWithInstance=false`: The disk is converted to a pay-as-you-go disk and retained. Otherwise, the disk is released along with the instance.
       *   - `DeleteAutoSnapshot=false`: Automatic snapshots are retained. Otherwise, they are released along with the instance.
       * - Elastic IP addresses (EIPs) are not released along with the instance. You can call [ReleaseEipAddress](https://help.aliyun.com/document_detail/448702.html) to release them.
       * >Notice: For security-locked instances, even if the `DeleteWithInstance` parameter of a disk is set to `false`, this attribute is ignored and the disk is released along with the instance.
       *
       * @param request DeleteInstanceRequest
       * @return DeleteInstanceResponse
       */
      Models::DeleteInstanceResponse deleteInstance(const Models::DeleteInstanceRequest &request);

      /**
       * @summary Deletes or releases one or more pay-as-you-go instances or expired subscription instances in batches, and allows you to specify whether to release the disks or convert them to pay-as-you-go disks for retention.
       *
       * @description >Warning: 
       * After an instance is released, the physical resources used by the instance are reclaimed. All related data is lost and cannot be recovered.
       * - Manual snapshots of disks are retained and continue to incur charges. You can call the [DeleteSnapshot](https://help.aliyun.com/document_detail/2679824.html) operation to delete them.
       * - Whether the disks attached to the instance and automatic snapshots are released depends on the parameter settings configured when the instance was created. Before releasing the instance, you can call the [DescribeDisks](https://help.aliyun.com/document_detail/2679767.html) and [ModifyDiskAttribute](https://help.aliyun.com/document_detail/2679770.html) operations to query and modify the relevant parameter settings:
       *   - If `DeleteWithInstance` is set to `false`, the disk is converted to a pay-as-you-go disk and retained. Otherwise, the disk is released along with the instance.
       *   - If `DeleteAutoSnapshot` is set to `false`, automatic snapshots are retained. Otherwise, they are released along with the instance.
       * - Elastic IP addresses (EIPs) are not released along with the instance. You can call the [ReleaseEipAddress](https://help.aliyun.com/document_detail/448702.html) operation to release them.
       * >Notice: For an instance that is locked for security reasons, the disk is released even if the `DeleteWithInstance` parameter of the disk is set to `false`.
       *
       * @param request DeleteInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInstancesResponse
       */
      Models::DeleteInstancesResponse deleteInstancesWithOptions(const Models::DeleteInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes or releases one or more pay-as-you-go instances or expired subscription instances in batches, and allows you to specify whether to release the disks or convert them to pay-as-you-go disks for retention.
       *
       * @description >Warning: 
       * After an instance is released, the physical resources used by the instance are reclaimed. All related data is lost and cannot be recovered.
       * - Manual snapshots of disks are retained and continue to incur charges. You can call the [DeleteSnapshot](https://help.aliyun.com/document_detail/2679824.html) operation to delete them.
       * - Whether the disks attached to the instance and automatic snapshots are released depends on the parameter settings configured when the instance was created. Before releasing the instance, you can call the [DescribeDisks](https://help.aliyun.com/document_detail/2679767.html) and [ModifyDiskAttribute](https://help.aliyun.com/document_detail/2679770.html) operations to query and modify the relevant parameter settings:
       *   - If `DeleteWithInstance` is set to `false`, the disk is converted to a pay-as-you-go disk and retained. Otherwise, the disk is released along with the instance.
       *   - If `DeleteAutoSnapshot` is set to `false`, automatic snapshots are retained. Otherwise, they are released along with the instance.
       * - Elastic IP addresses (EIPs) are not released along with the instance. You can call the [ReleaseEipAddress](https://help.aliyun.com/document_detail/448702.html) operation to release them.
       * >Notice: For an instance that is locked for security reasons, the disk is released even if the `DeleteWithInstance` parameter of the disk is set to `false`.
       *
       * @param request DeleteInstancesRequest
       * @return DeleteInstancesResponse
       */
      Models::DeleteInstancesResponse deleteInstances(const Models::DeleteInstancesRequest &request);

      /**
       * @summary Deletes one or more SSH key pairs.
       *
       * @description After you delete an SSH key pair, take note of the following items:
       * - The SSH key pair cannot be queried by calling [DescribeKeyPairs](https://help.aliyun.com/document_detail/51773.html).  
       * - If an ECS instance is bound to the SSH key pair, the SSH key pair cannot be deleted.
       *
       * @param request DeleteKeyPairsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteKeyPairsResponse
       */
      Models::DeleteKeyPairsResponse deleteKeyPairsWithOptions(const Models::DeleteKeyPairsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more SSH key pairs.
       *
       * @description After you delete an SSH key pair, take note of the following items:
       * - The SSH key pair cannot be queried by calling [DescribeKeyPairs](https://help.aliyun.com/document_detail/51773.html).  
       * - If an ECS instance is bound to the SSH key pair, the SSH key pair cannot be deleted.
       *
       * @param request DeleteKeyPairsRequest
       * @return DeleteKeyPairsResponse
       */
      Models::DeleteKeyPairsResponse deleteKeyPairs(const Models::DeleteKeyPairsRequest &request);

      /**
       * @summary Deletes a launch template in the specified region by specifying LaunchTemplateId or LaunchTemplateName.
       *
       * @description When you call this operation, take note of the following items:
       * - After a launch template is deleted, the ECS instances created by using the launch template are not affected.
       * - After a launch template is deleted, all versions of the template are also deleted and cannot be recovered. If you want to delete only a specific version of a launch template, refer to [DeleteLaunchTemplateVersion](https://help.aliyun.com/document_detail/2679735.html).
       *
       * @param request DeleteLaunchTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLaunchTemplateResponse
       */
      Models::DeleteLaunchTemplateResponse deleteLaunchTemplateWithOptions(const Models::DeleteLaunchTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a launch template in the specified region by specifying LaunchTemplateId or LaunchTemplateName.
       *
       * @description When you call this operation, take note of the following items:
       * - After a launch template is deleted, the ECS instances created by using the launch template are not affected.
       * - After a launch template is deleted, all versions of the template are also deleted and cannot be recovered. If you want to delete only a specific version of a launch template, refer to [DeleteLaunchTemplateVersion](https://help.aliyun.com/document_detail/2679735.html).
       *
       * @param request DeleteLaunchTemplateRequest
       * @return DeleteLaunchTemplateResponse
       */
      Models::DeleteLaunchTemplateResponse deleteLaunchTemplate(const Models::DeleteLaunchTemplateRequest &request);

      /**
       * @summary Deletes one or more versions of a specified launch template by specifying parameters such as LaunchTemplateId and DeleteVersion.
       *
       * @description When you call this operation, note the following:
       * - You cannot delete the default version. To delete the default version, you must delete the entire launch template.
       * - If the version you want to delete is the default version, you can call [ModifyLaunchTemplateDefaultVersion](https://help.aliyun.com/document_detail/2679734.html) or change the default version in the **Launch Templates** console before you delete the version.
       * - Deleting a version does not affect instances that were created by using the version.
       *
       * @param request DeleteLaunchTemplateVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLaunchTemplateVersionResponse
       */
      Models::DeleteLaunchTemplateVersionResponse deleteLaunchTemplateVersionWithOptions(const Models::DeleteLaunchTemplateVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more versions of a specified launch template by specifying parameters such as LaunchTemplateId and DeleteVersion.
       *
       * @description When you call this operation, note the following:
       * - You cannot delete the default version. To delete the default version, you must delete the entire launch template.
       * - If the version you want to delete is the default version, you can call [ModifyLaunchTemplateDefaultVersion](https://help.aliyun.com/document_detail/2679734.html) or change the default version in the **Launch Templates** console before you delete the version.
       * - Deleting a version does not affect instances that were created by using the version.
       *
       * @param request DeleteLaunchTemplateVersionRequest
       * @return DeleteLaunchTemplateVersionResponse
       */
      Models::DeleteLaunchTemplateVersionResponse deleteLaunchTemplateVersion(const Models::DeleteLaunchTemplateVersionRequest &request);

      /**
       * @deprecated OpenAPI DeleteNatGateway is deprecated, please use Vpc::2016-04-28::DeleteNatGateway instead.
       *
       * @summary DeleteNatGateway
       *
       * @param request DeleteNatGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNatGatewayResponse
       */
      Models::DeleteNatGatewayResponse deleteNatGatewayWithOptions(const Models::DeleteNatGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DeleteNatGateway is deprecated, please use Vpc::2016-04-28::DeleteNatGateway instead.
       *
       * @summary DeleteNatGateway
       *
       * @param request DeleteNatGatewayRequest
       * @return DeleteNatGatewayResponse
       */
      Models::DeleteNatGatewayResponse deleteNatGateway(const Models::DeleteNatGatewayRequest &request);

      /**
       * @summary Asynchronously deletes an Elastic Network Interface (ENI).
       *
       * @description When you call this operation, take note of the following items:
       * -  The ENI must be in the Available state.
       * -  If the ENI is attached to an ECS instance, you must first detach it from the instance ([DetachNetworkInterface](https://help.aliyun.com/document_detail/58514.html)) before you can delete the ENI.
       * -  After the ENI is deleted:
       *     - All private addresses (including the primary private IP address and secondary private IP addresses) of the ENI are automatically released.
       *     - The deleted ENI is removed from all associated security groups.
       * -  This is an asynchronous operation. After a successful call, you can check the ENI status or listen for network interface controller (NIC) operation events to determine the result. The ENI state machine is shown in the following figure:
       * ![](https://static-aliyun-doc.oss-cn-hangzhou.aliyuncs.com/file-manage-files/zh-CN/20221208/xual/DeleteNetworkInterface.jpg)
       *     - The Deleting state indicates that the delete request was sent successfully and the ENI is being deleted.
       *     - If the ENI cannot be found, the ENI is deleted.
       *     - If the ENI remains in the Deleting state for an extended period of time, the deletion failed. In this case, you can send a new delete request for the ENI.
       * **For details about sample code, see** [Delete an ENI](https://help.aliyun.com/document_detail/471553.html).
       *
       * @param request DeleteNetworkInterfaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNetworkInterfaceResponse
       */
      Models::DeleteNetworkInterfaceResponse deleteNetworkInterfaceWithOptions(const Models::DeleteNetworkInterfaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Asynchronously deletes an Elastic Network Interface (ENI).
       *
       * @description When you call this operation, take note of the following items:
       * -  The ENI must be in the Available state.
       * -  If the ENI is attached to an ECS instance, you must first detach it from the instance ([DetachNetworkInterface](https://help.aliyun.com/document_detail/58514.html)) before you can delete the ENI.
       * -  After the ENI is deleted:
       *     - All private addresses (including the primary private IP address and secondary private IP addresses) of the ENI are automatically released.
       *     - The deleted ENI is removed from all associated security groups.
       * -  This is an asynchronous operation. After a successful call, you can check the ENI status or listen for network interface controller (NIC) operation events to determine the result. The ENI state machine is shown in the following figure:
       * ![](https://static-aliyun-doc.oss-cn-hangzhou.aliyuncs.com/file-manage-files/zh-CN/20221208/xual/DeleteNetworkInterface.jpg)
       *     - The Deleting state indicates that the delete request was sent successfully and the ENI is being deleted.
       *     - If the ENI cannot be found, the ENI is deleted.
       *     - If the ENI remains in the Deleting state for an extended period of time, the deletion failed. In this case, you can send a new delete request for the ENI.
       * **For details about sample code, see** [Delete an ENI](https://help.aliyun.com/document_detail/471553.html).
       *
       * @param request DeleteNetworkInterfaceRequest
       * @return DeleteNetworkInterfaceResponse
       */
      Models::DeleteNetworkInterfaceResponse deleteNetworkInterface(const Models::DeleteNetworkInterfaceRequest &request);

      /**
       * @deprecated OpenAPI DeleteNetworkInterfacePermission is deprecated, please use Ecs::2014-05-26::DeleteNetworkInterface instead.
       *
       * @summary 删除操作弹性网卡的权限
       *
       * @param request DeleteNetworkInterfacePermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNetworkInterfacePermissionResponse
       */
      Models::DeleteNetworkInterfacePermissionResponse deleteNetworkInterfacePermissionWithOptions(const Models::DeleteNetworkInterfacePermissionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DeleteNetworkInterfacePermission is deprecated, please use Ecs::2014-05-26::DeleteNetworkInterface instead.
       *
       * @summary 删除操作弹性网卡的权限
       *
       * @param request DeleteNetworkInterfacePermissionRequest
       * @return DeleteNetworkInterfacePermissionResponse
       */
      Models::DeleteNetworkInterfacePermissionResponse deleteNetworkInterfacePermission(const Models::DeleteNetworkInterfacePermissionRequest &request);

      /**
       * @deprecated OpenAPI DeletePhysicalConnection is deprecated, please use Vpc::2016-04-28::DeletePhysicalConnection instead.
       *
       * @summary DeletePhysicalConnection
       *
       * @param request DeletePhysicalConnectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePhysicalConnectionResponse
       */
      Models::DeletePhysicalConnectionResponse deletePhysicalConnectionWithOptions(const Models::DeletePhysicalConnectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DeletePhysicalConnection is deprecated, please use Vpc::2016-04-28::DeletePhysicalConnection instead.
       *
       * @summary DeletePhysicalConnection
       *
       * @param request DeletePhysicalConnectionRequest
       * @return DeletePhysicalConnectionResponse
       */
      Models::DeletePhysicalConnectionResponse deletePhysicalConnection(const Models::DeletePhysicalConnectionRequest &request);

      /**
       * @summary Deletes an O&M window.
       *
       * @param request DeletePlanMaintenanceWindowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePlanMaintenanceWindowResponse
       */
      Models::DeletePlanMaintenanceWindowResponse deletePlanMaintenanceWindowWithOptions(const Models::DeletePlanMaintenanceWindowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an O&M window.
       *
       * @param request DeletePlanMaintenanceWindowRequest
       * @return DeletePlanMaintenanceWindowResponse
       */
      Models::DeletePlanMaintenanceWindowResponse deletePlanMaintenanceWindow(const Models::DeletePlanMaintenanceWindowRequest &request);

      /**
       * @summary Deletes a specified port list and all entries in the port list.
       *
       * @param request DeletePortRangeListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePortRangeListResponse
       */
      Models::DeletePortRangeListResponse deletePortRangeListWithOptions(const Models::DeletePortRangeListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified port list and all entries in the port list.
       *
       * @param request DeletePortRangeListRequest
       * @return DeletePortRangeListResponse
       */
      Models::DeletePortRangeListResponse deletePortRangeList(const Models::DeletePortRangeListRequest &request);

      /**
       * @summary Deletes a specified prefix list and all entries in the prefix list.
       *
       * @description If a prefix list is associated with other resources, you cannot directly delete it. Dissociate the prefix list from the resources first, and then delete it. You can call [DescribePrefixListAssociations](https://help.aliyun.com/document_detail/204724.html) to query the resources that are associated with a specified prefix list.
       *
       * @param request DeletePrefixListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePrefixListResponse
       */
      Models::DeletePrefixListResponse deletePrefixListWithOptions(const Models::DeletePrefixListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified prefix list and all entries in the prefix list.
       *
       * @description If a prefix list is associated with other resources, you cannot directly delete it. Dissociate the prefix list from the resources first, and then delete it. You can call [DescribePrefixListAssociations](https://help.aliyun.com/document_detail/204724.html) to query the resources that are associated with a specified prefix list.
       *
       * @param request DeletePrefixListRequest
       * @return DeletePrefixListResponse
       */
      Models::DeletePrefixListResponse deletePrefixList(const Models::DeletePrefixListRequest &request);

      /**
       * @deprecated OpenAPI DeleteRouteEntry is deprecated, please use Vpc::2016-04-28::DeleteRouteEntry instead.
       *
       * @summary DeleteRouteEntry
       *
       * @param request DeleteRouteEntryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRouteEntryResponse
       */
      Models::DeleteRouteEntryResponse deleteRouteEntryWithOptions(const Models::DeleteRouteEntryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DeleteRouteEntry is deprecated, please use Vpc::2016-04-28::DeleteRouteEntry instead.
       *
       * @summary DeleteRouteEntry
       *
       * @param request DeleteRouteEntryRequest
       * @return DeleteRouteEntryResponse
       */
      Models::DeleteRouteEntryResponse deleteRouteEntry(const Models::DeleteRouteEntryRequest &request);

      /**
       * @deprecated OpenAPI DeleteRouterInterface is deprecated, please use Vpc::2016-04-28::DeleteRouterInterface instead.
       *
       * @summary DeleteRouterInterface
       *
       * @param request DeleteRouterInterfaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRouterInterfaceResponse
       */
      Models::DeleteRouterInterfaceResponse deleteRouterInterfaceWithOptions(const Models::DeleteRouterInterfaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DeleteRouterInterface is deprecated, please use Vpc::2016-04-28::DeleteRouterInterface instead.
       *
       * @summary DeleteRouterInterface
       *
       * @param request DeleteRouterInterfaceRequest
       * @return DeleteRouterInterfaceResponse
       */
      Models::DeleteRouterInterfaceResponse deleteRouterInterface(const Models::DeleteRouterInterfaceRequest &request);

      /**
       * @summary Deletes a security group and all security group rules within it.
       *
       * @description -  Make sure that no ECS instances exist in the security group. You can call [DescribeInstances](https://help.aliyun.com/document_detail/2679689.html) to check.
       * -  Make sure that no Elastic Network Interfaces (ENIs) exist in the security group. You can call [DescribeNetworkInterfaces](https://help.aliyun.com/document_detail/2679884.html) to check.
       * -  Make sure that no other security groups have authorization dependencies on this security group. You can call [DescribeSecurityGroupReferences](https://help.aliyun.com/document_detail/57320.html) to check.
       * -  If the error code `InvalidOperation.DeletionProtection` is returned when you call this operation, the deletion protection feature is enabled for the security group. When you create an ACK cluster, deletion protection is automatically enabled for the associated security group to prevent accidental deletion. The deletion protection feature cannot be manually disabled. It is automatically disabled only after the associated ACK cluster is deleted. For more information, see [Disable deletion protection for a security group](https://help.aliyun.com/document_detail/353191.html).
       *
       * @param request DeleteSecurityGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSecurityGroupResponse
       */
      Models::DeleteSecurityGroupResponse deleteSecurityGroupWithOptions(const Models::DeleteSecurityGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a security group and all security group rules within it.
       *
       * @description -  Make sure that no ECS instances exist in the security group. You can call [DescribeInstances](https://help.aliyun.com/document_detail/2679689.html) to check.
       * -  Make sure that no Elastic Network Interfaces (ENIs) exist in the security group. You can call [DescribeNetworkInterfaces](https://help.aliyun.com/document_detail/2679884.html) to check.
       * -  Make sure that no other security groups have authorization dependencies on this security group. You can call [DescribeSecurityGroupReferences](https://help.aliyun.com/document_detail/57320.html) to check.
       * -  If the error code `InvalidOperation.DeletionProtection` is returned when you call this operation, the deletion protection feature is enabled for the security group. When you create an ACK cluster, deletion protection is automatically enabled for the associated security group to prevent accidental deletion. The deletion protection feature cannot be manually disabled. It is automatically disabled only after the associated ACK cluster is deleted. For more information, see [Disable deletion protection for a security group](https://help.aliyun.com/document_detail/353191.html).
       *
       * @param request DeleteSecurityGroupRequest
       * @return DeleteSecurityGroupResponse
       */
      Models::DeleteSecurityGroupResponse deleteSecurityGroup(const Models::DeleteSecurityGroupRequest &request);

      /**
       * @summary Deletes a specified snapshot. To cancel a snapshot that is being created, you can also call this operation to delete the snapshot, which cancels the snapshot creation task.
       *
       * @description When you call this operation, take note of the following items:
       * - If the specified snapshot ID does not exist, the request is ignored. 
       * - If the snapshot has been used to create a custom image, it cannot be deleted. You must delete the created custom image ([DeleteImage](https://help.aliyun.com/document_detail/25537.html)) before you can delete the snapshot.
       * - If the snapshot has been used to create a cloud disk and the Force parameter is not specified or is set to false, the snapshot cannot be directly deleted. If you are sure that you want to delete the snapshot, set Force to true to force delete the snapshot. After the snapshot is force deleted, the corresponding cloud disk cannot be reinitialized.
       *
       * @param request DeleteSnapshotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSnapshotResponse
       */
      Models::DeleteSnapshotResponse deleteSnapshotWithOptions(const Models::DeleteSnapshotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified snapshot. To cancel a snapshot that is being created, you can also call this operation to delete the snapshot, which cancels the snapshot creation task.
       *
       * @description When you call this operation, take note of the following items:
       * - If the specified snapshot ID does not exist, the request is ignored. 
       * - If the snapshot has been used to create a custom image, it cannot be deleted. You must delete the created custom image ([DeleteImage](https://help.aliyun.com/document_detail/25537.html)) before you can delete the snapshot.
       * - If the snapshot has been used to create a cloud disk and the Force parameter is not specified or is set to false, the snapshot cannot be directly deleted. If you are sure that you want to delete the snapshot, set Force to true to force delete the snapshot. After the snapshot is force deleted, the corresponding cloud disk cannot be reinitialized.
       *
       * @param request DeleteSnapshotRequest
       * @return DeleteSnapshotResponse
       */
      Models::DeleteSnapshotResponse deleteSnapshot(const Models::DeleteSnapshotRequest &request);

      /**
       * @summary Deletes a snapshot group.
       *
       * @description If the disk snapshots in a snapshot group have been used to create custom images, the related disk snapshots are not deleted when the snapshot group is deleted. To delete the related disk snapshots, you must first delete the custom images ([DeleteImage](https://help.aliyun.com/document_detail/25537.html)) and then delete the disk snapshots ([DeleteSnapshot](https://help.aliyun.com/document_detail/25525.html)).
       *
       * @param request DeleteSnapshotGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSnapshotGroupResponse
       */
      Models::DeleteSnapshotGroupResponse deleteSnapshotGroupWithOptions(const Models::DeleteSnapshotGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a snapshot group.
       *
       * @description If the disk snapshots in a snapshot group have been used to create custom images, the related disk snapshots are not deleted when the snapshot group is deleted. To delete the related disk snapshots, you must first delete the custom images ([DeleteImage](https://help.aliyun.com/document_detail/25537.html)) and then delete the disk snapshots ([DeleteSnapshot](https://help.aliyun.com/document_detail/25525.html)).
       *
       * @param request DeleteSnapshotGroupRequest
       * @return DeleteSnapshotGroupResponse
       */
      Models::DeleteSnapshotGroupResponse deleteSnapshotGroup(const Models::DeleteSnapshotGroupRequest &request);

      /**
       * @summary 删除一个指定的存储集
       *
       * @param request DeleteStorageSetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteStorageSetResponse
       */
      Models::DeleteStorageSetResponse deleteStorageSetWithOptions(const Models::DeleteStorageSetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 删除一个指定的存储集
       *
       * @param request DeleteStorageSetRequest
       * @return DeleteStorageSetResponse
       */
      Models::DeleteStorageSetResponse deleteStorageSet(const Models::DeleteStorageSetRequest &request);

      /**
       * @deprecated OpenAPI DeleteVSwitch is deprecated, please use Vpc::2016-04-28::DeleteVSwitch instead.
       *
       * @summary DeleteVSwitch
       *
       * @param request DeleteVSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVSwitchResponse
       */
      Models::DeleteVSwitchResponse deleteVSwitchWithOptions(const Models::DeleteVSwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DeleteVSwitch is deprecated, please use Vpc::2016-04-28::DeleteVSwitch instead.
       *
       * @summary DeleteVSwitch
       *
       * @param request DeleteVSwitchRequest
       * @return DeleteVSwitchResponse
       */
      Models::DeleteVSwitchResponse deleteVSwitch(const Models::DeleteVSwitchRequest &request);

      /**
       * @deprecated OpenAPI DeleteVirtualBorderRouter is deprecated, please use Vpc::2016-04-28::DeleteVirtualBorderRouter instead.
       *
       * @summary DeleteVirtualBorderRouter
       *
       * @param request DeleteVirtualBorderRouterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVirtualBorderRouterResponse
       */
      Models::DeleteVirtualBorderRouterResponse deleteVirtualBorderRouterWithOptions(const Models::DeleteVirtualBorderRouterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DeleteVirtualBorderRouter is deprecated, please use Vpc::2016-04-28::DeleteVirtualBorderRouter instead.
       *
       * @summary DeleteVirtualBorderRouter
       *
       * @param request DeleteVirtualBorderRouterRequest
       * @return DeleteVirtualBorderRouterResponse
       */
      Models::DeleteVirtualBorderRouterResponse deleteVirtualBorderRouter(const Models::DeleteVirtualBorderRouterRequest &request);

      /**
       * @deprecated OpenAPI DeleteVpc is deprecated, please use Vpc::2016-04-28::DeleteVpc instead.
       *
       * @summary 删除VPC
       *
       * @param request DeleteVpcRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVpcResponse
       */
      Models::DeleteVpcResponse deleteVpcWithOptions(const Models::DeleteVpcRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DeleteVpc is deprecated, please use Vpc::2016-04-28::DeleteVpc instead.
       *
       * @summary 删除VPC
       *
       * @param request DeleteVpcRequest
       * @return DeleteVpcResponse
       */
      Models::DeleteVpcResponse deleteVpc(const Models::DeleteVpcRequest &request);

      /**
       * @summary Deletes a virtual storage channel.
       *
       * @description When you call this operation, note the following items:
       * - Unbind file systems such as CPFS from the VSC before you delete the VSC.
       * - To release a VSC, the operating system of the instance must respond. If the operating system does not respond, the VSC fails to be deleted and enters the DetachFailed state. You can check whether the operating system is running normally, or stop the instance and try again.
       * - When you release an instance, the VSCs attached to the instance are also released.
       *
       * @param request DeleteVscRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVscResponse
       */
      Models::DeleteVscResponse deleteVscWithOptions(const Models::DeleteVscRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a virtual storage channel.
       *
       * @description When you call this operation, note the following items:
       * - Unbind file systems such as CPFS from the VSC before you delete the VSC.
       * - To release a VSC, the operating system of the instance must respond. If the operating system does not respond, the VSC fails to be deleted and enters the DetachFailed state. You can check whether the operating system is running normally, or stop the instance and try again.
       * - When you release an instance, the VSCs attached to the instance are also released.
       *
       * @param request DeleteVscRequest
       * @return DeleteVscResponse
       */
      Models::DeleteVscResponse deleteVsc(const Models::DeleteVscRequest &request);

      /**
       * @summary Deregisters a managed instance. After the instance is deregistered, you can no longer use Cloud Assistant to send commands or files to the instance.
       *
       * @param request DeregisterManagedInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeregisterManagedInstanceResponse
       */
      Models::DeregisterManagedInstanceResponse deregisterManagedInstanceWithOptions(const Models::DeregisterManagedInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deregisters a managed instance. After the instance is deregistered, you can no longer use Cloud Assistant to send commands or files to the instance.
       *
       * @param request DeregisterManagedInstanceRequest
       * @return DeregisterManagedInstanceResponse
       */
      Models::DeregisterManagedInstanceResponse deregisterManagedInstance(const Models::DeregisterManagedInstanceRequest &request);

      /**
       * @deprecated OpenAPI DescribeAccessPoints is deprecated, please use Vpc::2016-04-28::DescribeAccessPoints instead.
       *
       * @summary DescribeAccessPoints
       *
       * @param request DescribeAccessPointsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAccessPointsResponse
       */
      Models::DescribeAccessPointsResponse describeAccessPointsWithOptions(const Models::DescribeAccessPointsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeAccessPoints is deprecated, please use Vpc::2016-04-28::DescribeAccessPoints instead.
       *
       * @summary DescribeAccessPoints
       *
       * @param request DescribeAccessPointsRequest
       * @return DescribeAccessPointsResponse
       */
      Models::DescribeAccessPointsResponse describeAccessPoints(const Models::DescribeAccessPointsRequest &request);

      /**
       * @summary Queries the ECS resource quotas in an Alibaba Cloud region. This includes the quotas for security groups, elastic network interface controllers (NICs), pay-as-you-go vCPUs, spot instance vCPUs, total capacity of pay-as-you-go disks, dedicated hosts, network types, and the real-name registration status of the account.
       *
       * @description <props="china">After you [register](https://account.aliyun.com/register/register.htm) an Alibaba Cloud account, you can create a specific number of ECS resources in different Alibaba Cloud regions. For more information, see [Limits](https://help.aliyun.com/document_detail/25412.html).
       * <props="intl">After you [register](https://account.alibabacloud.com/register/intl_register.htm) an Alibaba Cloud account, you can create a specific number of ECS resources in different Alibaba Cloud regions. For more information, see [Limits](https://help.aliyun.com/document_detail/25412.html).
       * You can also apply to increase resource quotas in [Quota Center](https://quotas.console.aliyun.com/products) based on your needs.
       *
       * @param request DescribeAccountAttributesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAccountAttributesResponse
       */
      Models::DescribeAccountAttributesResponse describeAccountAttributesWithOptions(const Models::DescribeAccountAttributesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the ECS resource quotas in an Alibaba Cloud region. This includes the quotas for security groups, elastic network interface controllers (NICs), pay-as-you-go vCPUs, spot instance vCPUs, total capacity of pay-as-you-go disks, dedicated hosts, network types, and the real-name registration status of the account.
       *
       * @description <props="china">After you [register](https://account.aliyun.com/register/register.htm) an Alibaba Cloud account, you can create a specific number of ECS resources in different Alibaba Cloud regions. For more information, see [Limits](https://help.aliyun.com/document_detail/25412.html).
       * <props="intl">After you [register](https://account.alibabacloud.com/register/intl_register.htm) an Alibaba Cloud account, you can create a specific number of ECS resources in different Alibaba Cloud regions. For more information, see [Limits](https://help.aliyun.com/document_detail/25412.html).
       * You can also apply to increase resource quotas in [Quota Center](https://quotas.console.aliyun.com/products) based on your needs.
       *
       * @param request DescribeAccountAttributesRequest
       * @return DescribeAccountAttributesResponse
       */
      Models::DescribeAccountAttributesResponse describeAccountAttributes(const Models::DescribeAccountAttributesRequest &request);

      /**
       * @summary Queries created activation codes and their usage.
       *
       * @description ## Operation description
       * You can view the returned data in one of the following two ways:
       * - Method 1: When paged query the first page, specify only MaxResults to limit the number of entries to return. The NextToken value in the response is used as the token to query the next page. When paged query the next page, set the NextToken parameter to the NextToken value obtained from the previous response, and specify MaxResults to limit the number of entries to return.
       * - Method 2: Specify PageSize to set the number of entries to return per page, and specify PageNumber to set the page number. You can use only one of the two methods. If you specify the MaxResults or NextToken parameter, the PageSize and PageNumber request parameters become invalid, and the TotalCount value in the response is also invalid.
       *
       * @param request DescribeActivationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeActivationsResponse
       */
      Models::DescribeActivationsResponse describeActivationsWithOptions(const Models::DescribeActivationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries created activation codes and their usage.
       *
       * @description ## Operation description
       * You can view the returned data in one of the following two ways:
       * - Method 1: When paged query the first page, specify only MaxResults to limit the number of entries to return. The NextToken value in the response is used as the token to query the next page. When paged query the next page, set the NextToken parameter to the NextToken value obtained from the previous response, and specify MaxResults to limit the number of entries to return.
       * - Method 2: Specify PageSize to set the number of entries to return per page, and specify PageNumber to set the page number. You can use only one of the two methods. If you specify the MaxResults or NextToken parameter, the PageSize and PageNumber request parameters become invalid, and the TotalCount value in the response is also invalid.
       *
       * @param request DescribeActivationsRequest
       * @return DescribeActivationsResponse
       */
      Models::DescribeActivationsResponse describeActivations(const Models::DescribeActivationsRequest &request);

      /**
       * @summary Invokes the DescribeAutoProvisioningGroupHistory operation to query the scheduling node information of an auto provisioning group.
       *
       * @param request DescribeAutoProvisioningGroupHistoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAutoProvisioningGroupHistoryResponse
       */
      Models::DescribeAutoProvisioningGroupHistoryResponse describeAutoProvisioningGroupHistoryWithOptions(const Models::DescribeAutoProvisioningGroupHistoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes the DescribeAutoProvisioningGroupHistory operation to query the scheduling node information of an auto provisioning group.
       *
       * @param request DescribeAutoProvisioningGroupHistoryRequest
       * @return DescribeAutoProvisioningGroupHistoryResponse
       */
      Models::DescribeAutoProvisioningGroupHistoryResponse describeAutoProvisioningGroupHistory(const Models::DescribeAutoProvisioningGroupHistoryRequest &request);

      /**
       * @summary Queries the instances in an auto-provisioning group.
       *
       * @param request DescribeAutoProvisioningGroupInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAutoProvisioningGroupInstancesResponse
       */
      Models::DescribeAutoProvisioningGroupInstancesResponse describeAutoProvisioningGroupInstancesWithOptions(const Models::DescribeAutoProvisioningGroupInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the instances in an auto-provisioning group.
       *
       * @param request DescribeAutoProvisioningGroupInstancesRequest
       * @return DescribeAutoProvisioningGroupInstancesResponse
       */
      Models::DescribeAutoProvisioningGroupInstancesResponse describeAutoProvisioningGroupInstances(const Models::DescribeAutoProvisioningGroupInstancesRequest &request);

      /**
       * @summary Queries one or more auto-provisioning groups.
       *
       * @param request DescribeAutoProvisioningGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAutoProvisioningGroupsResponse
       */
      Models::DescribeAutoProvisioningGroupsResponse describeAutoProvisioningGroupsWithOptions(const Models::DescribeAutoProvisioningGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries one or more auto-provisioning groups.
       *
       * @param request DescribeAutoProvisioningGroupsRequest
       * @return DescribeAutoProvisioningGroupsResponse
       */
      Models::DescribeAutoProvisioningGroupsResponse describeAutoProvisioningGroups(const Models::DescribeAutoProvisioningGroupsRequest &request);

      /**
       * @summary Queries the resources that associate with the automatic snapshot policy.
       *
       * @param request DescribeAutoSnapshotPolicyAssociationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAutoSnapshotPolicyAssociationsResponse
       */
      Models::DescribeAutoSnapshotPolicyAssociationsResponse describeAutoSnapshotPolicyAssociationsWithOptions(const Models::DescribeAutoSnapshotPolicyAssociationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the resources that associate with the automatic snapshot policy.
       *
       * @param request DescribeAutoSnapshotPolicyAssociationsRequest
       * @return DescribeAutoSnapshotPolicyAssociationsResponse
       */
      Models::DescribeAutoSnapshotPolicyAssociationsResponse describeAutoSnapshotPolicyAssociations(const Models::DescribeAutoSnapshotPolicyAssociationsRequest &request);

      /**
       * @summary Queries the list of detailed information of the automatic snapshot policy created in a specified region.
       *
       * @param request DescribeAutoSnapshotPolicyExRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAutoSnapshotPolicyExResponse
       */
      Models::DescribeAutoSnapshotPolicyExResponse describeAutoSnapshotPolicyExWithOptions(const Models::DescribeAutoSnapshotPolicyExRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of detailed information of the automatic snapshot policy created in a specified region.
       *
       * @param request DescribeAutoSnapshotPolicyExRequest
       * @return DescribeAutoSnapshotPolicyExResponse
       */
      Models::DescribeAutoSnapshotPolicyExResponse describeAutoSnapshotPolicyEx(const Models::DescribeAutoSnapshotPolicyExRequest &request);

      /**
       * @summary Queries the inventory status of resources in a specified zone. This operation is primarily used to check whether target resources (such as instance types and system disk types) are sufficiently stocked in a specific zone before you create instances (RunInstances) or modify instance specifications (ModifyInstanceSpec).
       *
       * @description The DestinationResource parameter has different logic and requirements for its values. In the following ordered list, lower-order values require more parameters to be set, and you cannot use a lower-order value to filter higher-order resource categories.
       * - Value order: `Zone > IoOptimized > InstanceType = Network = ddh > SystemDisk > DataDisk`
       * - Value examples:
       *     - If DestinationResource is set to `DataDisk`:
       *          - If `ResourceType` is set to `disk`, the query retrieves data disk types that are not associated with ECS instance types, and the InstanceType parameter is not required.
       *         - If `ResourceType` is set to `instance`, the query retrieves data disk types that can be attached to ECS instances. Because instance types impose restrictions on data disks, you must specify both `InstanceType` and `DataDiskCategory`.
       *     - If DestinationResource is set to `SystemDisk` and `ResourceType` is set to `instance`, you must specify the InstanceType parameter because ECS instance types impose restrictions on system disks.
       *     - If DestinationResource is set to `InstanceType`, specify the IoOptimized and InstanceType parameters.
       *     - Query the inventory of ecs.g5.large across all zones in a specified region: `RegionId=ap-southeast-1 &DestinationResource=InstanceType &IoOptimized=optimized &InstanceType=ecs.g5.large`.
       *     - Query the list of zones that have ecs.g5.large in stock in a specified region: `RegionId=ap-southeast-1 &DestinationResource=Zone &IoOptimized=optimized &InstanceType=ecs.g5.large`.
       * <details>
       * <summary>Query the list of active zones that supply the ecs.g5.large instance type in the Singapore region.</summary>
       * ```
       * "RegionId": "ap-southeast-1",
       * "DestinationResource": "Zone"，
       * "InstanceType": "ecs.g5.large"
       * ```
       * </details>
       * <details>
       * <summary>Query the inventory of ecs.g5.large across all zones in the Singapore region.</summary>
       * ```
       * "RegionId": "ap-southeast-1",
       * "DestinationResource": "InstanceType"，
       * "InstanceType": "ecs.g5.large"
       * ```
       * </details>
       * <details>
       * <summary>[Purchase data disk only] Query the inventory of cloud_efficiency data disks in Zone B of the Singapore region.</summary>
       * ```
       * "RegionId": "ap-southeast-1",
       * "ZoneId": "ap-southeast-1b",
       * "ResourceType": "disk",
       * "DestinationResource": "DataDisk"
       * ```
       * </details>
       * <details>
       * <summary>[Purchase ECS instance and system disk] Query the inventory of ecs.g7.large instances with cloud_essd system disks in Zone B of the Singapore region.</summary>
       * ```
       * "RegionId": "ap-southeast-1",
       * "ZoneId": "ap-southeast-1b",
       * "ResourceType": "instance",
       * "InstanceType": "ecs.g7.large",
       * "DestinationResource": "SystemDisk",
       * "SystemDiskCategory": "cloud_essd"
       * ```
       * </details>
       *
       * @param request DescribeAvailableResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAvailableResourceResponse
       */
      Models::DescribeAvailableResourceResponse describeAvailableResourceWithOptions(const Models::DescribeAvailableResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the inventory status of resources in a specified zone. This operation is primarily used to check whether target resources (such as instance types and system disk types) are sufficiently stocked in a specific zone before you create instances (RunInstances) or modify instance specifications (ModifyInstanceSpec).
       *
       * @description The DestinationResource parameter has different logic and requirements for its values. In the following ordered list, lower-order values require more parameters to be set, and you cannot use a lower-order value to filter higher-order resource categories.
       * - Value order: `Zone > IoOptimized > InstanceType = Network = ddh > SystemDisk > DataDisk`
       * - Value examples:
       *     - If DestinationResource is set to `DataDisk`:
       *          - If `ResourceType` is set to `disk`, the query retrieves data disk types that are not associated with ECS instance types, and the InstanceType parameter is not required.
       *         - If `ResourceType` is set to `instance`, the query retrieves data disk types that can be attached to ECS instances. Because instance types impose restrictions on data disks, you must specify both `InstanceType` and `DataDiskCategory`.
       *     - If DestinationResource is set to `SystemDisk` and `ResourceType` is set to `instance`, you must specify the InstanceType parameter because ECS instance types impose restrictions on system disks.
       *     - If DestinationResource is set to `InstanceType`, specify the IoOptimized and InstanceType parameters.
       *     - Query the inventory of ecs.g5.large across all zones in a specified region: `RegionId=ap-southeast-1 &DestinationResource=InstanceType &IoOptimized=optimized &InstanceType=ecs.g5.large`.
       *     - Query the list of zones that have ecs.g5.large in stock in a specified region: `RegionId=ap-southeast-1 &DestinationResource=Zone &IoOptimized=optimized &InstanceType=ecs.g5.large`.
       * <details>
       * <summary>Query the list of active zones that supply the ecs.g5.large instance type in the Singapore region.</summary>
       * ```
       * "RegionId": "ap-southeast-1",
       * "DestinationResource": "Zone"，
       * "InstanceType": "ecs.g5.large"
       * ```
       * </details>
       * <details>
       * <summary>Query the inventory of ecs.g5.large across all zones in the Singapore region.</summary>
       * ```
       * "RegionId": "ap-southeast-1",
       * "DestinationResource": "InstanceType"，
       * "InstanceType": "ecs.g5.large"
       * ```
       * </details>
       * <details>
       * <summary>[Purchase data disk only] Query the inventory of cloud_efficiency data disks in Zone B of the Singapore region.</summary>
       * ```
       * "RegionId": "ap-southeast-1",
       * "ZoneId": "ap-southeast-1b",
       * "ResourceType": "disk",
       * "DestinationResource": "DataDisk"
       * ```
       * </details>
       * <details>
       * <summary>[Purchase ECS instance and system disk] Query the inventory of ecs.g7.large instances with cloud_essd system disks in Zone B of the Singapore region.</summary>
       * ```
       * "RegionId": "ap-southeast-1",
       * "ZoneId": "ap-southeast-1b",
       * "ResourceType": "instance",
       * "InstanceType": "ecs.g7.large",
       * "DestinationResource": "SystemDisk",
       * "SystemDiskCategory": "cloud_essd"
       * ```
       * </details>
       *
       * @param request DescribeAvailableResourceRequest
       * @return DescribeAvailableResourceResponse
       */
      Models::DescribeAvailableResourceResponse describeAvailableResource(const Models::DescribeAvailableResourceRequest &request);

      /**
       * @summary Queries the maximum public bandwidth that can be purchased, upgraded, or downgraded for different instance types.
       *
       * @param request DescribeBandwidthLimitationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBandwidthLimitationResponse
       */
      Models::DescribeBandwidthLimitationResponse describeBandwidthLimitationWithOptions(const Models::DescribeBandwidthLimitationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the maximum public bandwidth that can be purchased, upgraded, or downgraded for different instance types.
       *
       * @param request DescribeBandwidthLimitationRequest
       * @return DescribeBandwidthLimitationResponse
       */
      Models::DescribeBandwidthLimitationResponse describeBandwidthLimitation(const Models::DescribeBandwidthLimitationRequest &request);

      /**
       * @summary Queries bandwidth packages.
       *
       * @param request DescribeBandwidthPackagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBandwidthPackagesResponse
       */
      Models::DescribeBandwidthPackagesResponse describeBandwidthPackagesWithOptions(const Models::DescribeBandwidthPackagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries bandwidth packages.
       *
       * @param request DescribeBandwidthPackagesRequest
       * @return DescribeBandwidthPackagesResponse
       */
      Models::DescribeBandwidthPackagesResponse describeBandwidthPackages(const Models::DescribeBandwidthPackagesRequest &request);

      /**
       * @summary Queries the list of instances that match a capacity reservation.
       *
       * @param request DescribeCapacityReservationInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCapacityReservationInstancesResponse
       */
      Models::DescribeCapacityReservationInstancesResponse describeCapacityReservationInstancesWithOptions(const Models::DescribeCapacityReservationInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of instances that match a capacity reservation.
       *
       * @param request DescribeCapacityReservationInstancesRequest
       * @return DescribeCapacityReservationInstancesResponse
       */
      Models::DescribeCapacityReservationInstancesResponse describeCapacityReservationInstances(const Models::DescribeCapacityReservationInstancesRequest &request);

      /**
       * @summary Queries the details of one or more capacity reservations, such as the status, effective and expiration time, private pool mode, and the number of used instances.
       *
       * @param request DescribeCapacityReservationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCapacityReservationsResponse
       */
      Models::DescribeCapacityReservationsResponse describeCapacityReservationsWithOptions(const Models::DescribeCapacityReservationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more capacity reservations, such as the status, effective and expiration time, private pool mode, and the number of used instances.
       *
       * @param request DescribeCapacityReservationsRequest
       * @return DescribeCapacityReservationsResponse
       */
      Models::DescribeCapacityReservationsResponse describeCapacityReservations(const Models::DescribeCapacityReservationsRequest &request);

      /**
       * @summary Queries one or more classic network type instances that are connected to a virtual private cloud (VPC).
       *
       * @description When you invoke this operation, take note of the following items:
       * -  This operation supports only classic network type instances.
       * -  You can query up to 100 classic network type instances at a time.
       * -  The `VpcId` and `InstanceId` parameters cannot both be empty.
       *
       * @param request DescribeClassicLinkInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClassicLinkInstancesResponse
       */
      Models::DescribeClassicLinkInstancesResponse describeClassicLinkInstancesWithOptions(const Models::DescribeClassicLinkInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries one or more classic network type instances that are connected to a virtual private cloud (VPC).
       *
       * @description When you invoke this operation, take note of the following items:
       * -  This operation supports only classic network type instances.
       * -  You can query up to 100 classic network type instances at a time.
       * -  The `VpcId` and `InstanceId` parameters cannot both be empty.
       *
       * @param request DescribeClassicLinkInstancesRequest
       * @return DescribeClassicLinkInstancesResponse
       */
      Models::DescribeClassicLinkInstancesResponse describeClassicLinkInstances(const Models::DescribeClassicLinkInstancesRequest &request);

      /**
       * @summary Queries the service configurations of Cloud Assistant.
       *
       * @param request DescribeCloudAssistantSettingsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCloudAssistantSettingsResponse
       */
      Models::DescribeCloudAssistantSettingsResponse describeCloudAssistantSettingsWithOptions(const Models::DescribeCloudAssistantSettingsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the service configurations of Cloud Assistant.
       *
       * @param request DescribeCloudAssistantSettingsRequest
       * @return DescribeCloudAssistantSettingsResponse
       */
      Models::DescribeCloudAssistantSettingsResponse describeCloudAssistantSettings(const Models::DescribeCloudAssistantSettingsRequest &request);

      /**
       * @summary Queries whether the Cloud Assistant Agent is installed on one or more instances. If the Cloud Assistant Agent is installed, this operation also queries the total number of executed commands, the number of commands being executed, and the time when the last command was executed.
       *
       * @description ## Operation description
       * - Call this operation to query the Cloud Assistant status of instances before you run commands or send files, especially for newly purchased instances. Run commands or send files only when CloudAssistantStatus is set to true.
       * - When paged query the first page, specify only MaxResults to limit the number of returned entries. The NextToken value in the response is used as the token to query the next page. When paged query the next page, set the NextToken parameter to the NextToken value obtained from the previous response and specify MaxResults to limit the number of returned entries.
       *
       * @param request DescribeCloudAssistantStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCloudAssistantStatusResponse
       */
      Models::DescribeCloudAssistantStatusResponse describeCloudAssistantStatusWithOptions(const Models::DescribeCloudAssistantStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether the Cloud Assistant Agent is installed on one or more instances. If the Cloud Assistant Agent is installed, this operation also queries the total number of executed commands, the number of commands being executed, and the time when the last command was executed.
       *
       * @description ## Operation description
       * - Call this operation to query the Cloud Assistant status of instances before you run commands or send files, especially for newly purchased instances. Run commands or send files only when CloudAssistantStatus is set to true.
       * - When paged query the first page, specify only MaxResults to limit the number of returned entries. The NextToken value in the response is used as the token to query the next page. When paged query the next page, set the NextToken parameter to the NextToken value obtained from the previous response and specify MaxResults to limit the number of returned entries.
       *
       * @param request DescribeCloudAssistantStatusRequest
       * @return DescribeCloudAssistantStatusResponse
       */
      Models::DescribeCloudAssistantStatusResponse describeCloudAssistantStatus(const Models::DescribeCloudAssistantStatusRequest &request);

      /**
       * @deprecated OpenAPI DescribeClusters is deprecated
       *
       * @summary 查询集群
       *
       * @param request DescribeClustersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClustersResponse
       */
      Models::DescribeClustersResponse describeClustersWithOptions(const Models::DescribeClustersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeClusters is deprecated
       *
       * @summary 查询集群
       *
       * @param request DescribeClustersRequest
       * @return DescribeClustersResponse
       */
      Models::DescribeClustersResponse describeClusters(const Models::DescribeClustersRequest &request);

      /**
       * @summary Queries the Cloud Assistant commands that you manually created or the public commands provided by Alibaba Cloud.
       *
       * @description ## Operation description
       * - If you specify only the Action and RegionId parameters and do not specify any other request parameters, the system queries all available commands (CommandId) that you manually created by default.
       * - When paged query the first page, you only need to specify MaxResults to limit the number of entries to return. The NextToken value in the response is used as the token to query the next page. When paged query the next page, set the NextToken parameter to the NextToken value obtained from the previous response, and specify MaxResults to limit the number of entries to return.
       *
       * @param request DescribeCommandsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCommandsResponse
       */
      Models::DescribeCommandsResponse describeCommandsWithOptions(const Models::DescribeCommandsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Cloud Assistant commands that you manually created or the public commands provided by Alibaba Cloud.
       *
       * @description ## Operation description
       * - If you specify only the Action and RegionId parameters and do not specify any other request parameters, the system queries all available commands (CommandId) that you manually created by default.
       * - When paged query the first page, you only need to specify MaxResults to limit the number of entries to return. The NextToken value in the response is used as the token to query the next page. When paged query the next page, set the NextToken parameter to the NextToken value obtained from the previous response, and specify MaxResults to limit the number of entries to return.
       *
       * @param request DescribeCommandsRequest
       * @return DescribeCommandsResponse
       */
      Models::DescribeCommandsResponse describeCommands(const Models::DescribeCommandsRequest &request);

      /**
       * @summary Queries the auto-renewal status of one or more subscription dedicated hosts.
       *
       * @param request DescribeDedicatedHostAutoRenewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDedicatedHostAutoRenewResponse
       */
      Models::DescribeDedicatedHostAutoRenewResponse describeDedicatedHostAutoRenewWithOptions(const Models::DescribeDedicatedHostAutoRenewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the auto-renewal status of one or more subscription dedicated hosts.
       *
       * @param request DescribeDedicatedHostAutoRenewRequest
       * @return DescribeDedicatedHostAutoRenewResponse
       */
      Models::DescribeDedicatedHostAutoRenewResponse describeDedicatedHostAutoRenew(const Models::DescribeDedicatedHostAutoRenewRequest &request);

      /**
       * @summary Queries the details of one or more dedicated host clusters.
       *
       * @description ## Operation description
       * Request parameters act as filters and are connected by the logical AND operator. If a parameter is left empty, the filter does not take effect. However, if the DedicatedHostClusterIds parameter is set to an empty JSON array, namely [], the filter is considered valid and an empty result is returned.
       *
       * @param request DescribeDedicatedHostClustersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDedicatedHostClustersResponse
       */
      Models::DescribeDedicatedHostClustersResponse describeDedicatedHostClustersWithOptions(const Models::DescribeDedicatedHostClustersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more dedicated host clusters.
       *
       * @description ## Operation description
       * Request parameters act as filters and are connected by the logical AND operator. If a parameter is left empty, the filter does not take effect. However, if the DedicatedHostClusterIds parameter is set to an empty JSON array, namely [], the filter is considered valid and an empty result is returned.
       *
       * @param request DescribeDedicatedHostClustersRequest
       * @return DescribeDedicatedHostClustersResponse
       */
      Models::DescribeDedicatedHostClustersResponse describeDedicatedHostClusters(const Models::DescribeDedicatedHostClustersRequest &request);

      /**
       * @summary Queries the details of dedicated host types supported in a region, or the Elastic Compute Service (ECS) instance families supported by a specific dedicated host type.
       *
       * @param request DescribeDedicatedHostTypesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDedicatedHostTypesResponse
       */
      Models::DescribeDedicatedHostTypesResponse describeDedicatedHostTypesWithOptions(const Models::DescribeDedicatedHostTypesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of dedicated host types supported in a region, or the Elastic Compute Service (ECS) instance families supported by a specific dedicated host type.
       *
       * @param request DescribeDedicatedHostTypesRequest
       * @return DescribeDedicatedHostTypesResponse
       */
      Models::DescribeDedicatedHostTypesResponse describeDedicatedHostTypes(const Models::DescribeDedicatedHostTypesRequest &request);

      /**
       * @summary Queries the details of one or more dedicated hosts. This operation allows you to obtain information such as the physical performance metrics, machine codes, status, and the list of created ECS instances. You can specify parameters such as dedicated host IDs, dedicated host cluster ID, hostname, and status to query the required details for efficient management and optimization of cloud computing resources.
       *
       * @description ## Operation description
       * You can query the details of one or more dedicated hosts by using one of the following methods:
       * - Specify `DedicatedHostIds` to query the details of dedicated hosts.
       * - Specify `DedicatedHostClusterId` to query the details of dedicated hosts in a dedicated host cluster.
       *
       * @param request DescribeDedicatedHostsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDedicatedHostsResponse
       */
      Models::DescribeDedicatedHostsResponse describeDedicatedHostsWithOptions(const Models::DescribeDedicatedHostsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more dedicated hosts. This operation allows you to obtain information such as the physical performance metrics, machine codes, status, and the list of created ECS instances. You can specify parameters such as dedicated host IDs, dedicated host cluster ID, hostname, and status to query the required details for efficient management and optimization of cloud computing resources.
       *
       * @description ## Operation description
       * You can query the details of one or more dedicated hosts by using one of the following methods:
       * - Specify `DedicatedHostIds` to query the details of dedicated hosts.
       * - Specify `DedicatedHostClusterId` to query the details of dedicated hosts in a dedicated host cluster.
       *
       * @param request DescribeDedicatedHostsRequest
       * @return DescribeDedicatedHostsResponse
       */
      Models::DescribeDedicatedHostsResponse describeDedicatedHosts(const Models::DescribeDedicatedHostsRequest &request);

      /**
       * @summary Calls DescribeDeploymentSetSupportedInstanceTypeFamily to query the instance families that support each deployment set strategy by specifying the RegionId and Strategy parameters.
       *
       * @description ## Operation description
       * For more information about instance families, see [Instance families](https://help.aliyun.com/document_detail/25378.html).
       *
       * @param request DescribeDeploymentSetSupportedInstanceTypeFamilyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDeploymentSetSupportedInstanceTypeFamilyResponse
       */
      Models::DescribeDeploymentSetSupportedInstanceTypeFamilyResponse describeDeploymentSetSupportedInstanceTypeFamilyWithOptions(const Models::DescribeDeploymentSetSupportedInstanceTypeFamilyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Calls DescribeDeploymentSetSupportedInstanceTypeFamily to query the instance families that support each deployment set strategy by specifying the RegionId and Strategy parameters.
       *
       * @description ## Operation description
       * For more information about instance families, see [Instance families](https://help.aliyun.com/document_detail/25378.html).
       *
       * @param request DescribeDeploymentSetSupportedInstanceTypeFamilyRequest
       * @return DescribeDeploymentSetSupportedInstanceTypeFamilyResponse
       */
      Models::DescribeDeploymentSetSupportedInstanceTypeFamilyResponse describeDeploymentSetSupportedInstanceTypeFamily(const Models::DescribeDeploymentSetSupportedInstanceTypeFamilyRequest &request);

      /**
       * @summary Queries the details of one or more deployment sets.
       *
       * @param request DescribeDeploymentSetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDeploymentSetsResponse
       */
      Models::DescribeDeploymentSetsResponse describeDeploymentSetsWithOptions(const Models::DescribeDeploymentSetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more deployment sets.
       *
       * @param request DescribeDeploymentSetsRequest
       * @return DescribeDeploymentSetsResponse
       */
      Models::DescribeDeploymentSetsResponse describeDeploymentSets(const Models::DescribeDeploymentSetsRequest &request);

      /**
       * @summary Queries resource diagnostic metric sets.
       *
       * @param request DescribeDiagnosticMetricSetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDiagnosticMetricSetsResponse
       */
      Models::DescribeDiagnosticMetricSetsResponse describeDiagnosticMetricSetsWithOptions(const Models::DescribeDiagnosticMetricSetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries resource diagnostic metric sets.
       *
       * @param request DescribeDiagnosticMetricSetsRequest
       * @return DescribeDiagnosticMetricSetsResponse
       */
      Models::DescribeDiagnosticMetricSetsResponse describeDiagnosticMetricSets(const Models::DescribeDiagnosticMetricSetsRequest &request);

      /**
       * @summary Calls DescribeDiagnosticMetrics to query the list of diagnostic metrics.
       *
       * @param request DescribeDiagnosticMetricsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDiagnosticMetricsResponse
       */
      Models::DescribeDiagnosticMetricsResponse describeDiagnosticMetricsWithOptions(const Models::DescribeDiagnosticMetricsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Calls DescribeDiagnosticMetrics to query the list of diagnostic metrics.
       *
       * @param request DescribeDiagnosticMetricsRequest
       * @return DescribeDiagnosticMetricsResponse
       */
      Models::DescribeDiagnosticMetricsResponse describeDiagnosticMetrics(const Models::DescribeDiagnosticMetricsRequest &request);

      /**
       * @summary Queries the details of a resource diagnostic report.
       *
       * @param request DescribeDiagnosticReportAttributesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDiagnosticReportAttributesResponse
       */
      Models::DescribeDiagnosticReportAttributesResponse describeDiagnosticReportAttributesWithOptions(const Models::DescribeDiagnosticReportAttributesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a resource diagnostic report.
       *
       * @param request DescribeDiagnosticReportAttributesRequest
       * @return DescribeDiagnosticReportAttributesResponse
       */
      Models::DescribeDiagnosticReportAttributesResponse describeDiagnosticReportAttributes(const Models::DescribeDiagnosticReportAttributesRequest &request);

      /**
       * @summary Queries resource diagnostic reports.
       *
       * @param request DescribeDiagnosticReportsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDiagnosticReportsResponse
       */
      Models::DescribeDiagnosticReportsResponse describeDiagnosticReportsWithOptions(const Models::DescribeDiagnosticReportsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries resource diagnostic reports.
       *
       * @param request DescribeDiagnosticReportsRequest
       * @return DescribeDiagnosticReportsResponse
       */
      Models::DescribeDiagnosticReportsResponse describeDiagnosticReports(const Models::DescribeDiagnosticReportsRequest &request);

      /**
       * @summary Queries the attachments of a cloud disk. Pagination is supported.
       *
       * @param request DescribeDiskAttachmentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDiskAttachmentsResponse
       */
      Models::DescribeDiskAttachmentsResponse describeDiskAttachmentsWithOptions(const Models::DescribeDiskAttachmentsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the attachments of a cloud disk. Pagination is supported.
       *
       * @param request DescribeDiskAttachmentsRequest
       * @return DescribeDiskAttachmentsResponse
       */
      Models::DescribeDiskAttachmentsResponse describeDiskAttachments(const Models::DescribeDiskAttachmentsRequest &request);

      /**
       * @summary Queries the key used for account-level default encryption of block storage.
       *
       * @param request DescribeDiskDefaultKMSKeyIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDiskDefaultKMSKeyIdResponse
       */
      Models::DescribeDiskDefaultKMSKeyIdResponse describeDiskDefaultKMSKeyIdWithOptions(const Models::DescribeDiskDefaultKMSKeyIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the key used for account-level default encryption of block storage.
       *
       * @param request DescribeDiskDefaultKMSKeyIdRequest
       * @return DescribeDiskDefaultKMSKeyIdResponse
       */
      Models::DescribeDiskDefaultKMSKeyIdResponse describeDiskDefaultKMSKeyId(const Models::DescribeDiskDefaultKMSKeyIdRequest &request);

      /**
       * @summary Queries the service status of account-level default encryption for block storage in a specified region.
       *
       * @param request DescribeDiskEncryptionByDefaultStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDiskEncryptionByDefaultStatusResponse
       */
      Models::DescribeDiskEncryptionByDefaultStatusResponse describeDiskEncryptionByDefaultStatusWithOptions(const Models::DescribeDiskEncryptionByDefaultStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the service status of account-level default encryption for block storage in a specified region.
       *
       * @param request DescribeDiskEncryptionByDefaultStatusRequest
       * @return DescribeDiskEncryptionByDefaultStatusResponse
       */
      Models::DescribeDiskEncryptionByDefaultStatusResponse describeDiskEncryptionByDefaultStatus(const Models::DescribeDiskEncryptionByDefaultStatusRequest &request);

      /**
       * @summary Queries the usage information of a disk within a specified time period, such as read IOPS, write IOPS, read bandwidth (B/s), write bandwidth (B/s), read latency (μs), and write latency (μs).
       *
       * @description When you call this operation, take note of the following limits:
       * - You can only query the usage information of disks that are in the In Use (`In_use`) state. For more information, see [Basic disk status table](https://help.aliyun.com/document_detail/25689.html).
       *     > If the returned information is incomplete, it is because the usage information for that time period cannot be obtained. This occurs when the disk is not in the In Use (`In_use`) state.
       * - A maximum of 400 data entries can be returned at a time. The value of `(EndTime - StartTime) / Period` must be less than or equal to 400. This means that the `TotalCount` response parameter cannot exceed 400. Otherwise, the `InvalidParameter.TooManyDataQueried` error is returned.  
       * - You can query monitoring information for up to the last 30 days at a time. The specified `StartTime` parameter cannot be more than 30 days before the current time.
       * ## Request example
       * Assume that you want to query the usage information of a disk whose ID is `d-bp14emm68wx98vjk****` in the China (Hangzhou) region from `2025-02-17T00:00:00Z` to `2025-02-18T10:00:00Z` at an interval of 600 seconds. Configure the request parameters as follows:
       * ```
       * RegionId:"cn-hangzhou", // Set the region to China (Hangzhou).
       * DiskId:"d-bp14emm68wx98vjk****", // Set the disk ID.
       * StartTime:"2025-02-15T00:00:00Z", // Set the start time of the query.
       * EndTime:"2025-02-17T00:00:00Z", // Set the end time of the query.
       * Period:"600", // Set the data precision.
       * ```
       *
       * @param request DescribeDiskMonitorDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDiskMonitorDataResponse
       */
      Models::DescribeDiskMonitorDataResponse describeDiskMonitorDataWithOptions(const Models::DescribeDiskMonitorDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the usage information of a disk within a specified time period, such as read IOPS, write IOPS, read bandwidth (B/s), write bandwidth (B/s), read latency (μs), and write latency (μs).
       *
       * @description When you call this operation, take note of the following limits:
       * - You can only query the usage information of disks that are in the In Use (`In_use`) state. For more information, see [Basic disk status table](https://help.aliyun.com/document_detail/25689.html).
       *     > If the returned information is incomplete, it is because the usage information for that time period cannot be obtained. This occurs when the disk is not in the In Use (`In_use`) state.
       * - A maximum of 400 data entries can be returned at a time. The value of `(EndTime - StartTime) / Period` must be less than or equal to 400. This means that the `TotalCount` response parameter cannot exceed 400. Otherwise, the `InvalidParameter.TooManyDataQueried` error is returned.  
       * - You can query monitoring information for up to the last 30 days at a time. The specified `StartTime` parameter cannot be more than 30 days before the current time.
       * ## Request example
       * Assume that you want to query the usage information of a disk whose ID is `d-bp14emm68wx98vjk****` in the China (Hangzhou) region from `2025-02-17T00:00:00Z` to `2025-02-18T10:00:00Z` at an interval of 600 seconds. Configure the request parameters as follows:
       * ```
       * RegionId:"cn-hangzhou", // Set the region to China (Hangzhou).
       * DiskId:"d-bp14emm68wx98vjk****", // Set the disk ID.
       * StartTime:"2025-02-15T00:00:00Z", // Set the start time of the query.
       * EndTime:"2025-02-17T00:00:00Z", // Set the end time of the query.
       * Period:"600", // Set the data precision.
       * ```
       *
       * @param request DescribeDiskMonitorDataRequest
       * @return DescribeDiskMonitorDataResponse
       */
      Models::DescribeDiskMonitorDataResponse describeDiskMonitorData(const Models::DescribeDiskMonitorDataRequest &request);

      /**
       * @summary Queries the details of one or more block storage devices, including cloud disks, local disks, and elastic ephemeral disks.
       *
       * @description - Request parameters such as `RegionId`, `ZoneId`, `DiskIds`, and `InstanceId` act as filters and are connected by the logical AND operator.
       * - The `DiskIds` parameter is a JSON-formatted array. If this parameter is not specified, the filter does not take effect. However, if `DiskIds` is specified as an empty array, the filter takes effect and no results are returned.
       * - Token-based paging is supported. You can use the `NextToken` parameter to specify the query token, which is the `NextToken` value returned from the previous DescribeDisks call. You can also use the `MaxResults` parameter to specify the maximum number of entries to return on each page.
       * - A cloud disk for which the multi-attach feature is enabled can be attached to multiple instances. You can view all attachment information of the cloud disk based on the `Attachment` list in the response.
       * When you invoke API operations by using Cloud Assistant CLI, the values of request parameters of different data types must follow the format requirements. For more information, see [CLI parameter format description](https://help.aliyun.com/document_detail/110340.html).
       *
       * @param request DescribeDisksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDisksResponse
       */
      Models::DescribeDisksResponse describeDisksWithOptions(const Models::DescribeDisksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more block storage devices, including cloud disks, local disks, and elastic ephemeral disks.
       *
       * @description - Request parameters such as `RegionId`, `ZoneId`, `DiskIds`, and `InstanceId` act as filters and are connected by the logical AND operator.
       * - The `DiskIds` parameter is a JSON-formatted array. If this parameter is not specified, the filter does not take effect. However, if `DiskIds` is specified as an empty array, the filter takes effect and no results are returned.
       * - Token-based paging is supported. You can use the `NextToken` parameter to specify the query token, which is the `NextToken` value returned from the previous DescribeDisks call. You can also use the `MaxResults` parameter to specify the maximum number of entries to return on each page.
       * - A cloud disk for which the multi-attach feature is enabled can be attached to multiple instances. You can view all attachment information of the cloud disk based on the `Attachment` list in the response.
       * When you invoke API operations by using Cloud Assistant CLI, the values of request parameters of different data types must follow the format requirements. For more information, see [CLI parameter format description](https://help.aliyun.com/document_detail/110340.html).
       *
       * @param request DescribeDisksRequest
       * @return DescribeDisksResponse
       */
      Models::DescribeDisksResponse describeDisks(const Models::DescribeDisksRequest &request);

      /**
       * @summary Queries the full status of one or more block storage devices.
       *
       * @description - The full status of a block storage device includes its lifecycle status (`Status`), health status (`HealthStatus`), and event type (`EventType`).  
       * - Because the release time, scheduled execution time, and actual execution time of block storage-related events are the same, you can query all historical events that occurred within a specified time period (`EventTime.Start` to `EventTime.End`). Currently, you can query historical events from the last week at most.
       *
       * @param request DescribeDisksFullStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDisksFullStatusResponse
       */
      Models::DescribeDisksFullStatusResponse describeDisksFullStatusWithOptions(const Models::DescribeDisksFullStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the full status of one or more block storage devices.
       *
       * @description - The full status of a block storage device includes its lifecycle status (`Status`), health status (`HealthStatus`), and event type (`EventType`).  
       * - Because the release time, scheduled execution time, and actual execution time of block storage-related events are the same, you can query all historical events that occurred within a specified time period (`EventTime.Start` to `EventTime.End`). Currently, you can query historical events from the last week at most.
       *
       * @param request DescribeDisksFullStatusRequest
       * @return DescribeDisksFullStatusResponse
       */
      Models::DescribeDisksFullStatusResponse describeDisksFullStatus(const Models::DescribeDisksFullStatusRequest &request);

      /**
       * @deprecated OpenAPI DescribeEipAddresses is deprecated, please use Vpc::2016-04-28::DescribeEipAddresses instead.
       *
       * @summary Queries the Elastic IP addresses (EIPs) in a specified region.
       *
       * @param request DescribeEipAddressesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeEipAddressesResponse
       */
      Models::DescribeEipAddressesResponse describeEipAddressesWithOptions(const Models::DescribeEipAddressesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeEipAddresses is deprecated, please use Vpc::2016-04-28::DescribeEipAddresses instead.
       *
       * @summary Queries the Elastic IP addresses (EIPs) in a specified region.
       *
       * @param request DescribeEipAddressesRequest
       * @return DescribeEipAddressesResponse
       */
      Models::DescribeEipAddressesResponse describeEipAddresses(const Models::DescribeEipAddressesRequest &request);

      /**
       * @deprecated OpenAPI DescribeEipMonitorData is deprecated, please use Vpc::2016-04-28::DescribeEipMonitorData instead.
       *
       * @summary DescribeEipMonitorData
       *
       * @param request DescribeEipMonitorDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeEipMonitorDataResponse
       */
      Models::DescribeEipMonitorDataResponse describeEipMonitorDataWithOptions(const Models::DescribeEipMonitorDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeEipMonitorData is deprecated, please use Vpc::2016-04-28::DescribeEipMonitorData instead.
       *
       * @summary DescribeEipMonitorData
       *
       * @param request DescribeEipMonitorDataRequest
       * @return DescribeEipMonitorDataResponse
       */
      Models::DescribeEipMonitorDataResponse describeEipMonitorData(const Models::DescribeEipMonitorDataRequest &request);

      /**
       * @summary Queries the auto-renewal attributes of one or more elasticity assurance services.
       *
       * @param request DescribeElasticityAssuranceAutoRenewAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeElasticityAssuranceAutoRenewAttributeResponse
       */
      Models::DescribeElasticityAssuranceAutoRenewAttributeResponse describeElasticityAssuranceAutoRenewAttributeWithOptions(const Models::DescribeElasticityAssuranceAutoRenewAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the auto-renewal attributes of one or more elasticity assurance services.
       *
       * @param request DescribeElasticityAssuranceAutoRenewAttributeRequest
       * @return DescribeElasticityAssuranceAutoRenewAttributeResponse
       */
      Models::DescribeElasticityAssuranceAutoRenewAttributeResponse describeElasticityAssuranceAutoRenewAttribute(const Models::DescribeElasticityAssuranceAutoRenewAttributeRequest &request);

      /**
       * @summary Queries the running instances matched by an elasticity assurance.
       *
       * @description After an elasticity assurance expires, the matching data between instances and the private pool associated with the elasticity assurance becomes invalid. If you call this operation to query an expired assurance, an empty result is returned.
       *
       * @param request DescribeElasticityAssuranceInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeElasticityAssuranceInstancesResponse
       */
      Models::DescribeElasticityAssuranceInstancesResponse describeElasticityAssuranceInstancesWithOptions(const Models::DescribeElasticityAssuranceInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the running instances matched by an elasticity assurance.
       *
       * @description After an elasticity assurance expires, the matching data between instances and the private pool associated with the elasticity assurance becomes invalid. If you call this operation to query an expired assurance, an empty result is returned.
       *
       * @param request DescribeElasticityAssuranceInstancesRequest
       * @return DescribeElasticityAssuranceInstancesResponse
       */
      Models::DescribeElasticityAssuranceInstancesResponse describeElasticityAssuranceInstances(const Models::DescribeElasticityAssuranceInstancesRequest &request);

      /**
       * @summary Queries the details of elasticity assurances, such as the status, matching mode, activation method, expiration time, and the number of used instances.
       *
       * @param request DescribeElasticityAssurancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeElasticityAssurancesResponse
       */
      Models::DescribeElasticityAssurancesResponse describeElasticityAssurancesWithOptions(const Models::DescribeElasticityAssurancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of elasticity assurances, such as the status, matching mode, activation method, expiration time, and the number of used instances.
       *
       * @param request DescribeElasticityAssurancesRequest
       * @return DescribeElasticityAssurancesResponse
       */
      Models::DescribeElasticityAssurancesResponse describeElasticityAssurances(const Models::DescribeElasticityAssurancesRequest &request);

      /**
       * @summary Queries the traffic information of a secondary ENI within a specified time range by calling DescribeEniMonitorData.
       *
       * @description ## Operation description
       * The traffic information that you can query about a secondary ENI includes the number of packets sent and received by the secondary ENI, the inbound and outbound internal network traffic, and the number of packets dropped by the secondary ENI. If some information is missing from the response, the system may have failed to obtain the corresponding information. For example, if the instance is in the Stopped state or the secondary ENI is not attached to an instance and is in the Available state, the corresponding information cannot be obtained. When you call this operation, take note of the following items: 
       * -  A maximum of 400 data entries are returned at a time. Make sure that the value of `(EndTime–StartTime)/Period` is less than or equal to 400. In other words, the value of the response parameter `TotalCount` cannot exceed 400. Otherwise, the `InvalidParameter.TooManyDataQueried` error is returned.  
       * - You can query monitoring information only within the last 30 days. The `StartTime` parameter that you specify cannot be more than 30 days earlier than the current time.
       *
       * @param request DescribeEniMonitorDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeEniMonitorDataResponse
       */
      Models::DescribeEniMonitorDataResponse describeEniMonitorDataWithOptions(const Models::DescribeEniMonitorDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the traffic information of a secondary ENI within a specified time range by calling DescribeEniMonitorData.
       *
       * @description ## Operation description
       * The traffic information that you can query about a secondary ENI includes the number of packets sent and received by the secondary ENI, the inbound and outbound internal network traffic, and the number of packets dropped by the secondary ENI. If some information is missing from the response, the system may have failed to obtain the corresponding information. For example, if the instance is in the Stopped state or the secondary ENI is not attached to an instance and is in the Available state, the corresponding information cannot be obtained. When you call this operation, take note of the following items: 
       * -  A maximum of 400 data entries are returned at a time. Make sure that the value of `(EndTime–StartTime)/Period` is less than or equal to 400. In other words, the value of the response parameter `TotalCount` cannot exceed 400. Otherwise, the `InvalidParameter.TooManyDataQueried` error is returned.  
       * - You can query monitoring information only within the last 30 days. The `StartTime` parameter that you specify cannot be more than 30 days earlier than the current time.
       *
       * @param request DescribeEniMonitorDataRequest
       * @return DescribeEniMonitorDataResponse
       */
      Models::DescribeEniMonitorDataResponse describeEniMonitorData(const Models::DescribeEniMonitorDataRequest &request);

      /**
       * @deprecated OpenAPI DescribeForwardTableEntries is deprecated, please use Vpc::2016-04-28::DescribeForwardTableEntries instead.
       *
       * @summary DescribeForwardTableEntries
       *
       * @param request DescribeForwardTableEntriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeForwardTableEntriesResponse
       */
      Models::DescribeForwardTableEntriesResponse describeForwardTableEntriesWithOptions(const Models::DescribeForwardTableEntriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeForwardTableEntries is deprecated, please use Vpc::2016-04-28::DescribeForwardTableEntries instead.
       *
       * @summary DescribeForwardTableEntries
       *
       * @param request DescribeForwardTableEntriesRequest
       * @return DescribeForwardTableEntriesResponse
       */
      Models::DescribeForwardTableEntriesResponse describeForwardTableEntries(const Models::DescribeForwardTableEntriesRequest &request);

      /**
       * @deprecated OpenAPI DescribeHaVips is deprecated, please use Vpc::2016-04-28::DescribeHaVips instead.
       *
       * @summary DescribeHaVips
       *
       * @param request DescribeHaVipsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHaVipsResponse
       */
      Models::DescribeHaVipsResponse describeHaVipsWithOptions(const Models::DescribeHaVipsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeHaVips is deprecated, please use Vpc::2016-04-28::DescribeHaVips instead.
       *
       * @summary DescribeHaVips
       *
       * @param request DescribeHaVipsRequest
       * @return DescribeHaVipsResponse
       */
      Models::DescribeHaVipsResponse describeHaVips(const Models::DescribeHaVipsRequest &request);

      /**
       * @summary Queries the available HPC clusters. The request parameters are used as filters. The filtering relationship is a logical AND, and there are no dependencies between parameters.
       *
       * @param request DescribeHpcClustersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHpcClustersResponse
       */
      Models::DescribeHpcClustersResponse describeHpcClustersWithOptions(const Models::DescribeHpcClustersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the available HPC clusters. The request parameters are used as filters. The filtering relationship is a logical AND, and there are no dependencies between parameters.
       *
       * @param request DescribeHpcClustersRequest
       * @return DescribeHpcClustersResponse
       */
      Models::DescribeHpcClustersResponse describeHpcClusters(const Models::DescribeHpcClustersRequest &request);

      /**
       * @summary Queries the details of one or more image components.
       *
       * @description You can set `NextToken` to the value of `NextToken` returned in the previous call to DescribeImageComponents, and set `MaxResults` to specify the maximum number of entries per page for a paged query.
       *
       * @param request DescribeImageComponentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageComponentsResponse
       */
      Models::DescribeImageComponentsResponse describeImageComponentsWithOptions(const Models::DescribeImageComponentsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more image components.
       *
       * @description You can set `NextToken` to the value of `NextToken` returned in the previous call to DescribeImageComponents, and set `MaxResults` to specify the maximum number of entries per page for a paged query.
       *
       * @param request DescribeImageComponentsRequest
       * @return DescribeImageComponentsResponse
       */
      Models::DescribeImageComponentsResponse describeImageComponents(const Models::DescribeImageComponentsRequest &request);

      /**
       * @summary Queries the latest available image in a specified image family.
       *
       * @description ## Operation description
       * If no available image exists in the specified image family, an empty result is returned.
       *
       * @param request DescribeImageFromFamilyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageFromFamilyResponse
       */
      Models::DescribeImageFromFamilyResponse describeImageFromFamilyWithOptions(const Models::DescribeImageFromFamilyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the latest available image in a specified image family.
       *
       * @description ## Operation description
       * If no available image exists in the specified image family, an empty result is returned.
       *
       * @param request DescribeImageFromFamilyRequest
       * @return DescribeImageFromFamilyResponse
       */
      Models::DescribeImageFromFamilyResponse describeImageFromFamily(const Models::DescribeImageFromFamilyRequest &request);

      /**
       * @summary Queries the details of an image build task.
       *
       * @description ## Operation description
       * - The specified image template ID ImagePipelineId cannot be a deleted image template. Deleted image templates also delete the corresponding build tasks.
       * - The image template ID ImagePipelineId and the build task ID ExecutionId cannot both be empty.
       * - You can set the NextToken query token, whose value is the NextToken parameter value returned by the previous call to `DescribeImagePipelineExecutions`. Then, set MaxResults to specify the maximum number of entries per page for the query.
       *
       * @param request DescribeImagePipelineExecutionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImagePipelineExecutionsResponse
       */
      Models::DescribeImagePipelineExecutionsResponse describeImagePipelineExecutionsWithOptions(const Models::DescribeImagePipelineExecutionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an image build task.
       *
       * @description ## Operation description
       * - The specified image template ID ImagePipelineId cannot be a deleted image template. Deleted image templates also delete the corresponding build tasks.
       * - The image template ID ImagePipelineId and the build task ID ExecutionId cannot both be empty.
       * - You can set the NextToken query token, whose value is the NextToken parameter value returned by the previous call to `DescribeImagePipelineExecutions`. Then, set MaxResults to specify the maximum number of entries per page for the query.
       *
       * @param request DescribeImagePipelineExecutionsRequest
       * @return DescribeImagePipelineExecutionsResponse
       */
      Models::DescribeImagePipelineExecutionsResponse describeImagePipelineExecutions(const Models::DescribeImagePipelineExecutionsRequest &request);

      /**
       * @summary Queries the details of one or more image templates.
       *
       * @description You can set the `NextToken` query token to the `NextToken` value returned by the previous call to `DescribeImagePipelines`, and use `MaxResults` to specify the maximum number of entries per page.
       *
       * @param request DescribeImagePipelinesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImagePipelinesResponse
       */
      Models::DescribeImagePipelinesResponse describeImagePipelinesWithOptions(const Models::DescribeImagePipelinesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more image templates.
       *
       * @description You can set the `NextToken` query token to the `NextToken` value returned by the previous call to `DescribeImagePipelines`, and use `MaxResults` to specify the maximum number of entries per page.
       *
       * @param request DescribeImagePipelinesRequest
       * @return DescribeImagePipelinesResponse
       */
      Models::DescribeImagePipelinesResponse describeImagePipelines(const Models::DescribeImagePipelinesRequest &request);

      /**
       * @summary Queries all users with whom a custom image has been shared. The results are displayed by page, with 10 entries per page by default.
       *
       * @param request DescribeImageSharePermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageSharePermissionResponse
       */
      Models::DescribeImageSharePermissionResponse describeImageSharePermissionWithOptions(const Models::DescribeImageSharePermissionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all users with whom a custom image has been shared. The results are displayed by page, with 10 entries per page by default.
       *
       * @param request DescribeImageSharePermissionRequest
       * @return DescribeImageSharePermissionResponse
       */
      Models::DescribeImageSharePermissionResponse describeImageSharePermission(const Models::DescribeImageSharePermissionRequest &request);

      /**
       * @summary Queries the instance types supported by a specified image.
       *
       * @param request DescribeImageSupportInstanceTypesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageSupportInstanceTypesResponse
       */
      Models::DescribeImageSupportInstanceTypesResponse describeImageSupportInstanceTypesWithOptions(const Models::DescribeImageSupportInstanceTypesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the instance types supported by a specified image.
       *
       * @param request DescribeImageSupportInstanceTypesRequest
       * @return DescribeImageSupportInstanceTypesResponse
       */
      Models::DescribeImageSupportInstanceTypesResponse describeImageSupportInstanceTypes(const Models::DescribeImageSupportInstanceTypesRequest &request);

      /**
       * @summary Queries a list of available images by specifying parameters such as the image ID, usage scenarios, and filter conditions.
       *
       * @description - The images that you can query include your custom images, public images provided by Alibaba Cloud, Alibaba Cloud Marketplace images, and shared images that are actively shared with you by other Alibaba Cloud users.
       * - Paged queries are supported. The query results include the total number of available images and the images on the current page. The default number of entries per page is 10.
       * - When you call API operations by using Alibaba Cloud CLI, the values of request parameters of different data types must follow format requirements. For more information, see [CLI parameter format description](https://help.aliyun.com/document_detail/110340.html).
       * - When you query images provided by Alibaba Cloud or shared images (ImageOwnerAlias is set to system or others), RAM authentication rules can be ignored for this request. For more information, see [Authentication rules](https://help.aliyun.com/document_detail/25497.html).
       *
       * @param request DescribeImagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImagesResponse
       */
      Models::DescribeImagesResponse describeImagesWithOptions(const Models::DescribeImagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of available images by specifying parameters such as the image ID, usage scenarios, and filter conditions.
       *
       * @description - The images that you can query include your custom images, public images provided by Alibaba Cloud, Alibaba Cloud Marketplace images, and shared images that are actively shared with you by other Alibaba Cloud users.
       * - Paged queries are supported. The query results include the total number of available images and the images on the current page. The default number of entries per page is 10.
       * - When you call API operations by using Alibaba Cloud CLI, the values of request parameters of different data types must follow format requirements. For more information, see [CLI parameter format description](https://help.aliyun.com/document_detail/110340.html).
       * - When you query images provided by Alibaba Cloud or shared images (ImageOwnerAlias is set to system or others), RAM authentication rules can be ignored for this request. For more information, see [Authentication rules](https://help.aliyun.com/document_detail/25497.html).
       *
       * @param request DescribeImagesRequest
       * @return DescribeImagesResponse
       */
      Models::DescribeImagesResponse describeImages(const Models::DescribeImagesRequest &request);

      /**
       * @summary Queries the private pool information matched by instances, such as the matching mode and private pool ID.
       *
       * @description ## Operation description
       * A private pool is generated after an elasticity assurance or capacity reservation is created. The private pool is associated with information about instances that match the private pool. You can configure a private pool when you create an instance. The instance is then matched with an elasticity assurance or capacity reservation.
       * After a private pool expires, the matching association data between the instance and the private pool also becomes invalid. If you call this operation at that point, the private pool information in the response is empty.
       *
       * @param request DescribeInstanceAttachmentAttributesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceAttachmentAttributesResponse
       */
      Models::DescribeInstanceAttachmentAttributesResponse describeInstanceAttachmentAttributesWithOptions(const Models::DescribeInstanceAttachmentAttributesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the private pool information matched by instances, such as the matching mode and private pool ID.
       *
       * @description ## Operation description
       * A private pool is generated after an elasticity assurance or capacity reservation is created. The private pool is associated with information about instances that match the private pool. You can configure a private pool when you create an instance. The instance is then matched with an elasticity assurance or capacity reservation.
       * After a private pool expires, the matching association data between the instance and the private pool also becomes invalid. If you call this operation at that point, the private pool information in the response is empty.
       *
       * @param request DescribeInstanceAttachmentAttributesRequest
       * @return DescribeInstanceAttachmentAttributesResponse
       */
      Models::DescribeInstanceAttachmentAttributesResponse describeInstanceAttachmentAttributes(const Models::DescribeInstanceAttachmentAttributesRequest &request);

      /**
       * @summary Queries the attributes of a specified ECS instance.
       *
       * @param request DescribeInstanceAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceAttributeResponse
       */
      Models::DescribeInstanceAttributeResponse describeInstanceAttributeWithOptions(const Models::DescribeInstanceAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the attributes of a specified ECS instance.
       *
       * @param request DescribeInstanceAttributeRequest
       * @return DescribeInstanceAttributeResponse
       */
      Models::DescribeInstanceAttributeResponse describeInstanceAttribute(const Models::DescribeInstanceAttributeRequest &request);

      /**
       * @summary Queries the auto-renewal property of one or more subscription ECS instances, including whether auto-renewal is enabled and the renewal period.
       *
       * @description - Only subscription instances are supported. Calling this operation for pay-as-you-go instances returns an error.
       * - Before enabling auto-renewal or manual renewal, querying the renewal status of an instance helps you check whether auto-renewal is already enabled for the instance.
       *
       * @param request DescribeInstanceAutoRenewAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceAutoRenewAttributeResponse
       */
      Models::DescribeInstanceAutoRenewAttributeResponse describeInstanceAutoRenewAttributeWithOptions(const Models::DescribeInstanceAutoRenewAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the auto-renewal property of one or more subscription ECS instances, including whether auto-renewal is enabled and the renewal period.
       *
       * @description - Only subscription instances are supported. Calling this operation for pay-as-you-go instances returns an error.
       * - Before enabling auto-renewal or manual renewal, querying the renewal status of an instance helps you check whether auto-renewal is already enabled for the instance.
       *
       * @param request DescribeInstanceAutoRenewAttributeRequest
       * @return DescribeInstanceAutoRenewAttributeResponse
       */
      Models::DescribeInstanceAutoRenewAttributeResponse describeInstanceAutoRenewAttribute(const Models::DescribeInstanceAutoRenewAttributeRequest &request);

      /**
       * @summary Queries the system events of specified instances. By default, this operation queries historical system events in the inactive state. You can specify parameters such as InstanceId and EventType.
       *
       * @description - You can query completed historical system events that occurred within the last 30 days. There is no time limit for querying unfinished system events.
       * - If you do not specify the EventCycleStatus and InstanceEventCycleStatus parameters, the query results include only system events in the Avoided, Executed, Canceled, and Failed states by default.
       * - If you specify the InstanceEventCycleStatus parameter, you can also query system events in the Scheduled, Executing, and Inquiring states.
       *
       * @param request DescribeInstanceHistoryEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceHistoryEventsResponse
       */
      Models::DescribeInstanceHistoryEventsResponse describeInstanceHistoryEventsWithOptions(const Models::DescribeInstanceHistoryEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the system events of specified instances. By default, this operation queries historical system events in the inactive state. You can specify parameters such as InstanceId and EventType.
       *
       * @description - You can query completed historical system events that occurred within the last 30 days. There is no time limit for querying unfinished system events.
       * - If you do not specify the EventCycleStatus and InstanceEventCycleStatus parameters, the query results include only system events in the Avoided, Executed, Canceled, and Failed states by default.
       * - If you specify the InstanceEventCycleStatus parameter, you can also query system events in the Scheduled, Executing, and Inquiring states.
       *
       * @param request DescribeInstanceHistoryEventsRequest
       * @return DescribeInstanceHistoryEventsResponse
       */
      Models::DescribeInstanceHistoryEventsResponse describeInstanceHistoryEvents(const Models::DescribeInstanceHistoryEventsRequest &request);

      /**
       * @summary Queries the maintenance attributes of an instance.
       *
       * @description Queries the configured maintenance policies. A policy mainly includes the following two maintenance properties:
       * - Maintenance time window: a specified time period during which O&M operations are performed.
       * - Maintenance action: the specified policy for handling instance downtime.
       *
       * @param request DescribeInstanceMaintenanceAttributesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceMaintenanceAttributesResponse
       */
      Models::DescribeInstanceMaintenanceAttributesResponse describeInstanceMaintenanceAttributesWithOptions(const Models::DescribeInstanceMaintenanceAttributesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the maintenance attributes of an instance.
       *
       * @description Queries the configured maintenance policies. A policy mainly includes the following two maintenance properties:
       * - Maintenance time window: a specified time period during which O&M operations are performed.
       * - Maintenance action: the specified policy for handling instance downtime.
       *
       * @param request DescribeInstanceMaintenanceAttributesRequest
       * @return DescribeInstanceMaintenanceAttributesResponse
       */
      Models::DescribeInstanceMaintenanceAttributesResponse describeInstanceMaintenanceAttributes(const Models::DescribeInstanceMaintenanceAttributesRequest &request);

      /**
       * @summary Queries the pricing information of the target instance type and new subscription data disks when you upgrade an unexpired subscription ECS instance.
       *
       * @description - You can only query the pricing information for upgrading unexpired subscription ECS instances. Querying the pricing information for downgrading instances is not supported.
       * - Querying the pricing information for changing the configurations of pay-as-you-go ECS instances is not supported. Because the price of a pay-as-you-go ECS instance after a configuration change is the same as that of a newly created instance, you can directly call [DescribePrice](https://help.aliyun.com/document_detail/107829.html) to query the latest price of the ECS instance.
       * - Before upgrading the instance, call [DescribeResourcesModification](https://help.aliyun.com/document_detail/66187.html) to query the instance types available for upgrade in the specified zone.
       *
       * @param request DescribeInstanceModificationPriceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceModificationPriceResponse
       */
      Models::DescribeInstanceModificationPriceResponse describeInstanceModificationPriceWithOptions(const Models::DescribeInstanceModificationPriceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the pricing information of the target instance type and new subscription data disks when you upgrade an unexpired subscription ECS instance.
       *
       * @description - You can only query the pricing information for upgrading unexpired subscription ECS instances. Querying the pricing information for downgrading instances is not supported.
       * - Querying the pricing information for changing the configurations of pay-as-you-go ECS instances is not supported. Because the price of a pay-as-you-go ECS instance after a configuration change is the same as that of a newly created instance, you can directly call [DescribePrice](https://help.aliyun.com/document_detail/107829.html) to query the latest price of the ECS instance.
       * - Before upgrading the instance, call [DescribeResourcesModification](https://help.aliyun.com/document_detail/66187.html) to query the instance types available for upgrade in the specified zone.
       *
       * @param request DescribeInstanceModificationPriceRequest
       * @return DescribeInstanceModificationPriceResponse
       */
      Models::DescribeInstanceModificationPriceResponse describeInstanceModificationPrice(const Models::DescribeInstanceModificationPriceRequest &request);

      /**
       * @summary Queries the monitoring data of an ECS instance. The metrics that you can query include the vCPU utilization, burstable instance credits, inbound data traffic, outbound data traffic, and average bandwidth of the ECS instance.
       *
       * @description ## Operation description
       * Take note of the following items when you call this operation:
       * -  A maximum of 400 data entries can be returned at a time. Make sure that the value of `(EndTime – StartTime)/Period` is less than or equal to 400. In other words, the value of the `TotalCount` response parameter cannot exceed 400. Otherwise, the `InvalidParameter.TooManyDataQueried` error is returned.  
       * - You can query monitoring data from the last 30 days. The `StartTime` parameter value cannot be more than 30 days before the current date.
       * -  If some content is missing from the response, the system may not have obtained the corresponding information. For example, the instance was in the Stopped state at that time.
       * -  This operation cannot retrieve the basic CPU monitoring data of ECS Bare Metal instances. You can install the CloudMonitor agent to obtain CPU monitoring data. For more information, see [Install the CloudMonitor agent](https://help.aliyun.com/document_detail/183482.html).
       *
       * @param request DescribeInstanceMonitorDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceMonitorDataResponse
       */
      Models::DescribeInstanceMonitorDataResponse describeInstanceMonitorDataWithOptions(const Models::DescribeInstanceMonitorDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the monitoring data of an ECS instance. The metrics that you can query include the vCPU utilization, burstable instance credits, inbound data traffic, outbound data traffic, and average bandwidth of the ECS instance.
       *
       * @description ## Operation description
       * Take note of the following items when you call this operation:
       * -  A maximum of 400 data entries can be returned at a time. Make sure that the value of `(EndTime – StartTime)/Period` is less than or equal to 400. In other words, the value of the `TotalCount` response parameter cannot exceed 400. Otherwise, the `InvalidParameter.TooManyDataQueried` error is returned.  
       * - You can query monitoring data from the last 30 days. The `StartTime` parameter value cannot be more than 30 days before the current date.
       * -  If some content is missing from the response, the system may not have obtained the corresponding information. For example, the instance was in the Stopped state at that time.
       * -  This operation cannot retrieve the basic CPU monitoring data of ECS Bare Metal instances. You can install the CloudMonitor agent to obtain CPU monitoring data. For more information, see [Install the CloudMonitor agent](https://help.aliyun.com/document_detail/183482.html).
       *
       * @param request DescribeInstanceMonitorDataRequest
       * @return DescribeInstanceMonitorDataResponse
       */
      Models::DescribeInstanceMonitorDataResponse describeInstanceMonitorData(const Models::DescribeInstanceMonitorDataRequest &request);

      /**
       * @summary Queries the instance RAM roles that are assigned to one or more ECS instances by instance ID, or queries the instances that are assigned a specific instance RAM role by role name.
       *
       * @description ## Operation description
       * When you invoke this operation by using Cloud Assistant CLI, request parameters of different data types must follow format requirements. For more information, see [Parameter format overview](https://help.aliyun.com/document_detail/110340.html).
       *
       * @param request DescribeInstanceRamRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceRamRoleResponse
       */
      Models::DescribeInstanceRamRoleResponse describeInstanceRamRoleWithOptions(const Models::DescribeInstanceRamRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the instance RAM roles that are assigned to one or more ECS instances by instance ID, or queries the instances that are assigned a specific instance RAM role by role name.
       *
       * @description ## Operation description
       * When you invoke this operation by using Cloud Assistant CLI, request parameters of different data types must follow format requirements. For more information, see [Parameter format overview](https://help.aliyun.com/document_detail/110340.html).
       *
       * @param request DescribeInstanceRamRoleRequest
       * @return DescribeInstanceRamRoleResponse
       */
      Models::DescribeInstanceRamRoleResponse describeInstanceRamRole(const Models::DescribeInstanceRamRoleRequest &request);

      /**
       * @summary Queries the status of one or more specified ECS instances and retrieves a list of instances that meet specified conditions.
       *
       * @description For the lifecycle states of ECS instances, see [Instance status table](https://help.aliyun.com/document_detail/25687.html). 
       * ## Request examples
       * - To query instances and their statuses in a **specified region**, use the following request parameters:
       * ```
       * "RegionID": "cn-hangzhou"
       * ```
       * - To query instances and their statuses in a **specific zone** within a **specified region**, use the following request parameters:
       * ```
       * "RegionID": "cn-hangzhou",
       * "ZoneID": "cn-hangzhou-a"
       * ```
       * - To query the statuses of instances in a **specified region** by **instance IDs**, use the following request parameters:
       * ```
       * "RegionID": "cn-hangzhou",
       * "InstancesID": ["i-bp1f7c1zqp999zvp****", "i-bp1dqjv36biueg61****"]
       * ```
       *
       * @param request DescribeInstanceStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceStatusResponse
       */
      Models::DescribeInstanceStatusResponse describeInstanceStatusWithOptions(const Models::DescribeInstanceStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of one or more specified ECS instances and retrieves a list of instances that meet specified conditions.
       *
       * @description For the lifecycle states of ECS instances, see [Instance status table](https://help.aliyun.com/document_detail/25687.html). 
       * ## Request examples
       * - To query instances and their statuses in a **specified region**, use the following request parameters:
       * ```
       * "RegionID": "cn-hangzhou"
       * ```
       * - To query instances and their statuses in a **specific zone** within a **specified region**, use the following request parameters:
       * ```
       * "RegionID": "cn-hangzhou",
       * "ZoneID": "cn-hangzhou-a"
       * ```
       * - To query the statuses of instances in a **specified region** by **instance IDs**, use the following request parameters:
       * ```
       * "RegionID": "cn-hangzhou",
       * "InstancesID": ["i-bp1f7c1zqp999zvp****", "i-bp1dqjv36biueg61****"]
       * ```
       *
       * @param request DescribeInstanceStatusRequest
       * @return DescribeInstanceStatusResponse
       */
      Models::DescribeInstanceStatusResponse describeInstanceStatus(const Models::DescribeInstanceStatusRequest &request);

      /**
       * @summary 实例拓扑查询接口
       *
       * @param request DescribeInstanceTopologyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceTopologyResponse
       */
      Models::DescribeInstanceTopologyResponse describeInstanceTopologyWithOptions(const Models::DescribeInstanceTopologyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 实例拓扑查询接口
       *
       * @param request DescribeInstanceTopologyRequest
       * @return DescribeInstanceTopologyResponse
       */
      Models::DescribeInstanceTopologyResponse describeInstanceTopology(const Models::DescribeInstanceTopologyRequest &request);

      /**
       * @summary Queries the list of instance families provided by Alibaba Cloud ECS. This operation retrieves instance family information across different series to help you understand available instance type resources and select appropriate instance types for creating ECS instances.
       *
       * @param request DescribeInstanceTypeFamiliesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceTypeFamiliesResponse
       */
      Models::DescribeInstanceTypeFamiliesResponse describeInstanceTypeFamiliesWithOptions(const Models::DescribeInstanceTypeFamiliesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of instance families provided by Alibaba Cloud ECS. This operation retrieves instance family information across different series to help you understand available instance type resources and select appropriate instance types for creating ECS instances.
       *
       * @param request DescribeInstanceTypeFamiliesRequest
       * @return DescribeInstanceTypeFamiliesResponse
       */
      Models::DescribeInstanceTypeFamiliesResponse describeInstanceTypeFamilies(const Models::DescribeInstanceTypeFamiliesRequest &request);

      /**
       * @summary Queries the list of all instance types provided by Elastic Computing Service (ECS) and associates them with their detailed information. You can also perform a conditional query to retrieve the information of specified instance types. This helps you understand the configurations and performance of different instance types and select the instance types that best suit your business needs.
       *
       * @description - **Paged query**: You can set the MaxResults parameter to limit the number of instance types returned. If only a subset of the queried instance types is returned, the NextToken parameter is also returned. To query the next page, call this operation again and set the NextToken parameter to the value returned from the previous call and specify the MaxResults parameter.
       * - If you do not specify the NextToken parameter when you call this operation, only the first page of data (up to 100 entries) is returned by default. To retrieve more data, specify the NextToken parameter for pagination or specify filter conditions to limit the scope of the returned data.
       * > The maximum value of the MaxResults (maximum number of entries per page) parameter is 100. For users who called this operation in 2022, the maximum value of the MaxResults parameter remains 1600. On and after November 15, 2023, the maximum value of the MaxResults parameter is reduced to 100 for all users, and 1600 is no longer supported.
       * - DescribeInstanceTypes only queries the configuration and performance information of instance types. To query the instance types available for purchase in a specific region, use [DescribeAvailableResource](https://help.aliyun.com/document_detail/66186.html).
       * <props="china">
       * - To use instance types that are not publicly available for sale or have special specification requirements, [submit a ticket](https://selfservice.console.aliyun.com/ticket/createIndex).
       *   
       * <props="intl">
       * - To use instance types that are not publicly available for sale or have special specification requirements, [submit a ticket](https://smartservice.console.aliyun.com/service/create-ticket-intl).
       *
       * @param request DescribeInstanceTypesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceTypesResponse
       */
      Models::DescribeInstanceTypesResponse describeInstanceTypesWithOptions(const Models::DescribeInstanceTypesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of all instance types provided by Elastic Computing Service (ECS) and associates them with their detailed information. You can also perform a conditional query to retrieve the information of specified instance types. This helps you understand the configurations and performance of different instance types and select the instance types that best suit your business needs.
       *
       * @description - **Paged query**: You can set the MaxResults parameter to limit the number of instance types returned. If only a subset of the queried instance types is returned, the NextToken parameter is also returned. To query the next page, call this operation again and set the NextToken parameter to the value returned from the previous call and specify the MaxResults parameter.
       * - If you do not specify the NextToken parameter when you call this operation, only the first page of data (up to 100 entries) is returned by default. To retrieve more data, specify the NextToken parameter for pagination or specify filter conditions to limit the scope of the returned data.
       * > The maximum value of the MaxResults (maximum number of entries per page) parameter is 100. For users who called this operation in 2022, the maximum value of the MaxResults parameter remains 1600. On and after November 15, 2023, the maximum value of the MaxResults parameter is reduced to 100 for all users, and 1600 is no longer supported.
       * - DescribeInstanceTypes only queries the configuration and performance information of instance types. To query the instance types available for purchase in a specific region, use [DescribeAvailableResource](https://help.aliyun.com/document_detail/66186.html).
       * <props="china">
       * - To use instance types that are not publicly available for sale or have special specification requirements, [submit a ticket](https://selfservice.console.aliyun.com/ticket/createIndex).
       *   
       * <props="intl">
       * - To use instance types that are not publicly available for sale or have special specification requirements, [submit a ticket](https://smartservice.console.aliyun.com/service/create-ticket-intl).
       *
       * @param request DescribeInstanceTypesRequest
       * @return DescribeInstanceTypesResponse
       */
      Models::DescribeInstanceTypesResponse describeInstanceTypes(const Models::DescribeInstanceTypesRequest &request);

      /**
       * @summary Queries the VNC logon URL of an ECS instance.
       *
       * @description - The returned VNC logon URL (VncUrl) cannot be used directly. You can access the instance by using the **management terminal URL**.
       * > To construct the management terminal URL, append `vncUrl=\\*\\*\\*\\*`, `instanceId=****`, and `isWindows=true/false` to the end of `https://g.alicdn.com/aliyun/ecs-console-vnc2/0.0.8/index.html?`. Separate the parameters with `&`. Parameters:
       *   >- `vncUrl`: the VNC logon URL.
       *   >- `instanceId`: the instance ID.
       *   >- `isWindows`: specifies whether the operating system of the instance is Windows. A value of `true` indicates Windows. A value of `false` indicates a non-Windows operating system.
       *   >- Passwordless VNC connections are now supported. You do not need to set the `password` parameter.
       * - The KeepAlive time of a single management terminal URL is 300 seconds. If no interaction occurs within 300 seconds, the connection is automatically closed.
       * - If the connection is interrupted, call this operation again to obtain a new `VncUrl` and construct a new management terminal URL to reconnect. You can reconnect up to 30 times per minute.
       * Example management terminal URL:
       * ```
       * https://g.alicdn.com/aliyun/ecs-console-vnc2/0.0.8/index.html?vncUrl=ws%3A%2F%****&instanceId=i-wz9hhwq5a6tm****&isWindows=true
       * ```
       *
       * @param request DescribeInstanceVncUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceVncUrlResponse
       */
      Models::DescribeInstanceVncUrlResponse describeInstanceVncUrlWithOptions(const Models::DescribeInstanceVncUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the VNC logon URL of an ECS instance.
       *
       * @description - The returned VNC logon URL (VncUrl) cannot be used directly. You can access the instance by using the **management terminal URL**.
       * > To construct the management terminal URL, append `vncUrl=\\*\\*\\*\\*`, `instanceId=****`, and `isWindows=true/false` to the end of `https://g.alicdn.com/aliyun/ecs-console-vnc2/0.0.8/index.html?`. Separate the parameters with `&`. Parameters:
       *   >- `vncUrl`: the VNC logon URL.
       *   >- `instanceId`: the instance ID.
       *   >- `isWindows`: specifies whether the operating system of the instance is Windows. A value of `true` indicates Windows. A value of `false` indicates a non-Windows operating system.
       *   >- Passwordless VNC connections are now supported. You do not need to set the `password` parameter.
       * - The KeepAlive time of a single management terminal URL is 300 seconds. If no interaction occurs within 300 seconds, the connection is automatically closed.
       * - If the connection is interrupted, call this operation again to obtain a new `VncUrl` and construct a new management terminal URL to reconnect. You can reconnect up to 30 times per minute.
       * Example management terminal URL:
       * ```
       * https://g.alicdn.com/aliyun/ecs-console-vnc2/0.0.8/index.html?vncUrl=ws%3A%2F%****&instanceId=i-wz9hhwq5a6tm****&isWindows=true
       * ```
       *
       * @param request DescribeInstanceVncUrlRequest
       * @return DescribeInstanceVncUrlResponse
       */
      Models::DescribeInstanceVncUrlResponse describeInstanceVncUrl(const Models::DescribeInstanceVncUrlRequest &request);

      /**
       * @summary Queries a list of instances based on specified request conditions and retrieves the details of the instances.
       *
       * @description ### Before you begin
       * - When you call API operations by using the Alibaba Cloud CLI, the values of request parameters of different data types must meet the format requirements. For more information, see [CLI parameter format description](https://help.aliyun.com/document_detail/110340.html).
       * ### Usage notes
       * - Send a dry run request by using the DryRun parameter to check parameter validity and authorization status.
       * - When performing a paged query for the first page, simply set `MaxResults` to limit the number of returned entries. The `NextToken` value in the response is used as the token to query the next page. When performing a paged query for subsequent pages, set the `NextToken` parameter to the `NextToken` value obtained from the previous response, and set `MaxResults` to limit the number of returned entries.
       *
       * @param request DescribeInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstancesResponse
       */
      Models::DescribeInstancesResponse describeInstancesWithOptions(const Models::DescribeInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of instances based on specified request conditions and retrieves the details of the instances.
       *
       * @description ### Before you begin
       * - When you call API operations by using the Alibaba Cloud CLI, the values of request parameters of different data types must meet the format requirements. For more information, see [CLI parameter format description](https://help.aliyun.com/document_detail/110340.html).
       * ### Usage notes
       * - Send a dry run request by using the DryRun parameter to check parameter validity and authorization status.
       * - When performing a paged query for the first page, simply set `MaxResults` to limit the number of returned entries. The `NextToken` value in the response is used as the token to query the next page. When performing a paged query for subsequent pages, set the `NextToken` parameter to the `NextToken` value obtained from the previous response, and set `MaxResults` to limit the number of returned entries.
       *
       * @param request DescribeInstancesRequest
       * @return DescribeInstancesResponse
       */
      Models::DescribeInstancesResponse describeInstances(const Models::DescribeInstancesRequest &request);

      /**
       * @summary Queries the full status of one or more Elastic Compute Service (ECS) instances. The full status includes ECS instance status and the system event status. ECS instance status indicates the lifecycle status of ECS instance, and the system event status indicates the health status of maintenance events.
       *
       * @description ## Operation description
       * The response includes the instance status and instance system events in the Scheduled state.
       * If a time period is specified, events are filtered based on the time period.
       *
       * @param request DescribeInstancesFullStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstancesFullStatusResponse
       */
      Models::DescribeInstancesFullStatusResponse describeInstancesFullStatusWithOptions(const Models::DescribeInstancesFullStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the full status of one or more Elastic Compute Service (ECS) instances. The full status includes ECS instance status and the system event status. ECS instance status indicates the lifecycle status of ECS instance, and the system event status indicates the health status of maintenance events.
       *
       * @description ## Operation description
       * The response includes the instance status and instance system events in the Scheduled state.
       * If a time period is specified, events are filtered based on the time period.
       *
       * @param request DescribeInstancesFullStatusRequest
       * @return DescribeInstancesFullStatusResponse
       */
      Models::DescribeInstancesFullStatusResponse describeInstancesFullStatus(const Models::DescribeInstancesFullStatusRequest &request);

      /**
       * @summary Queries the execution results of one or more Cloud Assistant commands on ECS instances.
       *
       * @description ## Operation description
       * - After you run a command, the command may not be executed successfully or produce the expected results. You must call this operation to check the actual execution results. The actual output prevails.
       * - You can query the execution information of the last 30 days. A maximum of 10,000 execution records are retained.
       * - You can subscribe to [Cloud Assistant task status events](https://help.aliyun.com/document_detail/2669130.html) to obtain task results through events. This prevents frequent polling and improves efficiency.
       * - When paged query the first page, you only need to set `MaxResults` to limit the number of returned entries. The `NextToken` value in the response is used as the token to query the next page. When paged query the next page, set the `NextToken` parameter to the `NextToken` value obtained from the previous response, and set `MaxResults` to limit the number of returned entries.
       * - Differences between `DescribeInvocations` and `DescribeInvocationResults`:
       *     - When a `RunCommand` or `InvokeCommand` call specifies multiple instances:
       *         - You can use `DescribeInvocations` to obtain the execution status of the task on each instance and the aggregated status of the task across multiple instances.
       *         - You can use `DescribeInvocationResults` to obtain only the individual execution status on each instance. The aggregated status across multiple instances is not included.
       *     - When a `RunCommand` or `InvokeCommand` call specifies a single instance:
       *         - `DescribeInvocations` and `DescribeInvocationResults` have little difference and can be used interchangeably.
       *     - When you need to view each execution record of a scheduled task or a task that runs automatically on startup (`RepeatMode=Period, EveryReboot`), you can only use `DescribeInvocationResults` to query the historical execution records (you must specify `IncludeHistory=true`). `DescribeInvocations` returns only the latest task status.
       *     - When you need to view the command content and parameters, only `DescribeInvocations` returns `CommandContent`.
       *
       * @param request DescribeInvocationResultsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInvocationResultsResponse
       */
      Models::DescribeInvocationResultsResponse describeInvocationResultsWithOptions(const Models::DescribeInvocationResultsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the execution results of one or more Cloud Assistant commands on ECS instances.
       *
       * @description ## Operation description
       * - After you run a command, the command may not be executed successfully or produce the expected results. You must call this operation to check the actual execution results. The actual output prevails.
       * - You can query the execution information of the last 30 days. A maximum of 10,000 execution records are retained.
       * - You can subscribe to [Cloud Assistant task status events](https://help.aliyun.com/document_detail/2669130.html) to obtain task results through events. This prevents frequent polling and improves efficiency.
       * - When paged query the first page, you only need to set `MaxResults` to limit the number of returned entries. The `NextToken` value in the response is used as the token to query the next page. When paged query the next page, set the `NextToken` parameter to the `NextToken` value obtained from the previous response, and set `MaxResults` to limit the number of returned entries.
       * - Differences between `DescribeInvocations` and `DescribeInvocationResults`:
       *     - When a `RunCommand` or `InvokeCommand` call specifies multiple instances:
       *         - You can use `DescribeInvocations` to obtain the execution status of the task on each instance and the aggregated status of the task across multiple instances.
       *         - You can use `DescribeInvocationResults` to obtain only the individual execution status on each instance. The aggregated status across multiple instances is not included.
       *     - When a `RunCommand` or `InvokeCommand` call specifies a single instance:
       *         - `DescribeInvocations` and `DescribeInvocationResults` have little difference and can be used interchangeably.
       *     - When you need to view each execution record of a scheduled task or a task that runs automatically on startup (`RepeatMode=Period, EveryReboot`), you can only use `DescribeInvocationResults` to query the historical execution records (you must specify `IncludeHistory=true`). `DescribeInvocations` returns only the latest task status.
       *     - When you need to view the command content and parameters, only `DescribeInvocations` returns `CommandContent`.
       *
       * @param request DescribeInvocationResultsRequest
       * @return DescribeInvocationResultsResponse
       */
      Models::DescribeInvocationResultsResponse describeInvocationResults(const Models::DescribeInvocationResultsRequest &request);

      /**
       * @summary Queries the execution list and status of Cloud Assistant commands.
       *
       * @description - After you run a command, the command may not run successfully or produce the expected results. You must check the actual execution results based on the API response. The actual output prevails.
       * - You can query the execution information of the last 30 days. A maximum of 10,000 execution records are retained.
       * - You can subscribe to [Cloud Assistant task status events](https://help.aliyun.com/document_detail/2669130.html) to obtain task results through events. This prevents frequent polling and improves efficiency.
       * - When paged query the first page, you only need to set MaxResults to limit the number of returned entries. The NextToken value in the response is used as the token to query the next page. When paged query the next page, set the NextToken parameter to the NextToken value obtained from the previous response and set MaxResults to limit the number of returned entries.
       * - Differences between DescribeInvocations and DescribeInvocationResults:
       *     - When a RunCommand or InvokeCommand call specifies multiple instances:
       *         - You can use DescribeInvocations to obtain the execution status of the task on each instance and the aggregated status of the task across multiple instances.
       *         - You can use DescribeInvocationResults to obtain only the individual execution status on each instance, which does not include the aggregated status across multiple instances.
       *     - When a RunCommand or InvokeCommand call specifies a single instance:
       *         - DescribeInvocations and DescribeInvocationResults have little difference and can be used interchangeably.
       *     - When you need to view the execution details of each run for scheduled (periodic) tasks or tasks that run automatically on boot (RepeatMode=Period, EveryReboot), you can only use DescribeInvocationResults to query the historical execution records (you must specify IncludeHistory=true). DescribeInvocations returns only the latest task status.
       *     - When you need to view the command content and parameters, only DescribeInvocations returns CommandContent.
       *
       * @param request DescribeInvocationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInvocationsResponse
       */
      Models::DescribeInvocationsResponse describeInvocationsWithOptions(const Models::DescribeInvocationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the execution list and status of Cloud Assistant commands.
       *
       * @description - After you run a command, the command may not run successfully or produce the expected results. You must check the actual execution results based on the API response. The actual output prevails.
       * - You can query the execution information of the last 30 days. A maximum of 10,000 execution records are retained.
       * - You can subscribe to [Cloud Assistant task status events](https://help.aliyun.com/document_detail/2669130.html) to obtain task results through events. This prevents frequent polling and improves efficiency.
       * - When paged query the first page, you only need to set MaxResults to limit the number of returned entries. The NextToken value in the response is used as the token to query the next page. When paged query the next page, set the NextToken parameter to the NextToken value obtained from the previous response and set MaxResults to limit the number of returned entries.
       * - Differences between DescribeInvocations and DescribeInvocationResults:
       *     - When a RunCommand or InvokeCommand call specifies multiple instances:
       *         - You can use DescribeInvocations to obtain the execution status of the task on each instance and the aggregated status of the task across multiple instances.
       *         - You can use DescribeInvocationResults to obtain only the individual execution status on each instance, which does not include the aggregated status across multiple instances.
       *     - When a RunCommand or InvokeCommand call specifies a single instance:
       *         - DescribeInvocations and DescribeInvocationResults have little difference and can be used interchangeably.
       *     - When you need to view the execution details of each run for scheduled (periodic) tasks or tasks that run automatically on boot (RepeatMode=Period, EveryReboot), you can only use DescribeInvocationResults to query the historical execution records (you must specify IncludeHistory=true). DescribeInvocations returns only the latest task status.
       *     - When you need to view the command content and parameters, only DescribeInvocations returns CommandContent.
       *
       * @param request DescribeInvocationsRequest
       * @return DescribeInvocationsResponse
       */
      Models::DescribeInvocationsResponse describeInvocations(const Models::DescribeInvocationsRequest &request);

      /**
       * @summary Queries one or more SSH key pairs.
       *
       * @param request DescribeKeyPairsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeKeyPairsResponse
       */
      Models::DescribeKeyPairsResponse describeKeyPairsWithOptions(const Models::DescribeKeyPairsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries one or more SSH key pairs.
       *
       * @param request DescribeKeyPairsRequest
       * @return DescribeKeyPairsResponse
       */
      Models::DescribeKeyPairsResponse describeKeyPairs(const Models::DescribeKeyPairsRequest &request);

      /**
       * @summary Queries information about ECS instance launch template versions, such as the total number of instance launch templates, template names, and template version numbers.
       *
       * @param request DescribeLaunchTemplateVersionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLaunchTemplateVersionsResponse
       */
      Models::DescribeLaunchTemplateVersionsResponse describeLaunchTemplateVersionsWithOptions(const Models::DescribeLaunchTemplateVersionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about ECS instance launch template versions, such as the total number of instance launch templates, template names, and template version numbers.
       *
       * @param request DescribeLaunchTemplateVersionsRequest
       * @return DescribeLaunchTemplateVersionsResponse
       */
      Models::DescribeLaunchTemplateVersionsResponse describeLaunchTemplateVersions(const Models::DescribeLaunchTemplateVersionsRequest &request);

      /**
       * @summary Queries the details of one or more instance launch templates. You can specify parameters such as TemplateTag, TemplateResourceGroupId, and LaunchTemplateId to retrieve information including the total number of launch templates, creation time, and latest version number.
       *
       * @param request DescribeLaunchTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLaunchTemplatesResponse
       */
      Models::DescribeLaunchTemplatesResponse describeLaunchTemplatesWithOptions(const Models::DescribeLaunchTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more instance launch templates. You can specify parameters such as TemplateTag, TemplateResourceGroupId, and LaunchTemplateId to retrieve information including the total number of launch templates, creation time, and latest version number.
       *
       * @param request DescribeLaunchTemplatesRequest
       * @return DescribeLaunchTemplatesResponse
       */
      Models::DescribeLaunchTemplatesResponse describeLaunchTemplates(const Models::DescribeLaunchTemplatesRequest &request);

      /**
       * @deprecated OpenAPI DescribeLimitation is deprecated
       *
       * @summary 查询账号限制
       *
       * @param request DescribeLimitationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLimitationResponse
       */
      Models::DescribeLimitationResponse describeLimitationWithOptions(const Models::DescribeLimitationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeLimitation is deprecated
       *
       * @summary 查询账号限制
       *
       * @param request DescribeLimitationRequest
       * @return DescribeLimitationResponse
       */
      Models::DescribeLimitationResponse describeLimitation(const Models::DescribeLimitationRequest &request);

      /**
       * @summary Queries the lock information of snapshots, such as the lock status and lock configurations.
       *
       * @param request DescribeLockedSnapshotsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLockedSnapshotsResponse
       */
      Models::DescribeLockedSnapshotsResponse describeLockedSnapshotsWithOptions(const Models::DescribeLockedSnapshotsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the lock information of snapshots, such as the lock status and lock configurations.
       *
       * @param request DescribeLockedSnapshotsRequest
       * @return DescribeLockedSnapshotsResponse
       */
      Models::DescribeLockedSnapshotsResponse describeLockedSnapshots(const Models::DescribeLockedSnapshotsRequest &request);

      /**
       * @summary Queries a list of managed instances.
       *
       * @description When paged query the first page, you only need to set `MaxResults` to limit the number of returned entries. The `NextToken` value in the response serves as the token for querying the next page. When paged query subsequent pages, set the `NextToken` parameter to the `NextToken` value obtained from the previous response, and set `MaxResults` to limit the number of returned entries.
       *
       * @param request DescribeManagedInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeManagedInstancesResponse
       */
      Models::DescribeManagedInstancesResponse describeManagedInstancesWithOptions(const Models::DescribeManagedInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of managed instances.
       *
       * @description When paged query the first page, you only need to set `MaxResults` to limit the number of returned entries. The `NextToken` value in the response serves as the token for querying the next page. When paged query subsequent pages, set the `NextToken` parameter to the `NextToken` value obtained from the previous response, and set `MaxResults` to limit the number of returned entries.
       *
       * @param request DescribeManagedInstancesRequest
       * @return DescribeManagedInstancesResponse
       */
      Models::DescribeManagedInstancesResponse describeManagedInstances(const Models::DescribeManagedInstancesRequest &request);

      /**
       * @deprecated OpenAPI DescribeNatGateways is deprecated, please use Vpc::2016-04-28::DescribeNatGateways instead.
       *
       * @summary DescribeNatGateways
       *
       * @param request DescribeNatGatewaysRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNatGatewaysResponse
       */
      Models::DescribeNatGatewaysResponse describeNatGatewaysWithOptions(const Models::DescribeNatGatewaysRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeNatGateways is deprecated, please use Vpc::2016-04-28::DescribeNatGateways instead.
       *
       * @summary DescribeNatGateways
       *
       * @param request DescribeNatGatewaysRequest
       * @return DescribeNatGatewaysResponse
       */
      Models::DescribeNatGatewaysResponse describeNatGateways(const Models::DescribeNatGatewaysRequest &request);

      /**
       * @summary Queries the details of a specified elastic network interface (ENI).
       *
       * @param request DescribeNetworkInterfaceAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNetworkInterfaceAttributeResponse
       */
      Models::DescribeNetworkInterfaceAttributeResponse describeNetworkInterfaceAttributeWithOptions(const Models::DescribeNetworkInterfaceAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified elastic network interface (ENI).
       *
       * @param request DescribeNetworkInterfaceAttributeRequest
       * @return DescribeNetworkInterfaceAttributeResponse
       */
      Models::DescribeNetworkInterfaceAttributeResponse describeNetworkInterfaceAttribute(const Models::DescribeNetworkInterfaceAttributeRequest &request);

      /**
       * @summary Queries the list of Elastic Network Interface (ENI) permissions granted to Alibaba Cloud partners (certified ISVs) or individual users.
       *
       * @param request DescribeNetworkInterfacePermissionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNetworkInterfacePermissionsResponse
       */
      Models::DescribeNetworkInterfacePermissionsResponse describeNetworkInterfacePermissionsWithOptions(const Models::DescribeNetworkInterfacePermissionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of Elastic Network Interface (ENI) permissions granted to Alibaba Cloud partners (certified ISVs) or individual users.
       *
       * @param request DescribeNetworkInterfacePermissionsRequest
       * @return DescribeNetworkInterfacePermissionsResponse
       */
      Models::DescribeNetworkInterfacePermissionsResponse describeNetworkInterfacePermissions(const Models::DescribeNetworkInterfacePermissionsRequest &request);

      /**
       * @summary Queries the details of one or more elastic network interface controller (NIC).
       *
       * @description ## Operation description
       * The `DescribeNetworkInterfaces` operation supports paged queries by specifying the `MaxResults` or `NextToken` parameter. Usage notes:
       * - When paged query the first page, you only need to set `MaxResults` to limit the number of returned entries. The `NextToken` value in the response is used as the token to query the next page.
       * - When paged query subsequent pages, set the `NextToken` parameter to the `NextToken` value obtained from the previous response, and set `MaxResults` to limit the number of returned entries.
       *
       * @param request DescribeNetworkInterfacesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNetworkInterfacesResponse
       */
      Models::DescribeNetworkInterfacesResponse describeNetworkInterfacesWithOptions(const Models::DescribeNetworkInterfacesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more elastic network interface controller (NIC).
       *
       * @description ## Operation description
       * The `DescribeNetworkInterfaces` operation supports paged queries by specifying the `MaxResults` or `NextToken` parameter. Usage notes:
       * - When paged query the first page, you only need to set `MaxResults` to limit the number of returned entries. The `NextToken` value in the response is used as the token to query the next page.
       * - When paged query subsequent pages, set the `NextToken` parameter to the `NextToken` value obtained from the previous response, and set `MaxResults` to limit the number of returned entries.
       *
       * @param request DescribeNetworkInterfacesRequest
       * @return DescribeNetworkInterfacesResponse
       */
      Models::DescribeNetworkInterfacesResponse describeNetworkInterfaces(const Models::DescribeNetworkInterfacesRequest &request);

      /**
       * @deprecated OpenAPI DescribeNewProjectEipMonitorData is deprecated, please use Vpc::2016-04-28::DescribeEipMonitorData instead.
       *
       * @summary DescribeNewProjectEipMonitorData
       *
       * @param request DescribeNewProjectEipMonitorDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNewProjectEipMonitorDataResponse
       */
      Models::DescribeNewProjectEipMonitorDataResponse describeNewProjectEipMonitorDataWithOptions(const Models::DescribeNewProjectEipMonitorDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeNewProjectEipMonitorData is deprecated, please use Vpc::2016-04-28::DescribeEipMonitorData instead.
       *
       * @summary DescribeNewProjectEipMonitorData
       *
       * @param request DescribeNewProjectEipMonitorDataRequest
       * @return DescribeNewProjectEipMonitorDataResponse
       */
      Models::DescribeNewProjectEipMonitorDataResponse describeNewProjectEipMonitorData(const Models::DescribeNewProjectEipMonitorDataRequest &request);

      /**
       * @deprecated OpenAPI DescribePhysicalConnections is deprecated, please use Vpc::2016-04-28::DescribePhysicalConnections instead.
       *
       * @summary DescribePhysicalConnections
       *
       * @param request DescribePhysicalConnectionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePhysicalConnectionsResponse
       */
      Models::DescribePhysicalConnectionsResponse describePhysicalConnectionsWithOptions(const Models::DescribePhysicalConnectionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribePhysicalConnections is deprecated, please use Vpc::2016-04-28::DescribePhysicalConnections instead.
       *
       * @summary DescribePhysicalConnections
       *
       * @param request DescribePhysicalConnectionsRequest
       * @return DescribePhysicalConnectionsResponse
       */
      Models::DescribePhysicalConnectionsResponse describePhysicalConnections(const Models::DescribePhysicalConnectionsRequest &request);

      /**
       * @summary Queries O&M windows.
       *
       * @description Queries the configured maintenance policies. A policy mainly includes two maintenance attributes:
       * - Maintenance time window: a specified time period during which O&M is performed.
       * - Maintenance action: a specified policy for handling instance downtime.
       *
       * @param tmpReq DescribePlanMaintenanceWindowsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePlanMaintenanceWindowsResponse
       */
      Models::DescribePlanMaintenanceWindowsResponse describePlanMaintenanceWindowsWithOptions(const Models::DescribePlanMaintenanceWindowsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries O&M windows.
       *
       * @description Queries the configured maintenance policies. A policy mainly includes two maintenance attributes:
       * - Maintenance time window: a specified time period during which O&M is performed.
       * - Maintenance action: a specified policy for handling instance downtime.
       *
       * @param request DescribePlanMaintenanceWindowsRequest
       * @return DescribePlanMaintenanceWindowsResponse
       */
      Models::DescribePlanMaintenanceWindowsResponse describePlanMaintenanceWindows(const Models::DescribePlanMaintenanceWindowsRequest &request);

      /**
       * @summary Queries the resources associated with a specified port range list, such as security groups.
       *
       * @param request DescribePortRangeListAssociationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePortRangeListAssociationsResponse
       */
      Models::DescribePortRangeListAssociationsResponse describePortRangeListAssociationsWithOptions(const Models::DescribePortRangeListAssociationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the resources associated with a specified port range list, such as security groups.
       *
       * @param request DescribePortRangeListAssociationsRequest
       * @return DescribePortRangeListAssociationsResponse
       */
      Models::DescribePortRangeListAssociationsResponse describePortRangeListAssociations(const Models::DescribePortRangeListAssociationsRequest &request);

      /**
       * @summary Queries the entries of a specified port list.
       *
       * @param request DescribePortRangeListEntriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePortRangeListEntriesResponse
       */
      Models::DescribePortRangeListEntriesResponse describePortRangeListEntriesWithOptions(const Models::DescribePortRangeListEntriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the entries of a specified port list.
       *
       * @param request DescribePortRangeListEntriesRequest
       * @return DescribePortRangeListEntriesResponse
       */
      Models::DescribePortRangeListEntriesResponse describePortRangeListEntries(const Models::DescribePortRangeListEntriesRequest &request);

      /**
       * @summary Queries port lists.
       *
       * @param request DescribePortRangeListsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePortRangeListsResponse
       */
      Models::DescribePortRangeListsResponse describePortRangeListsWithOptions(const Models::DescribePortRangeListsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries port lists.
       *
       * @param request DescribePortRangeListsRequest
       * @return DescribePortRangeListsResponse
       */
      Models::DescribePortRangeListsResponse describePortRangeLists(const Models::DescribePortRangeListsRequest &request);

      /**
       * @summary Queries the resource information associated with a specified prefix list, such as the resource ID and resource type.
       *
       * @param request DescribePrefixListAssociationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePrefixListAssociationsResponse
       */
      Models::DescribePrefixListAssociationsResponse describePrefixListAssociationsWithOptions(const Models::DescribePrefixListAssociationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the resource information associated with a specified prefix list, such as the resource ID and resource type.
       *
       * @param request DescribePrefixListAssociationsRequest
       * @return DescribePrefixListAssociationsResponse
       */
      Models::DescribePrefixListAssociationsResponse describePrefixListAssociations(const Models::DescribePrefixListAssociationsRequest &request);

      /**
       * @summary Queries the details of a specified prefix list, including the name, address family, maximum number of entries, and entry details.
       *
       * @param request DescribePrefixListAttributesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePrefixListAttributesResponse
       */
      Models::DescribePrefixListAttributesResponse describePrefixListAttributesWithOptions(const Models::DescribePrefixListAttributesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified prefix list, including the name, address family, maximum number of entries, and entry details.
       *
       * @param request DescribePrefixListAttributesRequest
       * @return DescribePrefixListAttributesResponse
       */
      Models::DescribePrefixListAttributesResponse describePrefixListAttributes(const Models::DescribePrefixListAttributesRequest &request);

      /**
       * @summary Queries the details of one or more prefix lists.
       *
       * @description The request parameters AddressFamily, PrefixListId.N, and PrefixListName act as filters and use the logical AND operator. If a parameter is left empty, the corresponding filter does not take effect.
       *
       * @param request DescribePrefixListsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePrefixListsResponse
       */
      Models::DescribePrefixListsResponse describePrefixListsWithOptions(const Models::DescribePrefixListsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more prefix lists.
       *
       * @description The request parameters AddressFamily, PrefixListId.N, and PrefixListName act as filters and use the logical AND operator. If a parameter is left empty, the corresponding filter does not take effect.
       *
       * @param request DescribePrefixListsRequest
       * @return DescribePrefixListsResponse
       */
      Models::DescribePrefixListsResponse describePrefixLists(const Models::DescribePrefixListsRequest &request);

      /**
       * @summary Queries the latest prices of specified resources, including ECS instances, cloud disks, dedicated hosts, elasticity assurances, and capacity reservations. The response includes promotion rules, prices, and discounts.
       *
       * @description When you query the prices of different types of resources, the parameter settings vary:
       *   - When `ResourceType` is set to `instance`, you must specify the `InstanceType` parameter.
       *     By default, the billing method (`ChargeType`) is pay-as-you-go (`PostPaid`). You can specify the `PriceUnit` parameter to query the prices of Elastic Compute Service (ECS) instances for different billing cycles.
       *  - When `ResourceType` is set to `disk`, you must specify the `DataDisk.1.Category` and `DataDisk.1.Size` parameters. When you query the prices of `disk` resources, only the pay-as-you-go prices of cloud disks are returned. In this case, the `PriceUnit` parameter can only be set to `Hour`.
       * - When `ResourceType` is set to `diskperformance`, you must specify the `DataDisk.1.Category` and `DataDisk.1.ProvisionedIops` parameters.
       *  - When `ResourceType` is set to `ddh`, you must specify the `DedicatedHostType` parameter.
       *  - When `ResourceType` is set to `ElasticityAssurance`, you must specify the `InstanceType` parameter.
       *  - When `ResourceType` is set to `CapacityReservation`, you must specify the `InstanceType` parameter.
       * - When `ResourceType` is set to `bandwidth`, only the prices of pay-by-traffic (`PayByTraffic`) resources are returned.
       *
       * @param request DescribePriceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePriceResponse
       */
      Models::DescribePriceResponse describePriceWithOptions(const Models::DescribePriceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the latest prices of specified resources, including ECS instances, cloud disks, dedicated hosts, elasticity assurances, and capacity reservations. The response includes promotion rules, prices, and discounts.
       *
       * @description When you query the prices of different types of resources, the parameter settings vary:
       *   - When `ResourceType` is set to `instance`, you must specify the `InstanceType` parameter.
       *     By default, the billing method (`ChargeType`) is pay-as-you-go (`PostPaid`). You can specify the `PriceUnit` parameter to query the prices of Elastic Compute Service (ECS) instances for different billing cycles.
       *  - When `ResourceType` is set to `disk`, you must specify the `DataDisk.1.Category` and `DataDisk.1.Size` parameters. When you query the prices of `disk` resources, only the pay-as-you-go prices of cloud disks are returned. In this case, the `PriceUnit` parameter can only be set to `Hour`.
       * - When `ResourceType` is set to `diskperformance`, you must specify the `DataDisk.1.Category` and `DataDisk.1.ProvisionedIops` parameters.
       *  - When `ResourceType` is set to `ddh`, you must specify the `DedicatedHostType` parameter.
       *  - When `ResourceType` is set to `ElasticityAssurance`, you must specify the `InstanceType` parameter.
       *  - When `ResourceType` is set to `CapacityReservation`, you must specify the `InstanceType` parameter.
       * - When `ResourceType` is set to `bandwidth`, only the prices of pay-by-traffic (`PayByTraffic`) resources are returned.
       *
       * @param request DescribePriceRequest
       * @return DescribePriceResponse
       */
      Models::DescribePriceResponse describePrice(const Models::DescribePriceRequest &request);

      /**
       * @summary (Beta) Queries one or more alternative instance types based on a specified instance type. For retired or soon-to-be-retired instance types, this operation lists all available alternatives.
       *
       * @param request DescribeRecommendInstanceTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRecommendInstanceTypeResponse
       */
      Models::DescribeRecommendInstanceTypeResponse describeRecommendInstanceTypeWithOptions(const Models::DescribeRecommendInstanceTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary (Beta) Queries one or more alternative instance types based on a specified instance type. For retired or soon-to-be-retired instance types, this operation lists all available alternatives.
       *
       * @param request DescribeRecommendInstanceTypeRequest
       * @return DescribeRecommendInstanceTypeResponse
       */
      Models::DescribeRecommendInstanceTypeResponse describeRecommendInstanceType(const Models::DescribeRecommendInstanceTypeRequest &request);

      /**
       * @summary Queries a list of regions based on parameters such as billing method and resource type.
       *
       * @param request DescribeRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const Models::DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of regions based on parameters such as billing method and resource type.
       *
       * @param request DescribeRegionsRequest
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions(const Models::DescribeRegionsRequest &request);

      /**
       * @summary Queries the renewal price of Elastic Compute Service (ECS) resources. Only subscription resources are supported.
       *
       * @description - Only the price for renewing a subscription ECS instance for a specified duration or the price for renewing an instance to a unified expiration date is supported.
       * - Precautions for parameter settings:
       *     - If only the required parameters are set, the price for renewing the instance for one month is queried by default.
       *     - You cannot query the renewal duration price and the renewal-to-unified-expiration-date price at the same time. The renewal duration parameters (`Period` and `PeriodUnit`) and the unified expiration date parameter (`ExpectedRenewDay`) cannot be set at the same time.
       *
       * @param request DescribeRenewalPriceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRenewalPriceResponse
       */
      Models::DescribeRenewalPriceResponse describeRenewalPriceWithOptions(const Models::DescribeRenewalPriceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the renewal price of Elastic Compute Service (ECS) resources. Only subscription resources are supported.
       *
       * @description - Only the price for renewing a subscription ECS instance for a specified duration or the price for renewing an instance to a unified expiration date is supported.
       * - Precautions for parameter settings:
       *     - If only the required parameters are set, the price for renewing the instance for one month is queried by default.
       *     - You cannot query the renewal duration price and the renewal-to-unified-expiration-date price at the same time. The renewal duration parameters (`Period` and `PeriodUnit`) and the unified expiration date parameter (`ExpectedRenewDay`) cannot be set at the same time.
       *
       * @param request DescribeRenewalPriceRequest
       * @return DescribeRenewalPriceResponse
       */
      Models::DescribeRenewalPriceResponse describeRenewalPrice(const Models::DescribeRenewalPriceRequest &request);

      /**
       * @summary Queries the auto-renewal attributes of one or more reserved instances, including the auto-renewal duration and auto-renewal status.
       *
       * @param request DescribeReservedInstanceAutoRenewAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeReservedInstanceAutoRenewAttributeResponse
       */
      Models::DescribeReservedInstanceAutoRenewAttributeResponse describeReservedInstanceAutoRenewAttributeWithOptions(const Models::DescribeReservedInstanceAutoRenewAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the auto-renewal attributes of one or more reserved instances, including the auto-renewal duration and auto-renewal status.
       *
       * @param request DescribeReservedInstanceAutoRenewAttributeRequest
       * @return DescribeReservedInstanceAutoRenewAttributeResponse
       */
      Models::DescribeReservedInstanceAutoRenewAttributeResponse describeReservedInstanceAutoRenewAttribute(const Models::DescribeReservedInstanceAutoRenewAttributeRequest &request);

      /**
       * @summary Queries the reserved instances that you have purchased in a specified region. You can filter the results by tags, reserved instance attributes, and other parameters to obtain the detailed list of reserved instances.
       *
       * @description ### Scenarios
       * - Query all reserved instances in a specified region.
       * - Query the details of a reserved instance by its ID or name.
       * - Filter and query the reserved instances that you have purchased by instance type or instance family.
       * - Filter and query the reserved instances that you have purchased by scope or status.
       * ### Request examples
       * <details>
       * <summary>Example: Query all reserved instances that you have purchased in the China (Hangzhou) region</summary>
       * ```
       * "Region":"cn-hangzhou" // Set the region to China (Hangzhou).
       * ```
       * </details>
       * <details>
       * <summary>Example: Query the details of the reserved instance whose ID is ecsri-bp129enntoynwwj5**** in the China (Hangzhou) region</summary>
       * ```
       * "Region":"cn-hangzhou", // Set the region to China (Hangzhou).
       * "ReservedInstanceId":"ecsri-bp129enntoynwwj5****" // Set the reserved instance ID.
       * ```
       * </details>
       * <details>
       * <summary>Example: Query the reserved instances that can be applied to offset the pay-as-you-go bills of ecs.c5.2xlarge instances in the China (Hangzhou) region</summary>
       * ```
       * "Region":"cn-hangzhou", // Set the region to China (Hangzhou).
       * "InstanceType":"ecs.c5.2xlarge" // Set the instance type.
       * ```
       * </details>
       * <details>
       * <summary>Example: Query the regional reserved instances that are active in the China (Hangzhou) region</summary>
       * ```
       * "Region":"cn-hangzhou", // Set the region to China (Hangzhou).
       * "Scope":"Region", // Set the scope of the reserved instance.
       * "Status":["Active"] // Set the status to Active.
       * ```
       * </details>
       *
       * @param request DescribeReservedInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeReservedInstancesResponse
       */
      Models::DescribeReservedInstancesResponse describeReservedInstancesWithOptions(const Models::DescribeReservedInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the reserved instances that you have purchased in a specified region. You can filter the results by tags, reserved instance attributes, and other parameters to obtain the detailed list of reserved instances.
       *
       * @description ### Scenarios
       * - Query all reserved instances in a specified region.
       * - Query the details of a reserved instance by its ID or name.
       * - Filter and query the reserved instances that you have purchased by instance type or instance family.
       * - Filter and query the reserved instances that you have purchased by scope or status.
       * ### Request examples
       * <details>
       * <summary>Example: Query all reserved instances that you have purchased in the China (Hangzhou) region</summary>
       * ```
       * "Region":"cn-hangzhou" // Set the region to China (Hangzhou).
       * ```
       * </details>
       * <details>
       * <summary>Example: Query the details of the reserved instance whose ID is ecsri-bp129enntoynwwj5**** in the China (Hangzhou) region</summary>
       * ```
       * "Region":"cn-hangzhou", // Set the region to China (Hangzhou).
       * "ReservedInstanceId":"ecsri-bp129enntoynwwj5****" // Set the reserved instance ID.
       * ```
       * </details>
       * <details>
       * <summary>Example: Query the reserved instances that can be applied to offset the pay-as-you-go bills of ecs.c5.2xlarge instances in the China (Hangzhou) region</summary>
       * ```
       * "Region":"cn-hangzhou", // Set the region to China (Hangzhou).
       * "InstanceType":"ecs.c5.2xlarge" // Set the instance type.
       * ```
       * </details>
       * <details>
       * <summary>Example: Query the regional reserved instances that are active in the China (Hangzhou) region</summary>
       * ```
       * "Region":"cn-hangzhou", // Set the region to China (Hangzhou).
       * "Scope":"Region", // Set the scope of the reserved instance.
       * "Status":["Active"] // Set the status to Active.
       * ```
       * </details>
       *
       * @param request DescribeReservedInstancesRequest
       * @return DescribeReservedInstancesResponse
       */
      Models::DescribeReservedInstancesResponse describeReservedInstances(const Models::DescribeReservedInstancesRequest &request);

      /**
       * @deprecated OpenAPI DescribeResourceByTags is deprecated, please use Tag::2018-08-28::ListResourcesByTag instead.
       *
       * @summary 根据标签查询资源
       *
       * @param request DescribeResourceByTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeResourceByTagsResponse
       */
      Models::DescribeResourceByTagsResponse describeResourceByTagsWithOptions(const Models::DescribeResourceByTagsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeResourceByTags is deprecated, please use Tag::2018-08-28::ListResourcesByTag instead.
       *
       * @summary 根据标签查询资源
       *
       * @param request DescribeResourceByTagsRequest
       * @return DescribeResourceByTagsResponse
       */
      Models::DescribeResourceByTagsResponse describeResourceByTags(const Models::DescribeResourceByTagsRequest &request);

      /**
       * @summary Queries the inventory of instance types or system disks in a specified zone before you change the instance type or system disk type.
       *
       * @description The following examples describe common scenarios for changing instance types or system disks:
       * ### Example 1: Query the instance types to which the current instance can be changed
       * Query the instance types to which the instance i-bp67acfmxazb4p**** can be changed, and the inventory of these instance types in the zone to which the instance belongs.
       * ```
       * http(s)://ecs.aliyuncs.com/?Action=DescribeResourcesModification
       * &RegionId=cn-hangzhou
       * &ResourceId=i-bp67acfmxazb4p****
       * &DestinationResource=InstanceType
       * &OperationType=Upgrade
       * &Common request parameters
       * ```
       * ### Example 2: Query the instance types to which the current instance can be changed after the cloud disk type is changed
       * Query the instance types to which the instance i-bp67acfmxazb4p**** can be changed after the cloud disk type is changed, and the inventory of these instance types in the zone to which the instance belongs.
       * ```
       * http(s)://ecs.aliyuncs.com/?Action=DescribeResourcesModification
       * &RegionId=cn-hangzhou
       * &ResourceId=i-bp67acfmxazb4p****
       * &DestinationResource=InstanceType
       * &OperationType=Upgrade
       * &Conditions.0=DiskCategory
       * &Common request parameters
       * ```
       * ### Example 3: Query the cloud disk types required by the destination instance type
       * Query the cloud disk types required by the destination instance type (such as ecs.g7.large). The current instance i-bp67acfmxazb4p**** can be changed to the destination instance type only after its cloud disk is changed to one of the required cloud disk types. This example also queries the inventory of the cloud disk types in the zone to which the instance belongs.
       * > You must obtain the destination instance type by using the method described in Example 2.
       * ```
       * http(s)://ecs.aliyuncs.com/?Action=DescribeResourcesModification
       * &RegionId=cn-hangzhou
       * &ResourceId=i-bp67acfmxazb4p****
       * &DestinationResource=SystemDisk
       * &OperationType=Upgrade
       * &InstanceType=ecs.g7.large
       * &Common request parameters
       * ```
       *
       * @param request DescribeResourcesModificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeResourcesModificationResponse
       */
      Models::DescribeResourcesModificationResponse describeResourcesModificationWithOptions(const Models::DescribeResourcesModificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the inventory of instance types or system disks in a specified zone before you change the instance type or system disk type.
       *
       * @description The following examples describe common scenarios for changing instance types or system disks:
       * ### Example 1: Query the instance types to which the current instance can be changed
       * Query the instance types to which the instance i-bp67acfmxazb4p**** can be changed, and the inventory of these instance types in the zone to which the instance belongs.
       * ```
       * http(s)://ecs.aliyuncs.com/?Action=DescribeResourcesModification
       * &RegionId=cn-hangzhou
       * &ResourceId=i-bp67acfmxazb4p****
       * &DestinationResource=InstanceType
       * &OperationType=Upgrade
       * &Common request parameters
       * ```
       * ### Example 2: Query the instance types to which the current instance can be changed after the cloud disk type is changed
       * Query the instance types to which the instance i-bp67acfmxazb4p**** can be changed after the cloud disk type is changed, and the inventory of these instance types in the zone to which the instance belongs.
       * ```
       * http(s)://ecs.aliyuncs.com/?Action=DescribeResourcesModification
       * &RegionId=cn-hangzhou
       * &ResourceId=i-bp67acfmxazb4p****
       * &DestinationResource=InstanceType
       * &OperationType=Upgrade
       * &Conditions.0=DiskCategory
       * &Common request parameters
       * ```
       * ### Example 3: Query the cloud disk types required by the destination instance type
       * Query the cloud disk types required by the destination instance type (such as ecs.g7.large). The current instance i-bp67acfmxazb4p**** can be changed to the destination instance type only after its cloud disk is changed to one of the required cloud disk types. This example also queries the inventory of the cloud disk types in the zone to which the instance belongs.
       * > You must obtain the destination instance type by using the method described in Example 2.
       * ```
       * http(s)://ecs.aliyuncs.com/?Action=DescribeResourcesModification
       * &RegionId=cn-hangzhou
       * &ResourceId=i-bp67acfmxazb4p****
       * &DestinationResource=SystemDisk
       * &OperationType=Upgrade
       * &InstanceType=ecs.g7.large
       * &Common request parameters
       * ```
       *
       * @param request DescribeResourcesModificationRequest
       * @return DescribeResourcesModificationResponse
       */
      Models::DescribeResourcesModificationResponse describeResourcesModification(const Models::DescribeResourcesModificationRequest &request);

      /**
       * @deprecated OpenAPI DescribeRouteTables is deprecated, please use Vpc::2016-04-28::DescribeRouteTableList instead.
       *
       * @summary 查询路由表信息列表
       *
       * @param request DescribeRouteTablesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRouteTablesResponse
       */
      Models::DescribeRouteTablesResponse describeRouteTablesWithOptions(const Models::DescribeRouteTablesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeRouteTables is deprecated, please use Vpc::2016-04-28::DescribeRouteTableList instead.
       *
       * @summary 查询路由表信息列表
       *
       * @param request DescribeRouteTablesRequest
       * @return DescribeRouteTablesResponse
       */
      Models::DescribeRouteTablesResponse describeRouteTables(const Models::DescribeRouteTablesRequest &request);

      /**
       * @deprecated OpenAPI DescribeRouterInterfaces is deprecated, please use Vpc::2016-04-28::DescribeRouterInterfaces instead.
       *
       * @summary DescribeRouterInterfaces
       *
       * @param request DescribeRouterInterfacesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRouterInterfacesResponse
       */
      Models::DescribeRouterInterfacesResponse describeRouterInterfacesWithOptions(const Models::DescribeRouterInterfacesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeRouterInterfaces is deprecated, please use Vpc::2016-04-28::DescribeRouterInterfaces instead.
       *
       * @summary DescribeRouterInterfaces
       *
       * @param request DescribeRouterInterfacesRequest
       * @return DescribeRouterInterfacesResponse
       */
      Models::DescribeRouterInterfacesResponse describeRouterInterfaces(const Models::DescribeRouterInterfacesRequest &request);

      /**
       * @summary 节省计划测算
       *
       * @param request DescribeSavingsPlanEstimationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSavingsPlanEstimationResponse
       */
      Models::DescribeSavingsPlanEstimationResponse describeSavingsPlanEstimationWithOptions(const Models::DescribeSavingsPlanEstimationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 节省计划测算
       *
       * @param request DescribeSavingsPlanEstimationRequest
       * @return DescribeSavingsPlanEstimationResponse
       */
      Models::DescribeSavingsPlanEstimationResponse describeSavingsPlanEstimation(const Models::DescribeSavingsPlanEstimationRequest &request);

      /**
       * @summary 询价购买节省计划并预付费换购按量付费
       *
       * @param request DescribeSavingsPlanPriceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSavingsPlanPriceResponse
       */
      Models::DescribeSavingsPlanPriceResponse describeSavingsPlanPriceWithOptions(const Models::DescribeSavingsPlanPriceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 询价购买节省计划并预付费换购按量付费
       *
       * @param request DescribeSavingsPlanPriceRequest
       * @return DescribeSavingsPlanPriceResponse
       */
      Models::DescribeSavingsPlanPriceResponse describeSavingsPlanPrice(const Models::DescribeSavingsPlanPriceRequest &request);

      /**
       * @summary Queries the details of a specified security group, including the list of security group rules.
       *
       * @param request DescribeSecurityGroupAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSecurityGroupAttributeResponse
       */
      Models::DescribeSecurityGroupAttributeResponse describeSecurityGroupAttributeWithOptions(const Models::DescribeSecurityGroupAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified security group, including the list of security group rules.
       *
       * @param request DescribeSecurityGroupAttributeRequest
       * @return DescribeSecurityGroupAttributeResponse
       */
      Models::DescribeSecurityGroupAttributeResponse describeSecurityGroupAttribute(const Models::DescribeSecurityGroupAttributeRequest &request);

      /**
       * @summary Queries the list of other security groups that have been authorized by one or more specified security groups.
       *
       * @description -  If you cannot delete a security group ([DeleteSecurityGroup](https://help.aliyun.com/document_detail/25558.html)), you can call this operation to check whether the specified security group has been authorized by other security groups. If the specified security group has been authorized, you can call [RevokeSecurityGroup](https://help.aliyun.com/document_detail/2679855.html) and [RevokeSecurityGroupEgress](https://help.aliyun.com/document_detail/2679856.html) to delete the corresponding security group rules to revoke the authorization.
       *
       * @param request DescribeSecurityGroupReferencesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSecurityGroupReferencesResponse
       */
      Models::DescribeSecurityGroupReferencesResponse describeSecurityGroupReferencesWithOptions(const Models::DescribeSecurityGroupReferencesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of other security groups that have been authorized by one or more specified security groups.
       *
       * @description -  If you cannot delete a security group ([DeleteSecurityGroup](https://help.aliyun.com/document_detail/25558.html)), you can call this operation to check whether the specified security group has been authorized by other security groups. If the specified security group has been authorized, you can call [RevokeSecurityGroup](https://help.aliyun.com/document_detail/2679855.html) and [RevokeSecurityGroupEgress](https://help.aliyun.com/document_detail/2679856.html) to delete the corresponding security group rules to revoke the authorization.
       *
       * @param request DescribeSecurityGroupReferencesRequest
       * @return DescribeSecurityGroupReferencesResponse
       */
      Models::DescribeSecurityGroupReferencesResponse describeSecurityGroupReferences(const Models::DescribeSecurityGroupReferencesRequest &request);

      /**
       * @summary Queries the basic information list of security groups. You can use parameter query by region, security group ID, security group type, and other parameters.
       *
       * @description - **Paged query**: We recommend that you use the `MaxResults` and `NextToken` parameters for paging.
       *   - If the response does not contain `NextToken`, the current page is the last page and no more pages are available.
       *   - For the first page of a paged query, only the Settings of `MaxResults` are required to limit the number of entries returned. The `NextToken` value in the response is used as the token to query the next page.
       *   - To query subsequent pages, set the `NextToken` parameter to the `NextToken` value returned in the previous response, and specify `MaxResults` to limit the number of entries returned.
       * - When you invoke API operations by using Cloud Assistant CLI, the values of request parameters of different data types must follow specific format requirements. For more information, see [CLI parameter formats](https://help.aliyun.com/document_detail/110340.html).
       *
       * @param request DescribeSecurityGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSecurityGroupsResponse
       */
      Models::DescribeSecurityGroupsResponse describeSecurityGroupsWithOptions(const Models::DescribeSecurityGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the basic information list of security groups. You can use parameter query by region, security group ID, security group type, and other parameters.
       *
       * @description - **Paged query**: We recommend that you use the `MaxResults` and `NextToken` parameters for paging.
       *   - If the response does not contain `NextToken`, the current page is the last page and no more pages are available.
       *   - For the first page of a paged query, only the Settings of `MaxResults` are required to limit the number of entries returned. The `NextToken` value in the response is used as the token to query the next page.
       *   - To query subsequent pages, set the `NextToken` parameter to the `NextToken` value returned in the previous response, and specify `MaxResults` to limit the number of entries returned.
       * - When you invoke API operations by using Cloud Assistant CLI, the values of request parameters of different data types must follow specific format requirements. For more information, see [CLI parameter formats](https://help.aliyun.com/document_detail/110340.html).
       *
       * @param request DescribeSecurityGroupsRequest
       * @return DescribeSecurityGroupsResponse
       */
      Models::DescribeSecurityGroupsResponse describeSecurityGroups(const Models::DescribeSecurityGroupsRequest &request);

      /**
       * @summary Queries the list and status of files sent by Cloud Assistant.
       *
       * @description ## Operation description:
       * - Sending a file does not guarantee that the file is successfully sent. You must check the actual sending result based on the return value of the API operation.
       * - You can query the execution information of the last 1 day. A maximum of 1,000 execution records can be retained.
       * - When paged query the first page, you only need to set `MaxResults` to limit the number of returned entries. The `NextToken` value in the response is used as the token to query the next page. When paged query the next page, set the `NextToken` parameter to the `NextToken` value returned from the previous query, and set `MaxResults` to limit the number of returned entries.
       *
       * @param request DescribeSendFileResultsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSendFileResultsResponse
       */
      Models::DescribeSendFileResultsResponse describeSendFileResultsWithOptions(const Models::DescribeSendFileResultsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list and status of files sent by Cloud Assistant.
       *
       * @description ## Operation description:
       * - Sending a file does not guarantee that the file is successfully sent. You must check the actual sending result based on the return value of the API operation.
       * - You can query the execution information of the last 1 day. A maximum of 1,000 execution records can be retained.
       * - When paged query the first page, you only need to set `MaxResults` to limit the number of returned entries. The `NextToken` value in the response is used as the token to query the next page. When paged query the next page, set the `NextToken` parameter to the `NextToken` value returned from the previous query, and set `MaxResults` to limit the number of returned entries.
       *
       * @param request DescribeSendFileResultsRequest
       * @return DescribeSendFileResultsResponse
       */
      Models::DescribeSendFileResultsResponse describeSendFileResults(const Models::DescribeSendFileResultsRequest &request);

      /**
       * @summary Queries the details of one or more snapshot-consistent groups, such as the status, instance ID, and snapshot creation progress.
       *
       * @description `InstanceId`, `SnapshotGroupId.N`, and `Status.N` are not required request parameters, but you can use them to build filter logic. The logical relationship between these parameters is AND.
       *
       * @param request DescribeSnapshotGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSnapshotGroupsResponse
       */
      Models::DescribeSnapshotGroupsResponse describeSnapshotGroupsWithOptions(const Models::DescribeSnapshotGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more snapshot-consistent groups, such as the status, instance ID, and snapshot creation progress.
       *
       * @description `InstanceId`, `SnapshotGroupId.N`, and `Status.N` are not required request parameters, but you can use them to build filter logic. The logical relationship between these parameters is AND.
       *
       * @param request DescribeSnapshotGroupsRequest
       * @return DescribeSnapshotGroupsResponse
       */
      Models::DescribeSnapshotGroupsResponse describeSnapshotGroups(const Models::DescribeSnapshotGroupsRequest &request);

      /**
       * @summary Queries the snapshot chains of disks. A snapshot chain consists of all snapshots of a disk, and each disk corresponds to one snapshot chain.
       *
       * @description ## Operation description
       * When you call this operation, take note of the following items:
       * - Request parameters such as `RegionId`, `DiskIds`, and `InstanceId` act as filters and are connected by the logical AND operator.  
       * - If you do not specify any parameters, the filters do not take effect. If both `DiskIds` and `SnapshotLinkIds` are empty arrays, the filters are considered valid, but an empty result is returned.
       *
       * @param request DescribeSnapshotLinksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSnapshotLinksResponse
       */
      Models::DescribeSnapshotLinksResponse describeSnapshotLinksWithOptions(const Models::DescribeSnapshotLinksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the snapshot chains of disks. A snapshot chain consists of all snapshots of a disk, and each disk corresponds to one snapshot chain.
       *
       * @description ## Operation description
       * When you call this operation, take note of the following items:
       * - Request parameters such as `RegionId`, `DiskIds`, and `InstanceId` act as filters and are connected by the logical AND operator.  
       * - If you do not specify any parameters, the filters do not take effect. If both `DiskIds` and `SnapshotLinkIds` are empty arrays, the filters are considered valid, but an empty result is returned.
       *
       * @param request DescribeSnapshotLinksRequest
       * @return DescribeSnapshotLinksResponse
       */
      Models::DescribeSnapshotLinksResponse describeSnapshotLinks(const Models::DescribeSnapshotLinksRequest &request);

      /**
       * @summary Invokes the DescribeSnapshotMonitorData operation to query the monitoring data of snapshot size changes in a region over the past 30 days.
       *
       * @description ## Operation description
       * When you call this operation, note the following items:
       * - A maximum of 400 data entries can be returned at a time. The value of `(EndTime - StartTime) / Period` must be less than or equal to 400. This means that the value of the `TotalCount` response parameter cannot exceed 400. Otherwise, the `InvalidParameter.TooManyDataQueried` error is returned.  
       * - You can query monitoring information for up to the last 30 days at a time. The specified `StartTime` parameter cannot be more than 30 days before the current time.
       *
       * @param request DescribeSnapshotMonitorDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSnapshotMonitorDataResponse
       */
      Models::DescribeSnapshotMonitorDataResponse describeSnapshotMonitorDataWithOptions(const Models::DescribeSnapshotMonitorDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes the DescribeSnapshotMonitorData operation to query the monitoring data of snapshot size changes in a region over the past 30 days.
       *
       * @description ## Operation description
       * When you call this operation, note the following items:
       * - A maximum of 400 data entries can be returned at a time. The value of `(EndTime - StartTime) / Period` must be less than or equal to 400. This means that the value of the `TotalCount` response parameter cannot exceed 400. Otherwise, the `InvalidParameter.TooManyDataQueried` error is returned.  
       * - You can query monitoring information for up to the last 30 days at a time. The specified `StartTime` parameter cannot be more than 30 days before the current time.
       *
       * @param request DescribeSnapshotMonitorDataRequest
       * @return DescribeSnapshotMonitorDataResponse
       */
      Models::DescribeSnapshotMonitorDataResponse describeSnapshotMonitorData(const Models::DescribeSnapshotMonitorDataRequest &request);

      /**
       * @summary Queries the Object Storage Service (OSS) storage plans that you have purchased in a region. Storage plans can be used to offset the storage capacity of standard snapshots but do not support offsetting local snapshots.
       *
       * @param request DescribeSnapshotPackageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSnapshotPackageResponse
       */
      Models::DescribeSnapshotPackageResponse describeSnapshotPackageWithOptions(const Models::DescribeSnapshotPackageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Object Storage Service (OSS) storage plans that you have purchased in a region. Storage plans can be used to offset the storage capacity of standard snapshots but do not support offsetting local snapshots.
       *
       * @param request DescribeSnapshotPackageRequest
       * @return DescribeSnapshotPackageResponse
       */
      Models::DescribeSnapshotPackageResponse describeSnapshotPackage(const Models::DescribeSnapshotPackageRequest &request);

      /**
       * @summary Queries the warm-up information of snapshots, such as the warm-up status, warm-up retention period, and the number of concurrent disk creations.
       *
       * @description Before calling this operation, read [Snapshot warm-up](https://www.alibabacloud.com/help/en/ecs/user-guide/public-preview-snapshot-prefetch) carefully.
       *
       * @param request DescribeSnapshotWarmupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSnapshotWarmupsResponse
       */
      Models::DescribeSnapshotWarmupsResponse describeSnapshotWarmupsWithOptions(const Models::DescribeSnapshotWarmupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the warm-up information of snapshots, such as the warm-up status, warm-up retention period, and the number of concurrent disk creations.
       *
       * @description Before calling this operation, read [Snapshot warm-up](https://www.alibabacloud.com/help/en/ecs/user-guide/public-preview-snapshot-prefetch) carefully.
       *
       * @param request DescribeSnapshotWarmupsRequest
       * @return DescribeSnapshotWarmupsResponse
       */
      Models::DescribeSnapshotWarmupsResponse describeSnapshotWarmups(const Models::DescribeSnapshotWarmupsRequest &request);

      /**
       * @summary Queries a list of snapshots for a disk, including the snapshot status, the remaining time for snapshot creation, and the retention period of automatic snapshots.
       *
       * @description `InstanceId`, `DiskId`, and `SnapshotIds` are not required request parameters, but you can use them to build filter logic. The logical relationship between these parameters is AND.
       * When you invoke API operations by using the Cloud Assistant CLI, request parameters of different data types must follow specific format requirements. For details, see [CLI parameter formats](https://help.aliyun.com/document_detail/110340.html).
       * Request examples:
       * <details>
       * <summary>Query the snapshots of all disks attached to an ECS instance in the China (Hangzhou) region</summary>
       * ```
       * RegionId:  cn-hangzhou,   // Settings: China (Hangzhou) region.
       * InstanceId:  i-bp1fh7by6d9mw7zr****   // Settings: instance ID to query.
       * ```
       * </details>
       * <details>
       * <summary>Query the snapshots of a specific disk in the China (Hangzhou) region</summary>
       * ```
       * RegionId:  cn-hangzhou,   // Set the region to China (Hangzhou).
       * DiskId:   d-bp10e7ej8z743dmu****   // Set the ID of the disk to query.
       * ```
       * </details>
       * <details>
       * <summary>Query the information of two snapshots in the China (Hangzhou) region by snapshot ID</summary>
       * ```
       * RegionId:  cn-hangzhou,   // Set the region to China (Hangzhou).
       * SnapshotIds:   ["d-bp10e7ej8z743dmu****", "s-bp19vd1lorzgzt2s****"]   // Set the array of snapshot IDs to query.
       * ```
       * </details>
       * <details>
       * <summary>Query the snapshots created after a specific point in time in the China (Hangzhou) region</summary>
       * ```
       * RegionId:  cn-hangzhou,   // Set the region to China (Hangzhou).
       * Filter.1.Key:   CreationStartTime,   // Set the array of snapshot IDs to query.
       * Filter.1.Value:   2024-11-27T00:00Z.
       * ```
       * </details>
       *
       * @param request DescribeSnapshotsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSnapshotsResponse
       */
      Models::DescribeSnapshotsResponse describeSnapshotsWithOptions(const Models::DescribeSnapshotsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of snapshots for a disk, including the snapshot status, the remaining time for snapshot creation, and the retention period of automatic snapshots.
       *
       * @description `InstanceId`, `DiskId`, and `SnapshotIds` are not required request parameters, but you can use them to build filter logic. The logical relationship between these parameters is AND.
       * When you invoke API operations by using the Cloud Assistant CLI, request parameters of different data types must follow specific format requirements. For details, see [CLI parameter formats](https://help.aliyun.com/document_detail/110340.html).
       * Request examples:
       * <details>
       * <summary>Query the snapshots of all disks attached to an ECS instance in the China (Hangzhou) region</summary>
       * ```
       * RegionId:  cn-hangzhou,   // Settings: China (Hangzhou) region.
       * InstanceId:  i-bp1fh7by6d9mw7zr****   // Settings: instance ID to query.
       * ```
       * </details>
       * <details>
       * <summary>Query the snapshots of a specific disk in the China (Hangzhou) region</summary>
       * ```
       * RegionId:  cn-hangzhou,   // Set the region to China (Hangzhou).
       * DiskId:   d-bp10e7ej8z743dmu****   // Set the ID of the disk to query.
       * ```
       * </details>
       * <details>
       * <summary>Query the information of two snapshots in the China (Hangzhou) region by snapshot ID</summary>
       * ```
       * RegionId:  cn-hangzhou,   // Set the region to China (Hangzhou).
       * SnapshotIds:   ["d-bp10e7ej8z743dmu****", "s-bp19vd1lorzgzt2s****"]   // Set the array of snapshot IDs to query.
       * ```
       * </details>
       * <details>
       * <summary>Query the snapshots created after a specific point in time in the China (Hangzhou) region</summary>
       * ```
       * RegionId:  cn-hangzhou,   // Set the region to China (Hangzhou).
       * Filter.1.Key:   CreationStartTime,   // Set the array of snapshot IDs to query.
       * Filter.1.Value:   2024-11-27T00:00Z.
       * ```
       * </details>
       *
       * @param request DescribeSnapshotsRequest
       * @return DescribeSnapshotsResponse
       */
      Models::DescribeSnapshotsResponse describeSnapshots(const Models::DescribeSnapshotsRequest &request);

      /**
       * @summary Queries the number of snapshots and the snapshot size in a region.
       *
       * @description ## Operation description
       * To view the snapshot usage of each disk in the current region, call [DescribeSnapshotLinks](https://help.aliyun.com/document_detail/55837.html) to query snapshot chains.
       *
       * @param request DescribeSnapshotsUsageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSnapshotsUsageResponse
       */
      Models::DescribeSnapshotsUsageResponse describeSnapshotsUsageWithOptions(const Models::DescribeSnapshotsUsageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of snapshots and the snapshot size in a region.
       *
       * @description ## Operation description
       * To view the snapshot usage of each disk in the current region, call [DescribeSnapshotLinks](https://help.aliyun.com/document_detail/55837.html) to query snapshot chains.
       *
       * @param request DescribeSnapshotsUsageRequest
       * @return DescribeSnapshotsUsageResponse
       */
      Models::DescribeSnapshotsUsageResponse describeSnapshotsUsage(const Models::DescribeSnapshotsUsageRequest &request);

      /**
       * @summary Queries the average release rate and average discount rate of spot instances over the last 30 days in a specified region.
       *
       * @description - Only VPC-connected and I/O optimized spot instances are supported.
       * - You can call this operation in one of the following ways:
       *     - Set the `Cores` and `Memory` parameters, or the `MinCores` and `MinMemory` parameters, to query instance types that meet the vCPU and memory requirements.
       *     - Set the `InstanceTypes.N` parameter to query specified instance types.
       *     - Set the `Cores` and `Memory` parameters, or the `MinCores` and `MinMemory` parameters, and then set the `InstanceTypeFamily` or `InstanceFamilyLevel` parameter to query instance types that meet the vCPU and memory requirements within a specific instance family or level.
       * - You can calculate the average price of spot instances based on the average discount rate and the price of pay-as-you-go instances.
       *
       * @param request DescribeSpotAdviceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSpotAdviceResponse
       */
      Models::DescribeSpotAdviceResponse describeSpotAdviceWithOptions(const Models::DescribeSpotAdviceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the average release rate and average discount rate of spot instances over the last 30 days in a specified region.
       *
       * @description - Only VPC-connected and I/O optimized spot instances are supported.
       * - You can call this operation in one of the following ways:
       *     - Set the `Cores` and `Memory` parameters, or the `MinCores` and `MinMemory` parameters, to query instance types that meet the vCPU and memory requirements.
       *     - Set the `InstanceTypes.N` parameter to query specified instance types.
       *     - Set the `Cores` and `Memory` parameters, or the `MinCores` and `MinMemory` parameters, and then set the `InstanceTypeFamily` or `InstanceFamilyLevel` parameter to query instance types that meet the vCPU and memory requirements within a specific instance family or level.
       * - You can calculate the average price of spot instances based on the average discount rate and the price of pay-as-you-go instances.
       *
       * @param request DescribeSpotAdviceRequest
       * @return DescribeSpotAdviceResponse
       */
      Models::DescribeSpotAdviceResponse describeSpotAdvice(const Models::DescribeSpotAdviceRequest &request);

      /**
       * @summary Queries the historical prices of spot instances. You can retrieve data from the last 30 days. The historical price data helps you set a reasonable maximum price per spot instance.
       *
       * @description - Only I/O optimized spot instances are supported.
       * - The returned data may be paginated. If the response includes the `NextOffset` parameter, you can set the `Offset` request parameter to the `NextOffset` value to query subsequent data.
       *
       * @param request DescribeSpotPriceHistoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSpotPriceHistoryResponse
       */
      Models::DescribeSpotPriceHistoryResponse describeSpotPriceHistoryWithOptions(const Models::DescribeSpotPriceHistoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the historical prices of spot instances. You can retrieve data from the last 30 days. The historical price data helps you set a reasonable maximum price per spot instance.
       *
       * @description - Only I/O optimized spot instances are supported.
       * - The returned data may be paginated. If the response includes the `NextOffset` parameter, you can set the `Offset` request parameter to the `NextOffset` value to query subsequent data.
       *
       * @param request DescribeSpotPriceHistoryRequest
       * @return DescribeSpotPriceHistoryResponse
       */
      Models::DescribeSpotPriceHistoryResponse describeSpotPriceHistory(const Models::DescribeSpotPriceHistoryRequest &request);

      /**
       * @summary Queries the details of storage capacity unit (SCU) resources. You can filter SCUs by name, status, capacity, and other conditions.
       *
       * @param request DescribeStorageCapacityUnitsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeStorageCapacityUnitsResponse
       */
      Models::DescribeStorageCapacityUnitsResponse describeStorageCapacityUnitsWithOptions(const Models::DescribeStorageCapacityUnitsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of storage capacity unit (SCU) resources. You can filter SCUs by name, status, capacity, and other conditions.
       *
       * @param request DescribeStorageCapacityUnitsRequest
       * @return DescribeStorageCapacityUnitsResponse
       */
      Models::DescribeStorageCapacityUnitsResponse describeStorageCapacityUnits(const Models::DescribeStorageCapacityUnitsRequest &request);

      /**
       * @summary 查询指定存储集的详情
       *
       * @param request DescribeStorageSetDetailsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeStorageSetDetailsResponse
       */
      Models::DescribeStorageSetDetailsResponse describeStorageSetDetailsWithOptions(const Models::DescribeStorageSetDetailsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询指定存储集的详情
       *
       * @param request DescribeStorageSetDetailsRequest
       * @return DescribeStorageSetDetailsResponse
       */
      Models::DescribeStorageSetDetailsResponse describeStorageSetDetails(const Models::DescribeStorageSetDetailsRequest &request);

      /**
       * @summary 查询当前地域下的存储集信息
       *
       * @param request DescribeStorageSetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeStorageSetsResponse
       */
      Models::DescribeStorageSetsResponse describeStorageSetsWithOptions(const Models::DescribeStorageSetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询当前地域下的存储集信息
       *
       * @param request DescribeStorageSetsRequest
       * @return DescribeStorageSetsResponse
       */
      Models::DescribeStorageSetsResponse describeStorageSets(const Models::DescribeStorageSetsRequest &request);

      /**
       * @deprecated OpenAPI DescribeTags is deprecated, please use Tag::2018-08-28::CountResourcesByTags instead.
       *
       * @summary 查询标签
       *
       * @param request DescribeTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTagsResponse
       */
      Models::DescribeTagsResponse describeTagsWithOptions(const Models::DescribeTagsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeTags is deprecated, please use Tag::2018-08-28::CountResourcesByTags instead.
       *
       * @summary 查询标签
       *
       * @param request DescribeTagsRequest
       * @return DescribeTagsResponse
       */
      Models::DescribeTagsResponse describeTags(const Models::DescribeTagsRequest &request);

      /**
       * @summary Queries the details of an asynchronous task. Currently, the asynchronous tasks that can be queried include ImportImage, ExportImage, and ModifyDiskSpec.
       *
       * @param request DescribeTaskAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTaskAttributeResponse
       */
      Models::DescribeTaskAttributeResponse describeTaskAttributeWithOptions(const Models::DescribeTaskAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an asynchronous task. Currently, the asynchronous tasks that can be queried include ImportImage, ExportImage, and ModifyDiskSpec.
       *
       * @param request DescribeTaskAttributeRequest
       * @return DescribeTaskAttributeResponse
       */
      Models::DescribeTaskAttributeResponse describeTaskAttribute(const Models::DescribeTaskAttributeRequest &request);

      /**
       * @summary Queries the progress of one or more asynchronous requests.
       *
       * @param request DescribeTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTasksResponse
       */
      Models::DescribeTasksResponse describeTasksWithOptions(const Models::DescribeTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the progress of one or more asynchronous requests.
       *
       * @param request DescribeTasksRequest
       * @return DescribeTasksResponse
       */
      Models::DescribeTasksResponse describeTasks(const Models::DescribeTasksRequest &request);

      /**
       * @summary Queries the session history of Session Manager.
       *
       * @description You can query Session Manager session records created within the last 30 days. The maximum number of retained successful session records is 1,000.
       *
       * @param request DescribeTerminalSessionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTerminalSessionsResponse
       */
      Models::DescribeTerminalSessionsResponse describeTerminalSessionsWithOptions(const Models::DescribeTerminalSessionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the session history of Session Manager.
       *
       * @description You can query Session Manager session records created within the last 30 days. The maximum number of retained successful session records is 1,000.
       *
       * @param request DescribeTerminalSessionsRequest
       * @return DescribeTerminalSessionsResponse
       */
      Models::DescribeTerminalSessionsResponse describeTerminalSessions(const Models::DescribeTerminalSessionsRequest &request);

      /**
       * @deprecated OpenAPI DescribeUserBusinessBehavior is deprecated
       *
       * @summary 获取用户级别默认属性
       *
       * @param request DescribeUserBusinessBehaviorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserBusinessBehaviorResponse
       */
      Models::DescribeUserBusinessBehaviorResponse describeUserBusinessBehaviorWithOptions(const Models::DescribeUserBusinessBehaviorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeUserBusinessBehavior is deprecated
       *
       * @summary 获取用户级别默认属性
       *
       * @param request DescribeUserBusinessBehaviorRequest
       * @return DescribeUserBusinessBehaviorResponse
       */
      Models::DescribeUserBusinessBehaviorResponse describeUserBusinessBehavior(const Models::DescribeUserBusinessBehaviorRequest &request);

      /**
       * @summary Queries the user data of an ECS instance.
       *
       * @param request DescribeUserDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserDataResponse
       */
      Models::DescribeUserDataResponse describeUserDataWithOptions(const Models::DescribeUserDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the user data of an ECS instance.
       *
       * @param request DescribeUserDataRequest
       * @return DescribeUserDataResponse
       */
      Models::DescribeUserDataResponse describeUserData(const Models::DescribeUserDataRequest &request);

      /**
       * @deprecated OpenAPI DescribeVRouters is deprecated, please use Vpc::2016-04-28::DescribeVRouters instead.
       *
       * @summary 查询路由器列表
       *
       * @param request DescribeVRoutersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVRoutersResponse
       */
      Models::DescribeVRoutersResponse describeVRoutersWithOptions(const Models::DescribeVRoutersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeVRouters is deprecated, please use Vpc::2016-04-28::DescribeVRouters instead.
       *
       * @summary 查询路由器列表
       *
       * @param request DescribeVRoutersRequest
       * @return DescribeVRoutersResponse
       */
      Models::DescribeVRoutersResponse describeVRouters(const Models::DescribeVRoutersRequest &request);

      /**
       * @deprecated OpenAPI DescribeVSwitches is deprecated, please use Vpc::2016-04-28::DescribeVSwitches instead.
       *
       * @summary DescribeVSwitches
       *
       * @param request DescribeVSwitchesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVSwitchesResponse
       */
      Models::DescribeVSwitchesResponse describeVSwitchesWithOptions(const Models::DescribeVSwitchesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeVSwitches is deprecated, please use Vpc::2016-04-28::DescribeVSwitches instead.
       *
       * @summary DescribeVSwitches
       *
       * @param request DescribeVSwitchesRequest
       * @return DescribeVSwitchesResponse
       */
      Models::DescribeVSwitchesResponse describeVSwitches(const Models::DescribeVSwitchesRequest &request);

      /**
       * @deprecated OpenAPI DescribeVirtualBorderRouters is deprecated, please use Vpc::2016-04-28::DescribeVirtualBorderRouters instead.
       *
       * @summary DescribeVirtualBorderRouters
       *
       * @param request DescribeVirtualBorderRoutersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVirtualBorderRoutersResponse
       */
      Models::DescribeVirtualBorderRoutersResponse describeVirtualBorderRoutersWithOptions(const Models::DescribeVirtualBorderRoutersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeVirtualBorderRouters is deprecated, please use Vpc::2016-04-28::DescribeVirtualBorderRouters instead.
       *
       * @summary DescribeVirtualBorderRouters
       *
       * @param request DescribeVirtualBorderRoutersRequest
       * @return DescribeVirtualBorderRoutersResponse
       */
      Models::DescribeVirtualBorderRoutersResponse describeVirtualBorderRouters(const Models::DescribeVirtualBorderRoutersRequest &request);

      /**
       * @deprecated OpenAPI DescribeVirtualBorderRoutersForPhysicalConnection is deprecated, please use Vpc::2016-04-28::DescribeVirtualBorderRoutersForPhysicalConnection instead.
       *
       * @summary DescribeVirtualBorderRoutersForPhysicalConnection
       *
       * @param request DescribeVirtualBorderRoutersForPhysicalConnectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVirtualBorderRoutersForPhysicalConnectionResponse
       */
      Models::DescribeVirtualBorderRoutersForPhysicalConnectionResponse describeVirtualBorderRoutersForPhysicalConnectionWithOptions(const Models::DescribeVirtualBorderRoutersForPhysicalConnectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeVirtualBorderRoutersForPhysicalConnection is deprecated, please use Vpc::2016-04-28::DescribeVirtualBorderRoutersForPhysicalConnection instead.
       *
       * @summary DescribeVirtualBorderRoutersForPhysicalConnection
       *
       * @param request DescribeVirtualBorderRoutersForPhysicalConnectionRequest
       * @return DescribeVirtualBorderRoutersForPhysicalConnectionResponse
       */
      Models::DescribeVirtualBorderRoutersForPhysicalConnectionResponse describeVirtualBorderRoutersForPhysicalConnection(const Models::DescribeVirtualBorderRoutersForPhysicalConnectionRequest &request);

      /**
       * @deprecated OpenAPI DescribeVpcs is deprecated, please use Vpc::2016-04-28::DescribeVpcs instead.
       *
       * @summary 查询VPC
       *
       * @param request DescribeVpcsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcsResponse
       */
      Models::DescribeVpcsResponse describeVpcsWithOptions(const Models::DescribeVpcsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeVpcs is deprecated, please use Vpc::2016-04-28::DescribeVpcs instead.
       *
       * @summary 查询VPC
       *
       * @param request DescribeVpcsRequest
       * @return DescribeVpcsResponse
       */
      Models::DescribeVpcsResponse describeVpcs(const Models::DescribeVpcsRequest &request);

      /**
       * @summary Queries virtual storage channels. You can filter the results by VSC ID, instance, status, and tag.
       *
       * @description If you specify a tag key (Tag.N.Key) but do not specify a tag value (Tag.N.Value), all key-value pairs that match the tag key are queried. If you specify a tag key-value pair, the tags that are an exact match for the key-value pair are queried.
       *
       * @param request DescribeVscsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVscsResponse
       */
      Models::DescribeVscsResponse describeVscsWithOptions(const Models::DescribeVscsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries virtual storage channels. You can filter the results by VSC ID, instance, status, and tag.
       *
       * @description If you specify a tag key (Tag.N.Key) but do not specify a tag value (Tag.N.Value), all key-value pairs that match the tag key are queried. If you specify a tag key-value pair, the tags that are an exact match for the key-value pair are queried.
       *
       * @param request DescribeVscsRequest
       * @return DescribeVscsResponse
       */
      Models::DescribeVscsResponse describeVscs(const Models::DescribeVscsRequest &request);

      /**
       * @summary Queries the list of zones based on parameters such as the region ID and billing method.
       *
       * @description DescribeZones queries only the list of zones provided by Alibaba Cloud and returns limited inventory information. To query the available instance types and disk categories in a specific zone, use [DescribeAvailableResource](https://help.aliyun.com/document_detail/66186.html).
       *
       * @param request DescribeZonesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeZonesResponse
       */
      Models::DescribeZonesResponse describeZonesWithOptions(const Models::DescribeZonesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of zones based on parameters such as the region ID and billing method.
       *
       * @description DescribeZones queries only the list of zones provided by Alibaba Cloud and returns limited inventory information. To query the available instance types and disk categories in a specific zone, use [DescribeAvailableResource](https://help.aliyun.com/document_detail/66186.html).
       *
       * @param request DescribeZonesRequest
       * @return DescribeZonesResponse
       */
      Models::DescribeZonesResponse describeZones(const Models::DescribeZonesRequest &request);

      /**
       * @summary Invokes DetachClassicLinkVpc to disconnect a classic network type ECS instance from a virtual private cloud (VPC) by removing the ClassicLink connection. After the ClassicLink connection is removed, the classic network type instance cannot communicate with instances in the VPC.
       *
       * @description 取消一台经典网络类型 ECS 实例与专有网络 VPC 的连接（ClassicLink）。取消连接后，该经典网络类型实例无法再与 VPC 内的实例互通。
       * 调用前请确认：
       * - 实例为经典网络类型，否则接口返回 InvalidInstanceId.MalFormed。
       * - 实例已与目标 VPC 建立 ClassicLink 连接，否则接口返回 InvalidOperation.InvalidVpc。
       * > 经典网络功能已下线，详情请参见[下线公告](https://help.aliyun.com/document_detail/2833134.html)。
       *
       * @param request DetachClassicLinkVpcRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DetachClassicLinkVpcResponse
       */
      Models::DetachClassicLinkVpcResponse detachClassicLinkVpcWithOptions(const Models::DetachClassicLinkVpcRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes DetachClassicLinkVpc to disconnect a classic network type ECS instance from a virtual private cloud (VPC) by removing the ClassicLink connection. After the ClassicLink connection is removed, the classic network type instance cannot communicate with instances in the VPC.
       *
       * @description 取消一台经典网络类型 ECS 实例与专有网络 VPC 的连接（ClassicLink）。取消连接后，该经典网络类型实例无法再与 VPC 内的实例互通。
       * 调用前请确认：
       * - 实例为经典网络类型，否则接口返回 InvalidInstanceId.MalFormed。
       * - 实例已与目标 VPC 建立 ClassicLink 连接，否则接口返回 InvalidOperation.InvalidVpc。
       * > 经典网络功能已下线，详情请参见[下线公告](https://help.aliyun.com/document_detail/2833134.html)。
       *
       * @param request DetachClassicLinkVpcRequest
       * @return DetachClassicLinkVpcResponse
       */
      Models::DetachClassicLinkVpcResponse detachClassicLinkVpc(const Models::DetachClassicLinkVpcRequest &request);

      /**
       * @summary Detaches a pay-as-you-go data disk or system disk from an ECS instance.
       *
       * @description When you call this operation, take note of the following items:
       * - This operation is asynchronous. After the call is successful, wait about one minute for the detachment to complete.
       * - The instance to which the disk is attached must not be locked for security reasons. Specifically, the `OperationLocks` parameter cannot contain the `"LockReason" : "security"` lock state.
       * - After an elastic ephemeral disk is detached, it can only be reattached to its original instance.
       *
       * @param request DetachDiskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DetachDiskResponse
       */
      Models::DetachDiskResponse detachDiskWithOptions(const Models::DetachDiskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Detaches a pay-as-you-go data disk or system disk from an ECS instance.
       *
       * @description When you call this operation, take note of the following items:
       * - This operation is asynchronous. After the call is successful, wait about one minute for the detachment to complete.
       * - The instance to which the disk is attached must not be locked for security reasons. Specifically, the `OperationLocks` parameter cannot contain the `"LockReason" : "security"` lock state.
       * - After an elastic ephemeral disk is detached, it can only be reattached to its original instance.
       *
       * @param request DetachDiskRequest
       * @return DetachDiskResponse
       */
      Models::DetachDiskResponse detachDisk(const Models::DetachDiskRequest &request);

      /**
       * @summary Detaches instance RAM roles from one or more ECS instances.
       *
       * @param request DetachInstanceRamRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DetachInstanceRamRoleResponse
       */
      Models::DetachInstanceRamRoleResponse detachInstanceRamRoleWithOptions(const Models::DetachInstanceRamRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Detaches instance RAM roles from one or more ECS instances.
       *
       * @param request DetachInstanceRamRoleRequest
       * @return DetachInstanceRamRoleResponse
       */
      Models::DetachInstanceRamRoleResponse detachInstanceRamRole(const Models::DetachInstanceRamRoleRequest &request);

      /**
       * @summary Unbinds SSH key pairs from one or more Linux instances.
       *
       * @description When you call this operation, take note of the following items:
       * -  After you unbind an SSH key pair, you must restart the instance ([RebootInstance](https://help.aliyun.com/document_detail/25502.html)) for the changes to take effect.  
       * -  After you unbind an SSH key pair, the instance uses the username and password authentication method by default.
       *
       * @param request DetachKeyPairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DetachKeyPairResponse
       */
      Models::DetachKeyPairResponse detachKeyPairWithOptions(const Models::DetachKeyPairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unbinds SSH key pairs from one or more Linux instances.
       *
       * @description When you call this operation, take note of the following items:
       * -  After you unbind an SSH key pair, you must restart the instance ([RebootInstance](https://help.aliyun.com/document_detail/25502.html)) for the changes to take effect.  
       * -  After you unbind an SSH key pair, the instance uses the username and password authentication method by default.
       *
       * @param request DetachKeyPairRequest
       * @return DetachKeyPairResponse
       */
      Models::DetachKeyPairResponse detachKeyPair(const Models::DetachKeyPairRequest &request);

      /**
       * @summary Detaches an Elastic Network Interface (ENI) from an ECS instance.
       *
       * @description When you call this operation, take note of the following items:
       * -  You cannot detach the primary ENI of an instance.
       * -  The network interface controller (NIC) must be in the Detaching or InUse state.
       * -  The instance must be in the Running or Stopped state.
       * -  This is an asynchronous operation. After you invoke the operation, you can check the Elastic Network Interface (ENI) status or listen for network interface controller (NIC) operation events to obtain the result. The following figure shows the ENI state machine:
       * ![](https://static-aliyun-doc.oss-cn-hangzhou.aliyuncs.com/file-manage-files/zh-CN/20221124/mvga/DetachNetworkInterface.jpg)
       *     - The Detaching state indicates that the detach Elastic Network Interface (ENI) request has been sent successfully and the network interface controller (NIC) is being detached from the ECS instance.
       *     - The Available state indicates that the network interface controller (NIC) has been detached from the ECS instance.
       *     - If the Elastic Network Interface (ENI) remains in the Detaching state for an extended period, the detachment may have failed because the operating system inside the instance did not respond to the network interface controller (NIC) detach request. In this case, initiate a new detach request for the ENI. If the issue persists, restart the instance and retry.
       * **For details, see** [Detach an Elastic Network Interface (ENI)](https://help.aliyun.com/document_detail/471551.html). To invoke this operation, refer to the sample code.
       *
       * @param request DetachNetworkInterfaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DetachNetworkInterfaceResponse
       */
      Models::DetachNetworkInterfaceResponse detachNetworkInterfaceWithOptions(const Models::DetachNetworkInterfaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Detaches an Elastic Network Interface (ENI) from an ECS instance.
       *
       * @description When you call this operation, take note of the following items:
       * -  You cannot detach the primary ENI of an instance.
       * -  The network interface controller (NIC) must be in the Detaching or InUse state.
       * -  The instance must be in the Running or Stopped state.
       * -  This is an asynchronous operation. After you invoke the operation, you can check the Elastic Network Interface (ENI) status or listen for network interface controller (NIC) operation events to obtain the result. The following figure shows the ENI state machine:
       * ![](https://static-aliyun-doc.oss-cn-hangzhou.aliyuncs.com/file-manage-files/zh-CN/20221124/mvga/DetachNetworkInterface.jpg)
       *     - The Detaching state indicates that the detach Elastic Network Interface (ENI) request has been sent successfully and the network interface controller (NIC) is being detached from the ECS instance.
       *     - The Available state indicates that the network interface controller (NIC) has been detached from the ECS instance.
       *     - If the Elastic Network Interface (ENI) remains in the Detaching state for an extended period, the detachment may have failed because the operating system inside the instance did not respond to the network interface controller (NIC) detach request. In this case, initiate a new detach request for the ENI. If the issue persists, restart the instance and retry.
       * **For details, see** [Detach an Elastic Network Interface (ENI)](https://help.aliyun.com/document_detail/471551.html). To invoke this operation, refer to the sample code.
       *
       * @param request DetachNetworkInterfaceRequest
       * @return DetachNetworkInterfaceResponse
       */
      Models::DetachNetworkInterfaceResponse detachNetworkInterface(const Models::DetachNetworkInterfaceRequest &request);

      /**
       * @summary Disables a specified activation code.
       *
       * @description ## Operation description
       * If you are concerned about the risk of leakage for a created activation code, you can call this operation to disable the activation code. After the activation code is disabled, you cannot use it to register new managed instances. However, this does not affect the already registered managed instances.
       *
       * @param request DisableActivationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableActivationResponse
       */
      Models::DisableActivationResponse disableActivationWithOptions(const Models::DisableActivationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables a specified activation code.
       *
       * @description ## Operation description
       * If you are concerned about the risk of leakage for a created activation code, you can call this operation to disable the activation code. After the activation code is disabled, you cannot use it to register new managed instances. However, this does not affect the already registered managed instances.
       *
       * @param request DisableActivationRequest
       * @return DisableActivationResponse
       */
      Models::DisableActivationResponse disableActivation(const Models::DisableActivationRequest &request);

      /**
       * @summary Disables account-level default encryption for block storage in a specified region.
       *
       * @description - **Before you begin**
       *   - Resource Access Management (RAM) users require the `AliyunECSFullAccess` permission. For authorization operations, see [Authorize a RAM user](https://help.aliyun.com/document_detail/116146.html).
       * - **Precautions**
       *   - After the shutdown of account-level default encryption for block storage, the encryption status of existing cloud disks is not affected.
       *   - After the shutdown of account-level default encryption for block storage, you can still manually select encrypted cloud disks when purchasing new cloud disks.
       *
       * @param request DisableDiskEncryptionByDefaultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableDiskEncryptionByDefaultResponse
       */
      Models::DisableDiskEncryptionByDefaultResponse disableDiskEncryptionByDefaultWithOptions(const Models::DisableDiskEncryptionByDefaultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables account-level default encryption for block storage in a specified region.
       *
       * @description - **Before you begin**
       *   - Resource Access Management (RAM) users require the `AliyunECSFullAccess` permission. For authorization operations, see [Authorize a RAM user](https://help.aliyun.com/document_detail/116146.html).
       * - **Precautions**
       *   - After the shutdown of account-level default encryption for block storage, the encryption status of existing cloud disks is not affected.
       *   - After the shutdown of account-level default encryption for block storage, you can still manually select encrypted cloud disks when purchasing new cloud disks.
       *
       * @param request DisableDiskEncryptionByDefaultRequest
       * @return DisableDiskEncryptionByDefaultResponse
       */
      Models::DisableDiskEncryptionByDefaultResponse disableDiskEncryptionByDefault(const Models::DisableDiskEncryptionByDefaultRequest &request);

      /**
       * @summary Disables the QoS rate limiting settings for an Elastic Network Interface (ENI).
       *
       * @param request DisableNetworkInterfaceQoSRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableNetworkInterfaceQoSResponse
       */
      Models::DisableNetworkInterfaceQoSResponse disableNetworkInterfaceQoSWithOptions(const Models::DisableNetworkInterfaceQoSRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables the QoS rate limiting settings for an Elastic Network Interface (ENI).
       *
       * @param request DisableNetworkInterfaceQoSRequest
       * @return DisableNetworkInterfaceQoSResponse
       */
      Models::DisableNetworkInterfaceQoSResponse disableNetworkInterfaceQoS(const Models::DisableNetworkInterfaceQoSRequest &request);

      /**
       * @summary Disables the snapshot prefetching capability in a specified zone. After the prefetching capability is disabled, you can no longer use the snapshot to create cloud disks with lossless performance.
       *
       * @description **Make sure that you fully understand the [billing methods](https://www.alibabacloud.com/help/en/ecs/user-guide/public-preview-snapshot-prefetch#19df2edbaan40) and [pricing](https://www.aliyun.com/price/product#/ecs/detail/vm) of snapshot prefetching before you call this operation.**
       * Before you call this operation, read [Snapshot prefetching](https://www.alibabacloud.com/help/en/ecs/user-guide/public-preview-snapshot-prefetch) carefully.
       *
       * @param request DisableSnapshotWarmupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableSnapshotWarmupResponse
       */
      Models::DisableSnapshotWarmupResponse disableSnapshotWarmupWithOptions(const Models::DisableSnapshotWarmupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables the snapshot prefetching capability in a specified zone. After the prefetching capability is disabled, you can no longer use the snapshot to create cloud disks with lossless performance.
       *
       * @description **Make sure that you fully understand the [billing methods](https://www.alibabacloud.com/help/en/ecs/user-guide/public-preview-snapshot-prefetch#19df2edbaan40) and [pricing](https://www.aliyun.com/price/product#/ecs/detail/vm) of snapshot prefetching before you call this operation.**
       * Before you call this operation, read [Snapshot prefetching](https://www.alibabacloud.com/help/en/ecs/user-guide/public-preview-snapshot-prefetch) carefully.
       *
       * @param request DisableSnapshotWarmupRequest
       * @return DisableSnapshotWarmupResponse
       */
      Models::DisableSnapshotWarmupResponse disableSnapshotWarmup(const Models::DisableSnapshotWarmupRequest &request);

      /**
       * @summary Enables account-level default encryption for block storage in a specified region.
       *
       * @description <props="china">
       * > The EBS account-level default encryption feature is currently available only in specific regions and to specific users. To use this feature, [submit a ticket](https://selfservice.console.aliyun.com/ticket/createIndex).
       * <props="intl">
       * > The EBS account-level default encryption feature is currently available only in specific regions and to specific users. To use this feature, [submit a ticket](https://smartservice.console.aliyun.com/service/create-ticket-intl).
       * - **Before you begin**
       *   - RAM users require the `AliyunECSFullAccess` permission. For more information about how to grant Resource Access Management (RAM) user, see [Grant Resource Access Management (RAM) user](https://help.aliyun.com/document_detail/116146.html).
       *   - Before you enable account-level default encryption for block storage, you must first [activate Key Management Service (KMS)](https://help.aliyun.com/document_detail/480156.html).
       *   - After you enable account-level default encryption for block storage, you can only purchase encrypted cloud disks. For more information, see [Limits on encrypted cloud disks](~~59643#50de175230erj~~).
       * - **Precautions**
       *     - After you enable account-level default encryption for block storage, all newly purchased pay-as-you-go or subscription cloud disks must be encrypted. You can use the KMS key ID configured for account-level default encryption, or change it to any other KMS key ID.
       *     - When you enable account-level default encryption for block storage for the first time, the service key is used by default.
       * - **Recommendations**
       *     - You can call [DescribeDiskEncryptionByDefaultStatus](https://help.aliyun.com/document_detail/2851493.html) and [DescribeDiskDefaultKMSKeyId](https://help.aliyun.com/document_detail/2851490.html) to query whether account-level default encryption for block storage is enabled in a specified region and the KMS key ID in use.
       *     - You can call [ModifyDiskDefaultKMSKeyId](https://help.aliyun.com/document_detail/2851492.html) or [ResetDiskDefaultKMSKeyId](https://help.aliyun.com/document_detail/2851539.html) to modify or reset the KMS key for account-level default encryption for block storage.
       *     - You can call [DisableDiskEncryptionByDefault](https://help.aliyun.com/document_detail/2851491.html) to disable account-level default encryption for block storage in a specified region.
       *
       * @param request EnableDiskEncryptionByDefaultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableDiskEncryptionByDefaultResponse
       */
      Models::EnableDiskEncryptionByDefaultResponse enableDiskEncryptionByDefaultWithOptions(const Models::EnableDiskEncryptionByDefaultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables account-level default encryption for block storage in a specified region.
       *
       * @description <props="china">
       * > The EBS account-level default encryption feature is currently available only in specific regions and to specific users. To use this feature, [submit a ticket](https://selfservice.console.aliyun.com/ticket/createIndex).
       * <props="intl">
       * > The EBS account-level default encryption feature is currently available only in specific regions and to specific users. To use this feature, [submit a ticket](https://smartservice.console.aliyun.com/service/create-ticket-intl).
       * - **Before you begin**
       *   - RAM users require the `AliyunECSFullAccess` permission. For more information about how to grant Resource Access Management (RAM) user, see [Grant Resource Access Management (RAM) user](https://help.aliyun.com/document_detail/116146.html).
       *   - Before you enable account-level default encryption for block storage, you must first [activate Key Management Service (KMS)](https://help.aliyun.com/document_detail/480156.html).
       *   - After you enable account-level default encryption for block storage, you can only purchase encrypted cloud disks. For more information, see [Limits on encrypted cloud disks](~~59643#50de175230erj~~).
       * - **Precautions**
       *     - After you enable account-level default encryption for block storage, all newly purchased pay-as-you-go or subscription cloud disks must be encrypted. You can use the KMS key ID configured for account-level default encryption, or change it to any other KMS key ID.
       *     - When you enable account-level default encryption for block storage for the first time, the service key is used by default.
       * - **Recommendations**
       *     - You can call [DescribeDiskEncryptionByDefaultStatus](https://help.aliyun.com/document_detail/2851493.html) and [DescribeDiskDefaultKMSKeyId](https://help.aliyun.com/document_detail/2851490.html) to query whether account-level default encryption for block storage is enabled in a specified region and the KMS key ID in use.
       *     - You can call [ModifyDiskDefaultKMSKeyId](https://help.aliyun.com/document_detail/2851492.html) or [ResetDiskDefaultKMSKeyId](https://help.aliyun.com/document_detail/2851539.html) to modify or reset the KMS key for account-level default encryption for block storage.
       *     - You can call [DisableDiskEncryptionByDefault](https://help.aliyun.com/document_detail/2851491.html) to disable account-level default encryption for block storage in a specified region.
       *
       * @param request EnableDiskEncryptionByDefaultRequest
       * @return EnableDiskEncryptionByDefaultResponse
       */
      Models::EnableDiskEncryptionByDefaultResponse enableDiskEncryptionByDefault(const Models::EnableDiskEncryptionByDefaultRequest &request);

      /**
       * @summary Enables or modifies the QoS bandwidth throttling settings for an Elastic Network Interface (ENI).
       *
       * @param request EnableNetworkInterfaceQoSRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableNetworkInterfaceQoSResponse
       */
      Models::EnableNetworkInterfaceQoSResponse enableNetworkInterfaceQoSWithOptions(const Models::EnableNetworkInterfaceQoSRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or modifies the QoS bandwidth throttling settings for an Elastic Network Interface (ENI).
       *
       * @param request EnableNetworkInterfaceQoSRequest
       * @return EnableNetworkInterfaceQoSResponse
       */
      Models::EnableNetworkInterfaceQoSResponse enableNetworkInterfaceQoS(const Models::EnableNetworkInterfaceQoSRequest &request);

      /**
       * @deprecated OpenAPI EnablePhysicalConnection is deprecated, please use Vpc::2016-04-28::EnablePhysicalConnection instead.
       *
       * @summary EnablePhysicalConnection
       *
       * @param request EnablePhysicalConnectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnablePhysicalConnectionResponse
       */
      Models::EnablePhysicalConnectionResponse enablePhysicalConnectionWithOptions(const Models::EnablePhysicalConnectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI EnablePhysicalConnection is deprecated, please use Vpc::2016-04-28::EnablePhysicalConnection instead.
       *
       * @summary EnablePhysicalConnection
       *
       * @param request EnablePhysicalConnectionRequest
       * @return EnablePhysicalConnectionResponse
       */
      Models::EnablePhysicalConnectionResponse enablePhysicalConnection(const Models::EnablePhysicalConnectionRequest &request);

      /**
       * @summary Enables snapshot prefetching in multiple specified zones. After the snapshot is prefetched, you can use it to create disks with lossless performance in the specified zones.
       *
       * @description **Make sure that you fully understand the [billing methods](https://www.alibabacloud.com/help/en/ecs/user-guide/public-preview-snapshot-prefetch#19df2edbaan40) and [pricing](https://www.aliyun.com/price/product#/ecs/detail/vm) of snapshot prefetching before you call this operation.**
       * Before you call this operation, read [Snapshot prefetching](https://www.alibabacloud.com/help/en/ecs/user-guide/public-preview-snapshot-prefetch) carefully.
       * When you call this operation, take note of the following items:
       * - To modify the prefetching configuration of a snapshot in a zone, you can call this operation again.
       *
       * @param request EnableSnapshotWarmupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableSnapshotWarmupResponse
       */
      Models::EnableSnapshotWarmupResponse enableSnapshotWarmupWithOptions(const Models::EnableSnapshotWarmupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables snapshot prefetching in multiple specified zones. After the snapshot is prefetched, you can use it to create disks with lossless performance in the specified zones.
       *
       * @description **Make sure that you fully understand the [billing methods](https://www.alibabacloud.com/help/en/ecs/user-guide/public-preview-snapshot-prefetch#19df2edbaan40) and [pricing](https://www.aliyun.com/price/product#/ecs/detail/vm) of snapshot prefetching before you call this operation.**
       * Before you call this operation, read [Snapshot prefetching](https://www.alibabacloud.com/help/en/ecs/user-guide/public-preview-snapshot-prefetch) carefully.
       * When you call this operation, take note of the following items:
       * - To modify the prefetching configuration of a snapshot in a zone, you can call this operation again.
       *
       * @param request EnableSnapshotWarmupRequest
       * @return EnableSnapshotWarmupResponse
       */
      Models::EnableSnapshotWarmupResponse enableSnapshotWarmup(const Models::EnableSnapshotWarmupRequest &request);

      /**
       * @summary Permanently closes the data connection for a specified session.
       *
       * @description - Closes the data connection for the specified session. The session can no longer be used.
       * - The WebSocket URL associated with the session also becomes invalid and can no longer be used.
       *
       * @param request EndTerminalSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EndTerminalSessionResponse
       */
      Models::EndTerminalSessionResponse endTerminalSessionWithOptions(const Models::EndTerminalSessionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Permanently closes the data connection for a specified session.
       *
       * @description - Closes the data connection for the specified session. The session can no longer be used.
       * - The WebSocket URL associated with the session also becomes invalid and can no longer be used.
       *
       * @param request EndTerminalSessionRequest
       * @return EndTerminalSessionResponse
       */
      Models::EndTerminalSessionResponse endTerminalSession(const Models::EndTerminalSessionRequest &request);

      /**
       * @summary Exports a custom image to an OSS bucket in the same region as the custom image.
       *
       * @description Before exporting an image:
       * - Understand the prerequisites and precautions. For more information, see [Export an image](https://help.aliyun.com/document_detail/58181.html).
       * - You must use RAM to authorize Elastic Compute Service (ECS) to write to OSS. The procedure is as follows:
       *     - Create a role named `AliyunECSImageExportDefaultRole` (any other role name is invalid) and configure the following role policy:
       *       ```
       *          {
       *            "Statement": [
       *              {
       *                "Action": "sts:AssumeRole",
       *                "Effect": "Allow",
       *                "Principal": {
       *                  "Service": [
       *                    "ecs.aliyuncs.com"
       *                  ]
       *                }
       *              }
       *            ],
       *            "Version": "1"
       *          }
       *       ```
       *   - Attach the default system policy `AliyunECSImageExportRolePolicy` to the `AliyunECSImageExportDefaultRole` role. This is the default policy provided by Elastic Compute Service (ECS) for exporting images. For more information, see [Cloud Resource Access Authorization](https://ram.console.aliyun.com/?spm=5176.2020520101.0.0.64c64df5dfpmdY#/role/authorize?request=%7B%22Requests%22:%20%7B%22request1%22:%20%7B%22RoleName%22:%20%22AliyunECSImageImportDefaultRole%22,%20%22TemplateId%22:%20%22ECSImportRole%22%7D,%20%22request2%22:%20%7B%22RoleName%22:%20%22AliyunECSImageExportDefaultRole%22,%20%22TemplateId%22:%20%22ECSExportRole%22%7D%7D,%20%22ReturnUrl%22:%20%22https:%2F%2Fecs.console.aliyun.com%2F%22,%20%22Service%22:%20%22ECS%22%7D). You can also create a custom policy. The policy must include the following permissions:
       *     ```
       *          {
       *            "Version": "1",
       *            "Statement": [
       *              {
       *                "Action": [
       *                  "oss:GetObject",
       *                  "oss:PutObject",
       *                  "oss:DeleteObject",
       *                  "oss:GetBucketLocation",
       *                  "oss:GetBucketInfo",
       *                  "oss:AbortMultipartUpload",
       *                  "oss:ListMultipartUploads",
       *                  "oss:ListParts"
       *                ],
       *                "Resource": "*",
       *                "Effect": "Allow"
       *              }
       *            ]
       *          }
       *     ```
       * After the image is exported:
       * The custom image is saved in the specified OSS bucket. You can download the custom image. For more information, see [Download a custom image file](https://help.aliyun.com/document_detail/31912.html).
       *
       * @param request ExportImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportImageResponse
       */
      Models::ExportImageResponse exportImageWithOptions(const Models::ExportImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Exports a custom image to an OSS bucket in the same region as the custom image.
       *
       * @description Before exporting an image:
       * - Understand the prerequisites and precautions. For more information, see [Export an image](https://help.aliyun.com/document_detail/58181.html).
       * - You must use RAM to authorize Elastic Compute Service (ECS) to write to OSS. The procedure is as follows:
       *     - Create a role named `AliyunECSImageExportDefaultRole` (any other role name is invalid) and configure the following role policy:
       *       ```
       *          {
       *            "Statement": [
       *              {
       *                "Action": "sts:AssumeRole",
       *                "Effect": "Allow",
       *                "Principal": {
       *                  "Service": [
       *                    "ecs.aliyuncs.com"
       *                  ]
       *                }
       *              }
       *            ],
       *            "Version": "1"
       *          }
       *       ```
       *   - Attach the default system policy `AliyunECSImageExportRolePolicy` to the `AliyunECSImageExportDefaultRole` role. This is the default policy provided by Elastic Compute Service (ECS) for exporting images. For more information, see [Cloud Resource Access Authorization](https://ram.console.aliyun.com/?spm=5176.2020520101.0.0.64c64df5dfpmdY#/role/authorize?request=%7B%22Requests%22:%20%7B%22request1%22:%20%7B%22RoleName%22:%20%22AliyunECSImageImportDefaultRole%22,%20%22TemplateId%22:%20%22ECSImportRole%22%7D,%20%22request2%22:%20%7B%22RoleName%22:%20%22AliyunECSImageExportDefaultRole%22,%20%22TemplateId%22:%20%22ECSExportRole%22%7D%7D,%20%22ReturnUrl%22:%20%22https:%2F%2Fecs.console.aliyun.com%2F%22,%20%22Service%22:%20%22ECS%22%7D). You can also create a custom policy. The policy must include the following permissions:
       *     ```
       *          {
       *            "Version": "1",
       *            "Statement": [
       *              {
       *                "Action": [
       *                  "oss:GetObject",
       *                  "oss:PutObject",
       *                  "oss:DeleteObject",
       *                  "oss:GetBucketLocation",
       *                  "oss:GetBucketInfo",
       *                  "oss:AbortMultipartUpload",
       *                  "oss:ListMultipartUploads",
       *                  "oss:ListParts"
       *                ],
       *                "Resource": "*",
       *                "Effect": "Allow"
       *              }
       *            ]
       *          }
       *     ```
       * After the image is exported:
       * The custom image is saved in the specified OSS bucket. You can download the custom image. For more information, see [Download a custom image file](https://help.aliyun.com/document_detail/31912.html).
       *
       * @param request ExportImageRequest
       * @return ExportImageResponse
       */
      Models::ExportImageResponse exportImage(const Models::ExportImageRequest &request);

      /**
       * @deprecated OpenAPI ExportSnapshot is deprecated
       *
       * @summary 将快照导出到指定的对象存储
       *
       * @param request ExportSnapshotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportSnapshotResponse
       */
      Models::ExportSnapshotResponse exportSnapshotWithOptions(const Models::ExportSnapshotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ExportSnapshot is deprecated
       *
       * @summary 将快照导出到指定的对象存储
       *
       * @param request ExportSnapshotRequest
       * @return ExportSnapshotResponse
       */
      Models::ExportSnapshotResponse exportSnapshot(const Models::ExportSnapshotRequest &request);

      /**
       * @summary Retrieves the system command-line output of an instance. The data is returned in Base64-encoded format.
       *
       * @description - Elastic Compute Service (ECS) is a virtualized cloud service. You cannot connect display devices to the server or manually capture screenshots. However, Alibaba Cloud caches the system command-line output from the most recent start, restart, or shutdown of an instance. You can call GetInstanceConsoleOutput to retrieve this output.
       * - System command-line output cannot be retrieved for [retired instance types](https://help.aliyun.com/document_detail/55263.html).
       * - System command-line output is not supported for Windows instances.
       *
       * @param request GetInstanceConsoleOutputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstanceConsoleOutputResponse
       */
      Models::GetInstanceConsoleOutputResponse getInstanceConsoleOutputWithOptions(const Models::GetInstanceConsoleOutputRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the system command-line output of an instance. The data is returned in Base64-encoded format.
       *
       * @description - Elastic Compute Service (ECS) is a virtualized cloud service. You cannot connect display devices to the server or manually capture screenshots. However, Alibaba Cloud caches the system command-line output from the most recent start, restart, or shutdown of an instance. You can call GetInstanceConsoleOutput to retrieve this output.
       * - System command-line output cannot be retrieved for [retired instance types](https://help.aliyun.com/document_detail/55263.html).
       * - System command-line output is not supported for Windows instances.
       *
       * @param request GetInstanceConsoleOutputRequest
       * @return GetInstanceConsoleOutputResponse
       */
      Models::GetInstanceConsoleOutputResponse getInstanceConsoleOutput(const Models::GetInstanceConsoleOutputRequest &request);

      /**
       * @summary Retrieves the screenshot of an instance.
       *
       * @description After Elastic Compute Service returns the instance screenshot in JPG format with Base64 encoding, you must decode it. You can call this operation to troubleshoot faults. Note the following precautions:
       * - The instance must be in the Running state. 
       * - Screenshots cannot be obtained for [retired instance types](https://help.aliyun.com/document_detail/55263.html). 
       * - If you call this operation multiple times on the same instance, the interval between calls must be at least 10 seconds. Otherwise, the `Throttling` error code is returned.
       *
       * @param request GetInstanceScreenshotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstanceScreenshotResponse
       */
      Models::GetInstanceScreenshotResponse getInstanceScreenshotWithOptions(const Models::GetInstanceScreenshotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the screenshot of an instance.
       *
       * @description After Elastic Compute Service returns the instance screenshot in JPG format with Base64 encoding, you must decode it. You can call this operation to troubleshoot faults. Note the following precautions:
       * - The instance must be in the Running state. 
       * - Screenshots cannot be obtained for [retired instance types](https://help.aliyun.com/document_detail/55263.html). 
       * - If you call this operation multiple times on the same instance, the interval between calls must be at least 10 seconds. Otherwise, the `Throttling` error code is returned.
       *
       * @param request GetInstanceScreenshotRequest
       * @return GetInstanceScreenshotResponse
       */
      Models::GetInstanceScreenshotResponse getInstanceScreenshot(const Models::GetInstanceScreenshotRequest &request);

      /**
       * @summary Imports a local image file to Elastic Compute Service (ECS) as a custom image in the specified region. You can then use the imported image to create ECS instances by calling the RunInstances operation or replace the system disk of an instance by calling the ReplaceSystemDisk operation.
       *
       * @description ### Operation description
       * When you call this operation, take note of the following items:
       * - You must upload the image file to Object Storage Service (OSS) in advance. For more information, see [Upload objects](https://help.aliyun.com/document_detail/31886.html).
       * - To prevent ECS instances created from the imported custom image from failing to start due to the operating systems of some servers, virtual machines, or cloud hosts, you must check whether the virtio driver needs to be installed on the source server before you import the image. For more information, see [Install a virtio driver](https://help.aliyun.com/document_detail/62423.html).
       * - When you import an image for the first time, you must authorize ECS to access your OSS buckets by using Resource Access Management (RAM) in advance. Otherwise, the `NoSetRoletoECSServiceAccount` or `InvalidOperation.CloudBoxImageImportRoleRequired` error is returned. RAM authorization process varies based on the following scenarios:
       *   - **Import an image file without using CloudBox**: You can complete RAM authorization with one click in the RAM console. For the specific authorization page, see [Cloud Resource Access Authorization](https://ram.console.aliyun.com/?spm=5176.2020520101image.0.0.2ffa4df57kSoHX#/role/authorize?request=%7B%22Requests%22%3A%20%7B%22request1%22%3A%20%7B%22RoleName%22%3A%20%22AliyunECSImageImportDefaultRole%22%2C%20%22TemplateId%22%3A%20%22ECSImportRole%22%7D%2C%20%22request2%22%3A%20%7B%22RoleName%22%3A%20%22AliyunECSImageExportDefaultRole%22%2C%20%22TemplateId%22%3A%20%22ECSExportRole%22%7D%7D%2C%20%22ReturnUrl%22%3A%20%22https%3A//ecs.console.aliyun.com/%22%2C%20%22Service%22%3A%20%22ECS%22%7D). You can also manually complete RAM authorization. The following section describes the policies and permissions required for some operations. For more information, see [Resource Access Management](https://help.aliyun.com/document_detail/25481.html).
       *     1. Create a role named `AliyunECSImageImportDefaultRole`. The role name must be exactly as specified. Otherwise, the image import fails. Attach the following trust policy to the role:
       *         ```
       *         {
       * 			"Statement": [
       * 			{
       * 				"Action": "sts:AssumeRole",
       * 				"Effect": "Allow",
       * 				"Principal": {
       * 				"Service": [
       * 					"ecs.aliyuncs.com"
       * 				]
       * 				}
       * 			}
       *         ],
       * 			"Version": "1"
       *         }
       *         ```
       *     2. Attach the system policy `AliyunECSImageImportRolePolicy` to the role. You can also create a custom policy. The policy must include the following permissions:
       *         ```
       *         {
       * 			"Version": "1",
       * 			"Statement": [
       * 			{
       * 				"Action": [
       *         				"oss:GetObject",
       *         				"oss:GetBucketLocation",
       *         				"oss:GetBucketInfo"
       * 			],
       *         			"Resource": "*",
       *         			"Effect": "Allow"
       *         			}
       * 			]
       *         }
       *         
       *         ```
       *   - **Import an image file by using CloudBox**: You can complete RAM authorization with one click in the RAM console. For the specific authorization page, see [Cloud Resource Access Authorization](https://ram.console.aliyun.com/role/authorize?request=%7B%22ReturnUrl%22%3A%22https%3A%2F%2Fecs.console.aliyun.com%2F%22%2C%22Services%22%3A%5B%7B%22Roles%22%3A%5B%7B%22RoleName%22%3A%22AliyunECSCloudBoxImageImportDefaultRole%22%2C%22TemplateId%22%3A%22AliyunECSCloudBoxImageImportDefaultRole%22%7D%5D%2C%22Service%22%3A%22ECS%22%7D%5D%7D). You can also manually complete RAM authorization. The following section describes the policies and permissions required for some operations. For more information, see [Resource Access Management](https://help.aliyun.com/document_detail/25481.html).
       *     1. Create a role named `AliyunECSCloudBoxImageImportDefaultRole`. The role name must be exactly as specified. Otherwise, the image import fails. Attach the following trust policy to the role:
       *         ```
       *         {
       * 			"Statement": [
       * 			{
       * 				"Action": "sts:AssumeRole",
       * 				"Effect": "Allow",
       * 				"Principal": {
       * 				"Service": [
       * 					"ecs.aliyuncs.com"
       * 				]
       * 				}
       * 			}
       *         ],
       * 			"Version": "1"
       *         }
       *         ```
       *     2. Attach the system policy `AliyunECSCloudBoxImageImportRolePolicy` to the role. You can also create a custom policy. The policy must include the following permissions:
       *         ```
       *         {
       * 			"Version": "1",
       * 			"Statement": [
       * 			{
       * 				"Action": [
       *         				"oss-cloudbox:GetObject",
       *         				"oss-cloudbox:GetBucketLocation",
       *         				"oss-cloudbox:GetBucketInfo"
       * 			],
       *         			"Resource": "*",
       *         			"Effect": "Allow"
       *         			}
       * 			]
       *         }
       *         
       *         ```
       * - You cannot delete an image that is being imported. You can only call the CancelTask operation to cancel the image import task.
       * - The region where the image is imported must be the same as the region of the OSS bucket to which the image file is uploaded.
       * - In the DiskDeviceMapping.N parameter, N ranges from 1 to 17. A value of 1 indicates the system disk. A value of 2 to 17 indicates a data disk. If N is greater than 17, the system automatically ignores the value.
       * - When the Architecture parameter is set to `arm64`, or the Platform parameter is set to `CentOS Stream`, `Anolis`, `AlmaLinux`, `UOS`, `Kylin`, or `Rocky Linux`, take note of the following items:
       *     - To ensure that the imported image supports password configuration or key pair modification, the image must meet the following conditions:
       *         - The operating system kernel must support the `CONFIG_FW_CFG_SYSFS` feature. Linux community kernels of version 4.6 and later support this feature by default. CentOS kernels of version 3.10.0-826.el7 and later support this feature by default. You can run the `grep -nr CONFIG_FW_CFG_SYSFS /boot/config-$(uname -r)` command on the server corresponding to the image. If the output contains `CONFIG_FW_CFG_SYSFS=y`, the kernel in the image supports the `CONFIG_FW_CFG_SYSFS` feature.
       *         - The latest version of Alibaba Cloud cloud-init is installed in the operating system. The cloud-Milvus version 19.1 must be 19.1.3 or later. For some earlier operating systems, the cloud-Milvus version 0.7.6a must be 0.7.6a15 or later. For more information, see [Install cloud-init](https://help.aliyun.com/document_detail/57803.html).
       *         - The operating system must support the SHA-512 encryption algorithm.
       *     - To ensure that the imported image supports disk and file system expansion, the image must meet the following conditions:
       *         - The operating system kernel version must be later than 3.6.
       *         - The growpart command is supported. To support this command, you must install the `cloud-utils-growpart` package. The installation method varies based on the operating system. For more information, see [Resize partitions and file systems (Linux)](~~2949817#bb3b1f02e51pj~~).
       *         - The resize2fs command is supported. To support this command, you must install the `e2fsprogs` package. This package is installed by default in the operating system. If it is not installed, you must install it manually.
       *         - The latest version of Alibaba Cloud cloud-init is installed in the operating system. The cloud-Milvus version 19.1 must be 19.1.3 or later. For some earlier operating systems, the cloud-Milvus version 0.7.6a must be 0.7.6a15 or later. For more information, see [Install cloud-init](https://help.aliyun.com/document_detail/57803.html).
       * - If the system architecture of the custom image to be imported is arm64, you must configure the RTC clock to use the UTC time standard. For more information, see [Time and time zone settings for Linux](https://help.aliyun.com/document_detail/405080.html).
       * - Configure the image detection parameters when you import an image to help the system optimize your image. For more information, see [Image detection overview](https://help.aliyun.com/document_detail/439819.html).
       * [CancelTask](https://help.aliyun.com/document_detail/25624.html)
       *
       * @param request ImportImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImportImageResponse
       */
      Models::ImportImageResponse importImageWithOptions(const Models::ImportImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports a local image file to Elastic Compute Service (ECS) as a custom image in the specified region. You can then use the imported image to create ECS instances by calling the RunInstances operation or replace the system disk of an instance by calling the ReplaceSystemDisk operation.
       *
       * @description ### Operation description
       * When you call this operation, take note of the following items:
       * - You must upload the image file to Object Storage Service (OSS) in advance. For more information, see [Upload objects](https://help.aliyun.com/document_detail/31886.html).
       * - To prevent ECS instances created from the imported custom image from failing to start due to the operating systems of some servers, virtual machines, or cloud hosts, you must check whether the virtio driver needs to be installed on the source server before you import the image. For more information, see [Install a virtio driver](https://help.aliyun.com/document_detail/62423.html).
       * - When you import an image for the first time, you must authorize ECS to access your OSS buckets by using Resource Access Management (RAM) in advance. Otherwise, the `NoSetRoletoECSServiceAccount` or `InvalidOperation.CloudBoxImageImportRoleRequired` error is returned. RAM authorization process varies based on the following scenarios:
       *   - **Import an image file without using CloudBox**: You can complete RAM authorization with one click in the RAM console. For the specific authorization page, see [Cloud Resource Access Authorization](https://ram.console.aliyun.com/?spm=5176.2020520101image.0.0.2ffa4df57kSoHX#/role/authorize?request=%7B%22Requests%22%3A%20%7B%22request1%22%3A%20%7B%22RoleName%22%3A%20%22AliyunECSImageImportDefaultRole%22%2C%20%22TemplateId%22%3A%20%22ECSImportRole%22%7D%2C%20%22request2%22%3A%20%7B%22RoleName%22%3A%20%22AliyunECSImageExportDefaultRole%22%2C%20%22TemplateId%22%3A%20%22ECSExportRole%22%7D%7D%2C%20%22ReturnUrl%22%3A%20%22https%3A//ecs.console.aliyun.com/%22%2C%20%22Service%22%3A%20%22ECS%22%7D). You can also manually complete RAM authorization. The following section describes the policies and permissions required for some operations. For more information, see [Resource Access Management](https://help.aliyun.com/document_detail/25481.html).
       *     1. Create a role named `AliyunECSImageImportDefaultRole`. The role name must be exactly as specified. Otherwise, the image import fails. Attach the following trust policy to the role:
       *         ```
       *         {
       * 			"Statement": [
       * 			{
       * 				"Action": "sts:AssumeRole",
       * 				"Effect": "Allow",
       * 				"Principal": {
       * 				"Service": [
       * 					"ecs.aliyuncs.com"
       * 				]
       * 				}
       * 			}
       *         ],
       * 			"Version": "1"
       *         }
       *         ```
       *     2. Attach the system policy `AliyunECSImageImportRolePolicy` to the role. You can also create a custom policy. The policy must include the following permissions:
       *         ```
       *         {
       * 			"Version": "1",
       * 			"Statement": [
       * 			{
       * 				"Action": [
       *         				"oss:GetObject",
       *         				"oss:GetBucketLocation",
       *         				"oss:GetBucketInfo"
       * 			],
       *         			"Resource": "*",
       *         			"Effect": "Allow"
       *         			}
       * 			]
       *         }
       *         
       *         ```
       *   - **Import an image file by using CloudBox**: You can complete RAM authorization with one click in the RAM console. For the specific authorization page, see [Cloud Resource Access Authorization](https://ram.console.aliyun.com/role/authorize?request=%7B%22ReturnUrl%22%3A%22https%3A%2F%2Fecs.console.aliyun.com%2F%22%2C%22Services%22%3A%5B%7B%22Roles%22%3A%5B%7B%22RoleName%22%3A%22AliyunECSCloudBoxImageImportDefaultRole%22%2C%22TemplateId%22%3A%22AliyunECSCloudBoxImageImportDefaultRole%22%7D%5D%2C%22Service%22%3A%22ECS%22%7D%5D%7D). You can also manually complete RAM authorization. The following section describes the policies and permissions required for some operations. For more information, see [Resource Access Management](https://help.aliyun.com/document_detail/25481.html).
       *     1. Create a role named `AliyunECSCloudBoxImageImportDefaultRole`. The role name must be exactly as specified. Otherwise, the image import fails. Attach the following trust policy to the role:
       *         ```
       *         {
       * 			"Statement": [
       * 			{
       * 				"Action": "sts:AssumeRole",
       * 				"Effect": "Allow",
       * 				"Principal": {
       * 				"Service": [
       * 					"ecs.aliyuncs.com"
       * 				]
       * 				}
       * 			}
       *         ],
       * 			"Version": "1"
       *         }
       *         ```
       *     2. Attach the system policy `AliyunECSCloudBoxImageImportRolePolicy` to the role. You can also create a custom policy. The policy must include the following permissions:
       *         ```
       *         {
       * 			"Version": "1",
       * 			"Statement": [
       * 			{
       * 				"Action": [
       *         				"oss-cloudbox:GetObject",
       *         				"oss-cloudbox:GetBucketLocation",
       *         				"oss-cloudbox:GetBucketInfo"
       * 			],
       *         			"Resource": "*",
       *         			"Effect": "Allow"
       *         			}
       * 			]
       *         }
       *         
       *         ```
       * - You cannot delete an image that is being imported. You can only call the CancelTask operation to cancel the image import task.
       * - The region where the image is imported must be the same as the region of the OSS bucket to which the image file is uploaded.
       * - In the DiskDeviceMapping.N parameter, N ranges from 1 to 17. A value of 1 indicates the system disk. A value of 2 to 17 indicates a data disk. If N is greater than 17, the system automatically ignores the value.
       * - When the Architecture parameter is set to `arm64`, or the Platform parameter is set to `CentOS Stream`, `Anolis`, `AlmaLinux`, `UOS`, `Kylin`, or `Rocky Linux`, take note of the following items:
       *     - To ensure that the imported image supports password configuration or key pair modification, the image must meet the following conditions:
       *         - The operating system kernel must support the `CONFIG_FW_CFG_SYSFS` feature. Linux community kernels of version 4.6 and later support this feature by default. CentOS kernels of version 3.10.0-826.el7 and later support this feature by default. You can run the `grep -nr CONFIG_FW_CFG_SYSFS /boot/config-$(uname -r)` command on the server corresponding to the image. If the output contains `CONFIG_FW_CFG_SYSFS=y`, the kernel in the image supports the `CONFIG_FW_CFG_SYSFS` feature.
       *         - The latest version of Alibaba Cloud cloud-init is installed in the operating system. The cloud-Milvus version 19.1 must be 19.1.3 or later. For some earlier operating systems, the cloud-Milvus version 0.7.6a must be 0.7.6a15 or later. For more information, see [Install cloud-init](https://help.aliyun.com/document_detail/57803.html).
       *         - The operating system must support the SHA-512 encryption algorithm.
       *     - To ensure that the imported image supports disk and file system expansion, the image must meet the following conditions:
       *         - The operating system kernel version must be later than 3.6.
       *         - The growpart command is supported. To support this command, you must install the `cloud-utils-growpart` package. The installation method varies based on the operating system. For more information, see [Resize partitions and file systems (Linux)](~~2949817#bb3b1f02e51pj~~).
       *         - The resize2fs command is supported. To support this command, you must install the `e2fsprogs` package. This package is installed by default in the operating system. If it is not installed, you must install it manually.
       *         - The latest version of Alibaba Cloud cloud-init is installed in the operating system. The cloud-Milvus version 19.1 must be 19.1.3 or later. For some earlier operating systems, the cloud-Milvus version 0.7.6a must be 0.7.6a15 or later. For more information, see [Install cloud-init](https://help.aliyun.com/document_detail/57803.html).
       * - If the system architecture of the custom image to be imported is arm64, you must configure the RTC clock to use the UTC time standard. For more information, see [Time and time zone settings for Linux](https://help.aliyun.com/document_detail/405080.html).
       * - Configure the image detection parameters when you import an image to help the system optimize your image. For more information, see [Image detection overview](https://help.aliyun.com/document_detail/439819.html).
       * [CancelTask](https://help.aliyun.com/document_detail/25624.html)
       *
       * @param request ImportImageRequest
       * @return ImportImageResponse
       */
      Models::ImportImageResponse importImage(const Models::ImportImageRequest &request);

      /**
       * @summary Imports the public key of an RSA key pair generated by another tool. After you import the key pair, Alibaba Cloud stores the public key. You must store the private key on your own.
       *
       * @description ## Operation description
       * When you call this operation, take note of the following items:
       * - You can have a maximum of 500 key pairs in each region.
       * - The imported key pair must support one of the following encryption methods:
       *     - rsa
       *     - dsa
       *     - ssh-rsa
       *     - ssh-dss
       *     - ecdsa
       *
       * @param request ImportKeyPairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImportKeyPairResponse
       */
      Models::ImportKeyPairResponse importKeyPairWithOptions(const Models::ImportKeyPairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports the public key of an RSA key pair generated by another tool. After you import the key pair, Alibaba Cloud stores the public key. You must store the private key on your own.
       *
       * @description ## Operation description
       * When you call this operation, take note of the following items:
       * - You can have a maximum of 500 key pairs in each region.
       * - The imported key pair must support one of the following encryption methods:
       *     - rsa
       *     - dsa
       *     - ssh-rsa
       *     - ssh-dss
       *     - ecdsa
       *
       * @param request ImportKeyPairRequest
       * @return ImportKeyPairResponse
       */
      Models::ImportKeyPairResponse importKeyPair(const Models::ImportKeyPairRequest &request);

      /**
       * @summary Installs the Cloud Assistant Agent on one or more ECS instances. You must restart the instances to complete the installation.
       *
       * @description ## Operation description
       * After you call the InstallCloudAssistant operation, call the [RebootInstance](https://help.aliyun.com/document_detail/25502.html) operation for the installation of the Cloud Assistant Agent to take effect.
       *
       * @param request InstallCloudAssistantRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InstallCloudAssistantResponse
       */
      Models::InstallCloudAssistantResponse installCloudAssistantWithOptions(const Models::InstallCloudAssistantRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs the Cloud Assistant Agent on one or more ECS instances. You must restart the instances to complete the installation.
       *
       * @description ## Operation description
       * After you call the InstallCloudAssistant operation, call the [RebootInstance](https://help.aliyun.com/document_detail/25502.html) operation for the installation of the Cloud Assistant Agent to take effect.
       *
       * @param request InstallCloudAssistantRequest
       * @return InstallCloudAssistantResponse
       */
      Models::InstallCloudAssistantResponse installCloudAssistant(const Models::InstallCloudAssistantRequest &request);

      /**
       * @summary Triggers a Cloud Assistant command on one or more ECS instances by specifying parameters such as CommandId, InstanceId, and ResourceGroupId.
       *
       * @description ## Operation description
       * <props="china">
       * - The target ECS instances are subject to the following limits. If you select multiple ECS instances and one of them does not meet the execution conditions, you must call the operation again.
       *     - Target instance must be in the `Running` state. You can call the [DescribeInstances](https://help.aliyun.com/document_detail/25506.html) operation to query target instance status.
       *     - The [Cloud Assistant Agent](https://help.aliyun.com/document_detail/64921.html) is pre-installed. 
       *     - When you run a PowerShell command, the PowerShell module must be configured on target instance. 
       * - One-time execution: The command is run only once.
       * - Scheduled execution:
       *     - The command is run on a schedule based on the frequency specified by the Frequency parameter. The result of a previous execution does not affect the next execution.
       *     - When you schedule a task based on a cron expression and specify a time zone, the scheduled execution time is based on the specified time zone. If you do not specify a time zone, the scheduled execution time is based on the system time zone of the ECS instance, and the execution time is subject to the system time of target instance. Make sure that the time or time zone of the ECS instance is consistent with your expected time. For more information about time zones, see [Manage the time synchronization service](https://help.aliyun.com/document_detail/92704.html).
       *      The Cloud Assistant Agent must be of the following versions or later to support the new features of scheduled tasks (execution at fixed intervals, one-time execution at a specified time, and specifying the year or time zone for cron expression-based scheduled execution). If the ClientNeedUpgrade error code is returned, see [Upgrade or disable the upgrade of the Cloud Assistant Agent](https://help.aliyun.com/document_detail/134383.html) to update the client to the latest version.
       *     - Linux: 2.2.3.282.
       *     - Windows: 2.1.3.282.
       * - A command may fail to be executed due to abnormal instance status, network exceptions, or Cloud Assistant Agent exceptions. In this case, no execution information is generated. For more information, see [Common errors and solutions for execution failures](https://help.aliyun.com/document_detail/87029.html). 
       * - If you enabled the custom parameter feature when you created the command, you must pass custom parameters (`Parameters`) when you run the command.
       * - Call the [DescribeCloudAssistantStatus](https://help.aliyun.com/document_detail/87346.html) operation to query the Cloud Assistant status of target instance before you run the command, especially for newly purchased instances. Run the command only when the CloudAssistantStatus parameter is set to true.
       * <props="intl">
       * - The target ECS instances are subject to the following limits. If you select multiple ECS instances and one of them does not meet the execution conditions, you must call the operation again.
       *     - Target instance must be in the `Running` state. You can call the [DescribeInstances](https://help.aliyun.com/document_detail/25506.html) operation to query target instance status.
       *     - The [Cloud Assistant Agent](https://help.aliyun.com/document_detail/64921.html) is pre-installed. 
       *     - When you run a PowerShell command, the PowerShell module must be configured on target instance. 
       * - One-time execution: The command is run only once.
       * - Scheduled execution:
       *     - The command is run on a schedule based on the frequency specified by the Frequency parameter. The result of a previous execution does not affect the next execution.
       *     - When you schedule a task based on a cron expression and specify a time zone, the scheduled execution time is based on the specified time zone. If you do not specify a time zone, the scheduled execution time is based on the system time zone of the ECS instance, and the execution time is subject to the system time of target instance. Make sure that the time or time zone of the ECS instance is consistent with your expected time. For more information about time zones, see [Manage the time synchronization service](https://help.aliyun.com/document_detail/92704.html).
       *      The Cloud Assistant Agent must be of the following versions or later to support the new features of scheduled tasks (execution at fixed intervals, one-time execution at a specified time, and specifying the year or time zone for cron expression-based scheduled execution). If the ClientNeedUpgrade error code is returned, see [Upgrade or disable the upgrade of the Cloud Assistant Agent](https://help.aliyun.com/document_detail/134383.html) to update the client to the latest version.
       *     - Linux: 2.2.3.282.
       *     - Windows: 2.1.3.282.
       * - A command may fail to be executed due to abnormal instance status, network exceptions, or Cloud Assistant Agent exceptions. In this case, no execution information is generated. For more information, see [Common errors and solutions for execution failures](https://help.aliyun.com/document_detail/87029.html). 
       * - If you enabled the custom parameter feature when you created the command, you must pass custom parameters (`Parameters`) when you run the command.
       * - Call the [DescribeCloudAssistantStatus](https://help.aliyun.com/document_detail/87346.html) operation to query the Cloud Assistant status of target instance before you run the command, especially for newly purchased instances. Run the command only when the CloudAssistantStatus parameter is set to true.
       *
       * @param tmpReq InvokeCommandRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InvokeCommandResponse
       */
      Models::InvokeCommandResponse invokeCommandWithOptions(const Models::InvokeCommandRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Triggers a Cloud Assistant command on one or more ECS instances by specifying parameters such as CommandId, InstanceId, and ResourceGroupId.
       *
       * @description ## Operation description
       * <props="china">
       * - The target ECS instances are subject to the following limits. If you select multiple ECS instances and one of them does not meet the execution conditions, you must call the operation again.
       *     - Target instance must be in the `Running` state. You can call the [DescribeInstances](https://help.aliyun.com/document_detail/25506.html) operation to query target instance status.
       *     - The [Cloud Assistant Agent](https://help.aliyun.com/document_detail/64921.html) is pre-installed. 
       *     - When you run a PowerShell command, the PowerShell module must be configured on target instance. 
       * - One-time execution: The command is run only once.
       * - Scheduled execution:
       *     - The command is run on a schedule based on the frequency specified by the Frequency parameter. The result of a previous execution does not affect the next execution.
       *     - When you schedule a task based on a cron expression and specify a time zone, the scheduled execution time is based on the specified time zone. If you do not specify a time zone, the scheduled execution time is based on the system time zone of the ECS instance, and the execution time is subject to the system time of target instance. Make sure that the time or time zone of the ECS instance is consistent with your expected time. For more information about time zones, see [Manage the time synchronization service](https://help.aliyun.com/document_detail/92704.html).
       *      The Cloud Assistant Agent must be of the following versions or later to support the new features of scheduled tasks (execution at fixed intervals, one-time execution at a specified time, and specifying the year or time zone for cron expression-based scheduled execution). If the ClientNeedUpgrade error code is returned, see [Upgrade or disable the upgrade of the Cloud Assistant Agent](https://help.aliyun.com/document_detail/134383.html) to update the client to the latest version.
       *     - Linux: 2.2.3.282.
       *     - Windows: 2.1.3.282.
       * - A command may fail to be executed due to abnormal instance status, network exceptions, or Cloud Assistant Agent exceptions. In this case, no execution information is generated. For more information, see [Common errors and solutions for execution failures](https://help.aliyun.com/document_detail/87029.html). 
       * - If you enabled the custom parameter feature when you created the command, you must pass custom parameters (`Parameters`) when you run the command.
       * - Call the [DescribeCloudAssistantStatus](https://help.aliyun.com/document_detail/87346.html) operation to query the Cloud Assistant status of target instance before you run the command, especially for newly purchased instances. Run the command only when the CloudAssistantStatus parameter is set to true.
       * <props="intl">
       * - The target ECS instances are subject to the following limits. If you select multiple ECS instances and one of them does not meet the execution conditions, you must call the operation again.
       *     - Target instance must be in the `Running` state. You can call the [DescribeInstances](https://help.aliyun.com/document_detail/25506.html) operation to query target instance status.
       *     - The [Cloud Assistant Agent](https://help.aliyun.com/document_detail/64921.html) is pre-installed. 
       *     - When you run a PowerShell command, the PowerShell module must be configured on target instance. 
       * - One-time execution: The command is run only once.
       * - Scheduled execution:
       *     - The command is run on a schedule based on the frequency specified by the Frequency parameter. The result of a previous execution does not affect the next execution.
       *     - When you schedule a task based on a cron expression and specify a time zone, the scheduled execution time is based on the specified time zone. If you do not specify a time zone, the scheduled execution time is based on the system time zone of the ECS instance, and the execution time is subject to the system time of target instance. Make sure that the time or time zone of the ECS instance is consistent with your expected time. For more information about time zones, see [Manage the time synchronization service](https://help.aliyun.com/document_detail/92704.html).
       *      The Cloud Assistant Agent must be of the following versions or later to support the new features of scheduled tasks (execution at fixed intervals, one-time execution at a specified time, and specifying the year or time zone for cron expression-based scheduled execution). If the ClientNeedUpgrade error code is returned, see [Upgrade or disable the upgrade of the Cloud Assistant Agent](https://help.aliyun.com/document_detail/134383.html) to update the client to the latest version.
       *     - Linux: 2.2.3.282.
       *     - Windows: 2.1.3.282.
       * - A command may fail to be executed due to abnormal instance status, network exceptions, or Cloud Assistant Agent exceptions. In this case, no execution information is generated. For more information, see [Common errors and solutions for execution failures](https://help.aliyun.com/document_detail/87029.html). 
       * - If you enabled the custom parameter feature when you created the command, you must pass custom parameters (`Parameters`) when you run the command.
       * - Call the [DescribeCloudAssistantStatus](https://help.aliyun.com/document_detail/87346.html) operation to query the Cloud Assistant status of target instance before you run the command, especially for newly purchased instances. Run the command only when the CloudAssistantStatus parameter is set to true.
       *
       * @param request InvokeCommandRequest
       * @return InvokeCommandResponse
       */
      Models::InvokeCommandResponse invokeCommand(const Models::InvokeCommandRequest &request);

      /**
       * @summary Adds an ECS resource or service to a resource group.
       *
       * @description ## Operation description
       * A resource is a cloud service entity that you create on Alibaba Cloud, such as an ECS instance, an Elastic Network Interface (ENI), or an ECS image. A resource group is a collection of infrastructure for projects, environments, or stacks. Managing resources in resource groups allows you to centrally monitor resources and execute tasks, which eliminates the need to switch between multiple Alibaba Cloud services.
       *
       * @param request JoinResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return JoinResourceGroupResponse
       */
      Models::JoinResourceGroupResponse joinResourceGroupWithOptions(const Models::JoinResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an ECS resource or service to a resource group.
       *
       * @description ## Operation description
       * A resource is a cloud service entity that you create on Alibaba Cloud, such as an ECS instance, an Elastic Network Interface (ENI), or an ECS image. A resource group is a collection of infrastructure for projects, environments, or stacks. Managing resources in resource groups allows you to centrally monitor resources and execute tasks, which eliminates the need to switch between multiple Alibaba Cloud services.
       *
       * @param request JoinResourceGroupRequest
       * @return JoinResourceGroupResponse
       */
      Models::JoinResourceGroupResponse joinResourceGroup(const Models::JoinResourceGroupRequest &request);

      /**
       * @summary Adds an ECS instance or an Elastic Network Interface (ENI) to a specified security group.
       *
       * @description > This API operation is deprecated. Use [ModifyInstanceAttribute](https://help.aliyun.com/document_detail/25503.html) to add or remove an ECS instance from a security group, or use [ModifyNetworkInterfaceAttribute](https://help.aliyun.com/document_detail/58513.html) to add or remove an Elastic Network Interface (ENI) from a security group.
       * - This API operation does not support adding an instance and an ENI to a security group at the same time. You cannot specify both the InstanceId and NetworkInterfaceId parameters.
       * - The security group and the instance must belong to the same Alibaba Cloud region. 
       * - The security group and the instance must have the same network type. If the network type is VPC, the security group and the instance must belong to the same VPC.
       * - Before adding the instance to the security group, the instance must be in the **Stopped** or **Running** state.
       * - An instance or an ENI can be added to a maximum of five security groups. For more information, see [Security group limits](~~25412#SecurityGroupQuota1~~).
       *
       * @param request JoinSecurityGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return JoinSecurityGroupResponse
       */
      Models::JoinSecurityGroupResponse joinSecurityGroupWithOptions(const Models::JoinSecurityGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an ECS instance or an Elastic Network Interface (ENI) to a specified security group.
       *
       * @description > This API operation is deprecated. Use [ModifyInstanceAttribute](https://help.aliyun.com/document_detail/25503.html) to add or remove an ECS instance from a security group, or use [ModifyNetworkInterfaceAttribute](https://help.aliyun.com/document_detail/58513.html) to add or remove an Elastic Network Interface (ENI) from a security group.
       * - This API operation does not support adding an instance and an ENI to a security group at the same time. You cannot specify both the InstanceId and NetworkInterfaceId parameters.
       * - The security group and the instance must belong to the same Alibaba Cloud region. 
       * - The security group and the instance must have the same network type. If the network type is VPC, the security group and the instance must belong to the same VPC.
       * - Before adding the instance to the security group, the instance must be in the **Stopped** or **Running** state.
       * - An instance or an ENI can be added to a maximum of five security groups. For more information, see [Security group limits](~~25412#SecurityGroupQuota1~~).
       *
       * @param request JoinSecurityGroupRequest
       * @return JoinSecurityGroupResponse
       */
      Models::JoinSecurityGroupResponse joinSecurityGroup(const Models::JoinSecurityGroupRequest &request);

      /**
       * @summary Removes an ECS instance or an Elastic Network Interface (ENI) from a specified security group.
       *
       * @description > This API operation is deprecated. Call [ModifyInstanceAttribute](https://help.aliyun.com/document_detail/25503.html) to add or remove an ECS instance from a security group, or call [ModifyNetworkInterfaceAttribute](https://help.aliyun.com/document_detail/58513.html) to add or remove an Elastic Network Interface (ENI) from a security group.
       * >Notice: Alibaba Cloud adjusted the validation rules for this API operation on July 8, 2024. When you remove an instance or network interface controller (NIC) that is not in the security group, the API operation returns the error code "InvalidSecurityGroupAssociation.NotFound" instead of a success response. Ensure that your application is compatible with this error code to avoid service interruptions.</notice>
       * - You cannot remove an instance and an Elastic Network Interface (ENI) from a security group at the same time. Specifically, you cannot specify both the InstanceId and NetworkInterfaceId parameters.
       * - Before you remove an instance from a security group, the instance must be in the **Stopped** or **Running** state.  
       * - An instance or Elastic Network Interface (ENI) must be added to at least one security group. If the instance or Elastic Network Interface (ENI) is added to only one security group, the removal request fails and returns an error.  
       * - If you remove an instance or network interface controller (NIC) that is not in the security group, the removal request fails and returns an error.
       *
       * @param request LeaveSecurityGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LeaveSecurityGroupResponse
       */
      Models::LeaveSecurityGroupResponse leaveSecurityGroupWithOptions(const Models::LeaveSecurityGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes an ECS instance or an Elastic Network Interface (ENI) from a specified security group.
       *
       * @description > This API operation is deprecated. Call [ModifyInstanceAttribute](https://help.aliyun.com/document_detail/25503.html) to add or remove an ECS instance from a security group, or call [ModifyNetworkInterfaceAttribute](https://help.aliyun.com/document_detail/58513.html) to add or remove an Elastic Network Interface (ENI) from a security group.
       * >Notice: Alibaba Cloud adjusted the validation rules for this API operation on July 8, 2024. When you remove an instance or network interface controller (NIC) that is not in the security group, the API operation returns the error code "InvalidSecurityGroupAssociation.NotFound" instead of a success response. Ensure that your application is compatible with this error code to avoid service interruptions.</notice>
       * - You cannot remove an instance and an Elastic Network Interface (ENI) from a security group at the same time. Specifically, you cannot specify both the InstanceId and NetworkInterfaceId parameters.
       * - Before you remove an instance from a security group, the instance must be in the **Stopped** or **Running** state.  
       * - An instance or Elastic Network Interface (ENI) must be added to at least one security group. If the instance or Elastic Network Interface (ENI) is added to only one security group, the removal request fails and returns an error.  
       * - If you remove an instance or network interface controller (NIC) that is not in the security group, the removal request fails and returns an error.
       *
       * @param request LeaveSecurityGroupRequest
       * @return LeaveSecurityGroupResponse
       */
      Models::LeaveSecurityGroupResponse leaveSecurityGroup(const Models::LeaveSecurityGroupRequest &request);

      /**
       * @summary Queries the status of Cloud Assistant plugins on instances.
       *
       * @description - You can query the status of Cloud Assistant plugins on an instance only if the Cloud Assistant Agent version on the instance is not earlier than the following versions:
       *     - Linux: 2.2.3.344.
       *     - Windows: 2.1.3.344.
       * - When paged query the first page, you need only to specify `MaxResults` to limit the number of entries to return. The `NextToken` value in the response is used as the token to query the next page. When paged query the next page, set the `NextToken` parameter to the `NextToken` value obtained from the previous response and specify `MaxResults` to limit the number of entries to return.
       *
       * @param request ListPluginStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPluginStatusResponse
       */
      Models::ListPluginStatusResponse listPluginStatusWithOptions(const Models::ListPluginStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of Cloud Assistant plugins on instances.
       *
       * @description - You can query the status of Cloud Assistant plugins on an instance only if the Cloud Assistant Agent version on the instance is not earlier than the following versions:
       *     - Linux: 2.2.3.344.
       *     - Windows: 2.1.3.344.
       * - When paged query the first page, you need only to specify `MaxResults` to limit the number of entries to return. The `NextToken` value in the response is used as the token to query the next page. When paged query the next page, set the `NextToken` parameter to the `NextToken` value obtained from the previous response and specify `MaxResults` to limit the number of entries to return.
       *
       * @param request ListPluginStatusRequest
       * @return ListPluginStatusResponse
       */
      Models::ListPluginStatusResponse listPluginStatus(const Models::ListPluginStatusRequest &request);

      /**
       * @summary Queries the tags bound to one or more Elastic Compute Service (ECS) resources.
       *
       * @description ## Operation description
       * Specify at least one of the following parameters in the request to determine the query object.
       * - ResourceId.N
       * - Tag.N (Tag.N.Key and Tag.N.Value)
       * - TagFilter.N
       * If you specify the following parameters at the same time, the response only includes ECS resources that meet both conditions.
       * - Tag.N and ResourceId.N
       * - TagFilter.N and ResourceId.N
       *
       * @param request ListTagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tags bound to one or more Elastic Compute Service (ECS) resources.
       *
       * @description ## Operation description
       * Specify at least one of the following parameters in the request to determine the query object.
       * - ResourceId.N
       * - Tag.N (Tag.N.Key and Tag.N.Value)
       * - TagFilter.N
       * If you specify the following parameters at the same time, the response only includes ECS resources that meet both conditions.
       * - Tag.N and ResourceId.N
       * - TagFilter.N and ResourceId.N
       *
       * @param request ListTagResourcesRequest
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Locks a snapshot in compliance mode to prevent accidental or malicious deletion. No user can delete the snapshot while it is locked.
       *
       * @description You can also use this operation to reconfigure a locked snapshot. The configurable items depend on the lock mode and lock status:
       * - If the snapshot is locked in compliance mode and is in the cool-off period, you can extend or shorten the cool-off period, and extend or shorten the lock duration.
       * - If the snapshot is locked in compliance mode and the cool-off period has expired, you can only extend the lock duration.
       * > If you reconfigure a locked snapshot during the cool-off period, the system treats it as a re-lock operation. All lock parameters are reset instead of being adjusted individually.
       *
       * @param request LockSnapshotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LockSnapshotResponse
       */
      Models::LockSnapshotResponse lockSnapshotWithOptions(const Models::LockSnapshotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Locks a snapshot in compliance mode to prevent accidental or malicious deletion. No user can delete the snapshot while it is locked.
       *
       * @description You can also use this operation to reconfigure a locked snapshot. The configurable items depend on the lock mode and lock status:
       * - If the snapshot is locked in compliance mode and is in the cool-off period, you can extend or shorten the cool-off period, and extend or shorten the lock duration.
       * - If the snapshot is locked in compliance mode and the cool-off period has expired, you can only extend the lock duration.
       * > If you reconfigure a locked snapshot during the cool-off period, the system treats it as a re-lock operation. All lock parameters are reset instead of being adjusted individually.
       *
       * @param request LockSnapshotRequest
       * @return LockSnapshotResponse
       */
      Models::LockSnapshotResponse lockSnapshot(const Models::LockSnapshotRequest &request);

      /**
       * @summary Modifies the configuration of an auto-provisioning group.
       *
       * @description Before modifying an auto-provisioning group, note the following items:
       * - If you modify the capacity or capacity-related settings of the auto-provisioning group, the group executes a scheduling task after the modification is complete.
       * - You cannot modify an auto-provisioning group that is in the deleting state.
       *
       * @param request ModifyAutoProvisioningGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAutoProvisioningGroupResponse
       */
      Models::ModifyAutoProvisioningGroupResponse modifyAutoProvisioningGroupWithOptions(const Models::ModifyAutoProvisioningGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of an auto-provisioning group.
       *
       * @description Before modifying an auto-provisioning group, note the following items:
       * - If you modify the capacity or capacity-related settings of the auto-provisioning group, the group executes a scheduling task after the modification is complete.
       * - You cannot modify an auto-provisioning group that is in the deleting state.
       *
       * @param request ModifyAutoProvisioningGroupRequest
       * @return ModifyAutoProvisioningGroupResponse
       */
      Models::ModifyAutoProvisioningGroupResponse modifyAutoProvisioningGroup(const Models::ModifyAutoProvisioningGroupRequest &request);

      /**
       * @summary Modifies an automatic snapshot policy, such as the snapshot creation time, repeat days, and retention period.
       *
       * @description When you call this operation, take note of the following items:
       * - You cannot modify system policies.
       * - After you modify an automatic snapshot policy, the modified policy immediately takes effect on the disks to which the policy is applied.
       * - If cross-region snapshot replication is enabled and encryption parameters are not configured, encrypted snapshots are copied and encrypted by using the service key of the destination region by default.
       *
       * @param request ModifyAutoSnapshotPolicyExRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAutoSnapshotPolicyExResponse
       */
      Models::ModifyAutoSnapshotPolicyExResponse modifyAutoSnapshotPolicyExWithOptions(const Models::ModifyAutoSnapshotPolicyExRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an automatic snapshot policy, such as the snapshot creation time, repeat days, and retention period.
       *
       * @description When you call this operation, take note of the following items:
       * - You cannot modify system policies.
       * - After you modify an automatic snapshot policy, the modified policy immediately takes effect on the disks to which the policy is applied.
       * - If cross-region snapshot replication is enabled and encryption parameters are not configured, encrypted snapshots are copied and encrypted by using the service key of the destination region by default.
       *
       * @param request ModifyAutoSnapshotPolicyExRequest
       * @return ModifyAutoSnapshotPolicyExResponse
       */
      Models::ModifyAutoSnapshotPolicyExResponse modifyAutoSnapshotPolicyEx(const Models::ModifyAutoSnapshotPolicyExRequest &request);

      /**
       * @deprecated OpenAPI ModifyBandwidthPackageSpec is deprecated
       *
       * @summary ModifyBandwidthPackageSpec
       *
       * @param request ModifyBandwidthPackageSpecRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyBandwidthPackageSpecResponse
       */
      Models::ModifyBandwidthPackageSpecResponse modifyBandwidthPackageSpecWithOptions(const Models::ModifyBandwidthPackageSpecRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ModifyBandwidthPackageSpec is deprecated
       *
       * @summary ModifyBandwidthPackageSpec
       *
       * @param request ModifyBandwidthPackageSpecRequest
       * @return ModifyBandwidthPackageSpecResponse
       */
      Models::ModifyBandwidthPackageSpecResponse modifyBandwidthPackageSpec(const Models::ModifyBandwidthPackageSpecRequest &request);

      /**
       * @summary Modifies partial information of a capacity reservation, including the name, description, expiration method, and total number of reserved instances.
       *
       * @param request ModifyCapacityReservationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCapacityReservationResponse
       */
      Models::ModifyCapacityReservationResponse modifyCapacityReservationWithOptions(const Models::ModifyCapacityReservationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies partial information of a capacity reservation, including the name, description, expiration method, and total number of reserved instances.
       *
       * @param request ModifyCapacityReservationRequest
       * @return ModifyCapacityReservationResponse
       */
      Models::ModifyCapacityReservationResponse modifyCapacityReservation(const Models::ModifyCapacityReservationRequest &request);

      /**
       * @summary Modifies the Cloud Assistant service configuration.
       *
       * @param tmpReq ModifyCloudAssistantSettingsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCloudAssistantSettingsResponse
       */
      Models::ModifyCloudAssistantSettingsResponse modifyCloudAssistantSettingsWithOptions(const Models::ModifyCloudAssistantSettingsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the Cloud Assistant service configuration.
       *
       * @param request ModifyCloudAssistantSettingsRequest
       * @return ModifyCloudAssistantSettingsResponse
       */
      Models::ModifyCloudAssistantSettingsResponse modifyCloudAssistantSettings(const Models::ModifyCloudAssistantSettingsRequest &request);

      /**
       * @summary Modifies the parameters of a Cloud Assistant command.
       *
       * @param request ModifyCommandRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCommandResponse
       */
      Models::ModifyCommandResponse modifyCommandWithOptions(const Models::ModifyCommandRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the parameters of a Cloud Assistant command.
       *
       * @param request ModifyCommandRequest
       * @return ModifyCommandResponse
       */
      Models::ModifyCommandResponse modifyCommand(const Models::ModifyCommandRequest &request);

      /**
       * @summary Modifies the information about a dedicated host, such as the name, description, and instance migration policy that is applied when the dedicated host fails.
       *
       * @description ## [](#)Usage notes
       * *   All Elastic Compute Service (ECS) instances that are hosted on a dedicated host must be in the Stopped (`Stopped`) state before you can modify the CPU overcommit ratio of the dedicated host.
       * *   Changes to the CPU overcommit ratio of a dedicated host do not affect the running status of the dedicated host. After the CPU overcommit ratio is changed, the number of allocated vCPUs on the dedicated host cannot exceed the new total number of vCPUs. Otherwise, ECS instances that use the excess vCPUs cannot start.
       *
       * @param request ModifyDedicatedHostAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDedicatedHostAttributeResponse
       */
      Models::ModifyDedicatedHostAttributeResponse modifyDedicatedHostAttributeWithOptions(const Models::ModifyDedicatedHostAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the information about a dedicated host, such as the name, description, and instance migration policy that is applied when the dedicated host fails.
       *
       * @description ## [](#)Usage notes
       * *   All Elastic Compute Service (ECS) instances that are hosted on a dedicated host must be in the Stopped (`Stopped`) state before you can modify the CPU overcommit ratio of the dedicated host.
       * *   Changes to the CPU overcommit ratio of a dedicated host do not affect the running status of the dedicated host. After the CPU overcommit ratio is changed, the number of allocated vCPUs on the dedicated host cannot exceed the new total number of vCPUs. Otherwise, ECS instances that use the excess vCPUs cannot start.
       *
       * @param request ModifyDedicatedHostAttributeRequest
       * @return ModifyDedicatedHostAttributeResponse
       */
      Models::ModifyDedicatedHostAttributeResponse modifyDedicatedHostAttribute(const Models::ModifyDedicatedHostAttributeRequest &request);

      /**
       * @summary Sets the automatic release time for a pay-as-you-go dedicated host or cancels the automatic release of a pay-as-you-go dedicated host.
       *
       * @description After the specified automatic release time is reached, the pay-as-you-go dedicated host is automatically released. Make sure that you no longer use the dedicated host and have backed up your application data as needed.
       *
       * @param request ModifyDedicatedHostAutoReleaseTimeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDedicatedHostAutoReleaseTimeResponse
       */
      Models::ModifyDedicatedHostAutoReleaseTimeResponse modifyDedicatedHostAutoReleaseTimeWithOptions(const Models::ModifyDedicatedHostAutoReleaseTimeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the automatic release time for a pay-as-you-go dedicated host or cancels the automatic release of a pay-as-you-go dedicated host.
       *
       * @description After the specified automatic release time is reached, the pay-as-you-go dedicated host is automatically released. Make sure that you no longer use the dedicated host and have backed up your application data as needed.
       *
       * @param request ModifyDedicatedHostAutoReleaseTimeRequest
       * @return ModifyDedicatedHostAutoReleaseTimeResponse
       */
      Models::ModifyDedicatedHostAutoReleaseTimeResponse modifyDedicatedHostAutoReleaseTime(const Models::ModifyDedicatedHostAutoReleaseTimeRequest &request);

      /**
       * @summary Configures auto-renewal for one or more subscription dedicated hosts, or cancels the auto-renewal that has been configured.
       *
       * @description - After you enable the auto-renewal feature for a subscription dedicated host, the system automatically renews the host nine days before expiration. The fee is automatically executed at 08:00:00 (UTC+8). If the deduction failed on the previous day, the system retries at the same time the next day. The automatic deduction stops after the fee is successfully deducted or after the dedicated host expires and is locked nine days later. During this period, make sure that your payment method has a sufficient balance.
       * - Subscription dedicated hosts support auto-renewal that follows the subscription ECS instances on the host. For more information, see the metric description of the AutoRenewWithEcs parameter.
       *
       * @param request ModifyDedicatedHostAutoRenewAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDedicatedHostAutoRenewAttributeResponse
       */
      Models::ModifyDedicatedHostAutoRenewAttributeResponse modifyDedicatedHostAutoRenewAttributeWithOptions(const Models::ModifyDedicatedHostAutoRenewAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures auto-renewal for one or more subscription dedicated hosts, or cancels the auto-renewal that has been configured.
       *
       * @description - After you enable the auto-renewal feature for a subscription dedicated host, the system automatically renews the host nine days before expiration. The fee is automatically executed at 08:00:00 (UTC+8). If the deduction failed on the previous day, the system retries at the same time the next day. The automatic deduction stops after the fee is successfully deducted or after the dedicated host expires and is locked nine days later. During this period, make sure that your payment method has a sufficient balance.
       * - Subscription dedicated hosts support auto-renewal that follows the subscription ECS instances on the host. For more information, see the metric description of the AutoRenewWithEcs parameter.
       *
       * @param request ModifyDedicatedHostAutoRenewAttributeRequest
       * @return ModifyDedicatedHostAutoRenewAttributeResponse
       */
      Models::ModifyDedicatedHostAutoRenewAttributeResponse modifyDedicatedHostAutoRenewAttribute(const Models::ModifyDedicatedHostAutoRenewAttributeRequest &request);

      /**
       * @summary Modifies some information about a dedicated host cluster, including the name, description, and properties of the dedicated host cluster.
       *
       * @param request ModifyDedicatedHostClusterAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDedicatedHostClusterAttributeResponse
       */
      Models::ModifyDedicatedHostClusterAttributeResponse modifyDedicatedHostClusterAttributeWithOptions(const Models::ModifyDedicatedHostClusterAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies some information about a dedicated host cluster, including the name, description, and properties of the dedicated host cluster.
       *
       * @param request ModifyDedicatedHostClusterAttributeRequest
       * @return ModifyDedicatedHostClusterAttributeResponse
       */
      Models::ModifyDedicatedHostClusterAttributeResponse modifyDedicatedHostClusterAttribute(const Models::ModifyDedicatedHostClusterAttributeRequest &request);

      /**
       * @summary Modifies the billing method of dedicated hosts.
       *
       * @param request ModifyDedicatedHostsChargeTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDedicatedHostsChargeTypeResponse
       */
      Models::ModifyDedicatedHostsChargeTypeResponse modifyDedicatedHostsChargeTypeWithOptions(const Models::ModifyDedicatedHostsChargeTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the billing method of dedicated hosts.
       *
       * @param request ModifyDedicatedHostsChargeTypeRequest
       * @return ModifyDedicatedHostsChargeTypeResponse
       */
      Models::ModifyDedicatedHostsChargeTypeResponse modifyDedicatedHostsChargeType(const Models::ModifyDedicatedHostsChargeTypeRequest &request);

      /**
       * @summary Modifies the name and description of a deployment set.
       *
       * @param request ModifyDeploymentSetAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDeploymentSetAttributeResponse
       */
      Models::ModifyDeploymentSetAttributeResponse modifyDeploymentSetAttributeWithOptions(const Models::ModifyDeploymentSetAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name and description of a deployment set.
       *
       * @param request ModifyDeploymentSetAttributeRequest
       * @return ModifyDeploymentSetAttributeResponse
       */
      Models::ModifyDeploymentSetAttributeResponse modifyDeploymentSetAttribute(const Models::ModifyDeploymentSetAttributeRequest &request);

      /**
       * @summary Modifies a resource diagnostic metric set.
       *
       * @param request ModifyDiagnosticMetricSetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDiagnosticMetricSetResponse
       */
      Models::ModifyDiagnosticMetricSetResponse modifyDiagnosticMetricSetWithOptions(const Models::ModifyDiagnosticMetricSetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a resource diagnostic metric set.
       *
       * @param request ModifyDiagnosticMetricSetRequest
       * @return ModifyDiagnosticMetricSetResponse
       */
      Models::ModifyDiagnosticMetricSetResponse modifyDiagnosticMetricSet(const Models::ModifyDiagnosticMetricSetRequest &request);

      /**
       * @summary Modifies the name, description, release-with-instance setting, automatic snapshot deletion setting, automatic snapshot policy status, and performance burst status of one or more block storage devices.
       *
       * @description You can use the DiskId parameter to modify the name, description, and release-with-instance setting of a single block storage device, or use the DiskIds.N parameter to modify the attributes of multiple block storage devices in a batch.
       *
       * @param request ModifyDiskAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDiskAttributeResponse
       */
      Models::ModifyDiskAttributeResponse modifyDiskAttributeWithOptions(const Models::ModifyDiskAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name, description, release-with-instance setting, automatic snapshot deletion setting, automatic snapshot policy status, and performance burst status of one or more block storage devices.
       *
       * @description You can use the DiskId parameter to modify the name, description, and release-with-instance setting of a single block storage device, or use the DiskIds.N parameter to modify the attributes of multiple block storage devices in a batch.
       *
       * @param request ModifyDiskAttributeRequest
       * @return ModifyDiskAttributeResponse
       */
      Models::ModifyDiskAttributeResponse modifyDiskAttribute(const Models::ModifyDiskAttributeRequest &request);

      /**
       * @summary Transforms the billing method of data disks attached to a subscription ECS instance between pay-as-you-go and subscription.
       *
       * @description Before changing the billing method of a data disk, read [Change the billing method of a disk](https://help.aliyun.com/document_detail/145018.html).
       * When you call this operation, note the following items:
       * - You cannot change the billing method of data disks attached to pay-as-you-go instances. Pay-as-you-go instances only support pay-as-you-go disks.
       * - The instance to which the data disk is attached cannot be in the Stopped state due to expiration.
       * - Refunds for the price difference after the billing method is changed are returned to your original billing method. Used vouchers are not refunded.
       * - After the billing method of a disk is successfully changed, you cannot change it again within 5 minutes.  
       * <props="china">- Disks with the multi-attach attribute enabled only support the pay-as-you-go billing method and cannot be changed to the subscription billing method.
       * After you change the billing method, automatic payment is enabled by default. Make sure that your account balance is sufficient. Otherwise, an abnormal order is generated and can only be canceled. If your account balance is insufficient, you can set the AutoPay parameter to false. In this case, a normal unpaid order is generated. You can logon to the Alibaba Cloud **Expenses and Costs** console and pay the order on the <props="china"><ph>[My Orders](https://usercenter2.aliyun.com/order/list)</ph><props="intl"><ph>[Order Management](https://usercenter2-intl.aliyun.com/order/list)</ph> page.
       *
       * @param request ModifyDiskChargeTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDiskChargeTypeResponse
       */
      Models::ModifyDiskChargeTypeResponse modifyDiskChargeTypeWithOptions(const Models::ModifyDiskChargeTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Transforms the billing method of data disks attached to a subscription ECS instance between pay-as-you-go and subscription.
       *
       * @description Before changing the billing method of a data disk, read [Change the billing method of a disk](https://help.aliyun.com/document_detail/145018.html).
       * When you call this operation, note the following items:
       * - You cannot change the billing method of data disks attached to pay-as-you-go instances. Pay-as-you-go instances only support pay-as-you-go disks.
       * - The instance to which the data disk is attached cannot be in the Stopped state due to expiration.
       * - Refunds for the price difference after the billing method is changed are returned to your original billing method. Used vouchers are not refunded.
       * - After the billing method of a disk is successfully changed, you cannot change it again within 5 minutes.  
       * <props="china">- Disks with the multi-attach attribute enabled only support the pay-as-you-go billing method and cannot be changed to the subscription billing method.
       * After you change the billing method, automatic payment is enabled by default. Make sure that your account balance is sufficient. Otherwise, an abnormal order is generated and can only be canceled. If your account balance is insufficient, you can set the AutoPay parameter to false. In this case, a normal unpaid order is generated. You can logon to the Alibaba Cloud **Expenses and Costs** console and pay the order on the <props="china"><ph>[My Orders](https://usercenter2.aliyun.com/order/list)</ph><props="intl"><ph>[Order Management](https://usercenter2-intl.aliyun.com/order/list)</ph> page.
       *
       * @param request ModifyDiskChargeTypeRequest
       * @return ModifyDiskChargeTypeResponse
       */
      Models::ModifyDiskChargeTypeResponse modifyDiskChargeType(const Models::ModifyDiskChargeTypeRequest &request);

      /**
       * @summary Modifies the KMS key ID used for account-level default encryption of block storage in a specified region.
       *
       * @description - RAM users require the `AliyunECSFullAccess` permission. For more information about how to grant Resource Access Management (RAM) user, see [Grant Resource Access Management (RAM) user](https://help.aliyun.com/document_detail/116146.html).
       * - Before you call this operation to modify the default key in a specified region, you must first call EnableDiskEncryptionByDefault to enable the account-level default encryption feature for block storage.
       * - If you use a master key for the first time, you must first authorize ECS to assume the `AliyunECSDiskEncryptDefaultRole` role to allow ECS to access Key Management Service (KMS) resources. For more information, see [Grant permissions to access KMS keys by using a RAM role](https://help.aliyun.com/document_detail/2838993.html).
       *
       * @param request ModifyDiskDefaultKMSKeyIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDiskDefaultKMSKeyIdResponse
       */
      Models::ModifyDiskDefaultKMSKeyIdResponse modifyDiskDefaultKMSKeyIdWithOptions(const Models::ModifyDiskDefaultKMSKeyIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the KMS key ID used for account-level default encryption of block storage in a specified region.
       *
       * @description - RAM users require the `AliyunECSFullAccess` permission. For more information about how to grant Resource Access Management (RAM) user, see [Grant Resource Access Management (RAM) user](https://help.aliyun.com/document_detail/116146.html).
       * - Before you call this operation to modify the default key in a specified region, you must first call EnableDiskEncryptionByDefault to enable the account-level default encryption feature for block storage.
       * - If you use a master key for the first time, you must first authorize ECS to assume the `AliyunECSDiskEncryptDefaultRole` role to allow ECS to access Key Management Service (KMS) resources. For more information, see [Grant permissions to access KMS keys by using a RAM role](https://help.aliyun.com/document_detail/2838993.html).
       *
       * @param request ModifyDiskDefaultKMSKeyIdRequest
       * @return ModifyDiskDefaultKMSKeyIdResponse
       */
      Models::ModifyDiskDefaultKMSKeyIdResponse modifyDiskDefaultKMSKeyId(const Models::ModifyDiskDefaultKMSKeyIdRequest &request);

      /**
       * @summary Migrates a disk into or out of a dedicated block storage cluster, or between dedicated block storage clusters.
       *
       * @description > The dedicated block storage cluster feature is currently available in the China (Hangzhou), China (Shanghai), China (Beijing), China (Zhangjiakou), China (Ulanqab), China (Shenzhen), China (Heyuan), Indonesia (Jakarta), Germany (Frankfurt), and China South 1 Finance regions.
       * Before you use this operation, make sure that you fully understand the billing methods and pricing of disks and dedicated block storage clusters. Also, ensure that the dedicated block storage cluster has not expired and your account has no overdue payments. For more information, see [Billing of dedicated block storage](https://help.aliyun.com/document_detail/208883.html) and [Block storage billing](https://help.aliyun.com/document_detail/179022.html).
       * When you call this operation, take note of the following items:
       * - The disk and the dedicated block storage cluster must be in the same zone.
       * - Only pay-as-you-go disks are supported. Subscription disks must be switched to the pay-as-you-go billing method first. For more information, see [Switch between billing methods](https://help.aliyun.com/document_detail/145018.html).
       * - During migration, the disk category must match the disk categories supported by the destination cluster. When migrating between different dedicated block storage clusters, you can change the disk category to match the categories supported by the destination cluster.
       * - The disk must be in the **In Use** (In_use) or **Unattached** (Available) state.
       * - If the disk is attached to an ECS instance, the instance must be in the **Running** (Running) or **Stopped** (Stopped) state, and the ECS instance must not be expired.
       * - The ESSD performance level is limited by its capacity. If you cannot upgrade the ESSD performance level, expand the capacity and try again. For more information, see [ResizeDisk](https://help.aliyun.com/document_detail/25522.html) and [ESSD](https://help.aliyun.com/document_detail/122389.html).
       * - A single account can run up to five disk migration tasks concurrently in the same region.
       * - During the migration, you cannot cancel the migration, create snapshots, or change specifications, expand the disk, attach, uninstall, or re-initialize the disk.
       * > After disk migration, it follows the billing method, disk category, and capabilities of the destination cluster. The changes take effect immediately after you call the operation. Alibaba Cloud bills the disk based on the new disk category and ESSD performance level. For more information, see [Billing of dedicated block storage](https://help.aliyun.com/document_detail/208883.html) and [Block storage billing](https://help.aliyun.com/document_detail/179022.html).
       *
       * @param request ModifyDiskDeploymentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDiskDeploymentResponse
       */
      Models::ModifyDiskDeploymentResponse modifyDiskDeploymentWithOptions(const Models::ModifyDiskDeploymentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Migrates a disk into or out of a dedicated block storage cluster, or between dedicated block storage clusters.
       *
       * @description > The dedicated block storage cluster feature is currently available in the China (Hangzhou), China (Shanghai), China (Beijing), China (Zhangjiakou), China (Ulanqab), China (Shenzhen), China (Heyuan), Indonesia (Jakarta), Germany (Frankfurt), and China South 1 Finance regions.
       * Before you use this operation, make sure that you fully understand the billing methods and pricing of disks and dedicated block storage clusters. Also, ensure that the dedicated block storage cluster has not expired and your account has no overdue payments. For more information, see [Billing of dedicated block storage](https://help.aliyun.com/document_detail/208883.html) and [Block storage billing](https://help.aliyun.com/document_detail/179022.html).
       * When you call this operation, take note of the following items:
       * - The disk and the dedicated block storage cluster must be in the same zone.
       * - Only pay-as-you-go disks are supported. Subscription disks must be switched to the pay-as-you-go billing method first. For more information, see [Switch between billing methods](https://help.aliyun.com/document_detail/145018.html).
       * - During migration, the disk category must match the disk categories supported by the destination cluster. When migrating between different dedicated block storage clusters, you can change the disk category to match the categories supported by the destination cluster.
       * - The disk must be in the **In Use** (In_use) or **Unattached** (Available) state.
       * - If the disk is attached to an ECS instance, the instance must be in the **Running** (Running) or **Stopped** (Stopped) state, and the ECS instance must not be expired.
       * - The ESSD performance level is limited by its capacity. If you cannot upgrade the ESSD performance level, expand the capacity and try again. For more information, see [ResizeDisk](https://help.aliyun.com/document_detail/25522.html) and [ESSD](https://help.aliyun.com/document_detail/122389.html).
       * - A single account can run up to five disk migration tasks concurrently in the same region.
       * - During the migration, you cannot cancel the migration, create snapshots, or change specifications, expand the disk, attach, uninstall, or re-initialize the disk.
       * > After disk migration, it follows the billing method, disk category, and capabilities of the destination cluster. The changes take effect immediately after you call the operation. Alibaba Cloud bills the disk based on the new disk category and ESSD performance level. For more information, see [Billing of dedicated block storage](https://help.aliyun.com/document_detail/208883.html) and [Block storage billing](https://help.aliyun.com/document_detail/179022.html).
       *
       * @param request ModifyDiskDeploymentRequest
       * @return ModifyDiskDeploymentResponse
       */
      Models::ModifyDiskDeploymentResponse modifyDiskDeployment(const Models::ModifyDiskDeploymentRequest &request);

      /**
       * @summary Modifies the category of a disk or the ESSD performance level of an enterprise SSD disk (not a standard SSD). You cannot change the category of a regional Enterprise SSD (ESSD), basic disk, elastic ephemeral disk, or local disk.
       *
       * @description <props="china">Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product#/disk/detail) of disks.
       * Change the specifications during off-peak hours to minimize the impact on your business.
       * When you call this operation, take note of the following items:
       * - Modify the ESSD performance level of an enterprise SSD disk (not a standard SSD):
       *     - You can only upgrade the performance level (PL) of a subscription enterprise SSD disk (not a standard SSD).
       *     - You can upgrade or lower the performance level (PL) of a pay-as-you-go enterprise SSD disk (not a standard SSD), but you cannot downgrade to PL0.
       *     - The enterprise SSD disk (not a standard SSD) must be in the **In use** (In_use) or **Available to attach** (Available) state.
       *     - If the enterprise SSD disk (not a standard SSD) is attached to an ECS instance, the instance must be in the **Running** (Running) or **Stopped** (Stopped) state. The instance cannot be expired or have overdue payments.
       *     - The ESSD performance level of an enterprise SSD disk (not a standard SSD) is limited by its capacity. If you cannot upgrade the performance level (PL), resize the disk ([ResizeDisk](https://help.aliyun.com/document_detail/25522.html)) and try again. For more information, see [enterprise SSDs](https://help.aliyun.com/document_detail/122389.html).
       * - For precautions on changing the category of a disk, see [Change the category of a disk](~~161980#section_s4a_to0_1jx~~).
       * - For the upgrade or downgrade support of different disk categories, see [Disk categories that support upgrade or downgrade](~~161980#eb8bb54032nho~~).
       * <props="china">* Disks with the multi-attach attribute enabled do not support specification changes.
       * After the specifications of a disk are changed, the billing changes as follows:
       * - Pay-as-you-go disks: Billed based on the new disk category.
       * - Subscription disks: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old specifications and the remaining days (from 00:00 the next day to the end of the validity period).
       * For more information about disk billing, see [Block storage billing](https://help.aliyun.com/document_detail/179022.html).
       *
       * @param request ModifyDiskSpecRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDiskSpecResponse
       */
      Models::ModifyDiskSpecResponse modifyDiskSpecWithOptions(const Models::ModifyDiskSpecRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the category of a disk or the ESSD performance level of an enterprise SSD disk (not a standard SSD). You cannot change the category of a regional Enterprise SSD (ESSD), basic disk, elastic ephemeral disk, or local disk.
       *
       * @description <props="china">Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product#/disk/detail) of disks.
       * Change the specifications during off-peak hours to minimize the impact on your business.
       * When you call this operation, take note of the following items:
       * - Modify the ESSD performance level of an enterprise SSD disk (not a standard SSD):
       *     - You can only upgrade the performance level (PL) of a subscription enterprise SSD disk (not a standard SSD).
       *     - You can upgrade or lower the performance level (PL) of a pay-as-you-go enterprise SSD disk (not a standard SSD), but you cannot downgrade to PL0.
       *     - The enterprise SSD disk (not a standard SSD) must be in the **In use** (In_use) or **Available to attach** (Available) state.
       *     - If the enterprise SSD disk (not a standard SSD) is attached to an ECS instance, the instance must be in the **Running** (Running) or **Stopped** (Stopped) state. The instance cannot be expired or have overdue payments.
       *     - The ESSD performance level of an enterprise SSD disk (not a standard SSD) is limited by its capacity. If you cannot upgrade the performance level (PL), resize the disk ([ResizeDisk](https://help.aliyun.com/document_detail/25522.html)) and try again. For more information, see [enterprise SSDs](https://help.aliyun.com/document_detail/122389.html).
       * - For precautions on changing the category of a disk, see [Change the category of a disk](~~161980#section_s4a_to0_1jx~~).
       * - For the upgrade or downgrade support of different disk categories, see [Disk categories that support upgrade or downgrade](~~161980#eb8bb54032nho~~).
       * <props="china">* Disks with the multi-attach attribute enabled do not support specification changes.
       * After the specifications of a disk are changed, the billing changes as follows:
       * - Pay-as-you-go disks: Billed based on the new disk category.
       * - Subscription disks: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old specifications and the remaining days (from 00:00 the next day to the end of the validity period).
       * For more information about disk billing, see [Block storage billing](https://help.aliyun.com/document_detail/179022.html).
       *
       * @param request ModifyDiskSpecRequest
       * @return ModifyDiskSpecResponse
       */
      Models::ModifyDiskSpecResponse modifyDiskSpec(const Models::ModifyDiskSpecRequest &request);

      /**
       * @deprecated OpenAPI ModifyEipAddressAttribute is deprecated, please use Vpc::2016-04-28::ModifyEipAddressAttribute instead.
       *
       * @summary Modifies the attributes of an elastic IP address (EIP).
       *
       * @param request ModifyEipAddressAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyEipAddressAttributeResponse
       */
      Models::ModifyEipAddressAttributeResponse modifyEipAddressAttributeWithOptions(const Models::ModifyEipAddressAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ModifyEipAddressAttribute is deprecated, please use Vpc::2016-04-28::ModifyEipAddressAttribute instead.
       *
       * @summary Modifies the attributes of an elastic IP address (EIP).
       *
       * @param request ModifyEipAddressAttributeRequest
       * @return ModifyEipAddressAttributeResponse
       */
      Models::ModifyEipAddressAttributeResponse modifyEipAddressAttribute(const Models::ModifyEipAddressAttributeRequest &request);

      /**
       * @summary Modifies some information about an elasticity assurance, including its name, description, and capacity (only capacity reduction is supported).
       *
       * @param request ModifyElasticityAssuranceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyElasticityAssuranceResponse
       */
      Models::ModifyElasticityAssuranceResponse modifyElasticityAssuranceWithOptions(const Models::ModifyElasticityAssuranceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies some information about an elasticity assurance, including its name, description, and capacity (only capacity reduction is supported).
       *
       * @param request ModifyElasticityAssuranceRequest
       * @return ModifyElasticityAssuranceResponse
       */
      Models::ModifyElasticityAssuranceResponse modifyElasticityAssurance(const Models::ModifyElasticityAssuranceRequest &request);

      /**
       * @summary Modifies the auto-renewal attributes of one or more elasticity assurances.
       *
       * @param request ModifyElasticityAssuranceAutoRenewAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyElasticityAssuranceAutoRenewAttributeResponse
       */
      Models::ModifyElasticityAssuranceAutoRenewAttributeResponse modifyElasticityAssuranceAutoRenewAttributeWithOptions(const Models::ModifyElasticityAssuranceAutoRenewAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the auto-renewal attributes of one or more elasticity assurances.
       *
       * @param request ModifyElasticityAssuranceAutoRenewAttributeRequest
       * @return ModifyElasticityAssuranceAutoRenewAttributeResponse
       */
      Models::ModifyElasticityAssuranceAutoRenewAttributeResponse modifyElasticityAssuranceAutoRenewAttribute(const Models::ModifyElasticityAssuranceAutoRenewAttributeRequest &request);

      /**
       * @deprecated OpenAPI ModifyForwardEntry is deprecated, please use Vpc::2016-04-28::ModifyForwardEntry instead.
       *
       * @summary ModifyForwardEntry
       *
       * @param request ModifyForwardEntryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyForwardEntryResponse
       */
      Models::ModifyForwardEntryResponse modifyForwardEntryWithOptions(const Models::ModifyForwardEntryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ModifyForwardEntry is deprecated, please use Vpc::2016-04-28::ModifyForwardEntry instead.
       *
       * @summary ModifyForwardEntry
       *
       * @param request ModifyForwardEntryRequest
       * @return ModifyForwardEntryResponse
       */
      Models::ModifyForwardEntryResponse modifyForwardEntry(const Models::ModifyForwardEntryRequest &request);

      /**
       * @deprecated OpenAPI ModifyHaVipAttribute is deprecated, please use Vpc::2016-04-28::ModifyHaVipAttribute instead.
       *
       * @summary ModifyHaVipAttribute
       *
       * @param request ModifyHaVipAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyHaVipAttributeResponse
       */
      Models::ModifyHaVipAttributeResponse modifyHaVipAttributeWithOptions(const Models::ModifyHaVipAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ModifyHaVipAttribute is deprecated, please use Vpc::2016-04-28::ModifyHaVipAttribute instead.
       *
       * @summary ModifyHaVipAttribute
       *
       * @param request ModifyHaVipAttributeRequest
       * @return ModifyHaVipAttributeResponse
       */
      Models::ModifyHaVipAttributeResponse modifyHaVipAttribute(const Models::ModifyHaVipAttributeRequest &request);

      /**
       * @summary Modifies the description of an HPC cluster.
       *
       * @param request ModifyHpcClusterAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyHpcClusterAttributeResponse
       */
      Models::ModifyHpcClusterAttributeResponse modifyHpcClusterAttributeWithOptions(const Models::ModifyHpcClusterAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the description of an HPC cluster.
       *
       * @param request ModifyHpcClusterAttributeRequest
       * @return ModifyHpcClusterAttributeResponse
       */
      Models::ModifyHpcClusterAttributeResponse modifyHpcClusterAttribute(const Models::ModifyHpcClusterAttributeRequest &request);

      /**
       * @summary Modifies the attributes of a custom image, such as the image family, name, boot mode, status, and NVMe support.
       *
       * @param request ModifyImageAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyImageAttributeResponse
       */
      Models::ModifyImageAttributeResponse modifyImageAttributeWithOptions(const Models::ModifyImageAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the attributes of a custom image, such as the image family, name, boot mode, status, and NVMe support.
       *
       * @param request ModifyImageAttributeRequest
       * @return ModifyImageAttributeResponse
       */
      Models::ModifyImageAttributeResponse modifyImageAttribute(const Models::ModifyImageAttributeRequest &request);

      /**
       * @deprecated OpenAPI ModifyImageShareGroupPermission is deprecated, please use Ecs::2014-05-26::ModifyImageSharePermission instead.
       *
       * @summary Modifies the permissions of an image sharing group.
       *
       * @param request ModifyImageShareGroupPermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyImageShareGroupPermissionResponse
       */
      Models::ModifyImageShareGroupPermissionResponse modifyImageShareGroupPermissionWithOptions(const Models::ModifyImageShareGroupPermissionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ModifyImageShareGroupPermission is deprecated, please use Ecs::2014-05-26::ModifyImageSharePermission instead.
       *
       * @summary Modifies the permissions of an image sharing group.
       *
       * @param request ModifyImageShareGroupPermissionRequest
       * @return ModifyImageShareGroupPermissionResponse
       */
      Models::ModifyImageShareGroupPermissionResponse modifyImageShareGroupPermission(const Models::ModifyImageShareGroupPermissionRequest &request);

      /**
       * @summary Manages image sharing permissions. You can share your custom images with other Alibaba Cloud accounts or publish them as community images for public use.
       *
       * @description Before you call this operation, carefully read [Share custom images](https://help.aliyun.com/document_detail/25463.html).
       * When you call this operation, take note of the following sharing rules:
       * - **Sharing limits**: You can only share custom images created within your account. Each image can be shared with up to 50 Alibaba Cloud accounts, and up to 10 Alibaba Cloud accounts at a time.
       * - **Instance impact**: After you create an ECS instance ([RunInstances](https://help.aliyun.com/document_detail/63440.html)) by using a shared image, if the owner of the custom image removes the image sharing relationship or deletes the custom image ([DeleteImage](https://help.aliyun.com/document_detail/25537.html)), you cannot perform the initialization of the system disk ([ReInitDisk](https://help.aliyun.com/document_detail/25519.html)) of the instance.
       * >Notice: Changes to the Elastic Compute Service encrypted image sharing rules: Only images encrypted by using a customer master key (CMK) can be shared. Images encrypted by using a service key are no longer supported for sharing and will result in an error. If you have images encrypted by using a service key and plan to share them, copy the image (CopyImage) to change the image key to a CMK.
       * When you publish or unpublish a community image, take note of the following items:
       * - **Responsibilities and agreements**: The owner of a community image is responsible for its quality and iterative updates. Alibaba Cloud only provides platform support. Before publishing, make sure that you have read and signed the community image agreement. Otherwise, you are not allowed to publish the image. For more information, see [Publish a community image](https://help.aliyun.com/document_detail/208370.html).
       * - **Encryption limits**: Encrypted images cannot be published as community images.
       * - **Public availability**: Community images are fully public. All Alibaba Cloud accounts can use them in the region where the images reside.
       * - **Feature limits**: Community images cannot be shared, exported, or copied.
       * - **Impact of unpublishing**: After a community image is unpublished, it is no longer public to other Alibaba Cloud accounts, but existing sharing relationships are retained.
       *
       * @param request ModifyImageSharePermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyImageSharePermissionResponse
       */
      Models::ModifyImageSharePermissionResponse modifyImageSharePermissionWithOptions(const Models::ModifyImageSharePermissionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Manages image sharing permissions. You can share your custom images with other Alibaba Cloud accounts or publish them as community images for public use.
       *
       * @description Before you call this operation, carefully read [Share custom images](https://help.aliyun.com/document_detail/25463.html).
       * When you call this operation, take note of the following sharing rules:
       * - **Sharing limits**: You can only share custom images created within your account. Each image can be shared with up to 50 Alibaba Cloud accounts, and up to 10 Alibaba Cloud accounts at a time.
       * - **Instance impact**: After you create an ECS instance ([RunInstances](https://help.aliyun.com/document_detail/63440.html)) by using a shared image, if the owner of the custom image removes the image sharing relationship or deletes the custom image ([DeleteImage](https://help.aliyun.com/document_detail/25537.html)), you cannot perform the initialization of the system disk ([ReInitDisk](https://help.aliyun.com/document_detail/25519.html)) of the instance.
       * >Notice: Changes to the Elastic Compute Service encrypted image sharing rules: Only images encrypted by using a customer master key (CMK) can be shared. Images encrypted by using a service key are no longer supported for sharing and will result in an error. If you have images encrypted by using a service key and plan to share them, copy the image (CopyImage) to change the image key to a CMK.
       * When you publish or unpublish a community image, take note of the following items:
       * - **Responsibilities and agreements**: The owner of a community image is responsible for its quality and iterative updates. Alibaba Cloud only provides platform support. Before publishing, make sure that you have read and signed the community image agreement. Otherwise, you are not allowed to publish the image. For more information, see [Publish a community image](https://help.aliyun.com/document_detail/208370.html).
       * - **Encryption limits**: Encrypted images cannot be published as community images.
       * - **Public availability**: Community images are fully public. All Alibaba Cloud accounts can use them in the region where the images reside.
       * - **Feature limits**: Community images cannot be shared, exported, or copied.
       * - **Impact of unpublishing**: After a community image is unpublished, it is no longer public to other Alibaba Cloud accounts, but existing sharing relationships are retained.
       *
       * @param request ModifyImageSharePermissionRequest
       * @return ModifyImageSharePermissionResponse
       */
      Models::ModifyImageSharePermissionResponse modifyImageSharePermission(const Models::ModifyImageSharePermissionRequest &request);

      /**
       * @summary Modifies the private pool matching mode of an instance.
       *
       * @description A private pool is generated after an elasticity assurance or capacity reservation is created. The private pool is associated with instance information that matches the private pool. When you create an instance, you can specify whether to use a private pool to launch the instance. The instance is then matched with an elasticity assurance or capacity reservation.
       * - After you call this operation to modify the private pool attributes of an instance, you do not need to restart the instance.
       * - When you call the following operations, the system re-matches the private pool of the instance. If the instance has already been matched with a specified private pool, the call may fail because the private pool capacity is exhausted or the private pool has expired. If the call fails, call the ModifyInstanceAttachmentAttributes operation to change the private pool matching mode to `Open`.
       *     - [StartInstance - Restart an instance that has the economical mode enabled.](https://help.aliyun.com/document_detail/2679679.html)
       *     - [ReActivateInstances - Restart an expired or overdue instance.](https://help.aliyun.com/document_detail/2679707.html)
       *     - [ModifyInstanceChargeType - Change the billing method of an instance.](https://help.aliyun.com/document_detail/2679704.html)
       *     - [ModifyPrepayInstanceSpec - Upgrade or downgrade the instance type of an instance.](https://help.aliyun.com/document_detail/2679706.html)
       *     - [ReplaceSystemDisk - Replace the operating system.](https://help.aliyun.com/document_detail/2679771.html)
       *
       * @param request ModifyInstanceAttachmentAttributesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceAttachmentAttributesResponse
       */
      Models::ModifyInstanceAttachmentAttributesResponse modifyInstanceAttachmentAttributesWithOptions(const Models::ModifyInstanceAttachmentAttributesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the private pool matching mode of an instance.
       *
       * @description A private pool is generated after an elasticity assurance or capacity reservation is created. The private pool is associated with instance information that matches the private pool. When you create an instance, you can specify whether to use a private pool to launch the instance. The instance is then matched with an elasticity assurance or capacity reservation.
       * - After you call this operation to modify the private pool attributes of an instance, you do not need to restart the instance.
       * - When you call the following operations, the system re-matches the private pool of the instance. If the instance has already been matched with a specified private pool, the call may fail because the private pool capacity is exhausted or the private pool has expired. If the call fails, call the ModifyInstanceAttachmentAttributes operation to change the private pool matching mode to `Open`.
       *     - [StartInstance - Restart an instance that has the economical mode enabled.](https://help.aliyun.com/document_detail/2679679.html)
       *     - [ReActivateInstances - Restart an expired or overdue instance.](https://help.aliyun.com/document_detail/2679707.html)
       *     - [ModifyInstanceChargeType - Change the billing method of an instance.](https://help.aliyun.com/document_detail/2679704.html)
       *     - [ModifyPrepayInstanceSpec - Upgrade or downgrade the instance type of an instance.](https://help.aliyun.com/document_detail/2679706.html)
       *     - [ReplaceSystemDisk - Replace the operating system.](https://help.aliyun.com/document_detail/2679771.html)
       *
       * @param request ModifyInstanceAttachmentAttributesRequest
       * @return ModifyInstanceAttachmentAttributesResponse
       */
      Models::ModifyInstanceAttachmentAttributesResponse modifyInstanceAttachmentAttributes(const Models::ModifyInstanceAttachmentAttributesRequest &request);

      /**
       * @summary Modifies the attributes of an ECS instance, including the password, instance name, hostname, security groups, MTU, and user data.
       *
       * @description This operation is not supported for instances that are locked for security reasons. For more information, see [Impact of resource security locks on API operations](https://help.aliyun.com/document_detail/25695.html).
       *
       * @param request ModifyInstanceAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceAttributeResponse
       */
      Models::ModifyInstanceAttributeResponse modifyInstanceAttributeWithOptions(const Models::ModifyInstanceAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the attributes of an ECS instance, including the password, instance name, hostname, security groups, MTU, and user data.
       *
       * @description This operation is not supported for instances that are locked for security reasons. For more information, see [Impact of resource security locks on API operations](https://help.aliyun.com/document_detail/25695.html).
       *
       * @param request ModifyInstanceAttributeRequest
       * @return ModifyInstanceAttributeResponse
       */
      Models::ModifyInstanceAttributeResponse modifyInstanceAttribute(const Models::ModifyInstanceAttributeRequest &request);

      /**
       * @summary Modifies the automatic release time of a specified pay-as-you-go or spot instance. You can also use this operation to cancel the automatic release feature.
       *
       * @param request ModifyInstanceAutoReleaseTimeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceAutoReleaseTimeResponse
       */
      Models::ModifyInstanceAutoReleaseTimeResponse modifyInstanceAutoReleaseTimeWithOptions(const Models::ModifyInstanceAutoReleaseTimeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the automatic release time of a specified pay-as-you-go or spot instance. You can also use this operation to cancel the automatic release feature.
       *
       * @param request ModifyInstanceAutoReleaseTimeRequest
       * @return ModifyInstanceAutoReleaseTimeResponse
       */
      Models::ModifyInstanceAutoReleaseTimeResponse modifyInstanceAutoReleaseTime(const Models::ModifyInstanceAutoReleaseTimeRequest &request);

      /**
       * @summary Modifies the auto-renewal attributes of one or more subscription instances to help reduce the maintenance costs of expiring resources.
       *
       * @description **Before you invoke this operation, make sure that you fully understand the billing methods and <props="china">[pricing](https://www.aliyun.com/price/product#/ecs/detail)<props="intl">[pricing](https://www.alibabacloud.com/product/ecs#pricing) of Elastic Compute Service (ECS).**
       * - Make sure that your account balance or credit limit is sufficient.
       * - Only subscription instances are supported. Invoking this operation for pay-as-you-go instances returns an error.
       * - Auto-renewal deduction occurs on the ninth day before the instance expires. Deduction starts to execute at 08:00:00 (UTC+8).
       * - If the auto-renewal deduction failed on the previous day, the system retries the deduction at the scheduled time on the next day until the deduction succeeds or the instance is locked after 9 days.
       * <props="china">
       * - If the purchase duration of a new instance is one week, the auto-renewal deduction is performed on the first day after the instance is created.
       *
       * @param request ModifyInstanceAutoRenewAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceAutoRenewAttributeResponse
       */
      Models::ModifyInstanceAutoRenewAttributeResponse modifyInstanceAutoRenewAttributeWithOptions(const Models::ModifyInstanceAutoRenewAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the auto-renewal attributes of one or more subscription instances to help reduce the maintenance costs of expiring resources.
       *
       * @description **Before you invoke this operation, make sure that you fully understand the billing methods and <props="china">[pricing](https://www.aliyun.com/price/product#/ecs/detail)<props="intl">[pricing](https://www.alibabacloud.com/product/ecs#pricing) of Elastic Compute Service (ECS).**
       * - Make sure that your account balance or credit limit is sufficient.
       * - Only subscription instances are supported. Invoking this operation for pay-as-you-go instances returns an error.
       * - Auto-renewal deduction occurs on the ninth day before the instance expires. Deduction starts to execute at 08:00:00 (UTC+8).
       * - If the auto-renewal deduction failed on the previous day, the system retries the deduction at the scheduled time on the next day until the deduction succeeds or the instance is locked after 9 days.
       * <props="china">
       * - If the purchase duration of a new instance is one week, the auto-renewal deduction is performed on the first day after the instance is created.
       *
       * @param request ModifyInstanceAutoRenewAttributeRequest
       * @return ModifyInstanceAutoRenewAttributeResponse
       */
      Models::ModifyInstanceAutoRenewAttributeResponse modifyInstanceAutoRenewAttribute(const Models::ModifyInstanceAutoRenewAttributeRequest &request);

      /**
       * @summary Modifies the billing methods of one or more ECS instances and supports batch modification.
       *
       * @description ### Before you begin
       * - Make sure that you fully understand the billing methods of Elastic Compute Service (ECS), such as [subscription](https://help.aliyun.com/document_detail/56220.html) and [pay-as-you-go](https://help.aliyun.com/document_detail/40653.html), and the <props="china">[pricing](https://www.aliyun.com/price/product#/ecs/detail)<props="intl">[pricing](https://www.alibabacloud.com/product/ecs#pricing) before you call this operation.
       * - Make sure that the target instances are in the **Running** (`Running`) or **Stopped** (`Stopped`) state, and your account has no overdue payments.
       * - After you change the billing methods, automatic deduction is enabled by default. Make sure that your account balance is sufficient. Otherwise, an abnormal order is generated and can only be canceled. If your account balance is insufficient, set the `AutoPay` parameter to `false`. In this case, an unpaid order is generated, and you can log on to the [ECS console](https://ecs.console.aliyun.com/) to complete the payment.
       * ### Precautions
       * - **Switch the billing method from subscription to pay-as-you-go**:
       * <props="china">
       *     - When you switch the billing method of an instance from subscription to pay-as-you-go, the new billing method applies to the entire lifecycle of the instance. You will receive a refund for the price difference between the original and new billing methods. The refund is returned to your original payment channel. Vouchers that have been used are not refunded.
       * <props="intl">
       *     - When you switch the billing method of an instance from subscription to pay-as-you-go, the new billing method applies to the entire lifecycle of the instance. You will receive a refund for the price difference between the original and new billing methods. The refund is returned to your original payment channel. Vouchers that have been used are not refunded.
       *     - **Refund rules**: The refund quota that you can freely use within a month is limited and does not accumulate. After the refund quota is exhausted, you must wait until the next month to switch the billing method. The refund quota consumed by a single billing method switch is calculated by using the following formula: **Number of vCPUs × (Refund days × 24 ± Floating hours)**. For more information, see [Switch the billing method from subscription to pay-as-you-go](https://help.aliyun.com/document_detail/85517.html).
       * - **Switch the billing method from pay-as-you-go to subscription**:
       *     - You can switch the billing method of all pay-as-you-go data disks attached to the instance to subscription at the same time.
       *     - If a release time is configured for a pay-as-you-go instance, you cannot call this operation. For more information, see [Switch the billing method from subscription to pay-as-you-go](https://help.aliyun.com/document_detail/49884.html).
       *     - If the instance is in economical mode, you must start the instance first.
       *
       * @param request ModifyInstanceChargeTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceChargeTypeResponse
       */
      Models::ModifyInstanceChargeTypeResponse modifyInstanceChargeTypeWithOptions(const Models::ModifyInstanceChargeTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the billing methods of one or more ECS instances and supports batch modification.
       *
       * @description ### Before you begin
       * - Make sure that you fully understand the billing methods of Elastic Compute Service (ECS), such as [subscription](https://help.aliyun.com/document_detail/56220.html) and [pay-as-you-go](https://help.aliyun.com/document_detail/40653.html), and the <props="china">[pricing](https://www.aliyun.com/price/product#/ecs/detail)<props="intl">[pricing](https://www.alibabacloud.com/product/ecs#pricing) before you call this operation.
       * - Make sure that the target instances are in the **Running** (`Running`) or **Stopped** (`Stopped`) state, and your account has no overdue payments.
       * - After you change the billing methods, automatic deduction is enabled by default. Make sure that your account balance is sufficient. Otherwise, an abnormal order is generated and can only be canceled. If your account balance is insufficient, set the `AutoPay` parameter to `false`. In this case, an unpaid order is generated, and you can log on to the [ECS console](https://ecs.console.aliyun.com/) to complete the payment.
       * ### Precautions
       * - **Switch the billing method from subscription to pay-as-you-go**:
       * <props="china">
       *     - When you switch the billing method of an instance from subscription to pay-as-you-go, the new billing method applies to the entire lifecycle of the instance. You will receive a refund for the price difference between the original and new billing methods. The refund is returned to your original payment channel. Vouchers that have been used are not refunded.
       * <props="intl">
       *     - When you switch the billing method of an instance from subscription to pay-as-you-go, the new billing method applies to the entire lifecycle of the instance. You will receive a refund for the price difference between the original and new billing methods. The refund is returned to your original payment channel. Vouchers that have been used are not refunded.
       *     - **Refund rules**: The refund quota that you can freely use within a month is limited and does not accumulate. After the refund quota is exhausted, you must wait until the next month to switch the billing method. The refund quota consumed by a single billing method switch is calculated by using the following formula: **Number of vCPUs × (Refund days × 24 ± Floating hours)**. For more information, see [Switch the billing method from subscription to pay-as-you-go](https://help.aliyun.com/document_detail/85517.html).
       * - **Switch the billing method from pay-as-you-go to subscription**:
       *     - You can switch the billing method of all pay-as-you-go data disks attached to the instance to subscription at the same time.
       *     - If a release time is configured for a pay-as-you-go instance, you cannot call this operation. For more information, see [Switch the billing method from subscription to pay-as-you-go](https://help.aliyun.com/document_detail/49884.html).
       *     - If the instance is in economical mode, you must start the instance first.
       *
       * @param request ModifyInstanceChargeTypeRequest
       * @return ModifyInstanceChargeTypeResponse
       */
      Models::ModifyInstanceChargeTypeResponse modifyInstanceChargeType(const Models::ModifyInstanceChargeTypeRequest &request);

      /**
       * @summary Modifies the clock options of an instance as needed.
       *
       * @description When you call this operation, take note of the following items:
       * - This operation is asynchronous. After the call, an asynchronous task ID is returned. You can query the asynchronous task result to check whether the task is completed.
       * - To modify PtpStatus, the instance type must support this parameter. For information about supported instance types, call the [DescribeInstanceTypes](https://help.aliyun.com/document_detail/25620.html) operation to query the instance type list.
       *
       * @param request ModifyInstanceClockOptionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceClockOptionsResponse
       */
      Models::ModifyInstanceClockOptionsResponse modifyInstanceClockOptionsWithOptions(const Models::ModifyInstanceClockOptionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the clock options of an instance as needed.
       *
       * @description When you call this operation, take note of the following items:
       * - This operation is asynchronous. After the call, an asynchronous task ID is returned. You can query the asynchronous task result to check whether the task is completed.
       * - To modify PtpStatus, the instance type must support this parameter. For information about supported instance types, call the [DescribeInstanceTypes](https://help.aliyun.com/document_detail/25620.html) operation to query the instance type list.
       *
       * @param request ModifyInstanceClockOptionsRequest
       * @return ModifyInstanceClockOptionsResponse
       */
      Models::ModifyInstanceClockOptionsResponse modifyInstanceClockOptions(const Models::ModifyInstanceClockOptionsRequest &request);

      /**
       * @summary Modifies the deployment set of an ECS instance or migrates an ECS instance to a dedicated host. Supports changing the instance type during the migration.
       *
       * @description When you migrate an ECS instance to a dedicated host or change the ECS instance type during the migration, the following conditions must be met:
       * - The ECS instance must be in the **Stopped** state. The instance automatically restarts after the migration.
       * - Only ECS instances in a virtual private cloud (VPC) are supported.
       * - The ECS instance and the dedicated host must belong to the same account, region, and zone.
       * - Pay-as-you-go ECS instances can be migrated to subscription dedicated hosts. Subscription ECS instances can only be migrated between subscription dedicated hosts, and the time when the instance expires cannot be later than the expiration time of the destination dedicated host.
       * - When you migrate an ECS instance from a shared host to a dedicated host, the billing method of the instance must be pay-as-you-go. Subscription instances and spot instances are not supported.
       * - You can specify a dedicated host cluster for the deployment of ECS instances.
       *
       * @param request ModifyInstanceDeploymentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceDeploymentResponse
       */
      Models::ModifyInstanceDeploymentResponse modifyInstanceDeploymentWithOptions(const Models::ModifyInstanceDeploymentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the deployment set of an ECS instance or migrates an ECS instance to a dedicated host. Supports changing the instance type during the migration.
       *
       * @description When you migrate an ECS instance to a dedicated host or change the ECS instance type during the migration, the following conditions must be met:
       * - The ECS instance must be in the **Stopped** state. The instance automatically restarts after the migration.
       * - Only ECS instances in a virtual private cloud (VPC) are supported.
       * - The ECS instance and the dedicated host must belong to the same account, region, and zone.
       * - Pay-as-you-go ECS instances can be migrated to subscription dedicated hosts. Subscription ECS instances can only be migrated between subscription dedicated hosts, and the time when the instance expires cannot be later than the expiration time of the destination dedicated host.
       * - When you migrate an ECS instance from a shared host to a dedicated host, the billing method of the instance must be pay-as-you-go. Subscription instances and spot instances are not supported.
       * - You can specify a dedicated host cluster for the deployment of ECS instances.
       *
       * @param request ModifyInstanceDeploymentRequest
       * @return ModifyInstanceDeploymentResponse
       */
      Models::ModifyInstanceDeploymentResponse modifyInstanceDeployment(const Models::ModifyInstanceDeploymentRequest &request);

      /**
       * @summary Modifies the maintenance attributes of an instance.
       *
       * @description Modifies the maintenance policy of an instance. The policy includes the following two maintenance property settings:
       * - Maintenance time window: a specified period during which O&M operations are performed.
       * - Maintenance action: the policy for handling instance downtime.
       *
       * @param request ModifyInstanceMaintenanceAttributesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceMaintenanceAttributesResponse
       */
      Models::ModifyInstanceMaintenanceAttributesResponse modifyInstanceMaintenanceAttributesWithOptions(const Models::ModifyInstanceMaintenanceAttributesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the maintenance attributes of an instance.
       *
       * @description Modifies the maintenance policy of an instance. The policy includes the following two maintenance property settings:
       * - Maintenance time window: a specified period during which O&M operations are performed.
       * - Maintenance action: the policy for handling instance downtime.
       *
       * @param request ModifyInstanceMaintenanceAttributesRequest
       * @return ModifyInstanceMaintenanceAttributesResponse
       */
      Models::ModifyInstanceMaintenanceAttributesResponse modifyInstanceMaintenanceAttributes(const Models::ModifyInstanceMaintenanceAttributesRequest &request);

      /**
       * @summary Modifies the metadata access settings for an instance in a specified region, including whether to enable the metadata access channel and whether to enable the security hardening mode for metadata access.
       *
       * @param request ModifyInstanceMetadataOptionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceMetadataOptionsResponse
       */
      Models::ModifyInstanceMetadataOptionsResponse modifyInstanceMetadataOptionsWithOptions(const Models::ModifyInstanceMetadataOptionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the metadata access settings for an instance in a specified region, including whether to enable the metadata access channel and whether to enable the security hardening mode for metadata access.
       *
       * @param request ModifyInstanceMetadataOptionsRequest
       * @return ModifyInstanceMetadataOptionsResponse
       */
      Models::ModifyInstanceMetadataOptionsResponse modifyInstanceMetadataOptions(const Models::ModifyInstanceMetadataOptionsRequest &request);

      /**
       * @summary Modifies the network options of an instance.
       *
       * @description When you call this operation, take note of the following items:
       * - This operation is asynchronous. After you call this operation, an asynchronous task ID is returned. You can query the asynchronous task result to check whether the task is completed.
       * - Each call to this operation can modify only one attribute. To modify multiple attributes, make multiple calls.
       * - To modify BandwidthWeighting, the instance type must support this parameter. You can call the [DescribeInstanceTypes](https://help.aliyun.com/document_detail/2679699.html) operation to query whether the instance type supports bandwidth weighting and the supported bandwidth weighting values.
       *
       * @param request ModifyInstanceNetworkOptionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceNetworkOptionsResponse
       */
      Models::ModifyInstanceNetworkOptionsResponse modifyInstanceNetworkOptionsWithOptions(const Models::ModifyInstanceNetworkOptionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the network options of an instance.
       *
       * @description When you call this operation, take note of the following items:
       * - This operation is asynchronous. After you call this operation, an asynchronous task ID is returned. You can query the asynchronous task result to check whether the task is completed.
       * - Each call to this operation can modify only one attribute. To modify multiple attributes, make multiple calls.
       * - To modify BandwidthWeighting, the instance type must support this parameter. You can call the [DescribeInstanceTypes](https://help.aliyun.com/document_detail/2679699.html) operation to query whether the instance type supports bandwidth weighting and the supported bandwidth weighting values.
       *
       * @param request ModifyInstanceNetworkOptionsRequest
       * @return ModifyInstanceNetworkOptionsResponse
       */
      Models::ModifyInstanceNetworkOptionsResponse modifyInstanceNetworkOptions(const Models::ModifyInstanceNetworkOptionsRequest &request);

      /**
       * @summary Modifies the bandwidth configuration of an ECS instance, allocates a public IP address, converts the network billing method. Both upgrades and downgrades are supported.
       *
       * @description -  When you modify the bandwidth configuration of a subscription (PrePaid) instance and the outbound public bandwidth (InternetMaxBandwidthOut) is upgraded from 0 Mbit/s to a non-zero value, a public IP address is automatically assigned.
       * -  When you modify the bandwidth configuration of a pay-as-you-go (PostPaid) instance and the outbound public bandwidth (InternetMaxBandwidthOut) is upgraded from 0 Mbit/s to a non-zero value, a public IP address is not automatically assigned. Set the `AllocatePublicIp` parameter to `true` to assign a public IP address.
       * > In a single region, the total peak pay-by-bandwidth public bandwidth for a single Alibaba Cloud account is limited. For more information, see [Public bandwidth limits](~~25412#BandwidthQuota~~).
       *   
       * - Fees:
       *   
       *   - After the bandwidth is upgraded, fees are automatically deducted by default. Make sure that your payment method has a sufficient balance. Otherwise, an abnormal order is generated, and you can only void the order. If your account balance is insufficient, set the AutoPay parameter to false. A normal unpaid order is generated, and you can log on to the ECS console to complete the payment.
       *   - After the bandwidth is downgraded, the price difference is refunded to the original payment method. Used vouchers are not refunded.
       *
       * @param request ModifyInstanceNetworkSpecRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceNetworkSpecResponse
       */
      Models::ModifyInstanceNetworkSpecResponse modifyInstanceNetworkSpecWithOptions(const Models::ModifyInstanceNetworkSpecRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the bandwidth configuration of an ECS instance, allocates a public IP address, converts the network billing method. Both upgrades and downgrades are supported.
       *
       * @description -  When you modify the bandwidth configuration of a subscription (PrePaid) instance and the outbound public bandwidth (InternetMaxBandwidthOut) is upgraded from 0 Mbit/s to a non-zero value, a public IP address is automatically assigned.
       * -  When you modify the bandwidth configuration of a pay-as-you-go (PostPaid) instance and the outbound public bandwidth (InternetMaxBandwidthOut) is upgraded from 0 Mbit/s to a non-zero value, a public IP address is not automatically assigned. Set the `AllocatePublicIp` parameter to `true` to assign a public IP address.
       * > In a single region, the total peak pay-by-bandwidth public bandwidth for a single Alibaba Cloud account is limited. For more information, see [Public bandwidth limits](~~25412#BandwidthQuota~~).
       *   
       * - Fees:
       *   
       *   - After the bandwidth is upgraded, fees are automatically deducted by default. Make sure that your payment method has a sufficient balance. Otherwise, an abnormal order is generated, and you can only void the order. If your account balance is insufficient, set the AutoPay parameter to false. A normal unpaid order is generated, and you can log on to the ECS console to complete the payment.
       *   - After the bandwidth is downgraded, the price difference is refunded to the original payment method. Used vouchers are not refunded.
       *
       * @param request ModifyInstanceNetworkSpecRequest
       * @return ModifyInstanceNetworkSpecResponse
       */
      Models::ModifyInstanceNetworkSpecResponse modifyInstanceNetworkSpec(const Models::ModifyInstanceNetworkSpecRequest &request);

      /**
       * @summary Modifies the secure boot options for an instance.
       *
       * @param request ModifyInstanceSecurityOptionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceSecurityOptionsResponse
       */
      Models::ModifyInstanceSecurityOptionsResponse modifyInstanceSecurityOptionsWithOptions(const Models::ModifyInstanceSecurityOptionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the secure boot options for an instance.
       *
       * @param request ModifyInstanceSecurityOptionsRequest
       * @return ModifyInstanceSecurityOptionsResponse
       */
      Models::ModifyInstanceSecurityOptionsResponse modifyInstanceSecurityOptions(const Models::ModifyInstanceSecurityOptionsRequest &request);

      /**
       * @summary Modifies the instance type or public bandwidth of a pay-as-you-go ECS instance.
       *
       * @description <props="china">
       * **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product#/ecs/detail) of Elastic Compute Service (ECS).**
       * <props="intl">
       * **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/zh/pricing-calculator#/commodity/vm_intl) of ECS.**
       * Before you [change the instance type of a pay-as-you-go instance](https://help.aliyun.com/document_detail/60051.html), you can call the [DescribeResourcesModification](https://help.aliyun.com/document_detail/66187.html) operation to query the instance types to which the current instance can be changed.
       * **Precautions**
       * - Your account must not have overdue payments.
       * - Each time you call this operation, you can modify only one configuration item. Specifically, you can either modify the instance type or adjust the public bandwidth in a single call.
       * - The instance must be in the **Running** (`Running`) or **Stopped** (`Stopped`) state when you adjust the public bandwidth. The modification takes effect immediately.
       * - The instance must be in the **Stopped** (`Stopped`) state when you modify the instance type. The modification takes effect after you [start the instance](https://help.aliyun.com/document_detail/25441.html).
       * > In a single region, the sum of the peak public bandwidth values of all instances that use the pay-by-bandwidth billing method within a single Alibaba Cloud account is limited. For more information, see [Public bandwidth limits](~~25412#BandwidthQuota~~).
       *
       * @param request ModifyInstanceSpecRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceSpecResponse
       */
      Models::ModifyInstanceSpecResponse modifyInstanceSpecWithOptions(const Models::ModifyInstanceSpecRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the instance type or public bandwidth of a pay-as-you-go ECS instance.
       *
       * @description <props="china">
       * **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product#/ecs/detail) of Elastic Compute Service (ECS).**
       * <props="intl">
       * **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/zh/pricing-calculator#/commodity/vm_intl) of ECS.**
       * Before you [change the instance type of a pay-as-you-go instance](https://help.aliyun.com/document_detail/60051.html), you can call the [DescribeResourcesModification](https://help.aliyun.com/document_detail/66187.html) operation to query the instance types to which the current instance can be changed.
       * **Precautions**
       * - Your account must not have overdue payments.
       * - Each time you call this operation, you can modify only one configuration item. Specifically, you can either modify the instance type or adjust the public bandwidth in a single call.
       * - The instance must be in the **Running** (`Running`) or **Stopped** (`Stopped`) state when you adjust the public bandwidth. The modification takes effect immediately.
       * - The instance must be in the **Stopped** (`Stopped`) state when you modify the instance type. The modification takes effect after you [start the instance](https://help.aliyun.com/document_detail/25441.html).
       * > In a single region, the sum of the peak public bandwidth values of all instances that use the pay-by-bandwidth billing method within a single Alibaba Cloud account is limited. For more information, see [Public bandwidth limits](~~25412#BandwidthQuota~~).
       *
       * @param request ModifyInstanceSpecRequest
       * @return ModifyInstanceSpecResponse
       */
      Models::ModifyInstanceSpecResponse modifyInstanceSpec(const Models::ModifyInstanceSpecRequest &request);

      /**
       * @summary Modifies the VNC logon password of an ECS instance.
       *
       * @description - The password must be six characters in length and can contain only uppercase letters, lowercase letters, and digits. All three character types are required.
       * - After you modify the password:
       *     - For I/O optimized instances, the new password takes effect immediately without the need to restart the instance.
       *     - For non-I/O optimized instances, you must [restart the instance](https://help.aliyun.com/document_detail/25440.html) in the console or call [RebootInstance](https://help.aliyun.com/document_detail/25502.html) for the new password to take effect.
       *
       * @param request ModifyInstanceVncPasswdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceVncPasswdResponse
       */
      Models::ModifyInstanceVncPasswdResponse modifyInstanceVncPasswdWithOptions(const Models::ModifyInstanceVncPasswdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the VNC logon password of an ECS instance.
       *
       * @description - The password must be six characters in length and can contain only uppercase letters, lowercase letters, and digits. All three character types are required.
       * - After you modify the password:
       *     - For I/O optimized instances, the new password takes effect immediately without the need to restart the instance.
       *     - For non-I/O optimized instances, you must [restart the instance](https://help.aliyun.com/document_detail/25440.html) in the console or call [RebootInstance](https://help.aliyun.com/document_detail/25502.html) for the new password to take effect.
       *
       * @param request ModifyInstanceVncPasswdRequest
       * @return ModifyInstanceVncPasswdResponse
       */
      Models::ModifyInstanceVncPasswdResponse modifyInstanceVncPasswd(const Models::ModifyInstanceVncPasswdRequest &request);

      /**
       * @summary Modifies the VPC, private IP address, security group, or vSwitch of a VPC-type ECS instance.
       *
       * @description When you call this operation, the ECS instance must be in the **Stopped** (`Stopped`) state.
       * - When you modify the private IP address or vSwitch of an instance, take note of the following items:
       *     - A newly created ECS instance must be restarted before you can call this operation.
       *     - After a successful modification, the ECS instance must be restarted before you can call this operation again.
       * - When you modify the VPC of an instance, take note of the following items:
       *     - **Instance:**
       *         - Instance status: The instance cannot be locked, pending release, expired, being reclaimed due to expiration, or being reclaimed due to overdue payments. For more information, see [Instance lifetime](https://help.aliyun.com/document_detail/25380.html).
       *         - ECS instances associated with Server Load Balancer (SLB) instances are not supported.
       *         - The instance cannot be used in other cloud services. For example, the instance cannot be in migration, cannot be changing its VPC, or cannot have databases deployed on it that are managed by Data Transmission Service (DTS).
       *    
       *     - **Network:**
       *         - Instances configured with the EIP NIC visibility mode or multi-EIP NIC visibility mode are not supported.
       *         - Instances attached to a high-availability virtual IP address (HAVIP) are not supported.
       *         - Instances whose vSwitch is associated with a custom route table are not supported.
       *         - Instances with Global Accelerator (GA) enabled are not supported.
       *         - Instances attached to a secondary Elastic Network Interface (ENI) are not supported.
       *         - Instances assigned IPv6 addresses are not supported.
       *         - Instances whose primary ENI has multiple IP addresses are not supported.
       *         - The specified vSwitch must belong to the destination VPC.
       *         - The zone of the vSwitch must remain the same before and after the modification.
       *         - If you specify a private IP address for the primary ENI, the IP address must fall within the CIDR block of the vSwitch and be available. If you do not specify an IP address, one is randomly allocated, provided that the destination vSwitch has a sufficient number of available IP addresses.
       *         - If you use a VPC shared by another account, you must ensure that the destination security group is created by your account in the shared VPC, rather than by the account that owns the VPC.
       *
       * @param request ModifyInstanceVpcAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceVpcAttributeResponse
       */
      Models::ModifyInstanceVpcAttributeResponse modifyInstanceVpcAttributeWithOptions(const Models::ModifyInstanceVpcAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the VPC, private IP address, security group, or vSwitch of a VPC-type ECS instance.
       *
       * @description When you call this operation, the ECS instance must be in the **Stopped** (`Stopped`) state.
       * - When you modify the private IP address or vSwitch of an instance, take note of the following items:
       *     - A newly created ECS instance must be restarted before you can call this operation.
       *     - After a successful modification, the ECS instance must be restarted before you can call this operation again.
       * - When you modify the VPC of an instance, take note of the following items:
       *     - **Instance:**
       *         - Instance status: The instance cannot be locked, pending release, expired, being reclaimed due to expiration, or being reclaimed due to overdue payments. For more information, see [Instance lifetime](https://help.aliyun.com/document_detail/25380.html).
       *         - ECS instances associated with Server Load Balancer (SLB) instances are not supported.
       *         - The instance cannot be used in other cloud services. For example, the instance cannot be in migration, cannot be changing its VPC, or cannot have databases deployed on it that are managed by Data Transmission Service (DTS).
       *    
       *     - **Network:**
       *         - Instances configured with the EIP NIC visibility mode or multi-EIP NIC visibility mode are not supported.
       *         - Instances attached to a high-availability virtual IP address (HAVIP) are not supported.
       *         - Instances whose vSwitch is associated with a custom route table are not supported.
       *         - Instances with Global Accelerator (GA) enabled are not supported.
       *         - Instances attached to a secondary Elastic Network Interface (ENI) are not supported.
       *         - Instances assigned IPv6 addresses are not supported.
       *         - Instances whose primary ENI has multiple IP addresses are not supported.
       *         - The specified vSwitch must belong to the destination VPC.
       *         - The zone of the vSwitch must remain the same before and after the modification.
       *         - If you specify a private IP address for the primary ENI, the IP address must fall within the CIDR block of the vSwitch and be available. If you do not specify an IP address, one is randomly allocated, provided that the destination vSwitch has a sufficient number of available IP addresses.
       *         - If you use a VPC shared by another account, you must ensure that the destination security group is created by your account in the shared VPC, rather than by the account that owns the VPC.
       *
       * @param request ModifyInstanceVpcAttributeRequest
       * @return ModifyInstanceVpcAttributeResponse
       */
      Models::ModifyInstanceVpcAttributeResponse modifyInstanceVpcAttribute(const Models::ModifyInstanceVpcAttributeRequest &request);

      /**
       * @summary Modifies the execution information of a Cloud Assistant scheduled task, including the command content, scheduled execution mode, and the ECS instances or managed instances added to the task.
       *
       * @description - You can modify tasks with the following execution modes (refer to the `RepeatMode` value returned by [DescribeInvocations](https://help.aliyun.com/document_detail/2679916.html)):
       *     - Period: Periodic execution.
       *     - NextRebootOnly: The command is automatically executed the next time the instance starts.
       *     - EveryReboot: The command is automatically executed every time the instance starts.
       * - You can modify tasks with the following statuses (refer to the `InvocationStatus` value returned by [DescribeInvocations](https://help.aliyun.com/document_detail/2679916.html)):
       *     - Pending: The system is verifying or sending the command. If the command execution status on at least one instance is Pending, the overall execution status is Pending.
       *     - Running: The command is running on the instance. If the command execution status on at least one instance is Running, the overall execution status is Running.
       *     - Scheduled: The scheduled command has been sent and is waiting to be run. If the command execution status on at least one instance is Scheduled, the overall execution status is Scheduled.
       *     - Stopping: The task is being stopped. If the command execution status on at least one instance is Stopping, the overall execution status is Stopping.
       * - Before you modify the execution information of a scheduled task (including the command content, custom parameters, and execution frequency), the Cloud Assistant Agent version on the executed ECS instances or managed instances must be later than the following versions:
       *     - Linux: 2.2.3.541
       *     - Windows: 2.1.3.541
       *     - If the call result returns the `InvalidOperation.CloudAssistantVersionUnsupported` error code, update the Cloud Assistant Agent to the latest version.
       * - When you execute a Cloud Assistant public command, you cannot modify the command content specified by `CommandContent`.
       * - If you modify the command content specified by `CommandContent` and call [InvokeCommand](https://help.aliyun.com/document_detail/64841.html) or [RunCommand](https://help.aliyun.com/document_detail/141751.html) with `KeepCommand` set to `true` to create a task, a new command is created and retained, which consumes the Cloud Assistant command quota. In a region, you can retain a maximum of 500 to 50,000 Cloud Assistant commands. You can also apply for a quota increase. For more information about how to view and increase quotas, see [Quota management](https://help.aliyun.com/document_detail/184116.html).
       *
       * @param tmpReq ModifyInvocationAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInvocationAttributeResponse
       */
      Models::ModifyInvocationAttributeResponse modifyInvocationAttributeWithOptions(const Models::ModifyInvocationAttributeRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the execution information of a Cloud Assistant scheduled task, including the command content, scheduled execution mode, and the ECS instances or managed instances added to the task.
       *
       * @description - You can modify tasks with the following execution modes (refer to the `RepeatMode` value returned by [DescribeInvocations](https://help.aliyun.com/document_detail/2679916.html)):
       *     - Period: Periodic execution.
       *     - NextRebootOnly: The command is automatically executed the next time the instance starts.
       *     - EveryReboot: The command is automatically executed every time the instance starts.
       * - You can modify tasks with the following statuses (refer to the `InvocationStatus` value returned by [DescribeInvocations](https://help.aliyun.com/document_detail/2679916.html)):
       *     - Pending: The system is verifying or sending the command. If the command execution status on at least one instance is Pending, the overall execution status is Pending.
       *     - Running: The command is running on the instance. If the command execution status on at least one instance is Running, the overall execution status is Running.
       *     - Scheduled: The scheduled command has been sent and is waiting to be run. If the command execution status on at least one instance is Scheduled, the overall execution status is Scheduled.
       *     - Stopping: The task is being stopped. If the command execution status on at least one instance is Stopping, the overall execution status is Stopping.
       * - Before you modify the execution information of a scheduled task (including the command content, custom parameters, and execution frequency), the Cloud Assistant Agent version on the executed ECS instances or managed instances must be later than the following versions:
       *     - Linux: 2.2.3.541
       *     - Windows: 2.1.3.541
       *     - If the call result returns the `InvalidOperation.CloudAssistantVersionUnsupported` error code, update the Cloud Assistant Agent to the latest version.
       * - When you execute a Cloud Assistant public command, you cannot modify the command content specified by `CommandContent`.
       * - If you modify the command content specified by `CommandContent` and call [InvokeCommand](https://help.aliyun.com/document_detail/64841.html) or [RunCommand](https://help.aliyun.com/document_detail/141751.html) with `KeepCommand` set to `true` to create a task, a new command is created and retained, which consumes the Cloud Assistant command quota. In a region, you can retain a maximum of 500 to 50,000 Cloud Assistant commands. You can also apply for a quota increase. For more information about how to view and increase quotas, see [Quota management](https://help.aliyun.com/document_detail/184116.html).
       *
       * @param request ModifyInvocationAttributeRequest
       * @return ModifyInvocationAttributeResponse
       */
      Models::ModifyInvocationAttributeResponse modifyInvocationAttribute(const Models::ModifyInvocationAttributeRequest &request);

      /**
       * @summary Calls the ModifyLaunchTemplateDefaultVersion operation to switch the default version of a launch template by specifying the DefaultVersionNumber parameter. If you do not specify a template version number when you create an instance by calling the RunInstances operation, the default version is used.
       *
       * @param request ModifyLaunchTemplateDefaultVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyLaunchTemplateDefaultVersionResponse
       */
      Models::ModifyLaunchTemplateDefaultVersionResponse modifyLaunchTemplateDefaultVersionWithOptions(const Models::ModifyLaunchTemplateDefaultVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Calls the ModifyLaunchTemplateDefaultVersion operation to switch the default version of a launch template by specifying the DefaultVersionNumber parameter. If you do not specify a template version number when you create an instance by calling the RunInstances operation, the default version is used.
       *
       * @param request ModifyLaunchTemplateDefaultVersionRequest
       * @return ModifyLaunchTemplateDefaultVersionResponse
       */
      Models::ModifyLaunchTemplateDefaultVersionResponse modifyLaunchTemplateDefaultVersion(const Models::ModifyLaunchTemplateDefaultVersionRequest &request);

      /**
       * @summary Modifies the information of a managed instance.
       *
       * @description ## Operation description
       * Currently, the ModifyManagedInstance operation only supports modifying the name of a managed instance.
       *
       * @param request ModifyManagedInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyManagedInstanceResponse
       */
      Models::ModifyManagedInstanceResponse modifyManagedInstanceWithOptions(const Models::ModifyManagedInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the information of a managed instance.
       *
       * @description ## Operation description
       * Currently, the ModifyManagedInstance operation only supports modifying the name of a managed instance.
       *
       * @param request ModifyManagedInstanceRequest
       * @return ModifyManagedInstanceResponse
       */
      Models::ModifyManagedInstanceResponse modifyManagedInstance(const Models::ModifyManagedInstanceRequest &request);

      /**
       * @summary Modifies the attributes of an Elastic Network Interface (ENI), such as the number of queues, associated security groups, queue depth, traffic mode, and whether to retain the ENI when the instance is released.
       *
       * @param request ModifyNetworkInterfaceAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyNetworkInterfaceAttributeResponse
       */
      Models::ModifyNetworkInterfaceAttributeResponse modifyNetworkInterfaceAttributeWithOptions(const Models::ModifyNetworkInterfaceAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the attributes of an Elastic Network Interface (ENI), such as the number of queues, associated security groups, queue depth, traffic mode, and whether to retain the ENI when the instance is released.
       *
       * @param request ModifyNetworkInterfaceAttributeRequest
       * @return ModifyNetworkInterfaceAttributeResponse
       */
      Models::ModifyNetworkInterfaceAttributeResponse modifyNetworkInterfaceAttribute(const Models::ModifyNetworkInterfaceAttributeRequest &request);

      /**
       * @deprecated OpenAPI ModifyPhysicalConnectionAttribute is deprecated, please use Vpc::2016-04-28::ModifyPhysicalConnectionAttribute instead.
       *
       * @summary ModifyPhysicalConnectionAttribute
       *
       * @param request ModifyPhysicalConnectionAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPhysicalConnectionAttributeResponse
       */
      Models::ModifyPhysicalConnectionAttributeResponse modifyPhysicalConnectionAttributeWithOptions(const Models::ModifyPhysicalConnectionAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ModifyPhysicalConnectionAttribute is deprecated, please use Vpc::2016-04-28::ModifyPhysicalConnectionAttribute instead.
       *
       * @summary ModifyPhysicalConnectionAttribute
       *
       * @param request ModifyPhysicalConnectionAttributeRequest
       * @return ModifyPhysicalConnectionAttributeResponse
       */
      Models::ModifyPhysicalConnectionAttributeResponse modifyPhysicalConnectionAttribute(const Models::ModifyPhysicalConnectionAttributeRequest &request);

      /**
       * @summary Updates an O&M window.
       *
       * @description Modifies the attributes of an O&M window. When the TargetResource parameter of the O&M window is set to associated ECS instances and underlying hardware risks occur that require scheduled O&M for mitigation, the execution time of the scheduled O&M is determined by the interval specified in the TimePeriod parameter. When the execution time of the O&M event arrives, the platform automatically performs the corresponding O&M operations based on the type of the O&M event.
       *
       * @param tmpReq ModifyPlanMaintenanceWindowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPlanMaintenanceWindowResponse
       */
      Models::ModifyPlanMaintenanceWindowResponse modifyPlanMaintenanceWindowWithOptions(const Models::ModifyPlanMaintenanceWindowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an O&M window.
       *
       * @description Modifies the attributes of an O&M window. When the TargetResource parameter of the O&M window is set to associated ECS instances and underlying hardware risks occur that require scheduled O&M for mitigation, the execution time of the scheduled O&M is determined by the interval specified in the TimePeriod parameter. When the execution time of the O&M event arrives, the platform automatically performs the corresponding O&M operations based on the type of the O&M event.
       *
       * @param request ModifyPlanMaintenanceWindowRequest
       * @return ModifyPlanMaintenanceWindowResponse
       */
      Models::ModifyPlanMaintenanceWindowResponse modifyPlanMaintenanceWindow(const Models::ModifyPlanMaintenanceWindowRequest &request);

      /**
       * @summary Modifies the name and entries of a specified port list. You can add, modify, or delete entries.
       *
       * @param request ModifyPortRangeListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPortRangeListResponse
       */
      Models::ModifyPortRangeListResponse modifyPortRangeListWithOptions(const Models::ModifyPortRangeListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name and entries of a specified port list. You can add, modify, or delete entries.
       *
       * @param request ModifyPortRangeListRequest
       * @return ModifyPortRangeListResponse
       */
      Models::ModifyPortRangeListResponse modifyPortRangeList(const Models::ModifyPortRangeListRequest &request);

      /**
       * @summary Modifies the name, description, and other attributes of a specified prefix list, and supports adding, modifying, and deleting entries.
       *
       * @description ## Operation description
       * - The specified Classless Inter-Domain Routing (CIDR) blocks must be in standard form. For example, 10.0.0.0/8 is a valid CIDR block, whereas 10.0.0.1/8 is a fault form. For more information, see [What is CIDR?](~~40637#section-jua-0tj-q5m~~).
       * - When you add or delete entries, you cannot specify duplicate CIDR blocks. Examples:
       *     - For IPv4 CIDR blocks: You cannot specify two entries that both have the CIDR block 10.0.0.0/8. You cannot specify two entries whose CIDR blocks are 10.0.0.1/32 and 10.0.0.1 respectively because these two CIDR blocks are duplicates.
       *     - For IPv6 CIDR blocks: You cannot specify two entries whose CIDR blocks are 2001:fd01:0:0:0:0:0:0/32 and 2001:fd01::/32 respectively because these two CIDR blocks are duplicates.
       * - The CIDR blocks of entries to be added cannot be the same as those of entries to be deleted. For example, when you add an entry whose CIDR block is 10.0.0.0/8, the entries to be deleted cannot contain the CIDR block 10.0.0.0/8.
       * - To modify the description of an entry, specify the CIDR block of the entry (`AddEntry.N.Cidr`) and the new description (`AddEntry.N.Description`).
       *
       * @param request ModifyPrefixListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPrefixListResponse
       */
      Models::ModifyPrefixListResponse modifyPrefixListWithOptions(const Models::ModifyPrefixListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name, description, and other attributes of a specified prefix list, and supports adding, modifying, and deleting entries.
       *
       * @description ## Operation description
       * - The specified Classless Inter-Domain Routing (CIDR) blocks must be in standard form. For example, 10.0.0.0/8 is a valid CIDR block, whereas 10.0.0.1/8 is a fault form. For more information, see [What is CIDR?](~~40637#section-jua-0tj-q5m~~).
       * - When you add or delete entries, you cannot specify duplicate CIDR blocks. Examples:
       *     - For IPv4 CIDR blocks: You cannot specify two entries that both have the CIDR block 10.0.0.0/8. You cannot specify two entries whose CIDR blocks are 10.0.0.1/32 and 10.0.0.1 respectively because these two CIDR blocks are duplicates.
       *     - For IPv6 CIDR blocks: You cannot specify two entries whose CIDR blocks are 2001:fd01:0:0:0:0:0:0/32 and 2001:fd01::/32 respectively because these two CIDR blocks are duplicates.
       * - The CIDR blocks of entries to be added cannot be the same as those of entries to be deleted. For example, when you add an entry whose CIDR block is 10.0.0.0/8, the entries to be deleted cannot contain the CIDR block 10.0.0.0/8.
       * - To modify the description of an entry, specify the CIDR block of the entry (`AddEntry.N.Cidr`) and the new description (`AddEntry.N.Description`).
       *
       * @param request ModifyPrefixListRequest
       * @return ModifyPrefixListResponse
       */
      Models::ModifyPrefixListResponse modifyPrefixList(const Models::ModifyPrefixListRequest &request);

      /**
       * @summary Modifies ECS instance type of a subscription Elastic Compute Service (ECS) instance. You can upgrade or downgrade ECS instance type. The new instance type remains effective throughout the lifecycle of ECS instance.
       *
       * @description <props="china">
       * **Before you call this operation, make sure that you fully understand the billing methods, [pricing](https://www.aliyun.com/price/product#/ecs/detail), and [refund rules for downgrades](https://help.aliyun.com/document_detail/116043.html) of ECS.**
       * <props="intl">
       * **Before you call this operation, make sure that you fully understand the billing methods, [pricing](https://www.alibabacloud.com/zh/pricing-calculator#/commodity/vm_intl), and [refund rules for downgrades](https://help.aliyun.com/document_detail/476339.html) of ECS.**
       * This operation is asynchronous. Wait about 5 to 10 seconds for the configuration change to complete. Before you upgrade or downgrade ECS instance type of a subscription ECS instance, you can call the [DescribeResourcesModification](https://help.aliyun.com/document_detail/2679954.html) operation to query ECS instance types to which the current instance can be changed.
       * **Precautions**
       *   - If the NVMe property of the original instance type is different from that of the target instance type (the `NvmeSupport` field in [DescribeInstanceTypes](https://help.aliyun.com/document_detail/2679699.html)) and the operating system is Windows (the `OSType` field in [DescribeInstances](https://help.aliyun.com/document_detail/2679689.html)), you must complete the operations described in [Preventive measures](~~2978777#7de04a1c9fo50~~) before the upgrade or downgrade.
       *   - You cannot modify the instance type of an expired instance. You can try again after you renew the instance.
       *   - Downgrade the instance type:
       *     - The instance must be in the **Stopped** (`Stopped`) state.
       *     - The price difference between the original and new instance types is refunded to the original payer. Used vouchers are not refunded.
       *     - The new instance type takes effect after you [start the instance](https://help.aliyun.com/document_detail/25441.html).
       *   - Upgrade the instance type: 
       *     - The instance must be in the **Stopped** (Stopped) or **Running** (Running) state.
       *     - The new instance type takes effect after you [start the instance](https://help.aliyun.com/document_detail/25441.html) or [restart the instance](https://help.aliyun.com/document_detail/25440.html).
       *
       * @param request ModifyPrepayInstanceSpecRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPrepayInstanceSpecResponse
       */
      Models::ModifyPrepayInstanceSpecResponse modifyPrepayInstanceSpecWithOptions(const Models::ModifyPrepayInstanceSpecRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies ECS instance type of a subscription Elastic Compute Service (ECS) instance. You can upgrade or downgrade ECS instance type. The new instance type remains effective throughout the lifecycle of ECS instance.
       *
       * @description <props="china">
       * **Before you call this operation, make sure that you fully understand the billing methods, [pricing](https://www.aliyun.com/price/product#/ecs/detail), and [refund rules for downgrades](https://help.aliyun.com/document_detail/116043.html) of ECS.**
       * <props="intl">
       * **Before you call this operation, make sure that you fully understand the billing methods, [pricing](https://www.alibabacloud.com/zh/pricing-calculator#/commodity/vm_intl), and [refund rules for downgrades](https://help.aliyun.com/document_detail/476339.html) of ECS.**
       * This operation is asynchronous. Wait about 5 to 10 seconds for the configuration change to complete. Before you upgrade or downgrade ECS instance type of a subscription ECS instance, you can call the [DescribeResourcesModification](https://help.aliyun.com/document_detail/2679954.html) operation to query ECS instance types to which the current instance can be changed.
       * **Precautions**
       *   - If the NVMe property of the original instance type is different from that of the target instance type (the `NvmeSupport` field in [DescribeInstanceTypes](https://help.aliyun.com/document_detail/2679699.html)) and the operating system is Windows (the `OSType` field in [DescribeInstances](https://help.aliyun.com/document_detail/2679689.html)), you must complete the operations described in [Preventive measures](~~2978777#7de04a1c9fo50~~) before the upgrade or downgrade.
       *   - You cannot modify the instance type of an expired instance. You can try again after you renew the instance.
       *   - Downgrade the instance type:
       *     - The instance must be in the **Stopped** (`Stopped`) state.
       *     - The price difference between the original and new instance types is refunded to the original payer. Used vouchers are not refunded.
       *     - The new instance type takes effect after you [start the instance](https://help.aliyun.com/document_detail/25441.html).
       *   - Upgrade the instance type: 
       *     - The instance must be in the **Stopped** (Stopped) or **Running** (Running) state.
       *     - The new instance type takes effect after you [start the instance](https://help.aliyun.com/document_detail/25441.html) or [restart the instance](https://help.aliyun.com/document_detail/25440.html).
       *
       * @param request ModifyPrepayInstanceSpecRequest
       * @return ModifyPrepayInstanceSpecResponse
       */
      Models::ModifyPrepayInstanceSpecResponse modifyPrepayInstanceSpec(const Models::ModifyPrepayInstanceSpecRequest &request);

      /**
       * @summary Modifies the attributes of a reserved instance, including its name and description.
       *
       * @param request ModifyReservedInstanceAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyReservedInstanceAttributeResponse
       */
      Models::ModifyReservedInstanceAttributeResponse modifyReservedInstanceAttributeWithOptions(const Models::ModifyReservedInstanceAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the attributes of a reserved instance, including its name and description.
       *
       * @param request ModifyReservedInstanceAttributeRequest
       * @return ModifyReservedInstanceAttributeResponse
       */
      Models::ModifyReservedInstanceAttributeResponse modifyReservedInstanceAttribute(const Models::ModifyReservedInstanceAttributeRequest &request);

      /**
       * @summary Modifies the auto-renewal attributes of one or more reserved instances, allowing you to cancel or disable auto-renewal.
       *
       * @param request ModifyReservedInstanceAutoRenewAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyReservedInstanceAutoRenewAttributeResponse
       */
      Models::ModifyReservedInstanceAutoRenewAttributeResponse modifyReservedInstanceAutoRenewAttributeWithOptions(const Models::ModifyReservedInstanceAutoRenewAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the auto-renewal attributes of one or more reserved instances, allowing you to cancel or disable auto-renewal.
       *
       * @param request ModifyReservedInstanceAutoRenewAttributeRequest
       * @return ModifyReservedInstanceAutoRenewAttributeResponse
       */
      Models::ModifyReservedInstanceAutoRenewAttributeResponse modifyReservedInstanceAutoRenewAttribute(const Models::ModifyReservedInstanceAutoRenewAttributeRequest &request);

      /**
       * @summary Modifies the configurations of one or more reserved instances, such as the instance type, quantity, and zone, to split, merge, or change the scope of the reserved instances.
       *
       * @description This operation is asynchronous. After the operation is called, the IDs of the new reserved instances are returned. The original reserved instances enter the Updating state and eventually become Inactive. Meanwhile, new reserved instances in the Creating state are generated and eventually become Active. You can call the [DescribeReservedInstances](https://help.aliyun.com/document_detail/2679781.html) operation to query the reserved instances.
       * - You can modify the configurations of reserved instances only when they are in the **Active** state.
       * - Make sure that the [computing power](~~140660#2742f3844abzz~~) of the reserved instances remains unchanged before and after the modification. Otherwise, the modification request fails.
       * - You cannot split, merge, or change the scope of reserved instances at the same time.
       * For more information, see [Split, merge, or modify reserved instances](https://help.aliyun.com/document_detail/100375.html).
       * ## Request examples
       * - **Split**: Split a reserved instance in the China (Hangzhou) region with the ecs.g5.xlarge instance type and a matched quantity of 2 into two reserved instances with the ecs.g5.large instance type and a matched quantity of 1.
       * ```
       * "RegionId":"cn-hangzhou", // Set the region to China (Hangzhou).
       * "ReservedInstanceId":["ecsri-bp1hd03e9uv19e75****"], // The ID of the reserved instance to be split.
       * "Configuration":[
       *   {
       *     "ReservedInstanceName":"testReservedInstanceName1", // The name of the modified reserved instance.
       *     "InstanceType":"ecs.g5.large", // Set the modified instance type.
       *     "Scope":"Region", // The scope of the reserved instance cannot be changed.
       *     "InstanceAmount":1 // The number of pay-as-you-go instances of the same instance type that the reserved instance can match at the same time is 1.
       *   },
       *   {
       *     "ReservedInstanceName":"testReservedInstanceName2",
       *     "InstanceType":"ecs.g5.large",
       *     "Scope":"Region",
       *     "InstanceAmount":1
       *   }
       * ]
       * ```
       * - **Merge**: Merge two reserved instances in Zone H of the China (Hangzhou) region with the ecs.g5.xlarge instance type and a matched quantity of 4 into one reserved instance with the ecs.g5.4xlarge instance type and a matched quantity of 2.
       * ```
       * "RegionId":"cn-hangzhou", // Set the region to China (Hangzhou).
       * "ReservedInstanceId":["ecsri-bp1hd03e9uv16b75****",""ecsri-bp1hd03e9uv16b76****""], // The IDs of the reserved instances to be merged.
       * "Configuration":[
       *   {
       *     "ReservedInstanceName":"testReservedInstanceName", // The name of the modified reserved instance.
       *     "InstanceType":"ecs.g5.4xlarge", // Set the modified instance type.
       *     "Scope":"Zone", // The scope of the reserved instance cannot be changed.
       *     "ZoneId":"cn-hangzhou-h", // The zone ID.
       *     "InstanceAmount":2 // The number of pay-as-you-go instances of the same instance type that the reserved instance can match at the same time is 2.
       *   }
       * ]
       * ```
       * - **Change scope**: Change the scope of a reserved instance in Zone H of the China (Hangzhou) region with the ecs.g5.xlarge instance type and a matched quantity of 6 to a reserved instance in the China (Hangzhou) region with the ecs.g5.2xlarge instance type and a matched quantity of 3.
       * ```
       * "RegionId":"cn-hangzhou", // Set the region to China (Hangzhou).
       * "ReservedInstanceId":["ecsri-bp1hd03e9uv16b77****"], // The ID of the reserved instance whose scope is to be changed.
       * "Configuration":[
       *   {
       *     "ReservedInstanceName":"testReservedInstanceName", // The name of the reserved instance after the scope is changed.
       *     "InstanceType":"ecs.g5.2xlarge", // Set the modified instance type.
       *     "Scope":"Region", // The scope of the reserved instance after the change.
       *     "InstanceAmount":3 // The number of pay-as-you-go instances of the same instance type that the reserved instance can match at the same time is 3.
       *   }
       * ]
       * ```
       *
       * @param request ModifyReservedInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyReservedInstancesResponse
       */
      Models::ModifyReservedInstancesResponse modifyReservedInstancesWithOptions(const Models::ModifyReservedInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configurations of one or more reserved instances, such as the instance type, quantity, and zone, to split, merge, or change the scope of the reserved instances.
       *
       * @description This operation is asynchronous. After the operation is called, the IDs of the new reserved instances are returned. The original reserved instances enter the Updating state and eventually become Inactive. Meanwhile, new reserved instances in the Creating state are generated and eventually become Active. You can call the [DescribeReservedInstances](https://help.aliyun.com/document_detail/2679781.html) operation to query the reserved instances.
       * - You can modify the configurations of reserved instances only when they are in the **Active** state.
       * - Make sure that the [computing power](~~140660#2742f3844abzz~~) of the reserved instances remains unchanged before and after the modification. Otherwise, the modification request fails.
       * - You cannot split, merge, or change the scope of reserved instances at the same time.
       * For more information, see [Split, merge, or modify reserved instances](https://help.aliyun.com/document_detail/100375.html).
       * ## Request examples
       * - **Split**: Split a reserved instance in the China (Hangzhou) region with the ecs.g5.xlarge instance type and a matched quantity of 2 into two reserved instances with the ecs.g5.large instance type and a matched quantity of 1.
       * ```
       * "RegionId":"cn-hangzhou", // Set the region to China (Hangzhou).
       * "ReservedInstanceId":["ecsri-bp1hd03e9uv19e75****"], // The ID of the reserved instance to be split.
       * "Configuration":[
       *   {
       *     "ReservedInstanceName":"testReservedInstanceName1", // The name of the modified reserved instance.
       *     "InstanceType":"ecs.g5.large", // Set the modified instance type.
       *     "Scope":"Region", // The scope of the reserved instance cannot be changed.
       *     "InstanceAmount":1 // The number of pay-as-you-go instances of the same instance type that the reserved instance can match at the same time is 1.
       *   },
       *   {
       *     "ReservedInstanceName":"testReservedInstanceName2",
       *     "InstanceType":"ecs.g5.large",
       *     "Scope":"Region",
       *     "InstanceAmount":1
       *   }
       * ]
       * ```
       * - **Merge**: Merge two reserved instances in Zone H of the China (Hangzhou) region with the ecs.g5.xlarge instance type and a matched quantity of 4 into one reserved instance with the ecs.g5.4xlarge instance type and a matched quantity of 2.
       * ```
       * "RegionId":"cn-hangzhou", // Set the region to China (Hangzhou).
       * "ReservedInstanceId":["ecsri-bp1hd03e9uv16b75****",""ecsri-bp1hd03e9uv16b76****""], // The IDs of the reserved instances to be merged.
       * "Configuration":[
       *   {
       *     "ReservedInstanceName":"testReservedInstanceName", // The name of the modified reserved instance.
       *     "InstanceType":"ecs.g5.4xlarge", // Set the modified instance type.
       *     "Scope":"Zone", // The scope of the reserved instance cannot be changed.
       *     "ZoneId":"cn-hangzhou-h", // The zone ID.
       *     "InstanceAmount":2 // The number of pay-as-you-go instances of the same instance type that the reserved instance can match at the same time is 2.
       *   }
       * ]
       * ```
       * - **Change scope**: Change the scope of a reserved instance in Zone H of the China (Hangzhou) region with the ecs.g5.xlarge instance type and a matched quantity of 6 to a reserved instance in the China (Hangzhou) region with the ecs.g5.2xlarge instance type and a matched quantity of 3.
       * ```
       * "RegionId":"cn-hangzhou", // Set the region to China (Hangzhou).
       * "ReservedInstanceId":["ecsri-bp1hd03e9uv16b77****"], // The ID of the reserved instance whose scope is to be changed.
       * "Configuration":[
       *   {
       *     "ReservedInstanceName":"testReservedInstanceName", // The name of the reserved instance after the scope is changed.
       *     "InstanceType":"ecs.g5.2xlarge", // Set the modified instance type.
       *     "Scope":"Region", // The scope of the reserved instance after the change.
       *     "InstanceAmount":3 // The number of pay-as-you-go instances of the same instance type that the reserved instance can match at the same time is 3.
       *   }
       * ]
       * ```
       *
       * @param request ModifyReservedInstancesRequest
       * @return ModifyReservedInstancesResponse
       */
      Models::ModifyReservedInstancesResponse modifyReservedInstances(const Models::ModifyReservedInstancesRequest &request);

      /**
       * @deprecated OpenAPI ModifyRouterInterfaceAttribute is deprecated, please use Vpc::2016-04-28::ModifyRouterInterfaceAttribute instead.
       *
       * @summary ModifyRouterInterfaceAttribute
       *
       * @param request ModifyRouterInterfaceAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyRouterInterfaceAttributeResponse
       */
      Models::ModifyRouterInterfaceAttributeResponse modifyRouterInterfaceAttributeWithOptions(const Models::ModifyRouterInterfaceAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ModifyRouterInterfaceAttribute is deprecated, please use Vpc::2016-04-28::ModifyRouterInterfaceAttribute instead.
       *
       * @summary ModifyRouterInterfaceAttribute
       *
       * @param request ModifyRouterInterfaceAttributeRequest
       * @return ModifyRouterInterfaceAttributeResponse
       */
      Models::ModifyRouterInterfaceAttributeResponse modifyRouterInterfaceAttribute(const Models::ModifyRouterInterfaceAttributeRequest &request);

      /**
       * @deprecated OpenAPI ModifyRouterInterfaceSpec is deprecated, please use Vpc::2016-04-28::ModifyRouterInterfaceSpec instead.
       *
       * @summary ModifyRouterInterfaceSpec
       *
       * @param request ModifyRouterInterfaceSpecRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyRouterInterfaceSpecResponse
       */
      Models::ModifyRouterInterfaceSpecResponse modifyRouterInterfaceSpecWithOptions(const Models::ModifyRouterInterfaceSpecRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ModifyRouterInterfaceSpec is deprecated, please use Vpc::2016-04-28::ModifyRouterInterfaceSpec instead.
       *
       * @summary ModifyRouterInterfaceSpec
       *
       * @param request ModifyRouterInterfaceSpecRequest
       * @return ModifyRouterInterfaceSpecResponse
       */
      Models::ModifyRouterInterfaceSpecResponse modifyRouterInterfaceSpec(const Models::ModifyRouterInterfaceSpecRequest &request);

      /**
       * @summary Modifies the name or description of a specified security group.
       *
       * @param request ModifySecurityGroupAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySecurityGroupAttributeResponse
       */
      Models::ModifySecurityGroupAttributeResponse modifySecurityGroupAttributeWithOptions(const Models::ModifySecurityGroupAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name or description of a specified security group.
       *
       * @param request ModifySecurityGroupAttributeRequest
       * @return ModifySecurityGroupAttributeResponse
       */
      Models::ModifySecurityGroupAttributeResponse modifySecurityGroupAttribute(const Models::ModifySecurityGroupAttributeRequest &request);

      /**
       * @summary Modifies an outbound security group rule.
       *
       * @description When you modify security group rules by specifying the security group rule ID, take note of the following limits:
       * - The authorization object of a security group rule can be an IPv4 Classless Inter-Domain Routing (or IP address), an IPv6 Classless Inter-Domain Routing (or IP address), a security group, or a prefix list. You cannot change the type of the authorization object for an existing security group rule by calling this operation. For example, if the original authorization object type is an IPv4 Classless Inter-Domain Routing, you can change it to another IPv4 Classless Inter-Domain Routing (or IP address), but you cannot change it to an IPv6 Classless Inter-Domain Routing (or IP address), a security group, or a prefix list.
       * - Fields cannot be changed from a non-empty value to an empty value. To clear a field, first increase a new rule and then delete the current rule.
       *
       * @param request ModifySecurityGroupEgressRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySecurityGroupEgressRuleResponse
       */
      Models::ModifySecurityGroupEgressRuleResponse modifySecurityGroupEgressRuleWithOptions(const Models::ModifySecurityGroupEgressRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an outbound security group rule.
       *
       * @description When you modify security group rules by specifying the security group rule ID, take note of the following limits:
       * - The authorization object of a security group rule can be an IPv4 Classless Inter-Domain Routing (or IP address), an IPv6 Classless Inter-Domain Routing (or IP address), a security group, or a prefix list. You cannot change the type of the authorization object for an existing security group rule by calling this operation. For example, if the original authorization object type is an IPv4 Classless Inter-Domain Routing, you can change it to another IPv4 Classless Inter-Domain Routing (or IP address), but you cannot change it to an IPv6 Classless Inter-Domain Routing (or IP address), a security group, or a prefix list.
       * - Fields cannot be changed from a non-empty value to an empty value. To clear a field, first increase a new rule and then delete the current rule.
       *
       * @param request ModifySecurityGroupEgressRuleRequest
       * @return ModifySecurityGroupEgressRuleResponse
       */
      Models::ModifySecurityGroupEgressRuleResponse modifySecurityGroupEgressRule(const Models::ModifySecurityGroupEgressRuleRequest &request);

      /**
       * @summary Modifies the intra-group connectivity policy of a basic security group.
       *
       * @description -  Advanced security groups do not support modifying the intra-group connectivity policy. The default policy is **internal isolation**.
       * -  You can call [DescribeSecurityGroupAttribute](https://help.aliyun.com/document_detail/25555.html) to query the current intra-group connectivity policy of a security group.
       * -  If the intra-group connectivity policy of a security group is **intra-group connectivity**, other custom access rules are ignored, and all instances in custom security group are connected over the internal network by default.  
       * -  If the intra-group connectivity policy of a security group is **internal isolation**, all instances in custom security group are disconnected over the internal network by default when no other access rules are added. However, you can customize security group rules to change the internal network status. For example, you can call [AuthorizeSecurityGroup](https://help.aliyun.com/document_detail/25554.html) to allow two ECS instances in custom security group to communicate with each other over the internal network.
       *
       * @param request ModifySecurityGroupPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySecurityGroupPolicyResponse
       */
      Models::ModifySecurityGroupPolicyResponse modifySecurityGroupPolicyWithOptions(const Models::ModifySecurityGroupPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the intra-group connectivity policy of a basic security group.
       *
       * @description -  Advanced security groups do not support modifying the intra-group connectivity policy. The default policy is **internal isolation**.
       * -  You can call [DescribeSecurityGroupAttribute](https://help.aliyun.com/document_detail/25555.html) to query the current intra-group connectivity policy of a security group.
       * -  If the intra-group connectivity policy of a security group is **intra-group connectivity**, other custom access rules are ignored, and all instances in custom security group are connected over the internal network by default.  
       * -  If the intra-group connectivity policy of a security group is **internal isolation**, all instances in custom security group are disconnected over the internal network by default when no other access rules are added. However, you can customize security group rules to change the internal network status. For example, you can call [AuthorizeSecurityGroup](https://help.aliyun.com/document_detail/25554.html) to allow two ECS instances in custom security group to communicate with each other over the internal network.
       *
       * @param request ModifySecurityGroupPolicyRequest
       * @return ModifySecurityGroupPolicyResponse
       */
      Models::ModifySecurityGroupPolicyResponse modifySecurityGroupPolicy(const Models::ModifySecurityGroupPolicyRequest &request);

      /**
       * @summary Modifies an inbound security group rule in a specified security group.
       *
       * @description When you modify security group rules by specifying the security group rule ID, take note of the following limits:
       * - The authorization object of a security group rule can be an IPv4 CIDR block (or IP address), an IPv6 CIDR block (or IP address), a security group, or a prefix list. You cannot change the authorization object type for an existing security group rule by calling this operation. For example, if the original authorization object type is an IPv4 CIDR block, you can change it to another IPv4 CIDR block (or IP address), but you cannot change it to an IPv6 CIDR block (or IP address), a security group, or a prefix list.
       * - You cannot change a field from a non-empty value to an empty value. To make such a change, add a new rule and then delete the current rule.
       *
       * @param request ModifySecurityGroupRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySecurityGroupRuleResponse
       */
      Models::ModifySecurityGroupRuleResponse modifySecurityGroupRuleWithOptions(const Models::ModifySecurityGroupRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an inbound security group rule in a specified security group.
       *
       * @description When you modify security group rules by specifying the security group rule ID, take note of the following limits:
       * - The authorization object of a security group rule can be an IPv4 CIDR block (or IP address), an IPv6 CIDR block (or IP address), a security group, or a prefix list. You cannot change the authorization object type for an existing security group rule by calling this operation. For example, if the original authorization object type is an IPv4 CIDR block, you can change it to another IPv4 CIDR block (or IP address), but you cannot change it to an IPv6 CIDR block (or IP address), a security group, or a prefix list.
       * - You cannot change a field from a non-empty value to an empty value. To make such a change, add a new rule and then delete the current rule.
       *
       * @param request ModifySecurityGroupRuleRequest
       * @return ModifySecurityGroupRuleResponse
       */
      Models::ModifySecurityGroupRuleResponse modifySecurityGroupRule(const Models::ModifySecurityGroupRuleRequest &request);

      /**
       * @summary Modifies the name, description, or retention period of a snapshot.
       *
       * @param request ModifySnapshotAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySnapshotAttributeResponse
       */
      Models::ModifySnapshotAttributeResponse modifySnapshotAttributeWithOptions(const Models::ModifySnapshotAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name, description, or retention period of a snapshot.
       *
       * @param request ModifySnapshotAttributeRequest
       * @return ModifySnapshotAttributeResponse
       */
      Models::ModifySnapshotAttributeResponse modifySnapshotAttribute(const Models::ModifySnapshotAttributeRequest &request);

      /**
       * @summary Modifies the snapshot type. You can use this operation to convert a standard snapshot to an archive snapshot.
       *
       * @description <props="china">
       * **Make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product?#/disk/detail/disk) of archive snapshots before you use this operation.**
       * - Archive snapshots cannot be restored to standard snapshots.
       * - A standard snapshot must be retained for at least 14 days after it is created before it can be archived.
       * - Shared snapshots, snapshots managed by cloud services, and snapshots in Cloud Box do not support archiving.
       *
       * @param request ModifySnapshotCategoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySnapshotCategoryResponse
       */
      Models::ModifySnapshotCategoryResponse modifySnapshotCategoryWithOptions(const Models::ModifySnapshotCategoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the snapshot type. You can use this operation to convert a standard snapshot to an archive snapshot.
       *
       * @description <props="china">
       * **Make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product?#/disk/detail/disk) of archive snapshots before you use this operation.**
       * - Archive snapshots cannot be restored to standard snapshots.
       * - A standard snapshot must be retained for at least 14 days after it is created before it can be archived.
       * - Shared snapshots, snapshots managed by cloud services, and snapshots in Cloud Box do not support archiving.
       *
       * @param request ModifySnapshotCategoryRequest
       * @return ModifySnapshotCategoryResponse
       */
      Models::ModifySnapshotCategoryResponse modifySnapshotCategory(const Models::ModifySnapshotCategoryRequest &request);

      /**
       * @summary Modifies the name and description of a snapshot-consistent group.
       *
       * @param request ModifySnapshotGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySnapshotGroupResponse
       */
      Models::ModifySnapshotGroupResponse modifySnapshotGroupWithOptions(const Models::ModifySnapshotGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name and description of a snapshot-consistent group.
       *
       * @param request ModifySnapshotGroupRequest
       * @return ModifySnapshotGroupResponse
       */
      Models::ModifySnapshotGroupResponse modifySnapshotGroup(const Models::ModifySnapshotGroupRequest &request);

      /**
       * @summary Modifies the name or description of a storage capacity unit (SCU).
       *
       * @param request ModifyStorageCapacityUnitAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyStorageCapacityUnitAttributeResponse
       */
      Models::ModifyStorageCapacityUnitAttributeResponse modifyStorageCapacityUnitAttributeWithOptions(const Models::ModifyStorageCapacityUnitAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name or description of a storage capacity unit (SCU).
       *
       * @param request ModifyStorageCapacityUnitAttributeRequest
       * @return ModifyStorageCapacityUnitAttributeResponse
       */
      Models::ModifyStorageCapacityUnitAttributeResponse modifyStorageCapacityUnitAttribute(const Models::ModifyStorageCapacityUnitAttributeRequest &request);

      /**
       * @summary 修改指定的存储集信息
       *
       * @param request ModifyStorageSetAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyStorageSetAttributeResponse
       */
      Models::ModifyStorageSetAttributeResponse modifyStorageSetAttributeWithOptions(const Models::ModifyStorageSetAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 修改指定的存储集信息
       *
       * @param request ModifyStorageSetAttributeRequest
       * @return ModifyStorageSetAttributeResponse
       */
      Models::ModifyStorageSetAttributeResponse modifyStorageSetAttribute(const Models::ModifyStorageSetAttributeRequest &request);

      /**
       * @summary Modifies the property of scheduled O&M events. Currently, only the scheduled execute time of the events can be modified.
       *
       * @description ## Operation description
       * - You can only modify scheduled O&M events that are in the Scheduled state.
       * - The specified NotBefore time cannot be earlier than the current time.
       * - The specified NotBefore time cannot be later than the initial scheduled execution time when the event was generated.
       *
       * @param request ModifySystemEventAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySystemEventAttributeResponse
       */
      Models::ModifySystemEventAttributeResponse modifySystemEventAttributeWithOptions(const Models::ModifySystemEventAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the property of scheduled O&M events. Currently, only the scheduled execute time of the events can be modified.
       *
       * @description ## Operation description
       * - You can only modify scheduled O&M events that are in the Scheduled state.
       * - The specified NotBefore time cannot be earlier than the current time.
       * - The specified NotBefore time cannot be later than the initial scheduled execution time when the event was generated.
       *
       * @param request ModifySystemEventAttributeRequest
       * @return ModifySystemEventAttributeResponse
       */
      Models::ModifySystemEventAttributeResponse modifySystemEventAttribute(const Models::ModifySystemEventAttributeRequest &request);

      /**
       * @deprecated OpenAPI ModifyUserBusinessBehavior is deprecated
       *
       * @summary 设置用户级别默认属性
       *
       * @param request ModifyUserBusinessBehaviorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyUserBusinessBehaviorResponse
       */
      Models::ModifyUserBusinessBehaviorResponse modifyUserBusinessBehaviorWithOptions(const Models::ModifyUserBusinessBehaviorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ModifyUserBusinessBehavior is deprecated
       *
       * @summary 设置用户级别默认属性
       *
       * @param request ModifyUserBusinessBehaviorRequest
       * @return ModifyUserBusinessBehaviorResponse
       */
      Models::ModifyUserBusinessBehaviorResponse modifyUserBusinessBehavior(const Models::ModifyUserBusinessBehaviorRequest &request);

      /**
       * @deprecated OpenAPI ModifyVRouterAttribute is deprecated, please use Vpc::2016-04-28::ModifyVRouterAttribute instead.
       *
       * @summary ModifyVRouterAttribute
       *
       * @param request ModifyVRouterAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVRouterAttributeResponse
       */
      Models::ModifyVRouterAttributeResponse modifyVRouterAttributeWithOptions(const Models::ModifyVRouterAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ModifyVRouterAttribute is deprecated, please use Vpc::2016-04-28::ModifyVRouterAttribute instead.
       *
       * @summary ModifyVRouterAttribute
       *
       * @param request ModifyVRouterAttributeRequest
       * @return ModifyVRouterAttributeResponse
       */
      Models::ModifyVRouterAttributeResponse modifyVRouterAttribute(const Models::ModifyVRouterAttributeRequest &request);

      /**
       * @deprecated OpenAPI ModifyVSwitchAttribute is deprecated, please use Vpc::2016-04-28::ModifyVSwitchAttribute instead.
       *
       * @summary ModifyVSwitchAttribute
       *
       * @param request ModifyVSwitchAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVSwitchAttributeResponse
       */
      Models::ModifyVSwitchAttributeResponse modifyVSwitchAttributeWithOptions(const Models::ModifyVSwitchAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ModifyVSwitchAttribute is deprecated, please use Vpc::2016-04-28::ModifyVSwitchAttribute instead.
       *
       * @summary ModifyVSwitchAttribute
       *
       * @param request ModifyVSwitchAttributeRequest
       * @return ModifyVSwitchAttributeResponse
       */
      Models::ModifyVSwitchAttributeResponse modifyVSwitchAttribute(const Models::ModifyVSwitchAttributeRequest &request);

      /**
       * @deprecated OpenAPI ModifyVirtualBorderRouterAttribute is deprecated, please use Vpc::2016-04-28::ModifyVirtualBorderRouterAttribute instead.
       *
       * @summary ModifyVirtualBorderRouterAttribute
       *
       * @param request ModifyVirtualBorderRouterAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVirtualBorderRouterAttributeResponse
       */
      Models::ModifyVirtualBorderRouterAttributeResponse modifyVirtualBorderRouterAttributeWithOptions(const Models::ModifyVirtualBorderRouterAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ModifyVirtualBorderRouterAttribute is deprecated, please use Vpc::2016-04-28::ModifyVirtualBorderRouterAttribute instead.
       *
       * @summary ModifyVirtualBorderRouterAttribute
       *
       * @param request ModifyVirtualBorderRouterAttributeRequest
       * @return ModifyVirtualBorderRouterAttributeResponse
       */
      Models::ModifyVirtualBorderRouterAttributeResponse modifyVirtualBorderRouterAttribute(const Models::ModifyVirtualBorderRouterAttributeRequest &request);

      /**
       * @deprecated OpenAPI ModifyVpcAttribute is deprecated, please use Vpc::2016-04-28::ModifyVpcAttribute instead.
       *
       * @summary ModifyVpcAttribute
       *
       * @param request ModifyVpcAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVpcAttributeResponse
       */
      Models::ModifyVpcAttributeResponse modifyVpcAttributeWithOptions(const Models::ModifyVpcAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ModifyVpcAttribute is deprecated, please use Vpc::2016-04-28::ModifyVpcAttribute instead.
       *
       * @summary ModifyVpcAttribute
       *
       * @param request ModifyVpcAttributeRequest
       * @return ModifyVpcAttributeResponse
       */
      Models::ModifyVpcAttributeResponse modifyVpcAttribute(const Models::ModifyVpcAttributeRequest &request);

      /**
       * @summary Activates the snapshot service.
       *
       * @param request OpenSnapshotServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenSnapshotServiceResponse
       */
      Models::OpenSnapshotServiceResponse openSnapshotServiceWithOptions(const Models::OpenSnapshotServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates the snapshot service.
       *
       * @param request OpenSnapshotServiceRequest
       * @return OpenSnapshotServiceResponse
       */
      Models::OpenSnapshotServiceResponse openSnapshotService(const Models::OpenSnapshotServiceRequest &request);

      /**
       * @summary Purchases a reserved instance to offset bills of pay-as-you-go instances that match the specified instance type at the regional or zonal level.
       *
       * @description <props="china">
       * **Before you call this operation, make sure that you fully understand the billing method and [pricing](https://www.aliyun.com/price/product#/ecs/detail) of reserved instances.**
       * <props="intl">
       * **Before you call this operation, make sure that you fully understand the billing method and [pricing](https://www.alibabacloud.com/zh/pricing-calculator#/commodity/vm_intl) of reserved instances.**
       * - Before you call this operation, make sure that you fully understand the billing rules of reserved instances. For more information, see [Reserved instances](https://help.aliyun.com/document_detail/100371.html).
       * - You can hold up to 20 regional reserved instances across all regions.
       * - You can hold up to 20 zonal reserved instances in each zone.
       * ## Request examples
       * - Purchase a one-year regional reserved instance in the China (Hangzhou) region to offset bills of three pay-as-you-go instances of the ecs.g5.large instance type that run Linux.
       * ```
       * "RegionId":"cn-hangzhou", // Set the region to China (Hangzhou).
       * "InstanceType":"ecs.g5.large", // Set the instance type.
       * "Scope":"Region", // Set the scope of the reserved instance to regional.
       * "InstanceAmount":3, // The reserved instance can match three pay-as-you-go instances of the same instance type.
       * "OfferingType":"All Upfront", // Default value. The payment type is all upfront.
       * "Platform":"Linux", // The operating system type of the image used by the instance is Linux or Unix-like.
       * "Period":1, // The term of the reserved instance is one year.
       * "PeriodUnit":"Year", // Set the unit of the term to year.
       * ```
       * - Purchase a two-year zonal reserved instance in Zone H of the China (Hangzhou) region to offset bills of five pay-as-you-go instances of the ecs.g5.large instance type that run Windows.
       * ```
       * "RegionId":"cn-hangzhou",
       * "ZoneId":"cn-hangzhou-h", // Set the zone to Zone H.
       * "InstanceType":"ecs.g5.large",
       * "Scope":"Zone", // Set the scope of the reserved instance to zonal.
       * "InstanceAmount":5, // The reserved instance can match five pay-as-you-go instances of the same instance type.
       * "OfferingType":"All Upfront",
       * "Platform":"Windows", // The operating system type of the image used by the instance is Windows.
       * "Period":2, // The term of the reserved instance is two years.
       * "PeriodUnit":"Year", // Set the unit of the term to year.
       * ```
       *
       * @param request PurchaseReservedInstancesOfferingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PurchaseReservedInstancesOfferingResponse
       */
      Models::PurchaseReservedInstancesOfferingResponse purchaseReservedInstancesOfferingWithOptions(const Models::PurchaseReservedInstancesOfferingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Purchases a reserved instance to offset bills of pay-as-you-go instances that match the specified instance type at the regional or zonal level.
       *
       * @description <props="china">
       * **Before you call this operation, make sure that you fully understand the billing method and [pricing](https://www.aliyun.com/price/product#/ecs/detail) of reserved instances.**
       * <props="intl">
       * **Before you call this operation, make sure that you fully understand the billing method and [pricing](https://www.alibabacloud.com/zh/pricing-calculator#/commodity/vm_intl) of reserved instances.**
       * - Before you call this operation, make sure that you fully understand the billing rules of reserved instances. For more information, see [Reserved instances](https://help.aliyun.com/document_detail/100371.html).
       * - You can hold up to 20 regional reserved instances across all regions.
       * - You can hold up to 20 zonal reserved instances in each zone.
       * ## Request examples
       * - Purchase a one-year regional reserved instance in the China (Hangzhou) region to offset bills of three pay-as-you-go instances of the ecs.g5.large instance type that run Linux.
       * ```
       * "RegionId":"cn-hangzhou", // Set the region to China (Hangzhou).
       * "InstanceType":"ecs.g5.large", // Set the instance type.
       * "Scope":"Region", // Set the scope of the reserved instance to regional.
       * "InstanceAmount":3, // The reserved instance can match three pay-as-you-go instances of the same instance type.
       * "OfferingType":"All Upfront", // Default value. The payment type is all upfront.
       * "Platform":"Linux", // The operating system type of the image used by the instance is Linux or Unix-like.
       * "Period":1, // The term of the reserved instance is one year.
       * "PeriodUnit":"Year", // Set the unit of the term to year.
       * ```
       * - Purchase a two-year zonal reserved instance in Zone H of the China (Hangzhou) region to offset bills of five pay-as-you-go instances of the ecs.g5.large instance type that run Windows.
       * ```
       * "RegionId":"cn-hangzhou",
       * "ZoneId":"cn-hangzhou-h", // Set the zone to Zone H.
       * "InstanceType":"ecs.g5.large",
       * "Scope":"Zone", // Set the scope of the reserved instance to zonal.
       * "InstanceAmount":5, // The reserved instance can match five pay-as-you-go instances of the same instance type.
       * "OfferingType":"All Upfront",
       * "Platform":"Windows", // The operating system type of the image used by the instance is Windows.
       * "Period":2, // The term of the reserved instance is two years.
       * "PeriodUnit":"Year", // Set the unit of the term to year.
       * ```
       *
       * @param request PurchaseReservedInstancesOfferingRequest
       * @return PurchaseReservedInstancesOfferingResponse
       */
      Models::PurchaseReservedInstancesOfferingResponse purchaseReservedInstancesOffering(const Models::PurchaseReservedInstancesOfferingRequest &request);

      /**
       * @summary Purchases one or more storage capacity units (SCUs).
       *
       * @description <props="china">
       * **Before you call this operation, make sure that you fully understand the [Billable methods](https://help.aliyun.com/document_detail/137897.html) and [pricing](https://www.aliyun.com/price/product#/ecs/detail) of the storage capacity unit (SCU).**
       * <props="intl">
       * **Before you call this operation, make sure that you fully understand the [Billable methods](https://help.aliyun.com/document_detail/137897.html) and [pricing](https://www.alibabacloud.com/zh/pricing-calculator#/commodity/vm_intl) of the storage capacity unit (SCU).**
       *
       * @param request PurchaseStorageCapacityUnitRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PurchaseStorageCapacityUnitResponse
       */
      Models::PurchaseStorageCapacityUnitResponse purchaseStorageCapacityUnitWithOptions(const Models::PurchaseStorageCapacityUnitRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Purchases one or more storage capacity units (SCUs).
       *
       * @description <props="china">
       * **Before you call this operation, make sure that you fully understand the [Billable methods](https://help.aliyun.com/document_detail/137897.html) and [pricing](https://www.aliyun.com/price/product#/ecs/detail) of the storage capacity unit (SCU).**
       * <props="intl">
       * **Before you call this operation, make sure that you fully understand the [Billable methods](https://help.aliyun.com/document_detail/137897.html) and [pricing](https://www.alibabacloud.com/zh/pricing-calculator#/commodity/vm_intl) of the storage capacity unit (SCU).**
       *
       * @param request PurchaseStorageCapacityUnitRequest
       * @return PurchaseStorageCapacityUnitResponse
       */
      Models::PurchaseStorageCapacityUnitResponse purchaseStorageCapacityUnit(const Models::PurchaseStorageCapacityUnitRequest &request);

      /**
       * @summary Restarts a pay-as-you-go ECS instance that has expired or been recycled due to an overdue payment.
       *
       * @description After you settle overdue bills for a pay-as-you-go instance, you do not need to call this operation to activate the instance. The system automatically restarts the instance and restores it to the state before the overdue payment. Automatic restart may occasionally fail. Check whether the automatic restart is successful. If the automatic restart fails, call this operation to manually restart the instance.
       * <props="china">- After you settle overdue bills, the total value of your Alibaba Cloud account balance (cash balance) and vouchers must be no less than CNY 100.00. Otherwise, the instance cannot be restarted.
       * <props="china">- The instance must be in the **expired** (`Stopped`) or **overdue and being recycled** (`Stopped`) state.
       * <props="intl">- The instance must be in the **expired** (`Stopped`) state.
       * - Instances that are locked for security reasons cannot be started by calling this operation. For more information, see [Impact of resource security locks on API calls](https://help.aliyun.com/document_detail/25695.html)
       *
       * @param request ReActivateInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReActivateInstancesResponse
       */
      Models::ReActivateInstancesResponse reActivateInstancesWithOptions(const Models::ReActivateInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts a pay-as-you-go ECS instance that has expired or been recycled due to an overdue payment.
       *
       * @description After you settle overdue bills for a pay-as-you-go instance, you do not need to call this operation to activate the instance. The system automatically restarts the instance and restores it to the state before the overdue payment. Automatic restart may occasionally fail. Check whether the automatic restart is successful. If the automatic restart fails, call this operation to manually restart the instance.
       * <props="china">- After you settle overdue bills, the total value of your Alibaba Cloud account balance (cash balance) and vouchers must be no less than CNY 100.00. Otherwise, the instance cannot be restarted.
       * <props="china">- The instance must be in the **expired** (`Stopped`) or **overdue and being recycled** (`Stopped`) state.
       * <props="intl">- The instance must be in the **expired** (`Stopped`) state.
       * - Instances that are locked for security reasons cannot be started by calling this operation. For more information, see [Impact of resource security locks on API calls](https://help.aliyun.com/document_detail/25695.html)
       *
       * @param request ReActivateInstancesRequest
       * @return ReActivateInstancesResponse
       */
      Models::ReActivateInstancesResponse reActivateInstances(const Models::ReActivateInstancesRequest &request);

      /**
       * @summary Reinitializes a disk to its initial state at creation.
       *
       * @description When you call this operation, take note of the following items:
       * - The disk must be in the **In Use** (`In_use`) state, and the ECS instance to which the disk is attached must be in the **Stopped** (`Stopped`) state.
       * - You cannot reinitialize a disk attached to an instance before the instance is started for the first time.
       * - You cannot reinitialize a disk for which local snapshots exist.
       * <props="china">- You cannot reinitialize a disk for which the multi-attach feature is enabled.
       * - For a system disk, the disk is reinitialized to the initial state of the image. If the source image from which the disk was created is deleted, the disk cannot be reinitialized.
       * - For a data disk that was created directly, the disk is reinitialized to an empty state. For a data disk that was created from a snapshot, the disk is reinitialized to the state of the snapshot. If the source snapshot is deleted, the disk cannot be reinitialized and an error is returned.
       *
       * @param request ReInitDiskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReInitDiskResponse
       */
      Models::ReInitDiskResponse reInitDiskWithOptions(const Models::ReInitDiskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reinitializes a disk to its initial state at creation.
       *
       * @description When you call this operation, take note of the following items:
       * - The disk must be in the **In Use** (`In_use`) state, and the ECS instance to which the disk is attached must be in the **Stopped** (`Stopped`) state.
       * - You cannot reinitialize a disk attached to an instance before the instance is started for the first time.
       * - You cannot reinitialize a disk for which local snapshots exist.
       * <props="china">- You cannot reinitialize a disk for which the multi-attach feature is enabled.
       * - For a system disk, the disk is reinitialized to the initial state of the image. If the source image from which the disk was created is deleted, the disk cannot be reinitialized.
       * - For a data disk that was created directly, the disk is reinitialized to an empty state. For a data disk that was created from a snapshot, the disk is reinitialized to the state of the snapshot. If the source snapshot is deleted, the disk cannot be reinitialized and an error is returned.
       *
       * @param request ReInitDiskRequest
       * @return ReInitDiskResponse
       */
      Models::ReInitDiskResponse reInitDisk(const Models::ReInitDiskRequest &request);

      /**
       * @summary Restarts an ECS instance.
       *
       * @description This is an asynchronous operation. After the instance is restarted, it enters the Starting state. You can call [DescribeInstanceStatus](https://help.aliyun.com/document_detail/2679688.html) to query the instance status. When the returned status is `Running`, the instance is restarted.
       * ### Before you begin
       * - Instances that are locked for security reasons cannot be restarted by calling this operation. For more information, see [Impacts of resource security locks on API operations](https://help.aliyun.com/document_detail/25695.html).
       * - You can restart only ECS instances that are in the **Running** (`Running`) state.
       *
       * @param request RebootInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RebootInstanceResponse
       */
      Models::RebootInstanceResponse rebootInstanceWithOptions(const Models::RebootInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts an ECS instance.
       *
       * @description This is an asynchronous operation. After the instance is restarted, it enters the Starting state. You can call [DescribeInstanceStatus](https://help.aliyun.com/document_detail/2679688.html) to query the instance status. When the returned status is `Running`, the instance is restarted.
       * ### Before you begin
       * - Instances that are locked for security reasons cannot be restarted by calling this operation. For more information, see [Impacts of resource security locks on API operations](https://help.aliyun.com/document_detail/25695.html).
       * - You can restart only ECS instances that are in the **Running** (`Running`) state.
       *
       * @param request RebootInstanceRequest
       * @return RebootInstanceResponse
       */
      Models::RebootInstanceResponse rebootInstance(const Models::RebootInstanceRequest &request);

      /**
       * @summary Restarts one or more ECS instances. You can specify whether to force a restart and set different batch operation modes.
       *
       * @description This operation is asynchronous. The restart of an instance is not completed immediately. After a successful call, the instance first enters the Starting state. You can call [DescribeInstanceStatus](https://help.aliyun.com/document_detail/2679688.html) to check the instance status. When the returned status is Running, the restart is successful.
       * ### Before you begin
       * - Instances locked for security reasons cannot be restarted by calling this operation. For more information, see [Impact of resource security locks on API calls](https://help.aliyun.com/document_detail/25695.html).
       * - The ECS instance must be in the **Running** state.
       *
       * @param request RebootInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RebootInstancesResponse
       */
      Models::RebootInstancesResponse rebootInstancesWithOptions(const Models::RebootInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts one or more ECS instances. You can specify whether to force a restart and set different batch operation modes.
       *
       * @description This operation is asynchronous. The restart of an instance is not completed immediately. After a successful call, the instance first enters the Starting state. You can call [DescribeInstanceStatus](https://help.aliyun.com/document_detail/2679688.html) to check the instance status. When the returned status is Running, the restart is successful.
       * ### Before you begin
       * - Instances locked for security reasons cannot be restarted by calling this operation. For more information, see [Impact of resource security locks on API calls](https://help.aliyun.com/document_detail/25695.html).
       * - The ECS instance must be in the **Running** state.
       *
       * @param request RebootInstancesRequest
       * @return RebootInstancesResponse
       */
      Models::RebootInstancesResponse rebootInstances(const Models::RebootInstancesRequest &request);

      /**
       * @deprecated OpenAPI RecoverVirtualBorderRouter is deprecated, please use Vpc::2016-04-28::RecoverVirtualBorderRouter instead.
       *
       * @summary RecoverVirtualBorderRouter
       *
       * @param request RecoverVirtualBorderRouterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RecoverVirtualBorderRouterResponse
       */
      Models::RecoverVirtualBorderRouterResponse recoverVirtualBorderRouterWithOptions(const Models::RecoverVirtualBorderRouterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI RecoverVirtualBorderRouter is deprecated, please use Vpc::2016-04-28::RecoverVirtualBorderRouter instead.
       *
       * @summary RecoverVirtualBorderRouter
       *
       * @param request RecoverVirtualBorderRouterRequest
       * @return RecoverVirtualBorderRouterResponse
       */
      Models::RecoverVirtualBorderRouterResponse recoverVirtualBorderRouter(const Models::RecoverVirtualBorderRouterRequest &request);

      /**
       * @summary Performs failover migration for a dedicated host.
       *
       * @description When a DDH is in the alert state (`UnderAssessment`), which indicates a latent fault period, call this operation to perform failover migration for the DDH to prevent permanent failures. You can call [DescribeDedicatedHosts](https://help.aliyun.com/document_detail/134242.html) to query the status of a dedicated host.
       *
       * @param request RedeployDedicatedHostRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RedeployDedicatedHostResponse
       */
      Models::RedeployDedicatedHostResponse redeployDedicatedHostWithOptions(const Models::RedeployDedicatedHostRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs failover migration for a dedicated host.
       *
       * @description When a DDH is in the alert state (`UnderAssessment`), which indicates a latent fault period, call this operation to perform failover migration for the DDH to prevent permanent failures. You can call [DescribeDedicatedHosts](https://help.aliyun.com/document_detail/134242.html) to query the status of a dedicated host.
       *
       * @param request RedeployDedicatedHostRequest
       * @return RedeployDedicatedHostResponse
       */
      Models::RedeployDedicatedHostResponse redeployDedicatedHost(const Models::RedeployDedicatedHostRequest &request);

      /**
       * @summary Invokes the RedeployInstance operation for the deployment of an ECS instance when the ECS instance receives a system event notification.
       *
       * @description ## Operation description
       * RedeployInstance is an asynchronous operation to invoke, which restarts and performs a migration of the instance. After a successful redeployment, the instance enters the `Running` state. If the redeployment has failed, the instance is returned to the original physical server and will recover to its pre-redeployment state.
       * Take note of the following items when you invoke this operation:
       * - The target instance must be in the Running or Stopped state. After you invoke this operation, the instance status changes as follows:
       *     - An instance in the `Running` state enters the `Stopping` state.
       *     - An instance in the `Stopped` state enters the `Starting` state.
       * - You cannot redeploy instances on dedicated hosts.
       * - You cannot redeploy an instance that is locked for security reasons, which is when the `OperationLocks` parameter contains the mark `"LockReason": "security"`.
       * - This operation cannot provide a response to impersonation events created by invoking CreateSimulatedSystemEvent.
       * - During the system event flow for isolating local disks, you can also invoke RedeployInstance if a damaged local disk has been isolated but the **SystemMaintenance.RebootAndReInitErrorDisk** event (instance restart and damaged disk re-initialization due to system maintenance) has not been triggered. For more information, see [Overview of system events for instances with local disks](https://help.aliyun.com/document_detail/107693.html).
       * The following table describes the system event types and event states to which RedeployInstance can provide a response.
       * | Event names and parameters | Event state |
       * | --- | --- |
       * | Instance restart due to system maintenance (SystemMaintenance.Reboot) | Inquiring, Scheduled |
       * | Instance redeployment due to system maintenance (SystemMaintenance.Redeploy) | Inquiring, Scheduled |
       * | Instance restart and damaged disk replacement due to system maintenance (SystemMaintenance.RebootAndIsolateErrorDisk) | Inquiring |
       * | Instance restart and damaged disk re-initialization due to system maintenance (SystemMaintenance.RebootAndReInitErrorDisk) | Inquiring |
       * | Instance redeployment due to system fault (SystemFailure.Redeploy) | Inquiring |
       * | Instance restart due to system fault (SystemFailure.Reboot). This applies only to ECS instances with local disks. | Executing |
       * | Damaged disk isolation due to system maintenance (SystemMaintenance.IsolateErrorDisk) | Inquiring |
       * | Damaged disk re-initialization due to system maintenance (SystemMaintenance.ReInitErrorDisk) | Inquiring |
       * > Redeploying an instance with local disks re-initializes the local disks, and all data on the storage devices is cleared.
       *
       * @param request RedeployInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RedeployInstanceResponse
       */
      Models::RedeployInstanceResponse redeployInstanceWithOptions(const Models::RedeployInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes the RedeployInstance operation for the deployment of an ECS instance when the ECS instance receives a system event notification.
       *
       * @description ## Operation description
       * RedeployInstance is an asynchronous operation to invoke, which restarts and performs a migration of the instance. After a successful redeployment, the instance enters the `Running` state. If the redeployment has failed, the instance is returned to the original physical server and will recover to its pre-redeployment state.
       * Take note of the following items when you invoke this operation:
       * - The target instance must be in the Running or Stopped state. After you invoke this operation, the instance status changes as follows:
       *     - An instance in the `Running` state enters the `Stopping` state.
       *     - An instance in the `Stopped` state enters the `Starting` state.
       * - You cannot redeploy instances on dedicated hosts.
       * - You cannot redeploy an instance that is locked for security reasons, which is when the `OperationLocks` parameter contains the mark `"LockReason": "security"`.
       * - This operation cannot provide a response to impersonation events created by invoking CreateSimulatedSystemEvent.
       * - During the system event flow for isolating local disks, you can also invoke RedeployInstance if a damaged local disk has been isolated but the **SystemMaintenance.RebootAndReInitErrorDisk** event (instance restart and damaged disk re-initialization due to system maintenance) has not been triggered. For more information, see [Overview of system events for instances with local disks](https://help.aliyun.com/document_detail/107693.html).
       * The following table describes the system event types and event states to which RedeployInstance can provide a response.
       * | Event names and parameters | Event state |
       * | --- | --- |
       * | Instance restart due to system maintenance (SystemMaintenance.Reboot) | Inquiring, Scheduled |
       * | Instance redeployment due to system maintenance (SystemMaintenance.Redeploy) | Inquiring, Scheduled |
       * | Instance restart and damaged disk replacement due to system maintenance (SystemMaintenance.RebootAndIsolateErrorDisk) | Inquiring |
       * | Instance restart and damaged disk re-initialization due to system maintenance (SystemMaintenance.RebootAndReInitErrorDisk) | Inquiring |
       * | Instance redeployment due to system fault (SystemFailure.Redeploy) | Inquiring |
       * | Instance restart due to system fault (SystemFailure.Reboot). This applies only to ECS instances with local disks. | Executing |
       * | Damaged disk isolation due to system maintenance (SystemMaintenance.IsolateErrorDisk) | Inquiring |
       * | Damaged disk re-initialization due to system maintenance (SystemMaintenance.ReInitErrorDisk) | Inquiring |
       * > Redeploying an instance with local disks re-initializes the local disks, and all data on the storage devices is cleared.
       *
       * @param request RedeployInstanceRequest
       * @return RedeployInstanceResponse
       */
      Models::RedeployInstanceResponse redeployInstance(const Models::RedeployInstanceRequest &request);

      /**
       * @summary Releases a capacity reservation.
       *
       * @description For an immediately effective capacity reservation whose release mode is set to manual release, you can call this operation to directly release the capacity reservation.
       *
       * @param request ReleaseCapacityReservationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReleaseCapacityReservationResponse
       */
      Models::ReleaseCapacityReservationResponse releaseCapacityReservationWithOptions(const Models::ReleaseCapacityReservationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases a capacity reservation.
       *
       * @description For an immediately effective capacity reservation whose release mode is set to manual release, you can call this operation to directly release the capacity reservation.
       *
       * @param request ReleaseCapacityReservationRequest
       * @return ReleaseCapacityReservationResponse
       */
      Models::ReleaseCapacityReservationResponse releaseCapacityReservation(const Models::ReleaseCapacityReservationRequest &request);

      /**
       * @summary Releases a pay-as-you-go dedicated host or an expired subscription dedicated host.
       *
       * @description Before releasing a pay-as-you-go dedicated host, make sure that no ECS instances are deployed on the host.
       *
       * @param request ReleaseDedicatedHostRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReleaseDedicatedHostResponse
       */
      Models::ReleaseDedicatedHostResponse releaseDedicatedHostWithOptions(const Models::ReleaseDedicatedHostRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases a pay-as-you-go dedicated host or an expired subscription dedicated host.
       *
       * @description Before releasing a pay-as-you-go dedicated host, make sure that no ECS instances are deployed on the host.
       *
       * @param request ReleaseDedicatedHostRequest
       * @return ReleaseDedicatedHostResponse
       */
      Models::ReleaseDedicatedHostResponse releaseDedicatedHost(const Models::ReleaseDedicatedHostRequest &request);

      /**
       * @deprecated OpenAPI ReleaseEipAddress is deprecated, please use Vpc::2016-04-28::ReleaseEipAddress instead.
       *
       * @summary ReleaseEipAddress
       *
       * @param request ReleaseEipAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReleaseEipAddressResponse
       */
      Models::ReleaseEipAddressResponse releaseEipAddressWithOptions(const Models::ReleaseEipAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ReleaseEipAddress is deprecated, please use Vpc::2016-04-28::ReleaseEipAddress instead.
       *
       * @summary ReleaseEipAddress
       *
       * @param request ReleaseEipAddressRequest
       * @return ReleaseEipAddressResponse
       */
      Models::ReleaseEipAddressResponse releaseEipAddress(const Models::ReleaseEipAddressRequest &request);

      /**
       * @deprecated OpenAPI ReleasePublicIpAddress is deprecated
       *
       * @summary 释放公网IP
       *
       * @param request ReleasePublicIpAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReleasePublicIpAddressResponse
       */
      Models::ReleasePublicIpAddressResponse releasePublicIpAddressWithOptions(const Models::ReleasePublicIpAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ReleasePublicIpAddress is deprecated
       *
       * @summary 释放公网IP
       *
       * @param request ReleasePublicIpAddressRequest
       * @return ReleasePublicIpAddressResponse
       */
      Models::ReleasePublicIpAddressResponse releasePublicIpAddress(const Models::ReleasePublicIpAddressRequest &request);

      /**
       * @summary Removes one or more public IP addresses from a specified NAT gateway bandwidth plan.
       *
       * @param request RemoveBandwidthPackageIpsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveBandwidthPackageIpsResponse
       */
      Models::RemoveBandwidthPackageIpsResponse removeBandwidthPackageIpsWithOptions(const Models::RemoveBandwidthPackageIpsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes one or more public IP addresses from a specified NAT gateway bandwidth plan.
       *
       * @param request RemoveBandwidthPackageIpsRequest
       * @return RemoveBandwidthPackageIpsResponse
       */
      Models::RemoveBandwidthPackageIpsResponse removeBandwidthPackageIps(const Models::RemoveBandwidthPackageIpsRequest &request);

      /**
       * @deprecated OpenAPI RemoveTags is deprecated, please use Ecs::2014-05-26::UntagResources instead.
       *
       * @summary 删除标签
       *
       * @param request RemoveTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveTagsResponse
       */
      Models::RemoveTagsResponse removeTagsWithOptions(const Models::RemoveTagsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI RemoveTags is deprecated, please use Ecs::2014-05-26::UntagResources instead.
       *
       * @summary 删除标签
       *
       * @param request RemoveTagsRequest
       * @return RemoveTagsResponse
       */
      Models::RemoveTagsResponse removeTags(const Models::RemoveTagsRequest &request);

      /**
       * @summary Renews one or more subscription dedicated hosts.
       *
       * @description ## Operation description
       * <props="china">When you make a renewal payment, deductible vouchers are used first. Your account must support balance payment or credit payment.
       * <props="intl">When you make a renewal payment, deductible vouchers are used first. Your account must support balance payment or credit payment.
       *
       * @param request RenewDedicatedHostsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenewDedicatedHostsResponse
       */
      Models::RenewDedicatedHostsResponse renewDedicatedHostsWithOptions(const Models::RenewDedicatedHostsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renews one or more subscription dedicated hosts.
       *
       * @description ## Operation description
       * <props="china">When you make a renewal payment, deductible vouchers are used first. Your account must support balance payment or credit payment.
       * <props="intl">When you make a renewal payment, deductible vouchers are used first. Your account must support balance payment or credit payment.
       *
       * @param request RenewDedicatedHostsRequest
       * @return RenewDedicatedHostsResponse
       */
      Models::RenewDedicatedHostsResponse renewDedicatedHosts(const Models::RenewDedicatedHostsRequest &request);

      /**
       * @summary Renews one or more purchased elasticity assurances.
       *
       * @param request RenewElasticityAssurancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenewElasticityAssurancesResponse
       */
      Models::RenewElasticityAssurancesResponse renewElasticityAssurancesWithOptions(const Models::RenewElasticityAssurancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renews one or more purchased elasticity assurances.
       *
       * @param request RenewElasticityAssurancesRequest
       * @return RenewElasticityAssurancesResponse
       */
      Models::RenewElasticityAssurancesResponse renewElasticityAssurances(const Models::RenewElasticityAssurancesRequest &request);

      /**
       * @summary Renews a subscription Elastic Compute Service (ECS) instance. You can specify a renewal period or renew the instance to a unified expiration date.
       *
       * @description **Before you use this operation, make sure that you fully understand the billing methods and <props="china">[pricing](https://www.aliyun.com/price/product#/ecs/detail)<props="intl">[pricing](https://www.alibabacloud.com/product/ecs#pricing) of Elastic Compute Service.**
       * - Make sure that your account balance or credit limit is sufficient.
       * - Only subscription instances are supported. Invoking this operation for pay-as-you-go instances returns an error.
       * - You must specify either the renewal period parameters (Period and PeriodUnit) or the unified expiration date parameter (ExpectedRenewDay), but not both.
       *
       * @param request RenewInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenewInstanceResponse
       */
      Models::RenewInstanceResponse renewInstanceWithOptions(const Models::RenewInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renews a subscription Elastic Compute Service (ECS) instance. You can specify a renewal period or renew the instance to a unified expiration date.
       *
       * @description **Before you use this operation, make sure that you fully understand the billing methods and <props="china">[pricing](https://www.aliyun.com/price/product#/ecs/detail)<props="intl">[pricing](https://www.alibabacloud.com/product/ecs#pricing) of Elastic Compute Service.**
       * - Make sure that your account balance or credit limit is sufficient.
       * - Only subscription instances are supported. Invoking this operation for pay-as-you-go instances returns an error.
       * - You must specify either the renewal period parameters (Period and PeriodUnit) or the unified expiration date parameter (ExpectedRenewDay), but not both.
       *
       * @param request RenewInstanceRequest
       * @return RenewInstanceResponse
       */
      Models::RenewInstanceResponse renewInstance(const Models::RenewInstanceRequest &request);

      /**
       * @summary Renews one or more reserved instances. You can specify the purchase duration and auto-renewal attribute during renewal.
       *
       * @description <props="china">
       * **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product#/ecs/detail) of reserved instances.**
       * <props="intl">
       * **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/zh/pricing-calculator#/commodity/vm_intl) of reserved instances.**
       * - Reserved instances support both manual renewal and auto-renewal. For more information, see [Renewal policy for reserved instances](~~100371#53bfc50b78sta~~).
       * - You can invoke [DescribeReservedInstances](https://help.aliyun.com/document_detail/100065.html) to query purchased reserved instances.
       * - This operation supports enabling auto-renewal but does not support disabling auto-renewal. You can invoke [ModifyReservedInstanceAutoRenewAttribute](https://help.aliyun.com/document_detail/2679786.html) to disable auto-renewal.
       *
       * @param request RenewReservedInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenewReservedInstancesResponse
       */
      Models::RenewReservedInstancesResponse renewReservedInstancesWithOptions(const Models::RenewReservedInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renews one or more reserved instances. You can specify the purchase duration and auto-renewal attribute during renewal.
       *
       * @description <props="china">
       * **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product#/ecs/detail) of reserved instances.**
       * <props="intl">
       * **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/zh/pricing-calculator#/commodity/vm_intl) of reserved instances.**
       * - Reserved instances support both manual renewal and auto-renewal. For more information, see [Renewal policy for reserved instances](~~100371#53bfc50b78sta~~).
       * - You can invoke [DescribeReservedInstances](https://help.aliyun.com/document_detail/100065.html) to query purchased reserved instances.
       * - This operation supports enabling auto-renewal but does not support disabling auto-renewal. You can invoke [ModifyReservedInstanceAutoRenewAttribute](https://help.aliyun.com/document_detail/2679786.html) to disable auto-renewal.
       *
       * @param request RenewReservedInstancesRequest
       * @return RenewReservedInstancesResponse
       */
      Models::RenewReservedInstancesResponse renewReservedInstances(const Models::RenewReservedInstancesRequest &request);

      /**
       * @summary Replaces the operating system of an ECS instance by replacing the system disk. After the replacement, the disk ID of the system disk changes, and the original disk is released.
       *
       * @description Before you invoke this operation, carefully read [Replace the system disk (replace the operating system)](https://help.aliyun.com/document_detail/50134.html).
       * When you replace the system disk, note the following:
       * - The billing method of the system disk cannot be changed.
       * - The disk category of the system disk cannot be changed.
       * - The ECS instance to which the system disk is attached must not have unpaid orders. 
       *  
       * - The instance must be in the `Stopped` state.
       *     > This applies only to VPC-type instances. If the ECS instance uses the pay-as-you-go billing method and the default economical mode is enabled, you must set the stop mode to normal stop mode when you stop the instance. This prevents the instance from failing to restart after the system disk is replaced due to insufficient ECS instance inventory in the region. For more information, see [StopInstance](https://help.aliyun.com/document_detail/25501.html).
       * - You can use the `SystemDisk.Size` parameter to specify a new size for the system disk. The new size cannot be smaller than the original system disk size.
       * - You cannot replace the system disk of an ECS instance that is locked for security reasons. Specifically, the `OperationLocks` parameter of the instance contains `"LockReason": "security"`. For more information, see [API behavior when instances are locked for security reasons](https://help.aliyun.com/document_detail/25695.html).
       * After you replace the system disk, you can call the [DescribeInstances](https://help.aliyun.com/document_detail/25506.html) operation to query the status of the instance and verify whether the replacement is successful. If the `OperationLocks` value in the response is empty, the system disk replacement is complete.
       *
       * @param request ReplaceSystemDiskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReplaceSystemDiskResponse
       */
      Models::ReplaceSystemDiskResponse replaceSystemDiskWithOptions(const Models::ReplaceSystemDiskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Replaces the operating system of an ECS instance by replacing the system disk. After the replacement, the disk ID of the system disk changes, and the original disk is released.
       *
       * @description Before you invoke this operation, carefully read [Replace the system disk (replace the operating system)](https://help.aliyun.com/document_detail/50134.html).
       * When you replace the system disk, note the following:
       * - The billing method of the system disk cannot be changed.
       * - The disk category of the system disk cannot be changed.
       * - The ECS instance to which the system disk is attached must not have unpaid orders. 
       *  
       * - The instance must be in the `Stopped` state.
       *     > This applies only to VPC-type instances. If the ECS instance uses the pay-as-you-go billing method and the default economical mode is enabled, you must set the stop mode to normal stop mode when you stop the instance. This prevents the instance from failing to restart after the system disk is replaced due to insufficient ECS instance inventory in the region. For more information, see [StopInstance](https://help.aliyun.com/document_detail/25501.html).
       * - You can use the `SystemDisk.Size` parameter to specify a new size for the system disk. The new size cannot be smaller than the original system disk size.
       * - You cannot replace the system disk of an ECS instance that is locked for security reasons. Specifically, the `OperationLocks` parameter of the instance contains `"LockReason": "security"`. For more information, see [API behavior when instances are locked for security reasons](https://help.aliyun.com/document_detail/25695.html).
       * After you replace the system disk, you can call the [DescribeInstances](https://help.aliyun.com/document_detail/25506.html) operation to query the status of the instance and verify whether the replacement is successful. If the `OperationLocks` value in the response is empty, the system disk replacement is complete.
       *
       * @param request ReplaceSystemDiskRequest
       * @return ReplaceSystemDiskResponse
       */
      Models::ReplaceSystemDiskResponse replaceSystemDisk(const Models::ReplaceSystemDiskRequest &request);

      /**
       * @summary Reports exceptions for one or more Elastic Compute Service (ECS) instances. You can report the same issue that occurs on multiple ECS instances or multiple disks of a single ECS instance.
       *
       * @param request ReportInstancesStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReportInstancesStatusResponse
       */
      Models::ReportInstancesStatusResponse reportInstancesStatusWithOptions(const Models::ReportInstancesStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reports exceptions for one or more Elastic Compute Service (ECS) instances. You can report the same issue that occurs on multiple ECS instances or multiple disks of a single ECS instance.
       *
       * @param request ReportInstancesStatusRequest
       * @return ReportInstancesStatusResponse
       */
      Models::ReportInstancesStatusResponse reportInstancesStatus(const Models::ReportInstancesStatusRequest &request);

      /**
       * @summary Rolls back a disk to a specific historical state by using a disk snapshot.
       *
       * @description Before you call this operation, read [Roll back a disk by using a snapshot](https://help.aliyun.com/document_detail/25450.html).
       * Take note of the following items when you call this operation:
       * - The disk must be in the in use (`In_use`) or available (`Available`) state.  
       * - The instance to which the disk is attached must be in the stopped (`Stopped`) state. You can call [StopInstances](https://help.aliyun.com/document_detail/155372.html) to stop the instance.  
       * - The specified `SnapshotId` parameter must be a historical snapshot created from the disk specified by `DiskId`.  
       * - When you call [DescribeInstances](https://help.aliyun.com/document_detail/25506.html) to query ECS instance information, if the response contains `{"OperationLocks": {"LockReason" : "security"}}`, all operations are prohibited.
       *
       * @param request ResetDiskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetDiskResponse
       */
      Models::ResetDiskResponse resetDiskWithOptions(const Models::ResetDiskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Rolls back a disk to a specific historical state by using a disk snapshot.
       *
       * @description Before you call this operation, read [Roll back a disk by using a snapshot](https://help.aliyun.com/document_detail/25450.html).
       * Take note of the following items when you call this operation:
       * - The disk must be in the in use (`In_use`) or available (`Available`) state.  
       * - The instance to which the disk is attached must be in the stopped (`Stopped`) state. You can call [StopInstances](https://help.aliyun.com/document_detail/155372.html) to stop the instance.  
       * - The specified `SnapshotId` parameter must be a historical snapshot created from the disk specified by `DiskId`.  
       * - When you call [DescribeInstances](https://help.aliyun.com/document_detail/25506.html) to query ECS instance information, if the response contains `{"OperationLocks": {"LockReason" : "security"}}`, all operations are prohibited.
       *
       * @param request ResetDiskRequest
       * @return ResetDiskResponse
       */
      Models::ResetDiskResponse resetDisk(const Models::ResetDiskRequest &request);

      /**
       * @summary Resets the KMS key ID used for account-level default encryption of block storage in a specified region to the service key.
       *
       * @description - RAM users require the `AliyunECSFullAccess` permission. For more information about how to grant Resource Access Management (RAM) user, see [Grant Resource Access Management (RAM) user](https://help.aliyun.com/document_detail/116146.html).
       * - The account must have the permissions to use cloud disk encryption. If the API operation returns UserNotInTheWhiteList, apply to be added to the cloud disk encryption whitelist first.
       * - You must first call EnableDiskEncryptionByDefault to enable account-level default encryption for block storage in the specified region, and then call this operation to reset the default key.
       *
       * @param request ResetDiskDefaultKMSKeyIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetDiskDefaultKMSKeyIdResponse
       */
      Models::ResetDiskDefaultKMSKeyIdResponse resetDiskDefaultKMSKeyIdWithOptions(const Models::ResetDiskDefaultKMSKeyIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the KMS key ID used for account-level default encryption of block storage in a specified region to the service key.
       *
       * @description - RAM users require the `AliyunECSFullAccess` permission. For more information about how to grant Resource Access Management (RAM) user, see [Grant Resource Access Management (RAM) user](https://help.aliyun.com/document_detail/116146.html).
       * - The account must have the permissions to use cloud disk encryption. If the API operation returns UserNotInTheWhiteList, apply to be added to the cloud disk encryption whitelist first.
       * - You must first call EnableDiskEncryptionByDefault to enable account-level default encryption for block storage in the specified region, and then call this operation to reset the default key.
       *
       * @param request ResetDiskDefaultKMSKeyIdRequest
       * @return ResetDiskDefaultKMSKeyIdResponse
       */
      Models::ResetDiskDefaultKMSKeyIdResponse resetDiskDefaultKMSKeyId(const Models::ResetDiskDefaultKMSKeyIdRequest &request);

      /**
       * @summary Rolls back one or more cloud disks by using an instance snapshot.
       *
       * @description This operation will be deprecated soon. Use [ResetDisk](https://help.aliyun.com/document_detail/25520.html) to roll back cloud disks. Before calling this operation, ensure that the ECS instance to which the cloud disks to be rolled back are attached is in the Stopped state.
       *
       * @param request ResetDisksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetDisksResponse
       */
      Models::ResetDisksResponse resetDisksWithOptions(const Models::ResetDisksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Rolls back one or more cloud disks by using an instance snapshot.
       *
       * @description This operation will be deprecated soon. Use [ResetDisk](https://help.aliyun.com/document_detail/25520.html) to roll back cloud disks. Before calling this operation, ensure that the ECS instance to which the cloud disks to be rolled back are attached is in the Stopped state.
       *
       * @param request ResetDisksRequest
       * @return ResetDisksResponse
       */
      Models::ResetDisksResponse resetDisks(const Models::ResetDisksRequest &request);

      /**
       * @summary Expands the capacity of a disk. Both system disks and data disks are supported.
       *
       * @description > Before you expand a disk, check its partition format. If the disk uses the Master Boot Record (MBR) partition format, you cannot expand its capacity to more than 2 TiB. Otherwise, data loss may occur. To expand an MBR-partitioned disk, create and attach a new data disk, format it with the GUID Partition Table (GPT) partition format, and then copy the existing data to the new data disk. For more information, see [Expand the capacity of a disk](https://help.aliyun.com/document_detail/44986.html).
       * - Supported disk types include basic disks (`cloud`), ultra disks (`cloud_efficiency`), standard SSDs (`cloud_ssd`), enterprise SSDs (`cloud_essd`)<props="china"><ph>, ESSD Entry disks (`cloud_essd_entry`)</ph>, ESSD AutoPL disks (`cloud_auto`), standard elastic ephemeral disks (`elastic_ephemeral_disk_standard`), premium elastic ephemeral disks (`elastic_ephemeral_disk_premium`), and regional Enterprise SSDs (ESSDs) (`cloud_regional_disk_auto`).
       * - You cannot expand a disk while a snapshot is being created for it. Wait until the snapshot creation is complete before you expand the disk.
       * - This operation does not expand partitions or file systems. After you expand the disk capacity, you must manually extend the partitions and file systems. For more information, see [Extend partitions and file systems (Linux)](~~2949817#bb3b1f02e51pj~~) and [Extend partitions and file systems (Windows)](~~2932233#a9f9b78f3fujb~~).
       * - Disks with the multi-attach feature enabled support both online and offline expansion. Make sure that the instance to which the disk is attached meets the following requirements:
       *   - For online scale-out, the instance status is **Running** (`Running`).
       *   - For offline scale-out, the instance status is **Running** (`Running`) or **Stopped** (`Stopped`).
       * - Make sure that the disk meets the following requirements:
       *   - The disk is in the In Use (`In Use`) or Available (`Available`) state.
       *   - (Strongly recommended) A snapshot is created for the disk to back up data. For more information, see [Create a snapshot](https://help.aliyun.com/document_detail/25455.html).
       *   - If the data disk is newly purchased, initialize it before you expand it. For more information, see [Initialization overview](https://help.aliyun.com/document_detail/466323.html).
       *
       * @param request ResizeDiskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResizeDiskResponse
       */
      Models::ResizeDiskResponse resizeDiskWithOptions(const Models::ResizeDiskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Expands the capacity of a disk. Both system disks and data disks are supported.
       *
       * @description > Before you expand a disk, check its partition format. If the disk uses the Master Boot Record (MBR) partition format, you cannot expand its capacity to more than 2 TiB. Otherwise, data loss may occur. To expand an MBR-partitioned disk, create and attach a new data disk, format it with the GUID Partition Table (GPT) partition format, and then copy the existing data to the new data disk. For more information, see [Expand the capacity of a disk](https://help.aliyun.com/document_detail/44986.html).
       * - Supported disk types include basic disks (`cloud`), ultra disks (`cloud_efficiency`), standard SSDs (`cloud_ssd`), enterprise SSDs (`cloud_essd`)<props="china"><ph>, ESSD Entry disks (`cloud_essd_entry`)</ph>, ESSD AutoPL disks (`cloud_auto`), standard elastic ephemeral disks (`elastic_ephemeral_disk_standard`), premium elastic ephemeral disks (`elastic_ephemeral_disk_premium`), and regional Enterprise SSDs (ESSDs) (`cloud_regional_disk_auto`).
       * - You cannot expand a disk while a snapshot is being created for it. Wait until the snapshot creation is complete before you expand the disk.
       * - This operation does not expand partitions or file systems. After you expand the disk capacity, you must manually extend the partitions and file systems. For more information, see [Extend partitions and file systems (Linux)](~~2949817#bb3b1f02e51pj~~) and [Extend partitions and file systems (Windows)](~~2932233#a9f9b78f3fujb~~).
       * - Disks with the multi-attach feature enabled support both online and offline expansion. Make sure that the instance to which the disk is attached meets the following requirements:
       *   - For online scale-out, the instance status is **Running** (`Running`).
       *   - For offline scale-out, the instance status is **Running** (`Running`) or **Stopped** (`Stopped`).
       * - Make sure that the disk meets the following requirements:
       *   - The disk is in the In Use (`In Use`) or Available (`Available`) state.
       *   - (Strongly recommended) A snapshot is created for the disk to back up data. For more information, see [Create a snapshot](https://help.aliyun.com/document_detail/25455.html).
       *   - If the data disk is newly purchased, initialize it before you expand it. For more information, see [Initialization overview](https://help.aliyun.com/document_detail/466323.html).
       *
       * @param request ResizeDiskRequest
       * @return ResizeDiskResponse
       */
      Models::ResizeDiskResponse resizeDisk(const Models::ResizeDiskRequest &request);

      /**
       * @summary Deletes one or more inbound security group rules from a specified security group.
       *
       * @description >Notice: Alibaba Cloud adjusted the validation rules for this operation on July 8, 2024. When you delete a security group rule that does not exist, the operation returns the error code "InvalidParam.SecurityGroupRuleId" instead of a success response. Promptly ensure compatibility with the error code to avoid impacts on your online services.
       * This operation provides two methods to pass parameters for deleting rules:
       * - Delete rules by specifying the security group rule ID parameter (recommended).
       *      - If the specified security group rule ID does not exist, the API call fails.
       * - Delete rules by specifying Permissions.
       *     - If the matched security group rule does not exist, the call succeeds but no rules are deleted.
       *     - The following parameters are required to identify an inbound rule:
       *       - Source settings: Select one of SourceCidrIp (IPv4 address), Ipv6SourceCidrIp (IPv6 address), SourcePrefixListId (prefix list ID), or SourceGroupId (source security group).
       *       - Destination port range: PortRange.
       *       - Protocol type: IpProtocol.
       *       - Access policy: Policy.
       * > You cannot specify both the security group rule ID and the Permissions parameter at the same time.
       * ### Request examples
       * - Delete by specified security group rule ID.
       * ```
       * "SecurityGroupId":"sg-bp67acfmxazb4p****", // Set the security group ID.
       * "SecurityGroupRuleId":["sgr-bpdfmk****","sgr-bpdfmg****"] // Set the security group rule IDs.
       * ```
       * - Delete by specified IP address range.
       * ```
       * "SecurityGroupId":"sg-bp67acfmxazb4p****",
       * "Permissions":[
       *   {
       *     "SourceCidrIp":"10.0.0.0/8", // Set the source IP address range.
       *     "IpProtocol":"TCP", // Set the protocol type.
       *     "PortRange":"80/80", // Set the destination port range.
       *     "Policy":"accept" // Set the access policy.
       *   }
       * ]
       * ```
       * - Delete by another security group.
       * ```
       * "SecurityGroupId":"sg-bp67acfmxazb4p****",
       * "Permissions":[
       *   {
       *     "SourceGroupId":"sg-bp67acfmxa123b****", // Set the source security group ID.
       *     "IpProtocol":"TCP,"
       *     "PortRange":"80/80",
       *     "Policy":"accept"
       *   }
       * }
       * ```
       * - Delete by specified prefix list.
       * ```
       * "SecurityGroupId":"sg-bp67acfmxazb4p****",
       * "Permissions":[
       *   {
       *     "SourcePrefixListId":pl-x1j1k5ykzqlixdcy****", // Set the source prefix list ID.
       *     "IpProtocol":"TCP",
       *     "PortRange":"80/80",
       *     "Policy":"accept"
       *   }
       * ]
       * ```
       *
       * @param request RevokeSecurityGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RevokeSecurityGroupResponse
       */
      Models::RevokeSecurityGroupResponse revokeSecurityGroupWithOptions(const Models::RevokeSecurityGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more inbound security group rules from a specified security group.
       *
       * @description >Notice: Alibaba Cloud adjusted the validation rules for this operation on July 8, 2024. When you delete a security group rule that does not exist, the operation returns the error code "InvalidParam.SecurityGroupRuleId" instead of a success response. Promptly ensure compatibility with the error code to avoid impacts on your online services.
       * This operation provides two methods to pass parameters for deleting rules:
       * - Delete rules by specifying the security group rule ID parameter (recommended).
       *      - If the specified security group rule ID does not exist, the API call fails.
       * - Delete rules by specifying Permissions.
       *     - If the matched security group rule does not exist, the call succeeds but no rules are deleted.
       *     - The following parameters are required to identify an inbound rule:
       *       - Source settings: Select one of SourceCidrIp (IPv4 address), Ipv6SourceCidrIp (IPv6 address), SourcePrefixListId (prefix list ID), or SourceGroupId (source security group).
       *       - Destination port range: PortRange.
       *       - Protocol type: IpProtocol.
       *       - Access policy: Policy.
       * > You cannot specify both the security group rule ID and the Permissions parameter at the same time.
       * ### Request examples
       * - Delete by specified security group rule ID.
       * ```
       * "SecurityGroupId":"sg-bp67acfmxazb4p****", // Set the security group ID.
       * "SecurityGroupRuleId":["sgr-bpdfmk****","sgr-bpdfmg****"] // Set the security group rule IDs.
       * ```
       * - Delete by specified IP address range.
       * ```
       * "SecurityGroupId":"sg-bp67acfmxazb4p****",
       * "Permissions":[
       *   {
       *     "SourceCidrIp":"10.0.0.0/8", // Set the source IP address range.
       *     "IpProtocol":"TCP", // Set the protocol type.
       *     "PortRange":"80/80", // Set the destination port range.
       *     "Policy":"accept" // Set the access policy.
       *   }
       * ]
       * ```
       * - Delete by another security group.
       * ```
       * "SecurityGroupId":"sg-bp67acfmxazb4p****",
       * "Permissions":[
       *   {
       *     "SourceGroupId":"sg-bp67acfmxa123b****", // Set the source security group ID.
       *     "IpProtocol":"TCP,"
       *     "PortRange":"80/80",
       *     "Policy":"accept"
       *   }
       * }
       * ```
       * - Delete by specified prefix list.
       * ```
       * "SecurityGroupId":"sg-bp67acfmxazb4p****",
       * "Permissions":[
       *   {
       *     "SourcePrefixListId":pl-x1j1k5ykzqlixdcy****", // Set the source prefix list ID.
       *     "IpProtocol":"TCP",
       *     "PortRange":"80/80",
       *     "Policy":"accept"
       *   }
       * ]
       * ```
       *
       * @param request RevokeSecurityGroupRequest
       * @return RevokeSecurityGroupResponse
       */
      Models::RevokeSecurityGroupResponse revokeSecurityGroup(const Models::RevokeSecurityGroupRequest &request);

      /**
       * @summary Deletes one or more outbound security group rules from a specified security group.
       *
       * @description <notice>Alibaba Cloud adjusted the validation rules for this operation on July 8, 2024. When you delete a security group rule that does not exist, the operation returns the error code "InvalidSecurityGroupRule.RuleNotExist" instead of a success response. Ensure your error code handling is compatible promptly to avoid affecting your online services.</notice>
       * You can use one of the following two methods to pass parameters and delete security group rules:
       * - Delete rules by specifying security group rule IDs (recommended).
       *   - If a specified security group rule ID does not exist, an error is returned.
       * - Delete rules by specifying the Permissions parameter.
       *     - If no matching security group rule is found, the invoke succeeds but no rule is deleted.
       *     - Required parameters for deleting a security group rule:
       *       - Destination Settings: Specify one of DestCidrIp (IPv4 address), Ipv6DestCidrIp (IPv6 address), DestPrefixListId (prefix list ID), or DestGroupId (destination security group).
       *       - Destination port range: PortRange.
       *       - Protocol type: IpProtocol.
       *       - Access policy: Policy.
       * > You cannot specify both security group rule IDs and the Permissions parameter at the same time.
       * ### Request examples
       * - Delete by security group rule ID.
       * ```
       * "SecurityGroupId":"sg-bp67acfmxazb4p****", //Specify the security group ID.
       * "SecurityGroupRuleId":["sgr-bpdfmk****","sgr-bpdfmg****"] //Specify the security group rule IDs.
       * ```
       * - Delete by IP CIDR block.
       * ```
       * "SecurityGroupId":"sg-bp67acfmxazb4ph***",
       * "Permissions":[
       *   {
       *     "IpProtocol":"TCP", //Specify the protocol type.
       *     "DestCidrIp":"10.0.0.0/8", //Specify the destination IPv4 CIDR block.
       *     "PortRange":"22/22", //Specify the destination port range.
       *     "Policy":"accept" //Specify the authorization policy.
       *   }
       * ]
       * ```
       *     
       * - Delete by destination security group.
       * ```
       * "SecurityGroupId":"sg-bp67acfmxazb4ph***",
       * "Permissions":[
       *   {
       *     "DestGroupId":"sg-bp67acfmxa123b****", //Specify the destination security group ID.
       *     "IpProtocol":"TCP",
       *     "PortRange":"22/22",
       *     "Policy":"accept"
       *   }
       * ]
       * ```
       * - Delete by prefix list.
       * ```
       * "SecurityGroupId":"sg-bp67acfmxazb4ph***",
       * "Permissions":[
       *   {
       *     "IpProtocol":"TCP",
       *     "DestPrefixListId":"pl-x1j1k5ykzqlixdcy****", //Specify the destination prefix list ID.
       *     "PortRange":"22/22",
       *     "Policy":"accept",
       *   }
       * ]
       * ```
       *
       * @param request RevokeSecurityGroupEgressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RevokeSecurityGroupEgressResponse
       */
      Models::RevokeSecurityGroupEgressResponse revokeSecurityGroupEgressWithOptions(const Models::RevokeSecurityGroupEgressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more outbound security group rules from a specified security group.
       *
       * @description <notice>Alibaba Cloud adjusted the validation rules for this operation on July 8, 2024. When you delete a security group rule that does not exist, the operation returns the error code "InvalidSecurityGroupRule.RuleNotExist" instead of a success response. Ensure your error code handling is compatible promptly to avoid affecting your online services.</notice>
       * You can use one of the following two methods to pass parameters and delete security group rules:
       * - Delete rules by specifying security group rule IDs (recommended).
       *   - If a specified security group rule ID does not exist, an error is returned.
       * - Delete rules by specifying the Permissions parameter.
       *     - If no matching security group rule is found, the invoke succeeds but no rule is deleted.
       *     - Required parameters for deleting a security group rule:
       *       - Destination Settings: Specify one of DestCidrIp (IPv4 address), Ipv6DestCidrIp (IPv6 address), DestPrefixListId (prefix list ID), or DestGroupId (destination security group).
       *       - Destination port range: PortRange.
       *       - Protocol type: IpProtocol.
       *       - Access policy: Policy.
       * > You cannot specify both security group rule IDs and the Permissions parameter at the same time.
       * ### Request examples
       * - Delete by security group rule ID.
       * ```
       * "SecurityGroupId":"sg-bp67acfmxazb4p****", //Specify the security group ID.
       * "SecurityGroupRuleId":["sgr-bpdfmk****","sgr-bpdfmg****"] //Specify the security group rule IDs.
       * ```
       * - Delete by IP CIDR block.
       * ```
       * "SecurityGroupId":"sg-bp67acfmxazb4ph***",
       * "Permissions":[
       *   {
       *     "IpProtocol":"TCP", //Specify the protocol type.
       *     "DestCidrIp":"10.0.0.0/8", //Specify the destination IPv4 CIDR block.
       *     "PortRange":"22/22", //Specify the destination port range.
       *     "Policy":"accept" //Specify the authorization policy.
       *   }
       * ]
       * ```
       *     
       * - Delete by destination security group.
       * ```
       * "SecurityGroupId":"sg-bp67acfmxazb4ph***",
       * "Permissions":[
       *   {
       *     "DestGroupId":"sg-bp67acfmxa123b****", //Specify the destination security group ID.
       *     "IpProtocol":"TCP",
       *     "PortRange":"22/22",
       *     "Policy":"accept"
       *   }
       * ]
       * ```
       * - Delete by prefix list.
       * ```
       * "SecurityGroupId":"sg-bp67acfmxazb4ph***",
       * "Permissions":[
       *   {
       *     "IpProtocol":"TCP",
       *     "DestPrefixListId":"pl-x1j1k5ykzqlixdcy****", //Specify the destination prefix list ID.
       *     "PortRange":"22/22",
       *     "Policy":"accept",
       *   }
       * ]
       * ```
       *
       * @param request RevokeSecurityGroupEgressRequest
       * @return RevokeSecurityGroupEgressResponse
       */
      Models::RevokeSecurityGroupEgressResponse revokeSecurityGroupEgress(const Models::RevokeSecurityGroupEgressRequest &request);

      /**
       * @summary Creates and executes a Cloud Assistant command on one or more ECS instances. This operation supports Shell, PowerShell, and Bat scripts, and provides features such as scheduled execution, custom parameters, and execution within containers on the instances.
       *
       * @description This operation is asynchronous. After the request is sent, you can call the [DescribeInvocations](https://help.aliyun.com/document_detail/2679916.html) or [DescribeInvocationResults](https://help.aliyun.com/document_detail/2679916.html) operation and use the returned command ID or invocation ID to query the execution results.
       * ### Before you begin
       * - The target instances must be in the Running state. You can call the [DescribeInstances](https://help.aliyun.com/document_detail/25506.html) operation to query the instance status.
       * - The Cloud Assistant Agent is installed on the target instances. You can call the [InstallCloudAssistant](https://help.aliyun.com/document_detail/2679925.html) operation to install the agent and call the [DescribeCloudAssistantStatus](https://help.aliyun.com/document_detail/2679924.html) operation to query the installation status.
       *   > The Cloud Assistant Agent is pre-installed on ECS instances that are created from public images after December 1, 2017.
       * - To run PowerShell commands, make sure that the PowerShell module is configured on the Windows operating system of the target ECS instances.
       * [Cloud Assistant Agent](https://help.aliyun.com/document_detail/64921.html)
       * ### Precautions
       * - You can retain 500 to 50,000 Cloud Assistant commands in a single region. You can apply for a quota increase. For more information, see [Quota management](https://help.aliyun.com/document_detail/184116.html).
       * - The Cloud Assistant Agent must be of the following versions or later to support the new features of scheduled tasks, such as execution at fixed intervals, one-time execution at a specified time, and specifying the year or time zone for cron expression-based scheduled execution. If the ClientNeedUpgrade error code is returned, update the client to the latest version. For more information, see [Upgrade or disable the upgrade of the Cloud Assistant Agent](https://help.aliyun.com/document_detail/134383.html).
       *       - Linux: 2.2.3.282.
       *       - Windows: 2.1.3.282.
       * - When you run a scheduled task based on a cron expression and specify a time zone, the scheduled execution time is based on the specified time zone. If you do not specify a time zone, the scheduled execution time is based on the system time zone of the ECS instance, and the execution time is subject to the system time of the instance. Make sure that the time or time zone of the ECS instance is consistent with your expected time. For more information about time zones, see [Set the time zone and NTP service for a Linux instance](https://help.aliyun.com/document_detail/92803.html) or [Set the NTP service for a Windows instance](https://help.aliyun.com/document_detail/51890.html).
       * ### Usage suggestions
       * - **Timeout settings**: You can specify the Timeout parameter to set the maximum timeout period for command execution on an ECS instance. If the command execution times out, the Cloud Assistant Agent forcibly stops the process.
       *     - After a one-time execution times out, the execution status ([InvokeRecordStatus](https://help.aliyun.com/document_detail/64845.html)) of the command changes to Failed.
       *     - The timeout period for scheduled execution applies to each execution record. A timeout in the previous execution does not affect the next execution. After an execution times out, the execution status ([InvokeRecordStatus](https://help.aliyun.com/document_detail/64845.html)) changes to Failed.
       * - **Execution failures**: A command may fail to execute due to abnormal target instance status, network exceptions, or Cloud Assistant Agent exceptions. No execution information is generated when the command fails to execute. For more information, see [Common faults and solutions for execution failures](https://help.aliyun.com/document_detail/87029.html).
       * - **Custom parameters**: When EnableParameter is set to true, the custom parameter feature is enabled. When you set CommandContent, you can use the {{parameter}} format to represent custom parameters and pass in custom parameter key-value pairs when you run the command.
       *
       * @param tmpReq RunCommandRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RunCommandResponse
       */
      Models::RunCommandResponse runCommandWithOptions(const Models::RunCommandRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates and executes a Cloud Assistant command on one or more ECS instances. This operation supports Shell, PowerShell, and Bat scripts, and provides features such as scheduled execution, custom parameters, and execution within containers on the instances.
       *
       * @description This operation is asynchronous. After the request is sent, you can call the [DescribeInvocations](https://help.aliyun.com/document_detail/2679916.html) or [DescribeInvocationResults](https://help.aliyun.com/document_detail/2679916.html) operation and use the returned command ID or invocation ID to query the execution results.
       * ### Before you begin
       * - The target instances must be in the Running state. You can call the [DescribeInstances](https://help.aliyun.com/document_detail/25506.html) operation to query the instance status.
       * - The Cloud Assistant Agent is installed on the target instances. You can call the [InstallCloudAssistant](https://help.aliyun.com/document_detail/2679925.html) operation to install the agent and call the [DescribeCloudAssistantStatus](https://help.aliyun.com/document_detail/2679924.html) operation to query the installation status.
       *   > The Cloud Assistant Agent is pre-installed on ECS instances that are created from public images after December 1, 2017.
       * - To run PowerShell commands, make sure that the PowerShell module is configured on the Windows operating system of the target ECS instances.
       * [Cloud Assistant Agent](https://help.aliyun.com/document_detail/64921.html)
       * ### Precautions
       * - You can retain 500 to 50,000 Cloud Assistant commands in a single region. You can apply for a quota increase. For more information, see [Quota management](https://help.aliyun.com/document_detail/184116.html).
       * - The Cloud Assistant Agent must be of the following versions or later to support the new features of scheduled tasks, such as execution at fixed intervals, one-time execution at a specified time, and specifying the year or time zone for cron expression-based scheduled execution. If the ClientNeedUpgrade error code is returned, update the client to the latest version. For more information, see [Upgrade or disable the upgrade of the Cloud Assistant Agent](https://help.aliyun.com/document_detail/134383.html).
       *       - Linux: 2.2.3.282.
       *       - Windows: 2.1.3.282.
       * - When you run a scheduled task based on a cron expression and specify a time zone, the scheduled execution time is based on the specified time zone. If you do not specify a time zone, the scheduled execution time is based on the system time zone of the ECS instance, and the execution time is subject to the system time of the instance. Make sure that the time or time zone of the ECS instance is consistent with your expected time. For more information about time zones, see [Set the time zone and NTP service for a Linux instance](https://help.aliyun.com/document_detail/92803.html) or [Set the NTP service for a Windows instance](https://help.aliyun.com/document_detail/51890.html).
       * ### Usage suggestions
       * - **Timeout settings**: You can specify the Timeout parameter to set the maximum timeout period for command execution on an ECS instance. If the command execution times out, the Cloud Assistant Agent forcibly stops the process.
       *     - After a one-time execution times out, the execution status ([InvokeRecordStatus](https://help.aliyun.com/document_detail/64845.html)) of the command changes to Failed.
       *     - The timeout period for scheduled execution applies to each execution record. A timeout in the previous execution does not affect the next execution. After an execution times out, the execution status ([InvokeRecordStatus](https://help.aliyun.com/document_detail/64845.html)) changes to Failed.
       * - **Execution failures**: A command may fail to execute due to abnormal target instance status, network exceptions, or Cloud Assistant Agent exceptions. No execution information is generated when the command fails to execute. For more information, see [Common faults and solutions for execution failures](https://help.aliyun.com/document_detail/87029.html).
       * - **Custom parameters**: When EnableParameter is set to true, the custom parameter feature is enabled. When you set CommandContent, you can use the {{parameter}} format to represent custom parameters and pass in custom parameter key-value pairs when you run the command.
       *
       * @param request RunCommandRequest
       * @return RunCommandResponse
       */
      Models::RunCommandResponse runCommand(const Models::RunCommandRequest &request);

      /**
       * @summary Creates multiple ECS instances in a batch. This operation supports automatic startup, public IP address allocation, and automatic release time configuration.
       *
       * @description <props="china">
       * Creating instances incurs fees. Billable items include [instance types](https://help.aliyun.com/document_detail/25398.html), [images](https://help.aliyun.com/document_detail/179021.html), [block storage](https://help.aliyun.com/document_detail/179022.html), and [public bandwidth](https://help.aliyun.com/document_detail/25411.html). Before calling this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product#/ecs/detail) of Elastic Compute Service (ECS).
       * <props="intl">Before calling this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/zh/pricing-calculator#/commodity/vm_intl) of ECS.
       * This operation is asynchronous. After a request to create instances is sent, the instance IDs are returned. However, the instances are not immediately created and started. You can call [DescribeInstanceStatus](https://help.aliyun.com/document_detail/2679688.html) to query the instance status. If the returned status is Running, the instances are created and started.
       * ### Before you begin
       * <props="china">
       * - Make sure that your account has passed real-name verification. For more information, see [Real-name verification](https://help.aliyun.com/document_detail/48263.html).
       * - If the resource inventory is insufficient to create the instances, Alibaba Cloud immediately sends an instance creation failure event (SystemFailure.Delete). You can call [DescribeInstanceHistoryEvents](https://help.aliyun.com/document_detail/2679897.html) to check whether an instance creation failure event exists. For more information, see [Instance creation failure events](https://help.aliyun.com/document_detail/2545990.html).
       * - Make sure that the total number of instances or vCPUs across all instance types does not exceed the system quota. For more information, see [Quota Center](https://quotas.console.aliyun.com/products/ecs/quotas).
       * - Before creating a VPC-type instance, [create a VPC](https://help.aliyun.com/document_detail/65430.html) in the corresponding Alibaba Cloud region.
       * ### Precautions
       * - If the billing method of the instance is subscription (`PrePaid`), available coupons are used by default during payment.
       * - A single request can create up to 100 instances. To create more than 100 instances, we recommend that you invoke multiple requests in batches or concurrently.
       * - If the value of the `InternetMaxBandwidthOut` parameter is greater than 0, a public IP address is automatically allocated to the instance.
       * > In a single region, the sum of the peak public bandwidth values of all instances that use the pay-by-bandwidth billing method within a single Alibaba Cloud account is limited. For more information, see [Public bandwidth limits](~~25412#BandwidthQuota~~).
       * ### Best practices
       * - **Testing scenarios**: You can use the setting `DryRun=true` to send a dry run request.
       * - **Releasing instances**: You can use the `AutoReleaseTime` parameter to specify an automatic release time for the instance, or invoke the [DeleteInstances](https://help.aliyun.com/document_detail/2679710.html) operation for manual release.
       * - **Management and retrieve**: We recommend that you specify tags (`Tag.N.Key` and `Tag.N.Value`) for instances launched in each batch, and add sequential suffixes (`UniqueSuffix`) to hostnames (`HostName`) and instance names (`InstanceName`). For more information, see [Batch configure sequential instance names or hostnames](https://help.aliyun.com/document_detail/196048.html).
       * - **Launch templates**: Instance launch templates save you the trouble of entering a large number of configuration parameters each time you create an instance. You can invoke the [CreateLaunchTemplate](https://help.aliyun.com/document_detail/2679729.html) operation to create a launch template, and then specify `LaunchTemplateId` and `LaunchTemplateVersion` in the `RunInstances` request to use the launch template.
       * - **Disabling hyper-threading**: In memory-intensive business scenarios, you can use the setting `CpuOptions.ThreadsPerCore=1` to shutdown hyper-threading and increase the memory ratio.
       * - **Enabling jumbo frames**: You can specify `NetworkOptions.EnableJumboFrame=true` to enable the jumbo frame attribute during instance creation. For more information, see [MTU of ECS instances](https://help.aliyun.com/document_detail/200512.html).
       * ## Sample requests
       * Assume that you want to create ECS instances in the China (Hangzhou) region. You want to use a specific image, instance type, security group, and vSwitch, configure a system disk and data disks of specific sizes, and allocate a public IP address and set an instance name and password. The relevant request parameters are configured as follows:
       * ```
       * RegionId:"cn-hangzhou", // Set the region to China (Hangzhou).
       * ImageId:"aliyun_3_x64_20G_alibase_20221102.vhd", // Set the image ID.
       * InstanceType:"ecs.g7.large", // Set the instance type.
       * SecurityGroupId:"sg-bp150uqocpf9jj70****", // Set the security group ID.
       * VSwitchId:"vsw-bp1qo7s91cbch5i4l****", // Set the vSwitch ID.
       * SystemDisk:{
       *   Category:"cloud_essd", // Set the system disk category to ESSD.
       *   Size:40, // Set the system disk size to 40 GiB.
       * },
       * DataDisk:[
       *   {
       *     Category:"cloud_essd", // Set the data disk category to ESSD.
       *     Size:100, // Set the data disk size to 100 GiB.
       *   }
       * ],
       * HostName:"ECS-test", // Set the instance hostname.
       * Password:"ECS@test1234", // Set the instance logon password.
       * InternetMaxBandwidthOut:10 // Set the outbound public bandwidth to 10 Mbit/s.
       * ```
       * Based on the preceding configurations, create instances of different types:
       * <details>
       * <summary>Example: Create five subscription instances with auto-renewal enabled</summary>
       * ```
       * Amount:5, // Set the number of instances to 5.
       * InstanceChargeType:"PrePaid", // Set the billing method to subscription.
       * PeriodUnit:"Month", // Set the billing cycle unit to Month.
       * Period:1, // Set the billing cycle to 1 month.
       * AutoRenew:true, // Enable auto-renewal.
       * AutoRenewPeriod:1 // Set the auto-renewal cycle to 1 month.
       * ```
       * </details>
       * <details>
       * <summary>Example: Create 10 pay-as-you-go instances</summary>
       * ```
       * Amount:10, // Set the number of instances to 10.
       * InstanceChargeType:"PostPaid", // Set the billing method to pay-as-you-go.
       * SpotStrategy:"NoSpot" // Default value. Normal pay-as-you-go instances.
       * ```
       * </details>
       * <details>
       * <summary>Example: Create 20 spot instances and configure the bidding policy and protection period</summary>
       * ```
       * Amount:20, // Set the number of instances to 20.
       * InstanceChargeType:"PostPaid",
       * SpotStrategy:"SpotAsPriceGo", // Set the bidding policy for spot instances to automatically bid based on the marketplace price.
       * SpotDuration:1 // Set the protection period of the spot instances to 1 hour.
       * ```
       * </details>
       * Assume that you have created a launch template by invoking the [CreateLaunchTemplate](https://help.aliyun.com/document_detail/2679729.html) operation and now want to use the template to create ECS instances in the China (Hangzhou) region. Example:
       * <details>
       * <summary>Example: Create 10 ECS instances based on a launch template</summary>
       * ```
       * RegionId:"cn-hangzhou", // Set the region to China (Hangzhou).
       * Amount:10, // Set the number of instances to 10.
       * LaunchTemplateId:"lt-bp14xczpoxvb6rre****" // Set the launch template ID.
       * ```
       * </details>
       * >Notice: If both instance parameters and template parameters are specified, the instance parameters take precedence. For example, if the billing method in the template is subscription and `InstanceChargeType` is set to `PostPaid`, the created instances are pay-as-you-go instances.</notice>
       * <details>
       * <summary>Example: Create one instance by using a full image (a full image that includes both the system disk and data disks)</summary>
       * ```
       * RegionId:"cn-hangzhou", // Set the region to China (Hangzhou).
       * ImageId = m-bp13ohd32cvzpq9e****, // Custom image ID
       * InstanceType = ecs.u1-c1m1.large, // Instance type
       * SecurityGroupId = sg-bp10jztp6b0sdsyl****, // Security group ID
       * VSwitchId = vsw-bp19wo63nleroq22g****, // vSwitch ID
       * SystemDisk.Size = 50, // Set the size of the system disk included in the full image.
       * SystemDisk.Category = cloud_auto, // Set the category of the system disk included in the full image.
       * DataDisk.1.Device = /dev/xvdb, // Set the attach point of the data disk included in the full image.
       * DataDisk.1.Size = 50, // Set the size of the data disk included in the full image.
       * DataDisk.1.Category = cloud_essd, // Set the category of the data disk included in the full image.
       * DataDisk.2.Device = /dev/xvdc, // Set the attach point of the new data disk. If you want to use the new data disk to replace the data disk included in the full image, you can set DataDisk.1.Device = /dev/xvdb (the default attach point of the data disk in the full image).
       * DataDisk.2.Size = 70, // Set the size of the new data disk.
       * DataDisk.2.Category = cloud_auto, // Set the category of the new data disk.
       * ```
       * </details>
       *
       * @param request RunInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RunInstancesResponse
       */
      Models::RunInstancesResponse runInstancesWithOptions(const Models::RunInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates multiple ECS instances in a batch. This operation supports automatic startup, public IP address allocation, and automatic release time configuration.
       *
       * @description <props="china">
       * Creating instances incurs fees. Billable items include [instance types](https://help.aliyun.com/document_detail/25398.html), [images](https://help.aliyun.com/document_detail/179021.html), [block storage](https://help.aliyun.com/document_detail/179022.html), and [public bandwidth](https://help.aliyun.com/document_detail/25411.html). Before calling this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/price/product#/ecs/detail) of Elastic Compute Service (ECS).
       * <props="intl">Before calling this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/zh/pricing-calculator#/commodity/vm_intl) of ECS.
       * This operation is asynchronous. After a request to create instances is sent, the instance IDs are returned. However, the instances are not immediately created and started. You can call [DescribeInstanceStatus](https://help.aliyun.com/document_detail/2679688.html) to query the instance status. If the returned status is Running, the instances are created and started.
       * ### Before you begin
       * <props="china">
       * - Make sure that your account has passed real-name verification. For more information, see [Real-name verification](https://help.aliyun.com/document_detail/48263.html).
       * - If the resource inventory is insufficient to create the instances, Alibaba Cloud immediately sends an instance creation failure event (SystemFailure.Delete). You can call [DescribeInstanceHistoryEvents](https://help.aliyun.com/document_detail/2679897.html) to check whether an instance creation failure event exists. For more information, see [Instance creation failure events](https://help.aliyun.com/document_detail/2545990.html).
       * - Make sure that the total number of instances or vCPUs across all instance types does not exceed the system quota. For more information, see [Quota Center](https://quotas.console.aliyun.com/products/ecs/quotas).
       * - Before creating a VPC-type instance, [create a VPC](https://help.aliyun.com/document_detail/65430.html) in the corresponding Alibaba Cloud region.
       * ### Precautions
       * - If the billing method of the instance is subscription (`PrePaid`), available coupons are used by default during payment.
       * - A single request can create up to 100 instances. To create more than 100 instances, we recommend that you invoke multiple requests in batches or concurrently.
       * - If the value of the `InternetMaxBandwidthOut` parameter is greater than 0, a public IP address is automatically allocated to the instance.
       * > In a single region, the sum of the peak public bandwidth values of all instances that use the pay-by-bandwidth billing method within a single Alibaba Cloud account is limited. For more information, see [Public bandwidth limits](~~25412#BandwidthQuota~~).
       * ### Best practices
       * - **Testing scenarios**: You can use the setting `DryRun=true` to send a dry run request.
       * - **Releasing instances**: You can use the `AutoReleaseTime` parameter to specify an automatic release time for the instance, or invoke the [DeleteInstances](https://help.aliyun.com/document_detail/2679710.html) operation for manual release.
       * - **Management and retrieve**: We recommend that you specify tags (`Tag.N.Key` and `Tag.N.Value`) for instances launched in each batch, and add sequential suffixes (`UniqueSuffix`) to hostnames (`HostName`) and instance names (`InstanceName`). For more information, see [Batch configure sequential instance names or hostnames](https://help.aliyun.com/document_detail/196048.html).
       * - **Launch templates**: Instance launch templates save you the trouble of entering a large number of configuration parameters each time you create an instance. You can invoke the [CreateLaunchTemplate](https://help.aliyun.com/document_detail/2679729.html) operation to create a launch template, and then specify `LaunchTemplateId` and `LaunchTemplateVersion` in the `RunInstances` request to use the launch template.
       * - **Disabling hyper-threading**: In memory-intensive business scenarios, you can use the setting `CpuOptions.ThreadsPerCore=1` to shutdown hyper-threading and increase the memory ratio.
       * - **Enabling jumbo frames**: You can specify `NetworkOptions.EnableJumboFrame=true` to enable the jumbo frame attribute during instance creation. For more information, see [MTU of ECS instances](https://help.aliyun.com/document_detail/200512.html).
       * ## Sample requests
       * Assume that you want to create ECS instances in the China (Hangzhou) region. You want to use a specific image, instance type, security group, and vSwitch, configure a system disk and data disks of specific sizes, and allocate a public IP address and set an instance name and password. The relevant request parameters are configured as follows:
       * ```
       * RegionId:"cn-hangzhou", // Set the region to China (Hangzhou).
       * ImageId:"aliyun_3_x64_20G_alibase_20221102.vhd", // Set the image ID.
       * InstanceType:"ecs.g7.large", // Set the instance type.
       * SecurityGroupId:"sg-bp150uqocpf9jj70****", // Set the security group ID.
       * VSwitchId:"vsw-bp1qo7s91cbch5i4l****", // Set the vSwitch ID.
       * SystemDisk:{
       *   Category:"cloud_essd", // Set the system disk category to ESSD.
       *   Size:40, // Set the system disk size to 40 GiB.
       * },
       * DataDisk:[
       *   {
       *     Category:"cloud_essd", // Set the data disk category to ESSD.
       *     Size:100, // Set the data disk size to 100 GiB.
       *   }
       * ],
       * HostName:"ECS-test", // Set the instance hostname.
       * Password:"ECS@test1234", // Set the instance logon password.
       * InternetMaxBandwidthOut:10 // Set the outbound public bandwidth to 10 Mbit/s.
       * ```
       * Based on the preceding configurations, create instances of different types:
       * <details>
       * <summary>Example: Create five subscription instances with auto-renewal enabled</summary>
       * ```
       * Amount:5, // Set the number of instances to 5.
       * InstanceChargeType:"PrePaid", // Set the billing method to subscription.
       * PeriodUnit:"Month", // Set the billing cycle unit to Month.
       * Period:1, // Set the billing cycle to 1 month.
       * AutoRenew:true, // Enable auto-renewal.
       * AutoRenewPeriod:1 // Set the auto-renewal cycle to 1 month.
       * ```
       * </details>
       * <details>
       * <summary>Example: Create 10 pay-as-you-go instances</summary>
       * ```
       * Amount:10, // Set the number of instances to 10.
       * InstanceChargeType:"PostPaid", // Set the billing method to pay-as-you-go.
       * SpotStrategy:"NoSpot" // Default value. Normal pay-as-you-go instances.
       * ```
       * </details>
       * <details>
       * <summary>Example: Create 20 spot instances and configure the bidding policy and protection period</summary>
       * ```
       * Amount:20, // Set the number of instances to 20.
       * InstanceChargeType:"PostPaid",
       * SpotStrategy:"SpotAsPriceGo", // Set the bidding policy for spot instances to automatically bid based on the marketplace price.
       * SpotDuration:1 // Set the protection period of the spot instances to 1 hour.
       * ```
       * </details>
       * Assume that you have created a launch template by invoking the [CreateLaunchTemplate](https://help.aliyun.com/document_detail/2679729.html) operation and now want to use the template to create ECS instances in the China (Hangzhou) region. Example:
       * <details>
       * <summary>Example: Create 10 ECS instances based on a launch template</summary>
       * ```
       * RegionId:"cn-hangzhou", // Set the region to China (Hangzhou).
       * Amount:10, // Set the number of instances to 10.
       * LaunchTemplateId:"lt-bp14xczpoxvb6rre****" // Set the launch template ID.
       * ```
       * </details>
       * >Notice: If both instance parameters and template parameters are specified, the instance parameters take precedence. For example, if the billing method in the template is subscription and `InstanceChargeType` is set to `PostPaid`, the created instances are pay-as-you-go instances.</notice>
       * <details>
       * <summary>Example: Create one instance by using a full image (a full image that includes both the system disk and data disks)</summary>
       * ```
       * RegionId:"cn-hangzhou", // Set the region to China (Hangzhou).
       * ImageId = m-bp13ohd32cvzpq9e****, // Custom image ID
       * InstanceType = ecs.u1-c1m1.large, // Instance type
       * SecurityGroupId = sg-bp10jztp6b0sdsyl****, // Security group ID
       * VSwitchId = vsw-bp19wo63nleroq22g****, // vSwitch ID
       * SystemDisk.Size = 50, // Set the size of the system disk included in the full image.
       * SystemDisk.Category = cloud_auto, // Set the category of the system disk included in the full image.
       * DataDisk.1.Device = /dev/xvdb, // Set the attach point of the data disk included in the full image.
       * DataDisk.1.Size = 50, // Set the size of the data disk included in the full image.
       * DataDisk.1.Category = cloud_essd, // Set the category of the data disk included in the full image.
       * DataDisk.2.Device = /dev/xvdc, // Set the attach point of the new data disk. If you want to use the new data disk to replace the data disk included in the full image, you can set DataDisk.1.Device = /dev/xvdb (the default attach point of the data disk in the full image).
       * DataDisk.2.Size = 70, // Set the size of the new data disk.
       * DataDisk.2.Category = cloud_auto, // Set the category of the new data disk.
       * ```
       * </details>
       *
       * @param request RunInstancesRequest
       * @return RunInstancesResponse
       */
      Models::RunInstancesResponse runInstances(const Models::RunInstancesRequest &request);

      /**
       * @summary Sends a diagnostic interrupt to a specified ECS instance to trigger an operating system crash and generate a crash dump.
       *
       * @description ## Operation description
       * - This operation sends a diagnostic interrupt to an inaccessible or unresponsive ECS instance to manually trigger an operating system crash and generate a crash dump.
       * - Sending a diagnostic interrupt triggers an operating system crash and restart, which may result in data loss. Proceed with caution.
       * - The generated crash dump can be used for root cause analysis and troubleshooting instance issues.
       * - Make sure that relevant configurations, such as the kdump service and NMI response, are completed in the operating system of the instance in advance. Otherwise, the crash dump may not be generated.
       * - ECS Bare Metal instances do not support this feature.
       * - If the system disk space of the instance is insufficient, the crash dump may not be completely saved, or the disk space may be fully occupied. This may prevent the instance from starting normally after a restart because the system disk is full.
       *
       * @param request SendDiagnosticInterruptRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendDiagnosticInterruptResponse
       */
      Models::SendDiagnosticInterruptResponse sendDiagnosticInterruptWithOptions(const Models::SendDiagnosticInterruptRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a diagnostic interrupt to a specified ECS instance to trigger an operating system crash and generate a crash dump.
       *
       * @description ## Operation description
       * - This operation sends a diagnostic interrupt to an inaccessible or unresponsive ECS instance to manually trigger an operating system crash and generate a crash dump.
       * - Sending a diagnostic interrupt triggers an operating system crash and restart, which may result in data loss. Proceed with caution.
       * - The generated crash dump can be used for root cause analysis and troubleshooting instance issues.
       * - Make sure that relevant configurations, such as the kdump service and NMI response, are completed in the operating system of the instance in advance. Otherwise, the crash dump may not be generated.
       * - ECS Bare Metal instances do not support this feature.
       * - If the system disk space of the instance is insufficient, the crash dump may not be completely saved, or the disk space may be fully occupied. This may prevent the instance from starting normally after a restart because the system disk is full.
       *
       * @param request SendDiagnosticInterruptRequest
       * @return SendDiagnosticInterruptResponse
       */
      Models::SendDiagnosticInterruptResponse sendDiagnosticInterrupt(const Models::SendDiagnosticInterruptRequest &request);

      /**
       * @summary Sends a remote file to one or more ECS instances.
       *
       * @description ## Operation description
       * - The target ECS instances must be in the `Running` state.
       * - [Cloud Assistant Agent](https://help.aliyun.com/document_detail/64921.html) must be pre-installed on the target ECS instances.
       * - The Cloud Assistant Agent version must be later than the following versions to support file sending. If the `ClientNeedUpgrade` error code is returned, update the client to the latest version.
       *     - Linux: 1.0.2.569
       *     - Windows: 1.0.0.149
       * - The file size cannot exceed 32 KB after Base64 encoding.
       * - File sending may fail due to abnormal status of the target ECS instances, network exceptions, or Cloud Assistant Agent exceptions. Call [DescribeSendFileResults](https://help.aliyun.com/document_detail/184117.html) or refer to [Common errors and solutions for execution failures](https://help.aliyun.com/document_detail/87029.html) for troubleshooting.
       *
       * @param request SendFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendFileResponse
       */
      Models::SendFileResponse sendFileWithOptions(const Models::SendFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a remote file to one or more ECS instances.
       *
       * @description ## Operation description
       * - The target ECS instances must be in the `Running` state.
       * - [Cloud Assistant Agent](https://help.aliyun.com/document_detail/64921.html) must be pre-installed on the target ECS instances.
       * - The Cloud Assistant Agent version must be later than the following versions to support file sending. If the `ClientNeedUpgrade` error code is returned, update the client to the latest version.
       *     - Linux: 1.0.2.569
       *     - Windows: 1.0.0.149
       * - The file size cannot exceed 32 KB after Base64 encoding.
       * - File sending may fail due to abnormal status of the target ECS instances, network exceptions, or Cloud Assistant Agent exceptions. Call [DescribeSendFileResults](https://help.aliyun.com/document_detail/184117.html) or refer to [Common errors and solutions for execution failures](https://help.aliyun.com/document_detail/87029.html) for troubleshooting.
       *
       * @param request SendFileRequest
       * @return SendFileResponse
       */
      Models::SendFileResponse sendFile(const Models::SendFileRequest &request);

      /**
       * @summary Executes an image build task by using an image template.
       *
       * @description - After an image template is created, you must call this operation to execute the image build task. The system builds, distributes, and creates shared images based on the parameters configured in the image template.
       * - Only one image build task can be executed for the same image template at a time. You can call the CancelImagePipelineExecution operation multiple times concurrently to cancel image build tasks. Canceling an image build task does not interfere with other image build tasks.
       * - When you execute an image build template, multiple intermediate instances are created to assist in building the image. Intermediate instances are pay-as-you-go ECS instances and incur fees. For more information, see [Pay-as-you-go](https://help.aliyun.com/document_detail/40653.html).
       *
       * @param request StartImagePipelineExecutionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartImagePipelineExecutionResponse
       */
      Models::StartImagePipelineExecutionResponse startImagePipelineExecutionWithOptions(const Models::StartImagePipelineExecutionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes an image build task by using an image template.
       *
       * @description - After an image template is created, you must call this operation to execute the image build task. The system builds, distributes, and creates shared images based on the parameters configured in the image template.
       * - Only one image build task can be executed for the same image template at a time. You can call the CancelImagePipelineExecution operation multiple times concurrently to cancel image build tasks. Canceling an image build task does not interfere with other image build tasks.
       * - When you execute an image build template, multiple intermediate instances are created to assist in building the image. Intermediate instances are pay-as-you-go ECS instances and incur fees. For more information, see [Pay-as-you-go](https://help.aliyun.com/document_detail/40653.html).
       *
       * @param request StartImagePipelineExecutionRequest
       * @return StartImagePipelineExecutionResponse
       */
      Models::StartImagePipelineExecutionResponse startImagePipelineExecution(const Models::StartImagePipelineExecutionRequest &request);

      /**
       * @summary Starts an Elastic Compute Service (ECS) instance. You can specify ECS instance ID and configure parameters such as InitLocalDisk as needed to start ECS instance.
       *
       * @description This operation is asynchronous. The instance is not started immediately. After a successful call, the instance enters the Starting state. You can call [DescribeInstanceStatus](https://help.aliyun.com/document_detail/2679688.html) to check the instance status. If the returned status is `Running`, the instance is started.
       * ### Before you begin
       * - Instances that are locked for security reasons cannot be started by calling this operation. For more information, see [Impacts of resource security locks on API calls](https://help.aliyun.com/document_detail/25695.html).
       * - The ECS instance must be in the **Stopped** (`Stopped`) state.
       * - In economical mode, the instance may fail to start due to insufficient resources.
       *
       * @param request StartInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartInstanceResponse
       */
      Models::StartInstanceResponse startInstanceWithOptions(const Models::StartInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts an Elastic Compute Service (ECS) instance. You can specify ECS instance ID and configure parameters such as InitLocalDisk as needed to start ECS instance.
       *
       * @description This operation is asynchronous. The instance is not started immediately. After a successful call, the instance enters the Starting state. You can call [DescribeInstanceStatus](https://help.aliyun.com/document_detail/2679688.html) to check the instance status. If the returned status is `Running`, the instance is started.
       * ### Before you begin
       * - Instances that are locked for security reasons cannot be started by calling this operation. For more information, see [Impacts of resource security locks on API calls](https://help.aliyun.com/document_detail/25695.html).
       * - The ECS instance must be in the **Stopped** (`Stopped`) state.
       * - In economical mode, the instance may fail to start due to insufficient resources.
       *
       * @param request StartInstanceRequest
       * @return StartInstanceResponse
       */
      Models::StartInstanceResponse startInstance(const Models::StartInstanceRequest &request);

      /**
       * @summary Starts multiple Elastic Compute Service (ECS) instances in batches and allows you to specify parameters to select different batch operation modes for flexible startup.
       *
       * @description This operation is asynchronous. The instances are not started immediately. After a successful call, the instances enter the **Starting** state. You can call [DescribeInstanceStatus](https://help.aliyun.com/document_detail/2679688.html) to check the instance status. If the returned status is `Running`, the instances are started.
       * ### Before you begin
       * - Instances that are locked for security reasons cannot be started by calling this operation. For more information, see [Impacts of resource security locks on API calls](https://help.aliyun.com/document_detail/25695.html).
       * - The ECS instances must be in the **Stopped** state.
       * - In economical mode, the startup may fail due to insufficient resources.
       *
       * @param request StartInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartInstancesResponse
       */
      Models::StartInstancesResponse startInstancesWithOptions(const Models::StartInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts multiple Elastic Compute Service (ECS) instances in batches and allows you to specify parameters to select different batch operation modes for flexible startup.
       *
       * @description This operation is asynchronous. The instances are not started immediately. After a successful call, the instances enter the **Starting** state. You can call [DescribeInstanceStatus](https://help.aliyun.com/document_detail/2679688.html) to check the instance status. If the returned status is `Running`, the instances are started.
       * ### Before you begin
       * - Instances that are locked for security reasons cannot be started by calling this operation. For more information, see [Impacts of resource security locks on API calls](https://help.aliyun.com/document_detail/25695.html).
       * - The ECS instances must be in the **Stopped** state.
       * - In economical mode, the startup may fail due to insufficient resources.
       *
       * @param request StartInstancesRequest
       * @return StartInstancesResponse
       */
      Models::StartInstancesResponse startInstances(const Models::StartInstancesRequest &request);

      /**
       * @summary Invokes StartTerminalSession to create a session based on the session management feature. You can establish a WebSocket session with an ECS instance by specifying the instance ID and establish a remote connection to the ECS instance by using the WebSocket URL returned in the response.
       *
       * @description ## Operation description
       * When you customize a remote connection client by using code, you can invoke this operation to obtain the WebSocket URL for a remote connection to an ECS instance. Take note of the following items when you invoke this operation:
       * - The specified ECS instance must be in the Running state.
       * - The Cloud Assistant agent must be installed on the specified ECS instance. You can invoke [DescribeCloudAssistantStatus](https://help.aliyun.com/document_detail/87346.html) to query whether the Cloud Assistant agent is installed on the ECS instance and query the version number of the Cloud Assistant agent.
       *     - If the Cloud Assistant agent is not installed on your ECS instance, invoke [InstallCloudAssistant](https://help.aliyun.com/document_detail/85916.html) to install it.
       *     - The Cloud Assistant agent must be of a version later than the following versions to support the session management feature. To upgrade the Cloud Assistant agent, see [Upgrade or disable the upgrade of the Cloud Assistant agent](https://help.aliyun.com/document_detail/134383.html).
       *         - Linux operating system: 2.2.3.256
       *         - Windows operating system: 2.1.3.256
       * - After this operation is successfully invoked, the WebSocket URL is valid for 10 minutes.
       * - If no data is transmitted within 3 minutes after a session is established, Cloud Assistant will shutdown the connection.
       * - In the same region, the number of created and active sessions cannot exceed 100, the number of sessions in the connected state for a single ECS instance cannot exceed 20, and the bandwidth limit for a single session connection is 200 Kbit/s.
       * - The port forwarding feature only supports TCP port forwarding and does not support UDP.
       * - To permanently shutdown a session and invalidate the WebSocket URL, invoke the EndTerminalSession operation.
       *
       * @param tmpReq StartTerminalSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartTerminalSessionResponse
       */
      Models::StartTerminalSessionResponse startTerminalSessionWithOptions(const Models::StartTerminalSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes StartTerminalSession to create a session based on the session management feature. You can establish a WebSocket session with an ECS instance by specifying the instance ID and establish a remote connection to the ECS instance by using the WebSocket URL returned in the response.
       *
       * @description ## Operation description
       * When you customize a remote connection client by using code, you can invoke this operation to obtain the WebSocket URL for a remote connection to an ECS instance. Take note of the following items when you invoke this operation:
       * - The specified ECS instance must be in the Running state.
       * - The Cloud Assistant agent must be installed on the specified ECS instance. You can invoke [DescribeCloudAssistantStatus](https://help.aliyun.com/document_detail/87346.html) to query whether the Cloud Assistant agent is installed on the ECS instance and query the version number of the Cloud Assistant agent.
       *     - If the Cloud Assistant agent is not installed on your ECS instance, invoke [InstallCloudAssistant](https://help.aliyun.com/document_detail/85916.html) to install it.
       *     - The Cloud Assistant agent must be of a version later than the following versions to support the session management feature. To upgrade the Cloud Assistant agent, see [Upgrade or disable the upgrade of the Cloud Assistant agent](https://help.aliyun.com/document_detail/134383.html).
       *         - Linux operating system: 2.2.3.256
       *         - Windows operating system: 2.1.3.256
       * - After this operation is successfully invoked, the WebSocket URL is valid for 10 minutes.
       * - If no data is transmitted within 3 minutes after a session is established, Cloud Assistant will shutdown the connection.
       * - In the same region, the number of created and active sessions cannot exceed 100, the number of sessions in the connected state for a single ECS instance cannot exceed 20, and the bandwidth limit for a single session connection is 200 Kbit/s.
       * - The port forwarding feature only supports TCP port forwarding and does not support UDP.
       * - To permanently shutdown a session and invalidate the WebSocket URL, invoke the EndTerminalSession operation.
       *
       * @param request StartTerminalSessionRequest
       * @return StartTerminalSessionResponse
       */
      Models::StartTerminalSessionResponse startTerminalSession(const Models::StartTerminalSessionRequest &request);

      /**
       * @summary Stops an ECS instance. You can specify different stop methods, stop modes, and batch operation modes.
       *
       * @description This operation is asynchronous. The instance is not stopped immediately. After a successful invocation, the instance enters the Stopping state. You can invoke [DescribeInstanceStatus](https://help.aliyun.com/document_detail/2679688.html) to check the instance status. When the returned status is `Stopped`, the instance is stopped successfully.
       * ### Before you begin
       * - Instances that are locked for security reasons cannot be stopped by invoking this operation. For more information, see [Impact of resource security locks on API calls](https://help.aliyun.com/document_detail/25695.html).
       * - After you enable the economical mode for instances in a VPC, you can set `StoppedMode` to `KeepCharging` to enable the standard stop mode. In this mode, billing continues for the ECS instance after it is stopped, and the ECS instance type inventory and Internet IP address are reserved for you.
       *
       * @param request StopInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopInstanceResponse
       */
      Models::StopInstanceResponse stopInstanceWithOptions(const Models::StopInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops an ECS instance. You can specify different stop methods, stop modes, and batch operation modes.
       *
       * @description This operation is asynchronous. The instance is not stopped immediately. After a successful invocation, the instance enters the Stopping state. You can invoke [DescribeInstanceStatus](https://help.aliyun.com/document_detail/2679688.html) to check the instance status. When the returned status is `Stopped`, the instance is stopped successfully.
       * ### Before you begin
       * - Instances that are locked for security reasons cannot be stopped by invoking this operation. For more information, see [Impact of resource security locks on API calls](https://help.aliyun.com/document_detail/25695.html).
       * - After you enable the economical mode for instances in a VPC, you can set `StoppedMode` to `KeepCharging` to enable the standard stop mode. In this mode, billing continues for the ECS instance after it is stopped, and the ECS instance type inventory and Internet IP address are reserved for you.
       *
       * @param request StopInstanceRequest
       * @return StopInstanceResponse
       */
      Models::StopInstanceResponse stopInstance(const Models::StopInstanceRequest &request);

      /**
       * @summary Stops one or more Elastic Compute Service (ECS) instances. This operation supports different stop modes and batch operation modes.
       *
       * @description This operation is asynchronous. The instance is not stopped immediately after a successful call. Instead, the instance enters the Stopping state. You can call [DescribeInstanceStatus](https://help.aliyun.com/document_detail/2679688.html) to check the instance status. If the returned status is `Stopped`, the instance is stopped.
       * ### Before you begin
       * - After an instance is stopped, it becomes unavailable. Make sure that stopping the instance does not affect your business. You can call [StartInstance](https://help.aliyun.com/document_detail/2679679.html) or [StartInstances](https://help.aliyun.com/document_detail/2679680.html) to start the instance.
       * - Instances that are locked for security reasons cannot be stopped by calling this operation. For more information, see [Impact of resource security locks on API calls](https://help.aliyun.com/document_detail/25695.html).
       *
       * @param request StopInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopInstancesResponse
       */
      Models::StopInstancesResponse stopInstancesWithOptions(const Models::StopInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops one or more Elastic Compute Service (ECS) instances. This operation supports different stop modes and batch operation modes.
       *
       * @description This operation is asynchronous. The instance is not stopped immediately after a successful call. Instead, the instance enters the Stopping state. You can call [DescribeInstanceStatus](https://help.aliyun.com/document_detail/2679688.html) to check the instance status. If the returned status is `Stopped`, the instance is stopped.
       * ### Before you begin
       * - After an instance is stopped, it becomes unavailable. Make sure that stopping the instance does not affect your business. You can call [StartInstance](https://help.aliyun.com/document_detail/2679679.html) or [StartInstances](https://help.aliyun.com/document_detail/2679680.html) to start the instance.
       * - Instances that are locked for security reasons cannot be stopped by calling this operation. For more information, see [Impact of resource security locks on API calls](https://help.aliyun.com/document_detail/25695.html).
       *
       * @param request StopInstancesRequest
       * @return StopInstancesResponse
       */
      Models::StopInstancesResponse stopInstances(const Models::StopInstancesRequest &request);

      /**
       * @summary Stops a running Cloud Assistant command process on one or more ECS instances.
       *
       * @description ## Operation description
       * - After you stop a one-time command process, the command stops running on the instances where it has already started, and it is not executed on the instances where it has not started.
       * - After you stop a periodic command process, the command stops running on the instances where it has already started, and no subsequent executions are scheduled.
       *
       * @param request StopInvocationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopInvocationResponse
       */
      Models::StopInvocationResponse stopInvocationWithOptions(const Models::StopInvocationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a running Cloud Assistant command process on one or more ECS instances.
       *
       * @description ## Operation description
       * - After you stop a one-time command process, the command stops running on the instances where it has already started, and it is not executed on the instances where it has not started.
       * - After you stop a periodic command process, the command stops running on the instances where it has already started, and no subsequent executions are scheduled.
       *
       * @param request StopInvocationRequest
       * @return StopInvocationResponse
       */
      Models::StopInvocationResponse stopInvocation(const Models::StopInvocationRequest &request);

      /**
       * @summary Creates and binds tags to a specified list of ECS resources.
       *
       * @description ## Operation description
       * Before attaching tags, Alibaba Cloud verifies the number of existing tags on the resource. If the limit is exceeded, an error message is returned. For more information, see [Limits](https://help.aliyun.com/document_detail/25412.html).
       *
       * @param request TagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates and binds tags to a specified list of ECS resources.
       *
       * @description ## Operation description
       * Before attaching tags, Alibaba Cloud verifies the number of existing tags on the resource. If the limit is exceeded, an error message is returned. For more information, see [Limits](https://help.aliyun.com/document_detail/25412.html).
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @deprecated OpenAPI TerminatePhysicalConnection is deprecated, please use Vpc::2016-04-28::TerminatePhysicalConnection instead.
       *
       * @summary TerminatePhysicalConnection
       *
       * @param request TerminatePhysicalConnectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TerminatePhysicalConnectionResponse
       */
      Models::TerminatePhysicalConnectionResponse terminatePhysicalConnectionWithOptions(const Models::TerminatePhysicalConnectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI TerminatePhysicalConnection is deprecated, please use Vpc::2016-04-28::TerminatePhysicalConnection instead.
       *
       * @summary TerminatePhysicalConnection
       *
       * @param request TerminatePhysicalConnectionRequest
       * @return TerminatePhysicalConnectionResponse
       */
      Models::TerminatePhysicalConnectionResponse terminatePhysicalConnection(const Models::TerminatePhysicalConnectionRequest &request);

      /**
       * @deprecated OpenAPI TerminateVirtualBorderRouter is deprecated, please use Vpc::2016-04-28::TerminateVirtualBorderRouter instead.
       *
       * @summary TerminateVirtualBorderRouter
       *
       * @param request TerminateVirtualBorderRouterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TerminateVirtualBorderRouterResponse
       */
      Models::TerminateVirtualBorderRouterResponse terminateVirtualBorderRouterWithOptions(const Models::TerminateVirtualBorderRouterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI TerminateVirtualBorderRouter is deprecated, please use Vpc::2016-04-28::TerminateVirtualBorderRouter instead.
       *
       * @summary TerminateVirtualBorderRouter
       *
       * @param request TerminateVirtualBorderRouterRequest
       * @return TerminateVirtualBorderRouterResponse
       */
      Models::TerminateVirtualBorderRouterResponse terminateVirtualBorderRouter(const Models::TerminateVirtualBorderRouterRequest &request);

      /**
       * @summary Unassigns one or more IPv6 addresses from an Elastic Network Interface (ENI).
       *
       * @description ## Operation description
       * Take note of the following items when you invoke this operation:
       * - The Elastic Network Interface (ENI) must be in the **active** (Available) or **InUse** state.
       * - When you manage the primary network interface controller (NIC), the ECS instance to which the network interface controller (NIC) is attached must be in the **Running** or **Stopped** state.
       *
       * @param request UnassignIpv6AddressesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnassignIpv6AddressesResponse
       */
      Models::UnassignIpv6AddressesResponse unassignIpv6AddressesWithOptions(const Models::UnassignIpv6AddressesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unassigns one or more IPv6 addresses from an Elastic Network Interface (ENI).
       *
       * @description ## Operation description
       * Take note of the following items when you invoke this operation:
       * - The Elastic Network Interface (ENI) must be in the **active** (Available) or **InUse** state.
       * - When you manage the primary network interface controller (NIC), the ECS instance to which the network interface controller (NIC) is attached must be in the **Running** or **Stopped** state.
       *
       * @param request UnassignIpv6AddressesRequest
       * @return UnassignIpv6AddressesResponse
       */
      Models::UnassignIpv6AddressesResponse unassignIpv6Addresses(const Models::UnassignIpv6AddressesRequest &request);

      /**
       * @summary Removes one or more secondary private IP addresses from an Elastic Network Interface (ENI).
       *
       * @description ## Operation description
       * - Only Elastic Network Interface (ENI) resources in the **Available** or **InUse** state are supported.
       * - When you perform operations on a primary network interface controller (NIC), the instance to which the network interface controller (NIC) is attached must be in the **Running** or **Stopped** state.
       *
       * @param request UnassignPrivateIpAddressesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnassignPrivateIpAddressesResponse
       */
      Models::UnassignPrivateIpAddressesResponse unassignPrivateIpAddressesWithOptions(const Models::UnassignPrivateIpAddressesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes one or more secondary private IP addresses from an Elastic Network Interface (ENI).
       *
       * @description ## Operation description
       * - Only Elastic Network Interface (ENI) resources in the **Available** or **InUse** state are supported.
       * - When you perform operations on a primary network interface controller (NIC), the instance to which the network interface controller (NIC) is attached must be in the **Running** or **Stopped** state.
       *
       * @param request UnassignPrivateIpAddressesRequest
       * @return UnassignPrivateIpAddressesResponse
       */
      Models::UnassignPrivateIpAddressesResponse unassignPrivateIpAddresses(const Models::UnassignPrivateIpAddressesRequest &request);

      /**
       * @deprecated OpenAPI UnassociateEipAddress is deprecated, please use Vpc::2016-04-28::UnassociateEipAddress instead.
       *
       * @summary UnassociateEipAddress
       *
       * @param request UnassociateEipAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnassociateEipAddressResponse
       */
      Models::UnassociateEipAddressResponse unassociateEipAddressWithOptions(const Models::UnassociateEipAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI UnassociateEipAddress is deprecated, please use Vpc::2016-04-28::UnassociateEipAddress instead.
       *
       * @summary UnassociateEipAddress
       *
       * @param request UnassociateEipAddressRequest
       * @return UnassociateEipAddressResponse
       */
      Models::UnassociateEipAddressResponse unassociateEipAddress(const Models::UnassociateEipAddressRequest &request);

      /**
       * @deprecated OpenAPI UnassociateHaVip is deprecated, please use Vpc::2016-04-28::UnassociateHaVip instead.
       *
       * @summary UnassociateHaVip
       *
       * @param request UnassociateHaVipRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnassociateHaVipResponse
       */
      Models::UnassociateHaVipResponse unassociateHaVipWithOptions(const Models::UnassociateHaVipRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI UnassociateHaVip is deprecated, please use Vpc::2016-04-28::UnassociateHaVip instead.
       *
       * @summary UnassociateHaVip
       *
       * @param request UnassociateHaVipRequest
       * @return UnassociateHaVipResponse
       */
      Models::UnassociateHaVipResponse unassociateHaVip(const Models::UnassociateHaVipRequest &request);

      /**
       * @summary Unlocks a snapshot that is locked in compliance mode and is still within the cooling-off period. If a snapshot is locked in compliance mode and the cooling-off period has ended, it cannot be unlocked.
       *
       * @param request UnlockSnapshotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnlockSnapshotResponse
       */
      Models::UnlockSnapshotResponse unlockSnapshotWithOptions(const Models::UnlockSnapshotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unlocks a snapshot that is locked in compliance mode and is still within the cooling-off period. If a snapshot is locked in compliance mode and the cooling-off period has ended, it cannot be unlocked.
       *
       * @param request UnlockSnapshotRequest
       * @return UnlockSnapshotResponse
       */
      Models::UnlockSnapshotResponse unlockSnapshot(const Models::UnlockSnapshotRequest &request);

      /**
       * @summary Removes tags from a specified list of Elastic Compute Service (ECS) resources. If a tag is not attached to any other resources after it is removed, the tag is automatically deleted.
       *
       * @param request UntagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes tags from a specified list of Elastic Compute Service (ECS) resources. If a tag is not attached to any other resources after it is removed, the tag is automatically deleted.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Ecs20140526
#endif
