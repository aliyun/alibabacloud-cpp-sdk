// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_SMC20190601_HPP_
#define ALIBABACLOUD_SMC20190601_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Smc20190601Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Smc20190601.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Smc20190601
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Associates a migration source with a workgroup.
       *
       * @description A migration source can be associated with only one workgroup.
       *
       * @param request AssociateSourceServersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AssociateSourceServersResponse
       */
      Models::AssociateSourceServersResponse associateSourceServersWithOptions(const Models::AssociateSourceServersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates a migration source with a workgroup.
       *
       * @description A migration source can be associated with only one workgroup.
       *
       * @param request AssociateSourceServersRequest
       * @return AssociateSourceServersResponse
       */
      Models::AssociateSourceServersResponse associateSourceServers(const Models::AssociateSourceServersRequest &request);

      /**
       * @summary Creates an activation code.
       *
       * @description If you need an activation code to import a migration source, call this operation to create one.
       *
       * @param request CreateAccessTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAccessTokenResponse
       */
      Models::CreateAccessTokenResponse createAccessTokenWithOptions(const Models::CreateAccessTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an activation code.
       *
       * @description If you need an activation code to import a migration source, call this operation to create one.
       *
       * @param request CreateAccessTokenRequest
       * @return CreateAccessTokenResponse
       */
      Models::CreateAccessTokenResponse createAccessToken(const Models::CreateAccessTokenRequest &request);

      /**
       * @summary Server Migration Center (SMC) lets you migrate an Alibaba Cloud Elastic Compute Service (ECS) instance to a different zone within the same region and change its instance type, including the vCPU and memory, within the same instance family. This feature helps you meet business requirements for instance migration and specification changes. Call this operation to create a cross-zone migration job.
       *
       * @description For more information about the limits and effects of cross-zone migration, see [Cross-zone migration](https://help.aliyun.com/document_detail/476797.html).
       *
       * @param request CreateCrossZoneMigrationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCrossZoneMigrationJobResponse
       */
      Models::CreateCrossZoneMigrationJobResponse createCrossZoneMigrationJobWithOptions(const Models::CreateCrossZoneMigrationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Server Migration Center (SMC) lets you migrate an Alibaba Cloud Elastic Compute Service (ECS) instance to a different zone within the same region and change its instance type, including the vCPU and memory, within the same instance family. This feature helps you meet business requirements for instance migration and specification changes. Call this operation to create a cross-zone migration job.
       *
       * @description For more information about the limits and effects of cross-zone migration, see [Cross-zone migration](https://help.aliyun.com/document_detail/476797.html).
       *
       * @param request CreateCrossZoneMigrationJobRequest
       * @return CreateCrossZoneMigrationJobResponse
       */
      Models::CreateCrossZoneMigrationJobResponse createCrossZoneMigrationJob(const Models::CreateCrossZoneMigrationJobRequest &request);

      /**
       * @summary Creates a migration task for a migration source.
       *
       * @description ## Operation description
       * - You can only create a migration task for a migration source that is in the Available state.
       * - Each migration source can be associated with only one migration task that is not in the Finished state. Unfinished states include Ready, Running, Stopped, Waiting, InError, and Expired.
       * - Each Alibaba Cloud account can create up to 1,000 migration tasks.
       * - If the migration target type is Image, you must specify the ImageName, SystemDiskSize, and DataDisk parameters.
       * - If you migrate data over a VPC internal network, the VSwitchId parameter is required and the VpcId parameter is optional.
       * - The migration target of a migration source can be a Docker container image, which enables low-cost migration of containerized applications.
       *
       * @param request CreateReplicationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateReplicationJobResponse
       */
      Models::CreateReplicationJobResponse createReplicationJobWithOptions(const Models::CreateReplicationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a migration task for a migration source.
       *
       * @description ## Operation description
       * - You can only create a migration task for a migration source that is in the Available state.
       * - Each migration source can be associated with only one migration task that is not in the Finished state. Unfinished states include Ready, Running, Stopped, Waiting, InError, and Expired.
       * - Each Alibaba Cloud account can create up to 1,000 migration tasks.
       * - If the migration target type is Image, you must specify the ImageName, SystemDiskSize, and DataDisk parameters.
       * - If you migrate data over a VPC internal network, the VSwitchId parameter is required and the VpcId parameter is optional.
       * - The migration target of a migration source can be a Docker container image, which enables low-cost migration of containerized applications.
       *
       * @param request CreateReplicationJobRequest
       * @return CreateReplicationJobResponse
       */
      Models::CreateReplicationJobResponse createReplicationJob(const Models::CreateReplicationJobRequest &request);

      /**
       * @summary Creates a workgroup to manage the lifecycle of multiple migration tasks simultaneously, which is suitable for scenarios that require batch server migration.
       *
       * @description - Each Alibaba Cloud account can create up to 50 workgroups.
       * - A workgroup can be associated with up to 50 migration sources.
       * - A migration source can be associated with only one workgroup.
       *
       * @param request CreateWorkgroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWorkgroupResponse
       */
      Models::CreateWorkgroupResponse createWorkgroupWithOptions(const Models::CreateWorkgroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a workgroup to manage the lifecycle of multiple migration tasks simultaneously, which is suitable for scenarios that require batch server migration.
       *
       * @description - Each Alibaba Cloud account can create up to 50 workgroups.
       * - A workgroup can be associated with up to 50 migration sources.
       * - A migration source can be associated with only one workgroup.
       *
       * @param request CreateWorkgroupRequest
       * @return CreateWorkgroupResponse
       */
      Models::CreateWorkgroupResponse createWorkgroup(const Models::CreateWorkgroupRequest &request);

      /**
       * @summary Stops the periodic execution of a specified incremental migration job and completes the migration.
       *
       * @description ## Description
       * - The incremental migration job must be in the Waiting state.
       * - When you call this operation, the incremental migration job stops running periodically. The SyncData parameter determines the next action. If SyncData is `false`, no more data is migrated. If `SyncData` is `true`, a final full data migration is performed. The job is then completed after the intermediate resources are automatically released.
       *
       * @param request CutOverReplicationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CutOverReplicationJobResponse
       */
      Models::CutOverReplicationJobResponse cutOverReplicationJobWithOptions(const Models::CutOverReplicationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops the periodic execution of a specified incremental migration job and completes the migration.
       *
       * @description ## Description
       * - The incremental migration job must be in the Waiting state.
       * - When you call this operation, the incremental migration job stops running periodically. The SyncData parameter determines the next action. If SyncData is `false`, no more data is migrated. If `SyncData` is `true`, a final full data migration is performed. The job is then completed after the intermediate resources are automatically released.
       *
       * @param request CutOverReplicationJobRequest
       * @return CutOverReplicationJobResponse
       */
      Models::CutOverReplicationJobResponse cutOverReplicationJob(const Models::CutOverReplicationJobRequest &request);

      /**
       * @summary Deletes an activation code.
       *
       * @description You can delete an activation code when it is no longer needed for importing migration sources or has expired.
       *
       * @param request DeleteAccessTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAccessTokenResponse
       */
      Models::DeleteAccessTokenResponse deleteAccessTokenWithOptions(const Models::DeleteAccessTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an activation code.
       *
       * @description You can delete an activation code when it is no longer needed for importing migration sources or has expired.
       *
       * @param request DeleteAccessTokenRequest
       * @return DeleteAccessTokenResponse
       */
      Models::DeleteAccessTokenResponse deleteAccessToken(const Models::DeleteAccessTokenRequest &request);

      /**
       * @summary Deletes a migration task.
       *
       * @description ## Operation description
       * - Deleted migration nodes cannot be recovered.
       * - After a migration node is deleted, automatic release of created related resources, such as intermediate instances, is triggered.
       *
       * @param request DeleteReplicationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteReplicationJobResponse
       */
      Models::DeleteReplicationJobResponse deleteReplicationJobWithOptions(const Models::DeleteReplicationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a migration task.
       *
       * @description ## Operation description
       * - Deleted migration nodes cannot be recovered.
       * - After a migration node is deleted, automatic release of created related resources, such as intermediate instances, is triggered.
       *
       * @param request DeleteReplicationJobRequest
       * @return DeleteReplicationJobResponse
       */
      Models::DeleteReplicationJobResponse deleteReplicationJob(const Models::DeleteReplicationJobRequest &request);

      /**
       * @summary Deletes a migration source.
       *
       * @description ## Operation description
       * - You cannot delete a migration source if it is associated with a migration task in the Running state.
       * - If a migration source is associated with a migration task in a state other than Running, you must set `Force=true` to delete the migration source.
       *
       * @param request DeleteSourceServerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSourceServerResponse
       */
      Models::DeleteSourceServerResponse deleteSourceServerWithOptions(const Models::DeleteSourceServerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a migration source.
       *
       * @description ## Operation description
       * - You cannot delete a migration source if it is associated with a migration task in the Running state.
       * - If a migration source is associated with a migration task in a state other than Running, you must set `Force=true` to delete the migration source.
       *
       * @param request DeleteSourceServerRequest
       * @return DeleteSourceServerResponse
       */
      Models::DeleteSourceServerResponse deleteSourceServer(const Models::DeleteSourceServerRequest &request);

      /**
       * @summary Deletes a workgroup if it is no longer needed.
       *
       * @description Before deleting a workgroup, you must delete or dissociate the migration sources in the workgroup. Otherwise, the workgroup cannot be deleted. For more information, see [Delete a migration source](https://help.aliyun.com/document_detail/2402124.html).
       *
       * @param request DeleteWorkgroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteWorkgroupResponse
       */
      Models::DeleteWorkgroupResponse deleteWorkgroupWithOptions(const Models::DeleteWorkgroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a workgroup if it is no longer needed.
       *
       * @description Before deleting a workgroup, you must delete or dissociate the migration sources in the workgroup. Otherwise, the workgroup cannot be deleted. For more information, see [Delete a migration source](https://help.aliyun.com/document_detail/2402124.html).
       *
       * @param request DeleteWorkgroupRequest
       * @return DeleteWorkgroupResponse
       */
      Models::DeleteWorkgroupResponse deleteWorkgroup(const Models::DeleteWorkgroupRequest &request);

      /**
       * @summary Queries the details of one or more migration tasks.
       *
       * @description ## Operation description
       * - Request parameters act as filters and are connected by logical AND operators. If a parameter is left empty, the filter does not take effect.
       * - The migration destination of a migration source can be a Docker container image, which enables low-cost migration of containerized applications. For more information about Docker container images, see [Container Registry](https://help.aliyun.com/document_detail/60744.html).
       *
       * @param request DescribeReplicationJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeReplicationJobsResponse
       */
      Models::DescribeReplicationJobsResponse describeReplicationJobsWithOptions(const Models::DescribeReplicationJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more migration tasks.
       *
       * @description ## Operation description
       * - Request parameters act as filters and are connected by logical AND operators. If a parameter is left empty, the filter does not take effect.
       * - The migration destination of a migration source can be a Docker container image, which enables low-cost migration of containerized applications. For more information about Docker container images, see [Container Registry](https://help.aliyun.com/document_detail/60744.html).
       *
       * @param request DescribeReplicationJobsRequest
       * @return DescribeReplicationJobsResponse
       */
      Models::DescribeReplicationJobsResponse describeReplicationJobs(const Models::DescribeReplicationJobsRequest &request);

      /**
       * @summary Queries the details of one or more migration sources.
       *
       * @description ## Operation description
       * Request parameters act as filters and are connected by the logical AND operator. If a parameter is left empty, the filter does not take effect.
       *
       * @param request DescribeSourceServersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSourceServersResponse
       */
      Models::DescribeSourceServersResponse describeSourceServersWithOptions(const Models::DescribeSourceServersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more migration sources.
       *
       * @description ## Operation description
       * Request parameters act as filters and are connected by the logical AND operator. If a parameter is left empty, the filter does not take effect.
       *
       * @param request DescribeSourceServersRequest
       * @return DescribeSourceServersResponse
       */
      Models::DescribeSourceServersResponse describeSourceServers(const Models::DescribeSourceServersRequest &request);

      /**
       * @summary Queries the details of workgroups, including the workgroup names, descriptions, and alert information.
       *
       * @param request DescribeWorkgroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWorkgroupsResponse
       */
      Models::DescribeWorkgroupsResponse describeWorkgroupsWithOptions(const Models::DescribeWorkgroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of workgroups, including the workgroup names, descriptions, and alert information.
       *
       * @param request DescribeWorkgroupsRequest
       * @return DescribeWorkgroupsResponse
       */
      Models::DescribeWorkgroupsResponse describeWorkgroups(const Models::DescribeWorkgroupsRequest &request);

      /**
       * @summary You can call the DisableAccessToken operation to disable an activation code.
       *
       * @description If you suspect that an activation code is compromised, call this operation to disable it. A disabled activation code cannot be used to register new migration sources. Existing migration sources are not affected.
       *
       * @param request DisableAccessTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableAccessTokenResponse
       */
      Models::DisableAccessTokenResponse disableAccessTokenWithOptions(const Models::DisableAccessTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can call the DisableAccessToken operation to disable an activation code.
       *
       * @description If you suspect that an activation code is compromised, call this operation to disable it. A disabled activation code cannot be used to register new migration sources. Existing migration sources are not affected.
       *
       * @param request DisableAccessTokenRequest
       * @return DisableAccessTokenResponse
       */
      Models::DisableAccessTokenResponse disableAccessToken(const Models::DisableAccessTokenRequest &request);

      /**
       * @summary Dissociates a migration source from a workgroup if the migration source no longer requires batch migration through the workgroup or if the workgroup needs to be deleted.
       *
       * @param request DisassociateSourceServersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisassociateSourceServersResponse
       */
      Models::DisassociateSourceServersResponse disassociateSourceServersWithOptions(const Models::DisassociateSourceServersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Dissociates a migration source from a workgroup if the migration source no longer requires batch migration through the workgroup or if the workgroup needs to be deleted.
       *
       * @param request DisassociateSourceServersRequest
       * @return DisassociateSourceServersResponse
       */
      Models::DisassociateSourceServersResponse disassociateSourceServers(const Models::DisassociateSourceServersRequest &request);

      /**
       * @summary Queries the created activation codes and their usage.
       *
       * @description Queries the created activation codes and their usage.
       * The status of an activation code can be activated, unactivated, or expired.
       *
       * @param request ListAccessTokensRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAccessTokensResponse
       */
      Models::ListAccessTokensResponse listAccessTokensWithOptions(const Models::ListAccessTokensRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the created activation codes and their usage.
       *
       * @description Queries the created activation codes and their usage.
       * The status of an activation code can be activated, unactivated, or expired.
       *
       * @param request ListAccessTokensRequest
       * @return ListAccessTokensResponse
       */
      Models::ListAccessTokensResponse listAccessTokens(const Models::ListAccessTokensRequest &request);

      /**
       * @summary Queries the tags bound to one or more Server Migration Center (SMC) resources, including migration sources and migration tasks.
       *
       * @param request ListTagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tags bound to one or more Server Migration Center (SMC) resources, including migration sources and migration tasks.
       *
       * @param request ListTagResourcesRequest
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Modifies the attributes of a migration task.
       *
       * @description ## Operation description
       * Before you modify a migration task, read the following precautions:
       * - You can modify the `Name` and `Description` parameters throughout the lifecycle of the migration task.
       * - You can modify the `Frequency` and `MaxNumberOfImageToKeep` parameters only before the migration task is executed or when the task is in the `Waiting` state.
       * - You can modify other parameters only before the migration task is executed.
       *
       * @param request ModifyReplicationJobAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyReplicationJobAttributeResponse
       */
      Models::ModifyReplicationJobAttributeResponse modifyReplicationJobAttributeWithOptions(const Models::ModifyReplicationJobAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the attributes of a migration task.
       *
       * @description ## Operation description
       * Before you modify a migration task, read the following precautions:
       * - You can modify the `Name` and `Description` parameters throughout the lifecycle of the migration task.
       * - You can modify the `Frequency` and `MaxNumberOfImageToKeep` parameters only before the migration task is executed or when the task is in the `Waiting` state.
       * - You can modify other parameters only before the migration task is executed.
       *
       * @param request ModifyReplicationJobAttributeRequest
       * @return ModifyReplicationJobAttributeResponse
       */
      Models::ModifyReplicationJobAttributeResponse modifyReplicationJobAttribute(const Models::ModifyReplicationJobAttributeRequest &request);

      /**
       * @summary The ModifySourceServerAttribute operation modifies the name and description of a migration source.
       *
       * @description ## Description
       * You can modify the name and description of a migration source regardless of its status.
       *
       * @param request ModifySourceServerAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySourceServerAttributeResponse
       */
      Models::ModifySourceServerAttributeResponse modifySourceServerAttributeWithOptions(const Models::ModifySourceServerAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary The ModifySourceServerAttribute operation modifies the name and description of a migration source.
       *
       * @description ## Description
       * You can modify the name and description of a migration source regardless of its status.
       *
       * @param request ModifySourceServerAttributeRequest
       * @return ModifySourceServerAttributeResponse
       */
      Models::ModifySourceServerAttributeResponse modifySourceServerAttribute(const Models::ModifySourceServerAttributeRequest &request);

      /**
       * @summary Modifies the name and description of a workgroup.
       *
       * @param request ModifyWorkgroupAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyWorkgroupAttributeResponse
       */
      Models::ModifyWorkgroupAttributeResponse modifyWorkgroupAttributeWithOptions(const Models::ModifyWorkgroupAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name and description of a workgroup.
       *
       * @param request ModifyWorkgroupAttributeRequest
       * @return ModifyWorkgroupAttributeResponse
       */
      Models::ModifyWorkgroupAttributeResponse modifyWorkgroupAttribute(const Models::ModifyWorkgroupAttributeRequest &request);

      /**
       * @summary Starts a migration task.
       *
       * @description ## Operation description
       * You can call this API operation to start a migration task only when the task is in the **Ready**, **Stopped**, or **InError** state.
       *
       * @param request StartReplicationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartReplicationJobResponse
       */
      Models::StartReplicationJobResponse startReplicationJobWithOptions(const Models::StartReplicationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a migration task.
       *
       * @description ## Operation description
       * You can call this API operation to start a migration task only when the task is in the **Ready**, **Stopped**, or **InError** state.
       *
       * @param request StartReplicationJobRequest
       * @return StartReplicationJobResponse
       */
      Models::StartReplicationJobResponse startReplicationJob(const Models::StartReplicationJobRequest &request);

      /**
       * @summary Stops a migration task.
       *
       * @description ## Operation description
       * You can use this API operation to stop a migration task only when it is in the Running and Syncing state.
       *
       * @param request StopReplicationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopReplicationJobResponse
       */
      Models::StopReplicationJobResponse stopReplicationJobWithOptions(const Models::StopReplicationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a migration task.
       *
       * @description ## Operation description
       * You can use this API operation to stop a migration task only when it is in the Running and Syncing state.
       *
       * @param request StopReplicationJobRequest
       * @return StopReplicationJobResponse
       */
      Models::StopReplicationJobResponse stopReplicationJob(const Models::StopReplicationJobRequest &request);

      /**
       * @summary Creates and attaches tags to a list of specified Server Migration Center (SMC) resources, including migration sources and migration tasks.
       *
       * @description ## Operation description
       * You can attach up to 20 tags to each SMC resource.
       * Before attaching tags, Alibaba Cloud checks the number of existing tags on the resource. If the limit is exceeded, an error message is returned.
       *
       * @param request TagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates and attaches tags to a list of specified Server Migration Center (SMC) resources, including migration sources and migration tasks.
       *
       * @description ## Operation description
       * You can attach up to 20 tags to each SMC resource.
       * Before attaching tags, Alibaba Cloud checks the number of existing tags on the resource. If the limit is exceeded, an error message is returned.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Detaches and deletes tags from the specified Server Migration Center (SMC) resources, including migration sources and migration tasks.
       *
       * @description If tags are no longer in use, you can use this operation to detach and delete tags from migration sources and migration tasks.
       *
       * @param request UntagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Detaches and deletes tags from the specified Server Migration Center (SMC) resources, including migration sources and migration tasks.
       *
       * @description If tags are no longer in use, you can use this operation to detach and delete tags from migration sources and migration tasks.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Smc20190601
#endif
