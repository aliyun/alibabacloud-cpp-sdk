// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_ECD20200930_HPP_
#define ALIBABACLOUD_ECD20200930_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Ecd20200930Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Ecd20200930.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Unlocks an office network based on a convenience account that has been automatically locked after being idle for a certain period.
       *
       * @description For office networks based on convenience accounts, if no cloud computers are created within 15 consecutive calendar days, the office network is automatically locked and VPC-related resources are released. To use the office network again, call this operation to unlock it.
       *
       * @param request ActivateOfficeSiteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ActivateOfficeSiteResponse
       */
      Models::ActivateOfficeSiteResponse activateOfficeSiteWithOptions(const Models::ActivateOfficeSiteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unlocks an office network based on a convenience account that has been automatically locked after being idle for a certain period.
       *
       * @description For office networks based on convenience accounts, if no cloud computers are created within 15 consecutive calendar days, the office network is automatically locked and VPC-related resources are released. To use the office network again, call this operation to unlock it.
       *
       * @param request ActivateOfficeSiteRequest
       * @return ActivateOfficeSiteResponse
       */
      Models::ActivateOfficeSiteResponse activateOfficeSite(const Models::ActivateOfficeSiteRequest &request);

      /**
       * @summary 添加桌面超卖用户组
       *
       * @param request AddDesktopOversoldUserGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddDesktopOversoldUserGroupResponse
       */
      Models::AddDesktopOversoldUserGroupResponse addDesktopOversoldUserGroupWithOptions(const Models::AddDesktopOversoldUserGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 添加桌面超卖用户组
       *
       * @param request AddDesktopOversoldUserGroupRequest
       * @return AddDesktopOversoldUserGroupResponse
       */
      Models::AddDesktopOversoldUserGroupResponse addDesktopOversoldUserGroup(const Models::AddDesktopOversoldUserGroupRequest &request);

      /**
       * @summary Adds trusted devices.
       *
       * @description Each device can only be registered under one Alibaba Cloud account. If the device you attempt to register is already registered under another Alibaba Cloud account, an error is returned.
       *
       * @param request AddDevicesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddDevicesResponse
       */
      Models::AddDevicesResponse addDevicesWithOptions(const Models::AddDevicesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds trusted devices.
       *
       * @description Each device can only be registered under one Alibaba Cloud account. If the device you attempt to register is already registered under another Alibaba Cloud account, an error is returned.
       *
       * @param request AddDevicesRequest
       * @return AddDevicesResponse
       */
      Models::AddDevicesResponse addDevices(const Models::AddDevicesRequest &request);

      /**
       * @summary Creates a shared folder in a cloud disk.
       *
       * @description You can share a specified folder with other users and set access permissions for the folder.
       *
       * @param tmpReq AddFilePermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddFilePermissionResponse
       */
      Models::AddFilePermissionResponse addFilePermissionWithOptions(const Models::AddFilePermissionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a shared folder in a cloud disk.
       *
       * @description You can share a specified folder with other users and set access permissions for the folder.
       *
       * @param request AddFilePermissionRequest
       * @return AddFilePermissionResponse
       */
      Models::AddFilePermissionResponse addFilePermission(const Models::AddFilePermissionRequest &request);

      /**
       * @summary Adds authorized users to a shared cloud computer. Cloud computers within the shared cloud computer are automatically assigned to authorized users based on rules set by the administrator.
       *
       * @param request AddUserToDesktopGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddUserToDesktopGroupResponse
       */
      Models::AddUserToDesktopGroupResponse addUserToDesktopGroupWithOptions(const Models::AddUserToDesktopGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds authorized users to a shared cloud computer. Cloud computers within the shared cloud computer are automatically assigned to authorized users based on rules set by the administrator.
       *
       * @param request AddUserToDesktopGroupRequest
       * @return AddUserToDesktopGroupResponse
       */
      Models::AddUserToDesktopGroupResponse addUserToDesktopGroup(const Models::AddUserToDesktopGroupRequest &request);

      /**
       * @summary 添加用户到超卖用户组
       *
       * @param request AddUserToDesktopOversoldUserGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddUserToDesktopOversoldUserGroupResponse
       */
      Models::AddUserToDesktopOversoldUserGroupResponse addUserToDesktopOversoldUserGroupWithOptions(const Models::AddUserToDesktopOversoldUserGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 添加用户到超卖用户组
       *
       * @param request AddUserToDesktopOversoldUserGroupRequest
       * @return AddUserToDesktopOversoldUserGroupResponse
       */
      Models::AddUserToDesktopOversoldUserGroupResponse addUserToDesktopOversoldUserGroup(const Models::AddUserToDesktopOversoldUserGroupRequest &request);

      /**
       * @summary 实例开通公网IP
       *
       * @param request AllocateIpAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AllocateIpAddressResponse
       */
      Models::AllocateIpAddressResponse allocateIpAddressWithOptions(const Models::AllocateIpAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 实例开通公网IP
       *
       * @param request AllocateIpAddressRequest
       * @return AllocateIpAddressResponse
       */
      Models::AllocateIpAddressResponse allocateIpAddress(const Models::AllocateIpAddressRequest &request);

      /**
       * @summary Attaches an automatic snapshot policy to cloud computers. After the policy is attached, cloud computers perform automatic creation of snapshots at the times specified in the automatic snapshot policy.
       *
       * @param request ApplyAutoSnapshotPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyAutoSnapshotPolicyResponse
       */
      Models::ApplyAutoSnapshotPolicyResponse applyAutoSnapshotPolicyWithOptions(const Models::ApplyAutoSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Attaches an automatic snapshot policy to cloud computers. After the policy is attached, cloud computers perform automatic creation of snapshots at the times specified in the automatic snapshot policy.
       *
       * @param request ApplyAutoSnapshotPolicyRequest
       * @return ApplyAutoSnapshotPolicyResponse
       */
      Models::ApplyAutoSnapshotPolicyResponse applyAutoSnapshotPolicy(const Models::ApplyAutoSnapshotPolicyRequest &request);

      /**
       * @summary Requests permissions for stream coordination operations.
       *
       * @param request ApplyCoordinatePrivilegeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyCoordinatePrivilegeResponse
       */
      Models::ApplyCoordinatePrivilegeResponse applyCoordinatePrivilegeWithOptions(const Models::ApplyCoordinatePrivilegeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Requests permissions for stream coordination operations.
       *
       * @param request ApplyCoordinatePrivilegeRequest
       * @return ApplyCoordinatePrivilegeResponse
       */
      Models::ApplyCoordinatePrivilegeResponse applyCoordinatePrivilege(const Models::ApplyCoordinatePrivilegeRequest &request);

      /**
       * @summary Sends a remote assistance request from an administrator to an end user. This operation is mainly used in administrator assistance scenarios and education scenarios.
       *
       * @param request ApplyCoordinationForMonitoringRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyCoordinationForMonitoringResponse
       */
      Models::ApplyCoordinationForMonitoringResponse applyCoordinationForMonitoringWithOptions(const Models::ApplyCoordinationForMonitoringRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a remote assistance request from an administrator to an end user. This operation is mainly used in administrator assistance scenarios and education scenarios.
       *
       * @param request ApplyCoordinationForMonitoringRequest
       * @return ApplyCoordinationForMonitoringResponse
       */
      Models::ApplyCoordinationForMonitoringResponse applyCoordinationForMonitoring(const Models::ApplyCoordinationForMonitoringRequest &request);

      /**
       * @summary Confirms the FOTA upgrade of an image based on the region, image ID, and upgrade task ID.
       *
       * @param request ApproveFotaImageUpdateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApproveFotaImageUpdateResponse
       */
      Models::ApproveFotaImageUpdateResponse approveFotaImageUpdateWithOptions(const Models::ApproveFotaImageUpdateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Confirms the FOTA upgrade of an image based on the region, image ID, and upgrade task ID.
       *
       * @param request ApproveFotaImageUpdateRequest
       * @return ApproveFotaImageUpdateResponse
       */
      Models::ApproveFotaImageUpdateResponse approveFotaImageUpdate(const Models::ApproveFotaImageUpdateRequest &request);

      /**
       * @summary Allows an image upgrade.
       *
       * @description The cloud computer must be in the Running state.
       *
       * @param request ApproveFotaUpdateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApproveFotaUpdateResponse
       */
      Models::ApproveFotaUpdateResponse approveFotaUpdateWithOptions(const Models::ApproveFotaUpdateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Allows an image upgrade.
       *
       * @description The cloud computer must be in the Running state.
       *
       * @param request ApproveFotaUpdateRequest
       * @return ApproveFotaUpdateResponse
       */
      Models::ApproveFotaUpdateResponse approveFotaUpdate(const Models::ApproveFotaUpdateRequest &request);

      /**
       * @summary 操作系统迁移
       *
       * @param request ApproveOsMigrationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApproveOsMigrationResponse
       */
      Models::ApproveOsMigrationResponse approveOsMigrationWithOptions(const Models::ApproveOsMigrationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 操作系统迁移
       *
       * @param request ApproveOsMigrationRequest
       * @return ApproveOsMigrationResponse
       */
      Models::ApproveOsMigrationResponse approveOsMigration(const Models::ApproveOsMigrationRequest &request);

      /**
       * @summary 实例绑定公网IP
       *
       * @param request AssociateIpAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AssociateIpAddressResponse
       */
      Models::AssociateIpAddressResponse associateIpAddressWithOptions(const Models::AssociateIpAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 实例绑定公网IP
       *
       * @param request AssociateIpAddressRequest
       * @return AssociateIpAddressResponse
       */
      Models::AssociateIpAddressResponse associateIpAddress(const Models::AssociateIpAddressRequest &request);

      /**
       * @summary Associates a premium Internet bandwidth plan with an office network. A premium Internet bandwidth plan has a one-to-one relationship with an office network.
       *
       * @param request AssociateNetworkPackageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AssociateNetworkPackageResponse
       */
      Models::AssociateNetworkPackageResponse associateNetworkPackageWithOptions(const Models::AssociateNetworkPackageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates a premium Internet bandwidth plan with an office network. A premium Internet bandwidth plan has a one-to-one relationship with an office network.
       *
       * @param request AssociateNetworkPackageRequest
       * @return AssociateNetworkPackageResponse
       */
      Models::AssociateNetworkPackageResponse associateNetworkPackage(const Models::AssociateNetworkPackageRequest &request);

      /**
       * @summary 将创建的自定义路由表和同一VPC内的交换机绑定
       *
       * @param request AssociateRouteTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AssociateRouteTableResponse
       */
      Models::AssociateRouteTableResponse associateRouteTableWithOptions(const Models::AssociateRouteTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 将创建的自定义路由表和同一VPC内的交换机绑定
       *
       * @param request AssociateRouteTableRequest
       * @return AssociateRouteTableResponse
       */
      Models::AssociateRouteTableResponse associateRouteTable(const Models::AssociateRouteTableRequest &request);

      /**
       * @summary Associates an advanced office network with a Cloud Enterprise Network (CEN) instance.
       *
       * @description Before you begin:
       * - A CEN instance is available.
       * - The office network is an advanced office network, and the account system type is convenience account.
       * > An AD office network is already added to a CEN instance during creation. An office network can be added to only one CEN instance.
       *
       * @param request AttachCenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AttachCenResponse
       */
      Models::AttachCenResponse attachCenWithOptions(const Models::AttachCenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates an advanced office network with a Cloud Enterprise Network (CEN) instance.
       *
       * @description Before you begin:
       * - A CEN instance is available.
       * - The office network is an advanced office network, and the account system type is convenience account.
       * > An AD office network is already added to a CEN instance during creation. An office network can be added to only one CEN instance.
       *
       * @param request AttachCenRequest
       * @return AttachCenResponse
       */
      Models::AttachCenResponse attachCen(const Models::AttachCenRequest &request);

      /**
       * @summary If you want a hardware terminal to be accessible only to specified end users, you need to enable the trusted device authentication feature and add bound users to the hardware terminal.
       *
       * @param request AttachEndUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AttachEndUserResponse
       */
      Models::AttachEndUserResponse attachEndUserWithOptions(const Models::AttachEndUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary If you want a hardware terminal to be accessible only to specified end users, you need to enable the trusted device authentication feature and add bound users to the hardware terminal.
       *
       * @param request AttachEndUserRequest
       * @return AttachEndUserResponse
       */
      Models::AttachEndUserResponse attachEndUser(const Models::AttachEndUserRequest &request);

      /**
       * @summary Assigns users to multiple cloud desktops in batches.
       *
       * @description - The cloud desktop must be in the Running state.
       * - This operation returns a result immediately. To check whether the assignment is successful, call [DescribeDesktops](https://help.aliyun.com/document_detail/436815.html) and check the ManagementFlags response parameter to determine whether the assignment is complete. A value of ASSIGNING indicates that the assignment is in progress. Any other value indicates that the assignment is complete.
       * - Check the assignment status every 2 to 5 seconds, up to a maximum of 50 seconds. In most cases, the assignment is completed within 1 to 5 seconds.
       *
       * @param request BatchModifyEntitlementRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchModifyEntitlementResponse
       */
      Models::BatchModifyEntitlementResponse batchModifyEntitlementWithOptions(const Models::BatchModifyEntitlementRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Assigns users to multiple cloud desktops in batches.
       *
       * @description - The cloud desktop must be in the Running state.
       * - This operation returns a result immediately. To check whether the assignment is successful, call [DescribeDesktops](https://help.aliyun.com/document_detail/436815.html) and check the ManagementFlags response parameter to determine whether the assignment is complete. A value of ASSIGNING indicates that the assignment is in progress. Any other value indicates that the assignment is complete.
       * - Check the assignment status every 2 to 5 seconds, up to a maximum of 50 seconds. In most cases, the assignment is completed within 1 to 5 seconds.
       *
       * @param request BatchModifyEntitlementRequest
       * @return BatchModifyEntitlementResponse
       */
      Models::BatchModifyEntitlementResponse batchModifyEntitlement(const Models::BatchModifyEntitlementRequest &request);

      /**
       * @summary Associates a configuration group with a cloud desktop or a resource group.
       *
       * @param request BindConfigGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindConfigGroupResponse
       */
      Models::BindConfigGroupResponse bindConfigGroupWithOptions(const Models::BindConfigGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates a configuration group with a cloud desktop or a resource group.
       *
       * @param request BindConfigGroupRequest
       * @return BindConfigGroupResponse
       */
      Models::BindConfigGroupResponse bindConfigGroup(const Models::BindConfigGroupRequest &request);

      /**
       * @summary Cancels the automatic snapshot policy for a cloud desktop.
       *
       * @param request CancelAutoSnapshotPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelAutoSnapshotPolicyResponse
       */
      Models::CancelAutoSnapshotPolicyResponse cancelAutoSnapshotPolicyWithOptions(const Models::CancelAutoSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels the automatic snapshot policy for a cloud desktop.
       *
       * @param request CancelAutoSnapshotPolicyRequest
       * @return CancelAutoSnapshotPolicyResponse
       */
      Models::CancelAutoSnapshotPolicyResponse cancelAutoSnapshotPolicy(const Models::CancelAutoSnapshotPolicyRequest &request);

      /**
       * @summary Cancels file sharing.
       *
       * @param request CancelCdsFileShareLinkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelCdsFileShareLinkResponse
       */
      Models::CancelCdsFileShareLinkResponse cancelCdsFileShareLinkWithOptions(const Models::CancelCdsFileShareLinkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels file sharing.
       *
       * @param request CancelCdsFileShareLinkRequest
       * @return CancelCdsFileShareLinkResponse
       */
      Models::CancelCdsFileShareLinkResponse cancelCdsFileShareLink(const Models::CancelCdsFileShareLinkRequest &request);

      /**
       * @summary Cancels a remote assistance request initiated to an end user.
       *
       * @param request CancelCoordinationForMonitoringRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelCoordinationForMonitoringResponse
       */
      Models::CancelCoordinationForMonitoringResponse cancelCoordinationForMonitoringWithOptions(const Models::CancelCoordinationForMonitoringRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels a remote assistance request initiated to an end user.
       *
       * @param request CancelCoordinationForMonitoringRequest
       * @return CancelCoordinationForMonitoringResponse
       */
      Models::CancelCoordinationForMonitoringResponse cancelCoordinationForMonitoring(const Models::CancelCoordinationForMonitoringRequest &request);

      /**
       * @summary Cancels an ongoing image copy operation to another region.
       *
       * @param request CancelCopyImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelCopyImageResponse
       */
      Models::CancelCopyImageResponse cancelCopyImageWithOptions(const Models::CancelCopyImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels an ongoing image copy operation to another region.
       *
       * @param request CancelCopyImageRequest
       * @return CancelCopyImageResponse
       */
      Models::CancelCopyImageResponse cancelCopyImage(const Models::CancelCopyImageRequest &request);

      /**
       * @summary Cancels the creation of a specified image based on the region ID and image ID.
       *
       * @param request CancelCreateImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelCreateImageResponse
       */
      Models::CancelCreateImageResponse cancelCreateImageWithOptions(const Models::CancelCreateImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels the creation of a specified image based on the region ID and image ID.
       *
       * @param request CancelCreateImageRequest
       * @return CancelCreateImageResponse
       */
      Models::CancelCreateImageResponse cancelCreateImage(const Models::CancelCreateImageRequest &request);

      /**
       * @summary Checks whether Wuying Cloud Computer in a specified region supports component disks and returns the result.
       *
       * @param request CheckDcdSupportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckDcdSupportResponse
       */
      Models::CheckDcdSupportResponse checkDcdSupportWithOptions(const Models::CheckDcdSupportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether Wuying Cloud Computer in a specified region supports component disks and returns the result.
       *
       * @param request CheckDcdSupportRequest
       * @return CheckDcdSupportResponse
       */
      Models::CheckDcdSupportResponse checkDcdSupport(const Models::CheckDcdSupportRequest &request);

      /**
       * @summary Checks whether user instances have the specified tags.
       *
       * @param request CheckUserTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckUserTagsResponse
       */
      Models::CheckUserTagsResponse checkUserTagsWithOptions(const Models::CheckUserTagsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether user instances have the specified tags.
       *
       * @param request CheckUserTagsRequest
       * @return CheckUserTagsResponse
       */
      Models::CheckUserTagsResponse checkUserTags(const Models::CheckUserTagsRequest &request);

      /**
       * @summary Clones a policy based on an existing region-independent policy.
       *
       * @param request CloneCenterPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CloneCenterPolicyResponse
       */
      Models::CloneCenterPolicyResponse cloneCenterPolicyWithOptions(const Models::CloneCenterPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Clones a policy based on an existing region-independent policy.
       *
       * @param request CloneCenterPolicyRequest
       * @return CloneCenterPolicyResponse
       */
      Models::CloneCenterPolicyResponse cloneCenterPolicy(const Models::CloneCenterPolicyRequest &request);

      /**
       * @summary Clones a cloud computer policy to quickly create a custom cloud computer policy.
       *
       * @param request ClonePolicyGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ClonePolicyGroupResponse
       */
      Models::ClonePolicyGroupResponse clonePolicyGroupWithOptions(const Models::ClonePolicyGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Clones a cloud computer policy to quickly create a custom cloud computer policy.
       *
       * @param request ClonePolicyGroupRequest
       * @return ClonePolicyGroupResponse
       */
      Models::ClonePolicyGroupResponse clonePolicyGroup(const Models::ClonePolicyGroupRequest &request);

      /**
       * @summary Completes the file upload action after a file upload task is created.
       *
       * @param request CompleteCdsFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CompleteCdsFileResponse
       */
      Models::CompleteCdsFileResponse completeCdsFileWithOptions(const Models::CompleteCdsFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Completes the file upload action after a file upload task is created.
       *
       * @param request CompleteCdsFileRequest
       * @return CompleteCdsFileResponse
       */
      Models::CompleteCdsFileResponse completeCdsFile(const Models::CompleteCdsFileRequest &request);

      /**
       * @summary Configures a trust relationship for an AD office network. For office networks (formerly workspaces) that use the HDX protocol, you must configure conditional forwarders and trust relationships before the networks can function properly.
       *
       * @param request ConfigADConnectorTrustRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConfigADConnectorTrustResponse
       */
      Models::ConfigADConnectorTrustResponse configADConnectorTrustWithOptions(const Models::ConfigADConnectorTrustRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures a trust relationship for an AD office network. For office networks (formerly workspaces) that use the HDX protocol, you must configure conditional forwarders and trust relationships before the networks can function properly.
       *
       * @param request ConfigADConnectorTrustRequest
       * @return ConfigADConnectorTrustResponse
       */
      Models::ConfigADConnectorTrustResponse configADConnectorTrust(const Models::ConfigADConnectorTrustRequest &request);

      /**
       * @summary Specifies the organizational unit (OU) and administrator for an AD office network (formerly workspace).
       *
       * @param request ConfigADConnectorUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConfigADConnectorUserResponse
       */
      Models::ConfigADConnectorUserResponse configADConnectorUserWithOptions(const Models::ConfigADConnectorUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Specifies the organizational unit (OU) and administrator for an AD office network (formerly workspace).
       *
       * @param request ConfigADConnectorUserRequest
       * @return ConfigADConnectorUserResponse
       */
      Models::ConfigADConnectorUserResponse configADConnectorUser(const Models::ConfigADConnectorUserRequest &request);

      /**
       * @summary Creates a copy of a file or folder in a cloud drive.
       *
       * @param request CopyCdsFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CopyCdsFileResponse
       */
      Models::CopyCdsFileResponse copyCdsFileWithOptions(const Models::CopyCdsFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a copy of a file or folder in a cloud drive.
       *
       * @param request CopyCdsFileRequest
       * @return CopyCdsFileResponse
       */
      Models::CopyCdsFileResponse copyCdsFile(const Models::CopyCdsFileRequest &request);

      /**
       * @summary Copies an image to another region. To share an image across regions, you can call this operation to copy the image to the destination region before sharing it.
       *
       * @param request CopyImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CopyImageResponse
       */
      Models::CopyImageResponse copyImageWithOptions(const Models::CopyImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Copies an image to another region. To share an image across regions, you can call this operation to copy the image to the destination region before sharing it.
       *
       * @param request CopyImageRequest
       * @return CopyImageResponse
       */
      Models::CopyImageResponse copyImage(const Models::CopyImageRequest &request);

      /**
       * @summary Creates an AD directory.
       *
       * @description AD directories are used to connect to your enterprise Active Directory (AD) and are suitable for large-scale cloud computer deployments. Connecting to an enterprise AD incurs directory fees. For more information, see [Billing overview](https://help.aliyun.com/document_detail/188395.html).
       *
       * @param request CreateADConnectorDirectoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateADConnectorDirectoryResponse
       */
      Models::CreateADConnectorDirectoryResponse createADConnectorDirectoryWithOptions(const Models::CreateADConnectorDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an AD directory.
       *
       * @description AD directories are used to connect to your enterprise Active Directory (AD) and are suitable for large-scale cloud computer deployments. Connecting to an enterprise AD incurs directory fees. For more information, see [Billing overview](https://help.aliyun.com/document_detail/188395.html).
       *
       * @param request CreateADConnectorDirectoryRequest
       * @return CreateADConnectorDirectoryResponse
       */
      Models::CreateADConnectorDirectoryResponse createADConnectorDirectory(const Models::CreateADConnectorDirectoryRequest &request);

      /**
       * @summary Creates an office network (formerly workspace) based on an enterprise Active Directory (AD) account system. Elastic Desktop Service supports convenient accounts and enterprise AD accounts.
       *
       * @description When you create an AD office network, the system performs automatic creation of an AD Connector to connect to your enterprise AD. You are charged for the AD Connector. For more information, see [Billing overview](https://help.aliyun.com/document_detail/188395.html).
       * After you call this operation to create an AD office network, you must complete the AD domain configurations. The procedure is as follows:
       * 1. Configure a conditional forwarder on the DNS server.
       * 1. Configure a trust relationship on the AD domain server, and then call [ConfigADConnectorTrust](https://help.aliyun.com/document_detail/311258.html) to configure the trust relationship for the AD office network.
       * 1. Call [ListUserAdOrganizationUnits](https://help.aliyun.com/document_detail/311259.html) to obtain the organizational unit (OU) information of the AD domain, and then call [ConfigADConnectorUser](https://help.aliyun.com/document_detail/311262.html) to specify the OU and administrator for the AD office network.
       *     
       *     > When you create an AD office network, if you specify the domain administrator and password (DomainUserName and DomainPassword), you only need to configure the conditional forwarder afterward. If you do not specify the domain administrator and password, you must complete the configurations of the conditional forwarder, trust relationship, and OU as described above.
       * For more information, see [Create and manage an AD-based office network](https://help.aliyun.com/document_detail/214469.html).
       *
       * @param request CreateADConnectorOfficeSiteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateADConnectorOfficeSiteResponse
       */
      Models::CreateADConnectorOfficeSiteResponse createADConnectorOfficeSiteWithOptions(const Models::CreateADConnectorOfficeSiteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an office network (formerly workspace) based on an enterprise Active Directory (AD) account system. Elastic Desktop Service supports convenient accounts and enterprise AD accounts.
       *
       * @description When you create an AD office network, the system performs automatic creation of an AD Connector to connect to your enterprise AD. You are charged for the AD Connector. For more information, see [Billing overview](https://help.aliyun.com/document_detail/188395.html).
       * After you call this operation to create an AD office network, you must complete the AD domain configurations. The procedure is as follows:
       * 1. Configure a conditional forwarder on the DNS server.
       * 1. Configure a trust relationship on the AD domain server, and then call [ConfigADConnectorTrust](https://help.aliyun.com/document_detail/311258.html) to configure the trust relationship for the AD office network.
       * 1. Call [ListUserAdOrganizationUnits](https://help.aliyun.com/document_detail/311259.html) to obtain the organizational unit (OU) information of the AD domain, and then call [ConfigADConnectorUser](https://help.aliyun.com/document_detail/311262.html) to specify the OU and administrator for the AD office network.
       *     
       *     > When you create an AD office network, if you specify the domain administrator and password (DomainUserName and DomainPassword), you only need to configure the conditional forwarder afterward. If you do not specify the domain administrator and password, you must complete the configurations of the conditional forwarder, trust relationship, and OU as described above.
       * For more information, see [Create and manage an AD-based office network](https://help.aliyun.com/document_detail/214469.html).
       *
       * @param request CreateADConnectorOfficeSiteRequest
       * @return CreateADConnectorOfficeSiteResponse
       */
      Models::CreateADConnectorOfficeSiteResponse createADConnectorOfficeSite(const Models::CreateADConnectorOfficeSiteRequest &request);

      /**
       * @summary Creates a NAS file system and associates it with the office network of a shared cloud desktop.
       *
       * @param request CreateAndBindNasFileSystemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAndBindNasFileSystemResponse
       */
      Models::CreateAndBindNasFileSystemResponse createAndBindNasFileSystemWithOptions(const Models::CreateAndBindNasFileSystemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a NAS file system and associates it with the office network of a shared cloud desktop.
       *
       * @param request CreateAndBindNasFileSystemRequest
       * @return CreateAndBindNasFileSystemResponse
       */
      Models::CreateAndBindNasFileSystemResponse createAndBindNasFileSystem(const Models::CreateAndBindNasFileSystemRequest &request);

      /**
       * @summary Creates an automatic snapshot policy that enables cloud computers to perform automatic creation of snapshots based on the schedule specified by a Cron expression.
       *
       * @param request CreateAutoSnapshotPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAutoSnapshotPolicyResponse
       */
      Models::CreateAutoSnapshotPolicyResponse createAutoSnapshotPolicyWithOptions(const Models::CreateAutoSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an automatic snapshot policy that enables cloud computers to perform automatic creation of snapshots based on the schedule specified by a Cron expression.
       *
       * @param request CreateAutoSnapshotPolicyRequest
       * @return CreateAutoSnapshotPolicyResponse
       */
      Models::CreateAutoSnapshotPolicyResponse createAutoSnapshotPolicy(const Models::CreateAutoSnapshotPolicyRequest &request);

      /**
       * @summary Creates data transfer plans.
       *
       * @param request CreateBandwidthResourcePackagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBandwidthResourcePackagesResponse
       */
      Models::CreateBandwidthResourcePackagesResponse createBandwidthResourcePackagesWithOptions(const Models::CreateBandwidthResourcePackagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates data transfer plans.
       *
       * @param request CreateBandwidthResourcePackagesRequest
       * @return CreateBandwidthResourcePackagesResponse
       */
      Models::CreateBandwidthResourcePackagesResponse createBandwidthResourcePackages(const Models::CreateBandwidthResourcePackagesRequest &request);

      /**
       * @summary Creates an Object Storage Service (OSS) bucket for the blind watermarking feature.
       *
       * @param request CreateBlindWatermarkBucketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBlindWatermarkBucketResponse
       */
      Models::CreateBlindWatermarkBucketResponse createBlindWatermarkBucketWithOptions(const Models::CreateBlindWatermarkBucketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an Object Storage Service (OSS) bucket for the blind watermarking feature.
       *
       * @param request CreateBlindWatermarkBucketRequest
       * @return CreateBlindWatermarkBucketResponse
       */
      Models::CreateBlindWatermarkBucketResponse createBlindWatermarkBucket(const Models::CreateBlindWatermarkBucketRequest &request);

      /**
       * @summary Creates a custom cloud computer template.
       *
       * @description Cloud computer templates are classified into system templates and custom templates. System templates are default templates provided by Alibaba Cloud. You can call this operation to create a custom template.
       *
       * @param request CreateBundleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBundleResponse
       */
      Models::CreateBundleResponse createBundleWithOptions(const Models::CreateBundleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom cloud computer template.
       *
       * @description Cloud computer templates are classified into system templates and custom templates. System templates are default templates provided by Alibaba Cloud. You can call this operation to create a custom template.
       *
       * @param request CreateBundleRequest
       * @return CreateBundleResponse
       */
      Models::CreateBundleResponse createBundle(const Models::CreateBundleRequest &request);

      /**
       * @summary Create a folder or initiate a file upload task in the cloud disk.
       *
       * @description Call this API to create a folder directly in the enterprise cloud disk. To upload a file, call this API to obtain an upload URL. Then use that URL with the [CompleteCdsFile](https://help.aliyun.com/document_detail/2247620.html) API to complete the upload.
       *
       * @param request CreateCdsFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCdsFileResponse
       */
      Models::CreateCdsFileResponse createCdsFileWithOptions(const Models::CreateCdsFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Create a folder or initiate a file upload task in the cloud disk.
       *
       * @description Call this API to create a folder directly in the enterprise cloud disk. To upload a file, call this API to obtain an upload URL. Then use that URL with the [CompleteCdsFile](https://help.aliyun.com/document_detail/2247620.html) API to complete the upload.
       *
       * @param request CreateCdsFileRequest
       * @return CreateCdsFileResponse
       */
      Models::CreateCdsFileResponse createCdsFile(const Models::CreateCdsFileRequest &request);

      /**
       * @summary Creates a file share.
       *
       * @param request CreateCdsFileShareLinkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCdsFileShareLinkResponse
       */
      Models::CreateCdsFileShareLinkResponse createCdsFileShareLinkWithOptions(const Models::CreateCdsFileShareLinkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a file share.
       *
       * @param request CreateCdsFileShareLinkRequest
       * @return CreateCdsFileShareLinkResponse
       */
      Models::CreateCdsFileShareLinkResponse createCdsFileShareLink(const Models::CreateCdsFileShareLinkRequest &request);

      /**
       * @summary Creates a region-independent cloud desktop policy.
       *
       * @param request CreateCenterPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCenterPolicyResponse
       */
      Models::CreateCenterPolicyResponse createCenterPolicyWithOptions(const Models::CreateCenterPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a region-independent cloud desktop policy.
       *
       * @param request CreateCenterPolicyRequest
       * @return CreateCenterPolicyResponse
       */
      Models::CreateCenterPolicyResponse createCenterPolicy(const Models::CreateCenterPolicyRequest &request);

      /**
       * @summary Grants organization authorization for a cloud disk.
       *
       * @description The cloud disk team list is synchronized from the Wuying client by navigating to User Management > Organizational structure. To use a team space, you must move users to a specified organization in the user management interface. Then, the users can view the team space menu bar in the cloud disk client.
       *
       * @param request CreateCloudDriveGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCloudDriveGroupResponse
       */
      Models::CreateCloudDriveGroupResponse createCloudDriveGroupWithOptions(const Models::CreateCloudDriveGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants organization authorization for a cloud disk.
       *
       * @description The cloud disk team list is synchronized from the Wuying client by navigating to User Management > Organizational structure. To use a team space, you must move users to a specified organization in the user management interface. Then, the users can view the team space menu bar in the cloud disk client.
       *
       * @param request CreateCloudDriveGroupRequest
       * @return CreateCloudDriveGroupResponse
       */
      Models::CreateCloudDriveGroupResponse createCloudDriveGroup(const Models::CreateCloudDriveGroupRequest &request);

      /**
       * @summary Creates an enterprise network-attached storage (NAS) drive (formerly Wuying CloudDisk).
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and pricing of enterprise NAS drives. For more information, see [Enterprise NAS drive overview](https://help.aliyun.com/document_detail/386301.html).
       *
       * @param request CreateCloudDriveServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCloudDriveServiceResponse
       */
      Models::CreateCloudDriveServiceResponse createCloudDriveServiceWithOptions(const Models::CreateCloudDriveServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an enterprise network-attached storage (NAS) drive (formerly Wuying CloudDisk).
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and pricing of enterprise NAS drives. For more information, see [Enterprise NAS drive overview](https://help.aliyun.com/document_detail/386301.html).
       *
       * @param request CreateCloudDriveServiceRequest
       * @return CreateCloudDriveServiceResponse
       */
      Models::CreateCloudDriveServiceResponse createCloudDriveService(const Models::CreateCloudDriveServiceRequest &request);

      /**
       * @summary Adds a personal drive for a user in an enterprise network drive.
       *
       * @param request CreateCloudDriveUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCloudDriveUsersResponse
       */
      Models::CreateCloudDriveUsersResponse createCloudDriveUsersWithOptions(const Models::CreateCloudDriveUsersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a personal drive for a user in an enterprise network drive.
       *
       * @param request CreateCloudDriveUsersRequest
       * @return CreateCloudDriveUsersResponse
       */
      Models::CreateCloudDriveUsersResponse createCloudDriveUsers(const Models::CreateCloudDriveUsersRequest &request);

      /**
       * @summary Creates a configuration group. The configuration group contains the configuration information of scheduled tasks for cloud desktops.
       *
       * @param request CreateConfigGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateConfigGroupResponse
       */
      Models::CreateConfigGroupResponse createConfigGroupWithOptions(const Models::CreateConfigGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a configuration group. The configuration group contains the configuration information of scheduled tasks for cloud desktops.
       *
       * @param request CreateConfigGroupRequest
       * @return CreateConfigGroupResponse
       */
      Models::CreateConfigGroupResponse createConfigGroup(const Models::CreateConfigGroupRequest &request);

      /**
       * @summary Creates a shared cloud desktop.
       *
       * @description - For information about the features, Common scenarios, limits, and scaling policy of shared cloud desktops, see [Overview of shared cloud desktops (formerly cloud desktop pools)](https://help.aliyun.com/document_detail/290959.html).
       * - Before you invoke this operation, make sure that required prerequisite resources such as office networks, cloud desktop templates, and policy are created.
       *
       * @param request CreateDesktopGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDesktopGroupResponse
       */
      Models::CreateDesktopGroupResponse createDesktopGroupWithOptions(const Models::CreateDesktopGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a shared cloud desktop.
       *
       * @description - For information about the features, Common scenarios, limits, and scaling policy of shared cloud desktops, see [Overview of shared cloud desktops (formerly cloud desktop pools)](https://help.aliyun.com/document_detail/290959.html).
       * - Before you invoke this operation, make sure that required prerequisite resources such as office networks, cloud desktop templates, and policy are created.
       *
       * @param request CreateDesktopGroupRequest
       * @return CreateDesktopGroupResponse
       */
      Models::CreateDesktopGroupResponse createDesktopGroup(const Models::CreateDesktopGroupRequest &request);

      /**
       * @summary 创建桌面超卖组
       *
       * @param request CreateDesktopOversoldGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDesktopOversoldGroupResponse
       */
      Models::CreateDesktopOversoldGroupResponse createDesktopOversoldGroupWithOptions(const Models::CreateDesktopOversoldGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 创建桌面超卖组
       *
       * @param request CreateDesktopOversoldGroupRequest
       * @return CreateDesktopOversoldGroupResponse
       */
      Models::CreateDesktopOversoldGroupResponse createDesktopOversoldGroup(const Models::CreateDesktopOversoldGroupRequest &request);

      /**
       * @summary Creates one or more cloud desktops. If user information is provided during creation, the cloud desktops are directly assigned.
       *
       * @description Before creating a cloud desktop, complete the following preparations:
       * - An office network (formerly workspace) and users are created. For related API operations or documentation, refer to:
       *     - Simple office network: [CreateSimpleOfficeSite](https://help.aliyun.com/document_detail/215416.html) and [CreateUsers](https://help.aliyun.com/document_detail/437832.html).
       *     - AD office network: [CreateADConnectorOfficeSite](https://help.aliyun.com/document_detail/215417.html) and [Create AD users](https://help.aliyun.com/document_detail/188619.html).
       * - [CreatePolicyGroup](https://help.aliyun.com/document_detail/188889.html) is called to create a policy, or an existing policy is used.
       * **Call examples:**
       * <details>
       * <summary>Sample request parameters for creating a cloud desktop by using a template</summary>
       * ```
       * {
       *   "RegionId": "cn-hangzhou",
       *   "DesktopName": "test-desktop-name",
       *   "Amount": "1",
       *   "OfficeSiteId": "cn-hangzhou+dir-xxx",// An office network must be created in advance.
       *   "PolicyGroupId": "system-all-enabled-policy",
       *   "ChargeType": "PostPaid",
       *   "BundleId": "b-enterprise_office_8c16g_windows2022"
       * }
       * ```
       * </details>
       * <details>
       * <summary>Sample request parameters for creating a cloud desktop without a template</summary>
       * ```
       * {
       *   "RegionId": "cn-hangzhou",
       *   "DesktopName": "test-desktop-name",
       *   "Amount": "1",
       *   "OfficeSiteId": "cn-hangzhou+dir-xxx",// An office network must be created in advance.
       *   "PolicyGroupId": "system-all-enabled-policy",
       *   "ChargeType": "PostPaid",
       *   "DesktopAttachment": {
       *     "ImageId": "desktopimage-windows-server-2022-64-asp",
       *     "SystemDiskSize": "40",
       *     "DataDiskSize": "0",
       *     "DefaultLanguage": "zh-CN",
       *     "DesktopType": "eds.enterprise_office.4c8g"
       *   }
       * }
       * ```
       * </details>
       * <details>
       * <summary>Sample request parameters for creating a cloud desktop with a monthly hourly plan</summary>
       * ```
       * {
       *   "RegionId": "cn-hangzhou",
       *   "DesktopName": "test-desktop-name",
       *   "Amount": "1",
       *   "OfficeSiteId": "cn-hangzhou+dir-xxx",// An office network must be created in advance.
       *   "PolicyGroupId": "system-all-enabled-policy",
       *   "ChargeType": "PostPaid",
       *   "DesktopAttachment": {
       *     "ImageId": "desktopimage-windows-server-2022-64-asp",
       *     "SystemDiskSize": "40",
       *     "DataDiskSize": "0",
       *     "DefaultLanguage": "zh-CN",
       *     "DesktopType": "eds.enterprise_office.4c8g"
       *   },
       *   "MonthDesktopSetting": {
       *     "UseDuration": "120"
       *   },
       *   "Period": "1",
       *   "PeriodUnit": "Month"
       * }
       * ```
       * </details>
       * <details>
       * <summary>Sample request parameters for creating agent resources</summary>
       * ```
       * {
       *   "RegionId": "cn-hangzhou",
       *   "BundleId": "b-openclaw-linux",
       *   "DesktopName": "test-desktop-name",
       *   "Amount": "1",
       *   "OfficeSiteId": "cn-hangzhou+dir-xxx",// An office network must be created in advance.
       *   "ChargeType": "PostPaid",
       *   "DesktopAttachment": {
       *     "DesktopType": "cloud.space.4c.8g"
       *   },
       *   "PurchaseOptions": {
       *     "MonthlyCredits": "120"
       *   },
       *   "Period": "1",
       *   "PeriodUnit": "Month"
       * }
       * ```
       * </details>
       * To allow cloud desktops to automatically execute custom command scripts, use the `UserCommands` field to configure custom commands.
       *
       * @param tmpReq CreateDesktopsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDesktopsResponse
       */
      Models::CreateDesktopsResponse createDesktopsWithOptions(const Models::CreateDesktopsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates one or more cloud desktops. If user information is provided during creation, the cloud desktops are directly assigned.
       *
       * @description Before creating a cloud desktop, complete the following preparations:
       * - An office network (formerly workspace) and users are created. For related API operations or documentation, refer to:
       *     - Simple office network: [CreateSimpleOfficeSite](https://help.aliyun.com/document_detail/215416.html) and [CreateUsers](https://help.aliyun.com/document_detail/437832.html).
       *     - AD office network: [CreateADConnectorOfficeSite](https://help.aliyun.com/document_detail/215417.html) and [Create AD users](https://help.aliyun.com/document_detail/188619.html).
       * - [CreatePolicyGroup](https://help.aliyun.com/document_detail/188889.html) is called to create a policy, or an existing policy is used.
       * **Call examples:**
       * <details>
       * <summary>Sample request parameters for creating a cloud desktop by using a template</summary>
       * ```
       * {
       *   "RegionId": "cn-hangzhou",
       *   "DesktopName": "test-desktop-name",
       *   "Amount": "1",
       *   "OfficeSiteId": "cn-hangzhou+dir-xxx",// An office network must be created in advance.
       *   "PolicyGroupId": "system-all-enabled-policy",
       *   "ChargeType": "PostPaid",
       *   "BundleId": "b-enterprise_office_8c16g_windows2022"
       * }
       * ```
       * </details>
       * <details>
       * <summary>Sample request parameters for creating a cloud desktop without a template</summary>
       * ```
       * {
       *   "RegionId": "cn-hangzhou",
       *   "DesktopName": "test-desktop-name",
       *   "Amount": "1",
       *   "OfficeSiteId": "cn-hangzhou+dir-xxx",// An office network must be created in advance.
       *   "PolicyGroupId": "system-all-enabled-policy",
       *   "ChargeType": "PostPaid",
       *   "DesktopAttachment": {
       *     "ImageId": "desktopimage-windows-server-2022-64-asp",
       *     "SystemDiskSize": "40",
       *     "DataDiskSize": "0",
       *     "DefaultLanguage": "zh-CN",
       *     "DesktopType": "eds.enterprise_office.4c8g"
       *   }
       * }
       * ```
       * </details>
       * <details>
       * <summary>Sample request parameters for creating a cloud desktop with a monthly hourly plan</summary>
       * ```
       * {
       *   "RegionId": "cn-hangzhou",
       *   "DesktopName": "test-desktop-name",
       *   "Amount": "1",
       *   "OfficeSiteId": "cn-hangzhou+dir-xxx",// An office network must be created in advance.
       *   "PolicyGroupId": "system-all-enabled-policy",
       *   "ChargeType": "PostPaid",
       *   "DesktopAttachment": {
       *     "ImageId": "desktopimage-windows-server-2022-64-asp",
       *     "SystemDiskSize": "40",
       *     "DataDiskSize": "0",
       *     "DefaultLanguage": "zh-CN",
       *     "DesktopType": "eds.enterprise_office.4c8g"
       *   },
       *   "MonthDesktopSetting": {
       *     "UseDuration": "120"
       *   },
       *   "Period": "1",
       *   "PeriodUnit": "Month"
       * }
       * ```
       * </details>
       * <details>
       * <summary>Sample request parameters for creating agent resources</summary>
       * ```
       * {
       *   "RegionId": "cn-hangzhou",
       *   "BundleId": "b-openclaw-linux",
       *   "DesktopName": "test-desktop-name",
       *   "Amount": "1",
       *   "OfficeSiteId": "cn-hangzhou+dir-xxx",// An office network must be created in advance.
       *   "ChargeType": "PostPaid",
       *   "DesktopAttachment": {
       *     "DesktopType": "cloud.space.4c.8g"
       *   },
       *   "PurchaseOptions": {
       *     "MonthlyCredits": "120"
       *   },
       *   "Period": "1",
       *   "PeriodUnit": "Month"
       * }
       * ```
       * </details>
       * To allow cloud desktops to automatically execute custom command scripts, use the `UserCommands` field to configure custom commands.
       *
       * @param request CreateDesktopsRequest
       * @return CreateDesktopsResponse
       */
      Models::CreateDesktopsResponse createDesktops(const Models::CreateDesktopsRequest &request);

      /**
       * @summary Enables the disk encryption feature and adds the service-linked role (SLR) for enterprise cloud disk encryption under the RAM user.
       *
       * @param request CreateDiskEncryptionServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDiskEncryptionServiceResponse
       */
      Models::CreateDiskEncryptionServiceResponse createDiskEncryptionServiceWithOptions(const Models::CreateDiskEncryptionServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the disk encryption feature and adds the service-linked role (SLR) for enterprise cloud disk encryption under the RAM user.
       *
       * @param request CreateDiskEncryptionServiceRequest
       * @return CreateDiskEncryptionServiceResponse
       */
      Models::CreateDiskEncryptionServiceResponse createDiskEncryptionService(const Models::CreateDiskEncryptionServiceRequest &request);

      /**
       * @summary Creates a user-level storage resource.
       *
       * @param request CreateDriveRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDriveResponse
       */
      Models::CreateDriveResponse createDriveWithOptions(const Models::CreateDriveRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a user-level storage resource.
       *
       * @param request CreateDriveRequest
       * @return CreateDriveResponse
       */
      Models::CreateDriveResponse createDrive(const Models::CreateDriveRequest &request);

      /**
       * @summary Creates a data report export task.
       *
       * @param request CreateEcdReportTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEcdReportTaskResponse
       */
      Models::CreateEcdReportTaskResponse createEcdReportTaskWithOptions(const Models::CreateEcdReportTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data report export task.
       *
       * @param request CreateEcdReportTaskRequest
       * @return CreateEcdReportTaskResponse
       */
      Models::CreateEcdReportTaskResponse createEcdReportTask(const Models::CreateEcdReportTaskRequest &request);

      /**
       * @summary 添加DNAT条目
       *
       * @param request CreateForwardEntryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateForwardEntryResponse
       */
      Models::CreateForwardEntryResponse createForwardEntryWithOptions(const Models::CreateForwardEntryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 添加DNAT条目
       *
       * @param request CreateForwardEntryRequest
       * @return CreateForwardEntryResponse
       */
      Models::CreateForwardEntryResponse createForwardEntry(const Models::CreateForwardEntryRequest &request);

      /**
       * @summary Creates a custom image from a deployed cloud computer to quickly create more cloud computers with the same configuration, avoiding repeated configuration each time.
       *
       * @param request CreateImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateImageResponse
       */
      Models::CreateImageResponse createImageWithOptions(const Models::CreateImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom image from a deployed cloud computer to quickly create more cloud computers with the same configuration, avoiding repeated configuration each time.
       *
       * @param request CreateImageRequest
       * @return CreateImageResponse
       */
      Models::CreateImageResponse createImage(const Models::CreateImageRequest &request);

      /**
       * @summary Creates a NAS file system.
       *
       * @description - You can create one NAS file system for each standard office network to share files among cloud computers within the office network.
       * - The system performs automatic creation of a general-purpose NAS file system (with storage-optimized and compute-optimized instance storage types, offering capacities of 10 PiB and 1 PiB respectively) and generates a default mount target.
       * - The NAS file system uses the pay-as-you-go billing method by default. You are charged for the actual storage usage. You can also purchase resource plans to offset the storage usage.
       * For more information, see [Create shared storage NAS](https://help.aliyun.com/document_detail/214481.html).
       *
       * @param request CreateNASFileSystemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNASFileSystemResponse
       */
      Models::CreateNASFileSystemResponse createNASFileSystemWithOptions(const Models::CreateNASFileSystemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a NAS file system.
       *
       * @description - You can create one NAS file system for each standard office network to share files among cloud computers within the office network.
       * - The system performs automatic creation of a general-purpose NAS file system (with storage-optimized and compute-optimized instance storage types, offering capacities of 10 PiB and 1 PiB respectively) and generates a default mount target.
       * - The NAS file system uses the pay-as-you-go billing method by default. You are charged for the actual storage usage. You can also purchase resource plans to offset the storage usage.
       * For more information, see [Create shared storage NAS](https://help.aliyun.com/document_detail/214481.html).
       *
       * @param request CreateNASFileSystemRequest
       * @return CreateNASFileSystemResponse
       */
      Models::CreateNASFileSystemResponse createNASFileSystem(const Models::CreateNASFileSystemRequest &request);

      /**
       * @summary 新建NAT网关
       *
       * @param request CreateNatGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNatGatewayResponse
       */
      Models::CreateNatGatewayResponse createNatGatewayWithOptions(const Models::CreateNatGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 新建NAT网关
       *
       * @param request CreateNatGatewayRequest
       * @return CreateNatGatewayResponse
       */
      Models::CreateNatGatewayResponse createNatGateway(const Models::CreateNatGatewayRequest &request);

      /**
       * @summary Creates a premium bandwidth plan for an office network.
       *
       * @param request CreateNetworkPackageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNetworkPackageResponse
       */
      Models::CreateNetworkPackageResponse createNetworkPackageWithOptions(const Models::CreateNetworkPackageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a premium bandwidth plan for an office network.
       *
       * @param request CreateNetworkPackageRequest
       * @return CreateNetworkPackageResponse
       */
      Models::CreateNetworkPackageResponse createNetworkPackage(const Models::CreateNetworkPackageRequest &request);

      /**
       * @summary Enables Global Accelerator (GA) for an office network.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/425831.html) of Global Accelerator (GA).
       *
       * @param request CreateOfficeSiteAcceleratorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOfficeSiteAcceleratorResponse
       */
      Models::CreateOfficeSiteAcceleratorResponse createOfficeSiteAcceleratorWithOptions(const Models::CreateOfficeSiteAcceleratorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables Global Accelerator (GA) for an office network.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/425831.html) of Global Accelerator (GA).
       *
       * @param request CreateOfficeSiteAcceleratorRequest
       * @return CreateOfficeSiteAcceleratorResponse
       */
      Models::CreateOfficeSiteAcceleratorResponse createOfficeSiteAccelerator(const Models::CreateOfficeSiteAcceleratorRequest &request);

      /**
       * @summary Creates a cloud desktop policy.
       *
       * @description A cloud desktop policy is a collection of rules that mainly includes performance and security configurations for cloud desktops, such as basic policies for disk mapping, USB redirection, and watermarks, as well as rules for DNS control. For more information, see [Policy overview](https://help.aliyun.com/document_detail/189345.html).
       *
       * @param request CreatePolicyGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePolicyGroupResponse
       */
      Models::CreatePolicyGroupResponse createPolicyGroupWithOptions(const Models::CreatePolicyGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a cloud desktop policy.
       *
       * @description A cloud desktop policy is a collection of rules that mainly includes performance and security configurations for cloud desktops, such as basic policies for disk mapping, USB redirection, and watermarks, as well as rules for DNS control. For more information, see [Policy overview](https://help.aliyun.com/document_detail/189345.html).
       *
       * @param request CreatePolicyGroupRequest
       * @return CreatePolicyGroupResponse
       */
      Models::CreatePolicyGroupResponse createPolicyGroup(const Models::CreatePolicyGroupRequest &request);

      /**
       * @summary Creates a Simple Log Service configuration for exporting file transfer logs.
       *
       * @param request CreatePostTransferLogToSlsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePostTransferLogToSlsResponse
       */
      Models::CreatePostTransferLogToSlsResponse createPostTransferLogToSlsWithOptions(const Models::CreatePostTransferLogToSlsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Simple Log Service configuration for exporting file transfer logs.
       *
       * @param request CreatePostTransferLogToSlsRequest
       * @return CreatePostTransferLogToSlsResponse
       */
      Models::CreatePostTransferLogToSlsResponse createPostTransferLogToSls(const Models::CreatePostTransferLogToSlsRequest &request);

      /**
       * @summary Creates a bandwidth throttling rule.
       *
       * @description Cloud computer templates are divided into system templates and custom templates. System templates are default templates provided by Alibaba Cloud. You can call this operation to create a custom template.
       *
       * @param request CreateQosRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateQosRuleResponse
       */
      Models::CreateQosRuleResponse createQosRuleWithOptions(const Models::CreateQosRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a bandwidth throttling rule.
       *
       * @description Cloud computer templates are divided into system templates and custom templates. System templates are default templates provided by Alibaba Cloud. You can call this operation to create a custom template.
       *
       * @param request CreateQosRuleRequest
       * @return CreateQosRuleResponse
       */
      Models::CreateQosRuleResponse createQosRule(const Models::CreateQosRuleRequest &request);

      /**
       * @summary Creates a RAM-type directory.
       *
       * @description Before creating a RAM-type directory, complete the following preparations:
       * - Call `CreateVpc` to create a virtual private cloud (VPC) in a region supported by cloud computers.
       * - Call `CreateVSwitch` to create a vSwitch in the same VPC. The zone of the vSwitch must be a zone supported by cloud computers in that region. Call [DescribeZones](https://help.aliyun.com/document_detail/196648.html) to query the zones supported by Elastic Desktop Service in a specific region.
       *
       * @param request CreateRAMDirectoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRAMDirectoryResponse
       */
      Models::CreateRAMDirectoryResponse createRAMDirectoryWithOptions(const Models::CreateRAMDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a RAM-type directory.
       *
       * @description Before creating a RAM-type directory, complete the following preparations:
       * - Call `CreateVpc` to create a virtual private cloud (VPC) in a region supported by cloud computers.
       * - Call `CreateVSwitch` to create a vSwitch in the same VPC. The zone of the vSwitch must be a zone supported by cloud computers in that region. Call [DescribeZones](https://help.aliyun.com/document_detail/196648.html) to query the zones supported by Elastic Desktop Service in a specific region.
       *
       * @param request CreateRAMDirectoryRequest
       * @return CreateRAMDirectoryResponse
       */
      Models::CreateRAMDirectoryResponse createRAMDirectory(const Models::CreateRAMDirectoryRequest &request);

      /**
       * @summary 新建路由条目
       *
       * @param request CreateRouteEntryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRouteEntryResponse
       */
      Models::CreateRouteEntryResponse createRouteEntryWithOptions(const Models::CreateRouteEntryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 新建路由条目
       *
       * @param request CreateRouteEntryRequest
       * @return CreateRouteEntryResponse
       */
      Models::CreateRouteEntryResponse createRouteEntry(const Models::CreateRouteEntryRequest &request);

      /**
       * @summary 新建自定义路由表
       *
       * @param request CreateRouteTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRouteTableResponse
       */
      Models::CreateRouteTableResponse createRouteTableWithOptions(const Models::CreateRouteTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 新建自定义路由表
       *
       * @param request CreateRouteTableRequest
       * @return CreateRouteTableResponse
       */
      Models::CreateRouteTableResponse createRouteTable(const Models::CreateRouteTableRequest &request);

      /**
       * @summary Creates the service-linked role (SLR) authorization for WUYING Workspace.
       *
       * @param request CreateServiceLinkedRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateServiceLinkedRoleResponse
       */
      Models::CreateServiceLinkedRoleResponse createServiceLinkedRoleWithOptions(const Models::CreateServiceLinkedRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates the service-linked role (SLR) authorization for WUYING Workspace.
       *
       * @param request CreateServiceLinkedRoleRequest
       * @return CreateServiceLinkedRoleResponse
       */
      Models::CreateServiceLinkedRoleResponse createServiceLinkedRole(const Models::CreateServiceLinkedRoleRequest &request);

      /**
       * @summary Elastic Desktop Service supports two account systems: convenience accounts and enterprise AD accounts. Creates an office network (formerly workspace) based on convenience accounts.
       *
       * @param request CreateSimpleOfficeSiteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSimpleOfficeSiteResponse
       */
      Models::CreateSimpleOfficeSiteResponse createSimpleOfficeSiteWithOptions(const Models::CreateSimpleOfficeSiteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Elastic Desktop Service supports two account systems: convenience accounts and enterprise AD accounts. Creates an office network (formerly workspace) based on convenience accounts.
       *
       * @param request CreateSimpleOfficeSiteRequest
       * @return CreateSimpleOfficeSiteResponse
       */
      Models::CreateSimpleOfficeSiteResponse createSimpleOfficeSite(const Models::CreateSimpleOfficeSiteRequest &request);

      /**
       * @summary Creates a snapshot for a cloud desktop disk to back up and restore data on the disk.
       *
       * @description The cloud desktop must be in the **Running** or **Stopped** state.
       *
       * @param request CreateSnapshotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSnapshotResponse
       */
      Models::CreateSnapshotResponse createSnapshotWithOptions(const Models::CreateSnapshotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a snapshot for a cloud desktop disk to back up and restore data on the disk.
       *
       * @description The cloud desktop must be in the **Running** or **Stopped** state.
       *
       * @param request CreateSnapshotRequest
       * @return CreateSnapshotResponse
       */
      Models::CreateSnapshotResponse createSnapshot(const Models::CreateSnapshotRequest &request);

      /**
       * @summary 添加SNAT条目
       *
       * @param request CreateSnatEntryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSnatEntryResponse
       */
      Models::CreateSnatEntryResponse createSnatEntryWithOptions(const Models::CreateSnatEntryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 添加SNAT条目
       *
       * @param request CreateSnatEntryRequest
       * @return CreateSnatEntryResponse
       */
      Models::CreateSnatEntryResponse createSnatEntry(const Models::CreateSnatEntryRequest &request);

      /**
       * @summary 新建子网
       *
       * @param request CreateSubnetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSubnetResponse
       */
      Models::CreateSubnetResponse createSubnetWithOptions(const Models::CreateSubnetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 新建子网
       *
       * @param request CreateSubnetRequest
       * @return CreateSubnetResponse
       */
      Models::CreateSubnetResponse createSubnet(const Models::CreateSubnetRequest &request);

      /**
       * @summary Creates a custom cloud desktop template. A cloud desktop template (template for short) is a collection of cloud desktop configurations used to reduce configuration steps and accelerate the creation of cloud desktops.
       *
       * @description When you call this operation, take note of the following items:
       * - Most parameters in an instance launch template are optional. When you create a template, Alibaba Cloud does not strictly verify the existence and validity of the parameter values in the template. The validity of the parameter values is verified only when an instance is actually created.
       * - For parameters with region attributes in the template, if the region does not match when you use the template to create a cloud desktop, these parameters do not take effect.
       *
       * @param request CreateTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTemplateResponse
       */
      Models::CreateTemplateResponse createTemplateWithOptions(const Models::CreateTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom cloud desktop template. A cloud desktop template (template for short) is a collection of cloud desktop configurations used to reduce configuration steps and accelerate the creation of cloud desktops.
       *
       * @description When you call this operation, take note of the following items:
       * - Most parameters in an instance launch template are optional. When you create a template, Alibaba Cloud does not strictly verify the existence and validity of the parameter values in the template. The validity of the parameter values is verified only when an instance is actually created.
       * - For parameters with region attributes in the template, if the region does not match when you use the template to create a cloud desktop, these parameters do not take effect.
       *
       * @param request CreateTemplateRequest
       * @return CreateTemplateResponse
       */
      Models::CreateTemplateResponse createTemplate(const Models::CreateTemplateRequest &request);

      /**
       * @summary Creates an Object Storage Service (OSS) path for a user and returns the path.
       *
       * @param request CreateUserOssPathRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUserOssPathResponse
       */
      Models::CreateUserOssPathResponse createUserOssPathWithOptions(const Models::CreateUserOssPathRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an Object Storage Service (OSS) path for a user and returns the path.
       *
       * @param request CreateUserOssPathRequest
       * @return CreateUserOssPathResponse
       */
      Models::CreateUserOssPathResponse createUserOssPath(const Models::CreateUserOssPathRequest &request);

      /**
       * @summary Creates user tags based on the region ID and a list of tags.
       *
       * @param request CreateUserTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUserTagsResponse
       */
      Models::CreateUserTagsResponse createUserTagsWithOptions(const Models::CreateUserTagsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates user tags based on the region ID and a list of tags.
       *
       * @param request CreateUserTagsRequest
       * @return CreateUserTagsResponse
       */
      Models::CreateUserTagsResponse createUserTags(const Models::CreateUserTagsRequest &request);

      /**
       * @summary Creates a virtual bridge.
       *
       * @description Deleting an MFA device dissociates the MFA device, which is equivalent to resetting or disabling the MFA device. The corresponding AD user must bind a new MFA device when logging on to a Cloud Desktop.
       *
       * @param request CreateVirtualBridgeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVirtualBridgeResponse
       */
      Models::CreateVirtualBridgeResponse createVirtualBridgeWithOptions(const Models::CreateVirtualBridgeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a virtual bridge.
       *
       * @description Deleting an MFA device dissociates the MFA device, which is equivalent to resetting or disabling the MFA device. The corresponding AD user must bind a new MFA device when logging on to a Cloud Desktop.
       *
       * @param request CreateVirtualBridgeRequest
       * @return CreateVirtualBridgeResponse
       */
      Models::CreateVirtualBridgeResponse createVirtualBridge(const Models::CreateVirtualBridgeRequest &request);

      /**
       * @summary Deletes automatic snapshot policies.
       *
       * @param request DeleteAutoSnapshotPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAutoSnapshotPolicyResponse
       */
      Models::DeleteAutoSnapshotPolicyResponse deleteAutoSnapshotPolicyWithOptions(const Models::DeleteAutoSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes automatic snapshot policies.
       *
       * @param request DeleteAutoSnapshotPolicyRequest
       * @return DeleteAutoSnapshotPolicyResponse
       */
      Models::DeleteAutoSnapshotPolicyResponse deleteAutoSnapshotPolicy(const Models::DeleteAutoSnapshotPolicyRequest &request);

      /**
       * @summary Deletes custom cloud computer templates.
       *
       * @param request DeleteBundlesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBundlesResponse
       */
      Models::DeleteBundlesResponse deleteBundlesWithOptions(const Models::DeleteBundlesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes custom cloud computer templates.
       *
       * @param request DeleteBundlesRequest
       * @return DeleteBundlesResponse
       */
      Models::DeleteBundlesResponse deleteBundles(const Models::DeleteBundlesRequest &request);

      /**
       * @summary Deletes a file or folder from a cloud drive.
       *
       * @param request DeleteCdsFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCdsFileResponse
       */
      Models::DeleteCdsFileResponse deleteCdsFileWithOptions(const Models::DeleteCdsFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a file or folder from a cloud drive.
       *
       * @param request DeleteCdsFileRequest
       * @return DeleteCdsFileResponse
       */
      Models::DeleteCdsFileResponse deleteCdsFile(const Models::DeleteCdsFileRequest &request);

      /**
       * @summary Deletes a regionless policy.
       *
       * @param request DeleteCenterPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCenterPolicyResponse
       */
      Models::DeleteCenterPolicyResponse deleteCenterPolicyWithOptions(const Models::DeleteCenterPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a regionless policy.
       *
       * @param request DeleteCenterPolicyRequest
       * @return DeleteCenterPolicyResponse
       */
      Models::DeleteCenterPolicyResponse deleteCenterPolicy(const Models::DeleteCenterPolicyRequest &request);

      /**
       * @summary Deletes a team shared drive.
       *
       * @param request DeleteCloudDriveGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCloudDriveGroupsResponse
       */
      Models::DeleteCloudDriveGroupsResponse deleteCloudDriveGroupsWithOptions(const Models::DeleteCloudDriveGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a team shared drive.
       *
       * @param request DeleteCloudDriveGroupsRequest
       * @return DeleteCloudDriveGroupsResponse
       */
      Models::DeleteCloudDriveGroupsResponse deleteCloudDriveGroups(const Models::DeleteCloudDriveGroupsRequest &request);

      /**
       * @summary Deletes one or more Wuying cloud disks.
       *
       * @param request DeleteCloudDriveServicesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCloudDriveServicesResponse
       */
      Models::DeleteCloudDriveServicesResponse deleteCloudDriveServicesWithOptions(const Models::DeleteCloudDriveServicesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more Wuying cloud disks.
       *
       * @param request DeleteCloudDriveServicesRequest
       * @return DeleteCloudDriveServicesResponse
       */
      Models::DeleteCloudDriveServicesResponse deleteCloudDriveServices(const Models::DeleteCloudDriveServicesRequest &request);

      /**
       * @summary Delete the personal drive of a user in WUYING Workspace.
       *
       * @param request DeleteCloudDriveUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCloudDriveUsersResponse
       */
      Models::DeleteCloudDriveUsersResponse deleteCloudDriveUsersWithOptions(const Models::DeleteCloudDriveUsersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Delete the personal drive of a user in WUYING Workspace.
       *
       * @param request DeleteCloudDriveUsersRequest
       * @return DeleteCloudDriveUsersResponse
       */
      Models::DeleteCloudDriveUsersResponse deleteCloudDriveUsers(const Models::DeleteCloudDriveUsersRequest &request);

      /**
       * @summary Deletes configuration groups.
       *
       * @param request DeleteConfigGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteConfigGroupResponse
       */
      Models::DeleteConfigGroupResponse deleteConfigGroupWithOptions(const Models::DeleteConfigGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes configuration groups.
       *
       * @param request DeleteConfigGroupRequest
       * @return DeleteConfigGroupResponse
       */
      Models::DeleteConfigGroupResponse deleteConfigGroup(const Models::DeleteConfigGroupRequest &request);

      /**
       * @summary Releases a shared Cloud Desktop.
       *
       * @description - Before calling this operation, make sure that the shared Cloud Desktop does not contain any connected Cloud Desktops or authorized users.
       * - For subscription shared Cloud Desktops, if the subscription Cloud Desktops within the pool have not expired, the shared Cloud Desktop cannot be deleted.
       * - For pay-as-you-go shared Cloud Desktops, deleting the shared Cloud Desktop also releases the pay-as-you-go Cloud Desktops within it.
       *
       * @param request DeleteDesktopGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDesktopGroupResponse
       */
      Models::DeleteDesktopGroupResponse deleteDesktopGroupWithOptions(const Models::DeleteDesktopGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases a shared Cloud Desktop.
       *
       * @description - Before calling this operation, make sure that the shared Cloud Desktop does not contain any connected Cloud Desktops or authorized users.
       * - For subscription shared Cloud Desktops, if the subscription Cloud Desktops within the pool have not expired, the shared Cloud Desktop cannot be deleted.
       * - For pay-as-you-go shared Cloud Desktops, deleting the shared Cloud Desktop also releases the pay-as-you-go Cloud Desktops within it.
       *
       * @param request DeleteDesktopGroupRequest
       * @return DeleteDesktopGroupResponse
       */
      Models::DeleteDesktopGroupResponse deleteDesktopGroup(const Models::DeleteDesktopGroupRequest &request);

      /**
       * @summary Releases one or more pay-as-you-go cloud computers or expired subscription cloud computers.
       *
       * @param request DeleteDesktopsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDesktopsResponse
       */
      Models::DeleteDesktopsResponse deleteDesktopsWithOptions(const Models::DeleteDesktopsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases one or more pay-as-you-go cloud computers or expired subscription cloud computers.
       *
       * @param request DeleteDesktopsRequest
       * @return DeleteDesktopsResponse
       */
      Models::DeleteDesktopsResponse deleteDesktops(const Models::DeleteDesktopsRequest &request);

      /**
       * @summary Deletes a trusted device.
       *
       * @param request DeleteDevicesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDevicesResponse
       */
      Models::DeleteDevicesResponse deleteDevicesWithOptions(const Models::DeleteDevicesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a trusted device.
       *
       * @param request DeleteDevicesRequest
       * @return DeleteDevicesResponse
       */
      Models::DeleteDevicesResponse deleteDevices(const Models::DeleteDevicesRequest &request);

      /**
       * @summary Deletes one or more directories.
       *
       * @description You cannot delete a directory that has a cloud computer or is used by a cloud computer.
       *
       * @param request DeleteDirectoriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDirectoriesResponse
       */
      Models::DeleteDirectoriesResponse deleteDirectoriesWithOptions(const Models::DeleteDirectoriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more directories.
       *
       * @description You cannot delete a directory that has a cloud computer or is used by a cloud computer.
       *
       * @param request DeleteDirectoriesRequest
       * @return DeleteDirectoriesResponse
       */
      Models::DeleteDirectoriesResponse deleteDirectories(const Models::DeleteDirectoriesRequest &request);

      /**
       * @summary Deletes a cloud drive.
       *
       * @param request DeleteDriveRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDriveResponse
       */
      Models::DeleteDriveResponse deleteDriveWithOptions(const Models::DeleteDriveRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a cloud drive.
       *
       * @param request DeleteDriveRequest
       * @return DeleteDriveResponse
       */
      Models::DeleteDriveResponse deleteDrive(const Models::DeleteDriveRequest &request);

      /**
       * @summary Deletes a specified Wuying Cloud Computer classroom.
       *
       * @param request DeleteEduRoomRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEduRoomResponse
       */
      Models::DeleteEduRoomResponse deleteEduRoomWithOptions(const Models::DeleteEduRoomRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified Wuying Cloud Computer classroom.
       *
       * @param request DeleteEduRoomRequest
       * @return DeleteEduRoomResponse
       */
      Models::DeleteEduRoomResponse deleteEduRoom(const Models::DeleteEduRoomRequest &request);

      /**
       * @summary 删除DNAT条目
       *
       * @param request DeleteForwardEntryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteForwardEntryResponse
       */
      Models::DeleteForwardEntryResponse deleteForwardEntryWithOptions(const Models::DeleteForwardEntryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 删除DNAT条目
       *
       * @param request DeleteForwardEntryRequest
       * @return DeleteForwardEntryResponse
       */
      Models::DeleteForwardEntryResponse deleteForwardEntry(const Models::DeleteForwardEntryRequest &request);

      /**
       * @summary Deletes one or more custom images.
       *
       * @description - Images include system images and custom images. System images cannot be deleted.
       * - If an image that you want to delete is referenced by a cloud computer template, call the [DeleteBundles](https://help.aliyun.com/document_detail/436972.html) operation to delete the cloud computer template before you delete the image.
       *
       * @param request DeleteImagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteImagesResponse
       */
      Models::DeleteImagesResponse deleteImagesWithOptions(const Models::DeleteImagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more custom images.
       *
       * @description - Images include system images and custom images. System images cannot be deleted.
       * - If an image that you want to delete is referenced by a cloud computer template, call the [DeleteBundles](https://help.aliyun.com/document_detail/436972.html) operation to delete the cloud computer template before you delete the image.
       *
       * @param request DeleteImagesRequest
       * @return DeleteImagesResponse
       */
      Models::DeleteImagesResponse deleteImages(const Models::DeleteImagesRequest &request);

      /**
       * @summary Deletes NAS file systems.
       *
       * @description Before you delete a File Storage NAS (NAS) file system, make sure that the data you want to retain is backed up.
       * >Warning: 
       * If a NAS file system is deleted, data stored in the NAS file system cannot be restored. Proceed with caution when you delete NAS file systems.
       *
       * @param request DeleteNASFileSystemsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNASFileSystemsResponse
       */
      Models::DeleteNASFileSystemsResponse deleteNASFileSystemsWithOptions(const Models::DeleteNASFileSystemsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes NAS file systems.
       *
       * @description Before you delete a File Storage NAS (NAS) file system, make sure that the data you want to retain is backed up.
       * >Warning: 
       * If a NAS file system is deleted, data stored in the NAS file system cannot be restored. Proceed with caution when you delete NAS file systems.
       *
       * @param request DeleteNASFileSystemsRequest
       * @return DeleteNASFileSystemsResponse
       */
      Models::DeleteNASFileSystemsResponse deleteNASFileSystems(const Models::DeleteNASFileSystemsRequest &request);

      /**
       * @summary 删除NAT网关
       *
       * @param request DeleteNatGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNatGatewayResponse
       */
      Models::DeleteNatGatewayResponse deleteNatGatewayWithOptions(const Models::DeleteNatGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 删除NAT网关
       *
       * @param request DeleteNatGatewayRequest
       * @return DeleteNatGatewayResponse
       */
      Models::DeleteNatGatewayResponse deleteNatGateway(const Models::DeleteNatGatewayRequest &request);

      /**
       * @summary Deletes one or more premium Internet bandwidth plans.
       *
       * @param request DeleteNetworkPackagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNetworkPackagesResponse
       */
      Models::DeleteNetworkPackagesResponse deleteNetworkPackagesWithOptions(const Models::DeleteNetworkPackagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more premium Internet bandwidth plans.
       *
       * @param request DeleteNetworkPackagesRequest
       * @return DeleteNetworkPackagesResponse
       */
      Models::DeleteNetworkPackagesResponse deleteNetworkPackages(const Models::DeleteNetworkPackagesRequest &request);

      /**
       * @summary Deletes the Global Accelerator configuration.
       *
       * @param request DeleteOfficeSiteAcceleratorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteOfficeSiteAcceleratorResponse
       */
      Models::DeleteOfficeSiteAcceleratorResponse deleteOfficeSiteAcceleratorWithOptions(const Models::DeleteOfficeSiteAcceleratorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the Global Accelerator configuration.
       *
       * @param request DeleteOfficeSiteAcceleratorRequest
       * @return DeleteOfficeSiteAcceleratorResponse
       */
      Models::DeleteOfficeSiteAcceleratorResponse deleteOfficeSiteAccelerator(const Models::DeleteOfficeSiteAcceleratorRequest &request);

      /**
       * @summary Deletes office networks (formerly workspaces).
       *
       * @description Before you delete an office network, make sure that the following operations are complete:
       * - All cloud computers in the office network are released.
       * - The data that you want to retain is backed up.
       * > Resources and data on cloud computers in an office network cannot be restored after you delete it. Proceed with caution.
       *
       * @param request DeleteOfficeSitesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteOfficeSitesResponse
       */
      Models::DeleteOfficeSitesResponse deleteOfficeSitesWithOptions(const Models::DeleteOfficeSitesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes office networks (formerly workspaces).
       *
       * @description Before you delete an office network, make sure that the following operations are complete:
       * - All cloud computers in the office network are released.
       * - The data that you want to retain is backed up.
       * > Resources and data on cloud computers in an office network cannot be restored after you delete it. Proceed with caution.
       *
       * @param request DeleteOfficeSitesRequest
       * @return DeleteOfficeSitesResponse
       */
      Models::DeleteOfficeSitesResponse deleteOfficeSites(const Models::DeleteOfficeSitesRequest &request);

      /**
       * @summary Deletes one or more custom cloud computer policies.
       *
       * @description - You cannot delete the cloud computer policy created by the Elastic Desktop Service (EDS) system.
       * - You cannot delete the cloud computer policies that are associated with cloud computers.
       *
       * @param request DeletePolicyGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePolicyGroupsResponse
       */
      Models::DeletePolicyGroupsResponse deletePolicyGroupsWithOptions(const Models::DeletePolicyGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more custom cloud computer policies.
       *
       * @description - You cannot delete the cloud computer policy created by the Elastic Desktop Service (EDS) system.
       * - You cannot delete the cloud computer policies that are associated with cloud computers.
       *
       * @param request DeletePolicyGroupsRequest
       * @return DeletePolicyGroupsResponse
       */
      Models::DeletePolicyGroupsResponse deletePolicyGroups(const Models::DeletePolicyGroupsRequest &request);

      /**
       * @summary Deletes a QoS rule.
       *
       * @param request DeleteQosRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteQosRulesResponse
       */
      Models::DeleteQosRulesResponse deleteQosRulesWithOptions(const Models::DeleteQosRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a QoS rule.
       *
       * @param request DeleteQosRulesRequest
       * @return DeleteQosRulesResponse
       */
      Models::DeleteQosRulesResponse deleteQosRules(const Models::DeleteQosRulesRequest &request);

      /**
       * @summary Deletes the specified screen recording files based on the region ID and a list of screen recording file names.
       *
       * @param request DeleteRecordFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRecordFileResponse
       */
      Models::DeleteRecordFileResponse deleteRecordFileWithOptions(const Models::DeleteRecordFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the specified screen recording files based on the region ID and a list of screen recording file names.
       *
       * @param request DeleteRecordFileRequest
       * @return DeleteRecordFileResponse
       */
      Models::DeleteRecordFileResponse deleteRecordFile(const Models::DeleteRecordFileRequest &request);

      /**
       * @summary 删除路由条目
       *
       * @param request DeleteRouteEntryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRouteEntryResponse
       */
      Models::DeleteRouteEntryResponse deleteRouteEntryWithOptions(const Models::DeleteRouteEntryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 删除路由条目
       *
       * @param request DeleteRouteEntryRequest
       * @return DeleteRouteEntryResponse
       */
      Models::DeleteRouteEntryResponse deleteRouteEntry(const Models::DeleteRouteEntryRequest &request);

      /**
       * @summary 删除自定义路由表
       *
       * @param request DeleteRouteTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRouteTableResponse
       */
      Models::DeleteRouteTableResponse deleteRouteTableWithOptions(const Models::DeleteRouteTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 删除自定义路由表
       *
       * @param request DeleteRouteTableRequest
       * @return DeleteRouteTableResponse
       */
      Models::DeleteRouteTableResponse deleteRouteTable(const Models::DeleteRouteTableRequest &request);

      /**
       * @summary Deletes one or more snapshots.
       *
       * @description If the IDs of the snapshots that you specify do not exist, requests are ignored.
       *
       * @param request DeleteSnapshotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSnapshotResponse
       */
      Models::DeleteSnapshotResponse deleteSnapshotWithOptions(const Models::DeleteSnapshotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more snapshots.
       *
       * @description If the IDs of the snapshots that you specify do not exist, requests are ignored.
       *
       * @param request DeleteSnapshotRequest
       * @return DeleteSnapshotResponse
       */
      Models::DeleteSnapshotResponse deleteSnapshot(const Models::DeleteSnapshotRequest &request);

      /**
       * @summary 删除SNAT条目
       *
       * @param request DeleteSnatEntryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSnatEntryResponse
       */
      Models::DeleteSnatEntryResponse deleteSnatEntryWithOptions(const Models::DeleteSnatEntryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 删除SNAT条目
       *
       * @param request DeleteSnatEntryRequest
       * @return DeleteSnatEntryResponse
       */
      Models::DeleteSnatEntryResponse deleteSnatEntry(const Models::DeleteSnatEntryRequest &request);

      /**
       * @summary 删除子网
       *
       * @param request DeleteSubnetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSubnetResponse
       */
      Models::DeleteSubnetResponse deleteSubnetWithOptions(const Models::DeleteSubnetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 删除子网
       *
       * @param request DeleteSubnetRequest
       * @return DeleteSubnetResponse
       */
      Models::DeleteSubnetResponse deleteSubnet(const Models::DeleteSubnetRequest &request);

      /**
       * @summary Deletes a custom cloud desktop template.
       *
       * @description After a template is deleted, cloud desktops created based on the template and resources associated with the template are not affected.
       *
       * @param request DeleteTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTemplatesResponse
       */
      Models::DeleteTemplatesResponse deleteTemplatesWithOptions(const Models::DeleteTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom cloud desktop template.
       *
       * @description After a template is deleted, cloud desktops created based on the template and resources associated with the template are not affected.
       *
       * @param request DeleteTemplatesRequest
       * @return DeleteTemplatesResponse
       */
      Models::DeleteTemplatesResponse deleteTemplates(const Models::DeleteTemplatesRequest &request);

      /**
       * @summary Deletes the specified user tags based on the region ID and tag list.
       *
       * @param request DeleteUserTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUserTagsResponse
       */
      Models::DeleteUserTagsResponse deleteUserTagsWithOptions(const Models::DeleteUserTagsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the specified user tags based on the region ID and tag list.
       *
       * @param request DeleteUserTagsRequest
       * @return DeleteUserTagsResponse
       */
      Models::DeleteUserTagsResponse deleteUserTags(const Models::DeleteUserTagsRequest &request);

      /**
       * @summary Modifies the status of a virtual bridge.
       *
       * @description Deleting an MFA device unbinds the device, which is equivalent to resetting and disabling it. The corresponding Active Directory (AD) user must bind a new MFA device when logging on to a Cloud Desktop.
       *
       * @param request DeleteVirtualBridgeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVirtualBridgeResponse
       */
      Models::DeleteVirtualBridgeResponse deleteVirtualBridgeWithOptions(const Models::DeleteVirtualBridgeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the status of a virtual bridge.
       *
       * @description Deleting an MFA device unbinds the device, which is equivalent to resetting and disabling it. The corresponding Active Directory (AD) user must bind a new MFA device when logging on to a Cloud Desktop.
       *
       * @param request DeleteVirtualBridgeRequest
       * @return DeleteVirtualBridgeResponse
       */
      Models::DeleteVirtualBridgeResponse deleteVirtualBridge(const Models::DeleteVirtualBridgeRequest &request);

      /**
       * @summary Removes a virtual multi-factor authentication (MFA) device that is associated with an Active Directory (AD) account.
       *
       * @description If an MFA device is deleted, the device is unbound, reset, and disabled. When an Active Directory (AD) user wants to connect to the cloud desktop that is bound to the MFA device, the AD user must bind a new MFA device.
       *
       * @param request DeleteVirtualMFADeviceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVirtualMFADeviceResponse
       */
      Models::DeleteVirtualMFADeviceResponse deleteVirtualMFADeviceWithOptions(const Models::DeleteVirtualMFADeviceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a virtual multi-factor authentication (MFA) device that is associated with an Active Directory (AD) account.
       *
       * @description If an MFA device is deleted, the device is unbound, reset, and disabled. When an Active Directory (AD) user wants to connect to the cloud desktop that is bound to the MFA device, the AD user must bind a new MFA device.
       *
       * @param request DeleteVirtualMFADeviceRequest
       * @return DeleteVirtualMFADeviceResponse
       */
      Models::DeleteVirtualMFADeviceResponse deleteVirtualMFADevice(const Models::DeleteVirtualMFADeviceRequest &request);

      /**
       * @summary Queries the details of an access control list (ACL) of an office network or a cloud computer.
       *
       * @param request DescribeAclEntriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAclEntriesResponse
       */
      Models::DescribeAclEntriesResponse describeAclEntriesWithOptions(const Models::DescribeAclEntriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an access control list (ACL) of an office network or a cloud computer.
       *
       * @param request DescribeAclEntriesRequest
       * @return DescribeAclEntriesResponse
       */
      Models::DescribeAclEntriesResponse describeAclEntries(const Models::DescribeAclEntriesRequest &request);

      /**
       * @summary Queries automatic snapshot policies.
       *
       * @param request DescribeAutoSnapshotPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAutoSnapshotPolicyResponse
       */
      Models::DescribeAutoSnapshotPolicyResponse describeAutoSnapshotPolicyWithOptions(const Models::DescribeAutoSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries automatic snapshot policies.
       *
       * @param request DescribeAutoSnapshotPolicyRequest
       * @return DescribeAutoSnapshotPolicyResponse
       */
      Models::DescribeAutoSnapshotPolicyResponse describeAutoSnapshotPolicy(const Models::DescribeAutoSnapshotPolicyRequest &request);

      /**
       * @summary Queries the details of cloud desktop templates.
       *
       * @param request DescribeBundlesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBundlesResponse
       */
      Models::DescribeBundlesResponse describeBundlesWithOptions(const Models::DescribeBundlesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of cloud desktop templates.
       *
       * @param request DescribeBundlesRequest
       * @return DescribeBundlesResponse
       */
      Models::DescribeBundlesResponse describeBundles(const Models::DescribeBundlesRequest &request);

      /**
       * @summary Queries file sharing links of a cloud disk in Cloud Drive Service.
       *
       * @param request DescribeCdsFileShareLinksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCdsFileShareLinksResponse
       */
      Models::DescribeCdsFileShareLinksResponse describeCdsFileShareLinksWithOptions(const Models::DescribeCdsFileShareLinksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries file sharing links of a cloud disk in Cloud Drive Service.
       *
       * @param request DescribeCdsFileShareLinksRequest
       * @return DescribeCdsFileShareLinksResponse
       */
      Models::DescribeCdsFileShareLinksResponse describeCdsFileShareLinks(const Models::DescribeCdsFileShareLinksRequest &request);

      /**
       * @summary Queries information about all Cloud Enterprise Network (CEN) instances under the current account.
       *
       * @param request DescribeCensRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCensResponse
       */
      Models::DescribeCensResponse describeCensWithOptions(const Models::DescribeCensRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about all Cloud Enterprise Network (CEN) instances under the current account.
       *
       * @param request DescribeCensRequest
       * @return DescribeCensResponse
       */
      Models::DescribeCensResponse describeCens(const Models::DescribeCensRequest &request);

      /**
       * @summary Queries the details of regionless policies.
       *
       * @param request DescribeCenterPolicyListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCenterPolicyListResponse
       */
      Models::DescribeCenterPolicyListResponse describeCenterPolicyListWithOptions(const Models::DescribeCenterPolicyListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of regionless policies.
       *
       * @param request DescribeCenterPolicyListRequest
       * @return DescribeCenterPolicyListResponse
       */
      Models::DescribeCenterPolicyListResponse describeCenterPolicyList(const Models::DescribeCenterPolicyListRequest &request);

      /**
       * @summary Queries the operation logs of end users, including events such as starting and stopping cloud desktops, and disconnecting sessions.
       *
       * @param request DescribeClientEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClientEventsResponse
       */
      Models::DescribeClientEventsResponse describeClientEventsWithOptions(const Models::DescribeClientEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the operation logs of end users, including events such as starting and stopping cloud desktops, and disconnecting sessions.
       *
       * @param request DescribeClientEventsRequest
       * @return DescribeClientEventsResponse
       */
      Models::DescribeClientEventsResponse describeClientEvents(const Models::DescribeClientEventsRequest &request);

      /**
       * @summary Queries the list of cloud disk team spaces.
       *
       * @description The cloud disk team list is obtained through synchronization from the Wuying client > User Management > organization structure. To use team spaces, shift users to a specified organization in the User Management interface. Users can then see the team space menu bar in the cloud disk client.
       *
       * @param request DescribeCloudDiskGroupDrivesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCloudDiskGroupDrivesResponse
       */
      Models::DescribeCloudDiskGroupDrivesResponse describeCloudDiskGroupDrivesWithOptions(const Models::DescribeCloudDiskGroupDrivesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of cloud disk team spaces.
       *
       * @description The cloud disk team list is obtained through synchronization from the Wuying client > User Management > organization structure. To use team spaces, shift users to a specified organization in the User Management interface. Users can then see the team space menu bar in the cloud disk client.
       *
       * @param request DescribeCloudDiskGroupDrivesRequest
       * @return DescribeCloudDiskGroupDrivesResponse
       */
      Models::DescribeCloudDiskGroupDrivesResponse describeCloudDiskGroupDrives(const Models::DescribeCloudDiskGroupDrivesRequest &request);

      /**
       * @summary Queries the list of cloud disk teams.
       *
       * @description After security protection is enabled, the system automatically scans Cloud Desktop instances for system vulnerabilities on a periodic basis (once a day).
       *
       * @param request DescribeCloudDiskGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCloudDiskGroupsResponse
       */
      Models::DescribeCloudDiskGroupsResponse describeCloudDiskGroupsWithOptions(const Models::DescribeCloudDiskGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of cloud disk teams.
       *
       * @description After security protection is enabled, the system automatically scans Cloud Desktop instances for system vulnerabilities on a periodic basis (once a day).
       *
       * @param request DescribeCloudDiskGroupsRequest
       * @return DescribeCloudDiskGroupsResponse
       */
      Models::DescribeCloudDiskGroupsResponse describeCloudDiskGroups(const Models::DescribeCloudDiskGroupsRequest &request);

      /**
       * @summary Queries the list and basic information of all team shared drives in an enterprise cloud drive.
       *
       * @param request DescribeCloudDriveGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCloudDriveGroupsResponse
       */
      Models::DescribeCloudDriveGroupsResponse describeCloudDriveGroupsWithOptions(const Models::DescribeCloudDriveGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list and basic information of all team shared drives in an enterprise cloud drive.
       *
       * @param request DescribeCloudDriveGroupsRequest
       * @return DescribeCloudDriveGroupsResponse
       */
      Models::DescribeCloudDriveGroupsResponse describeCloudDriveGroups(const Models::DescribeCloudDriveGroupsRequest &request);

      /**
       * @summary Queries the permission settings of an enterprise cloud drive.
       *
       * @param request DescribeCloudDrivePermissionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCloudDrivePermissionsResponse
       */
      Models::DescribeCloudDrivePermissionsResponse describeCloudDrivePermissionsWithOptions(const Models::DescribeCloudDrivePermissionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the permission settings of an enterprise cloud drive.
       *
       * @param request DescribeCloudDrivePermissionsRequest
       * @return DescribeCloudDrivePermissionsResponse
       */
      Models::DescribeCloudDrivePermissionsResponse describeCloudDrivePermissions(const Models::DescribeCloudDrivePermissionsRequest &request);

      /**
       * @summary Queries the list and basic information of all user personal drives in an enterprise drive.
       *
       * @param request DescribeCloudDriveUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCloudDriveUsersResponse
       */
      Models::DescribeCloudDriveUsersResponse describeCloudDriveUsersWithOptions(const Models::DescribeCloudDriveUsersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list and basic information of all user personal drives in an enterprise drive.
       *
       * @param request DescribeCloudDriveUsersRequest
       * @return DescribeCloudDriveUsersResponse
       */
      Models::DescribeCloudDriveUsersResponse describeCloudDriveUsers(const Models::DescribeCloudDriveUsersRequest &request);

      /**
       * @summary Queries the list of configuration groups.
       *
       * @param request DescribeConfigGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeConfigGroupResponse
       */
      Models::DescribeConfigGroupResponse describeConfigGroupWithOptions(const Models::DescribeConfigGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of configuration groups.
       *
       * @param request DescribeConfigGroupRequest
       * @return DescribeConfigGroupResponse
       */
      Models::DescribeConfigGroupResponse describeConfigGroup(const Models::DescribeConfigGroupRequest &request);

      /**
       * @summary Queries WUYING Workspace management messages.
       *
       * @description Queries console messages and their configurations under the current Alibaba Cloud account. Supports filtering by message ID, business channel, message type, client type, message level, title or body keywords, and message target. Returns the message list for the current page and the total number of messages that match the query conditions.
       * - When multiple filter conditions are provided, all conditions jointly restrict the query results.
       * - Uses PageNum and PageSize for pagination. The default value of PageNum is 1. The default and maximum values of PageSize are both 200.
       * - When querying by a specified convenience user, the query matches messages targeted at all convenience users, the user themselves, and the organization to which the user belongs. When querying by a specified AD user, the query also matches messages targeted at all AD users, the user themselves, and the AD organization to which the user belongs.
       * - Query results may include messages in the initializing, pushing, published, expired, deleting, and failed states. The Published state does not indicate that all target terminals have successfully received the message.
       * - Image download URLs are temporary links. If a link expires, you can query again to obtain a new one.
       *
       * @param request DescribeConsoleMessagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeConsoleMessagesResponse
       */
      Models::DescribeConsoleMessagesResponse describeConsoleMessagesWithOptions(const Models::DescribeConsoleMessagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries WUYING Workspace management messages.
       *
       * @description Queries console messages and their configurations under the current Alibaba Cloud account. Supports filtering by message ID, business channel, message type, client type, message level, title or body keywords, and message target. Returns the message list for the current page and the total number of messages that match the query conditions.
       * - When multiple filter conditions are provided, all conditions jointly restrict the query results.
       * - Uses PageNum and PageSize for pagination. The default value of PageNum is 1. The default and maximum values of PageSize are both 200.
       * - When querying by a specified convenience user, the query matches messages targeted at all convenience users, the user themselves, and the organization to which the user belongs. When querying by a specified AD user, the query also matches messages targeted at all AD users, the user themselves, and the AD organization to which the user belongs.
       * - Query results may include messages in the initializing, pushing, published, expired, deleting, and failed states. The Published state does not indicate that all target terminals have successfully received the message.
       * - Image download URLs are temporary links. If a link expires, you can query again to obtain a new one.
       *
       * @param request DescribeConsoleMessagesRequest
       * @return DescribeConsoleMessagesResponse
       */
      Models::DescribeConsoleMessagesResponse describeConsoleMessages(const Models::DescribeConsoleMessagesRequest &request);

      /**
       * @summary Obtain the table header information of the WUYING Workspace list page.
       *
       * @param request DescribeCustomizedListHeadersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCustomizedListHeadersResponse
       */
      Models::DescribeCustomizedListHeadersResponse describeCustomizedListHeadersWithOptions(const Models::DescribeCustomizedListHeadersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtain the table header information of the WUYING Workspace list page.
       *
       * @param request DescribeCustomizedListHeadersRequest
       * @return DescribeCustomizedListHeadersResponse
       */
      Models::DescribeCustomizedListHeadersResponse describeCustomizedListHeaders(const Models::DescribeCustomizedListHeadersRequest &request);

      /**
       * @summary Queries the session monitoring details of shared cloud computers.
       *
       * @param request DescribeDesktopGroupSessionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDesktopGroupSessionsResponse
       */
      Models::DescribeDesktopGroupSessionsResponse describeDesktopGroupSessionsWithOptions(const Models::DescribeDesktopGroupSessionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the session monitoring details of shared cloud computers.
       *
       * @param request DescribeDesktopGroupSessionsRequest
       * @return DescribeDesktopGroupSessionsResponse
       */
      Models::DescribeDesktopGroupSessionsResponse describeDesktopGroupSessions(const Models::DescribeDesktopGroupSessionsRequest &request);

      /**
       * @summary Queries the list and details of shared cloud computers.
       *
       * @param request DescribeDesktopGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDesktopGroupsResponse
       */
      Models::DescribeDesktopGroupsResponse describeDesktopGroupsWithOptions(const Models::DescribeDesktopGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list and details of shared cloud computers.
       *
       * @param request DescribeDesktopGroupsRequest
       * @return DescribeDesktopGroupsResponse
       */
      Models::DescribeDesktopGroupsResponse describeDesktopGroups(const Models::DescribeDesktopGroupsRequest &request);

      /**
       * @summary Queries a list of cloud desktops with detected vulnerabilities.
       *
       * @param request DescribeDesktopIdsByVulNamesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDesktopIdsByVulNamesResponse
       */
      Models::DescribeDesktopIdsByVulNamesResponse describeDesktopIdsByVulNamesWithOptions(const Models::DescribeDesktopIdsByVulNamesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of cloud desktops with detected vulnerabilities.
       *
       * @param request DescribeDesktopIdsByVulNamesRequest
       * @return DescribeDesktopIdsByVulNamesResponse
       */
      Models::DescribeDesktopIdsByVulNamesResponse describeDesktopIdsByVulNames(const Models::DescribeDesktopIdsByVulNamesRequest &request);

      /**
       * @summary Queries the basic information of cloud computers.
       *
       * @param request DescribeDesktopInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDesktopInfoResponse
       */
      Models::DescribeDesktopInfoResponse describeDesktopInfoWithOptions(const Models::DescribeDesktopInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the basic information of cloud computers.
       *
       * @param request DescribeDesktopInfoRequest
       * @return DescribeDesktopInfoResponse
       */
      Models::DescribeDesktopInfoResponse describeDesktopInfo(const Models::DescribeDesktopInfoRequest &request);

      /**
       * @summary Queries a list of cloud desktops and their metadata across all regions.
       *
       * @description This operation is centralized and supports queries only in the Shanghai and Singapore sites.
       *
       * @param request DescribeDesktopMetadataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDesktopMetadataResponse
       */
      Models::DescribeDesktopMetadataResponse describeDesktopMetadataWithOptions(const Models::DescribeDesktopMetadataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of cloud desktops and their metadata across all regions.
       *
       * @description This operation is centralized and supports queries only in the Shanghai and Singapore sites.
       *
       * @param request DescribeDesktopMetadataRequest
       * @return DescribeDesktopMetadataResponse
       */
      Models::DescribeDesktopMetadataResponse describeDesktopMetadata(const Models::DescribeDesktopMetadataRequest &request);

      /**
       * @summary 查询超卖组
       *
       * @param request DescribeDesktopOversoldGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDesktopOversoldGroupResponse
       */
      Models::DescribeDesktopOversoldGroupResponse describeDesktopOversoldGroupWithOptions(const Models::DescribeDesktopOversoldGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询超卖组
       *
       * @param request DescribeDesktopOversoldGroupRequest
       * @return DescribeDesktopOversoldGroupResponse
       */
      Models::DescribeDesktopOversoldGroupResponse describeDesktopOversoldGroup(const Models::DescribeDesktopOversoldGroupRequest &request);

      /**
       * @summary 查询超卖组用户
       *
       * @param request DescribeDesktopOversoldUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDesktopOversoldUserResponse
       */
      Models::DescribeDesktopOversoldUserResponse describeDesktopOversoldUserWithOptions(const Models::DescribeDesktopOversoldUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询超卖组用户
       *
       * @param request DescribeDesktopOversoldUserRequest
       * @return DescribeDesktopOversoldUserResponse
       */
      Models::DescribeDesktopOversoldUserResponse describeDesktopOversoldUser(const Models::DescribeDesktopOversoldUserRequest &request);

      /**
       * @summary 查询超卖用户组
       *
       * @param request DescribeDesktopOversoldUserGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDesktopOversoldUserGroupResponse
       */
      Models::DescribeDesktopOversoldUserGroupResponse describeDesktopOversoldUserGroupWithOptions(const Models::DescribeDesktopOversoldUserGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询超卖用户组
       *
       * @param request DescribeDesktopOversoldUserGroupRequest
       * @return DescribeDesktopOversoldUserGroupResponse
       */
      Models::DescribeDesktopOversoldUserGroupResponse describeDesktopOversoldUserGroup(const Models::DescribeDesktopOversoldUserGroupRequest &request);

      /**
       * @summary Queries the detailed session information of cloud computers.
       *
       * @description Currently, only data within the last 30 days is supported.
       *
       * @param request DescribeDesktopSessionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDesktopSessionsResponse
       */
      Models::DescribeDesktopSessionsResponse describeDesktopSessionsWithOptions(const Models::DescribeDesktopSessionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the detailed session information of cloud computers.
       *
       * @description Currently, only data within the last 30 days is supported.
       *
       * @param request DescribeDesktopSessionsRequest
       * @return DescribeDesktopSessionsResponse
       */
      Models::DescribeDesktopSessionsResponse describeDesktopSessions(const Models::DescribeDesktopSessionsRequest &request);

      /**
       * @summary Queries the status of a cloud desktop.
       *
       * @param request DescribeDesktopStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDesktopStatusResponse
       */
      Models::DescribeDesktopStatusResponse describeDesktopStatusWithOptions(const Models::DescribeDesktopStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of a cloud desktop.
       *
       * @param request DescribeDesktopStatusRequest
       * @return DescribeDesktopStatusResponse
       */
      Models::DescribeDesktopStatusResponse describeDesktopStatus(const Models::DescribeDesktopStatusRequest &request);

      /**
       * @summary Queries the details of cloud computer specifications.
       *
       * @param request DescribeDesktopTypesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDesktopTypesResponse
       */
      Models::DescribeDesktopTypesResponse describeDesktopTypesWithOptions(const Models::DescribeDesktopTypesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of cloud computer specifications.
       *
       * @param request DescribeDesktopTypesRequest
       * @return DescribeDesktopTypesResponse
       */
      Models::DescribeDesktopTypesResponse describeDesktopTypes(const Models::DescribeDesktopTypesRequest &request);

      /**
       * @summary Queries the details of one or more cloud desktops.
       *
       * @param request DescribeDesktopsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDesktopsResponse
       */
      Models::DescribeDesktopsResponse describeDesktopsWithOptions(const Models::DescribeDesktopsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more cloud desktops.
       *
       * @param request DescribeDesktopsRequest
       * @return DescribeDesktopsResponse
       */
      Models::DescribeDesktopsResponse describeDesktops(const Models::DescribeDesktopsRequest &request);

      /**
       * @summary Queries the cloud desktops in a shared cloud desktop by billing method.
       *
       * @param request DescribeDesktopsInGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDesktopsInGroupResponse
       */
      Models::DescribeDesktopsInGroupResponse describeDesktopsInGroupWithOptions(const Models::DescribeDesktopsInGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the cloud desktops in a shared cloud desktop by billing method.
       *
       * @param request DescribeDesktopsInGroupRequest
       * @return DescribeDesktopsInGroupResponse
       */
      Models::DescribeDesktopsInGroupResponse describeDesktopsInGroup(const Models::DescribeDesktopsInGroupRequest &request);

      /**
       * @summary Queries the list of trusted devices.
       *
       * @param request DescribeDevicesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDevicesResponse
       */
      Models::DescribeDevicesResponse describeDevicesWithOptions(const Models::DescribeDevicesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of trusted devices.
       *
       * @param request DescribeDevicesRequest
       * @return DescribeDevicesResponse
       */
      Models::DescribeDevicesResponse describeDevices(const Models::DescribeDevicesRequest &request);

      /**
       * @summary Queries the details of a directory.
       *
       * @param request DescribeDirectoriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDirectoriesResponse
       */
      Models::DescribeDirectoriesResponse describeDirectoriesWithOptions(const Models::DescribeDirectoriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a directory.
       *
       * @param request DescribeDirectoriesRequest
       * @return DescribeDirectoriesResponse
       */
      Models::DescribeDirectoriesResponse describeDirectories(const Models::DescribeDirectoriesRequest &request);

      /**
       * @summary Queries user-level storage resources.
       *
       * @param request DescribeDrivesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDrivesResponse
       */
      Models::DescribeDrivesResponse describeDrivesWithOptions(const Models::DescribeDrivesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries user-level storage resources.
       *
       * @param request DescribeDrivesRequest
       * @return DescribeDrivesResponse
       */
      Models::DescribeDrivesResponse describeDrives(const Models::DescribeDrivesRequest &request);

      /**
       * @summary Queries the list of data report export tasks.
       *
       * @param request DescribeEcdReportTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeEcdReportTasksResponse
       */
      Models::DescribeEcdReportTasksResponse describeEcdReportTasksWithOptions(const Models::DescribeEcdReportTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of data report export tasks.
       *
       * @param request DescribeEcdReportTasksRequest
       * @return DescribeEcdReportTasksResponse
       */
      Models::DescribeEcdReportTasksResponse describeEcdReportTasks(const Models::DescribeEcdReportTasksRequest &request);

      /**
       * @summary Queries the remote assistance requests initiated by end users in a specified region and returns the request records for cloud desktops and cloud desktop pools separately.
       *
       * @param request DescribeEndUserApplyCoordinateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeEndUserApplyCoordinateResponse
       */
      Models::DescribeEndUserApplyCoordinateResponse describeEndUserApplyCoordinateWithOptions(const Models::DescribeEndUserApplyCoordinateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the remote assistance requests initiated by end users in a specified region and returns the request records for cloud desktops and cloud desktop pools separately.
       *
       * @param request DescribeEndUserApplyCoordinateRequest
       * @return DescribeEndUserApplyCoordinateResponse
       */
      Models::DescribeEndUserApplyCoordinateResponse describeEndUserApplyCoordinate(const Models::DescribeEndUserApplyCoordinateRequest &request);

      /**
       * @summary Queries the inbound and outbound bandwidth monitoring data of a cloud computer, or the public inbound and outbound bandwidth monitoring data of a premium public bandwidth instance.
       *
       * @param request DescribeFlowMetricRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFlowMetricResponse
       */
      Models::DescribeFlowMetricResponse describeFlowMetricWithOptions(const Models::DescribeFlowMetricRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the inbound and outbound bandwidth monitoring data of a cloud computer, or the public inbound and outbound bandwidth monitoring data of a premium public bandwidth instance.
       *
       * @param request DescribeFlowMetricRequest
       * @return DescribeFlowMetricResponse
       */
      Models::DescribeFlowMetricResponse describeFlowMetric(const Models::DescribeFlowMetricRequest &request);

      /**
       * @summary 查询DNAT条目
       *
       * @param request DescribeForwardTableEntriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeForwardTableEntriesResponse
       */
      Models::DescribeForwardTableEntriesResponse describeForwardTableEntriesWithOptions(const Models::DescribeForwardTableEntriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询DNAT条目
       *
       * @param request DescribeForwardTableEntriesRequest
       * @return DescribeForwardTableEntriesResponse
       */
      Models::DescribeForwardTableEntriesResponse describeForwardTableEntries(const Models::DescribeForwardTableEntriesRequest &request);

      /**
       * @summary Retrieves the information about cloud desktops that can be upgraded to the image of a specified version but have not been upgraded.
       *
       * @param request DescribeFotaPendingDesktopsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFotaPendingDesktopsResponse
       */
      Models::DescribeFotaPendingDesktopsResponse describeFotaPendingDesktopsWithOptions(const Models::DescribeFotaPendingDesktopsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the information about cloud desktops that can be upgraded to the image of a specified version but have not been upgraded.
       *
       * @param request DescribeFotaPendingDesktopsRequest
       * @return DescribeFotaPendingDesktopsResponse
       */
      Models::DescribeFotaPendingDesktopsResponse describeFotaPendingDesktops(const Models::DescribeFotaPendingDesktopsRequest &request);

      /**
       * @summary Retrieves a list of image upgrade tasks.
       *
       * @param request DescribeFotaTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFotaTasksResponse
       */
      Models::DescribeFotaTasksResponse describeFotaTasksWithOptions(const Models::DescribeFotaTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of image upgrade tasks.
       *
       * @param request DescribeFotaTasksRequest
       * @return DescribeFotaTasksResponse
       */
      Models::DescribeFotaTasksResponse describeFotaTasks(const Models::DescribeFotaTasksRequest &request);

      /**
       * @summary Queries the basic information of all recent cloud computers and their corresponding usage duration records.
       *
       * @description - Users on the Chinese site select Shanghai, and users on the international site select Singapore.
       * - By default, you can query all cloud computers, including both deleted and undeleted ones.
       * - For deleted cloud computers, you can only query those that were deleted within the last three months.
       * - Sorting conditions cannot be used together with other conditions.
       *
       * @param request DescribeGlobalDesktopRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGlobalDesktopRecordsResponse
       */
      Models::DescribeGlobalDesktopRecordsResponse describeGlobalDesktopRecordsWithOptions(const Models::DescribeGlobalDesktopRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the basic information of all recent cloud computers and their corresponding usage duration records.
       *
       * @description - Users on the Chinese site select Shanghai, and users on the international site select Singapore.
       * - By default, you can query all cloud computers, including both deleted and undeleted ones.
       * - For deleted cloud computers, you can only query those that were deleted within the last three months.
       * - Sorting conditions cannot be used together with other conditions.
       *
       * @param request DescribeGlobalDesktopRecordsRequest
       * @return DescribeGlobalDesktopRecordsResponse
       */
      Models::DescribeGlobalDesktopRecordsResponse describeGlobalDesktopRecords(const Models::DescribeGlobalDesktopRecordsRequest &request);

      /**
       * @summary Queries the batch information of scheduled task execution history and returns aggregated execution results.
       *
       * @description - This operation uses a centralized endpoint. The access point is Shanghai or Singapore. Other regions are not supported.
       *
       * @param request DescribeGlobalTimerBatchesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGlobalTimerBatchesResponse
       */
      Models::DescribeGlobalTimerBatchesResponse describeGlobalTimerBatchesWithOptions(const Models::DescribeGlobalTimerBatchesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the batch information of scheduled task execution history and returns aggregated execution results.
       *
       * @description - This operation uses a centralized endpoint. The access point is Shanghai or Singapore. Other regions are not supported.
       *
       * @param request DescribeGlobalTimerBatchesRequest
       * @return DescribeGlobalTimerBatchesResponse
       */
      Models::DescribeGlobalTimerBatchesResponse describeGlobalTimerBatches(const Models::DescribeGlobalTimerBatchesRequest &request);

      /**
       * @summary Queries the execution records of scheduled tasks for cloud desktops across regions.
       *
       * @param request DescribeGlobalTimerRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGlobalTimerRecordsResponse
       */
      Models::DescribeGlobalTimerRecordsResponse describeGlobalTimerRecordsWithOptions(const Models::DescribeGlobalTimerRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the execution records of scheduled tasks for cloud desktops across regions.
       *
       * @param request DescribeGlobalTimerRecordsRequest
       * @return DescribeGlobalTimerRecordsResponse
       */
      Models::DescribeGlobalTimerRecordsResponse describeGlobalTimerRecords(const Models::DescribeGlobalTimerRecordsRequest &request);

      /**
       * @summary Queries the applications and their processes of an end user.
       *
       * @param request DescribeGuestApplicationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGuestApplicationsResponse
       */
      Models::DescribeGuestApplicationsResponse describeGuestApplicationsWithOptions(const Models::DescribeGuestApplicationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the applications and their processes of an end user.
       *
       * @param request DescribeGuestApplicationsRequest
       * @return DescribeGuestApplicationsResponse
       */
      Models::DescribeGuestApplicationsResponse describeGuestApplications(const Models::DescribeGuestApplicationsRequest &request);

      /**
       * @summary Queries the image change records of a cloud computer.
       *
       * @param request DescribeImageModifiedRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImageModifiedRecordsResponse
       */
      Models::DescribeImageModifiedRecordsResponse describeImageModifiedRecordsWithOptions(const Models::DescribeImageModifiedRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the image change records of a cloud computer.
       *
       * @param request DescribeImageModifiedRecordsRequest
       * @return DescribeImageModifiedRecordsResponse
       */
      Models::DescribeImageModifiedRecordsResponse describeImageModifiedRecords(const Models::DescribeImageModifiedRecordsRequest &request);

      /**
       * @summary Queries the recipient Alibaba Cloud accounts with which an image is shared.
       *
       * @description You can call the [ModifyImagePermission](https://help.aliyun.com/document_detail/436982.html) operation to share an image with another cloud computer user or unshare an image. You can call the DescribeImagePermission operation to obtain the Alibaba Cloud accounts with which the current image is shared.
       *
       * @param request DescribeImagePermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImagePermissionResponse
       */
      Models::DescribeImagePermissionResponse describeImagePermissionWithOptions(const Models::DescribeImagePermissionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the recipient Alibaba Cloud accounts with which an image is shared.
       *
       * @description You can call the [ModifyImagePermission](https://help.aliyun.com/document_detail/436982.html) operation to share an image with another cloud computer user or unshare an image. You can call the DescribeImagePermission operation to obtain the Alibaba Cloud accounts with which the current image is shared.
       *
       * @param request DescribeImagePermissionRequest
       * @return DescribeImagePermissionResponse
       */
      Models::DescribeImagePermissionResponse describeImagePermission(const Models::DescribeImagePermissionRequest &request);

      /**
       * @summary Queries the details of images.
       *
       * @param request DescribeImagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeImagesResponse
       */
      Models::DescribeImagesResponse describeImagesWithOptions(const Models::DescribeImagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of images.
       *
       * @param request DescribeImagesRequest
       * @return DescribeImagesResponse
       */
      Models::DescribeImagesResponse describeImages(const Models::DescribeImagesRequest &request);

      /**
       * @summary Queries the execution list and status of Cloud Assistant scripts.
       *
       * @description - After you run a command, the command may not be successfully executed or produce the expected results. You must check the actual execution results based on the return values of the API operation. The actual output prevails.
       * - You can query the execution information of the last two weeks. A maximum of 100,000 execution records are retained.
       *
       * @param request DescribeInvocationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInvocationsResponse
       */
      Models::DescribeInvocationsResponse describeInvocationsWithOptions(const Models::DescribeInvocationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the execution list and status of Cloud Assistant scripts.
       *
       * @description - After you run a command, the command may not be successfully executed or produce the expected results. You must check the actual execution results based on the return values of the API operation. The actual output prevails.
       * - You can query the execution information of the last two weeks. A maximum of 100,000 execution records are retained.
       *
       * @param request DescribeInvocationsRequest
       * @return DescribeInvocationsResponse
       */
      Models::DescribeInvocationsResponse describeInvocations(const Models::DescribeInvocationsRequest &request);

      /**
       * @summary 查询公网IP
       *
       * @param request DescribeIpAddressesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeIpAddressesResponse
       */
      Models::DescribeIpAddressesResponse describeIpAddressesWithOptions(const Models::DescribeIpAddressesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询公网IP
       *
       * @param request DescribeIpAddressesRequest
       * @return DescribeIpAddressesResponse
       */
      Models::DescribeIpAddressesResponse describeIpAddresses(const Models::DescribeIpAddressesRequest &request);

      /**
       * @summary Queries Key Management Service (KMS) keys of users. The first time you call this operation, you can try to create a service key for Elastic Desktop Service (EDS) and call the operation to return results.
       *
       * @param request DescribeKmsKeysRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeKmsKeysResponse
       */
      Models::DescribeKmsKeysResponse describeKmsKeysWithOptions(const Models::DescribeKmsKeysRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries Key Management Service (KMS) keys of users. The first time you call this operation, you can try to create a service key for Elastic Desktop Service (EDS) and call the operation to return results.
       *
       * @param request DescribeKmsKeysRequest
       * @return DescribeKmsKeysResponse
       */
      Models::DescribeKmsKeysResponse describeKmsKeys(const Models::DescribeKmsKeysRequest &request);

      /**
       * @summary Queries the price for upgrading or downgrading a monthly subscription (unlimited duration) cloud computer or premium Internet bandwidth.
       *
       * @param request DescribeModificationPriceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeModificationPriceResponse
       */
      Models::DescribeModificationPriceResponse describeModificationPriceWithOptions(const Models::DescribeModificationPriceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the price for upgrading or downgrading a monthly subscription (unlimited duration) cloud computer or premium Internet bandwidth.
       *
       * @param request DescribeModificationPriceRequest
       * @return DescribeModificationPriceResponse
       */
      Models::DescribeModificationPriceResponse describeModificationPrice(const Models::DescribeModificationPriceRequest &request);

      /**
       * @summary Queries NAS file system information.
       *
       * @param request DescribeNASFileSystemsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNASFileSystemsResponse
       */
      Models::DescribeNASFileSystemsResponse describeNASFileSystemsWithOptions(const Models::DescribeNASFileSystemsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries NAS file system information.
       *
       * @param request DescribeNASFileSystemsRequest
       * @return DescribeNASFileSystemsResponse
       */
      Models::DescribeNASFileSystemsResponse describeNASFileSystems(const Models::DescribeNASFileSystemsRequest &request);

      /**
       * @summary 查询NAT详细列表
       *
       * @param request DescribeNatGatewaysRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNatGatewaysResponse
       */
      Models::DescribeNatGatewaysResponse describeNatGatewaysWithOptions(const Models::DescribeNatGatewaysRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询NAT详细列表
       *
       * @param request DescribeNatGatewaysRequest
       * @return DescribeNatGatewaysResponse
       */
      Models::DescribeNatGatewaysResponse describeNatGateways(const Models::DescribeNatGatewaysRequest &request);

      /**
       * @summary Queries the details of one or more premium Internet bandwidth plans.
       *
       * @param request DescribeNetworkPackagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNetworkPackagesResponse
       */
      Models::DescribeNetworkPackagesResponse describeNetworkPackagesWithOptions(const Models::DescribeNetworkPackagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more premium Internet bandwidth plans.
       *
       * @param request DescribeNetworkPackagesRequest
       * @return DescribeNetworkPackagesResponse
       */
      Models::DescribeNetworkPackagesResponse describeNetworkPackages(const Models::DescribeNetworkPackagesRequest &request);

      /**
       * @summary Queries virtual bridge information.
       *
       * @description Before deleting an office network, ensure that the following operations are completed:
       * - All cloud computers in the office network are released.
       * - Related data that needs to be retained is backed up.
       * >Warning: Related resources and data cannot be recovered after deletion. Proceed with caution.
       *
       * @param request DescribeOfficeSiteBridgeInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOfficeSiteBridgeInfoResponse
       */
      Models::DescribeOfficeSiteBridgeInfoResponse describeOfficeSiteBridgeInfoWithOptions(const Models::DescribeOfficeSiteBridgeInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries virtual bridge information.
       *
       * @description Before deleting an office network, ensure that the following operations are completed:
       * - All cloud computers in the office network are released.
       * - Related data that needs to be retained is backed up.
       * >Warning: Related resources and data cannot be recovered after deletion. Proceed with caution.
       *
       * @param request DescribeOfficeSiteBridgeInfoRequest
       * @return DescribeOfficeSiteBridgeInfoResponse
       */
      Models::DescribeOfficeSiteBridgeInfoResponse describeOfficeSiteBridgeInfo(const Models::DescribeOfficeSiteBridgeInfoRequest &request);

      /**
       * @summary Retrieves the IPv6 information of a specified office network based on the region ID and office network ID.
       *
       * @param request DescribeOfficeSiteIpv6InfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOfficeSiteIpv6InfoResponse
       */
      Models::DescribeOfficeSiteIpv6InfoResponse describeOfficeSiteIpv6InfoWithOptions(const Models::DescribeOfficeSiteIpv6InfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the IPv6 information of a specified office network based on the region ID and office network ID.
       *
       * @param request DescribeOfficeSiteIpv6InfoRequest
       * @return DescribeOfficeSiteIpv6InfoResponse
       */
      Models::DescribeOfficeSiteIpv6InfoResponse describeOfficeSiteIpv6Info(const Models::DescribeOfficeSiteIpv6InfoRequest &request);

      /**
       * @summary Queries all properties of an office network, including the ID, name, status, and creation time.
       *
       * @param request DescribeOfficeSitesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOfficeSitesResponse
       */
      Models::DescribeOfficeSitesResponse describeOfficeSitesWithOptions(const Models::DescribeOfficeSitesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all properties of an office network, including the ID, name, status, and creation time.
       *
       * @param request DescribeOfficeSitesRequest
       * @return DescribeOfficeSitesResponse
       */
      Models::DescribeOfficeSitesResponse describeOfficeSites(const Models::DescribeOfficeSitesRequest &request);

      /**
       * @summary Queries metrics such as the number of online users and the number of users with assigned desktops.
       *
       * @description Make sure that you are familiar with the resource types and product types of WUYING Workspace before you call this operation.
       *
       * @param request DescribeOnlineUserCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOnlineUserCountResponse
       */
      Models::DescribeOnlineUserCountResponse describeOnlineUserCountWithOptions(const Models::DescribeOnlineUserCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries metrics such as the number of online users and the number of users with assigned desktops.
       *
       * @description Make sure that you are familiar with the resource types and product types of WUYING Workspace before you call this operation.
       *
       * @param request DescribeOnlineUserCountRequest
       * @return DescribeOnlineUserCountResponse
       */
      Models::DescribeOnlineUserCountResponse describeOnlineUserCount(const Models::DescribeOnlineUserCountRequest &request);

      /**
       * @summary Queries the peripheral drivers visible to the current account. Supports filtering by ownership, brand, device type, driver ID, and keyword, and returns paginated results.
       *
       * @description When multiple filter conditions are specified, the drivers that meet all the conditions are returned. If no filter condition is specified, both Wuying official drivers and custom drivers of the current account are queried. Use PageSize and PageNumber for pagination. Keep the filter conditions and PageSize unchanged, and increment PageNumber page by page. Stop when an empty list is returned. The sample values are used to illustrate the format. Replace them with actual values.
       * ## Request examples
       * The following JSON shows the logical request parameters. Common signature parameters are generated by the SDK or signature component.
       * ### Query official printer drivers
       * Queries the official printer drivers of a specified brand that contain a specific keyword. Returns the first page with a maximum of 20 entries per page.
       * ```json
       * {
       *   "Action": "DescribePeripheralDrivers",
       *   "Version": "2020-09-30",
       *   "OwnerType": "WUYING",
       *   "Brand": "hp",
       *   "DeviceType": "printer",
       *   "Filter": "LaserJet",
       *   "PageSize": 20,
       *   "PageNumber": 1
       * }
       * ```
       * ### Batch query by driver ID
       * ```json
       * {
       *   "Action": "DescribePeripheralDrivers",
       *   "Version": "2020-09-30",
       *   "DriverIds": [
       *     "11111111-2222-4333-8444-555555555555",
       *     "66666666-7777-4888-8999-000000000000"
       *   ],
       *   "PageSize": 20,
       *   "PageNumber": 1
       * }
       * ```
       * When constructing request parameters directly, DriverIds are expanded by serial number:
       * ```text
       * DriverIds.1=11111111-2222-4333-8444-555555555555
       * DriverIds.2=66666666-7777-4888-8999-000000000000
       * ```
       * When using an SDK, pass a string array and the SDK completes the encoding.
       * ## Response examples
       * The following responses are format examples. The icon URLs are placeholder addresses. The reserved fields MaxResults and NextToken do not provide valid values and are omitted in the examples.
       * ### Query succeeded
       * ```json
       * {
       *   "RequestId": "00000000-1111-4222-8333-444444444444",
       *   "Count": 1,
       *   "DriverInfos": [
       *     {
       *       "Id": "11111111-2222-4333-8444-555555555555",
       *       "Icon": "https://example.com/icons/printer.png",
       *       "Name": "HP Universal Printing PCL 6",
       *       "Brand": "hp",
       *       "DeviceType": "printer",
       *       "OsType": "Windows",
       *       "CreateTime": "2026-09-01T10:30:00+08:00",
       *       "Source": "Wuying",
       *       "OwnerType": "WUYING"
       *     }
       *   ]
       * }
       * ```
       * ### No matching results
       * ```json
       * {
       *   "RequestId": "00000000-1111-4222-8333-444444444444",
       *   "Count": 0,
       *   "DriverInfos": []
       * }
       * ```
       *
       * @param request DescribePeripheralDriversRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePeripheralDriversResponse
       */
      Models::DescribePeripheralDriversResponse describePeripheralDriversWithOptions(const Models::DescribePeripheralDriversRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the peripheral drivers visible to the current account. Supports filtering by ownership, brand, device type, driver ID, and keyword, and returns paginated results.
       *
       * @description When multiple filter conditions are specified, the drivers that meet all the conditions are returned. If no filter condition is specified, both Wuying official drivers and custom drivers of the current account are queried. Use PageSize and PageNumber for pagination. Keep the filter conditions and PageSize unchanged, and increment PageNumber page by page. Stop when an empty list is returned. The sample values are used to illustrate the format. Replace them with actual values.
       * ## Request examples
       * The following JSON shows the logical request parameters. Common signature parameters are generated by the SDK or signature component.
       * ### Query official printer drivers
       * Queries the official printer drivers of a specified brand that contain a specific keyword. Returns the first page with a maximum of 20 entries per page.
       * ```json
       * {
       *   "Action": "DescribePeripheralDrivers",
       *   "Version": "2020-09-30",
       *   "OwnerType": "WUYING",
       *   "Brand": "hp",
       *   "DeviceType": "printer",
       *   "Filter": "LaserJet",
       *   "PageSize": 20,
       *   "PageNumber": 1
       * }
       * ```
       * ### Batch query by driver ID
       * ```json
       * {
       *   "Action": "DescribePeripheralDrivers",
       *   "Version": "2020-09-30",
       *   "DriverIds": [
       *     "11111111-2222-4333-8444-555555555555",
       *     "66666666-7777-4888-8999-000000000000"
       *   ],
       *   "PageSize": 20,
       *   "PageNumber": 1
       * }
       * ```
       * When constructing request parameters directly, DriverIds are expanded by serial number:
       * ```text
       * DriverIds.1=11111111-2222-4333-8444-555555555555
       * DriverIds.2=66666666-7777-4888-8999-000000000000
       * ```
       * When using an SDK, pass a string array and the SDK completes the encoding.
       * ## Response examples
       * The following responses are format examples. The icon URLs are placeholder addresses. The reserved fields MaxResults and NextToken do not provide valid values and are omitted in the examples.
       * ### Query succeeded
       * ```json
       * {
       *   "RequestId": "00000000-1111-4222-8333-444444444444",
       *   "Count": 1,
       *   "DriverInfos": [
       *     {
       *       "Id": "11111111-2222-4333-8444-555555555555",
       *       "Icon": "https://example.com/icons/printer.png",
       *       "Name": "HP Universal Printing PCL 6",
       *       "Brand": "hp",
       *       "DeviceType": "printer",
       *       "OsType": "Windows",
       *       "CreateTime": "2026-09-01T10:30:00+08:00",
       *       "Source": "Wuying",
       *       "OwnerType": "WUYING"
       *     }
       *   ]
       * }
       * ```
       * ### No matching results
       * ```json
       * {
       *   "RequestId": "00000000-1111-4222-8333-444444444444",
       *   "Count": 0,
       *   "DriverInfos": []
       * }
       * ```
       *
       * @param request DescribePeripheralDriversRequest
       * @return DescribePeripheralDriversResponse
       */
      Models::DescribePeripheralDriversResponse describePeripheralDrivers(const Models::DescribePeripheralDriversRequest &request);

      /**
       * @summary Queries the details of cloud desktop policies.
       *
       * @param request DescribePolicyGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolicyGroupsResponse
       */
      Models::DescribePolicyGroupsResponse describePolicyGroupsWithOptions(const Models::DescribePolicyGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of cloud desktop policies.
       *
       * @param request DescribePolicyGroupsRequest
       * @return DescribePolicyGroupsResponse
       */
      Models::DescribePolicyGroupsResponse describePolicyGroups(const Models::DescribePolicyGroupsRequest &request);

      /**
       * @summary Queries the purchase price of Elastic Desktop Service products.
       *
       * @param request DescribePriceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePriceResponse
       */
      Models::DescribePriceResponse describePriceWithOptions(const Models::DescribePriceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the purchase price of Elastic Desktop Service products.
       *
       * @param request DescribePriceRequest
       * @return DescribePriceResponse
       */
      Models::DescribePriceResponse describePrice(const Models::DescribePriceRequest &request);

      /**
       * @summary 查询价格用于创建超卖组
       *
       * @param request DescribePriceForCreateDesktopOversoldGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePriceForCreateDesktopOversoldGroupResponse
       */
      Models::DescribePriceForCreateDesktopOversoldGroupResponse describePriceForCreateDesktopOversoldGroupWithOptions(const Models::DescribePriceForCreateDesktopOversoldGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询价格用于创建超卖组
       *
       * @param request DescribePriceForCreateDesktopOversoldGroupRequest
       * @return DescribePriceForCreateDesktopOversoldGroupResponse
       */
      Models::DescribePriceForCreateDesktopOversoldGroupResponse describePriceForCreateDesktopOversoldGroup(const Models::DescribePriceForCreateDesktopOversoldGroupRequest &request);

      /**
       * @summary 查询价格用于变配超卖组
       *
       * @param request DescribePriceForModifyDesktopOversoldGroupSaleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePriceForModifyDesktopOversoldGroupSaleResponse
       */
      Models::DescribePriceForModifyDesktopOversoldGroupSaleResponse describePriceForModifyDesktopOversoldGroupSaleWithOptions(const Models::DescribePriceForModifyDesktopOversoldGroupSaleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询价格用于变配超卖组
       *
       * @param request DescribePriceForModifyDesktopOversoldGroupSaleRequest
       * @return DescribePriceForModifyDesktopOversoldGroupSaleResponse
       */
      Models::DescribePriceForModifyDesktopOversoldGroupSaleResponse describePriceForModifyDesktopOversoldGroupSale(const Models::DescribePriceForModifyDesktopOversoldGroupSaleRequest &request);

      /**
       * @summary 查询价格用于续费超卖组
       *
       * @param request DescribePriceForRenewDesktopOversoldGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePriceForRenewDesktopOversoldGroupResponse
       */
      Models::DescribePriceForRenewDesktopOversoldGroupResponse describePriceForRenewDesktopOversoldGroupWithOptions(const Models::DescribePriceForRenewDesktopOversoldGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询价格用于续费超卖组
       *
       * @param request DescribePriceForRenewDesktopOversoldGroupRequest
       * @return DescribePriceForRenewDesktopOversoldGroupResponse
       */
      Models::DescribePriceForRenewDesktopOversoldGroupResponse describePriceForRenewDesktopOversoldGroup(const Models::DescribePriceForRenewDesktopOversoldGroupRequest &request);

      /**
       * @summary Queries printer event information.
       *
       * @description Security alerts are divided into two dimensions: alerts and exceptions. A single security alert contains multiple exception events.
       *
       * @param request DescribePrinterEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePrinterEventsResponse
       */
      Models::DescribePrinterEventsResponse describePrinterEventsWithOptions(const Models::DescribePrinterEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries printer event information.
       *
       * @description Security alerts are divided into two dimensions: alerts and exceptions. A single security alert contains multiple exception events.
       *
       * @param request DescribePrinterEventsRequest
       * @return DescribePrinterEventsResponse
       */
      Models::DescribePrinterEventsResponse describePrinterEvents(const Models::DescribePrinterEventsRequest &request);

      /**
       * @summary Queries QoS rules.
       *
       * @param request DescribeQosRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeQosRulesResponse
       */
      Models::DescribeQosRulesResponse describeQosRulesWithOptions(const Models::DescribeQosRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries QoS rules.
       *
       * @param request DescribeQosRulesRequest
       * @return DescribeQosRulesResponse
       */
      Models::DescribeQosRulesResponse describeQosRules(const Models::DescribeQosRulesRequest &request);

      /**
       * @summary Queries the list of screen recording files across all regions.
       *
       * @param request DescribeRecordFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRecordFileResponse
       */
      Models::DescribeRecordFileResponse describeRecordFileWithOptions(const Models::DescribeRecordFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of screen recording files across all regions.
       *
       * @param request DescribeRecordFileRequest
       * @return DescribeRecordFileResponse
       */
      Models::DescribeRecordFileResponse describeRecordFile(const Models::DescribeRecordFileRequest &request);

      /**
       * @summary Queries the details of screen recording files.
       *
       * @param request DescribeRecordingsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRecordingsResponse
       */
      Models::DescribeRecordingsResponse describeRecordingsWithOptions(const Models::DescribeRecordingsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of screen recording files.
       *
       * @param request DescribeRecordingsRequest
       * @return DescribeRecordingsResponse
       */
      Models::DescribeRecordingsResponse describeRecordings(const Models::DescribeRecordingsRequest &request);

      /**
       * @summary Queries the unsubscription price of cloud computers purchased on a monthly basis.
       *
       * @param request DescribeRefundPriceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRefundPriceResponse
       */
      Models::DescribeRefundPriceResponse describeRefundPriceWithOptions(const Models::DescribeRefundPriceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the unsubscription price of cloud computers purchased on a monthly basis.
       *
       * @param request DescribeRefundPriceRequest
       * @return DescribeRefundPriceResponse
       */
      Models::DescribeRefundPriceResponse describeRefundPrice(const Models::DescribeRefundPriceRequest &request);

      /**
       * @summary Queries the Alibaba Cloud regions supported by WUYING Workspace.
       *
       * @param request DescribeRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const Models::DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Alibaba Cloud regions supported by WUYING Workspace.
       *
       * @param request DescribeRegionsRequest
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions(const Models::DescribeRegionsRequest &request);

      /**
       * @summary Queries the renewal price of an Elastic Desktop Service product.
       *
       * @param request DescribeRenewalPriceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRenewalPriceResponse
       */
      Models::DescribeRenewalPriceResponse describeRenewalPriceWithOptions(const Models::DescribeRenewalPriceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the renewal price of an Elastic Desktop Service product.
       *
       * @param request DescribeRenewalPriceRequest
       * @return DescribeRenewalPriceResponse
       */
      Models::DescribeRenewalPriceResponse describeRenewalPrice(const Models::DescribeRenewalPriceRequest &request);

      /**
       * @summary Queries cloud resources that are not associated with a region policy.
       *
       * @param request DescribeResourceByCenterPolicyIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeResourceByCenterPolicyIdResponse
       */
      Models::DescribeResourceByCenterPolicyIdResponse describeResourceByCenterPolicyIdWithOptions(const Models::DescribeResourceByCenterPolicyIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries cloud resources that are not associated with a region policy.
       *
       * @param request DescribeResourceByCenterPolicyIdRequest
       * @return DescribeResourceByCenterPolicyIdResponse
       */
      Models::DescribeResourceByCenterPolicyIdResponse describeResourceByCenterPolicyId(const Models::DescribeResourceByCenterPolicyIdRequest &request);

      /**
       * @summary Queries the total and used quotas of Wuying Workspace resource plans by region ID.
       *
       * @param request DescribeResourcePackageQuotaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeResourcePackageQuotaResponse
       */
      Models::DescribeResourcePackageQuotaResponse describeResourcePackageQuotaWithOptions(const Models::DescribeResourcePackageQuotaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the total and used quotas of Wuying Workspace resource plans by region ID.
       *
       * @param request DescribeResourcePackageQuotaRequest
       * @return DescribeResourcePackageQuotaResponse
       */
      Models::DescribeResourcePackageQuotaResponse describeResourcePackageQuota(const Models::DescribeResourcePackageQuotaRequest &request);

      /**
       * @summary Retrieves resource count statistics by region.
       *
       * @description - This is a centralized API operation and can only be called in the China (Shanghai) or Singapore region.
       *
       * @param request DescribeResourceStatisticByRegionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeResourceStatisticByRegionResponse
       */
      Models::DescribeResourceStatisticByRegionResponse describeResourceStatisticByRegionWithOptions(const Models::DescribeResourceStatisticByRegionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves resource count statistics by region.
       *
       * @description - This is a centralized API operation and can only be called in the China (Shanghai) or Singapore region.
       *
       * @param request DescribeResourceStatisticByRegionRequest
       * @return DescribeResourceStatisticByRegionResponse
       */
      Models::DescribeResourceStatisticByRegionResponse describeResourceStatisticByRegion(const Models::DescribeResourceStatisticByRegionRequest &request);

      /**
       * @summary 查询路由条目列表
       *
       * @param request DescribeRouteEntryListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRouteEntryListResponse
       */
      Models::DescribeRouteEntryListResponse describeRouteEntryListWithOptions(const Models::DescribeRouteEntryListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询路由条目列表
       *
       * @param request DescribeRouteEntryListRequest
       * @return DescribeRouteEntryListResponse
       */
      Models::DescribeRouteEntryListResponse describeRouteEntryList(const Models::DescribeRouteEntryListRequest &request);

      /**
       * @summary 查询路由表列表
       *
       * @param request DescribeRouteTableListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRouteTableListResponse
       */
      Models::DescribeRouteTableListResponse describeRouteTableListWithOptions(const Models::DescribeRouteTableListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询路由表列表
       *
       * @param request DescribeRouteTableListRequest
       * @return DescribeRouteTableListResponse
       */
      Models::DescribeRouteTableListResponse describeRouteTableList(const Models::DescribeRouteTableListRequest &request);

      /**
       * @summary 查询办公网络维度安全组策略
       *
       * @param request DescribeSecurityGroupAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSecurityGroupAttributeResponse
       */
      Models::DescribeSecurityGroupAttributeResponse describeSecurityGroupAttributeWithOptions(const Models::DescribeSecurityGroupAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询办公网络维度安全组策略
       *
       * @param request DescribeSecurityGroupAttributeRequest
       * @return DescribeSecurityGroupAttributeResponse
       */
      Models::DescribeSecurityGroupAttributeResponse describeSecurityGroupAttribute(const Models::DescribeSecurityGroupAttributeRequest &request);

      /**
       * @summary Queries session statistics information across all regions.
       *
       * @description - This is a centralized operation that can be called only through the service in the China (Shanghai) region.
       * - You can query real-time statistics for up to 1 hour.
       *
       * @param request DescribeSessionStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSessionStatisticResponse
       */
      Models::DescribeSessionStatisticResponse describeSessionStatisticWithOptions(const Models::DescribeSessionStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries session statistics information across all regions.
       *
       * @description - This is a centralized operation that can be called only through the service in the China (Shanghai) region.
       * - You can query real-time statistics for up to 1 hour.
       *
       * @param request DescribeSessionStatisticRequest
       * @return DescribeSessionStatisticResponse
       */
      Models::DescribeSessionStatisticResponse describeSessionStatistic(const Models::DescribeSessionStatisticRequest &request);

      /**
       * @summary Queries a list of snapshots and snapshot details for a cloud desktop.
       *
       * @param request DescribeSnapshotsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSnapshotsResponse
       */
      Models::DescribeSnapshotsResponse describeSnapshotsWithOptions(const Models::DescribeSnapshotsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of snapshots and snapshot details for a cloud desktop.
       *
       * @param request DescribeSnapshotsRequest
       * @return DescribeSnapshotsResponse
       */
      Models::DescribeSnapshotsResponse describeSnapshots(const Models::DescribeSnapshotsRequest &request);

      /**
       * @summary 查询SNAT条目
       *
       * @param request DescribeSnatTableEntriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSnatTableEntriesResponse
       */
      Models::DescribeSnatTableEntriesResponse describeSnatTableEntriesWithOptions(const Models::DescribeSnatTableEntriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询SNAT条目
       *
       * @param request DescribeSnatTableEntriesRequest
       * @return DescribeSnatTableEntriesResponse
       */
      Models::DescribeSnatTableEntriesResponse describeSnatTableEntries(const Models::DescribeSnatTableEntriesRequest &request);

      /**
       * @summary 查询子网
       *
       * @param request DescribeSubnetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSubnetsResponse
       */
      Models::DescribeSubnetsResponse describeSubnetsWithOptions(const Models::DescribeSubnetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询子网
       *
       * @param request DescribeSubnetsRequest
       * @return DescribeSubnetsResponse
       */
      Models::DescribeSubnetsResponse describeSubnets(const Models::DescribeSubnetsRequest &request);

      /**
       * @summary Queries the details of cloud computer templates.
       *
       * @param request DescribeTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTemplatesResponse
       */
      Models::DescribeTemplatesResponse describeTemplatesWithOptions(const Models::DescribeTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of cloud computer templates.
       *
       * @param request DescribeTemplatesRequest
       * @return DescribeTemplatesResponse
       */
      Models::DescribeTemplatesResponse describeTemplates(const Models::DescribeTemplatesRequest &request);

      /**
       * @summary Queries the details of a specified configuration group.
       *
       * @param request DescribeTimerGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTimerGroupResponse
       */
      Models::DescribeTimerGroupResponse describeTimerGroupWithOptions(const Models::DescribeTimerGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified configuration group.
       *
       * @param request DescribeTimerGroupRequest
       * @return DescribeTimerGroupResponse
       */
      Models::DescribeTimerGroupResponse describeTimerGroup(const Models::DescribeTimerGroupRequest &request);

      /**
       * @summary Queries the information about cloud desktops or cloud desktop pools associated with unavailable Active Directory (AD) domain accounts in a specified region.
       *
       * @param request DescribeUnusualDesktopUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUnusualDesktopUserResponse
       */
      Models::DescribeUnusualDesktopUserResponse describeUnusualDesktopUserWithOptions(const Models::DescribeUnusualDesktopUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about cloud desktops or cloud desktop pools associated with unavailable Active Directory (AD) domain accounts in a specified region.
       *
       * @param request DescribeUnusualDesktopUserRequest
       * @return DescribeUnusualDesktopUserResponse
       */
      Models::DescribeUnusualDesktopUserResponse describeUnusualDesktopUser(const Models::DescribeUnusualDesktopUserRequest &request);

      /**
       * @summary 查询超卖组中用户连接数据
       *
       * @param request DescribeUserConnectTimeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserConnectTimeResponse
       */
      Models::DescribeUserConnectTimeResponse describeUserConnectTimeWithOptions(const Models::DescribeUserConnectTimeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询超卖组中用户连接数据
       *
       * @param request DescribeUserConnectTimeRequest
       * @return DescribeUserConnectTimeResponse
       */
      Models::DescribeUserConnectTimeResponse describeUserConnectTime(const Models::DescribeUserConnectTimeRequest &request);

      /**
       * @summary Queries the connection records of authorized users to pooled cloud computers in a cloud computer pool.
       *
       * @param request DescribeUserConnectionRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserConnectionRecordsResponse
       */
      Models::DescribeUserConnectionRecordsResponse describeUserConnectionRecordsWithOptions(const Models::DescribeUserConnectionRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the connection records of authorized users to pooled cloud computers in a cloud computer pool.
       *
       * @param request DescribeUserConnectionRecordsRequest
       * @return DescribeUserConnectionRecordsResponse
       */
      Models::DescribeUserConnectionRecordsResponse describeUserConnectionRecords(const Models::DescribeUserConnectionRecordsRequest &request);

      /**
       * @summary Queries the Object Storage Service (OSS) paths associated with a specified user.
       *
       * @param request DescribeUserOssPathRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserOssPathResponse
       */
      Models::DescribeUserOssPathResponse describeUserOssPathWithOptions(const Models::DescribeUserOssPathRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Object Storage Service (OSS) paths associated with a specified user.
       *
       * @param request DescribeUserOssPathRequest
       * @return DescribeUserOssPathResponse
       */
      Models::DescribeUserOssPathResponse describeUserOssPath(const Models::DescribeUserOssPathRequest &request);

      /**
       * @summary Queries the blacklists and whitelists settings for UPM folders.
       *
       * @param request DescribeUserProfilePathRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserProfilePathRulesResponse
       */
      Models::DescribeUserProfilePathRulesResponse describeUserProfilePathRulesWithOptions(const Models::DescribeUserProfilePathRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the blacklists and whitelists settings for UPM folders.
       *
       * @param request DescribeUserProfilePathRulesRequest
       * @return DescribeUserProfilePathRulesResponse
       */
      Models::DescribeUserProfilePathRulesResponse describeUserProfilePathRules(const Models::DescribeUserProfilePathRulesRequest &request);

      /**
       * @summary Queries the Simple Log Service (SLS) project names based on the Elastic Desktop Service region and the SLS region.
       *
       * @param request DescribeUserSlsProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserSlsProjectResponse
       */
      Models::DescribeUserSlsProjectResponse describeUserSlsProjectWithOptions(const Models::DescribeUserSlsProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Simple Log Service (SLS) project names based on the Elastic Desktop Service region and the SLS region.
       *
       * @param request DescribeUserSlsProjectRequest
       * @return DescribeUserSlsProjectResponse
       */
      Models::DescribeUserSlsProjectResponse describeUserSlsProject(const Models::DescribeUserSlsProjectRequest &request);

      /**
       * @summary Queries the details of all authorized users of a shared cloud computer, including the username, email address, phone number, and authorized cloud computer ID.
       *
       * @param request DescribeUsersInGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUsersInGroupResponse
       */
      Models::DescribeUsersInGroupResponse describeUsersInGroupWithOptions(const Models::DescribeUsersInGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of all authorized users of a shared cloud computer, including the username, email address, phone number, and authorized cloud computer ID.
       *
       * @param request DescribeUsersInGroupRequest
       * @return DescribeUsersInGroupResponse
       */
      Models::DescribeUsersInGroupResponse describeUsersInGroup(const Models::DescribeUsersInGroupRequest &request);

      /**
       * @summary Queries the password of an account in a cloud computer image. For example, when querying the query cache of passwords in the Chrome browser on a cloud computer, the end user is required to enter this password to authenticate.
       *
       * @param request DescribeUsersPasswordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUsersPasswordResponse
       */
      Models::DescribeUsersPasswordResponse describeUsersPasswordWithOptions(const Models::DescribeUsersPasswordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the password of an account in a cloud computer image. For example, when querying the query cache of passwords in the Chrome browser on a cloud computer, the end user is required to enter this password to authenticate.
       *
       * @param request DescribeUsersPasswordRequest
       * @return DescribeUsersPasswordResponse
       */
      Models::DescribeUsersPasswordResponse describeUsersPassword(const Models::DescribeUsersPasswordRequest &request);

      /**
       * @summary Queries the virtual MFA devices bound to AD accounts.
       *
       * @param request DescribeVirtualMFADevicesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVirtualMFADevicesResponse
       */
      Models::DescribeVirtualMFADevicesResponse describeVirtualMFADevicesWithOptions(const Models::DescribeVirtualMFADevicesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the virtual MFA devices bound to AD accounts.
       *
       * @param request DescribeVirtualMFADevicesRequest
       * @return DescribeVirtualMFADevicesResponse
       */
      Models::DescribeVirtualMFADevicesResponse describeVirtualMFADevices(const Models::DescribeVirtualMFADevicesRequest &request);

      /**
       * @summary Retrieves the cloud desktop information for vulnerabilities.
       *
       * @description - This API operation uses a centralized domain name. The endpoint is in the China (Shanghai) region. Calls from other regions are not supported.
       * - The cloud desktop status information returned by this API operation has a delay of 1 to 3 seconds compared to the actual values.
       *
       * @param request DescribeVulDesktopsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulDesktopsResponse
       */
      Models::DescribeVulDesktopsResponse describeVulDesktopsWithOptions(const Models::DescribeVulDesktopsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the cloud desktop information for vulnerabilities.
       *
       * @description - This API operation uses a centralized domain name. The endpoint is in the China (Shanghai) region. Calls from other regions are not supported.
       * - The cloud desktop status information returned by this API operation has a delay of 1 to 3 seconds compared to the actual values.
       *
       * @param request DescribeVulDesktopsRequest
       * @return DescribeVulDesktopsResponse
       */
      Models::DescribeVulDesktopsResponse describeVulDesktops(const Models::DescribeVulDesktopsRequest &request);

      /**
       * @summary Queries the details of a vulnerability.
       *
       * @param request DescribeVulDetailsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulDetailsResponse
       */
      Models::DescribeVulDetailsResponse describeVulDetailsWithOptions(const Models::DescribeVulDetailsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a vulnerability.
       *
       * @param request DescribeVulDetailsRequest
       * @return DescribeVulDetailsResponse
       */
      Models::DescribeVulDetailsResponse describeVulDetails(const Models::DescribeVulDetailsRequest &request);

      /**
       * @summary Retrieves vulnerability information.
       *
       * @description After security protection is enabled, the system automatically scans cloud desktops for system vulnerability at each epoch (once a day).
       *
       * @param request DescribeVulnerabilityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulnerabilityResponse
       */
      Models::DescribeVulnerabilityResponse describeVulnerabilityWithOptions(const Models::DescribeVulnerabilityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves vulnerability information.
       *
       * @description After security protection is enabled, the system automatically scans cloud desktops for system vulnerability at each epoch (once a day).
       *
       * @param request DescribeVulnerabilityRequest
       * @return DescribeVulnerabilityResponse
       */
      Models::DescribeVulnerabilityResponse describeVulnerability(const Models::DescribeVulnerabilityRequest &request);

      /**
       * @summary Queries the zones supported by Alibaba Cloud Workspace in a specified Alibaba Cloud region.
       *
       * @param request DescribeZonesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeZonesResponse
       */
      Models::DescribeZonesResponse describeZonesWithOptions(const Models::DescribeZonesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the zones supported by Alibaba Cloud Workspace in a specified Alibaba Cloud region.
       *
       * @param request DescribeZonesRequest
       * @return DescribeZonesResponse
       */
      Models::DescribeZonesResponse describeZones(const Models::DescribeZonesRequest &request);

      /**
       * @summary Unbinds an advanced office network from a CEN instance.
       *
       * @param request DetachCenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DetachCenResponse
       */
      Models::DetachCenResponse detachCenWithOptions(const Models::DetachCenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unbinds an advanced office network from a CEN instance.
       *
       * @param request DetachCenRequest
       * @return DetachCenResponse
       */
      Models::DetachCenResponse detachCen(const Models::DetachCenRequest &request);

      /**
       * @summary Unbinds a hardware client from a user.
       *
       * @param request DetachEndUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DetachEndUserResponse
       */
      Models::DetachEndUserResponse detachEndUserWithOptions(const Models::DetachEndUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unbinds a hardware client from a user.
       *
       * @param request DetachEndUserRequest
       * @return DetachEndUserResponse
       */
      Models::DetachEndUserResponse detachEndUser(const Models::DetachEndUserRequest &request);

      /**
       * @summary Disables cloud computers in a shared cloud computer group. After a cloud computer is disabled, its status changes to unavailable.
       *
       * @param request DisableDesktopsInGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableDesktopsInGroupResponse
       */
      Models::DisableDesktopsInGroupResponse disableDesktopsInGroupWithOptions(const Models::DisableDesktopsInGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables cloud computers in a shared cloud computer group. After a cloud computer is disabled, its status changes to unavailable.
       *
       * @param request DisableDesktopsInGroupRequest
       * @return DisableDesktopsInGroupResponse
       */
      Models::DisableDesktopsInGroupResponse disableDesktopsInGroup(const Models::DisableDesktopsInGroupRequest &request);

      /**
       * @summary Disconnects cloud computer sessions.
       *
       * @param request DisconnectDesktopSessionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisconnectDesktopSessionsResponse
       */
      Models::DisconnectDesktopSessionsResponse disconnectDesktopSessionsWithOptions(const Models::DisconnectDesktopSessionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disconnects cloud computer sessions.
       *
       * @param request DisconnectDesktopSessionsRequest
       * @return DisconnectDesktopSessionsResponse
       */
      Models::DisconnectDesktopSessionsResponse disconnectDesktopSessions(const Models::DisconnectDesktopSessionsRequest &request);

      /**
       * @summary 实例解绑/删除公网IP
       *
       * @param request DissociateIpAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DissociateIpAddressResponse
       */
      Models::DissociateIpAddressResponse dissociateIpAddressWithOptions(const Models::DissociateIpAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 实例解绑/删除公网IP
       *
       * @param request DissociateIpAddressRequest
       * @return DissociateIpAddressResponse
       */
      Models::DissociateIpAddressResponse dissociateIpAddress(const Models::DissociateIpAddressRequest &request);

      /**
       * @summary Disassociates a premium Internet bandwidth plan from the office network to which it was previously bound.
       *
       * @param request DissociateNetworkPackageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DissociateNetworkPackageResponse
       */
      Models::DissociateNetworkPackageResponse dissociateNetworkPackageWithOptions(const Models::DissociateNetworkPackageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disassociates a premium Internet bandwidth plan from the office network to which it was previously bound.
       *
       * @param request DissociateNetworkPackageRequest
       * @return DissociateNetworkPackageResponse
       */
      Models::DissociateNetworkPackageResponse dissociateNetworkPackage(const Models::DissociateNetworkPackageRequest &request);

      /**
       * @summary Retrieves the download URL of a specified file.
       *
       * @param request DownloadCdsFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DownloadCdsFileResponse
       */
      Models::DownloadCdsFileResponse downloadCdsFileWithOptions(const Models::DownloadCdsFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the download URL of a specified file.
       *
       * @param request DownloadCdsFileRequest
       * @return DownloadCdsFileResponse
       */
      Models::DownloadCdsFileResponse downloadCdsFile(const Models::DownloadCdsFileRequest &request);

      /**
       * @summary Enables the delivery configuration for user logs of Elastic Desktop Service.
       *
       * @param request EnableDeliveryUserLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableDeliveryUserLogResponse
       */
      Models::EnableDeliveryUserLogResponse enableDeliveryUserLogWithOptions(const Models::EnableDeliveryUserLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the delivery configuration for user logs of Elastic Desktop Service.
       *
       * @param request EnableDeliveryUserLogRequest
       * @return EnableDeliveryUserLogResponse
       */
      Models::EnableDeliveryUserLogResponse enableDeliveryUserLog(const Models::EnableDeliveryUserLogRequest &request);

      /**
       * @summary Exports events that occur on a cloud desktop from an Alibaba Cloud Workspace client.
       *
       * @param request ExportClientEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportClientEventsResponse
       */
      Models::ExportClientEventsResponse exportClientEventsWithOptions(const Models::ExportClientEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Exports events that occur on a cloud desktop from an Alibaba Cloud Workspace client.
       *
       * @param request ExportClientEventsRequest
       * @return ExportClientEventsResponse
       */
      Models::ExportClientEventsResponse exportClientEvents(const Models::ExportClientEventsRequest &request);

      /**
       * @summary Exports the list of shared cloud computers to an XLSX file. Each record includes the shared cloud computer ID and name, office network ID and name, shared cloud computer template, security policy name, and other details.
       *
       * @param request ExportDesktopGroupInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportDesktopGroupInfoResponse
       */
      Models::ExportDesktopGroupInfoResponse exportDesktopGroupInfoWithOptions(const Models::ExportDesktopGroupInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Exports the list of shared cloud computers to an XLSX file. Each record includes the shared cloud computer ID and name, office network ID and name, shared cloud computer template, security policy name, and other details.
       *
       * @param request ExportDesktopGroupInfoRequest
       * @return ExportDesktopGroupInfoResponse
       */
      Models::ExportDesktopGroupInfoResponse exportDesktopGroupInfo(const Models::ExportDesktopGroupInfoRequest &request);

      /**
       * @summary Exports the cloud desktop list as a CSV file.
       *
       * @description The cloud desktop list exported by calling this operation is saved as a CSV file. Each cloud desktop record includes the following fields:
       * - Cloud desktop ID/Cloud desktop name
       * - Office network ID/Office network name
       * - Specifications/System/Protocol
       * - System cloud disk/Data cloud disk
       * - Status
       * - Billing method
       * - Expiration time
       * - Remaining duration/Total duration
       * - Number of assigned users/Current user
       * - Office network type
       * - Creation time
       * - Tags
       * - Encrypted or not
       * - IP
       * - Hostname
       *
       * @param request ExportDesktopListInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportDesktopListInfoResponse
       */
      Models::ExportDesktopListInfoResponse exportDesktopListInfoWithOptions(const Models::ExportDesktopListInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Exports the cloud desktop list as a CSV file.
       *
       * @description The cloud desktop list exported by calling this operation is saved as a CSV file. Each cloud desktop record includes the following fields:
       * - Cloud desktop ID/Cloud desktop name
       * - Office network ID/Office network name
       * - Specifications/System/Protocol
       * - System cloud disk/Data cloud disk
       * - Status
       * - Billing method
       * - Expiration time
       * - Remaining duration/Total duration
       * - Number of assigned users/Current user
       * - Office network type
       * - Creation time
       * - Tags
       * - Encrypted or not
       * - IP
       * - Hostname
       *
       * @param request ExportDesktopListInfoRequest
       * @return ExportDesktopListInfoResponse
       */
      Models::ExportDesktopListInfoResponse exportDesktopListInfo(const Models::ExportDesktopListInfoRequest &request);

      /**
       * @summary Generates a scenario access key.
       *
       * @param request GenerateSceneKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateSceneKeyResponse
       */
      Models::GenerateSceneKeyResponse generateSceneKeyWithOptions(const Models::GenerateSceneKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a scenario access key.
       *
       * @param request GenerateSceneKeyRequest
       * @return GenerateSceneKeyResponse
       */
      Models::GenerateSceneKeyResponse generateSceneKey(const Models::GenerateSceneKeyRequest &request);

      /**
       * @summary Queries desktop statistics by different dimensions.
       *
       * @param request GetAggregatedDesktopsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAggregatedDesktopsResponse
       */
      Models::GetAggregatedDesktopsResponse getAggregatedDesktopsWithOptions(const Models::GetAggregatedDesktopsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries desktop statistics by different dimensions.
       *
       * @param request GetAggregatedDesktopsRequest
       * @return GetAggregatedDesktopsResponse
       */
      Models::GetAggregatedDesktopsResponse getAggregatedDesktops(const Models::GetAggregatedDesktopsRequest &request);

      /**
       * @summary Retrieves the details of a folder copy asynchronous node based on the AsyncTaskId parameter returned by the CopyCdsFile operation.
       *
       * @param request GetAsyncTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAsyncTaskResponse
       */
      Models::GetAsyncTaskResponse getAsyncTaskWithOptions(const Models::GetAsyncTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a folder copy asynchronous node based on the AsyncTaskId parameter returned by the CopyCdsFile operation.
       *
       * @param request GetAsyncTaskRequest
       * @return GetAsyncTaskResponse
       */
      Models::GetAsyncTaskResponse getAsyncTask(const Models::GetAsyncTaskRequest &request);

      /**
       * @summary Retrieves the connection credential for a cloud computer.
       *
       * @description The cloud computer must be in the Running state. The ticket obtained by calling this operation expires after 10 minutes.
       *
       * @param request GetConnectionTicketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetConnectionTicketResponse
       */
      Models::GetConnectionTicketResponse getConnectionTicketWithOptions(const Models::GetConnectionTicketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the connection credential for a cloud computer.
       *
       * @description The cloud computer must be in the Running state. The ticket obtained by calling this operation expires after 10 minutes.
       *
       * @param request GetConnectionTicketRequest
       * @return GetConnectionTicketResponse
       */
      Models::GetConnectionTicketResponse getConnectionTicket(const Models::GetConnectionTicketRequest &request);

      /**
       * @summary Retrieves the coordination flow ticket used for remote assistance or shared coordination.
       *
       * @param request GetCoordinateTicketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCoordinateTicketResponse
       */
      Models::GetCoordinateTicketResponse getCoordinateTicketWithOptions(const Models::GetCoordinateTicketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the coordination flow ticket used for remote assistance or shared coordination.
       *
       * @param request GetCoordinateTicketRequest
       * @return GetCoordinateTicketResponse
       */
      Models::GetCoordinateTicketResponse getCoordinateTicket(const Models::GetCoordinateTicketRequest &request);

      /**
       * @summary Retrieves the details of a shared cloud desktop.
       *
       * @param request GetDesktopGroupDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDesktopGroupDetailResponse
       */
      Models::GetDesktopGroupDetailResponse getDesktopGroupDetailWithOptions(const Models::GetDesktopGroupDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a shared cloud desktop.
       *
       * @param request GetDesktopGroupDetailRequest
       * @return GetDesktopGroupDetailResponse
       */
      Models::GetDesktopGroupDetailResponse getDesktopGroupDetail(const Models::GetDesktopGroupDetailRequest &request);

      /**
       * @summary Queries the export status and result URL of file transfer records based on the export task ID.
       *
       * @param request GetExportTransferFileRecordsResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetExportTransferFileRecordsResultResponse
       */
      Models::GetExportTransferFileRecordsResultResponse getExportTransferFileRecordsResultWithOptions(const Models::GetExportTransferFileRecordsResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the export status and result URL of file transfer records based on the export task ID.
       *
       * @param request GetExportTransferFileRecordsResultRequest
       * @return GetExportTransferFileRecordsResultResponse
       */
      Models::GetExportTransferFileRecordsResultResponse getExportTransferFileRecordsResult(const Models::GetExportTransferFileRecordsResultRequest &request);

      /**
       * @summary Queries whether single sign-on (SSO) is enabled for an office network.
       *
       * @param request GetOfficeSiteSsoStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOfficeSiteSsoStatusResponse
       */
      Models::GetOfficeSiteSsoStatusResponse getOfficeSiteSsoStatusWithOptions(const Models::GetOfficeSiteSsoStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether single sign-on (SSO) is enabled for an office network.
       *
       * @param request GetOfficeSiteSsoStatusRequest
       * @return GetOfficeSiteSsoStatusResponse
       */
      Models::GetOfficeSiteSsoStatusResponse getOfficeSiteSsoStatus(const Models::GetOfficeSiteSsoStatusRequest &request);

      /**
       * @summary Obtains the on-device network redirection credentials.
       *
       * @param request GetP2PTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetP2PTokenResponse
       */
      Models::GetP2PTokenResponse getP2PTokenWithOptions(const Models::GetP2PTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains the on-device network redirection credentials.
       *
       * @param request GetP2PTokenRequest
       * @return GetP2PTokenResponse
       */
      Models::GetP2PTokenResponse getP2PToken(const Models::GetP2PTokenRequest &request);

      /**
       * @summary Queries the enabling status of peripheral drivers based on the driver ownership type.
       *
       * @param request GetPeripheralDriverSwitchStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPeripheralDriverSwitchStatusResponse
       */
      Models::GetPeripheralDriverSwitchStatusResponse getPeripheralDriverSwitchStatusWithOptions(const Models::GetPeripheralDriverSwitchStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the enabling status of peripheral drivers based on the driver ownership type.
       *
       * @param request GetPeripheralDriverSwitchStatusRequest
       * @return GetPeripheralDriverSwitchStatusResponse
       */
      Models::GetPeripheralDriverSwitchStatusResponse getPeripheralDriverSwitchStatus(const Models::GetPeripheralDriverSwitchStatusRequest &request);

      /**
       * @summary Queries the SAML IdP metadata in the configuration.
       *
       * @param request GetSamlIdpMetadataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSamlIdpMetadataResponse
       */
      Models::GetSamlIdpMetadataResponse getSamlIdpMetadataWithOptions(const Models::GetSamlIdpMetadataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the SAML IdP metadata in the configuration.
       *
       * @param request GetSamlIdpMetadataRequest
       * @return GetSamlIdpMetadataResponse
       */
      Models::GetSamlIdpMetadataResponse getSamlIdpMetadata(const Models::GetSamlIdpMetadataRequest &request);

      /**
       * @summary Obtains the metadata of a Security Assertion Markup Language (SAML) 2.0-based service provider (SP).
       *
       * @param request GetSpMetadataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSpMetadataResponse
       */
      Models::GetSpMetadataResponse getSpMetadataWithOptions(const Models::GetSpMetadataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains the metadata of a Security Assertion Markup Language (SAML) 2.0-based service provider (SP).
       *
       * @param request GetSpMetadataRequest
       * @return GetSpMetadataResponse
       */
      Models::GetSpMetadataResponse getSpMetadata(const Models::GetSpMetadataRequest &request);

      /**
       * @summary Retrieves the URL for uploading blind watermark files.
       *
       * @param request GetUploadBlindWatermarkLinkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUploadBlindWatermarkLinkResponse
       */
      Models::GetUploadBlindWatermarkLinkResponse getUploadBlindWatermarkLinkWithOptions(const Models::GetUploadBlindWatermarkLinkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the URL for uploading blind watermark files.
       *
       * @param request GetUploadBlindWatermarkLinkRequest
       * @return GetUploadBlindWatermarkLinkResponse
       */
      Models::GetUploadBlindWatermarkLinkResponse getUploadBlindWatermarkLink(const Models::GetUploadBlindWatermarkLinkRequest &request);

      /**
       * @summary Hibernates cloud computers.
       *
       * @param request HibernateDesktopsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return HibernateDesktopsResponse
       */
      Models::HibernateDesktopsResponse hibernateDesktopsWithOptions(const Models::HibernateDesktopsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Hibernates cloud computers.
       *
       * @param request HibernateDesktopsRequest
       * @return HibernateDesktopsResponse
       */
      Models::HibernateDesktopsResponse hibernateDesktops(const Models::HibernateDesktopsRequest &request);

      /**
       * @summary Imports a UPM user VHD.
       *
       * @param request ImportDriveRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImportDriveResponse
       */
      Models::ImportDriveResponse importDriveWithOptions(const Models::ImportDriveRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports a UPM user VHD.
       *
       * @param request ImportDriveRequest
       * @return ImportDriveResponse
       */
      Models::ImportDriveResponse importDrive(const Models::ImportDriveRequest &request);

      /**
       * @summary Queries the file list in a cloud drive and retrieves download URLs for files.
       *
       * @param tmpReq ListCdsFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCdsFilesResponse
       */
      Models::ListCdsFilesResponse listCdsFilesWithOptions(const Models::ListCdsFilesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the file list in a cloud drive and retrieves download URLs for files.
       *
       * @param request ListCdsFilesRequest
       * @return ListCdsFilesResponse
       */
      Models::ListCdsFilesResponse listCdsFiles(const Models::ListCdsFilesRequest &request);

      /**
       * @summary Retrieves user information from an enterprise Active Directory (AD) if you use an AD directory to connect to your enterprise AD.
       *
       * @param request ListDirectoryUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDirectoryUsersResponse
       */
      Models::ListDirectoryUsersResponse listDirectoryUsersWithOptions(const Models::ListDirectoryUsersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves user information from an enterprise Active Directory (AD) if you use an AD directory to connect to your enterprise AD.
       *
       * @param request ListDirectoryUsersRequest
       * @return ListDirectoryUsersResponse
       */
      Models::ListDirectoryUsersResponse listDirectoryUsers(const Models::ListDirectoryUsersRequest &request);

      /**
       * @summary Queries the permissions on a shared file on a drive.
       *
       * @param request ListFilePermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFilePermissionResponse
       */
      Models::ListFilePermissionResponse listFilePermissionWithOptions(const Models::ListFilePermissionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the permissions on a shared file on a drive.
       *
       * @param request ListFilePermissionRequest
       * @return ListFilePermissionResponse
       */
      Models::ListFilePermissionResponse listFilePermission(const Models::ListFilePermissionRequest &request);

      /**
       * @summary Queries applications installed on a cloud computer.
       *
       * @param request ListInstalledAppsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstalledAppsResponse
       */
      Models::ListInstalledAppsResponse listInstalledAppsWithOptions(const Models::ListInstalledAppsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries applications installed on a cloud computer.
       *
       * @param request ListInstalledAppsRequest
       * @return ListInstalledAppsResponse
       */
      Models::ListInstalledAppsResponse listInstalledApps(const Models::ListInstalledAppsRequest &request);

      /**
       * @summary Queries information about an office network, including its status, cloud computer quantity, virtual private cloud (VPC) type, and more.
       *
       * @param request ListOfficeSiteOverviewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOfficeSiteOverviewResponse
       */
      Models::ListOfficeSiteOverviewResponse listOfficeSiteOverviewWithOptions(const Models::ListOfficeSiteOverviewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about an office network, including its status, cloud computer quantity, virtual private cloud (VPC) type, and more.
       *
       * @param request ListOfficeSiteOverviewRequest
       * @return ListOfficeSiteOverviewResponse
       */
      Models::ListOfficeSiteOverviewResponse listOfficeSiteOverview(const Models::ListOfficeSiteOverviewRequest &request);

      /**
       * @summary Queries the AD account information obtained after an AD office network (formerly workspace) is connected to an AD domain.
       *
       * @param request ListOfficeSiteUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOfficeSiteUsersResponse
       */
      Models::ListOfficeSiteUsersResponse listOfficeSiteUsersWithOptions(const Models::ListOfficeSiteUsersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the AD account information obtained after an AD office network (formerly workspace) is connected to an AD domain.
       *
       * @param request ListOfficeSiteUsersRequest
       * @return ListOfficeSiteUsersResponse
       */
      Models::ListOfficeSiteUsersResponse listOfficeSiteUsers(const Models::ListOfficeSiteUsersRequest &request);

      /**
       * @summary Queries the list of tags that are added to cloud computers.
       *
       * @description You must specify at least one of the following parameters in the request to specify the query object: `ResourceId.N`, `Tag.N.Key`, or `Tag.N.Value`.
       *
       * @param request ListTagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of tags that are added to cloud computers.
       *
       * @description You must specify at least one of the following parameters in the request to specify the query object: `ResourceId.N`, `Tag.N.Key`, or `Tag.N.Value`.
       *
       * @param request ListTagResourcesRequest
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Retrieves the download URLs of transfer files.
       *
       * @param request ListTransferFileDownloadUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTransferFileDownloadUrlResponse
       */
      Models::ListTransferFileDownloadUrlResponse listTransferFileDownloadUrlWithOptions(const Models::ListTransferFileDownloadUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the download URLs of transfer files.
       *
       * @param request ListTransferFileDownloadUrlRequest
       * @return ListTransferFileDownloadUrlResponse
       */
      Models::ListTransferFileDownloadUrlResponse listTransferFileDownloadUrl(const Models::ListTransferFileDownloadUrlRequest &request);

      /**
       * @summary Queries the file information of a file transmission task.
       *
       * @param request ListTransferFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTransferFilesResponse
       */
      Models::ListTransferFilesResponse listTransferFilesWithOptions(const Models::ListTransferFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the file information of a file transmission task.
       *
       * @param request ListTransferFilesRequest
       * @return ListTransferFilesResponse
       */
      Models::ListTransferFilesResponse listTransferFiles(const Models::ListTransferFilesRequest &request);

      /**
       * @summary Obtains the organizational units (OUs) of an Active Directory (AD) domain that is connected to an enterprise AD office network (formerly workspace).
       *
       * @param request ListUserAdOrganizationUnitsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserAdOrganizationUnitsResponse
       */
      Models::ListUserAdOrganizationUnitsResponse listUserAdOrganizationUnitsWithOptions(const Models::ListUserAdOrganizationUnitsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains the organizational units (OUs) of an Active Directory (AD) domain that is connected to an enterprise AD office network (formerly workspace).
       *
       * @param request ListUserAdOrganizationUnitsRequest
       * @return ListUserAdOrganizationUnitsResponse
       */
      Models::ListUserAdOrganizationUnitsResponse listUserAdOrganizationUnits(const Models::ListUserAdOrganizationUnitsRequest &request);

      /**
       * @summary Queries virtual bridges.
       *
       * @description After an MFA device is locked, its status changes to LOCKED. The corresponding Active Directory (AD) account cannot log on to the Wuying terminal because it cannot authenticate the MFA device. You can call [UnlockVirtualMFADevice](~~UnlockVirtualMFADevice~~) to unlock the device.
       *
       * @param request ListVirtualBridgesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVirtualBridgesResponse
       */
      Models::ListVirtualBridgesResponse listVirtualBridgesWithOptions(const Models::ListVirtualBridgesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries virtual bridges.
       *
       * @description After an MFA device is locked, its status changes to LOCKED. The corresponding Active Directory (AD) account cannot log on to the Wuying terminal because it cannot authenticate the MFA device. You can call [UnlockVirtualMFADevice](~~UnlockVirtualMFADevice~~) to unlock the device.
       *
       * @param request ListVirtualBridgesRequest
       * @return ListVirtualBridgesResponse
       */
      Models::ListVirtualBridgesResponse listVirtualBridges(const Models::ListVirtualBridgesRequest &request);

      /**
       * @summary Locks a virtual MFA device that is in Normal state.
       *
       * @description After the device is locked, its status changes to Locked. The corresponding AD account cannot log on to the WUYING terminal because MFA authentication fails. You can call [UnlockVirtualMFADevice](~~UnlockVirtualMFADevice~~) to unlock the device.
       *
       * @param request LockVirtualMFADeviceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LockVirtualMFADeviceResponse
       */
      Models::LockVirtualMFADeviceResponse lockVirtualMFADeviceWithOptions(const Models::LockVirtualMFADeviceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Locks a virtual MFA device that is in Normal state.
       *
       * @description After the device is locked, its status changes to Locked. The corresponding AD account cannot log on to the WUYING terminal because MFA authentication fails. You can call [UnlockVirtualMFADevice](~~UnlockVirtualMFADevice~~) to unlock the device.
       *
       * @param request LockVirtualMFADeviceRequest
       * @return LockVirtualMFADeviceResponse
       */
      Models::LockVirtualMFADeviceResponse lockVirtualMFADevice(const Models::LockVirtualMFADeviceRequest &request);

      /**
       * @summary Migrates cloud computers from the current office network to a new office network.
       *
       * @param request MigrateDesktopsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MigrateDesktopsResponse
       */
      Models::MigrateDesktopsResponse migrateDesktopsWithOptions(const Models::MigrateDesktopsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Migrates cloud computers from the current office network to a new office network.
       *
       * @param request MigrateDesktopsRequest
       * @return MigrateDesktopsResponse
       */
      Models::MigrateDesktopsResponse migrateDesktops(const Models::MigrateDesktopsRequest &request);

      /**
       * @summary Update the protocols of images to Adaptive Streaming Protocol (ASP).
       *
       * @param request MigrateImageProtocolRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MigrateImageProtocolResponse
       */
      Models::MigrateImageProtocolResponse migrateImageProtocolWithOptions(const Models::MigrateImageProtocolRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Update the protocols of images to Adaptive Streaming Protocol (ASP).
       *
       * @param request MigrateImageProtocolRequest
       * @return MigrateImageProtocolResponse
       */
      Models::MigrateImageProtocolResponse migrateImageProtocol(const Models::MigrateImageProtocolRequest &request);

      /**
       * @summary Migrates Wuying Cloud Computer policies based on the specified objects and target configurations.
       *
       * @param request MigratePolicyGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MigratePolicyGroupResponse
       */
      Models::MigratePolicyGroupResponse migratePolicyGroupWithOptions(const Models::MigratePolicyGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Migrates Wuying Cloud Computer policies based on the specified objects and target configurations.
       *
       * @param request MigratePolicyGroupRequest
       * @return MigratePolicyGroupResponse
       */
      Models::MigratePolicyGroupResponse migratePolicyGroup(const Models::MigratePolicyGroupRequest &request);

      /**
       * @summary Modifies an Active Directory (AD) directory.
       *
       * @description You can modify the following domain name- and Domain Name System (DNS)-related parameters only for Active Directory (AD) directories that are in the ERROR or REGISTERING state: `DomainName`, `SubDomainName`, `DnsAddress.N`, and `SubDomainDnsAddress`.
       *
       * @param request ModifyADConnectorDirectoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyADConnectorDirectoryResponse
       */
      Models::ModifyADConnectorDirectoryResponse modifyADConnectorDirectoryWithOptions(const Models::ModifyADConnectorDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an Active Directory (AD) directory.
       *
       * @description You can modify the following domain name- and Domain Name System (DNS)-related parameters only for Active Directory (AD) directories that are in the ERROR or REGISTERING state: `DomainName`, `SubDomainName`, `DnsAddress.N`, and `SubDomainDnsAddress`.
       *
       * @param request ModifyADConnectorDirectoryRequest
       * @return ModifyADConnectorDirectoryResponse
       */
      Models::ModifyADConnectorDirectoryResponse modifyADConnectorDirectory(const Models::ModifyADConnectorDirectoryRequest &request);

      /**
       * @summary Modifies the basic properties of an AD office network (formerly workspace), such as the office network name and the domain name of the enterprise AD subdomain.
       *
       * @description Only AD office networks in the `ERROR` or `REGISTERING` state support modifications to domain name and DNS-related parameters, including `DomainName`, `SubDomainName`, `DnsAddress.N`, and `SubDomainDnsAddress.N`.
       *
       * @param request ModifyADConnectorOfficeSiteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyADConnectorOfficeSiteResponse
       */
      Models::ModifyADConnectorOfficeSiteResponse modifyADConnectorOfficeSiteWithOptions(const Models::ModifyADConnectorOfficeSiteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the basic properties of an AD office network (formerly workspace), such as the office network name and the domain name of the enterprise AD subdomain.
       *
       * @description Only AD office networks in the `ERROR` or `REGISTERING` state support modifications to domain name and DNS-related parameters, including `DomainName`, `SubDomainName`, `DnsAddress.N`, and `SubDomainDnsAddress.N`.
       *
       * @param request ModifyADConnectorOfficeSiteRequest
       * @return ModifyADConnectorOfficeSiteResponse
       */
      Models::ModifyADConnectorOfficeSiteResponse modifyADConnectorOfficeSite(const Models::ModifyADConnectorOfficeSiteRequest &request);

      /**
       * @summary Modifies the public network access control policy at the office network or cloud computer granularity.
       *
       * @description You can set different public network access control policies at different granularities to achieve a composite policy effect. For example, you can access control policy at the office network granularity to deny public network access, and access control policy at the specified cloud computer granularity to allow public network access. The result is that all cloud computers in the office network are denied public network access except for the specified cloud computers.
       *
       * @param request ModifyAclEntriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAclEntriesResponse
       */
      Models::ModifyAclEntriesResponse modifyAclEntriesWithOptions(const Models::ModifyAclEntriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the public network access control policy at the office network or cloud computer granularity.
       *
       * @description You can set different public network access control policies at different granularities to achieve a composite policy effect. For example, you can access control policy at the office network granularity to deny public network access, and access control policy at the specified cloud computer granularity to allow public network access. The result is that all cloud computers in the office network are denied public network access except for the specified cloud computers.
       *
       * @param request ModifyAclEntriesRequest
       * @return ModifyAclEntriesResponse
       */
      Models::ModifyAclEntriesResponse modifyAclEntries(const Models::ModifyAclEntriesRequest &request);

      /**
       * @summary Modifies the configuration items of an automatic snapshot policy, including the policy name and snapshot retention period.
       *
       * @param request ModifyAutoSnapshotPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAutoSnapshotPolicyResponse
       */
      Models::ModifyAutoSnapshotPolicyResponse modifyAutoSnapshotPolicyWithOptions(const Models::ModifyAutoSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration items of an automatic snapshot policy, including the policy name and snapshot retention period.
       *
       * @param request ModifyAutoSnapshotPolicyRequest
       * @return ModifyAutoSnapshotPolicyResponse
       */
      Models::ModifyAutoSnapshotPolicyResponse modifyAutoSnapshotPolicy(const Models::ModifyAutoSnapshotPolicyRequest &request);

      /**
       * @summary Modifies a custom cloud computer template.
       *
       * @param request ModifyBundleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyBundleResponse
       */
      Models::ModifyBundleResponse modifyBundleWithOptions(const Models::ModifyBundleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a custom cloud computer template.
       *
       * @param request ModifyBundleRequest
       * @return ModifyBundleResponse
       */
      Models::ModifyBundleResponse modifyBundle(const Models::ModifyBundleRequest &request);

      /**
       * @summary Modifies the attributes of a cloud disk file or folder, such as the file name.
       *
       * @param request ModifyCdsFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCdsFileResponse
       */
      Models::ModifyCdsFileResponse modifyCdsFileWithOptions(const Models::ModifyCdsFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the attributes of a cloud disk file or folder, such as the file name.
       *
       * @param request ModifyCdsFileRequest
       * @return ModifyCdsFileResponse
       */
      Models::ModifyCdsFileResponse modifyCdsFile(const Models::ModifyCdsFileRequest &request);

      /**
       * @summary Modifies the link for file sharing.
       *
       * @param request ModifyCdsFileShareLinkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCdsFileShareLinkResponse
       */
      Models::ModifyCdsFileShareLinkResponse modifyCdsFileShareLinkWithOptions(const Models::ModifyCdsFileShareLinkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the link for file sharing.
       *
       * @param request ModifyCdsFileShareLinkRequest
       * @return ModifyCdsFileShareLinkResponse
       */
      Models::ModifyCdsFileShareLinkResponse modifyCdsFileShareLink(const Models::ModifyCdsFileShareLinkRequest &request);

      /**
       * @summary Modifies the configuration of a regionless policy.
       *
       * @param request ModifyCenterPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCenterPolicyResponse
       */
      Models::ModifyCenterPolicyResponse modifyCenterPolicyWithOptions(const Models::ModifyCenterPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of a regionless policy.
       *
       * @param request ModifyCenterPolicyRequest
       * @return ModifyCenterPolicyResponse
       */
      Models::ModifyCenterPolicyResponse modifyCenterPolicy(const Models::ModifyCenterPolicyRequest &request);

      /**
       * @summary Modifies team spaces.
       *
       * @param request ModifyCloudDriveGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCloudDriveGroupsResponse
       */
      Models::ModifyCloudDriveGroupsResponse modifyCloudDriveGroupsWithOptions(const Models::ModifyCloudDriveGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies team spaces.
       *
       * @param request ModifyCloudDriveGroupsRequest
       * @return ModifyCloudDriveGroupsResponse
       */
      Models::ModifyCloudDriveGroupsResponse modifyCloudDriveGroups(const Models::ModifyCloudDriveGroupsRequest &request);

      /**
       * @summary Modifies the file transfer permissions between the enterprise cloud disk and on-premises devices for specific users. By default, all users can upload files from on-premises devices to the enterprise cloud disk but cannot download files from the enterprise cloud disk to on-premises devices. You can call this operation to add users who are exempt from the default policy.
       *
       * @description When you access the cloud disk from a cloud computer, file uploads and downloads between them are always allowed because both are in a secure environment. However, if the visibility of the cloud disk on the Wuying terminal is enabled, terminal users can directly access the cloud disk through the Wuying terminal interface.
       * To prevent terminal users from transferring sensitive data from the cloud computer to on-premises devices through the cloud disk, the default policy allows users to upload files from on-premises devices to the enterprise cloud disk and prohibits downloading files from the enterprise cloud disk to on-premises devices. This default policy applies to all users of the cloud disk, and you do not need to configure its effective scope.
       * If necessary, you can call this operation to control the file transfer permissions between the cloud disk and on-premises devices for specific users. The users added by using this operation are exempt from the default policy.
       *
       * @param request ModifyCloudDrivePermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCloudDrivePermissionResponse
       */
      Models::ModifyCloudDrivePermissionResponse modifyCloudDrivePermissionWithOptions(const Models::ModifyCloudDrivePermissionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the file transfer permissions between the enterprise cloud disk and on-premises devices for specific users. By default, all users can upload files from on-premises devices to the enterprise cloud disk but cannot download files from the enterprise cloud disk to on-premises devices. You can call this operation to add users who are exempt from the default policy.
       *
       * @description When you access the cloud disk from a cloud computer, file uploads and downloads between them are always allowed because both are in a secure environment. However, if the visibility of the cloud disk on the Wuying terminal is enabled, terminal users can directly access the cloud disk through the Wuying terminal interface.
       * To prevent terminal users from transferring sensitive data from the cloud computer to on-premises devices through the cloud disk, the default policy allows users to upload files from on-premises devices to the enterprise cloud disk and prohibits downloading files from the enterprise cloud disk to on-premises devices. This default policy applies to all users of the cloud disk, and you do not need to configure its effective scope.
       * If necessary, you can call this operation to control the file transfer permissions between the cloud disk and on-premises devices for specific users. The users added by using this operation are exempt from the default policy.
       *
       * @param request ModifyCloudDrivePermissionRequest
       * @return ModifyCloudDrivePermissionResponse
       */
      Models::ModifyCloudDrivePermissionResponse modifyCloudDrivePermission(const Models::ModifyCloudDrivePermissionRequest &request);

      /**
       * @summary Modifies the editable properties of a Wuying cloud disk.
       *
       * @param request ModifyCloudDriveServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCloudDriveServiceResponse
       */
      Models::ModifyCloudDriveServiceResponse modifyCloudDriveServiceWithOptions(const Models::ModifyCloudDriveServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the editable properties of a Wuying cloud disk.
       *
       * @param request ModifyCloudDriveServiceRequest
       * @return ModifyCloudDriveServiceResponse
       */
      Models::ModifyCloudDriveServiceResponse modifyCloudDriveService(const Models::ModifyCloudDriveServiceRequest &request);

      /**
       * @summary Modify basic properties of a user\\"s personal disk, such as the status and storage capacity limit.
       *
       * @param request ModifyCloudDriveUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCloudDriveUsersResponse
       */
      Models::ModifyCloudDriveUsersResponse modifyCloudDriveUsersWithOptions(const Models::ModifyCloudDriveUsersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modify basic properties of a user\\"s personal disk, such as the status and storage capacity limit.
       *
       * @param request ModifyCloudDriveUsersRequest
       * @return ModifyCloudDriveUsersResponse
       */
      Models::ModifyCloudDriveUsersResponse modifyCloudDriveUsers(const Models::ModifyCloudDriveUsersRequest &request);

      /**
       * @summary Modifies the basic information of a configuration group, including the name and description.
       *
       * @param request ModifyConfigGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyConfigGroupResponse
       */
      Models::ModifyConfigGroupResponse modifyConfigGroupWithOptions(const Models::ModifyConfigGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the basic information of a configuration group, including the name and description.
       *
       * @param request ModifyConfigGroupRequest
       * @return ModifyConfigGroupResponse
       */
      Models::ModifyConfigGroupResponse modifyConfigGroup(const Models::ModifyConfigGroupRequest &request);

      /**
       * @summary Modifies the layouts of cloud computer list headers, such as the required fields and the display and hide settings.
       *
       * @param request ModifyCustomizedListHeadersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCustomizedListHeadersResponse
       */
      Models::ModifyCustomizedListHeadersResponse modifyCustomizedListHeadersWithOptions(const Models::ModifyCustomizedListHeadersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the layouts of cloud computer list headers, such as the required fields and the display and hide settings.
       *
       * @param request ModifyCustomizedListHeadersRequest
       * @return ModifyCustomizedListHeadersResponse
       */
      Models::ModifyCustomizedListHeadersResponse modifyCustomizedListHeaders(const Models::ModifyCustomizedListHeadersRequest &request);

      /**
       * @summary Changes the billing method of a cloud desktop to subscription or pay-as-you-go.
       *
       * @description - Before you call this operation, make sure that you fully understand the billing methods of cloud desktops. For more information, see [Billing overview](https://help.aliyun.com/document_detail/188395.html).
       * - Before you call this operation, make sure that the target cloud desktop has no overdue payments and meets the following status requirements:
       *   - When you change the billing method from pay-as-you-go or monthly duration package to subscription (unlimited duration), the cloud desktop must be in the Running state. If the cloud desktop is stopped or in hibernation, start or wake it up first, and then change the billing method after it enters the Running state.
       *   - When you change the billing method from subscription or monthly duration package to pay-as-you-go, the cloud desktop can be in the Running or Stopped state.
       * - After the order is paid, the system starts to change the billing method of the cloud desktop. During the change, the cloud desktop is in the specification change state and does not support other operations, such as starting, stopping, or changing configurations.
       * <props="china">When you change the billing method from subscription to pay-as-you-go, a refund quota limit applies. For more information, see [Change the billing method from subscription to pay-as-you-go](https://help.aliyun.com/document_detail/439964.html).
       *
       * @param request ModifyDesktopChargeTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDesktopChargeTypeResponse
       */
      Models::ModifyDesktopChargeTypeResponse modifyDesktopChargeTypeWithOptions(const Models::ModifyDesktopChargeTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes the billing method of a cloud desktop to subscription or pay-as-you-go.
       *
       * @description - Before you call this operation, make sure that you fully understand the billing methods of cloud desktops. For more information, see [Billing overview](https://help.aliyun.com/document_detail/188395.html).
       * - Before you call this operation, make sure that the target cloud desktop has no overdue payments and meets the following status requirements:
       *   - When you change the billing method from pay-as-you-go or monthly duration package to subscription (unlimited duration), the cloud desktop must be in the Running state. If the cloud desktop is stopped or in hibernation, start or wake it up first, and then change the billing method after it enters the Running state.
       *   - When you change the billing method from subscription or monthly duration package to pay-as-you-go, the cloud desktop can be in the Running or Stopped state.
       * - After the order is paid, the system starts to change the billing method of the cloud desktop. During the change, the cloud desktop is in the specification change state and does not support other operations, such as starting, stopping, or changing configurations.
       * <props="china">When you change the billing method from subscription to pay-as-you-go, a refund quota limit applies. For more information, see [Change the billing method from subscription to pay-as-you-go](https://help.aliyun.com/document_detail/439964.html).
       *
       * @param request ModifyDesktopChargeTypeRequest
       * @return ModifyDesktopChargeTypeResponse
       */
      Models::ModifyDesktopChargeTypeResponse modifyDesktopChargeType(const Models::ModifyDesktopChargeTypeRequest &request);

      /**
       * @summary Modifies a shared cloud desktop.
       *
       * @description After a shared cloud desktop is created, the system performs automatic creation of a corresponding number of cloud desktops within the shared cloud desktop based on the shared cloud desktop scaling policy Settings and the end-user connection status. These cloud desktops share the same cloud desktop template and security policy. You can modify the configurations of the shared cloud desktop as needed in different scenarios, such as the name, cloud desktop template, and associated policies.
       *
       * @param request ModifyDesktopGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDesktopGroupResponse
       */
      Models::ModifyDesktopGroupResponse modifyDesktopGroupWithOptions(const Models::ModifyDesktopGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a shared cloud desktop.
       *
       * @description After a shared cloud desktop is created, the system performs automatic creation of a corresponding number of cloud desktops within the shared cloud desktop based on the shared cloud desktop scaling policy Settings and the end-user connection status. These cloud desktops share the same cloud desktop template and security policy. You can modify the configurations of the shared cloud desktop as needed in different scenarios, such as the name, cloud desktop template, and associated policies.
       *
       * @param request ModifyDesktopGroupRequest
       * @return ModifyDesktopGroupResponse
       */
      Models::ModifyDesktopGroupResponse modifyDesktopGroup(const Models::ModifyDesktopGroupRequest &request);

      /**
       * @summary Modifies the hostname of a Windows cloud desktop in an AD office network.
       *
       * @description Only the hostname of a Windows cloud desktop in an AD office network can be modified. After the hostname is modified, the cloud desktop is rebuilt.
       *
       * @param request ModifyDesktopHostNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDesktopHostNameResponse
       */
      Models::ModifyDesktopHostNameResponse modifyDesktopHostNameWithOptions(const Models::ModifyDesktopHostNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the hostname of a Windows cloud desktop in an AD office network.
       *
       * @description Only the hostname of a Windows cloud desktop in an AD office network can be modified. After the hostname is modified, the cloud desktop is rebuilt.
       *
       * @param request ModifyDesktopHostNameRequest
       * @return ModifyDesktopHostNameResponse
       */
      Models::ModifyDesktopHostNameResponse modifyDesktopHostName(const Models::ModifyDesktopHostNameRequest &request);

      /**
       * @summary Renames a specified cloud computer to a new name.
       *
       * @param request ModifyDesktopNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDesktopNameResponse
       */
      Models::ModifyDesktopNameResponse modifyDesktopNameWithOptions(const Models::ModifyDesktopNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renames a specified cloud computer to a new name.
       *
       * @param request ModifyDesktopNameRequest
       * @return ModifyDesktopNameResponse
       */
      Models::ModifyDesktopNameResponse modifyDesktopName(const Models::ModifyDesktopNameRequest &request);

      /**
       * @summary 修改桌面超卖组
       *
       * @param request ModifyDesktopOversoldGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDesktopOversoldGroupResponse
       */
      Models::ModifyDesktopOversoldGroupResponse modifyDesktopOversoldGroupWithOptions(const Models::ModifyDesktopOversoldGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 修改桌面超卖组
       *
       * @param request ModifyDesktopOversoldGroupRequest
       * @return ModifyDesktopOversoldGroupResponse
       */
      Models::ModifyDesktopOversoldGroupResponse modifyDesktopOversoldGroup(const Models::ModifyDesktopOversoldGroupRequest &request);

      /**
       * @summary 修改桌面超卖组售卖数据
       *
       * @param request ModifyDesktopOversoldGroupSaleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDesktopOversoldGroupSaleResponse
       */
      Models::ModifyDesktopOversoldGroupSaleResponse modifyDesktopOversoldGroupSaleWithOptions(const Models::ModifyDesktopOversoldGroupSaleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 修改桌面超卖组售卖数据
       *
       * @param request ModifyDesktopOversoldGroupSaleRequest
       * @return ModifyDesktopOversoldGroupSaleResponse
       */
      Models::ModifyDesktopOversoldGroupSaleResponse modifyDesktopOversoldGroupSale(const Models::ModifyDesktopOversoldGroupSaleRequest &request);

      /**
       * @summary 修改桌面超卖用户组
       *
       * @param request ModifyDesktopOversoldUserGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDesktopOversoldUserGroupResponse
       */
      Models::ModifyDesktopOversoldUserGroupResponse modifyDesktopOversoldUserGroupWithOptions(const Models::ModifyDesktopOversoldUserGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 修改桌面超卖用户组
       *
       * @param request ModifyDesktopOversoldUserGroupRequest
       * @return ModifyDesktopOversoldUserGroupResponse
       */
      Models::ModifyDesktopOversoldUserGroupResponse modifyDesktopOversoldUserGroup(const Models::ModifyDesktopOversoldUserGroupRequest &request);

      /**
       * @summary Changes the instance type of a cloud computer and expands the system cloud disk and data cloud disk of the cloud computer.
       *
       * @description Changing the configurations of a cloud computer includes changing the instance type of the cloud computer and scaling up the disks of the cloud computer.
       * *   Before you change the configurations of a cloud computer, you must understand the instance types and disk sizes supported by cloud computers. For more information, see [Cloud computer types](https://help.aliyun.com/document_detail/188609.html). You can call the [DescribeDesktopTypes](https://help.aliyun.com/document_detail/188882.html) operation to query the instance types supported by cloud computers.
       * *   You must change at least one of the following configurations: instance type, system disk size, and data disk size of the cloud computer. You must specify at least one of the following parameters: `DesktopType`, `RootDiskSizeGib`, and `UserDiskSizeGib`. Take note of the following items:
       *     *   The instance type of a cloud computer includes the configurations of vCPUs, memory, and GPUs. You can only change an instance type to another. You cannot change only one of the configurations.
       *     *   You cannot change a cloud computer between the General Office type and the non-General Office type. You cannot yet change a cloud computer between the Graphics type and the non-Graphics type.
       *     *   The system disk and data disks of a cloud computer can only be scaled up and cannot be scaled down.
       *     *   If the billing method of the cloud computer is subscription, the system calculates the price difference based on the configuration difference between the original cloud computer and the new cloud computer. You must make up for the price difference or receive a refund for the price difference.
       *     *   We recommend that you do not change the configurations of a cloud computer twice within 5 minutes.
       *     *   When you change the configurations of a cloud computer, the cloud computer must be in the Stopped state.
       * *   After you change the configurations of a cloud computer, the personal data on the cloud computer is not affected.
       *
       * @param request ModifyDesktopSpecRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDesktopSpecResponse
       */
      Models::ModifyDesktopSpecResponse modifyDesktopSpecWithOptions(const Models::ModifyDesktopSpecRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes the instance type of a cloud computer and expands the system cloud disk and data cloud disk of the cloud computer.
       *
       * @description Changing the configurations of a cloud computer includes changing the instance type of the cloud computer and scaling up the disks of the cloud computer.
       * *   Before you change the configurations of a cloud computer, you must understand the instance types and disk sizes supported by cloud computers. For more information, see [Cloud computer types](https://help.aliyun.com/document_detail/188609.html). You can call the [DescribeDesktopTypes](https://help.aliyun.com/document_detail/188882.html) operation to query the instance types supported by cloud computers.
       * *   You must change at least one of the following configurations: instance type, system disk size, and data disk size of the cloud computer. You must specify at least one of the following parameters: `DesktopType`, `RootDiskSizeGib`, and `UserDiskSizeGib`. Take note of the following items:
       *     *   The instance type of a cloud computer includes the configurations of vCPUs, memory, and GPUs. You can only change an instance type to another. You cannot change only one of the configurations.
       *     *   You cannot change a cloud computer between the General Office type and the non-General Office type. You cannot yet change a cloud computer between the Graphics type and the non-Graphics type.
       *     *   The system disk and data disks of a cloud computer can only be scaled up and cannot be scaled down.
       *     *   If the billing method of the cloud computer is subscription, the system calculates the price difference based on the configuration difference between the original cloud computer and the new cloud computer. You must make up for the price difference or receive a refund for the price difference.
       *     *   We recommend that you do not change the configurations of a cloud computer twice within 5 minutes.
       *     *   When you change the configurations of a cloud computer, the cloud computer must be in the Stopped state.
       * *   After you change the configurations of a cloud computer, the personal data on the cloud computer is not affected.
       *
       * @param request ModifyDesktopSpecRequest
       * @return ModifyDesktopSpecResponse
       */
      Models::ModifyDesktopSpecResponse modifyDesktopSpec(const Models::ModifyDesktopSpecRequest &request);

      /**
       * @summary Creates or modifies scheduled tasks on cloud computers, such as starting, stopping, restarting, and resetting cloud computers on schedule.
       *
       * @param request ModifyDesktopTimerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDesktopTimerResponse
       */
      Models::ModifyDesktopTimerResponse modifyDesktopTimerWithOptions(const Models::ModifyDesktopTimerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or modifies scheduled tasks on cloud computers, such as starting, stopping, restarting, and resetting cloud computers on schedule.
       *
       * @param request ModifyDesktopTimerRequest
       * @return ModifyDesktopTimerResponse
       */
      Models::ModifyDesktopTimerResponse modifyDesktopTimer(const Models::ModifyDesktopTimerRequest &request);

      /**
       * @summary Changes an existing cloud computer policy for cloud computers.
       *
       * @description The cloud computers for which you want to change their policies must be in the Running state.
       *
       * @param request ModifyDesktopsPolicyGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDesktopsPolicyGroupResponse
       */
      Models::ModifyDesktopsPolicyGroupResponse modifyDesktopsPolicyGroupWithOptions(const Models::ModifyDesktopsPolicyGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes an existing cloud computer policy for cloud computers.
       *
       * @description The cloud computers for which you want to change their policies must be in the Running state.
       *
       * @param request ModifyDesktopsPolicyGroupRequest
       * @return ModifyDesktopsPolicyGroupResponse
       */
      Models::ModifyDesktopsPolicyGroupResponse modifyDesktopsPolicyGroup(const Models::ModifyDesktopsPolicyGroupRequest &request);

      /**
       * @summary Modifies the performance level of the system cloud disk or data cloud disk for a cloud desktop.
       *
       * @description When you create a cloud desktop, you can select specifications by creating a custom template. Enterprise Graphics or High-frequency Office cloud desktops use standard SSDs by default and support settings for disk capacity and performance level (PL). You can change the performance level of the system cloud disk or data cloud disk as needed.
       * > Only Enterprise Graphics and High-frequency Office cloud desktops support changing the disk performance level.
       *
       * @param request ModifyDiskSpecRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDiskSpecResponse
       */
      Models::ModifyDiskSpecResponse modifyDiskSpecWithOptions(const Models::ModifyDiskSpecRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the performance level of the system cloud disk or data cloud disk for a cloud desktop.
       *
       * @description When you create a cloud desktop, you can select specifications by creating a custom template. Enterprise Graphics or High-frequency Office cloud desktops use standard SSDs by default and support settings for disk capacity and performance level (PL). You can change the performance level of the system cloud disk or data cloud disk as needed.
       * > Only Enterprise Graphics and High-frequency Office cloud desktops support changing the disk performance level.
       *
       * @param request ModifyDiskSpecRequest
       * @return ModifyDiskSpecResponse
       */
      Models::ModifyDiskSpecResponse modifyDiskSpec(const Models::ModifyDiskSpecRequest &request);

      /**
       * @summary Assigns a cloud computer to end users and removes all original end users of the cloud computer.
       *
       * @description *   The cloud computer must be in the Running state.
       * *   After you call this operation, the assignment result is immediately returned. You can call the [DescribeDesktops](https://help.aliyun.com/document_detail/436815.html) operation to query the assignment of the cloud computer. The value of the `ManagementFlags` response parameter indicates the assignment of the cloud computer. A value of `ASSIGNING` indicates that the cloud computer is being assigned, and other values indicate that the cloud computer is assigned.
       * *   We recommend that you check the assignment every 2 to 5 seconds and perform the checks within 50 seconds. Typically, 1 to 5 seconds are required to complete the assignment.
       *
       * @param request ModifyEntitlementRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyEntitlementResponse
       */
      Models::ModifyEntitlementResponse modifyEntitlementWithOptions(const Models::ModifyEntitlementRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Assigns a cloud computer to end users and removes all original end users of the cloud computer.
       *
       * @description *   The cloud computer must be in the Running state.
       * *   After you call this operation, the assignment result is immediately returned. You can call the [DescribeDesktops](https://help.aliyun.com/document_detail/436815.html) operation to query the assignment of the cloud computer. The value of the `ManagementFlags` response parameter indicates the assignment of the cloud computer. A value of `ASSIGNING` indicates that the cloud computer is being assigned, and other values indicate that the cloud computer is assigned.
       * *   We recommend that you check the assignment every 2 to 5 seconds and perform the checks within 50 seconds. Typically, 1 to 5 seconds are required to complete the assignment.
       *
       * @param request ModifyEntitlementRequest
       * @return ModifyEntitlementResponse
       */
      Models::ModifyEntitlementResponse modifyEntitlement(const Models::ModifyEntitlementRequest &request);

      /**
       * @summary Modifies the attributes of an image, including the name and description of the image.
       *
       * @description You can call this operation to modify the attributes of only custom images that are in the Available state.
       *
       * @param request ModifyImageAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyImageAttributeResponse
       */
      Models::ModifyImageAttributeResponse modifyImageAttributeWithOptions(const Models::ModifyImageAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the attributes of an image, including the name and description of the image.
       *
       * @description You can call this operation to modify the attributes of only custom images that are in the Available state.
       *
       * @param request ModifyImageAttributeRequest
       * @return ModifyImageAttributeResponse
       */
      Models::ModifyImageAttributeResponse modifyImageAttribute(const Models::ModifyImageAttributeRequest &request);

      /**
       * @summary Shares an image with other Alibaba Cloud accounts, or unshares an image from the recipient Alibaba Cloud accounts.
       *
       * @description ### [](#)Security of shared images
       * Elastic Desktop Service cannot guarantee the integrity and security of shared images. When you use a shared image, you must make sure that the image comes from a trusted sharer or account, and you are legally responsible for using the shared image.
       * ### [](#)Quota and billing
       * *   A shared image does not count against the image quotas of principals to which the image is shared.
       * *   After a principal uses a shared image to create a cloud computer, the sharer is not charged for the shared image.
       * *   You are not charged for shared images.
       * ### [](#)Supported sharing behaviors
       * *   You can share custom images with other Alibaba Cloud accounts.
       * *   You can share custom images between accounts in the China site (aliyun.com) and the international site (alibabacloud.com).
       * ### [](#)Unsupported sharing behaviors
       * *   You cannot share images that are shared by other Alibaba Cloud accounts.
       * *   You cannot share encrypted images.
       * *   You cannot share images across regions. If you want to share an image across regions, you must copy the image to the destination region and then share the image. For more information, see [CopyImage](https://help.aliyun.com/document_detail/436978.html).
       *
       * @param request ModifyImagePermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyImagePermissionResponse
       */
      Models::ModifyImagePermissionResponse modifyImagePermissionWithOptions(const Models::ModifyImagePermissionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Shares an image with other Alibaba Cloud accounts, or unshares an image from the recipient Alibaba Cloud accounts.
       *
       * @description ### [](#)Security of shared images
       * Elastic Desktop Service cannot guarantee the integrity and security of shared images. When you use a shared image, you must make sure that the image comes from a trusted sharer or account, and you are legally responsible for using the shared image.
       * ### [](#)Quota and billing
       * *   A shared image does not count against the image quotas of principals to which the image is shared.
       * *   After a principal uses a shared image to create a cloud computer, the sharer is not charged for the shared image.
       * *   You are not charged for shared images.
       * ### [](#)Supported sharing behaviors
       * *   You can share custom images with other Alibaba Cloud accounts.
       * *   You can share custom images between accounts in the China site (aliyun.com) and the international site (alibabacloud.com).
       * ### [](#)Unsupported sharing behaviors
       * *   You cannot share images that are shared by other Alibaba Cloud accounts.
       * *   You cannot share encrypted images.
       * *   You cannot share images across regions. If you want to share an image across regions, you must copy the image to the destination region and then share the image. For more information, see [CopyImage](https://help.aliyun.com/document_detail/436978.html).
       *
       * @param request ModifyImagePermissionRequest
       * @return ModifyImagePermissionResponse
       */
      Models::ModifyImagePermissionResponse modifyImagePermission(const Models::ModifyImagePermissionRequest &request);

      /**
       * @summary Modifies the mount target of a NAS file system.
       *
       * @description When a NAS file system is created, the system automatically generates a mount target. By default, the mount target does not need to be modified. If the mount target is accidentally deleted, you need to specify a new mount target for the NAS file system of the workspace. You can call [CreateMountTarget](https://help.aliyun.com/document_detail/62621.html) to create a mount target.
       *
       * @param request ModifyNASDefaultMountTargetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyNASDefaultMountTargetResponse
       */
      Models::ModifyNASDefaultMountTargetResponse modifyNASDefaultMountTargetWithOptions(const Models::ModifyNASDefaultMountTargetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the mount target of a NAS file system.
       *
       * @description When a NAS file system is created, the system automatically generates a mount target. By default, the mount target does not need to be modified. If the mount target is accidentally deleted, you need to specify a new mount target for the NAS file system of the workspace. You can call [CreateMountTarget](https://help.aliyun.com/document_detail/62621.html) to create a mount target.
       *
       * @param request ModifyNASDefaultMountTargetRequest
       * @return ModifyNASDefaultMountTargetResponse
       */
      Models::ModifyNASDefaultMountTargetResponse modifyNASDefaultMountTarget(const Models::ModifyNASDefaultMountTargetRequest &request);

      /**
       * @summary Modifies the bandwidth of an Internet access package (to be deprecated).
       *
       * @param request ModifyNetworkPackageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyNetworkPackageResponse
       */
      Models::ModifyNetworkPackageResponse modifyNetworkPackageWithOptions(const Models::ModifyNetworkPackageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the bandwidth of an Internet access package (to be deprecated).
       *
       * @param request ModifyNetworkPackageRequest
       * @return ModifyNetworkPackageResponse
       */
      Models::ModifyNetworkPackageResponse modifyNetworkPackage(const Models::ModifyNetworkPackageRequest &request);

      /**
       * @summary Modifies the bandwidth of a premium Internet bandwidth plan.
       *
       * @param request ModifyNetworkPackageBandwidthRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyNetworkPackageBandwidthResponse
       */
      Models::ModifyNetworkPackageBandwidthResponse modifyNetworkPackageBandwidthWithOptions(const Models::ModifyNetworkPackageBandwidthRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the bandwidth of a premium Internet bandwidth plan.
       *
       * @param request ModifyNetworkPackageBandwidthRequest
       * @return ModifyNetworkPackageBandwidthResponse
       */
      Models::ModifyNetworkPackageBandwidthResponse modifyNetworkPackageBandwidth(const Models::ModifyNetworkPackageBandwidthRequest &request);

      /**
       * @summary Restores or disables a premium bandwidth plan.
       *
       * @description If you want to temporarily disable the Internet access of your cloud computer after the Internet access is enabled for your cloud computer, you can disable the premium bandwidth plan and restore it as needed.
       *
       * @param request ModifyNetworkPackageEnabledRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyNetworkPackageEnabledResponse
       */
      Models::ModifyNetworkPackageEnabledResponse modifyNetworkPackageEnabledWithOptions(const Models::ModifyNetworkPackageEnabledRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restores or disables a premium bandwidth plan.
       *
       * @description If you want to temporarily disable the Internet access of your cloud computer after the Internet access is enabled for your cloud computer, you can disable the premium bandwidth plan and restore it as needed.
       *
       * @param request ModifyNetworkPackageEnabledRequest
       * @return ModifyNetworkPackageEnabledResponse
       */
      Models::ModifyNetworkPackageEnabledResponse modifyNetworkPackageEnabled(const Models::ModifyNetworkPackageEnabledRequest &request);

      /**
       * @summary Modifies the Global Accelerator (GA) configuration.
       *
       * @param request ModifyOfficeSiteAcceleratorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyOfficeSiteAcceleratorResponse
       */
      Models::ModifyOfficeSiteAcceleratorResponse modifyOfficeSiteAcceleratorWithOptions(const Models::ModifyOfficeSiteAcceleratorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the Global Accelerator (GA) configuration.
       *
       * @param request ModifyOfficeSiteAcceleratorRequest
       * @return ModifyOfficeSiteAcceleratorResponse
       */
      Models::ModifyOfficeSiteAcceleratorResponse modifyOfficeSiteAccelerator(const Models::ModifyOfficeSiteAcceleratorRequest &request);

      /**
       * @summary Modifies the basic properties of an office network (formerly workspace), such as the office network name and whether to grant local administrator permissions to users of cloud desktops.
       *
       * @param request ModifyOfficeSiteAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyOfficeSiteAttributeResponse
       */
      Models::ModifyOfficeSiteAttributeResponse modifyOfficeSiteAttributeWithOptions(const Models::ModifyOfficeSiteAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the basic properties of an office network (formerly workspace), such as the office network name and whether to grant local administrator permissions to users of cloud desktops.
       *
       * @param request ModifyOfficeSiteAttributeRequest
       * @return ModifyOfficeSiteAttributeResponse
       */
      Models::ModifyOfficeSiteAttributeResponse modifyOfficeSiteAttribute(const Models::ModifyOfficeSiteAttributeRequest &request);

      /**
       * @summary Updates the behavior management bridge information.
       *
       * @description Only AD office networks in the `ERROR` or `REGISTERING` state support the modification of domain name and DNS-related parameters, including `DomainName`, `SubDomainName`, `DnsAddress.N`, and `SubDomainDnsAddress.N`.
       *
       * @param request ModifyOfficeSiteBridgeInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyOfficeSiteBridgeInfoResponse
       */
      Models::ModifyOfficeSiteBridgeInfoResponse modifyOfficeSiteBridgeInfoWithOptions(const Models::ModifyOfficeSiteBridgeInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the behavior management bridge information.
       *
       * @description Only AD office networks in the `ERROR` or `REGISTERING` state support the modification of domain name and DNS-related parameters, including `DomainName`, `SubDomainName`, `DnsAddress.N`, and `SubDomainDnsAddress.N`.
       *
       * @param request ModifyOfficeSiteBridgeInfoRequest
       * @return ModifyOfficeSiteBridgeInfoResponse
       */
      Models::ModifyOfficeSiteBridgeInfoResponse modifyOfficeSiteBridgeInfo(const Models::ModifyOfficeSiteBridgeInfoRequest &request);

      /**
       * @summary Enables or disables the communication between cloud computers in an office network (formerly workspace). If you enable the communication between cloud computers in an office network, the cloud computers can access each other.
       *
       * @param request ModifyOfficeSiteCrossDesktopAccessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyOfficeSiteCrossDesktopAccessResponse
       */
      Models::ModifyOfficeSiteCrossDesktopAccessResponse modifyOfficeSiteCrossDesktopAccessWithOptions(const Models::ModifyOfficeSiteCrossDesktopAccessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables the communication between cloud computers in an office network (formerly workspace). If you enable the communication between cloud computers in an office network, the cloud computers can access each other.
       *
       * @param request ModifyOfficeSiteCrossDesktopAccessRequest
       * @return ModifyOfficeSiteCrossDesktopAccessResponse
       */
      Models::ModifyOfficeSiteCrossDesktopAccessResponse modifyOfficeSiteCrossDesktopAccess(const Models::ModifyOfficeSiteCrossDesktopAccessRequest &request);

      /**
       * @summary Modifies the DNS information of an office network.
       *
       * @param request ModifyOfficeSiteDnsInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyOfficeSiteDnsInfoResponse
       */
      Models::ModifyOfficeSiteDnsInfoResponse modifyOfficeSiteDnsInfoWithOptions(const Models::ModifyOfficeSiteDnsInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the DNS information of an office network.
       *
       * @param request ModifyOfficeSiteDnsInfoRequest
       * @return ModifyOfficeSiteDnsInfoResponse
       */
      Models::ModifyOfficeSiteDnsInfoResponse modifyOfficeSiteDnsInfo(const Models::ModifyOfficeSiteDnsInfoRequest &request);

      /**
       * @summary Enables or disables multi-factor authentication (MFA) for an enterprise Active Directory (AD) office network (formerly workspace).
       *
       * @param request ModifyOfficeSiteMfaEnabledRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyOfficeSiteMfaEnabledResponse
       */
      Models::ModifyOfficeSiteMfaEnabledResponse modifyOfficeSiteMfaEnabledWithOptions(const Models::ModifyOfficeSiteMfaEnabledRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables multi-factor authentication (MFA) for an enterprise Active Directory (AD) office network (formerly workspace).
       *
       * @param request ModifyOfficeSiteMfaEnabledRequest
       * @return ModifyOfficeSiteMfaEnabledResponse
       */
      Models::ModifyOfficeSiteMfaEnabledResponse modifyOfficeSiteMfaEnabled(const Models::ModifyOfficeSiteMfaEnabledRequest &request);

      /**
       * @summary Modifies the Network Security Protection Settings for office networks.
       *
       * @param request ModifyOfficeSiteSecurityProtectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyOfficeSiteSecurityProtectionResponse
       */
      Models::ModifyOfficeSiteSecurityProtectionResponse modifyOfficeSiteSecurityProtectionWithOptions(const Models::ModifyOfficeSiteSecurityProtectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the Network Security Protection Settings for office networks.
       *
       * @param request ModifyOfficeSiteSecurityProtectionRequest
       * @return ModifyOfficeSiteSecurityProtectionResponse
       */
      Models::ModifyOfficeSiteSecurityProtectionResponse modifyOfficeSiteSecurityProtection(const Models::ModifyOfficeSiteSecurityProtectionRequest &request);

      /**
       * @summary Modifies a cloud computer policy.
       *
       * @param request ModifyPolicyGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPolicyGroupResponse
       */
      Models::ModifyPolicyGroupResponse modifyPolicyGroupWithOptions(const Models::ModifyPolicyGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a cloud computer policy.
       *
       * @param request ModifyPolicyGroupRequest
       * @return ModifyPolicyGroupResponse
       */
      Models::ModifyPolicyGroupResponse modifyPolicyGroup(const Models::ModifyPolicyGroupRequest &request);

      /**
       * @summary Modifies the resource binding relationship of a rate limiting rule.
       *
       * @param request ModifyQosEntriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyQosEntriesResponse
       */
      Models::ModifyQosEntriesResponse modifyQosEntriesWithOptions(const Models::ModifyQosEntriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the resource binding relationship of a rate limiting rule.
       *
       * @param request ModifyQosEntriesRequest
       * @return ModifyQosEntriesResponse
       */
      Models::ModifyQosEntriesResponse modifyQosEntries(const Models::ModifyQosEntriesRequest &request);

      /**
       * @summary You can modify a rate limiting rule.
       *
       * @param request ModifyQosRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyQosRuleResponse
       */
      Models::ModifyQosRuleResponse modifyQosRuleWithOptions(const Models::ModifyQosRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can modify a rate limiting rule.
       *
       * @param request ModifyQosRuleRequest
       * @return ModifyQosRuleResponse
       */
      Models::ModifyQosRuleResponse modifyQosRule(const Models::ModifyQosRuleRequest &request);

      /**
       * @summary Modifies a global policy that is associated with a cloud resource.
       *
       * @param request ModifyResourceCenterPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyResourceCenterPolicyResponse
       */
      Models::ModifyResourceCenterPolicyResponse modifyResourceCenterPolicyWithOptions(const Models::ModifyResourceCenterPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a global policy that is associated with a cloud resource.
       *
       * @param request ModifyResourceCenterPolicyRequest
       * @return ModifyResourceCenterPolicyResponse
       */
      Models::ModifyResourceCenterPolicyResponse modifyResourceCenterPolicy(const Models::ModifyResourceCenterPolicyRequest &request);

      /**
       * @summary 修改办公网络维度安全组策略
       *
       * @param request ModifySecurityGroupAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySecurityGroupAttributeResponse
       */
      Models::ModifySecurityGroupAttributeResponse modifySecurityGroupAttributeWithOptions(const Models::ModifySecurityGroupAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 修改办公网络维度安全组策略
       *
       * @param request ModifySecurityGroupAttributeRequest
       * @return ModifySecurityGroupAttributeResponse
       */
      Models::ModifySecurityGroupAttributeResponse modifySecurityGroupAttribute(const Models::ModifySecurityGroupAttributeRequest &request);

      /**
       * @summary Modifies all parameters of a custom cloud computer template.
       *
       * @description >Warning: To ensure compatibility with unset parameters and default upgrade logic in the template, this operation uses full parameter update logic. In other words, any parameter that is not specified is treated as being set to empty.
       *
       * @param request ModifyTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyTemplateResponse
       */
      Models::ModifyTemplateResponse modifyTemplateWithOptions(const Models::ModifyTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies all parameters of a custom cloud computer template.
       *
       * @description >Warning: To ensure compatibility with unset parameters and default upgrade logic in the template, this operation uses full parameter update logic. In other words, any parameter that is not specified is treated as being set to empty.
       *
       * @param request ModifyTemplateRequest
       * @return ModifyTemplateResponse
       */
      Models::ModifyTemplateResponse modifyTemplate(const Models::ModifyTemplateRequest &request);

      /**
       * @summary Modifies the basic information of a custom cloud computer template, including the template name and template description.
       *
       * @description This operation is used only to modify the name and description of a custom cloud computer template. To modify the parameters of a custom cloud computer template, use [ModifyTemplate](https://help.aliyun.com/document_detail/2925841.html).
       *
       * @param request ModifyTemplateBaseInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyTemplateBaseInfoResponse
       */
      Models::ModifyTemplateBaseInfoResponse modifyTemplateBaseInfoWithOptions(const Models::ModifyTemplateBaseInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the basic information of a custom cloud computer template, including the template name and template description.
       *
       * @description This operation is used only to modify the name and description of a custom cloud computer template. To modify the parameters of a custom cloud computer template, use [ModifyTemplate](https://help.aliyun.com/document_detail/2925841.html).
       *
       * @param request ModifyTemplateBaseInfoRequest
       * @return ModifyTemplateBaseInfoResponse
       */
      Models::ModifyTemplateBaseInfoResponse modifyTemplateBaseInfo(const Models::ModifyTemplateBaseInfoRequest &request);

      /**
       * @summary Modifies the specific settings of a configuration group, such as the configuration of scheduled tasks.
       *
       * @param request ModifyTimerGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyTimerGroupResponse
       */
      Models::ModifyTimerGroupResponse modifyTimerGroupWithOptions(const Models::ModifyTimerGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the specific settings of a configuration group, such as the configuration of scheduled tasks.
       *
       * @param request ModifyTimerGroupRequest
       * @return ModifyTimerGroupResponse
       */
      Models::ModifyTimerGroupResponse modifyTimerGroup(const Models::ModifyTimerGroupRequest &request);

      /**
       * @summary Adds or removes the authorization of one or more cloud computers for one or more users.
       *
       * @description Only cloud computers in the Running state support modifying authorized users.
       *
       * @param request ModifyUserEntitlementRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyUserEntitlementResponse
       */
      Models::ModifyUserEntitlementResponse modifyUserEntitlementWithOptions(const Models::ModifyUserEntitlementRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds or removes the authorization of one or more cloud computers for one or more users.
       *
       * @description Only cloud computers in the Running state support modifying authorized users.
       *
       * @param request ModifyUserEntitlementRequest
       * @return ModifyUserEntitlementResponse
       */
      Models::ModifyUserEntitlementResponse modifyUserEntitlement(const Models::ModifyUserEntitlementRequest &request);

      /**
       * @summary Replaces the existing authorized users of a cloud computer share with different users
       *
       * @param request ModifyUserToDesktopGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyUserToDesktopGroupResponse
       */
      Models::ModifyUserToDesktopGroupResponse modifyUserToDesktopGroupWithOptions(const Models::ModifyUserToDesktopGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Replaces the existing authorized users of a cloud computer share with different users
       *
       * @param request ModifyUserToDesktopGroupRequest
       * @return ModifyUserToDesktopGroupResponse
       */
      Models::ModifyUserToDesktopGroupResponse modifyUserToDesktopGroup(const Models::ModifyUserToDesktopGroupRequest &request);

      /**
       * @summary Upgrades or downgrades the specifications of a virtual bridge.
       *
       * @description Deleting an MFA device means unbinding the MFA device, which is equivalent to resetting or disabling the MFA device. The corresponding AD user must bind a new MFA device when logging on to a Cloud Desktop.
       *
       * @param request ModifyVirtualBridgeLevelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVirtualBridgeLevelResponse
       */
      Models::ModifyVirtualBridgeLevelResponse modifyVirtualBridgeLevelWithOptions(const Models::ModifyVirtualBridgeLevelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades or downgrades the specifications of a virtual bridge.
       *
       * @description Deleting an MFA device means unbinding the MFA device, which is equivalent to resetting or disabling the MFA device. The corresponding AD user must bind a new MFA device when logging on to a Cloud Desktop.
       *
       * @param request ModifyVirtualBridgeLevelRequest
       * @return ModifyVirtualBridgeLevelResponse
       */
      Models::ModifyVirtualBridgeLevelResponse modifyVirtualBridgeLevel(const Models::ModifyVirtualBridgeLevelRequest &request);

      /**
       * @summary Modifies the status of a virtual bridge.
       *
       * @description Only custom images in the Available state can be modified.
       *
       * @param request ModifyVirtualBridgeStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVirtualBridgeStatusResponse
       */
      Models::ModifyVirtualBridgeStatusResponse modifyVirtualBridgeStatusWithOptions(const Models::ModifyVirtualBridgeStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the status of a virtual bridge.
       *
       * @description Only custom images in the Available state can be modified.
       *
       * @param request ModifyVirtualBridgeStatusRequest
       * @return ModifyVirtualBridgeStatusResponse
       */
      Models::ModifyVirtualBridgeStatusResponse modifyVirtualBridgeStatus(const Models::ModifyVirtualBridgeStatusRequest &request);

      /**
       * @summary Moves a file or folder in a cloud disk to a new location.
       *
       * @param request MoveCdsFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MoveCdsFileResponse
       */
      Models::MoveCdsFileResponse moveCdsFileWithOptions(const Models::MoveCdsFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Moves a file or folder in a cloud disk to a new location.
       *
       * @param request MoveCdsFileRequest
       * @return MoveCdsFileResponse
       */
      Models::MoveCdsFileResponse moveCdsFile(const Models::MoveCdsFileRequest &request);

      /**
       * @summary Queries the trend of active user statistics within a specified time range. Returns the number of deduplicated active users at each time slice based on the specified time aggregation granularity (Period) for plotting online user trend charts.
       *
       * @param request QueryActiveUserStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryActiveUserStatisticResponse
       */
      Models::QueryActiveUserStatisticResponse queryActiveUserStatisticWithOptions(const Models::QueryActiveUserStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the trend of active user statistics within a specified time range. Returns the number of deduplicated active users at each time slice based on the specified time aggregation granularity (Period) for plotting online user trend charts.
       *
       * @param request QueryActiveUserStatisticRequest
       * @return QueryActiveUserStatisticResponse
       */
      Models::QueryActiveUserStatisticResponse queryActiveUserStatistic(const Models::QueryActiveUserStatisticRequest &request);

      /**
       * @summary Queries the connection duration statistics of authorized users based on specified conditions. Statistics can be collected by daily cumulative duration or by individual session details.
       *
       * @param request QueryAuthUserConnectDurationListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAuthUserConnectDurationListResponse
       */
      Models::QueryAuthUserConnectDurationListResponse queryAuthUserConnectDurationListWithOptions(const Models::QueryAuthUserConnectDurationListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the connection duration statistics of authorized users based on specified conditions. Statistics can be collected by daily cumulative duration or by individual session details.
       *
       * @param request QueryAuthUserConnectDurationListRequest
       * @return QueryAuthUserConnectDurationListResponse
       */
      Models::QueryAuthUserConnectDurationListResponse queryAuthUserConnectDurationList(const Models::QueryAuthUserConnectDurationListRequest &request);

      /**
       * @summary Queries the usage duration rankings and details of end users within a specified date range for a tenant. It aggregates offline statistical data, summarizes the connection duration by user, and populates basic information and usage duration details for each cloud desktop for the users on the current page.
       *
       * @param request QueryEndUserHistoryUsageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryEndUserHistoryUsageResponse
       */
      Models::QueryEndUserHistoryUsageResponse queryEndUserHistoryUsageWithOptions(const Models::QueryEndUserHistoryUsageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the usage duration rankings and details of end users within a specified date range for a tenant. It aggregates offline statistical data, summarizes the connection duration by user, and populates basic information and usage duration details for each cloud desktop for the users on the current page.
       *
       * @param request QueryEndUserHistoryUsageRequest
       * @return QueryEndUserHistoryUsageResponse
       */
      Models::QueryEndUserHistoryUsageResponse queryEndUserHistoryUsage(const Models::QueryEndUserHistoryUsageRequest &request);

      /**
       * @summary Queries the historical daily active user count and monthly active user count for a specified date.
       *
       * @description ## Request description
       * - The `AliUid` parameter is automatically parsed from the AK/SK and does not need to be manually provided.
       * - `BusinessChannel` defaults to Enterprise Edition, but you can also select other business channels.
       * - `DataDate` supports a custom statistical date and defaults to the previous day (T-1). Ensure that the input format is "YYYY-MM-DD".
       *
       * @param request QueryHistoryActiveUserCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryHistoryActiveUserCountResponse
       */
      Models::QueryHistoryActiveUserCountResponse queryHistoryActiveUserCountWithOptions(const Models::QueryHistoryActiveUserCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the historical daily active user count and monthly active user count for a specified date.
       *
       * @description ## Request description
       * - The `AliUid` parameter is automatically parsed from the AK/SK and does not need to be manually provided.
       * - `BusinessChannel` defaults to Enterprise Edition, but you can also select other business channels.
       * - `DataDate` supports a custom statistical date and defaults to the previous day (T-1). Ensure that the input format is "YYYY-MM-DD".
       *
       * @param request QueryHistoryActiveUserCountRequest
       * @return QueryHistoryActiveUserCountResponse
       */
      Models::QueryHistoryActiveUserCountResponse queryHistoryActiveUserCount(const Models::QueryHistoryActiveUserCountRequest &request);

      /**
       * @summary Queries the daily historical active user count for a tenant within a specified time range. Based on offline statistical data, this operation aggregates and deduplicates active users by date to calculate daily active users (DAU). Filtering by user group and workspace is supported.
       *
       * @param request QueryHistoryActiveUserStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryHistoryActiveUserStatisticResponse
       */
      Models::QueryHistoryActiveUserStatisticResponse queryHistoryActiveUserStatisticWithOptions(const Models::QueryHistoryActiveUserStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the daily historical active user count for a tenant within a specified time range. Based on offline statistical data, this operation aggregates and deduplicates active users by date to calculate daily active users (DAU). Filtering by user group and workspace is supported.
       *
       * @param request QueryHistoryActiveUserStatisticRequest
       * @return QueryHistoryActiveUserStatisticResponse
       */
      Models::QueryHistoryActiveUserStatisticResponse queryHistoryActiveUserStatistic(const Models::QueryHistoryActiveUserStatisticRequest &request);

      /**
       * @summary Queries the historical average monitoring metrics of desktop resources within a specified date range.
       *
       * @description ## Operation description
       * - This operation retrieves the historical average monitoring metrics of desktop resources filtered by specified conditions within a given time period.
       * - The `DataDate` and `EndDate` parameters define the query time range. The default value is the previous day.
       * - Filtering by desktop ID and name is supported. You can also customize numeric ranges to further refine query results.
       * - The response includes detailed information about each matching desktop resource and its corresponding average values.
       * - The pagination parameters `PageNum` and `PageSize` allow you to control the amount of returned data to meet different display requirements.
       * - Note: When using the `Ranges` parameter, ensure that the provided ranges are reasonable. Otherwise, query performance may be affected or invalid results may be returned.
       *
       * @param tmpReq QueryHistoryAvgMetricListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryHistoryAvgMetricListResponse
       */
      Models::QueryHistoryAvgMetricListResponse queryHistoryAvgMetricListWithOptions(const Models::QueryHistoryAvgMetricListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the historical average monitoring metrics of desktop resources within a specified date range.
       *
       * @description ## Operation description
       * - This operation retrieves the historical average monitoring metrics of desktop resources filtered by specified conditions within a given time period.
       * - The `DataDate` and `EndDate` parameters define the query time range. The default value is the previous day.
       * - Filtering by desktop ID and name is supported. You can also customize numeric ranges to further refine query results.
       * - The response includes detailed information about each matching desktop resource and its corresponding average values.
       * - The pagination parameters `PageNum` and `PageSize` allow you to control the amount of returned data to meet different display requirements.
       * - Note: When using the `Ranges` parameter, ensure that the provided ranges are reasonable. Otherwise, query performance may be affected or invalid results may be returned.
       *
       * @param request QueryHistoryAvgMetricListRequest
       * @return QueryHistoryAvgMetricListResponse
       */
      Models::QueryHistoryAvgMetricListResponse queryHistoryAvgMetricList(const Models::QueryHistoryAvgMetricListRequest &request);

      /**
       * @summary Queries the historical distribution of a specific metric within a specified time range.
       *
       * @description ## Operation description
       * This API operation is used to query the value distribution of a specific monitoring metrics (such as CPU usage or memory usage) within a specified date range. You can obtain more detailed statistics by defining custom value ranges. Enterprise Edition and Commercial Edition business channels are supported. By default, T-1 (yesterday) data statistics are used.
       * - **BusinessChannel**: Enterprise Edition by default. Commercial Edition is optional.
       * - **StartDate & EndDate**: The default value is T-1, which is yesterday\\"s date. The format must be "YYYY-MM-DD".
       * - **MetricName**: The name of the specific metric to query. Refer to the valid metric list provided in the documentation.
       * - **Ranges**: Allows you to define multiple custom value ranges for more granular data analytics. You can set the minimum value, maximum value, and whether to include border values for each range.
       * Settings:
       *
       * @param request QueryHistoryMetricDistributionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryHistoryMetricDistributionResponse
       */
      Models::QueryHistoryMetricDistributionResponse queryHistoryMetricDistributionWithOptions(const Models::QueryHistoryMetricDistributionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the historical distribution of a specific metric within a specified time range.
       *
       * @description ## Operation description
       * This API operation is used to query the value distribution of a specific monitoring metrics (such as CPU usage or memory usage) within a specified date range. You can obtain more detailed statistics by defining custom value ranges. Enterprise Edition and Commercial Edition business channels are supported. By default, T-1 (yesterday) data statistics are used.
       * - **BusinessChannel**: Enterprise Edition by default. Commercial Edition is optional.
       * - **StartDate & EndDate**: The default value is T-1, which is yesterday\\"s date. The format must be "YYYY-MM-DD".
       * - **MetricName**: The name of the specific metric to query. Refer to the valid metric list provided in the documentation.
       * - **Ranges**: Allows you to define multiple custom value ranges for more granular data analytics. You can set the minimum value, maximum value, and whether to include border values for each range.
       * Settings:
       *
       * @param request QueryHistoryMetricDistributionRequest
       * @return QueryHistoryMetricDistributionResponse
       */
      Models::QueryHistoryMetricDistributionResponse queryHistoryMetricDistribution(const Models::QueryHistoryMetricDistributionRequest &request);

      /**
       * @summary Queries and sorts historical usage duration by user or desktop dimension.
       *
       * @description ## Request description
       * - **Date range**: Supports querying data within a maximum of 90 days.
       * - **Paged query**: Pagination is implemented through the `NextToken` parameter, which is obtained from the previous response.
       * - **Default and maximum limits**: 5 records are returned by default, with a maximum of 200.
       * - **Authentication**: Uses AccessKey for identity verification.
       * - **Caller account information**: You do not need to manually pass in AliUid. The system automatically parses it.
       * - **Billing**: This API call is free of charge.
       *
       * @param request QueryHistoryUsageDurationRankRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryHistoryUsageDurationRankResponse
       */
      Models::QueryHistoryUsageDurationRankResponse queryHistoryUsageDurationRankWithOptions(const Models::QueryHistoryUsageDurationRankRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries and sorts historical usage duration by user or desktop dimension.
       *
       * @description ## Request description
       * - **Date range**: Supports querying data within a maximum of 90 days.
       * - **Paged query**: Pagination is implemented through the `NextToken` parameter, which is obtained from the previous response.
       * - **Default and maximum limits**: 5 records are returned by default, with a maximum of 200.
       * - **Authentication**: Uses AccessKey for identity verification.
       * - **Caller account information**: You do not need to manually pass in AliUid. The system automatically parses it.
       * - **Billing**: This API call is free of charge.
       *
       * @param request QueryHistoryUsageDurationRankRequest
       * @return QueryHistoryUsageDurationRankResponse
       */
      Models::QueryHistoryUsageDurationRankResponse queryHistoryUsageDurationRank(const Models::QueryHistoryUsageDurationRankRequest &request);

      /**
       * @summary Restarts one or more cloud computers.
       *
       * @description The cloud computers must be in the Running state.
       *
       * @param request RebootDesktopsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RebootDesktopsResponse
       */
      Models::RebootDesktopsResponse rebootDesktopsWithOptions(const Models::RebootDesktopsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts one or more cloud computers.
       *
       * @description The cloud computers must be in the Running state.
       *
       * @param request RebootDesktopsRequest
       * @return RebootDesktopsResponse
       */
      Models::RebootDesktopsResponse rebootDesktops(const Models::RebootDesktopsRequest &request);

      /**
       * @summary Restarts the cloud desktops in a cloud desktop group based on the region ID and the cloud desktop group ID.
       *
       * @param request RebootDesktopsInGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RebootDesktopsInGroupResponse
       */
      Models::RebootDesktopsInGroupResponse rebootDesktopsInGroupWithOptions(const Models::RebootDesktopsInGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts the cloud desktops in a cloud desktop group based on the region ID and the cloud desktop group ID.
       *
       * @param request RebootDesktopsInGroupRequest
       * @return RebootDesktopsInGroupResponse
       */
      Models::RebootDesktopsInGroupResponse rebootDesktopsInGroup(const Models::RebootDesktopsInGroupRequest &request);

      /**
       * @summary Changes the image for one or more cloud computers.
       *
       * @description The change image operation has the following limits:
       * - Cloud computers in Hong Kong (China) and regions outside China do not support changing to an image of a different operating system (for example, changing from a Windows image to a Linux image).
       * - Changing between GPU images and non-GPU images is not supported. Graphics-type cloud computers can only use GPU images, and non-graphics-type cloud computers can only use non-GPU images.
       * After the image is changed, the system uses the new image to initialize the system cloud disk of the cloud computer. The impacts are as follows:
       * - Data on the original system cloud disk of the cloud computer is cleared. Snapshots created based on the original system cloud disk become unusable, and the system automatically deletes the related snapshots.
       * - If the operating system of the image is changed, data on the original data cloud disk of the cloud computer is cleared, snapshots created based on the original data cloud disk become unusable, and the system automatically deletes the related snapshots. If the operating system of the image is not changed, data on the original data cloud disk is retained, and the related snapshots remain usable.
       *
       * @param request RebuildDesktopsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RebuildDesktopsResponse
       */
      Models::RebuildDesktopsResponse rebuildDesktopsWithOptions(const Models::RebuildDesktopsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes the image for one or more cloud computers.
       *
       * @description The change image operation has the following limits:
       * - Cloud computers in Hong Kong (China) and regions outside China do not support changing to an image of a different operating system (for example, changing from a Windows image to a Linux image).
       * - Changing between GPU images and non-GPU images is not supported. Graphics-type cloud computers can only use GPU images, and non-graphics-type cloud computers can only use non-GPU images.
       * After the image is changed, the system uses the new image to initialize the system cloud disk of the cloud computer. The impacts are as follows:
       * - Data on the original system cloud disk of the cloud computer is cleared. Snapshots created based on the original system cloud disk become unusable, and the system automatically deletes the related snapshots.
       * - If the operating system of the image is changed, data on the original data cloud disk of the cloud computer is cleared, snapshots created based on the original data cloud disk become unusable, and the system automatically deletes the related snapshots. If the operating system of the image is not changed, data on the original data cloud disk is retained, and the related snapshots remain usable.
       *
       * @param request RebuildDesktopsRequest
       * @return RebuildDesktopsResponse
       */
      Models::RebuildDesktopsResponse rebuildDesktops(const Models::RebuildDesktopsRequest &request);

      /**
       * @summary 删除公网IP
       *
       * @param request ReleaseIpAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReleaseIpAddressResponse
       */
      Models::ReleaseIpAddressResponse releaseIpAddressWithOptions(const Models::ReleaseIpAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 删除公网IP
       *
       * @param request ReleaseIpAddressRequest
       * @return ReleaseIpAddressResponse
       */
      Models::ReleaseIpAddressResponse releaseIpAddress(const Models::ReleaseIpAddressRequest &request);

      /**
       * @summary Removes a specified configuration from a cloud desktop group based on the cloud desktop group ID and the configuration name.
       *
       * @param request RemoveDesktopGroupConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveDesktopGroupConfigResponse
       */
      Models::RemoveDesktopGroupConfigResponse removeDesktopGroupConfigWithOptions(const Models::RemoveDesktopGroupConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a specified configuration from a cloud desktop group based on the cloud desktop group ID and the configuration name.
       *
       * @param request RemoveDesktopGroupConfigRequest
       * @return RemoveDesktopGroupConfigResponse
       */
      Models::RemoveDesktopGroupConfigResponse removeDesktopGroupConfig(const Models::RemoveDesktopGroupConfigRequest &request);

      /**
       * @summary Unshares a folder in a cloud disk.
       *
       * @param tmpReq RemoveFilePermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveFilePermissionResponse
       */
      Models::RemoveFilePermissionResponse removeFilePermissionWithOptions(const Models::RemoveFilePermissionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unshares a folder in a cloud disk.
       *
       * @param request RemoveFilePermissionRequest
       * @return RemoveFilePermissionResponse
       */
      Models::RemoveFilePermissionResponse removeFilePermission(const Models::RemoveFilePermissionRequest &request);

      /**
       * @summary Removes specified authorized users from a shared cloud computer. Removed users can no longer connect to cloud computers within the shared cloud computer.
       *
       * @param request RemoveUserFromDesktopGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveUserFromDesktopGroupResponse
       */
      Models::RemoveUserFromDesktopGroupResponse removeUserFromDesktopGroupWithOptions(const Models::RemoveUserFromDesktopGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes specified authorized users from a shared cloud computer. Removed users can no longer connect to cloud computers within the shared cloud computer.
       *
       * @param request RemoveUserFromDesktopGroupRequest
       * @return RemoveUserFromDesktopGroupResponse
       */
      Models::RemoveUserFromDesktopGroupResponse removeUserFromDesktopGroup(const Models::RemoveUserFromDesktopGroupRequest &request);

      /**
       * @summary 移除超卖用户组用户
       *
       * @param request RemoveUserFromDesktopOversoldUserGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveUserFromDesktopOversoldUserGroupResponse
       */
      Models::RemoveUserFromDesktopOversoldUserGroupResponse removeUserFromDesktopOversoldUserGroupWithOptions(const Models::RemoveUserFromDesktopOversoldUserGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 移除超卖用户组用户
       *
       * @param request RemoveUserFromDesktopOversoldUserGroupRequest
       * @return RemoveUserFromDesktopOversoldUserGroupResponse
       */
      Models::RemoveUserFromDesktopOversoldUserGroupResponse removeUserFromDesktopOversoldUserGroup(const Models::RemoveUserFromDesktopOversoldUserGroupRequest &request);

      /**
       * @summary Renews a subscription shared cloud computer.
       *
       * @param request RenewDesktopGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenewDesktopGroupResponse
       */
      Models::RenewDesktopGroupResponse renewDesktopGroupWithOptions(const Models::RenewDesktopGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renews a subscription shared cloud computer.
       *
       * @param request RenewDesktopGroupRequest
       * @return RenewDesktopGroupResponse
       */
      Models::RenewDesktopGroupResponse renewDesktopGroup(const Models::RenewDesktopGroupRequest &request);

      /**
       * @summary 续费桌面超卖组
       *
       * @param request RenewDesktopOversoldGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenewDesktopOversoldGroupResponse
       */
      Models::RenewDesktopOversoldGroupResponse renewDesktopOversoldGroupWithOptions(const Models::RenewDesktopOversoldGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 续费桌面超卖组
       *
       * @param request RenewDesktopOversoldGroupRequest
       * @return RenewDesktopOversoldGroupResponse
       */
      Models::RenewDesktopOversoldGroupResponse renewDesktopOversoldGroup(const Models::RenewDesktopOversoldGroupRequest &request);

      /**
       * @summary Renews one or more monthly subscription cloud computers.
       *
       * @param request RenewDesktopsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenewDesktopsResponse
       */
      Models::RenewDesktopsResponse renewDesktopsWithOptions(const Models::RenewDesktopsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renews one or more monthly subscription cloud computers.
       *
       * @param request RenewDesktopsRequest
       * @return RenewDesktopsResponse
       */
      Models::RenewDesktopsResponse renewDesktops(const Models::RenewDesktopsRequest &request);

      /**
       * @summary Renews subscription premium Internet bandwidth.
       *
       * @param request RenewNetworkPackagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenewNetworkPackagesResponse
       */
      Models::RenewNetworkPackagesResponse renewNetworkPackagesWithOptions(const Models::RenewNetworkPackagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renews subscription premium Internet bandwidth.
       *
       * @param request RenewNetworkPackagesRequest
       * @return RenewNetworkPackagesResponse
       */
      Models::RenewNetworkPackagesResponse renewNetworkPackages(const Models::RenewNetworkPackagesRequest &request);

      /**
       * @summary Renews a virtual bridge.
       *
       * @description After being locked, the status of the MFA device changes to Locked (LOCKED). The corresponding AD account cannot log on to the Wuying terminal because it cannot authenticate the MFA device. You can call [UnlockVirtualMFADevice](~~UnlockVirtualMFADevice~~) to unlock it.
       *
       * @param request RenewVirtualBridgeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenewVirtualBridgeResponse
       */
      Models::RenewVirtualBridgeResponse renewVirtualBridgeWithOptions(const Models::RenewVirtualBridgeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renews a virtual bridge.
       *
       * @description After being locked, the status of the MFA device changes to Locked (LOCKED). The corresponding AD account cannot log on to the Wuying terminal because it cannot authenticate the MFA device. You can call [UnlockVirtualMFADevice](~~UnlockVirtualMFADevice~~) to unlock it.
       *
       * @param request RenewVirtualBridgeRequest
       * @return RenewVirtualBridgeResponse
       */
      Models::RenewVirtualBridgeResponse renewVirtualBridge(const Models::RenewVirtualBridgeRequest &request);

      /**
       * @summary Resets cloud computers within a shared cloud computer.
       *
       * @description > This operation applies only to resetting cloud computers within a shared cloud computer. It does not support resetting regular cloud computers.
       *
       * @param request ResetDesktopsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetDesktopsResponse
       */
      Models::ResetDesktopsResponse resetDesktopsWithOptions(const Models::ResetDesktopsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets cloud computers within a shared cloud computer.
       *
       * @description > This operation applies only to resetting cloud computers within a shared cloud computer. It does not support resetting regular cloud computers.
       *
       * @param request ResetDesktopsRequest
       * @return ResetDesktopsResponse
       */
      Models::ResetDesktopsResponse resetDesktops(const Models::ResetDesktopsRequest &request);

      /**
       * @summary Resets the mount point of a NAS file system.
       *
       * @description When you create a NAS file system, the system automatically generates a mount point. By default, the mount point does not need to be modified. If the mount point is in an inactive state, you need to reset the mount point of the NAS file system.
       *
       * @param request ResetNASDefaultMountTargetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetNASDefaultMountTargetResponse
       */
      Models::ResetNASDefaultMountTargetResponse resetNASDefaultMountTargetWithOptions(const Models::ResetNASDefaultMountTargetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the mount point of a NAS file system.
       *
       * @description When you create a NAS file system, the system automatically generates a mount point. By default, the mount point does not need to be modified. If the mount point is in an inactive state, you need to reset the mount point of the NAS file system.
       *
       * @param request ResetNASDefaultMountTargetRequest
       * @return ResetNASDefaultMountTargetResponse
       */
      Models::ResetNASDefaultMountTargetResponse resetNASDefaultMountTarget(const Models::ResetNASDefaultMountTargetRequest &request);

      /**
       * @summary Recovers disk data from a snapshot.
       *
       * @description When calling this interface, ensure the following:
       * - You must back up any data on the disk that you want to save.
       *   > Data recovery is an irreversible operation. After you call this interface, the disk will revert to its state at the time the snapshot was created. Any data created between the snapshot creation time and the current time will be lost. Therefore, back up important data.
       * - You must shut down the cloud computer to which the disk belongs.
       *
       * @param request ResetSnapshotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetSnapshotResponse
       */
      Models::ResetSnapshotResponse resetSnapshotWithOptions(const Models::ResetSnapshotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Recovers disk data from a snapshot.
       *
       * @description When calling this interface, ensure the following:
       * - You must back up any data on the disk that you want to save.
       *   > Data recovery is an irreversible operation. After you call this interface, the disk will revert to its state at the time the snapshot was created. Any data created between the snapshot creation time and the current time will be lost. Therefore, back up important data.
       * - You must shut down the cloud computer to which the disk belongs.
       *
       * @param request ResetSnapshotRequest
       * @return ResetSnapshotResponse
       */
      Models::ResetSnapshotResponse resetSnapshot(const Models::ResetSnapshotRequest &request);

      /**
       * @summary Cancels the permissions for stream coordination operations.
       *
       * @param request RevokeCoordinatePrivilegeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RevokeCoordinatePrivilegeResponse
       */
      Models::RevokeCoordinatePrivilegeResponse revokeCoordinatePrivilegeWithOptions(const Models::RevokeCoordinatePrivilegeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels the permissions for stream coordination operations.
       *
       * @param request RevokeCoordinatePrivilegeRequest
       * @return RevokeCoordinatePrivilegeResponse
       */
      Models::RevokeCoordinatePrivilegeResponse revokeCoordinatePrivilege(const Models::RevokeCoordinatePrivilegeRequest &request);

      /**
       * @summary Executes a PowerShell or Bat script on one or more cloud computers that run Windows.
       *
       * @param request RunCommandRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RunCommandResponse
       */
      Models::RunCommandResponse runCommandWithOptions(const Models::RunCommandRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a PowerShell or Bat script on one or more cloud computers that run Windows.
       *
       * @param request RunCommandRequest
       * @return RunCommandResponse
       */
      Models::RunCommandResponse runCommand(const Models::RunCommandRequest &request);

      /**
       * @summary Sends a created Elastic Desktop Service management message.
       *
       * @description This operation sends a created management message. The message body, client type, recipients, and business type all use the saved configurations. Each call processes only one MessageId.
       * - The message must belong to the current Alibaba Cloud account. Messages in the Init, Pushing, Expired, Deleting, or Failed state cannot be sent. Only messages in the Published state can be sent.
       * - Before the request is accepted, the system checks the number of Pushing messages of the same message type under the current account. If there are 5 or more such messages, the request is rejected. The count is not split by business channel.
       * - Regular notifications and wallpaper messages are pushed through asynchronous tasks. For the OPERATIONAL type, only the publish status is updated. Messages configured for scheduled sending retain their original schedules and are not immediately triggered by this operation.
       * - A Success value of true indicates that the request is accepted, but it does not mean that all recipients have received the message. Published indicates that the message is published or the server-side push processing is complete, and it is not a delivery confirmation for each individual target.
       *
       * @param request SendConsoleMessageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendConsoleMessageResponse
       */
      Models::SendConsoleMessageResponse sendConsoleMessageWithOptions(const Models::SendConsoleMessageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a created Elastic Desktop Service management message.
       *
       * @description This operation sends a created management message. The message body, client type, recipients, and business type all use the saved configurations. Each call processes only one MessageId.
       * - The message must belong to the current Alibaba Cloud account. Messages in the Init, Pushing, Expired, Deleting, or Failed state cannot be sent. Only messages in the Published state can be sent.
       * - Before the request is accepted, the system checks the number of Pushing messages of the same message type under the current account. If there are 5 or more such messages, the request is rejected. The count is not split by business channel.
       * - Regular notifications and wallpaper messages are pushed through asynchronous tasks. For the OPERATIONAL type, only the publish status is updated. Messages configured for scheduled sending retain their original schedules and are not immediately triggered by this operation.
       * - A Success value of true indicates that the request is accepted, but it does not mean that all recipients have received the message. Published indicates that the message is published or the server-side push processing is complete, and it is not a delivery confirmation for each individual target.
       *
       * @param request SendConsoleMessageRequest
       * @return SendConsoleMessageResponse
       */
      Models::SendConsoleMessageResponse sendConsoleMessage(const Models::SendConsoleMessageRequest &request);

      /**
       * @summary Retrieves a verification code required when adding a premium office network to a Cloud Enterprise Network (CEN) instance that belongs to a different Alibaba Cloud account.
       *
       * @description <props="china">When adding a premium office network to a CEN instance that belongs to a different Alibaba Cloud account, call this operation first to obtain a verification code. After a successful call, the system sends the verification code to the phone number associated with the Alibaba Cloud account.
       * <props="intl">When adding a premium office network to a CEN instance that belongs to a different Alibaba Cloud account, call this operation first to obtain a verification code. After a successful call, the system sends the verification code to the email address associated with the Alibaba Cloud account.
       *
       * @param request SendVerifyCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendVerifyCodeResponse
       */
      Models::SendVerifyCodeResponse sendVerifyCodeWithOptions(const Models::SendVerifyCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a verification code required when adding a premium office network to a Cloud Enterprise Network (CEN) instance that belongs to a different Alibaba Cloud account.
       *
       * @description <props="china">When adding a premium office network to a CEN instance that belongs to a different Alibaba Cloud account, call this operation first to obtain a verification code. After a successful call, the system sends the verification code to the phone number associated with the Alibaba Cloud account.
       * <props="intl">When adding a premium office network to a CEN instance that belongs to a different Alibaba Cloud account, call this operation first to obtain a verification code. After a successful call, the system sends the verification code to the email address associated with the Alibaba Cloud account.
       *
       * @param request SendVerifyCodeRequest
       * @return SendVerifyCodeResponse
       */
      Models::SendVerifyCodeResponse sendVerifyCode(const Models::SendVerifyCodeRequest &request);

      /**
       * @summary Sets an automatic scaling policy for multi-session cloud computers. Multi-session cloud computers allow multiple users to connect to the same cloud computer simultaneously, which reduces costs.
       *
       * @param request SetDesktopGroupScaleTimerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetDesktopGroupScaleTimerResponse
       */
      Models::SetDesktopGroupScaleTimerResponse setDesktopGroupScaleTimerWithOptions(const Models::SetDesktopGroupScaleTimerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets an automatic scaling policy for multi-session cloud computers. Multi-session cloud computers allow multiple users to connect to the same cloud computer simultaneously, which reduces costs.
       *
       * @param request SetDesktopGroupScaleTimerRequest
       * @return SetDesktopGroupScaleTimerResponse
       */
      Models::SetDesktopGroupScaleTimerResponse setDesktopGroupScaleTimer(const Models::SetDesktopGroupScaleTimerRequest &request);

      /**
       * @summary Configures a scheduled start, stop, restart, or reset task for a cloud computer share.
       *
       * @param request SetDesktopGroupTimerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetDesktopGroupTimerResponse
       */
      Models::SetDesktopGroupTimerResponse setDesktopGroupTimerWithOptions(const Models::SetDesktopGroupTimerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures a scheduled start, stop, restart, or reset task for a cloud computer share.
       *
       * @param request SetDesktopGroupTimerRequest
       * @return SetDesktopGroupTimerResponse
       */
      Models::SetDesktopGroupTimerResponse setDesktopGroupTimer(const Models::SetDesktopGroupTimerRequest &request);

      /**
       * @summary Sets the status of a scheduled task for a shared cloud computer, such as enabling or disabling the scheduled task.
       *
       * @param request SetDesktopGroupTimerStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetDesktopGroupTimerStatusResponse
       */
      Models::SetDesktopGroupTimerStatusResponse setDesktopGroupTimerStatusWithOptions(const Models::SetDesktopGroupTimerStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the status of a scheduled task for a shared cloud computer, such as enabling or disabling the scheduled task.
       *
       * @param request SetDesktopGroupTimerStatusRequest
       * @return SetDesktopGroupTimerStatusResponse
       */
      Models::SetDesktopGroupTimerStatusResponse setDesktopGroupTimerStatus(const Models::SetDesktopGroupTimerStatusRequest &request);

      /**
       * @summary Sets the maintenance mode for cloud computers.
       *
       * @description If you need to perform maintenance operations on a cloud computer and want to prevent end users from connecting to and using the cloud computer during this period, you can switch it to maintenance mode.
       *
       * @param request SetDesktopMaintenanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetDesktopMaintenanceResponse
       */
      Models::SetDesktopMaintenanceResponse setDesktopMaintenanceWithOptions(const Models::SetDesktopMaintenanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the maintenance mode for cloud computers.
       *
       * @description If you need to perform maintenance operations on a cloud computer and want to prevent end users from connecting to and using the cloud computer during this period, you can switch it to maintenance mode.
       *
       * @param request SetDesktopMaintenanceRequest
       * @return SetDesktopMaintenanceResponse
       */
      Models::SetDesktopMaintenanceResponse setDesktopMaintenance(const Models::SetDesktopMaintenanceRequest &request);

      /**
       * @summary Enables or shuts down the single sign-on (SSO) feature for an AD-based office network.
       *
       * @description This operation has the same function as [SetOfficeSiteSsoStatus](~~SetOfficeSiteSsoStatus~~). We recommend that you use the `SetOfficeSiteSsoStatus` operation.
       *
       * @param request SetDirectorySsoStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetDirectorySsoStatusResponse
       */
      Models::SetDirectorySsoStatusResponse setDirectorySsoStatusWithOptions(const Models::SetDirectorySsoStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or shuts down the single sign-on (SSO) feature for an AD-based office network.
       *
       * @description This operation has the same function as [SetOfficeSiteSsoStatus](~~SetOfficeSiteSsoStatus~~). We recommend that you use the `SetOfficeSiteSsoStatus` operation.
       *
       * @param request SetDirectorySsoStatusRequest
       * @return SetDirectorySsoStatusResponse
       */
      Models::SetDirectorySsoStatusResponse setDirectorySsoStatus(const Models::SetDirectorySsoStatusRequest &request);

      /**
       * @summary Uploads metadata for a SAML 2.0-based identity provider (IdP).
       *
       * @param request SetIdpMetadataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetIdpMetadataResponse
       */
      Models::SetIdpMetadataResponse setIdpMetadataWithOptions(const Models::SetIdpMetadataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads metadata for a SAML 2.0-based identity provider (IdP).
       *
       * @param request SetIdpMetadataRequest
       * @return SetIdpMetadataResponse
       */
      Models::SetIdpMetadataResponse setIdpMetadata(const Models::SetIdpMetadataRequest &request);

      /**
       * @summary Enables or disables single sign-on (SSO) for an office network.
       *
       * @param request SetOfficeSiteSsoStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetOfficeSiteSsoStatusResponse
       */
      Models::SetOfficeSiteSsoStatusResponse setOfficeSiteSsoStatusWithOptions(const Models::SetOfficeSiteSsoStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables single sign-on (SSO) for an office network.
       *
       * @param request SetOfficeSiteSsoStatusRequest
       * @return SetOfficeSiteSsoStatusResponse
       */
      Models::SetOfficeSiteSsoStatusResponse setOfficeSiteSsoStatus(const Models::SetOfficeSiteSsoStatusRequest &request);

      /**
       * @summary Configures the directory blacklists and whitelists for the UPM feature.
       *
       * @param tmpReq SetUserProfilePathRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetUserProfilePathRulesResponse
       */
      Models::SetUserProfilePathRulesResponse setUserProfilePathRulesWithOptions(const Models::SetUserProfilePathRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures the directory blacklists and whitelists for the UPM feature.
       *
       * @param request SetUserProfilePathRulesRequest
       * @return SetUserProfilePathRulesResponse
       */
      Models::SetUserProfilePathRulesResponse setUserProfilePathRules(const Models::SetUserProfilePathRulesRequest &request);

      /**
       * @summary Starts one or more stopped cloud computers. After the operation is called successfully, the cloud computers enter the Running state.
       *
       * @description The cloud computers must be in the Stopped state.
       *
       * @param request StartDesktopsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartDesktopsResponse
       */
      Models::StartDesktopsResponse startDesktopsWithOptions(const Models::StartDesktopsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts one or more stopped cloud computers. After the operation is called successfully, the cloud computers enter the Running state.
       *
       * @description The cloud computers must be in the Stopped state.
       *
       * @param request StartDesktopsRequest
       * @return StartDesktopsResponse
       */
      Models::StartDesktopsResponse startDesktops(const Models::StartDesktopsRequest &request);

      /**
       * @summary Starts the cloud computers in a cloud computer pool based on the region ID and the cloud computer pool ID.
       *
       * @param request StartDesktopsInGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartDesktopsInGroupResponse
       */
      Models::StartDesktopsInGroupResponse startDesktopsInGroupWithOptions(const Models::StartDesktopsInGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts the cloud computers in a cloud computer pool based on the region ID and the cloud computer pool ID.
       *
       * @param request StartDesktopsInGroupRequest
       * @return StartDesktopsInGroupResponse
       */
      Models::StartDesktopsInGroupResponse startDesktopsInGroup(const Models::StartDesktopsInGroupRequest &request);

      /**
       * @summary Stops one or more running cloud computers. After the operation is called, the cloud computers enter the Stopped state.
       *
       * @description The cloud computers must be in the Running state.
       *
       * @param request StopDesktopsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopDesktopsResponse
       */
      Models::StopDesktopsResponse stopDesktopsWithOptions(const Models::StopDesktopsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops one or more running cloud computers. After the operation is called, the cloud computers enter the Stopped state.
       *
       * @description The cloud computers must be in the Running state.
       *
       * @param request StopDesktopsRequest
       * @return StopDesktopsResponse
       */
      Models::StopDesktopsResponse stopDesktops(const Models::StopDesktopsRequest &request);

      /**
       * @summary Stops multiple cloud computers in a specified cloud computer pool in a specified region.
       *
       * @param request StopDesktopsInGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopDesktopsInGroupResponse
       */
      Models::StopDesktopsInGroupResponse stopDesktopsInGroupWithOptions(const Models::StopDesktopsInGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops multiple cloud computers in a specified cloud computer pool in a specified region.
       *
       * @param request StopDesktopsInGroupRequest
       * @return StopDesktopsInGroupResponse
       */
      Models::StopDesktopsInGroupResponse stopDesktopsInGroup(const Models::StopDesktopsInGroupRequest &request);

      /**
       * @summary Stop a process that executes the Cloud Assistant script in one or more cloud computers.
       *
       * @description When you stop a one-time execution of a command, the command continues to run on the cloud desktops where it has started to run, and will not run on the cloud desktops where it has not started to run.
       *
       * @param request StopInvocationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopInvocationResponse
       */
      Models::StopInvocationResponse stopInvocationWithOptions(const Models::StopInvocationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stop a process that executes the Cloud Assistant script in one or more cloud computers.
       *
       * @description When you stop a one-time execution of a command, the command continues to run on the cloud desktops where it has started to run, and will not run on the cloud desktops where it has not started to run.
       *
       * @param request StopInvocationRequest
       * @return StopInvocationResponse
       */
      Models::StopInvocationResponse stopInvocation(const Models::StopInvocationRequest &request);

      /**
       * @summary Stops log delivery of file transfer logs from Wuying Workspace to Simple Log Service (SLS).
       *
       * @param request StopPostTransferLogToSlsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopPostTransferLogToSlsResponse
       */
      Models::StopPostTransferLogToSlsResponse stopPostTransferLogToSlsWithOptions(const Models::StopPostTransferLogToSlsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops log delivery of file transfer logs from Wuying Workspace to Simple Log Service (SLS).
       *
       * @param request StopPostTransferLogToSlsRequest
       * @return StopPostTransferLogToSlsResponse
       */
      Models::StopPostTransferLogToSlsResponse stopPostTransferLogToSls(const Models::StopPostTransferLogToSlsRequest &request);

      /**
       * @summary Stops the log delivery of Wuying Workspace user audit logs to Simple Log Service (SLS).
       *
       * @param request StopPostUserAuditLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopPostUserAuditLogResponse
       */
      Models::StopPostUserAuditLogResponse stopPostUserAuditLogWithOptions(const Models::StopPostUserAuditLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops the log delivery of Wuying Workspace user audit logs to Simple Log Service (SLS).
       *
       * @param request StopPostUserAuditLogRequest
       * @return StopPostUserAuditLogResponse
       */
      Models::StopPostUserAuditLogResponse stopPostUserAuditLog(const Models::StopPostUserAuditLogRequest &request);

      /**
       * @summary Adds tags to specified cloud desktops. This makes it easier to filter and manage cloud desktops by tag.
       *
       * @description If the specified TagKey already exists, the new TagValue overwrites the original TagValue.
       *
       * @param request TagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds tags to specified cloud desktops. This makes it easier to filter and manage cloud desktops by tag.
       *
       * @description If the specified TagKey already exists, the new TagValue overwrites the original TagValue.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Submits the approval result for a file transfer task.
       *
       * @param request TransferTaskApprovalCallbackRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TransferTaskApprovalCallbackResponse
       */
      Models::TransferTaskApprovalCallbackResponse transferTaskApprovalCallbackWithOptions(const Models::TransferTaskApprovalCallbackRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits the approval result for a file transfer task.
       *
       * @param request TransferTaskApprovalCallbackRequest
       * @return TransferTaskApprovalCallbackResponse
       */
      Models::TransferTaskApprovalCallbackResponse transferTaskApprovalCallback(const Models::TransferTaskApprovalCallbackRequest &request);

      /**
       * @summary Unbinds configuration groups from resources.
       *
       * @param request UnbindConfigGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindConfigGroupResponse
       */
      Models::UnbindConfigGroupResponse unbindConfigGroupWithOptions(const Models::UnbindConfigGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unbinds configuration groups from resources.
       *
       * @param request UnbindConfigGroupRequest
       * @return UnbindConfigGroupResponse
       */
      Models::UnbindConfigGroupResponse unbindConfigGroup(const Models::UnbindConfigGroupRequest &request);

      /**
       * @summary 解绑用户桌面
       *
       * @param request UnbindUserDesktopRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindUserDesktopResponse
       */
      Models::UnbindUserDesktopResponse unbindUserDesktopWithOptions(const Models::UnbindUserDesktopRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 解绑用户桌面
       *
       * @param request UnbindUserDesktopRequest
       * @return UnbindUserDesktopResponse
       */
      Models::UnbindUserDesktopResponse unbindUserDesktop(const Models::UnbindUserDesktopRequest &request);

      /**
       * @summary Unlocks a virtual multi-factor authentication (MFA) device that is in the LOCKED state.
       *
       * @param request UnlockVirtualMFADeviceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnlockVirtualMFADeviceResponse
       */
      Models::UnlockVirtualMFADeviceResponse unlockVirtualMFADeviceWithOptions(const Models::UnlockVirtualMFADeviceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unlocks a virtual multi-factor authentication (MFA) device that is in the LOCKED state.
       *
       * @param request UnlockVirtualMFADeviceRequest
       * @return UnlockVirtualMFADeviceResponse
       */
      Models::UnlockVirtualMFADeviceResponse unlockVirtualMFADevice(const Models::UnlockVirtualMFADeviceRequest &request);

      /**
       * @summary Removes tags from cloud computers. If a removed tag is not attached to any cloud computer, the tag is automatically deleted.
       *
       * @param request UntagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes tags from cloud computers. If a removed tag is not attached to any cloud computer, the tag is automatically deleted.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

      /**
       * @summary Enables or disables the auto-push feature for an image update task.
       *
       * @description You can call this operation to manage each image update task. This operation is valid only when the auto-update switch in the image update module for global image updates is turned off. If the auto-update switch is turned on, the switches for each image update task are always turned on. If you want to turn on or off the auto-update switch, go to the Elastic Desktop Service console and choose **Operations > Image Updates** in the left-side navigation pane.
       *
       * @param request UpdateFotaTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFotaTaskResponse
       */
      Models::UpdateFotaTaskResponse updateFotaTaskWithOptions(const Models::UpdateFotaTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables the auto-push feature for an image update task.
       *
       * @description You can call this operation to manage each image update task. This operation is valid only when the auto-update switch in the image update module for global image updates is turned off. If the auto-update switch is turned on, the switches for each image update task are always turned on. If you want to turn on or off the auto-update switch, go to the Elastic Desktop Service console and choose **Operations > Image Updates** in the left-side navigation pane.
       *
       * @param request UpdateFotaTaskRequest
       * @return UpdateFotaTaskResponse
       */
      Models::UpdateFotaTaskResponse updateFotaTask(const Models::UpdateFotaTaskRequest &request);

      /**
       * @summary Sets the peripheral driver switch status for a specified driver ownership type.
       *
       * @param request UpdatePeripheralDriverSwitchStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePeripheralDriverSwitchStatusResponse
       */
      Models::UpdatePeripheralDriverSwitchStatusResponse updatePeripheralDriverSwitchStatusWithOptions(const Models::UpdatePeripheralDriverSwitchStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the peripheral driver switch status for a specified driver ownership type.
       *
       * @param request UpdatePeripheralDriverSwitchStatusRequest
       * @return UpdatePeripheralDriverSwitchStatusResponse
       */
      Models::UpdatePeripheralDriverSwitchStatusResponse updatePeripheralDriverSwitchStatus(const Models::UpdatePeripheralDriverSwitchStatusRequest &request);

      /**
       * @summary Uploads a custom Windows image.
       *
       * @description > Only Windows operating system images can be uploaded.
       *
       * @param request UploadImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UploadImageResponse
       */
      Models::UploadImageResponse uploadImageWithOptions(const Models::UploadImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads a custom Windows image.
       *
       * @description > Only Windows operating system images can be uploaded.
       *
       * @param request UploadImageRequest
       * @return UploadImageResponse
       */
      Models::UploadImageResponse uploadImage(const Models::UploadImageRequest &request);

      /**
       * @summary Verifies whether the Cloud Enterprise Network (CEN) instance ID and the associated Alibaba Cloud account ID are correct, and whether CIDR block conflicts exist between the instance routes and the office network IPv4 CIDR block.
       *
       * @param request VerifyCenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VerifyCenResponse
       */
      Models::VerifyCenResponse verifyCenWithOptions(const Models::VerifyCenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies whether the Cloud Enterprise Network (CEN) instance ID and the associated Alibaba Cloud account ID are correct, and whether CIDR block conflicts exist between the instance routes and the office network IPv4 CIDR block.
       *
       * @param request VerifyCenRequest
       * @return VerifyCenResponse
       */
      Models::VerifyCenResponse verifyCen(const Models::VerifyCenRequest &request);

      /**
       * @summary Wakes up cloud computers from hibernation.
       *
       * @description You can wake up only cloud computers that are in the Hibernated state.
       *
       * @param request WakeupDesktopsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return WakeupDesktopsResponse
       */
      Models::WakeupDesktopsResponse wakeupDesktopsWithOptions(const Models::WakeupDesktopsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Wakes up cloud computers from hibernation.
       *
       * @description You can wake up only cloud computers that are in the Hibernated state.
       *
       * @param request WakeupDesktopsRequest
       * @return WakeupDesktopsResponse
       */
      Models::WakeupDesktopsResponse wakeupDesktops(const Models::WakeupDesktopsRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
