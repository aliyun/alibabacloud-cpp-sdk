// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_HBR20170908_HPP_
#define ALIBABACLOUD_HBR20170908_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Hbr20170908Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Hbr20170908.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hbr20170908
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Registers a container cluster.
       *
       * @param request AddContainerClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddContainerClusterResponse
       */
      Models::AddContainerClusterResponse addContainerClusterWithOptions(const Models::AddContainerClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers a container cluster.
       *
       * @param request AddContainerClusterRequest
       * @return AddContainerClusterResponse
       */
      Models::AddContainerClusterResponse addContainerCluster(const Models::AddContainerClusterRequest &request);

      /**
       * @summary Adds a cross-account management relationship.
       *
       * @param request AddCrossAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddCrossAccountResponse
       */
      Models::AddCrossAccountResponse addCrossAccountWithOptions(const Models::AddCrossAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a cross-account management relationship.
       *
       * @param request AddCrossAccountRequest
       * @return AddCrossAccountResponse
       */
      Models::AddCrossAccountResponse addCrossAccount(const Models::AddCrossAccountRequest &request);

      /**
       * @summary Creates a data source.
       *
       * @description - For the on-premises NAS backup feature, the supported data source type is on-premises NAS (COMMON_NAS).
       * - For the CPFS backup feature, the supported data source types are Cloud Parallel File Storage (CPFS), CPFS for AI (BMCPFS), and other large-scale file systems (COMMON_FILE_SYSTEM).
       * - For the archiving feature, the supported data source types are on-premises NAS (COMMON_NAS), HDFS (HDFS), and S3 (S3).
       *
       * @param request AddDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddDataSourceResponse
       */
      Models::AddDataSourceResponse addDataSourceWithOptions(const Models::AddDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data source.
       *
       * @description - For the on-premises NAS backup feature, the supported data source type is on-premises NAS (COMMON_NAS).
       * - For the CPFS backup feature, the supported data source types are Cloud Parallel File Storage (CPFS), CPFS for AI (BMCPFS), and other large-scale file systems (COMMON_FILE_SYSTEM).
       * - For the archiving feature, the supported data source types are on-premises NAS (COMMON_NAS), HDFS (HDFS), and S3 (S3).
       *
       * @param request AddDataSourceRequest
       * @return AddDataSourceResponse
       */
      Models::AddDataSourceResponse addDataSource(const Models::AddDataSourceRequest &request);

      /**
       * @summary Browses the backup file list.
       *
       * @param request BrowseFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BrowseFilesResponse
       */
      Models::BrowseFilesResponse browseFilesWithOptions(const Models::BrowseFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Browses the backup file list.
       *
       * @param request BrowseFilesRequest
       * @return BrowseFilesResponse
       */
      Models::BrowseFilesResponse browseFiles(const Models::BrowseFilesRequest &request);

      /**
       * @summary Cancels a backup job.
       *
       * @param request CancelBackupJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelBackupJobResponse
       */
      Models::CancelBackupJobResponse cancelBackupJobWithOptions(const Models::CancelBackupJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels a backup job.
       *
       * @param request CancelBackupJobRequest
       * @return CancelBackupJobResponse
       */
      Models::CancelBackupJobResponse cancelBackupJob(const Models::CancelBackupJobRequest &request);

      /**
       * @summary Cancels a restore job.
       *
       * @param request CancelRestoreJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelRestoreJobResponse
       */
      Models::CancelRestoreJobResponse cancelRestoreJobWithOptions(const Models::CancelRestoreJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels a restore job.
       *
       * @param request CancelRestoreJobRequest
       * @return CancelRestoreJobResponse
       */
      Models::CancelRestoreJobResponse cancelRestoreJob(const Models::CancelRestoreJobRequest &request);

      /**
       * @summary Modifies the resource group of an instance.
       *
       * @description - In Cloud Backup, you can use resource groups to conveniently manage resources such as backup vaults, backup clients, and SAP HANA instances.
       * - A resource is a cloud service entity that you create in Alibaba Cloud, such as an ECS instance, a backup vault, or an SAP HANA instance.
       * - A resource group is a mechanism for grouping and managing resources within an Alibaba Cloud account. Resource groups help you resolve the complexities of grouping resources for multiple projects or applications and managing user authorizations within a single cloud account.
       *
       * @param request ChangeResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroupWithOptions(const Models::ChangeResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the resource group of an instance.
       *
       * @description - In Cloud Backup, you can use resource groups to conveniently manage resources such as backup vaults, backup clients, and SAP HANA instances.
       * - A resource is a cloud service entity that you create in Alibaba Cloud, such as an ECS instance, a backup vault, or an SAP HANA instance.
       * - A resource group is a mechanism for grouping and managing resources within an Alibaba Cloud account. Resource groups help you resolve the complexities of grouping resources for multiple projects or applications and managing user authorizations within a single cloud account.
       *
       * @param request ChangeResourceGroupRequest
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroup(const Models::ChangeResourceGroupRequest &request);

      /**
       * @summary Checks whether the user has permissions to access the current resource or page.
       *
       * @param request CheckRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckRoleResponse
       */
      Models::CheckRoleResponse checkRoleWithOptions(const Models::CheckRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether the user has permissions to access the current resource or page.
       *
       * @param request CheckRoleRequest
       * @return CheckRoleResponse
       */
      Models::CheckRoleResponse checkRole(const Models::CheckRoleRequest &request);

      /**
       * @summary Creates a manual backup job.
       *
       * @param tmpReq CreateBackupJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBackupJobResponse
       */
      Models::CreateBackupJobResponse createBackupJobWithOptions(const Models::CreateBackupJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a manual backup job.
       *
       * @param request CreateBackupJobRequest
       * @return CreateBackupJobResponse
       */
      Models::CreateBackupJobResponse createBackupJob(const Models::CreateBackupJobRequest &request);

      /**
       * @summary Creates a backup plan.
       *
       * @description >Notice: 
       * - To use features such as ECS File Backup Essential Edition, cloud disk backup, container backup, Tablestore backup free trial, archiving, or data synchronization, call this operation.
       * - To use the 30-day free trial of NAS backup or OSS backup, call the CreateTrialBackupPlan operation.
       * - To use standard capabilities of ECS File Backup Standard Edition, local file backup, ECS full-copy backup, NAS backup, OSS backup, or CPFS backup, call the CreatePolicyV2 and CreatePolicyBindings operations.
       * - A backup plan associates a data source with a backup policy and other information required for backup. After a backup plan is executed, a backup job is generated to record the backup progress and result. If the backup job succeeds, a backup snapshot is generated. You can use the backup snapshot to create a restore job.
       * - A backup plan supports only one data source.
       * - A backup plan supports only a single backup cycle policy with a fixed interval.
       * - A backup plan can back up data to only one vault.
       *
       * @param tmpReq CreateBackupPlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBackupPlanResponse
       */
      Models::CreateBackupPlanResponse createBackupPlanWithOptions(const Models::CreateBackupPlanRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a backup plan.
       *
       * @description >Notice: 
       * - To use features such as ECS File Backup Essential Edition, cloud disk backup, container backup, Tablestore backup free trial, archiving, or data synchronization, call this operation.
       * - To use the 30-day free trial of NAS backup or OSS backup, call the CreateTrialBackupPlan operation.
       * - To use standard capabilities of ECS File Backup Standard Edition, local file backup, ECS full-copy backup, NAS backup, OSS backup, or CPFS backup, call the CreatePolicyV2 and CreatePolicyBindings operations.
       * - A backup plan associates a data source with a backup policy and other information required for backup. After a backup plan is executed, a backup job is generated to record the backup progress and result. If the backup job succeeds, a backup snapshot is generated. You can use the backup snapshot to create a restore job.
       * - A backup plan supports only one data source.
       * - A backup plan supports only a single backup cycle policy with a fixed interval.
       * - A backup plan can back up data to only one vault.
       *
       * @param request CreateBackupPlanRequest
       * @return CreateBackupPlanResponse
       */
      Models::CreateBackupPlanResponse createBackupPlan(const Models::CreateBackupPlanRequest &request);

      /**
       * @summary Installs one or more Cloud Backup clients on a specified instance.
       *
       * @description Before calling this operation, make sure that you fully understand the Billable methods and pricing of Cloud Backup. For more information, see [Billable methods and billable items](https://help.aliyun.com/document_detail/89062.html).
       *
       * @param request CreateClientsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateClientsResponse
       */
      Models::CreateClientsResponse createClientsWithOptions(const Models::CreateClientsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs one or more Cloud Backup clients on a specified instance.
       *
       * @description Before calling this operation, make sure that you fully understand the Billable methods and pricing of Cloud Backup. For more information, see [Billable methods and billable items](https://help.aliyun.com/document_detail/89062.html).
       *
       * @param request CreateClientsRequest
       * @return CreateClientsResponse
       */
      Models::CreateClientsResponse createClients(const Models::CreateClientsRequest &request);

      /**
       * @summary Creates an SAP HANA backup plan.
       *
       * @description - A backup plan associates a data source with a backup policy and other information required for backups. After a backup plan is executed, a backup job is generated to record the backup progress and results. If the backup job succeeds, a backup snapshot is generated. You can use the backup snapshot to create a restore job.
       * - A backup plan supports only one data source.
       * - A backup plan supports only a single backup cycle policy with a fixed time interval.
       * - A backup plan can back up data to only one backup vault.
       *
       * @param request CreateHanaBackupPlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateHanaBackupPlanResponse
       */
      Models::CreateHanaBackupPlanResponse createHanaBackupPlanWithOptions(const Models::CreateHanaBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an SAP HANA backup plan.
       *
       * @description - A backup plan associates a data source with a backup policy and other information required for backups. After a backup plan is executed, a backup job is generated to record the backup progress and results. If the backup job succeeds, a backup snapshot is generated. You can use the backup snapshot to create a restore job.
       * - A backup plan supports only one data source.
       * - A backup plan supports only a single backup cycle policy with a fixed time interval.
       * - A backup plan can back up data to only one backup vault.
       *
       * @param request CreateHanaBackupPlanRequest
       * @return CreateHanaBackupPlanResponse
       */
      Models::CreateHanaBackupPlanResponse createHanaBackupPlan(const Models::CreateHanaBackupPlanRequest &request);

      /**
       * @summary Registers an SAP HANA instance.
       *
       * @description Registering an SAP HANA instance requires configuring the SAP HANA connection information. After the instance is registered, Cloud Backup installs a backup client on the nodes of the SAP HANA instance.
       *
       * @param request CreateHanaInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateHanaInstanceResponse
       */
      Models::CreateHanaInstanceResponse createHanaInstanceWithOptions(const Models::CreateHanaInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers an SAP HANA instance.
       *
       * @description Registering an SAP HANA instance requires configuring the SAP HANA connection information. After the instance is registered, Cloud Backup installs a backup client on the nodes of the SAP HANA instance.
       *
       * @param request CreateHanaInstanceRequest
       * @return CreateHanaInstanceResponse
       */
      Models::CreateHanaInstanceResponse createHanaInstance(const Models::CreateHanaInstanceRequest &request);

      /**
       * @summary Creates a restore job for an SAP HANA database.
       *
       * @description Calls CreateHanaRestore to restore a specified database to a specified state. Proceed with caution. For more information, see [Restore SAP HANA](https://help.aliyun.com/document_detail/101178.html).
       *
       * @param request CreateHanaRestoreRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateHanaRestoreResponse
       */
      Models::CreateHanaRestoreResponse createHanaRestoreWithOptions(const Models::CreateHanaRestoreRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a restore job for an SAP HANA database.
       *
       * @description Calls CreateHanaRestore to restore a specified database to a specified state. Proceed with caution. For more information, see [Restore SAP HANA](https://help.aliyun.com/document_detail/101178.html).
       *
       * @param request CreateHanaRestoreRequest
       * @return CreateHanaRestoreResponse
       */
      Models::CreateHanaRestoreResponse createHanaRestore(const Models::CreateHanaRestoreRequest &request);

      /**
       * @summary Binds one or more data sources to a policy.
       *
       * @description - Each call supports binding only data sources of the same type to the same policy.
       * - An ECS instance can be bound to only one policy.
       *
       * @param tmpReq CreatePolicyBindingsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePolicyBindingsResponse
       */
      Models::CreatePolicyBindingsResponse createPolicyBindingsWithOptions(const Models::CreatePolicyBindingsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Binds one or more data sources to a policy.
       *
       * @description - Each call supports binding only data sources of the same type to the same policy.
       * - An ECS instance can be bound to only one policy.
       *
       * @param request CreatePolicyBindingsRequest
       * @return CreatePolicyBindingsResponse
       */
      Models::CreatePolicyBindingsResponse createPolicyBindings(const Models::CreatePolicyBindingsRequest &request);

      /**
       * @summary Creates a policy.
       *
       * @description A backup policy records the information required for backups. After a backup policy is executed, a backup job is generated to record the backup progress and results. If the backup job succeeds, a backup snapshot is generated. You can use the backup snapshot to create a restore job.
       * - A backup policy supports multiple data sources, including NAS backup, OSS backup, ECS instance backup, ECS File Backup Standard Edition, local file backup, Tablestore backup, and CPFS backup.
       * - A backup policy supports only a single backup cycle policy with a fixed interval.
       * - A backup policy can back up data to only one backup vault.
       *
       * @param tmpReq CreatePolicyV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePolicyV2Response
       */
      Models::CreatePolicyV2Response createPolicyV2WithOptions(const Models::CreatePolicyV2Request &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a policy.
       *
       * @description A backup policy records the information required for backups. After a backup policy is executed, a backup job is generated to record the backup progress and results. If the backup job succeeds, a backup snapshot is generated. You can use the backup snapshot to create a restore job.
       * - A backup policy supports multiple data sources, including NAS backup, OSS backup, ECS instance backup, ECS File Backup Standard Edition, local file backup, Tablestore backup, and CPFS backup.
       * - A backup policy supports only a single backup cycle policy with a fixed interval.
       * - A backup policy can back up data to only one backup vault.
       *
       * @param request CreatePolicyV2Request
       * @return CreatePolicyV2Response
       */
      Models::CreatePolicyV2Response createPolicyV2(const Models::CreatePolicyV2Request &request);

      /**
       * @summary **[Deprecated]** Creates a replication target vault and configures cross-region replication. This API operation does not support cross-account replication and is deprecated. Use CreateVault and CreateVaultReplication to access full capabilities.
       *
       * @description After the backup vault is created, its status is INITIALIZING, and an initialization task is automatically initiated. After the task succeeds, the vault status changes to CREATED.
       * Call this operation in the region where the replication target vault is located (VaultRegionId).
       *
       * @param request CreateReplicationVaultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateReplicationVaultResponse
       */
      Models::CreateReplicationVaultResponse createReplicationVaultWithOptions(const Models::CreateReplicationVaultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary **[Deprecated]** Creates a replication target vault and configures cross-region replication. This API operation does not support cross-account replication and is deprecated. Use CreateVault and CreateVaultReplication to access full capabilities.
       *
       * @description After the backup vault is created, its status is INITIALIZING, and an initialization task is automatically initiated. After the task succeeds, the vault status changes to CREATED.
       * Call this operation in the region where the replication target vault is located (VaultRegionId).
       *
       * @param request CreateReplicationVaultRequest
       * @return CreateReplicationVaultResponse
       */
      Models::CreateReplicationVaultResponse createReplicationVault(const Models::CreateReplicationVaultRequest &request);

      /**
       * @summary Creates a restore job.
       *
       * @description - Creates a restore job based on the selected snapshot and restore destination.
       * - The data source type must match the data source type of the restore destination.
       *
       * @param tmpReq CreateRestoreJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRestoreJobResponse
       */
      Models::CreateRestoreJobResponse createRestoreJobWithOptions(const Models::CreateRestoreJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a restore job.
       *
       * @description - Creates a restore job based on the selected snapshot and restore destination.
       * - The data source type must match the data source type of the restore destination.
       *
       * @param request CreateRestoreJobRequest
       * @return CreateRestoreJobResponse
       */
      Models::CreateRestoreJobResponse createRestoreJob(const Models::CreateRestoreJobRequest &request);

      /**
       * @summary Generates the parameters and signature required for a file upload URL.
       *
       * @description 1. You can use the return values of this operation to upload files directly to the Object Storage Service (OSS) bucket of the service by using a form. 
       * 2. For more information about how to upload files to OSS by using a form, refer to the OSS documentation.
       * 3. The service periodically purges files uploaded to OSS.
       *
       * @param request CreateTempFileUploadUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTempFileUploadUrlResponse
       */
      Models::CreateTempFileUploadUrlResponse createTempFileUploadUrlWithOptions(const Models::CreateTempFileUploadUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates the parameters and signature required for a file upload URL.
       *
       * @description 1. You can use the return values of this operation to upload files directly to the Object Storage Service (OSS) bucket of the service by using a form. 
       * 2. For more information about how to upload files to OSS by using a form, refer to the OSS documentation.
       * 3. The service periodically purges files uploaded to OSS.
       *
       * @param request CreateTempFileUploadUrlRequest
       * @return CreateTempFileUploadUrlResponse
       */
      Models::CreateTempFileUploadUrlResponse createTempFileUploadUrl(const Models::CreateTempFileUploadUrlRequest &request);

      /**
       * @summary Creates a backup vault.
       *
       * @description - Each Alibaba Cloud account can create up to 100 backup vaults.
       * - After a backup vault is created, its status is INITIALIZING, and an initialization task is automatically initiated. After the task succeeds, the status of the backup vault changes to CREATED. Only then can the vault be used for backup jobs.
       * >Notice: Before you call this operation, make sure that you fully understand the billing methods and <props="china">[pricing](https://www.aliyun.com/price/detail/hbr?)<props="intl">[pricing](https://www.alibabacloud.com/zh/product/hybrid-backup-recovery/pricing?) of Cloud Backup.</notice>
       *
       * @param request CreateVaultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVaultResponse
       */
      Models::CreateVaultResponse createVaultWithOptions(const Models::CreateVaultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a backup vault.
       *
       * @description - Each Alibaba Cloud account can create up to 100 backup vaults.
       * - After a backup vault is created, its status is INITIALIZING, and an initialization task is automatically initiated. After the task succeeds, the status of the backup vault changes to CREATED. Only then can the vault be used for backup jobs.
       * >Notice: Before you call this operation, make sure that you fully understand the billing methods and <props="china">[pricing](https://www.aliyun.com/price/detail/hbr?)<props="intl">[pricing](https://www.alibabacloud.com/zh/product/hybrid-backup-recovery/pricing?) of Cloud Backup.</notice>
       *
       * @param request CreateVaultRequest
       * @return CreateVaultResponse
       */
      Models::CreateVaultResponse createVault(const Models::CreateVaultRequest &request);

      /**
       * @summary Configures backup vault replication.
       *
       * @description Call this operation in the region where the replication target vault is located.
       * Make sure that you fully understand the billing methods and pricing of Cloud Backup before you call this operation.
       *
       * @param request CreateVaultReplicationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVaultReplicationResponse
       */
      Models::CreateVaultReplicationResponse createVaultReplicationWithOptions(const Models::CreateVaultReplicationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures backup vault replication.
       *
       * @description Call this operation in the region where the replication target vault is located.
       * Make sure that you fully understand the billing methods and pricing of Cloud Backup before you call this operation.
       *
       * @param request CreateVaultReplicationRequest
       * @return CreateVaultReplicationResponse
       */
      Models::CreateVaultReplicationResponse createVaultReplication(const Models::CreateVaultReplicationRequest &request);

      /**
       * @deprecated OpenAPI DeleteAirEcsInstance is deprecated
       *
       * @summary Removes a restore-only ECS instance from ECS Backup Essential Edition.
       *
       * @param tmpReq DeleteAirEcsInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAirEcsInstanceResponse
       */
      Models::DeleteAirEcsInstanceResponse deleteAirEcsInstanceWithOptions(const Models::DeleteAirEcsInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DeleteAirEcsInstance is deprecated
       *
       * @summary Removes a restore-only ECS instance from ECS Backup Essential Edition.
       *
       * @param request DeleteAirEcsInstanceRequest
       * @return DeleteAirEcsInstanceResponse
       */
      Models::DeleteAirEcsInstanceResponse deleteAirEcsInstance(const Models::DeleteAirEcsInstanceRequest &request);

      /**
       * @summary Deletes a backup client.
       *
       * @description - You cannot delete an active client that has received a heartbeat within the past hour. Use UninstallBackupClients to uninstall the client and change its state to inactive.
       * - This operation cascade deletes resources associated with the client, including:
       *     - Backup plans
       *     - Backup jobs
       *     - Snapshots
       *
       * @param request DeleteBackupClientRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBackupClientResponse
       */
      Models::DeleteBackupClientResponse deleteBackupClientWithOptions(const Models::DeleteBackupClientRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a backup client.
       *
       * @description - You cannot delete an active client that has received a heartbeat within the past hour. Use UninstallBackupClients to uninstall the client and change its state to inactive.
       * - This operation cascade deletes resources associated with the client, including:
       *     - Backup plans
       *     - Backup jobs
       *     - Snapshots
       *
       * @param request DeleteBackupClientRequest
       * @return DeleteBackupClientResponse
       */
      Models::DeleteBackupClientResponse deleteBackupClient(const Models::DeleteBackupClientRequest &request);

      /**
       * @summary Deletes the resources associated with a backup client.
       *
       * @description Deletes only the resources associated with a backup client, including backup plans, backup jobs, and snapshots, without deleting the backup client itself.
       *
       * @param tmpReq DeleteBackupClientResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBackupClientResourceResponse
       */
      Models::DeleteBackupClientResourceResponse deleteBackupClientResourceWithOptions(const Models::DeleteBackupClientResourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the resources associated with a backup client.
       *
       * @description Deletes only the resources associated with a backup client, including backup plans, backup jobs, and snapshots, without deleting the backup client itself.
       *
       * @param request DeleteBackupClientResourceRequest
       * @return DeleteBackupClientResourceResponse
       */
      Models::DeleteBackupClientResourceResponse deleteBackupClientResource(const Models::DeleteBackupClientResourceRequest &request);

      /**
       * @summary Deletes a backup plan.
       *
       * @description - Deleting a backup plan performs a cascade delete on the associated backup jobs.
       * - Deleting a backup plan does not delete existing snapshot files.
       *
       * @param request DeleteBackupPlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBackupPlanResponse
       */
      Models::DeleteBackupPlanResponse deleteBackupPlanWithOptions(const Models::DeleteBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a backup plan.
       *
       * @description - Deleting a backup plan performs a cascade delete on the associated backup jobs.
       * - Deleting a backup plan does not delete existing snapshot files.
       *
       * @param request DeleteBackupPlanRequest
       * @return DeleteBackupPlanResponse
       */
      Models::DeleteBackupPlanResponse deleteBackupPlan(const Models::DeleteBackupPlanRequest &request);

      /**
       * @summary Deletes a client.
       *
       * @param request DeleteClientRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteClientResponse
       */
      Models::DeleteClientResponse deleteClientWithOptions(const Models::DeleteClientRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a client.
       *
       * @param request DeleteClientRequest
       * @return DeleteClientResponse
       */
      Models::DeleteClientResponse deleteClient(const Models::DeleteClientRequest &request);

      /**
       * @summary Unregisters a container cluster record in Cloud Backup container backup. After the cluster is unregistered, backups under this container cluster cannot be restored.
       *
       * @param request DeleteContainerClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteContainerClusterResponse
       */
      Models::DeleteContainerClusterResponse deleteContainerClusterWithOptions(const Models::DeleteContainerClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unregisters a container cluster record in Cloud Backup container backup. After the cluster is unregistered, backups under this container cluster cannot be restored.
       *
       * @param request DeleteContainerClusterRequest
       * @return DeleteContainerClusterResponse
       */
      Models::DeleteContainerClusterResponse deleteContainerCluster(const Models::DeleteContainerClusterRequest &request);

      /**
       * @summary Deletes a cross-account management relationship.
       *
       * @param request DeleteCrossAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCrossAccountResponse
       */
      Models::DeleteCrossAccountResponse deleteCrossAccountWithOptions(const Models::DeleteCrossAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a cross-account management relationship.
       *
       * @param request DeleteCrossAccountRequest
       * @return DeleteCrossAccountResponse
       */
      Models::DeleteCrossAccountResponse deleteCrossAccount(const Models::DeleteCrossAccountRequest &request);

      /**
       * @summary Deletes an SAP HANA backup plan.
       *
       * @description 备份计划关联了数据源与备份策略以及其他备份所需的信息。备份计划执行后会产生备份任务，记载备份进度与备份结果。如果备份任务成功，会产生一个备份快照。可以使用备份快照创建恢复任务。 一个备份计划仅支持一种数据源。 一个备份计划仅支持单个固定时间间隔的备份周期策略。 一个备份计划仅能向一个备份仓库进行备份。
       *
       * @param request DeleteHanaBackupPlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteHanaBackupPlanResponse
       */
      Models::DeleteHanaBackupPlanResponse deleteHanaBackupPlanWithOptions(const Models::DeleteHanaBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an SAP HANA backup plan.
       *
       * @description 备份计划关联了数据源与备份策略以及其他备份所需的信息。备份计划执行后会产生备份任务，记载备份进度与备份结果。如果备份任务成功，会产生一个备份快照。可以使用备份快照创建恢复任务。 一个备份计划仅支持一种数据源。 一个备份计划仅支持单个固定时间间隔的备份周期策略。 一个备份计划仅能向一个备份仓库进行备份。
       *
       * @param request DeleteHanaBackupPlanRequest
       * @return DeleteHanaBackupPlanResponse
       */
      Models::DeleteHanaBackupPlanResponse deleteHanaBackupPlan(const Models::DeleteHanaBackupPlanRequest &request);

      /**
       * @summary Deletes an SAP HANA instance.
       *
       * @description Deleting an instance deletes existing backup data and causes running backup and restore jobs to fail. Before you delete an instance, make sure that you no longer need the backup data of the instance and that no backup or restore jobs are running on the instance. In addition, you must enter the SID to confirm the deletion. The SID must match the HANA instance, start with a letter, and be exactly 3 characters in length. For more information, see [How to find SID](https://answers.sap.com/questions/555192/how-to-find-sid-user-and-instance-number-of-hana-d.html?).
       *
       * @param request DeleteHanaInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteHanaInstanceResponse
       */
      Models::DeleteHanaInstanceResponse deleteHanaInstanceWithOptions(const Models::DeleteHanaInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an SAP HANA instance.
       *
       * @description Deleting an instance deletes existing backup data and causes running backup and restore jobs to fail. Before you delete an instance, make sure that you no longer need the backup data of the instance and that no backup or restore jobs are running on the instance. In addition, you must enter the SID to confirm the deletion. The SID must match the HANA instance, start with a letter, and be exactly 3 characters in length. For more information, see [How to find SID](https://answers.sap.com/questions/555192/how-to-find-sid-user-and-instance-number-of-hana-d.html?).
       *
       * @param request DeleteHanaInstanceRequest
       * @return DeleteHanaInstanceResponse
       */
      Models::DeleteHanaInstanceResponse deleteHanaInstance(const Models::DeleteHanaInstanceRequest &request);

      /**
       * @summary Dissociates a data source from a policy. After the dissociation, the policy can no longer protect the data source. Proceed with caution.
       *
       * @param tmpReq DeletePolicyBindingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePolicyBindingResponse
       */
      Models::DeletePolicyBindingResponse deletePolicyBindingWithOptions(const Models::DeletePolicyBindingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Dissociates a data source from a policy. After the dissociation, the policy can no longer protect the data source. Proceed with caution.
       *
       * @param request DeletePolicyBindingRequest
       * @return DeletePolicyBindingResponse
       */
      Models::DeletePolicyBindingResponse deletePolicyBinding(const Models::DeletePolicyBindingRequest &request);

      /**
       * @summary Deletes a policy.
       *
       * @description Deletes a policy and disassociates it from all data sources bound to the policy. Proceed with caution.
       *
       * @param request DeletePolicyV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePolicyV2Response
       */
      Models::DeletePolicyV2Response deletePolicyV2WithOptions(const Models::DeletePolicyV2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a policy.
       *
       * @description Deletes a policy and disassociates it from all data sources bound to the policy. Proceed with caution.
       *
       * @param request DeletePolicyV2Request
       * @return DeletePolicyV2Response
       */
      Models::DeletePolicyV2Response deletePolicyV2(const Models::DeletePolicyV2Request &request);

      /**
       * @summary Deletes a backup snapshot.
       *
       * @param request DeleteSnapshotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSnapshotResponse
       */
      Models::DeleteSnapshotResponse deleteSnapshotWithOptions(const Models::DeleteSnapshotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a backup snapshot.
       *
       * @param request DeleteSnapshotRequest
       * @return DeleteSnapshotResponse
       */
      Models::DeleteSnapshotResponse deleteSnapshot(const Models::DeleteSnapshotRequest &request);

      /**
       * @summary Cancels a protected disk.
       *
       * @param request DeleteUdmDiskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUdmDiskResponse
       */
      Models::DeleteUdmDiskResponse deleteUdmDiskWithOptions(const Models::DeleteUdmDiskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels a protected disk.
       *
       * @param request DeleteUdmDiskRequest
       * @return DeleteUdmDiskResponse
       */
      Models::DeleteUdmDiskResponse deleteUdmDisk(const Models::DeleteUdmDiskRequest &request);

      /**
       * @summary Cancels protection for an ECS instance backup.
       *
       * @param request DeleteUdmEcsInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUdmEcsInstanceResponse
       */
      Models::DeleteUdmEcsInstanceResponse deleteUdmEcsInstanceWithOptions(const Models::DeleteUdmEcsInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels protection for an ECS instance backup.
       *
       * @param request DeleteUdmEcsInstanceRequest
       * @return DeleteUdmEcsInstanceResponse
       */
      Models::DeleteUdmEcsInstanceResponse deleteUdmEcsInstance(const Models::DeleteUdmEcsInstanceRequest &request);

      /**
       * @summary Deletes a backup vault.
       *
       * @description - You cannot delete a vault that was created within the last 2 hours and is in the INITIALIZING state.
       * - Resources associated with the backup vault are also deleted, including legacy file clients, backup plans, backup jobs, snapshots, and restore jobs.
       *
       * @param request DeleteVaultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVaultResponse
       */
      Models::DeleteVaultResponse deleteVaultWithOptions(const Models::DeleteVaultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a backup vault.
       *
       * @description - You cannot delete a vault that was created within the last 2 hours and is in the INITIALIZING state.
       * - Resources associated with the backup vault are also deleted, including legacy file clients, backup plans, backup jobs, snapshots, and restore jobs.
       *
       * @param request DeleteVaultRequest
       * @return DeleteVaultResponse
       */
      Models::DeleteVaultResponse deleteVault(const Models::DeleteVaultRequest &request);

      /**
       * @summary Stops backup vault replication.
       *
       * @description Call this operation in the region where the replication target vault is located.
       *
       * @param request DeleteVaultReplicationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVaultReplicationResponse
       */
      Models::DeleteVaultReplicationResponse deleteVaultReplicationWithOptions(const Models::DeleteVaultReplicationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops backup vault replication.
       *
       * @description Call this operation in the region where the replication target vault is located.
       *
       * @param request DeleteVaultReplicationRequest
       * @return DeleteVaultReplicationResponse
       */
      Models::DeleteVaultReplicationResponse deleteVaultReplication(const Models::DeleteVaultReplicationRequest &request);

      /**
       * @summary Queries the details of one or more backup clients that meet the specified conditions.
       *
       * @param tmpReq DescribeBackupClientsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupClientsResponse
       */
      Models::DescribeBackupClientsResponse describeBackupClientsWithOptions(const Models::DescribeBackupClientsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more backup clients that meet the specified conditions.
       *
       * @param request DescribeBackupClientsRequest
       * @return DescribeBackupClientsResponse
       */
      Models::DescribeBackupClientsResponse describeBackupClients(const Models::DescribeBackupClientsRequest &request);

      /**
       * @summary Queries one or more backup jobs that meet the specified conditions.
       *
       * @param request DescribeBackupJobs2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupJobs2Response
       */
      Models::DescribeBackupJobs2Response describeBackupJobs2WithOptions(const Models::DescribeBackupJobs2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries one or more backup jobs that meet the specified conditions.
       *
       * @param request DescribeBackupJobs2Request
       * @return DescribeBackupJobs2Response
       */
      Models::DescribeBackupJobs2Response describeBackupJobs2(const Models::DescribeBackupJobs2Request &request);

      /**
       * @summary Queries one or more backup plans that meet the specified conditions.
       *
       * @param request DescribeBackupPlansRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupPlansResponse
       */
      Models::DescribeBackupPlansResponse describeBackupPlansWithOptions(const Models::DescribeBackupPlansRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries one or more backup plans that meet the specified conditions.
       *
       * @param request DescribeBackupPlansRequest
       * @return DescribeBackupPlansResponse
       */
      Models::DescribeBackupPlansResponse describeBackupPlans(const Models::DescribeBackupPlansRequest &request);

      /**
       * @summary Queries one or more Cloud Backup clients that meet the specified conditions.
       *
       * @description This operation is applicable only to SAP HANA backup. For Cloud Backup clients of other data sources, call the DescribeBackupClients operation.
       *
       * @param request DescribeClientsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClientsResponse
       */
      Models::DescribeClientsResponse describeClientsWithOptions(const Models::DescribeClientsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries one or more Cloud Backup clients that meet the specified conditions.
       *
       * @description This operation is applicable only to SAP HANA backup. For Cloud Backup clients of other data sources, call the DescribeBackupClients operation.
       *
       * @param request DescribeClientsRequest
       * @return DescribeClientsResponse
       */
      Models::DescribeClientsResponse describeClients(const Models::DescribeClientsRequest &request);

      /**
       * @summary Queries one or more container clusters that meet the specified conditions.
       *
       * @description Used only for integration with Container Service for Kubernetes (ACK).
       *
       * @param request DescribeContainerClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeContainerClusterResponse
       */
      Models::DescribeContainerClusterResponse describeContainerClusterWithOptions(const Models::DescribeContainerClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries one or more container clusters that meet the specified conditions.
       *
       * @description Used only for integration with Container Service for Kubernetes (ACK).
       *
       * @param request DescribeContainerClusterRequest
       * @return DescribeContainerClusterResponse
       */
      Models::DescribeContainerClusterResponse describeContainerCluster(const Models::DescribeContainerClusterRequest &request);

      /**
       * @summary Queries the resources in a container cluster.
       *
       * @param request DescribeContainerResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeContainerResourceResponse
       */
      Models::DescribeContainerResourceResponse describeContainerResourceWithOptions(const Models::DescribeContainerResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the resources in a container cluster.
       *
       * @param request DescribeContainerResourceRequest
       * @return DescribeContainerResourceResponse
       */
      Models::DescribeContainerResourceResponse describeContainerResource(const Models::DescribeContainerResourceRequest &request);

      /**
       * @summary Queries cross-account management relationships.
       *
       * @param request DescribeCrossAccountsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCrossAccountsResponse
       */
      Models::DescribeCrossAccountsResponse describeCrossAccountsWithOptions(const Models::DescribeCrossAccountsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries cross-account management relationships.
       *
       * @param request DescribeCrossAccountsRequest
       * @return DescribeCrossAccountsResponse
       */
      Models::DescribeCrossAccountsResponse describeCrossAccounts(const Models::DescribeCrossAccountsRequest &request);

      /**
       * @summary Queries the list of data sources.
       *
       * @param request DescribeDataSourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDataSourcesResponse
       */
      Models::DescribeDataSourcesResponse describeDataSourcesWithOptions(const Models::DescribeDataSourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of data sources.
       *
       * @param request DescribeDataSourcesRequest
       * @return DescribeDataSourcesResponse
       */
      Models::DescribeDataSourcesResponse describeDataSources(const Models::DescribeDataSourcesRequest &request);

      /**
       * @summary Queries the free trial activation status and expiration time of a specified feature. Currently, only free trial information for Tablestore backup is supported.
       *
       * @param request DescribeFeatureTrialInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFeatureTrialInfoResponse
       */
      Models::DescribeFeatureTrialInfoResponse describeFeatureTrialInfoWithOptions(const Models::DescribeFeatureTrialInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the free trial activation status and expiration time of a specified feature. Currently, only free trial information for Tablestore backup is supported.
       *
       * @param request DescribeFeatureTrialInfoRequest
       * @return DescribeFeatureTrialInfoResponse
       */
      Models::DescribeFeatureTrialInfoResponse describeFeatureTrialInfo(const Models::DescribeFeatureTrialInfoRequest &request);

      /**
       * @summary Queries for one or more SAP HANA backup plans that match specified criteria.
       *
       * @param request DescribeHanaBackupPlansRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHanaBackupPlansResponse
       */
      Models::DescribeHanaBackupPlansResponse describeHanaBackupPlansWithOptions(const Models::DescribeHanaBackupPlansRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries for one or more SAP HANA backup plans that match specified criteria.
       *
       * @param request DescribeHanaBackupPlansRequest
       * @return DescribeHanaBackupPlansResponse
       */
      Models::DescribeHanaBackupPlansResponse describeHanaBackupPlans(const Models::DescribeHanaBackupPlansRequest &request);

      /**
       * @summary Queries the backup parameters of an SAP HANA database.
       *
       * @description To query the backup retention period of a database, call DescribeHanaRetentionSetting.
       *
       * @param request DescribeHanaBackupSettingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHanaBackupSettingResponse
       */
      Models::DescribeHanaBackupSettingResponse describeHanaBackupSettingWithOptions(const Models::DescribeHanaBackupSettingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the backup parameters of an SAP HANA database.
       *
       * @description To query the backup retention period of a database, call DescribeHanaRetentionSetting.
       *
       * @param request DescribeHanaBackupSettingRequest
       * @return DescribeHanaBackupSettingResponse
       */
      Models::DescribeHanaBackupSettingResponse describeHanaBackupSetting(const Models::DescribeHanaBackupSettingRequest &request);

      /**
       * @summary Queries one or more SAP HANA backups that meet the specified conditions.
       *
       * @description After you call DescribeHanaBackupsAsync to query SAP HANA backups that meet the specified conditions, call the DescribeTask operation to query the final result.
       *
       * @param request DescribeHanaBackupsAsyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHanaBackupsAsyncResponse
       */
      Models::DescribeHanaBackupsAsyncResponse describeHanaBackupsAsyncWithOptions(const Models::DescribeHanaBackupsAsyncRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries one or more SAP HANA backups that meet the specified conditions.
       *
       * @description After you call DescribeHanaBackupsAsync to query SAP HANA backups that meet the specified conditions, call the DescribeTask operation to query the final result.
       *
       * @param request DescribeHanaBackupsAsyncRequest
       * @return DescribeHanaBackupsAsyncResponse
       */
      Models::DescribeHanaBackupsAsyncResponse describeHanaBackupsAsync(const Models::DescribeHanaBackupsAsyncRequest &request);

      /**
       * @summary Queries SAP HANA database information.
       *
       * @description After you register an SAP HANA instance and install a backup client, you can call this operation to query SAP HANA database information. To start or stop a database, call the StartHanaDatabaseAsync or StopHanaDatabaseAsync operation.
       *
       * @param request DescribeHanaDatabasesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHanaDatabasesResponse
       */
      Models::DescribeHanaDatabasesResponse describeHanaDatabasesWithOptions(const Models::DescribeHanaDatabasesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries SAP HANA database information.
       *
       * @description After you register an SAP HANA instance and install a backup client, you can call this operation to query SAP HANA database information. To start or stop a database, call the StartHanaDatabaseAsync or StopHanaDatabaseAsync operation.
       *
       * @param request DescribeHanaDatabasesRequest
       * @return DescribeHanaDatabasesResponse
       */
      Models::DescribeHanaDatabasesResponse describeHanaDatabases(const Models::DescribeHanaDatabasesRequest &request);

      /**
       * @summary Queries one or more SAP HANA instances that meet the specified conditions.
       *
       * @param request DescribeHanaInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHanaInstancesResponse
       */
      Models::DescribeHanaInstancesResponse describeHanaInstancesWithOptions(const Models::DescribeHanaInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries one or more SAP HANA instances that meet the specified conditions.
       *
       * @param request DescribeHanaInstancesRequest
       * @return DescribeHanaInstancesResponse
       */
      Models::DescribeHanaInstancesResponse describeHanaInstances(const Models::DescribeHanaInstancesRequest &request);

      /**
       * @summary Queries SAP HANA restore jobs that meet the specified conditions.
       *
       * @param request DescribeHanaRestoresRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHanaRestoresResponse
       */
      Models::DescribeHanaRestoresResponse describeHanaRestoresWithOptions(const Models::DescribeHanaRestoresRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries SAP HANA restore jobs that meet the specified conditions.
       *
       * @param request DescribeHanaRestoresRequest
       * @return DescribeHanaRestoresResponse
       */
      Models::DescribeHanaRestoresResponse describeHanaRestores(const Models::DescribeHanaRestoresRequest &request);

      /**
       * @summary Queries the retention period of a database.
       *
       * @description - To query the backup parameters of a database, call DescribeHanaBackupSetting.
       * - After the backup retention period of SAP HANA expires, Cloud Backup automatically clears expired BACKINT backups, catalog records related to file backups, and data. The cleared data cannot be recovered. Configure the backup retention period based on your business requirements.
       *
       * @param request DescribeHanaRetentionSettingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHanaRetentionSettingResponse
       */
      Models::DescribeHanaRetentionSettingResponse describeHanaRetentionSettingWithOptions(const Models::DescribeHanaRetentionSettingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the retention period of a database.
       *
       * @description - To query the backup parameters of a database, call DescribeHanaBackupSetting.
       * - After the backup retention period of SAP HANA expires, Cloud Backup automatically clears expired BACKINT backups, catalog records related to file backups, and data. The cleared data cannot be recovered. Configure the backup retention period based on your business requirements.
       *
       * @param request DescribeHanaRetentionSettingRequest
       * @return DescribeHanaRetentionSettingResponse
       */
      Models::DescribeHanaRetentionSettingResponse describeHanaRetentionSetting(const Models::DescribeHanaRetentionSettingRequest &request);

      /**
       * @summary Queries the details about Tablestore instances that are backed up.
       *
       * @param request DescribeOtsTableSnapshotsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOtsTableSnapshotsResponse
       */
      Models::DescribeOtsTableSnapshotsResponse describeOtsTableSnapshotsWithOptions(const Models::DescribeOtsTableSnapshotsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details about Tablestore instances that are backed up.
       *
       * @param request DescribeOtsTableSnapshotsRequest
       * @return DescribeOtsTableSnapshotsResponse
       */
      Models::DescribeOtsTableSnapshotsResponse describeOtsTableSnapshots(const Models::DescribeOtsTableSnapshotsRequest &request);

      /**
       * @summary Queries one or more policies.
       *
       * @param tmpReq DescribePoliciesV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePoliciesV2Response
       */
      Models::DescribePoliciesV2Response describePoliciesV2WithOptions(const Models::DescribePoliciesV2Request &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries one or more policies.
       *
       * @param request DescribePoliciesV2Request
       * @return DescribePoliciesV2Response
       */
      Models::DescribePoliciesV2Response describePoliciesV2(const Models::DescribePoliciesV2Request &request);

      /**
       * @summary Queries one or more data sources bound to a policy, or queries one or more policies bound to a data source.
       *
       * @param tmpReq DescribePolicyBindingsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolicyBindingsResponse
       */
      Models::DescribePolicyBindingsResponse describePolicyBindingsWithOptions(const Models::DescribePolicyBindingsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries one or more data sources bound to a policy, or queries one or more policies bound to a data source.
       *
       * @param request DescribePolicyBindingsRequest
       * @return DescribePolicyBindingsResponse
       */
      Models::DescribePolicyBindingsResponse describePolicyBindings(const Models::DescribePolicyBindingsRequest &request);

      /**
       * @summary Queries the tables of recoverable Tablestore instances.
       *
       * @param request DescribeRecoverableOtsInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRecoverableOtsInstancesResponse
       */
      Models::DescribeRecoverableOtsInstancesResponse describeRecoverableOtsInstancesWithOptions(const Models::DescribeRecoverableOtsInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tables of recoverable Tablestore instances.
       *
       * @param request DescribeRecoverableOtsInstancesRequest
       * @return DescribeRecoverableOtsInstancesResponse
       */
      Models::DescribeRecoverableOtsInstancesResponse describeRecoverableOtsInstances(const Models::DescribeRecoverableOtsInstancesRequest &request);

      /**
       * @summary Queries the available regions.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the available regions.
       *
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions();

      /**
       * @summary Queries one or more restore jobs that match the specified conditions.
       *
       * @param request DescribeRestoreJobs2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRestoreJobs2Response
       */
      Models::DescribeRestoreJobs2Response describeRestoreJobs2WithOptions(const Models::DescribeRestoreJobs2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries one or more restore jobs that match the specified conditions.
       *
       * @param request DescribeRestoreJobs2Request
       * @return DescribeRestoreJobs2Response
       */
      Models::DescribeRestoreJobs2Response describeRestoreJobs2(const Models::DescribeRestoreJobs2Request &request);

      /**
       * @summary Queries an asynchronous job.
       *
       * @param request DescribeTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTaskResponse
       */
      Models::DescribeTaskResponse describeTaskWithOptions(const Models::DescribeTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an asynchronous job.
       *
       * @param request DescribeTaskRequest
       * @return DescribeTaskResponse
       */
      Models::DescribeTaskResponse describeTask(const Models::DescribeTaskRequest &request);

      /**
       * @summary Queries instance backup snapshots.
       *
       * @param tmpReq DescribeUdmSnapshotsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUdmSnapshotsResponse
       */
      Models::DescribeUdmSnapshotsResponse describeUdmSnapshotsWithOptions(const Models::DescribeUdmSnapshotsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries instance backup snapshots.
       *
       * @param request DescribeUdmSnapshotsRequest
       * @return DescribeUdmSnapshotsResponse
       */
      Models::DescribeUdmSnapshotsResponse describeUdmSnapshots(const Models::DescribeUdmSnapshotsRequest &request);

      /**
       * @summary Queries the regions available for cross-region replication of a backup vault.
       *
       * @param request DescribeVaultReplicationRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVaultReplicationRegionsResponse
       */
      Models::DescribeVaultReplicationRegionsResponse describeVaultReplicationRegionsWithOptions(const Models::DescribeVaultReplicationRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the regions available for cross-region replication of a backup vault.
       *
       * @param request DescribeVaultReplicationRegionsRequest
       * @return DescribeVaultReplicationRegionsResponse
       */
      Models::DescribeVaultReplicationRegionsResponse describeVaultReplicationRegions(const Models::DescribeVaultReplicationRegionsRequest &request);

      /**
       * @summary Queries the details of one or more backup vaults that meet specific conditions.
       *
       * @param request DescribeVaultsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVaultsResponse
       */
      Models::DescribeVaultsResponse describeVaultsWithOptions(const Models::DescribeVaultsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more backup vaults that meet specific conditions.
       *
       * @param request DescribeVaultsRequest
       * @return DescribeVaultsResponse
       */
      Models::DescribeVaultsResponse describeVaults(const Models::DescribeVaultsRequest &request);

      /**
       * @deprecated OpenAPI DetachNasFileSystem is deprecated
       *
       * @summary Deletes an internal mount target of an Apsara File Storage NAS file system created by Cloud Backup.
       *
       * @description - A successful response indicates that the internal mount point has been deleted.
       * - After you create a backup plan for an Alibaba Cloud NAS file system, Cloud Backup automatically creates an internal mount point for the file system. You must call this operation to delete the mount point. In the NAS file system, the **Status** of this mount point is displayed as **This mount point is created by an internal Alibaba Cloud service and cannot be managed at this time. Service name: Cloud Backup**.
       *
       * @param request DetachNasFileSystemRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DetachNasFileSystemResponse
       */
      Models::DetachNasFileSystemResponse detachNasFileSystemWithOptions(const Models::DetachNasFileSystemRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DetachNasFileSystem is deprecated
       *
       * @summary Deletes an internal mount target of an Apsara File Storage NAS file system created by Cloud Backup.
       *
       * @description - A successful response indicates that the internal mount point has been deleted.
       * - After you create a backup plan for an Alibaba Cloud NAS file system, Cloud Backup automatically creates an internal mount point for the file system. You must call this operation to delete the mount point. In the NAS file system, the **Status** of this mount point is displayed as **This mount point is created by an internal Alibaba Cloud service and cannot be managed at this time. Service name: Cloud Backup**.
       *
       * @param request DetachNasFileSystemRequest
       * @return DetachNasFileSystemResponse
       */
      Models::DetachNasFileSystemResponse detachNasFileSystem(const Models::DetachNasFileSystemRequest &request);

      /**
       * @summary Disables a backup plan.
       *
       * @description If the call is successful, the backup plan is disabled. The value of the Disabled parameter is then returned as true in the response of the DescribeBackupPlans operation.
       *
       * @param request DisableBackupPlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableBackupPlanResponse
       */
      Models::DisableBackupPlanResponse disableBackupPlanWithOptions(const Models::DisableBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables a backup plan.
       *
       * @description If the call is successful, the backup plan is disabled. The value of the Disabled parameter is then returned as true in the response of the DescribeBackupPlans operation.
       *
       * @param request DisableBackupPlanRequest
       * @return DisableBackupPlanResponse
       */
      Models::DisableBackupPlanResponse disableBackupPlan(const Models::DisableBackupPlanRequest &request);

      /**
       * @summary Disables an SAP HANA backup plan.
       *
       * @description To enable the backup plan again, call the EnableHanaBackupPlan operation.
       *
       * @param request DisableHanaBackupPlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableHanaBackupPlanResponse
       */
      Models::DisableHanaBackupPlanResponse disableHanaBackupPlanWithOptions(const Models::DisableHanaBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables an SAP HANA backup plan.
       *
       * @description To enable the backup plan again, call the EnableHanaBackupPlan operation.
       *
       * @param request DisableHanaBackupPlanRequest
       * @return DisableHanaBackupPlanResponse
       */
      Models::DisableHanaBackupPlanResponse disableHanaBackupPlan(const Models::DisableHanaBackupPlanRequest &request);

      /**
       * @summary Resumes a backup plan.
       *
       * @description If the call is successful, the backup plan is enabled. The plan then executes backups according to its policy. In the response of the DescribeBackupPlans operation, the value of the Disabled parameter is false.
       *
       * @param request EnableBackupPlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableBackupPlanResponse
       */
      Models::EnableBackupPlanResponse enableBackupPlanWithOptions(const Models::EnableBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resumes a backup plan.
       *
       * @description If the call is successful, the backup plan is enabled. The plan then executes backups according to its policy. In the response of the DescribeBackupPlans operation, the value of the Disabled parameter is false.
       *
       * @param request EnableBackupPlanRequest
       * @return EnableBackupPlanResponse
       */
      Models::EnableBackupPlanResponse enableBackupPlan(const Models::EnableBackupPlanRequest &request);

      /**
       * @summary Starts the specified SAP HANA backup plan.
       *
       * @description To pause a backup plan, call DisableHanaBackupPlan.
       *
       * @param request EnableHanaBackupPlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableHanaBackupPlanResponse
       */
      Models::EnableHanaBackupPlanResponse enableHanaBackupPlanWithOptions(const Models::EnableHanaBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts the specified SAP HANA backup plan.
       *
       * @description To pause a backup plan, call DisableHanaBackupPlan.
       *
       * @param request EnableHanaBackupPlanRequest
       * @return EnableHanaBackupPlanResponse
       */
      Models::EnableHanaBackupPlanResponse enableHanaBackupPlan(const Models::EnableHanaBackupPlanRequest &request);

      /**
       * @summary Executes a backup plan.
       *
       * @param request ExecuteBackupPlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteBackupPlanResponse
       */
      Models::ExecuteBackupPlanResponse executeBackupPlanWithOptions(const Models::ExecuteBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a backup plan.
       *
       * @param request ExecuteBackupPlanRequest
       * @return ExecuteBackupPlanResponse
       */
      Models::ExecuteBackupPlanResponse executeBackupPlan(const Models::ExecuteBackupPlanRequest &request);

      /**
       * @summary Executes a policy for one or all associated data sources.
       *
       * @param request ExecutePolicyV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecutePolicyV2Response
       */
      Models::ExecutePolicyV2Response executePolicyV2WithOptions(const Models::ExecutePolicyV2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a policy for one or all associated data sources.
       *
       * @param request ExecutePolicyV2Request
       * @return ExecutePolicyV2Response
       */
      Models::ExecutePolicyV2Response executePolicyV2(const Models::ExecutePolicyV2Request &request);

      /**
       * @summary Generates a RAM policy.
       *
       * @param request GenerateRamPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateRamPolicyResponse
       */
      Models::GenerateRamPolicyResponse generateRamPolicyWithOptions(const Models::GenerateRamPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a RAM policy.
       *
       * @param request GenerateRamPolicyRequest
       * @return GenerateRamPolicyResponse
       */
      Models::GenerateRamPolicyResponse generateRamPolicy(const Models::GenerateRamPolicyRequest &request);

      /**
       * @summary Retrieves statistics for Backup Essential Edition.
       *
       * @param request GetBasicStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBasicStatisticsResponse
       */
      Models::GetBasicStatisticsResponse getBasicStatisticsWithOptions(const Models::GetBasicStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves statistics for Backup Essential Edition.
       *
       * @param request GetBasicStatisticsRequest
       * @return GetBasicStatisticsResponse
       */
      Models::GetBasicStatisticsResponse getBasicStatistics(const Models::GetBasicStatisticsRequest &request);

      /**
       * @summary Retrieves the download link for a backup point error file that records backup failure information.
       *
       * @param request GetSnapshotErrorFileDownloadLinkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSnapshotErrorFileDownloadLinkResponse
       */
      Models::GetSnapshotErrorFileDownloadLinkResponse getSnapshotErrorFileDownloadLinkWithOptions(const Models::GetSnapshotErrorFileDownloadLinkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the download link for a backup point error file that records backup failure information.
       *
       * @param request GetSnapshotErrorFileDownloadLinkRequest
       * @return GetSnapshotErrorFileDownloadLinkResponse
       */
      Models::GetSnapshotErrorFileDownloadLinkResponse getSnapshotErrorFileDownloadLink(const Models::GetSnapshotErrorFileDownloadLinkRequest &request);

      /**
       * @summary Retrieves the download links for files such as task reports.
       *
       * @param request GetTempFileDownloadLinkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTempFileDownloadLinkResponse
       */
      Models::GetTempFileDownloadLinkResponse getTempFileDownloadLinkWithOptions(const Models::GetTempFileDownloadLinkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the download links for files such as task reports.
       *
       * @param request GetTempFileDownloadLinkRequest
       * @return GetTempFileDownloadLinkResponse
       */
      Models::GetTempFileDownloadLinkResponse getTempFileDownloadLink(const Models::GetTempFileDownloadLinkRequest &request);

      /**
       * @summary Queries the free trial information of a specified OSS bucket or NAS file system.
       *
       * @param request GetTrialInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTrialInfoResponse
       */
      Models::GetTrialInfoResponse getTrialInfoWithOptions(const Models::GetTrialInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the free trial information of a specified OSS bucket or NAS file system.
       *
       * @param request GetTrialInfoRequest
       * @return GetTrialInfoResponse
       */
      Models::GetTrialInfoResponse getTrialInfo(const Models::GetTrialInfoRequest &request);

      /**
       * @summary Installs the backup client on one or more ECS instances.
       *
       * @description - This operation creates a background asynchronous task that calls Cloud Assistant to install the backup client on ECS instances.
       * - You can obtain the task result by calling [DescribeTask](https://help.aliyun.com/document_detail/431265.html).
       * - The task timeout period is 15 minutes. Query the task result for the first time 60 seconds after the task is created, and then query the result every 30 seconds.
       *
       * @param tmpReq InstallBackupClientsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InstallBackupClientsResponse
       */
      Models::InstallBackupClientsResponse installBackupClientsWithOptions(const Models::InstallBackupClientsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs the backup client on one or more ECS instances.
       *
       * @description - This operation creates a background asynchronous task that calls Cloud Assistant to install the backup client on ECS instances.
       * - You can obtain the task result by calling [DescribeTask](https://help.aliyun.com/document_detail/431265.html).
       * - The task timeout period is 15 minutes. Query the task result for the first time 60 seconds after the task is created, and then query the result every 30 seconds.
       *
       * @param request InstallBackupClientsRequest
       * @return InstallBackupClientsResponse
       */
      Models::InstallBackupClientsResponse installBackupClients(const Models::InstallBackupClientsRequest &request);

      /**
       * @summary Queries the list of protected resources.
       *
       * @param request ListProtectedResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProtectedResourcesResponse
       */
      Models::ListProtectedResourcesResponse listProtectedResourcesWithOptions(const Models::ListProtectedResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of protected resources.
       *
       * @param request ListProtectedResourcesRequest
       * @return ListProtectedResourcesResponse
       */
      Models::ListProtectedResourcesResponse listProtectedResources(const Models::ListProtectedResourcesRequest &request);

      /**
       * @summary Queries backup points.
       *
       * @param request ListSnapshotsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSnapshotsResponse
       */
      Models::ListSnapshotsResponse listSnapshotsWithOptions(const Models::ListSnapshotsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries backup points.
       *
       * @param request ListSnapshotsRequest
       * @return ListSnapshotsResponse
       */
      Models::ListSnapshotsResponse listSnapshots(const Models::ListSnapshotsRequest &request);

      /**
       * @summary Activates Cloud Backup.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenHbrServiceResponse
       */
      Models::OpenHbrServiceResponse openHbrServiceWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates Cloud Backup.
       *
       * @return OpenHbrServiceResponse
       */
      Models::OpenHbrServiceResponse openHbrService();

      /**
       * @summary Deletes a data source.
       *
       * @description >Warning: Deleting a data source may result in data loss or make the data unqueryable. Make sure that all backup data and backup plans associated with the data source are completely cleaned up before you delete the data source.
       *
       * @param request RemoveDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveDataSourceResponse
       */
      Models::RemoveDataSourceResponse removeDataSourceWithOptions(const Models::RemoveDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data source.
       *
       * @description >Warning: Deleting a data source may result in data loss or make the data unqueryable. Make sure that all backup data and backup plans associated with the data source are completely cleaned up before you delete the data source.
       *
       * @param request RemoveDataSourceRequest
       * @return RemoveDataSourceResponse
       */
      Models::RemoveDataSourceResponse removeDataSource(const Models::RemoveDataSourceRequest &request);

      /**
       * @summary Retrieves one or more historical backup snapshots that meet the specified conditions.
       *
       * @param tmpReq SearchHistoricalSnapshotsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchHistoricalSnapshotsResponse
       */
      Models::SearchHistoricalSnapshotsResponse searchHistoricalSnapshotsWithOptions(const Models::SearchHistoricalSnapshotsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves one or more historical backup snapshots that meet the specified conditions.
       *
       * @param request SearchHistoricalSnapshotsRequest
       * @return SearchHistoricalSnapshotsResponse
       */
      Models::SearchHistoricalSnapshotsResponse searchHistoricalSnapshots(const Models::SearchHistoricalSnapshotsRequest &request);

      /**
       * @summary Starts the database.
       *
       * @description To stop the database, call StopHanaDatabaseAsync.
       *
       * @param request StartHanaDatabaseAsyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartHanaDatabaseAsyncResponse
       */
      Models::StartHanaDatabaseAsyncResponse startHanaDatabaseAsyncWithOptions(const Models::StartHanaDatabaseAsyncRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts the database.
       *
       * @description To stop the database, call StopHanaDatabaseAsync.
       *
       * @param request StartHanaDatabaseAsyncRequest
       * @return StartHanaDatabaseAsyncResponse
       */
      Models::StartHanaDatabaseAsyncResponse startHanaDatabaseAsync(const Models::StartHanaDatabaseAsyncRequest &request);

      /**
       * @summary Stops an SAP HANA database.
       *
       * @description To start the database, call StartHanaDatabaseAsync.
       *
       * @param request StopHanaDatabaseAsyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopHanaDatabaseAsyncResponse
       */
      Models::StopHanaDatabaseAsyncResponse stopHanaDatabaseAsyncWithOptions(const Models::StopHanaDatabaseAsyncRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops an SAP HANA database.
       *
       * @description To start the database, call StartHanaDatabaseAsync.
       *
       * @param request StopHanaDatabaseAsyncRequest
       * @return StopHanaDatabaseAsyncResponse
       */
      Models::StopHanaDatabaseAsyncResponse stopHanaDatabaseAsync(const Models::StopHanaDatabaseAsyncRequest &request);

      /**
       * @summary Uninstalls the backup client from one or more ECS instances.
       *
       * @description - This operation creates a background asynchronous task that calls Cloud Assistant to uninstall the backup client from the ECS instances.
       * - You can call the DescribeTask operation to query the task result.
       * - The task timeout period is 15 minutes. Wait 30 seconds after the task is created before you query the result for the first time, and then query the result every 30 seconds.
       *
       * @param tmpReq UninstallBackupClientsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UninstallBackupClientsResponse
       */
      Models::UninstallBackupClientsResponse uninstallBackupClientsWithOptions(const Models::UninstallBackupClientsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uninstalls the backup client from one or more ECS instances.
       *
       * @description - This operation creates a background asynchronous task that calls Cloud Assistant to uninstall the backup client from the ECS instances.
       * - You can call the DescribeTask operation to query the task result.
       * - The task timeout period is 15 minutes. Wait 30 seconds after the task is created before you query the result for the first time, and then query the result every 30 seconds.
       *
       * @param request UninstallBackupClientsRequest
       * @return UninstallBackupClientsResponse
       */
      Models::UninstallBackupClientsResponse uninstallBackupClients(const Models::UninstallBackupClientsRequest &request);

      /**
       * @summary Uninstalls an HBR backup client.
       *
       * @description Uninstalls a specified HBR backup client. To reinstall the client, call the CreateClients operation.
       *
       * @param request UninstallClientRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UninstallClientResponse
       */
      Models::UninstallClientResponse uninstallClientWithOptions(const Models::UninstallClientRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uninstalls an HBR backup client.
       *
       * @description Uninstalls a specified HBR backup client. To reinstall the client, call the CreateClients operation.
       *
       * @param request UninstallClientRequest
       * @return UninstallClientResponse
       */
      Models::UninstallClientResponse uninstallClient(const Models::UninstallClientRequest &request);

      /**
       * @summary Updates a backup plan.
       *
       * @param tmpReq UpdateBackupPlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateBackupPlanResponse
       */
      Models::UpdateBackupPlanResponse updateBackupPlanWithOptions(const Models::UpdateBackupPlanRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a backup plan.
       *
       * @param request UpdateBackupPlanRequest
       * @return UpdateBackupPlanResponse
       */
      Models::UpdateBackupPlanResponse updateBackupPlan(const Models::UpdateBackupPlanRequest &request);

      /**
       * @summary Updates the configuration of a backup client.
       *
       * @description Applies to both legacy and new clients.
       *
       * @param request UpdateClientSettingsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateClientSettingsResponse
       */
      Models::UpdateClientSettingsResponse updateClientSettingsWithOptions(const Models::UpdateClientSettingsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a backup client.
       *
       * @description Applies to both legacy and new clients.
       *
       * @param request UpdateClientSettingsRequest
       * @return UpdateClientSettingsResponse
       */
      Models::UpdateClientSettingsResponse updateClientSettings(const Models::UpdateClientSettingsRequest &request);

      /**
       * @summary Update container cluster information, including the container cluster name, network type, etc.
       *
       * @param request UpdateContainerClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateContainerClusterResponse
       */
      Models::UpdateContainerClusterResponse updateContainerClusterWithOptions(const Models::UpdateContainerClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Update container cluster information, including the container cluster name, network type, etc.
       *
       * @param request UpdateContainerClusterRequest
       * @return UpdateContainerClusterResponse
       */
      Models::UpdateContainerClusterResponse updateContainerCluster(const Models::UpdateContainerClusterRequest &request);

      /**
       * @summary Updates the data source configuration.
       *
       * @param request UpdateDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataSourceResponse
       */
      Models::UpdateDataSourceResponse updateDataSourceWithOptions(const Models::UpdateDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the data source configuration.
       *
       * @param request UpdateDataSourceRequest
       * @return UpdateDataSourceResponse
       */
      Models::UpdateDataSourceResponse updateDataSource(const Models::UpdateDataSourceRequest &request);

      /**
       * @summary Updates an SAP HANA backup plan.
       *
       * @description - A backup plan associates a data source with a backup policy and other information required for backups. After a backup plan is executed, a backup job is generated to record the backup progress and results. If the backup job succeeds, a backup snapshot is generated. You can use the backup snapshot to create a restore job. 
       * - A backup plan supports only one data source. 
       * - A backup plan supports only a single backup cycle policy with a fixed interval.
       * - A backup plan can back up data to only one backup vault.
       *
       * @param request UpdateHanaBackupPlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateHanaBackupPlanResponse
       */
      Models::UpdateHanaBackupPlanResponse updateHanaBackupPlanWithOptions(const Models::UpdateHanaBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an SAP HANA backup plan.
       *
       * @description - A backup plan associates a data source with a backup policy and other information required for backups. After a backup plan is executed, a backup job is generated to record the backup progress and results. If the backup job succeeds, a backup snapshot is generated. You can use the backup snapshot to create a restore job. 
       * - A backup plan supports only one data source. 
       * - A backup plan supports only a single backup cycle policy with a fixed interval.
       * - A backup plan can back up data to only one backup vault.
       *
       * @param request UpdateHanaBackupPlanRequest
       * @return UpdateHanaBackupPlanResponse
       */
      Models::UpdateHanaBackupPlanResponse updateHanaBackupPlan(const Models::UpdateHanaBackupPlanRequest &request);

      /**
       * @summary Updates the backup parameters of an SAP HANA database.
       *
       * @description To update the retention period for database backups, call UpdateHanaRetentionSetting.
       *
       * @param request UpdateHanaBackupSettingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateHanaBackupSettingResponse
       */
      Models::UpdateHanaBackupSettingResponse updateHanaBackupSettingWithOptions(const Models::UpdateHanaBackupSettingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the backup parameters of an SAP HANA database.
       *
       * @description To update the retention period for database backups, call UpdateHanaRetentionSetting.
       *
       * @param request UpdateHanaBackupSettingRequest
       * @return UpdateHanaBackupSettingResponse
       */
      Models::UpdateHanaBackupSettingResponse updateHanaBackupSetting(const Models::UpdateHanaBackupSettingRequest &request);

      /**
       * @summary Updates an SAP HANA instance.
       *
       * @param request UpdateHanaInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateHanaInstanceResponse
       */
      Models::UpdateHanaInstanceResponse updateHanaInstanceWithOptions(const Models::UpdateHanaInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an SAP HANA instance.
       *
       * @param request UpdateHanaInstanceRequest
       * @return UpdateHanaInstanceResponse
       */
      Models::UpdateHanaInstanceResponse updateHanaInstance(const Models::UpdateHanaInstanceRequest &request);

      /**
       * @summary Updates the backup retention period of an SAP HANA database.
       *
       * @description - To update the backup parameters of a database, call UpdateHanaBackupSetting.
       * - After the backup retention period of SAP HANA expires, Cloud Backup automatically clears expired BACKINT backups, catalog records related to file backups, and data. The cleared data cannot be recovered. Carefully configure the backup retention period based on your business requirements.
       *
       * @param request UpdateHanaRetentionSettingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateHanaRetentionSettingResponse
       */
      Models::UpdateHanaRetentionSettingResponse updateHanaRetentionSettingWithOptions(const Models::UpdateHanaRetentionSettingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the backup retention period of an SAP HANA database.
       *
       * @description - To update the backup parameters of a database, call UpdateHanaBackupSetting.
       * - After the backup retention period of SAP HANA expires, Cloud Backup automatically clears expired BACKINT backups, catalog records related to file backups, and data. The cleared data cannot be recovered. Carefully configure the backup retention period based on your business requirements.
       *
       * @param request UpdateHanaRetentionSettingRequest
       * @return UpdateHanaRetentionSettingResponse
       */
      Models::UpdateHanaRetentionSettingResponse updateHanaRetentionSetting(const Models::UpdateHanaRetentionSettingRequest &request);

      /**
       * @summary Modifies the association between a policy and a data source.
       *
       * @param tmpReq UpdatePolicyBindingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePolicyBindingResponse
       */
      Models::UpdatePolicyBindingResponse updatePolicyBindingWithOptions(const Models::UpdatePolicyBindingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the association between a policy and a data source.
       *
       * @param request UpdatePolicyBindingRequest
       * @return UpdatePolicyBindingResponse
       */
      Models::UpdatePolicyBindingResponse updatePolicyBinding(const Models::UpdatePolicyBindingRequest &request);

      /**
       * @summary Modifies a policy.
       *
       * @description Modifications to a policy take effect on all associated data sources. Proceed with caution.
       *
       * @param tmpReq UpdatePolicyV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePolicyV2Response
       */
      Models::UpdatePolicyV2Response updatePolicyV2WithOptions(const Models::UpdatePolicyV2Request &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a policy.
       *
       * @description Modifications to a policy take effect on all associated data sources. Proceed with caution.
       *
       * @param request UpdatePolicyV2Request
       * @return UpdatePolicyV2Response
       */
      Models::UpdatePolicyV2Response updatePolicyV2(const Models::UpdatePolicyV2Request &request);

      /**
       * @summary Updates the expiration time of a backup point.
       *
       * @param request UpdateSnapshotExpireTimeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSnapshotExpireTimeResponse
       */
      Models::UpdateSnapshotExpireTimeResponse updateSnapshotExpireTimeWithOptions(const Models::UpdateSnapshotExpireTimeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the expiration time of a backup point.
       *
       * @param request UpdateSnapshotExpireTimeRequest
       * @return UpdateSnapshotExpireTimeResponse
       */
      Models::UpdateSnapshotExpireTimeResponse updateSnapshotExpireTime(const Models::UpdateSnapshotExpireTimeRequest &request);

      /**
       * @summary Updates the configurations of a backup vault.
       *
       * @param request UpdateVaultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateVaultResponse
       */
      Models::UpdateVaultResponse updateVaultWithOptions(const Models::UpdateVaultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configurations of a backup vault.
       *
       * @param request UpdateVaultRequest
       * @return UpdateVaultResponse
       */
      Models::UpdateVaultResponse updateVault(const Models::UpdateVaultRequest &request);

      /**
       * @summary Upgrades the backup client for one or more ECS instances.
       *
       * @description - This operation creates a background asynchronous task that calls Cloud Assistant to upgrade the backup client on the ECS instances.
       * - You can call the DescribeTask operation to obtain the task result.
       * - The task timeout period is 15 minutes.
       *
       * @param tmpReq UpgradeBackupClientsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradeBackupClientsResponse
       */
      Models::UpgradeBackupClientsResponse upgradeBackupClientsWithOptions(const Models::UpgradeBackupClientsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades the backup client for one or more ECS instances.
       *
       * @description - This operation creates a background asynchronous task that calls Cloud Assistant to upgrade the backup client on the ECS instances.
       * - You can call the DescribeTask operation to obtain the task result.
       * - The task timeout period is 15 minutes.
       *
       * @param request UpgradeBackupClientsRequest
       * @return UpgradeBackupClientsResponse
       */
      Models::UpgradeBackupClientsResponse upgradeBackupClients(const Models::UpgradeBackupClientsRequest &request);

      /**
       * @summary Upgrades an HBR backup client.
       *
       * @description This operation upgrades the backup client to the latest version. Once the upgrade succeeds, you cannot roll back the version of the backup client.
       *
       * @param request UpgradeClientRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradeClientResponse
       */
      Models::UpgradeClientResponse upgradeClientWithOptions(const Models::UpgradeClientRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades an HBR backup client.
       *
       * @description This operation upgrades the backup client to the latest version. Once the upgrade succeeds, you cannot roll back the version of the backup client.
       *
       * @param request UpgradeClientRequest
       * @return UpgradeClientResponse
       */
      Models::UpgradeClientResponse upgradeClient(const Models::UpgradeClientRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Hbr20170908
#endif
