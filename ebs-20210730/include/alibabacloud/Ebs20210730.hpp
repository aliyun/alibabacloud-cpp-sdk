// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_EBS20210730_HPP_
#define ALIBABACLOUD_EBS20210730_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Ebs20210730Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Ebs20210730.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ebs20210730
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Adds a replication pair to a consistency replication group. You can specify parameters such as ReplicaGroupId, ReplicaPairId, and ClientToken to manage replication pairs in batches by using the consistency replication group.
       *
       * @description ## Operation description
       * - For the regions supported by the consistency replication group feature, see [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
       * - You can add a replication pair to a consistency replication group only if the data replication direction of the replication pair is the same as that of the consistency replication group. Specifically, the production region, production zone, disaster recovery region, and disaster recovery zone must be identical.
       * - Both the replication pair to be added and the consistency replication group must be in the **Created** (`created`) or **Stopped** (`stopped`) state.
       * - A single consistency replication group supports a maximum of 17 replication pairs.
       * - After a replication pair is added to a consistency replication group, the original recovery point objective (RPO) of the replication pair becomes invalid, and the replication pair operates based on the RPO of the consistency replication group.
       *
       * @param request AddDiskReplicaPairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddDiskReplicaPairResponse
       */
      Models::AddDiskReplicaPairResponse addDiskReplicaPairWithOptions(const Models::AddDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a replication pair to a consistency replication group. You can specify parameters such as ReplicaGroupId, ReplicaPairId, and ClientToken to manage replication pairs in batches by using the consistency replication group.
       *
       * @description ## Operation description
       * - For the regions supported by the consistency replication group feature, see [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
       * - You can add a replication pair to a consistency replication group only if the data replication direction of the replication pair is the same as that of the consistency replication group. Specifically, the production region, production zone, disaster recovery region, and disaster recovery zone must be identical.
       * - Both the replication pair to be added and the consistency replication group must be in the **Created** (`created`) or **Stopped** (`stopped`) state.
       * - A single consistency replication group supports a maximum of 17 replication pairs.
       * - After a replication pair is added to a consistency replication group, the original recovery point objective (RPO) of the replication pair becomes invalid, and the replication pair operates based on the RPO of the consistency replication group.
       *
       * @param request AddDiskReplicaPairRequest
       * @return AddDiskReplicaPairResponse
       */
      Models::AddDiskReplicaPairResponse addDiskReplicaPair(const Models::AddDiskReplicaPairRequest &request);

      /**
       * @summary Activates EBS Lens (CloudLens for EBS).
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyLensServiceResponse
       */
      Models::ApplyLensServiceResponse applyLensServiceWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates EBS Lens (CloudLens for EBS).
       *
       * @return ApplyLensServiceResponse
       */
      Models::ApplyLensServiceResponse applyLensService();

      /**
       * @summary Binds cloud disks to an enterprise snapshot policy.
       *
       * @param request BindEnterpriseSnapshotPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindEnterpriseSnapshotPolicyResponse
       */
      Models::BindEnterpriseSnapshotPolicyResponse bindEnterpriseSnapshotPolicyWithOptions(const Models::BindEnterpriseSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Binds cloud disks to an enterprise snapshot policy.
       *
       * @param request BindEnterpriseSnapshotPolicyRequest
       * @return BindEnterpriseSnapshotPolicyResponse
       */
      Models::BindEnterpriseSnapshotPolicyResponse bindEnterpriseSnapshotPolicy(const Models::BindEnterpriseSnapshotPolicyRequest &request);

      /**
       * @summary Cancels EBS Lens.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelLensServiceResponse
       */
      Models::CancelLensServiceResponse cancelLensServiceWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels EBS Lens.
       *
       * @return CancelLensServiceResponse
       */
      Models::CancelLensServiceResponse cancelLensService();

      /**
       * @summary Modifies the resource group of an EBS resource.
       *
       * @param request ChangeResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroupWithOptions(const Models::ChangeResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the resource group of an EBS resource.
       *
       * @param request ChangeResourceGroupRequest
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroup(const Models::ChangeResourceGroupRequest &request);

      /**
       * @summary Cleans up disaster recovery drills previously started on the secondary disk of a replication pair and attempts to delete the automatically created drill cloud disks.
       *
       * @description ## Operation description
       * This operation cleans up disaster recovery drills started on the secondary disk of a replication pair and attempts to delete the automatically created drill cloud disks.
       * Before you call this operation, prepare an asynchronous replication pair with replication started:
       * 1. Create a primary disk and a secondary disk. Asynchronous replication currently supports only ESSD cloud disks. You can call the CreateDisk operation of ECS to create cloud disks. The secondary disk must reside in a different region from the primary disk.
       * 2. Call CreateDiskReplicaPair to create an asynchronous replication relationship by specifying the primary disk, the secondary disk, and their regions and active zones.
       * 3. Call StartDiskReplicaPair to start asynchronous replication.
       * 4. Call StartPairDrill to start a disaster recovery drill on the secondary disk and obtain the drill ID (DrillId) from the response.
       * After you call this operation, you can call DescribePairDrills to query the drill status.
       *
       * @param request ClearPairDrillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ClearPairDrillResponse
       */
      Models::ClearPairDrillResponse clearPairDrillWithOptions(const Models::ClearPairDrillRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cleans up disaster recovery drills previously started on the secondary disk of a replication pair and attempts to delete the automatically created drill cloud disks.
       *
       * @description ## Operation description
       * This operation cleans up disaster recovery drills started on the secondary disk of a replication pair and attempts to delete the automatically created drill cloud disks.
       * Before you call this operation, prepare an asynchronous replication pair with replication started:
       * 1. Create a primary disk and a secondary disk. Asynchronous replication currently supports only ESSD cloud disks. You can call the CreateDisk operation of ECS to create cloud disks. The secondary disk must reside in a different region from the primary disk.
       * 2. Call CreateDiskReplicaPair to create an asynchronous replication relationship by specifying the primary disk, the secondary disk, and their regions and active zones.
       * 3. Call StartDiskReplicaPair to start asynchronous replication.
       * 4. Call StartPairDrill to start a disaster recovery drill on the secondary disk and obtain the drill ID (DrillId) from the response.
       * After you call this operation, you can call DescribePairDrills to query the drill status.
       *
       * @param request ClearPairDrillRequest
       * @return ClearPairDrillResponse
       */
      Models::ClearPairDrillResponse clearPairDrill(const Models::ClearPairDrillRequest &request);

      /**
       * @summary Cleans up disaster recovery drills previously started for the secondary cloud disks of a replication group and attempts to delete the drill cloud disks resulting from automatic creation.
       *
       * @description ## Operation description
       * This operation cleans up disaster recovery drills started for the secondary cloud disks of a consistent replication group and attempts to delete the cloud disks resulting from automatic creation for the drills.
       * Before invoking this operation, prepare a consistent replication group with replication started:
       * 1. Create a primary cloud disk and a secondary cloud disk. Asynchronous replication currently supports only ESSD cloud disks. You can invoke the CreateDisk operation of ECS to create cloud disks. The secondary cloud disk must reside in a different region from the primary cloud disk.
       * 2. Invoke CreateDiskReplicaPair to create an asynchronous replication relationship.
       * 3. Invoke CreateDiskReplicaGroup to create a consistent replication group.
       * 4. Invoke AddDiskReplicaPair to add the asynchronous replication relationship to the consistent replication group. Both the replication pair and the consistent replication group must be in the Created or Stopped state, and the data replication direction must be the same.
       * 5. Invoke StartDiskReplicaGroup to start asynchronous replication for the replication pairs in the replication group.
       * 6. Invoke StartReplicaGroupDrill to start disaster recovery drills for the consistent replication group and obtain the drill ID (DrillId) from the response.
       * You can invoke DescribeDiskReplicaGroups to query the replication group ID and invoke DescribeReplicaGroupDrills to query the drill ID.
       *
       * @param request ClearReplicaGroupDrillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ClearReplicaGroupDrillResponse
       */
      Models::ClearReplicaGroupDrillResponse clearReplicaGroupDrillWithOptions(const Models::ClearReplicaGroupDrillRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cleans up disaster recovery drills previously started for the secondary cloud disks of a replication group and attempts to delete the drill cloud disks resulting from automatic creation.
       *
       * @description ## Operation description
       * This operation cleans up disaster recovery drills started for the secondary cloud disks of a consistent replication group and attempts to delete the cloud disks resulting from automatic creation for the drills.
       * Before invoking this operation, prepare a consistent replication group with replication started:
       * 1. Create a primary cloud disk and a secondary cloud disk. Asynchronous replication currently supports only ESSD cloud disks. You can invoke the CreateDisk operation of ECS to create cloud disks. The secondary cloud disk must reside in a different region from the primary cloud disk.
       * 2. Invoke CreateDiskReplicaPair to create an asynchronous replication relationship.
       * 3. Invoke CreateDiskReplicaGroup to create a consistent replication group.
       * 4. Invoke AddDiskReplicaPair to add the asynchronous replication relationship to the consistent replication group. Both the replication pair and the consistent replication group must be in the Created or Stopped state, and the data replication direction must be the same.
       * 5. Invoke StartDiskReplicaGroup to start asynchronous replication for the replication pairs in the replication group.
       * 6. Invoke StartReplicaGroupDrill to start disaster recovery drills for the consistent replication group and obtain the drill ID (DrillId) from the response.
       * You can invoke DescribeDiskReplicaGroups to query the replication group ID and invoke DescribeReplicaGroupDrills to query the drill ID.
       *
       * @param request ClearReplicaGroupDrillRequest
       * @return ClearReplicaGroupDrillResponse
       */
      Models::ClearReplicaGroupDrillResponse clearReplicaGroupDrill(const Models::ClearReplicaGroupDrillRequest &request);

      /**
       * @summary Creates an app.
       *
       * @param request CreateAppRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAppResponse
       */
      Models::CreateAppResponse createAppWithOptions(const Models::CreateAppRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an app.
       *
       * @param request CreateAppRequest
       * @return CreateAppResponse
       */
      Models::CreateAppResponse createApp(const Models::CreateAppRequest &request);

      /**
       * @summary Creates a dedicated block storage cluster.
       *
       * @description ## Operation description
       * - A dedicated block storage cluster is a block storage service that is physically isolated from other public cloud block storage clusters. The owner has exclusive access to all resources in the cluster.<props="china">For more information, see [What is a dedicated block storage cluster?](https://help.aliyun.com/document_detail/208883.html).
       * - Cloud disks created in a dedicated block storage cluster can only be mounted to ECS instances in the same zone. Before you create a dedicated block storage cluster, plan the region and zone to which the resources belong.
       * - Dedicated block storage clusters are divided into basic and premium types. When you create a cluster, select the appropriate cluster performance type based on your actual needs.
       * - Creating a dedicated block storage cluster incurs fees.<props="china">For more information, see [Billing](https://help.aliyun.com/document_detail/208884.html).
       *
       * @param request CreateDedicatedBlockStorageClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDedicatedBlockStorageClusterResponse
       */
      Models::CreateDedicatedBlockStorageClusterResponse createDedicatedBlockStorageClusterWithOptions(const Models::CreateDedicatedBlockStorageClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a dedicated block storage cluster.
       *
       * @description ## Operation description
       * - A dedicated block storage cluster is a block storage service that is physically isolated from other public cloud block storage clusters. The owner has exclusive access to all resources in the cluster.<props="china">For more information, see [What is a dedicated block storage cluster?](https://help.aliyun.com/document_detail/208883.html).
       * - Cloud disks created in a dedicated block storage cluster can only be mounted to ECS instances in the same zone. Before you create a dedicated block storage cluster, plan the region and zone to which the resources belong.
       * - Dedicated block storage clusters are divided into basic and premium types. When you create a cluster, select the appropriate cluster performance type based on your actual needs.
       * - Creating a dedicated block storage cluster incurs fees.<props="china">For more information, see [Billing](https://help.aliyun.com/document_detail/208884.html).
       *
       * @param request CreateDedicatedBlockStorageClusterRequest
       * @return CreateDedicatedBlockStorageClusterResponse
       */
      Models::CreateDedicatedBlockStorageClusterResponse createDedicatedBlockStorageCluster(const Models::CreateDedicatedBlockStorageClusterRequest &request);

      /**
       * @summary Triggers a diagnostic task.
       *
       * @description ## Operation description
       * This operation creates a performance diagnostics report (DiagnoseType set to Performance) for an existing cloud disk.
       * The diagnostic target is specified by ResourceType and ResourceId: set ResourceType to Disk and pass the cloud disk ID to ResourceId. You can create a cloud disk by calling the CreateDisk operation of ECS, and query the cloud disk ID by calling the DescribeDisks operation of ECS.
       * ResourceId and ResourceType must be specified at the same time. If you specify only DiagnoseType and the region ID without specifying these two parameters, the operation returns InvalidParameter.Conflict. You can query the generated diagnostic report by calling the DescribeDiagnoseReport operation.
       *
       * @param request CreateDiagnoseReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDiagnoseReportResponse
       */
      Models::CreateDiagnoseReportResponse createDiagnoseReportWithOptions(const Models::CreateDiagnoseReportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Triggers a diagnostic task.
       *
       * @description ## Operation description
       * This operation creates a performance diagnostics report (DiagnoseType set to Performance) for an existing cloud disk.
       * The diagnostic target is specified by ResourceType and ResourceId: set ResourceType to Disk and pass the cloud disk ID to ResourceId. You can create a cloud disk by calling the CreateDisk operation of ECS, and query the cloud disk ID by calling the DescribeDisks operation of ECS.
       * ResourceId and ResourceType must be specified at the same time. If you specify only DiagnoseType and the region ID without specifying these two parameters, the operation returns InvalidParameter.Conflict. You can query the generated diagnostic report by calling the DescribeDiagnoseReport operation.
       *
       * @param request CreateDiagnoseReportRequest
       * @return CreateDiagnoseReportResponse
       */
      Models::CreateDiagnoseReportResponse createDiagnoseReport(const Models::CreateDiagnoseReportRequest &request);

      /**
       * @summary Creates a disk pool.
       *
       * @param request CreateDiskPoolRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDiskPoolResponse
       */
      Models::CreateDiskPoolResponse createDiskPoolWithOptions(const Models::CreateDiskPoolRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a disk pool.
       *
       * @param request CreateDiskPoolRequest
       * @return CreateDiskPoolResponse
       */
      Models::CreateDiskPoolResponse createDiskPool(const Models::CreateDiskPoolRequest &request);

      /**
       * @summary Creates a consistent replication group.
       *
       * @description ## Operation description
       * Consistent replication groups allow you to centrally manage and operate asynchronous replication across multiple cloud disks in disaster recovery scenarios for business systems. They also ensure that data on multiple cloud disks within the same replication group can be restored to the same point in time, providing instance-level or multi-instance-level disaster recovery protection.
       * When you create a consistent replication group, take note of the following items:
       * - For the regions where consistent replication groups are supported, see [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
       * - Consistent replication groups support asynchronous disaster recovery across zones within the same region or across regions.
       * - You can add a replication pair to a consistent replication group only if the data replication direction of the replication pair is the same as that of the consistent replication group. This means the production region, production zone, disaster recovery region, and disaster recovery zone must be identical.
       * - After a replication pair is added to a consistent replication group, the original recovery point objective (RPO) of the replication pair becomes invalid, and replication is performed based on the RPO of the consistent replication group.
       *
       * @param request CreateDiskReplicaGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDiskReplicaGroupResponse
       */
      Models::CreateDiskReplicaGroupResponse createDiskReplicaGroupWithOptions(const Models::CreateDiskReplicaGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a consistent replication group.
       *
       * @description ## Operation description
       * Consistent replication groups allow you to centrally manage and operate asynchronous replication across multiple cloud disks in disaster recovery scenarios for business systems. They also ensure that data on multiple cloud disks within the same replication group can be restored to the same point in time, providing instance-level or multi-instance-level disaster recovery protection.
       * When you create a consistent replication group, take note of the following items:
       * - For the regions where consistent replication groups are supported, see [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
       * - Consistent replication groups support asynchronous disaster recovery across zones within the same region or across regions.
       * - You can add a replication pair to a consistent replication group only if the data replication direction of the replication pair is the same as that of the consistent replication group. This means the production region, production zone, disaster recovery region, and disaster recovery zone must be identical.
       * - After a replication pair is added to a consistent replication group, the original recovery point objective (RPO) of the replication pair becomes invalid, and replication is performed based on the RPO of the consistent replication group.
       *
       * @param request CreateDiskReplicaGroupRequest
       * @return CreateDiskReplicaGroupResponse
       */
      Models::CreateDiskReplicaGroupResponse createDiskReplicaGroup(const Models::CreateDiskReplicaGroupRequest &request);

      /**
       * @summary Creates an asynchronous replication relationship for cloud disks.
       *
       * @description ## Operation description
       * <props="china">Asynchronous replication for cloud disks is a feature that implements cross-region data protection based on the data replication capability of block storage. This feature allows you to asynchronously replicate data from one cloud disk to another cloud disk in a different region to implement cross-region disaster recovery and backup for stored data. You can use this feature to build disaster recovery capabilities for critical workloads, protect database data, and improve business continuity. For more information about the precautions and billing of this feature, see [Asynchronous replication overview](https://help.aliyun.com/document_detail/314563.html). In addition, the asynchronous replication feature charges bandwidth fees based on the subscription billing method and also supports charging traffic fees to the payer based on the pay-as-you-go billing method.
       * <props="intl">Asynchronous replication for cloud disks is a feature that implements cross-region data protection based on the data replication capability of block storage. This feature allows you to asynchronously replicate data from one cloud disk to another cloud disk in a different region to implement cross-region disaster recovery and backup for stored data. You can use this feature to build disaster recovery capabilities for critical workloads, protect database data, and improve business continuity. In addition, the asynchronous replication feature charges bandwidth fees based on the subscription billing method.
       * Currently, the asynchronous replication feature supports only Enhanced SSDs (ESSDs), and cloud disk features are subject to certain limits.
       * Before you create an asynchronous replication relationship, take note of the following items:
       * - The source cloud disk (primary disk in the replication relationship) that requires disaster recovery is prepared, and the destination cloud disk (secondary disk in the replication relationship) is created. You can call the [CreateDisk](https://help.aliyun.com/document_detail/25513.html) operation to create a cloud disk.
       * - The region of the secondary disk must be different from that of the primary disk. For more information about the regions supported by the asynchronous replication feature, see [Asynchronous replication overview](https://help.aliyun.com/document_detail/314563.html).
       * - Calling this operation only creates an asynchronous replication relationship between the primary and secondary disks. After the relationship is created, you must call the [StartDiskReplicaPair](https://help.aliyun.com/document_detail/354205.html) operation to activate the asynchronous replication feature. This enables cross-region asynchronous replication of data from the primary disk to the secondary disk on a periodic basis.
       *
       * @param request CreateDiskReplicaPairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDiskReplicaPairResponse
       */
      Models::CreateDiskReplicaPairResponse createDiskReplicaPairWithOptions(const Models::CreateDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an asynchronous replication relationship for cloud disks.
       *
       * @description ## Operation description
       * <props="china">Asynchronous replication for cloud disks is a feature that implements cross-region data protection based on the data replication capability of block storage. This feature allows you to asynchronously replicate data from one cloud disk to another cloud disk in a different region to implement cross-region disaster recovery and backup for stored data. You can use this feature to build disaster recovery capabilities for critical workloads, protect database data, and improve business continuity. For more information about the precautions and billing of this feature, see [Asynchronous replication overview](https://help.aliyun.com/document_detail/314563.html). In addition, the asynchronous replication feature charges bandwidth fees based on the subscription billing method and also supports charging traffic fees to the payer based on the pay-as-you-go billing method.
       * <props="intl">Asynchronous replication for cloud disks is a feature that implements cross-region data protection based on the data replication capability of block storage. This feature allows you to asynchronously replicate data from one cloud disk to another cloud disk in a different region to implement cross-region disaster recovery and backup for stored data. You can use this feature to build disaster recovery capabilities for critical workloads, protect database data, and improve business continuity. In addition, the asynchronous replication feature charges bandwidth fees based on the subscription billing method.
       * Currently, the asynchronous replication feature supports only Enhanced SSDs (ESSDs), and cloud disk features are subject to certain limits.
       * Before you create an asynchronous replication relationship, take note of the following items:
       * - The source cloud disk (primary disk in the replication relationship) that requires disaster recovery is prepared, and the destination cloud disk (secondary disk in the replication relationship) is created. You can call the [CreateDisk](https://help.aliyun.com/document_detail/25513.html) operation to create a cloud disk.
       * - The region of the secondary disk must be different from that of the primary disk. For more information about the regions supported by the asynchronous replication feature, see [Asynchronous replication overview](https://help.aliyun.com/document_detail/314563.html).
       * - Calling this operation only creates an asynchronous replication relationship between the primary and secondary disks. After the relationship is created, you must call the [StartDiskReplicaPair](https://help.aliyun.com/document_detail/354205.html) operation to activate the asynchronous replication feature. This enables cross-region asynchronous replication of data from the primary disk to the secondary disk on a periodic basis.
       *
       * @param request CreateDiskReplicaPairRequest
       * @return CreateDiskReplicaPairResponse
       */
      Models::CreateDiskReplicaPairResponse createDiskReplicaPair(const Models::CreateDiskReplicaPairRequest &request);

      /**
       * @summary Creates an enterprise-level snapshot policy.
       *
       * @param tmpReq CreateEnterpriseSnapshotPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEnterpriseSnapshotPolicyResponse
       */
      Models::CreateEnterpriseSnapshotPolicyResponse createEnterpriseSnapshotPolicyWithOptions(const Models::CreateEnterpriseSnapshotPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an enterprise-level snapshot policy.
       *
       * @param request CreateEnterpriseSnapshotPolicyRequest
       * @return CreateEnterpriseSnapshotPolicyResponse
       */
      Models::CreateEnterpriseSnapshotPolicyResponse createEnterpriseSnapshotPolicy(const Models::CreateEnterpriseSnapshotPolicyRequest &request);

      /**
       * @summary Deletes an application.
       *
       * @param request DeleteAppRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAppResponse
       */
      Models::DeleteAppResponse deleteAppWithOptions(const Models::DeleteAppRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an application.
       *
       * @param request DeleteAppRequest
       * @return DeleteAppResponse
       */
      Models::DeleteAppResponse deleteApp(const Models::DeleteAppRequest &request);

      /**
       * @summary Releases a DiskPool instance.
       *
       * @param request DeleteDiskPoolRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDiskPoolResponse
       */
      Models::DeleteDiskPoolResponse deleteDiskPoolWithOptions(const Models::DeleteDiskPoolRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases a DiskPool instance.
       *
       * @param request DeleteDiskPoolRequest
       * @return DeleteDiskPoolResponse
       */
      Models::DeleteDiskPoolResponse deleteDiskPool(const Models::DeleteDiskPoolRequest &request);

      /**
       * @summary Deletes a consistency replication group.
       *
       * @description ## Operation description
       * - For the regions supported by the consistency replication group feature, see [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
       * - Before deleting a consistency replication group, ensure that all replication pairs are removed from the group.
       * - The consistency replication group must be in the **Created** (`created`), **Creation Failed** (`create_failed`), **Stopped** (`stopped`), **Failover Completed** (`failovered`), **Deleting** (`deleting`), **Deletion Failed** (`delete_failed`), or **Invalid** (`invalid`) state.
       *
       * @param request DeleteDiskReplicaGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDiskReplicaGroupResponse
       */
      Models::DeleteDiskReplicaGroupResponse deleteDiskReplicaGroupWithOptions(const Models::DeleteDiskReplicaGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a consistency replication group.
       *
       * @description ## Operation description
       * - For the regions supported by the consistency replication group feature, see [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
       * - Before deleting a consistency replication group, ensure that all replication pairs are removed from the group.
       * - The consistency replication group must be in the **Created** (`created`), **Creation Failed** (`create_failed`), **Stopped** (`stopped`), **Failover Completed** (`failovered`), **Deleting** (`deleting`), **Deletion Failed** (`delete_failed`), or **Invalid** (`invalid`) state.
       *
       * @param request DeleteDiskReplicaGroupRequest
       * @return DeleteDiskReplicaGroupResponse
       */
      Models::DeleteDiskReplicaGroupResponse deleteDiskReplicaGroup(const Models::DeleteDiskReplicaGroupRequest &request);

      /**
       * @summary Deletes an asynchronous replication relationship.
       *
       * @description ## Operation description
       * - For the regions supported by the asynchronous replication feature, see [Overview of cloud disk asynchronous replication](https://help.aliyun.com/document_detail/314563.html).
       * - You can delete an asynchronous replication relationship only when it is in the **Stopped** (`stopped`), **Invalid** (`invalid`), or **Failovered** (`failovered`) state. Deleting an asynchronous replication relationship removes only the relationship. The cloud disk resources corresponding to the primary and secondary disks are retained.
       * - You must perform the deletion operation in the region where the primary disk resides. After the asynchronous replication relationship is deleted, the restrictions on the primary and secondary disks are lifted. For example, you can perform operations such as mounting, reading, writing, and resizing on the secondary disk.
       *
       * @param request DeleteDiskReplicaPairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDiskReplicaPairResponse
       */
      Models::DeleteDiskReplicaPairResponse deleteDiskReplicaPairWithOptions(const Models::DeleteDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an asynchronous replication relationship.
       *
       * @description ## Operation description
       * - For the regions supported by the asynchronous replication feature, see [Overview of cloud disk asynchronous replication](https://help.aliyun.com/document_detail/314563.html).
       * - You can delete an asynchronous replication relationship only when it is in the **Stopped** (`stopped`), **Invalid** (`invalid`), or **Failovered** (`failovered`) state. Deleting an asynchronous replication relationship removes only the relationship. The cloud disk resources corresponding to the primary and secondary disks are retained.
       * - You must perform the deletion operation in the region where the primary disk resides. After the asynchronous replication relationship is deleted, the restrictions on the primary and secondary disks are lifted. For example, you can perform operations such as mounting, reading, writing, and resizing on the secondary disk.
       *
       * @param request DeleteDiskReplicaPairRequest
       * @return DeleteDiskReplicaPairResponse
       */
      Models::DeleteDiskReplicaPairResponse deleteDiskReplicaPair(const Models::DeleteDiskReplicaPairRequest &request);

      /**
       * @summary Deletes an enterprise snapshot policy.
       *
       * @param request DeleteEnterpriseSnapshotPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEnterpriseSnapshotPolicyResponse
       */
      Models::DeleteEnterpriseSnapshotPolicyResponse deleteEnterpriseSnapshotPolicyWithOptions(const Models::DeleteEnterpriseSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an enterprise snapshot policy.
       *
       * @param request DeleteEnterpriseSnapshotPolicyRequest
       * @return DeleteEnterpriseSnapshotPolicyResponse
       */
      Models::DeleteEnterpriseSnapshotPolicyResponse deleteEnterpriseSnapshotPolicy(const Models::DeleteEnterpriseSnapshotPolicyRequest &request);

      /**
       * @summary Queries application information.
       *
       * @description ## Operation description
       * Queries the tag keys and values of the cloud disks and snapshots contained in user-defined applications. You can use filterTagKey to narrow the query scope.
       *
       * @param request DescribeAppsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAppsResponse
       */
      Models::DescribeAppsResponse describeAppsWithOptions(const Models::DescribeAppsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries application information.
       *
       * @description ## Operation description
       * Queries the tag keys and values of the cloud disks and snapshots contained in user-defined applications. You can use filterTagKey to narrow the query scope.
       *
       * @param request DescribeAppsRequest
       * @return DescribeAppsResponse
       */
      Models::DescribeAppsResponse describeApps(const Models::DescribeAppsRequest &request);

      /**
       * @summary Queries the details of one or more cloud disks in a dedicated block storage cluster.
       *
       * @description - You can use one of the following methods to view the returned data:
       *     - Method 1: Set the query token by using `NextToken`. The value is the `NextToken` parameter value returned from the previous call to DescribeDisks. Then, set the maximum number of entries per page by using `MaxResults`.
       *     - Method 2: Set the number of entries per page by using `PageSize`, and then set the page number by using `PageNumber`.
       *   You can use only one of the preceding methods. Use Method 1 when a large number of entries are returned. If `NextToken` is specified, the `PageSize` and `PageNumber` request parameters become invalid, and the `TotalCount` value in the response is invalid.
       * - A cloud disk with the multi-attach feature enabled can be attached to multiple instances. You can view all attachment information of the cloud disk based on the `Attachment` list in the response.
       * When you invoke API operations by using Cloud Assistant CLI, request parameter values of different data types must meet format requirements. For more information, see [CLI parameter formats](https://help.aliyun.com/document_detail/110340.html).
       *
       * @param request DescribeDedicatedBlockStorageClusterDisksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDedicatedBlockStorageClusterDisksResponse
       */
      Models::DescribeDedicatedBlockStorageClusterDisksResponse describeDedicatedBlockStorageClusterDisksWithOptions(const Models::DescribeDedicatedBlockStorageClusterDisksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of one or more cloud disks in a dedicated block storage cluster.
       *
       * @description - You can use one of the following methods to view the returned data:
       *     - Method 1: Set the query token by using `NextToken`. The value is the `NextToken` parameter value returned from the previous call to DescribeDisks. Then, set the maximum number of entries per page by using `MaxResults`.
       *     - Method 2: Set the number of entries per page by using `PageSize`, and then set the page number by using `PageNumber`.
       *   You can use only one of the preceding methods. Use Method 1 when a large number of entries are returned. If `NextToken` is specified, the `PageSize` and `PageNumber` request parameters become invalid, and the `TotalCount` value in the response is invalid.
       * - A cloud disk with the multi-attach feature enabled can be attached to multiple instances. You can view all attachment information of the cloud disk based on the `Attachment` list in the response.
       * When you invoke API operations by using Cloud Assistant CLI, request parameter values of different data types must meet format requirements. For more information, see [CLI parameter formats](https://help.aliyun.com/document_detail/110340.html).
       *
       * @param request DescribeDedicatedBlockStorageClusterDisksRequest
       * @return DescribeDedicatedBlockStorageClusterDisksResponse
       */
      Models::DescribeDedicatedBlockStorageClusterDisksResponse describeDedicatedBlockStorageClusterDisks(const Models::DescribeDedicatedBlockStorageClusterDisksRequest &request);

      /**
       * @summary Queries dedicated block storage clusters.
       *
       * @description ## Operation description
       * > The dedicated block storage cluster feature is currently supported in the China (Heyuan), Indonesia (Jakarta), and China (Shenzhen) regions.
       * - Request parameters act as filters and use the logical AND operator. If a parameter is empty, the filter does not take effect.
       * - When performing a paging query, we recommend that you use the MaxResults and NextToken parameters. Instructions: When querying the first page of a paging query, you only need to configure the Settings for MaxResults to limit the number of returned entries. The NextToken value in the response serves as the token for querying subsequent pages. When querying subsequent pages, set the NextToken parameter to the NextToken value obtained from the previous response, and configure the Settings for MaxResults to limit the number of returned entries.
       *
       * @param request DescribeDedicatedBlockStorageClustersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDedicatedBlockStorageClustersResponse
       */
      Models::DescribeDedicatedBlockStorageClustersResponse describeDedicatedBlockStorageClustersWithOptions(const Models::DescribeDedicatedBlockStorageClustersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries dedicated block storage clusters.
       *
       * @description ## Operation description
       * > The dedicated block storage cluster feature is currently supported in the China (Heyuan), Indonesia (Jakarta), and China (Shenzhen) regions.
       * - Request parameters act as filters and use the logical AND operator. If a parameter is empty, the filter does not take effect.
       * - When performing a paging query, we recommend that you use the MaxResults and NextToken parameters. Instructions: When querying the first page of a paging query, you only need to configure the Settings for MaxResults to limit the number of returned entries. The NextToken value in the response serves as the token for querying subsequent pages. When querying subsequent pages, set the NextToken parameter to the NextToken value obtained from the previous response, and configure the Settings for MaxResults to limit the number of returned entries.
       *
       * @param request DescribeDedicatedBlockStorageClustersRequest
       * @return DescribeDedicatedBlockStorageClustersResponse
       */
      Models::DescribeDedicatedBlockStorageClustersResponse describeDedicatedBlockStorageClusters(const Models::DescribeDedicatedBlockStorageClustersRequest &request);

      /**
       * @summary Queries diagnostic reports.
       *
       * @param request DescribeDiagnoseReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDiagnoseReportResponse
       */
      Models::DescribeDiagnoseReportResponse describeDiagnoseReportWithOptions(const Models::DescribeDiagnoseReportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries diagnostic reports.
       *
       * @param request DescribeDiagnoseReportRequest
       * @return DescribeDiagnoseReportResponse
       */
      Models::DescribeDiagnoseReportResponse describeDiagnoseReport(const Models::DescribeDiagnoseReportRequest &request);

      /**
       * @summary Queries the second-level monitoring data of a single cloud disk.
       *
       * @description ## Operation description
       * - A single query returns a maximum of 400 data entries. The value of `(EndTime - StartTime) / Period` cannot exceed 400.
       * - A single query can retrieve monitoring data from the last three days. The time specified by `StartTime` cannot be more than three days earlier than the current time.
       *
       * @param request DescribeDiskMonitorDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDiskMonitorDataResponse
       */
      Models::DescribeDiskMonitorDataResponse describeDiskMonitorDataWithOptions(const Models::DescribeDiskMonitorDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the second-level monitoring data of a single cloud disk.
       *
       * @description ## Operation description
       * - A single query returns a maximum of 400 data entries. The value of `(EndTime - StartTime) / Period` cannot exceed 400.
       * - A single query can retrieve monitoring data from the last three days. The time specified by `StartTime` cannot be more than three days earlier than the current time.
       *
       * @param request DescribeDiskMonitorDataRequest
       * @return DescribeDiskMonitorDataResponse
       */
      Models::DescribeDiskMonitorDataResponse describeDiskMonitorData(const Models::DescribeDiskMonitorDataRequest &request);

      /**
       * @summary Queries information about one or more replication pair-consistent groups in a specified region.
       *
       * @description ## Description
       * To perform a paged query, you can use the MaxResults and NextToken parameters.
       * When you query the first page, set `MaxResults` to specify the number of entries to return. The `NextToken` value in the response is the token used to query subsequent pages. To query a subsequent page, set `NextToken` to the value from the previous response and set MaxResults to specify the number of entries for the current page.
       *
       * @param request DescribeDiskReplicaGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDiskReplicaGroupsResponse
       */
      Models::DescribeDiskReplicaGroupsResponse describeDiskReplicaGroupsWithOptions(const Models::DescribeDiskReplicaGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about one or more replication pair-consistent groups in a specified region.
       *
       * @description ## Description
       * To perform a paged query, you can use the MaxResults and NextToken parameters.
       * When you query the first page, set `MaxResults` to specify the number of entries to return. The `NextToken` value in the response is the token used to query subsequent pages. To query a subsequent page, set `NextToken` to the value from the previous response and set MaxResults to specify the number of entries for the current page.
       *
       * @param request DescribeDiskReplicaGroupsRequest
       * @return DescribeDiskReplicaGroupsResponse
       */
      Models::DescribeDiskReplicaGroupsResponse describeDiskReplicaGroups(const Models::DescribeDiskReplicaGroupsRequest &request);

      /**
       * @summary Queries the replication progress of a replication pair.
       *
       * @param request DescribeDiskReplicaPairProgressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDiskReplicaPairProgressResponse
       */
      Models::DescribeDiskReplicaPairProgressResponse describeDiskReplicaPairProgressWithOptions(const Models::DescribeDiskReplicaPairProgressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the replication progress of a replication pair.
       *
       * @param request DescribeDiskReplicaPairProgressRequest
       * @return DescribeDiskReplicaPairProgressResponse
       */
      Models::DescribeDiskReplicaPairProgressResponse describeDiskReplicaPairProgress(const Models::DescribeDiskReplicaPairProgressRequest &request);

      /**
       * @summary Queries information about one or more replication pairs in a specified region.
       *
       * @description ## Description
       * - For information about the regions that support asynchronous replication, see [Overview of asynchronous replication for disks](https://help.aliyun.com/document_detail/314563.html).
       * - If the primary or secondary disk of an asynchronous replication pair is in the specified region, the query returns information about that replication pair.
       * - To perform a paged query, use the MaxResults and NextToken parameters. For the first page, set MaxResults to limit the number of entries returned. The `NextToken` value in the response is the token for the next page. For subsequent pages, set `NextToken` to the value from the previous response and set `MaxResults` to limit the number of entries.
       *
       * @param request DescribeDiskReplicaPairsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDiskReplicaPairsResponse
       */
      Models::DescribeDiskReplicaPairsResponse describeDiskReplicaPairsWithOptions(const Models::DescribeDiskReplicaPairsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about one or more replication pairs in a specified region.
       *
       * @description ## Description
       * - For information about the regions that support asynchronous replication, see [Overview of asynchronous replication for disks](https://help.aliyun.com/document_detail/314563.html).
       * - If the primary or secondary disk of an asynchronous replication pair is in the specified region, the query returns information about that replication pair.
       * - To perform a paged query, use the MaxResults and NextToken parameters. For the first page, set MaxResults to limit the number of entries returned. The `NextToken` value in the response is the token for the next page. For subsequent pages, set `NextToken` to the value from the previous response and set `MaxResults` to limit the number of entries.
       *
       * @param request DescribeDiskReplicaPairsRequest
       * @return DescribeDiskReplicaPairsResponse
       */
      Models::DescribeDiskReplicaPairsResponse describeDiskReplicaPairs(const Models::DescribeDiskReplicaPairsRequest &request);

      /**
       * @summary Queries enterprise snapshot policies by specifying parameters such as PolicyIds, ResourceGroupId, and Tag.
       *
       * @param request DescribeEnterpriseSnapshotPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeEnterpriseSnapshotPolicyResponse
       */
      Models::DescribeEnterpriseSnapshotPolicyResponse describeEnterpriseSnapshotPolicyWithOptions(const Models::DescribeEnterpriseSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries enterprise snapshot policies by specifying parameters such as PolicyIds, ResourceGroupId, and Tag.
       *
       * @param request DescribeEnterpriseSnapshotPolicyRequest
       * @return DescribeEnterpriseSnapshotPolicyResponse
       */
      Models::DescribeEnterpriseSnapshotPolicyResponse describeEnterpriseSnapshotPolicy(const Models::DescribeEnterpriseSnapshotPolicyRequest &request);

      /**
       * @summary Queries risk events for cloud disks.
       *
       * @param request DescribeEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeEventsResponse
       */
      Models::DescribeEventsResponse describeEventsWithOptions(const Models::DescribeEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries risk events for cloud disks.
       *
       * @param request DescribeEventsRequest
       * @return DescribeEventsResponse
       */
      Models::DescribeEventsResponse describeEvents(const Models::DescribeEventsRequest &request);

      /**
       * @summary Queries one or more block storage cloud disks that you have created.
       *
       * @param request DescribeLensMonitorDisksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLensMonitorDisksResponse
       */
      Models::DescribeLensMonitorDisksResponse describeLensMonitorDisksWithOptions(const Models::DescribeLensMonitorDisksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries one or more block storage cloud disks that you have created.
       *
       * @param request DescribeLensMonitorDisksRequest
       * @return DescribeLensMonitorDisksResponse
       */
      Models::DescribeLensMonitorDisksResponse describeLensMonitorDisks(const Models::DescribeLensMonitorDisksRequest &request);

      /**
       * @summary Queries the status of the EBS Lens service activated by the user.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLensServiceStatusResponse
       */
      Models::DescribeLensServiceStatusResponse describeLensServiceStatusWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of the EBS Lens service activated by the user.
       *
       * @return DescribeLensServiceStatusResponse
       */
      Models::DescribeLensServiceStatusResponse describeLensServiceStatus();

      /**
       * @summary Queries resource monitoring metrics.
       *
       * @param tmpReq DescribeMetricDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMetricDataResponse
       */
      Models::DescribeMetricDataResponse describeMetricDataWithOptions(const Models::DescribeMetricDataRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries resource monitoring metrics.
       *
       * @param request DescribeMetricDataRequest
       * @return DescribeMetricDataResponse
       */
      Models::DescribeMetricDataResponse describeMetricData(const Models::DescribeMetricDataRequest &request);

      /**
       * @summary Queries the disaster recovery drills initiated for a replication pair when the disk in the current region serves as the secondary disk.
       *
       * @param request DescribePairDrillsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePairDrillsResponse
       */
      Models::DescribePairDrillsResponse describePairDrillsWithOptions(const Models::DescribePairDrillsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the disaster recovery drills initiated for a replication pair when the disk in the current region serves as the secondary disk.
       *
       * @param request DescribePairDrillsRequest
       * @return DescribePairDrillsResponse
       */
      Models::DescribePairDrillsResponse describePairDrills(const Models::DescribePairDrillsRequest &request);

      /**
       * @summary Queries the regions supported by Elastic Block Storage (EBS) features, including asynchronous replication, EBS Lens, and dedicated block storage clusters.
       *
       * @param request DescribeRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const Models::DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the regions supported by Elastic Block Storage (EBS) features, including asynchronous replication, EBS Lens, and dedicated block storage clusters.
       *
       * @param request DescribeRegionsRequest
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions(const Models::DescribeRegionsRequest &request);

      /**
       * @summary Queries the disaster recovery drills that were performed on the replication pair-consistent group whose secondary disk resides in a specific region.
       *
       * @param request DescribeReplicaGroupDrillsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeReplicaGroupDrillsResponse
       */
      Models::DescribeReplicaGroupDrillsResponse describeReplicaGroupDrillsWithOptions(const Models::DescribeReplicaGroupDrillsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the disaster recovery drills that were performed on the replication pair-consistent group whose secondary disk resides in a specific region.
       *
       * @param request DescribeReplicaGroupDrillsRequest
       * @return DescribeReplicaGroupDrillsResponse
       */
      Models::DescribeReplicaGroupDrillsResponse describeReplicaGroupDrills(const Models::DescribeReplicaGroupDrillsRequest &request);

      /**
       * @summary Queries the default configurations of Solutions.
       *
       * @param request DescribeSolutionInstanceConfigurationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSolutionInstanceConfigurationResponse
       */
      Models::DescribeSolutionInstanceConfigurationResponse describeSolutionInstanceConfigurationWithOptions(const Models::DescribeSolutionInstanceConfigurationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the default configurations of Solutions.
       *
       * @param request DescribeSolutionInstanceConfigurationRequest
       * @return DescribeSolutionInstanceConfigurationResponse
       */
      Models::DescribeSolutionInstanceConfigurationResponse describeSolutionInstanceConfiguration(const Models::DescribeSolutionInstanceConfigurationRequest &request);

      /**
       * @summary Centralized Role: Query User Disk Snapshot tagKeys
       *
       * @description ## Interface Description
       * Query the tag key-value pairs of user\\"s cloud disk and snapshot. The search scope can be narrowed down by using filterTagKey.
       *
       * @param request DescribeUserTagKeysRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserTagKeysResponse
       */
      Models::DescribeUserTagKeysResponse describeUserTagKeysWithOptions(const Models::DescribeUserTagKeysRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Centralized Role: Query User Disk Snapshot tagKeys
       *
       * @description ## Interface Description
       * Query the tag key-value pairs of user\\"s cloud disk and snapshot. The search scope can be narrowed down by using filterTagKey.
       *
       * @param request DescribeUserTagKeysRequest
       * @return DescribeUserTagKeysResponse
       */
      Models::DescribeUserTagKeysResponse describeUserTagKeys(const Models::DescribeUserTagKeysRequest &request);

      /**
       * @summary Centralized Role: Query User Disk and Snapshot tagValues
       *
       * @description ## Interface Description
       * > The dedicated block storage cluster feature is currently supported in the following regions: South China 2 (Heyuan), Indonesia (Jakarta), and South China 1 (Shenzhen).
       * - The request parameters act as a filter, with a logical AND relationship. If any parameter is empty, the filter does not take effect.
       * - For paginated queries, it is recommended to use the MaxResults and NextToken parameters. Usage instructions: When querying the first page, set only MaxResults to limit the number of returned entries. The NextToken in the response will serve as the token for querying subsequent pages. When querying subsequent pages, set the NextToken parameter to the value obtained from the previous response, and set MaxResults to limit the number of returned entries.
       *
       * @param request DescribeUserTagValuesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserTagValuesResponse
       */
      Models::DescribeUserTagValuesResponse describeUserTagValuesWithOptions(const Models::DescribeUserTagValuesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Centralized Role: Query User Disk and Snapshot tagValues
       *
       * @description ## Interface Description
       * > The dedicated block storage cluster feature is currently supported in the following regions: South China 2 (Heyuan), Indonesia (Jakarta), and South China 1 (Shenzhen).
       * - The request parameters act as a filter, with a logical AND relationship. If any parameter is empty, the filter does not take effect.
       * - For paginated queries, it is recommended to use the MaxResults and NextToken parameters. Usage instructions: When querying the first page, set only MaxResults to limit the number of returned entries. The NextToken in the response will serve as the token for querying subsequent pages. When querying subsequent pages, set the NextToken parameter to the value obtained from the previous response, and set MaxResults to limit the number of returned entries.
       *
       * @param request DescribeUserTagValuesRequest
       * @return DescribeUserTagValuesResponse
       */
      Models::DescribeUserTagValuesResponse describeUserTagValues(const Models::DescribeUserTagValuesRequest &request);

      /**
       * @summary Enables the failover feature for replication pairs in a replication pair-consistent group. When the primary disks of specific replication pairs in a replication pair-consistent group fail, you can call this operation to enable the read and write permissions on the secondary disks.
       *
       * @description ## [](#)Usage notes
       * *   For information about the regions in which the replication pair-consistent group feature is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
       * *   The replication pair-consistent group must be in the **One-time Syncing** (`manual_syncing`), **Syncing** (`syncing`), **Normal** (`normal`), **Stopping** (`stopping`), **Stop Failed** (`stop_failed`), **Stopped** (`stopped`), **In Failover** (`failovering`), **Failover Failed** (`failover_failed`), or **Failovered** (`failovered`) state.
       * *   After a failover is performed, the replication pair-consistent group enters the **Failovered** (`failovered`) state.
       * *   Before you perform a failover, make sure that the first full data synchronization is completed between the primary site and secondary site.
       *
       * @param request FailoverDiskReplicaGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FailoverDiskReplicaGroupResponse
       */
      Models::FailoverDiskReplicaGroupResponse failoverDiskReplicaGroupWithOptions(const Models::FailoverDiskReplicaGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the failover feature for replication pairs in a replication pair-consistent group. When the primary disks of specific replication pairs in a replication pair-consistent group fail, you can call this operation to enable the read and write permissions on the secondary disks.
       *
       * @description ## [](#)Usage notes
       * *   For information about the regions in which the replication pair-consistent group feature is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
       * *   The replication pair-consistent group must be in the **One-time Syncing** (`manual_syncing`), **Syncing** (`syncing`), **Normal** (`normal`), **Stopping** (`stopping`), **Stop Failed** (`stop_failed`), **Stopped** (`stopped`), **In Failover** (`failovering`), **Failover Failed** (`failover_failed`), or **Failovered** (`failovered`) state.
       * *   After a failover is performed, the replication pair-consistent group enters the **Failovered** (`failovered`) state.
       * *   Before you perform a failover, make sure that the first full data synchronization is completed between the primary site and secondary site.
       *
       * @param request FailoverDiskReplicaGroupRequest
       * @return FailoverDiskReplicaGroupResponse
       */
      Models::FailoverDiskReplicaGroupResponse failoverDiskReplicaGroup(const Models::FailoverDiskReplicaGroupRequest &request);

      /**
       * @summary Enables the failover feature for replication pairs.
       *
       * @description ## [](#)Usage notes
       * *   For information about the regions in which async replication is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
       * *   The replication pair for which you want to enable failover cannot be in the **Invalid** (`invalid`) or **Deleted** (`deleted`) state.
       * *   After a failover is performed, the replication pair enters the **Failovered** (`failovered`) state.
       *
       * @param request FailoverDiskReplicaPairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FailoverDiskReplicaPairResponse
       */
      Models::FailoverDiskReplicaPairResponse failoverDiskReplicaPairWithOptions(const Models::FailoverDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the failover feature for replication pairs.
       *
       * @description ## [](#)Usage notes
       * *   For information about the regions in which async replication is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
       * *   The replication pair for which you want to enable failover cannot be in the **Invalid** (`invalid`) or **Deleted** (`deleted`) state.
       * *   After a failover is performed, the replication pair enters the **Failovered** (`failovered`) state.
       *
       * @param request FailoverDiskReplicaPairRequest
       * @return FailoverDiskReplicaPairResponse
       */
      Models::FailoverDiskReplicaPairResponse failoverDiskReplicaPair(const Models::FailoverDiskReplicaPairRequest &request);

      /**
       * @summary Retrieves the information of a disk pool.
       *
       * @param request GetDiskPoolRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDiskPoolResponse
       */
      Models::GetDiskPoolResponse getDiskPoolWithOptions(const Models::GetDiskPoolRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the information of a disk pool.
       *
       * @param request GetDiskPoolRequest
       * @return GetDiskPoolResponse
       */
      Models::GetDiskPoolResponse getDiskPool(const Models::GetDiskPoolRequest &request);

      /**
       * @summary Retrieves a user usage report by report ID using the centralized role.
       *
       * @param request GetReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetReportResponse
       */
      Models::GetReportResponse getReportWithOptions(const Models::GetReportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a user usage report by report ID using the centralized role.
       *
       * @param request GetReportRequest
       * @return GetReportResponse
       */
      Models::GetReportResponse getReport(const Models::GetReportRequest &request);

      /**
       * @summary Queries a list of DiskPool instances.
       *
       * @param request ListDiskPoolsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDiskPoolsResponse
       */
      Models::ListDiskPoolsResponse listDiskPoolsWithOptions(const Models::ListDiskPoolsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of DiskPool instances.
       *
       * @param request ListDiskPoolsRequest
       * @return ListDiskPoolsResponse
       */
      Models::ListDiskPoolsResponse listDiskPools(const Models::ListDiskPoolsRequest &request);

      /**
       * @summary Queries the destination regions and zones supported for asynchronous replication in a specified zone.
       *
       * @param request ListReplicaEdgeSupportedRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListReplicaEdgeSupportedResponse
       */
      Models::ListReplicaEdgeSupportedResponse listReplicaEdgeSupportedWithOptions(const Models::ListReplicaEdgeSupportedRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the destination regions and zones supported for asynchronous replication in a specified zone.
       *
       * @param request ListReplicaEdgeSupportedRequest
       * @return ListReplicaEdgeSupportedResponse
       */
      Models::ListReplicaEdgeSupportedResponse listReplicaEdgeSupported(const Models::ListReplicaEdgeSupportedRequest &request);

      /**
       * @summary Queries the historical report list for a specified application using a centralized role.
       *
       * @param request ListReportsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListReportsResponse
       */
      Models::ListReportsResponse listReportsWithOptions(const Models::ListReportsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the historical report list for a specified application using a centralized role.
       *
       * @param request ListReportsRequest
       * @return ListReportsResponse
       */
      Models::ListReportsResponse listReports(const Models::ListReportsRequest &request);

      /**
       * @summary Queries the tag information bound to one or more Elastic Block Storage (EBS) resources, or queries the resource IDs and tag information in a specified non-default resource group.
       *
       * @description ## Operation description
       * Specify at least one of the following parameters in the request to identify the resources to query:
       * - `ResourceId.N`
       * - `Tag.N` (`Tag.N.Key` and `Tag.N.Value`)
       * If you specify both `Tag.N` and `ResourceId.N`, the response includes only the EBS resources that meet both conditions.
       *
       * @param request ListTagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tag information bound to one or more Elastic Block Storage (EBS) resources, or queries the resource IDs and tag information in a specified non-default resource group.
       *
       * @description ## Operation description
       * Specify at least one of the following parameters in the request to identify the resources to query:
       * - `ResourceId.N`
       * - `Tag.N` (`Tag.N.Key` and `Tag.N.Value`)
       * If you specify both `Tag.N` and `ResourceId.N`, the response includes only the EBS resources that meet both conditions.
       *
       * @param request ListTagResourcesRequest
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Modifies an application.
       *
       * @param request ModifyAppRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAppResponse
       */
      Models::ModifyAppResponse modifyAppWithOptions(const Models::ModifyAppRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an application.
       *
       * @param request ModifyAppRequest
       * @return ModifyAppResponse
       */
      Models::ModifyAppResponse modifyApp(const Models::ModifyAppRequest &request);

      /**
       * @summary Modifies the information of a dedicated elastic block storage cluster.
       *
       * @description You can call this operation to modify the information of a dedicated block storage cluster. The information includes the name and description of the cluster.
       *
       * @param request ModifyDedicatedBlockStorageClusterAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDedicatedBlockStorageClusterAttributeResponse
       */
      Models::ModifyDedicatedBlockStorageClusterAttributeResponse modifyDedicatedBlockStorageClusterAttributeWithOptions(const Models::ModifyDedicatedBlockStorageClusterAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the information of a dedicated elastic block storage cluster.
       *
       * @description You can call this operation to modify the information of a dedicated block storage cluster. The information includes the name and description of the cluster.
       *
       * @param request ModifyDedicatedBlockStorageClusterAttributeRequest
       * @return ModifyDedicatedBlockStorageClusterAttributeResponse
       */
      Models::ModifyDedicatedBlockStorageClusterAttributeResponse modifyDedicatedBlockStorageClusterAttribute(const Models::ModifyDedicatedBlockStorageClusterAttributeRequest &request);

      /**
       * @summary Modifies the configuration of a disk pool.
       *
       * @param request ModifyDiskPoolAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDiskPoolAttributeResponse
       */
      Models::ModifyDiskPoolAttributeResponse modifyDiskPoolAttributeWithOptions(const Models::ModifyDiskPoolAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of a disk pool.
       *
       * @param request ModifyDiskPoolAttributeRequest
       * @return ModifyDiskPoolAttributeResponse
       */
      Models::ModifyDiskPoolAttributeResponse modifyDiskPoolAttribute(const Models::ModifyDiskPoolAttributeRequest &request);

      /**
       * @summary Modifies the name, description, or recovery point objective (RPO) of a replication group.
       *
       * @description ## Operation description
       * - For the regions supported by the replication group feature, see [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
       * - The replication group must be in the **Created** (`created`) or **Stopped** (`stopped`) state.
       *
       * @param request ModifyDiskReplicaGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDiskReplicaGroupResponse
       */
      Models::ModifyDiskReplicaGroupResponse modifyDiskReplicaGroupWithOptions(const Models::ModifyDiskReplicaGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name, description, or recovery point objective (RPO) of a replication group.
       *
       * @description ## Operation description
       * - For the regions supported by the replication group feature, see [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
       * - The replication group must be in the **Created** (`created`) or **Stopped** (`stopped`) state.
       *
       * @param request ModifyDiskReplicaGroupRequest
       * @return ModifyDiskReplicaGroupResponse
       */
      Models::ModifyDiskReplicaGroupResponse modifyDiskReplicaGroup(const Models::ModifyDiskReplicaGroupRequest &request);

      /**
       * @summary Modifies an async replication pair.
       *
       * @description ## Description
       * - For information about the regions that support the asynchronous replication feature, see [Overview of asynchronous replication](https://help.aliyun.com/document_detail/314563.html).
       * - You can modify the name or description of a replication pair only when the pair is in the **Created** (`created`) or **Stopped** (`stopped`) state.
       *
       * @param request ModifyDiskReplicaPairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDiskReplicaPairResponse
       */
      Models::ModifyDiskReplicaPairResponse modifyDiskReplicaPairWithOptions(const Models::ModifyDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an async replication pair.
       *
       * @description ## Description
       * - For information about the regions that support the asynchronous replication feature, see [Overview of asynchronous replication](https://help.aliyun.com/document_detail/314563.html).
       * - You can modify the name or description of a replication pair only when the pair is in the **Created** (`created`) or **Stopped** (`stopped`) state.
       *
       * @param request ModifyDiskReplicaPairRequest
       * @return ModifyDiskReplicaPairResponse
       */
      Models::ModifyDiskReplicaPairResponse modifyDiskReplicaPair(const Models::ModifyDiskReplicaPairRequest &request);

      /**
       * @summary Query the throughput status of a dedicated block storage cluster disk which has been set through the SetDedicatedBlockStorageClusterDiskThroughput API.
       *
       * @param request QueryDedicatedBlockStorageClusterDiskThroughputStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDedicatedBlockStorageClusterDiskThroughputStatusResponse
       */
      Models::QueryDedicatedBlockStorageClusterDiskThroughputStatusResponse queryDedicatedBlockStorageClusterDiskThroughputStatusWithOptions(const Models::QueryDedicatedBlockStorageClusterDiskThroughputStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query the throughput status of a dedicated block storage cluster disk which has been set through the SetDedicatedBlockStorageClusterDiskThroughput API.
       *
       * @param request QueryDedicatedBlockStorageClusterDiskThroughputStatusRequest
       * @return QueryDedicatedBlockStorageClusterDiskThroughputStatusResponse
       */
      Models::QueryDedicatedBlockStorageClusterDiskThroughputStatusResponse queryDedicatedBlockStorageClusterDiskThroughputStatus(const Models::QueryDedicatedBlockStorageClusterDiskThroughputStatusRequest &request);

      /**
       * @summary Queries the capacity trend data of a dedicated block storage cluster within a specified time range, including the available capacity and total capacity.
       *
       * @description Period is the interval between returned data points. If Period is set to 60 (minute interval), a maximum of 1,440 data points are returned. If Period is set to 3600 (hour interval), a maximum of 744 data points are returned. If Period is set to 86400 (day interval), a maximum of 366 data points are returned.
       *
       * @param request QueryDedicatedBlockStorageClusterInventoryDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDedicatedBlockStorageClusterInventoryDataResponse
       */
      Models::QueryDedicatedBlockStorageClusterInventoryDataResponse queryDedicatedBlockStorageClusterInventoryDataWithOptions(const Models::QueryDedicatedBlockStorageClusterInventoryDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the capacity trend data of a dedicated block storage cluster within a specified time range, including the available capacity and total capacity.
       *
       * @description Period is the interval between returned data points. If Period is set to 60 (minute interval), a maximum of 1,440 data points are returned. If Period is set to 3600 (hour interval), a maximum of 744 data points are returned. If Period is set to 86400 (day interval), a maximum of 366 data points are returned.
       *
       * @param request QueryDedicatedBlockStorageClusterInventoryDataRequest
       * @return QueryDedicatedBlockStorageClusterInventoryDataResponse
       */
      Models::QueryDedicatedBlockStorageClusterInventoryDataResponse queryDedicatedBlockStorageClusterInventoryData(const Models::QueryDedicatedBlockStorageClusterInventoryDataRequest &request);

      /**
       * @summary Removes a replication pair from a replication pair-consistent group. After a replication pair is removed from a replication pair-consistent group, the pair is disassociated from the group but is not deleted.
       *
       * @description ## [](#)Usage notes
       * *   For information about the regions in which the replication pair-consistent group feature is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
       * *   The replication pair-consistent group from which you want to remove a replication pair must be in the **Created** (`created`), **Stopped** (`stopped`), or **Invalid** (`invalid`) state.
       *
       * @param request RemoveDiskReplicaPairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveDiskReplicaPairResponse
       */
      Models::RemoveDiskReplicaPairResponse removeDiskReplicaPairWithOptions(const Models::RemoveDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a replication pair from a replication pair-consistent group. After a replication pair is removed from a replication pair-consistent group, the pair is disassociated from the group but is not deleted.
       *
       * @description ## [](#)Usage notes
       * *   For information about the regions in which the replication pair-consistent group feature is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
       * *   The replication pair-consistent group from which you want to remove a replication pair must be in the **Created** (`created`), **Stopped** (`stopped`), or **Invalid** (`invalid`) state.
       *
       * @param request RemoveDiskReplicaPairRequest
       * @return RemoveDiskReplicaPairResponse
       */
      Models::RemoveDiskReplicaPairResponse removeDiskReplicaPair(const Models::RemoveDiskReplicaPairRequest &request);

      /**
       * @summary Enables reverse replication for replication pairs in a consistent replication group. After you enable reverse replication, you can replicate data from cloud disks at the original disaster recovery site to cloud disks at the original production site. During reverse replication, the original site information in the consistent replication group remains unchanged, but the primary and secondary roles are reversed.
       *
       * @description ## Operation description
       * - For the regions supported by the consistent replication group feature, refer to [Overview of cloud disk asynchronous replication](https://help.aliyun.com/document_detail/314563.html).
       * - The consistent replication group must be in the **Fault switch completed** (`failovered`) state. You can invoke the `FailoverDiskReplicaGroup` operation to enable the fault switch feature.
       * - If the consistent replication group is not in the `failovered` state, you must complete the following prerequisite operations in order before you invoke this operation:
       *   1. Invoke the ECS CreateDisk operation to create a primary cloud disk and a secondary cloud disk. Asynchronous replication currently supports only ESSD standard SSDs, and the secondary cloud disk must reside in a different region from the primary cloud disk.
       *   2. Invoke the CreateDiskReplicaPair operation to create an asynchronous replication relationship for the two cloud disks.
       *   3. Invoke the AddDiskReplicaPair operation to add the replication pair to the consistent replication group. Both the replication pair and the consistent replication group must be in the **Created** (`created`) or **Stopped** (`stopped`) state, and the data replication direction must be the same.
       *   4. Invoke the StartDiskReplicaGroup operation to start asynchronous replication and wait for the initial data synchronization to complete.
       *   5. Invoke the FailoverDiskReplicaGroup operation to execute a fault switch and transition the consistent replication group to the **Fault switch completed** (`failovered`) state.
       *   You can check the Status field returned by [DescribeDiskReplicaGroups](https://help.aliyun.com/document_detail/426614.html) to confirm whether the current state has reached `failovered`.
       * - Before reverse replication, the primary cloud disk at the production site must be uninstalled from its associated ECS instance, meaning it must be in the unmounted state. You can invoke the [DetachDisk](https://help.aliyun.com/document_detail/25516.html) operation to uninstall the cloud disk.
       * - After you enable the reverse replication feature, you must invoke the `StartDiskReplicaGroup` operation again to start asynchronous replication before data can be replicated from cloud disks at the original disaster recovery site to cloud disks at the original production site.
       * - By changing the Settings of the ReverseReplicate parameter to false, you can cancel the **Fault switch completed** (`failovered`) state and restore the original replication direction.
       *
       * @param request ReprotectDiskReplicaGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReprotectDiskReplicaGroupResponse
       */
      Models::ReprotectDiskReplicaGroupResponse reprotectDiskReplicaGroupWithOptions(const Models::ReprotectDiskReplicaGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables reverse replication for replication pairs in a consistent replication group. After you enable reverse replication, you can replicate data from cloud disks at the original disaster recovery site to cloud disks at the original production site. During reverse replication, the original site information in the consistent replication group remains unchanged, but the primary and secondary roles are reversed.
       *
       * @description ## Operation description
       * - For the regions supported by the consistent replication group feature, refer to [Overview of cloud disk asynchronous replication](https://help.aliyun.com/document_detail/314563.html).
       * - The consistent replication group must be in the **Fault switch completed** (`failovered`) state. You can invoke the `FailoverDiskReplicaGroup` operation to enable the fault switch feature.
       * - If the consistent replication group is not in the `failovered` state, you must complete the following prerequisite operations in order before you invoke this operation:
       *   1. Invoke the ECS CreateDisk operation to create a primary cloud disk and a secondary cloud disk. Asynchronous replication currently supports only ESSD standard SSDs, and the secondary cloud disk must reside in a different region from the primary cloud disk.
       *   2. Invoke the CreateDiskReplicaPair operation to create an asynchronous replication relationship for the two cloud disks.
       *   3. Invoke the AddDiskReplicaPair operation to add the replication pair to the consistent replication group. Both the replication pair and the consistent replication group must be in the **Created** (`created`) or **Stopped** (`stopped`) state, and the data replication direction must be the same.
       *   4. Invoke the StartDiskReplicaGroup operation to start asynchronous replication and wait for the initial data synchronization to complete.
       *   5. Invoke the FailoverDiskReplicaGroup operation to execute a fault switch and transition the consistent replication group to the **Fault switch completed** (`failovered`) state.
       *   You can check the Status field returned by [DescribeDiskReplicaGroups](https://help.aliyun.com/document_detail/426614.html) to confirm whether the current state has reached `failovered`.
       * - Before reverse replication, the primary cloud disk at the production site must be uninstalled from its associated ECS instance, meaning it must be in the unmounted state. You can invoke the [DetachDisk](https://help.aliyun.com/document_detail/25516.html) operation to uninstall the cloud disk.
       * - After you enable the reverse replication feature, you must invoke the `StartDiskReplicaGroup` operation again to start asynchronous replication before data can be replicated from cloud disks at the original disaster recovery site to cloud disks at the original production site.
       * - By changing the Settings of the ReverseReplicate parameter to false, you can cancel the **Fault switch completed** (`failovered`) state and restore the original replication direction.
       *
       * @param request ReprotectDiskReplicaGroupRequest
       * @return ReprotectDiskReplicaGroupResponse
       */
      Models::ReprotectDiskReplicaGroupResponse reprotectDiskReplicaGroup(const Models::ReprotectDiskReplicaGroupRequest &request);

      /**
       * @summary Enables the reverse replication feature for a replication pair.
       *
       * @description ## [](#)Usage notes
       * *   For information about the regions in which async replication is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
       * *   The replication pair for which you want to enable reverse replication must be in the **Failovered** (`failovered`) state. You can call the [FailoverDiskReplicaPair](https://help.aliyun.com/document_detail/354358.html) operation to enable failover.
       * *   The primary disk must be detached from its associated Elastic Compute Service (ECS) instance and is in the Unattached state. You can call the [DetachDisk](https://help.aliyun.com/document_detail/25516.html) operation to detach the disk.
       * *   After you enable reverse replication, you must call the [StartDiskReplicaPair](https://help.aliyun.com/document_detail/354205.html) operation again to activate the replication pair before data can be replicated from the original secondary disk to the original primary disk.
       * *   You can set the ReverseReplicate parameter to false to cancel the **Failovered** (`failovered`) state and restore the original replication direction.
       *
       * @param request ReprotectDiskReplicaPairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReprotectDiskReplicaPairResponse
       */
      Models::ReprotectDiskReplicaPairResponse reprotectDiskReplicaPairWithOptions(const Models::ReprotectDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the reverse replication feature for a replication pair.
       *
       * @description ## [](#)Usage notes
       * *   For information about the regions in which async replication is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
       * *   The replication pair for which you want to enable reverse replication must be in the **Failovered** (`failovered`) state. You can call the [FailoverDiskReplicaPair](https://help.aliyun.com/document_detail/354358.html) operation to enable failover.
       * *   The primary disk must be detached from its associated Elastic Compute Service (ECS) instance and is in the Unattached state. You can call the [DetachDisk](https://help.aliyun.com/document_detail/25516.html) operation to detach the disk.
       * *   After you enable reverse replication, you must call the [StartDiskReplicaPair](https://help.aliyun.com/document_detail/354205.html) operation again to activate the replication pair before data can be replicated from the original secondary disk to the original primary disk.
       * *   You can set the ReverseReplicate parameter to false to cancel the **Failovered** (`failovered`) state and restore the original replication direction.
       *
       * @param request ReprotectDiskReplicaPairRequest
       * @return ReprotectDiskReplicaPairResponse
       */
      Models::ReprotectDiskReplicaPairResponse reprotectDiskReplicaPair(const Models::ReprotectDiskReplicaPairRequest &request);

      /**
       * @summary In the elastic type dedicated block storage cluster, you can easily achieve the specified throughput (Bps) for the target disk. You only need to set the cloud disk ID and the target throughput, simplifying the process of configuring.
       *
       * @description 接口限制：
       * - 吞吐下限：取值范围：60
       * ~ 单盘最大吞吐量；更多信息，请参见[云盘性能](https://help.aliyun.com/document_detail/25382.html)。
       * - 吞吐上限：受限于[AutoPL云盘](https://help.aliyun.com/document_detail/368372.html)规格限制。
       * - 云盘限制：规格AutoPL，是running状态的弹性型专属存储集群下的云盘，云盘状态需要是 In_use（使用中）或者Available（待挂载）。
       *
       * @param request SetDedicatedBlockStorageClusterDiskThroughputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetDedicatedBlockStorageClusterDiskThroughputResponse
       */
      Models::SetDedicatedBlockStorageClusterDiskThroughputResponse setDedicatedBlockStorageClusterDiskThroughputWithOptions(const Models::SetDedicatedBlockStorageClusterDiskThroughputRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary In the elastic type dedicated block storage cluster, you can easily achieve the specified throughput (Bps) for the target disk. You only need to set the cloud disk ID and the target throughput, simplifying the process of configuring.
       *
       * @description 接口限制：
       * - 吞吐下限：取值范围：60
       * ~ 单盘最大吞吐量；更多信息，请参见[云盘性能](https://help.aliyun.com/document_detail/25382.html)。
       * - 吞吐上限：受限于[AutoPL云盘](https://help.aliyun.com/document_detail/368372.html)规格限制。
       * - 云盘限制：规格AutoPL，是running状态的弹性型专属存储集群下的云盘，云盘状态需要是 In_use（使用中）或者Available（待挂载）。
       *
       * @param request SetDedicatedBlockStorageClusterDiskThroughputRequest
       * @return SetDedicatedBlockStorageClusterDiskThroughputResponse
       */
      Models::SetDedicatedBlockStorageClusterDiskThroughputResponse setDedicatedBlockStorageClusterDiskThroughput(const Models::SetDedicatedBlockStorageClusterDiskThroughputRequest &request);

      /**
       * @summary Starts the asynchronous replication feature for replication pairs in a replication pair-consistent group. During the initial synchronization, the system performs a full synchronization and then performs incremental synchronization at intervals that guarantee the recovery point objective (RPO).
       *
       * @description ## Operation description
       * - For the regions where the replication pair-consistent group feature is supported, refer to [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
       * - When you use automatic synchronization (that is, the `OneShot` setting is `false`), the replication pair-consistent group must be in the **Created** (`created`), **Synchronizing** (`syncing`), **Normal** (`normal`), or **Stopped** (`stopped`) state.
       * - When you use single synchronization (that is, the `OneShot` setting is `true`), the replication pair-consistent group must be in the **Created** (`created`), **Manual synchronizing** (`manual_syncing`), or **Stopped** (`stopped`) state. The interval between two single synchronization operations must be greater than half of the RPO.
       * - After a replication pair-consistent group is started, the system automatically performs the first asynchronous replication operation. During this operation, the replication pair-consistent group is in the **Initial synchronizing** (`initial_syncing`) state, and the system performs data replication to copy all data from the primary cloud disk to the secondary cloud disk.
       *
       * @param request StartDiskReplicaGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartDiskReplicaGroupResponse
       */
      Models::StartDiskReplicaGroupResponse startDiskReplicaGroupWithOptions(const Models::StartDiskReplicaGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts the asynchronous replication feature for replication pairs in a replication pair-consistent group. During the initial synchronization, the system performs a full synchronization and then performs incremental synchronization at intervals that guarantee the recovery point objective (RPO).
       *
       * @description ## Operation description
       * - For the regions where the replication pair-consistent group feature is supported, refer to [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
       * - When you use automatic synchronization (that is, the `OneShot` setting is `false`), the replication pair-consistent group must be in the **Created** (`created`), **Synchronizing** (`syncing`), **Normal** (`normal`), or **Stopped** (`stopped`) state.
       * - When you use single synchronization (that is, the `OneShot` setting is `true`), the replication pair-consistent group must be in the **Created** (`created`), **Manual synchronizing** (`manual_syncing`), or **Stopped** (`stopped`) state. The interval between two single synchronization operations must be greater than half of the RPO.
       * - After a replication pair-consistent group is started, the system automatically performs the first asynchronous replication operation. During this operation, the replication pair-consistent group is in the **Initial synchronizing** (`initial_syncing`) state, and the system performs data replication to copy all data from the primary cloud disk to the secondary cloud disk.
       *
       * @param request StartDiskReplicaGroupRequest
       * @return StartDiskReplicaGroupResponse
       */
      Models::StartDiskReplicaGroupResponse startDiskReplicaGroup(const Models::StartDiskReplicaGroupRequest &request);

      /**
       * @summary Activates the async replication feature for a specific replication pair.
       *
       * @description ## [](#)Usage notes
       * *   For information about the regions in which async replication is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
       * *   Only replication pairs that are in the **Created** (`created`) or **Stopped** (`stopped`) state can be activated.
       * *   After a replication pair is activated, it enters the **Initial Syncing** (`initial_syncing`) state and the system performs the first asynchronous replication to replicate all data from the primary disk to the secondary disk.
       *
       * @param request StartDiskReplicaPairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartDiskReplicaPairResponse
       */
      Models::StartDiskReplicaPairResponse startDiskReplicaPairWithOptions(const Models::StartDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates the async replication feature for a specific replication pair.
       *
       * @description ## [](#)Usage notes
       * *   For information about the regions in which async replication is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
       * *   Only replication pairs that are in the **Created** (`created`) or **Stopped** (`stopped`) state can be activated.
       * *   After a replication pair is activated, it enters the **Initial Syncing** (`initial_syncing`) state and the system performs the first asynchronous replication to replicate all data from the primary disk to the secondary disk.
       *
       * @param request StartDiskReplicaPairRequest
       * @return StartDiskReplicaPairResponse
       */
      Models::StartDiskReplicaPairResponse startDiskReplicaPair(const Models::StartDiskReplicaPairRequest &request);

      /**
       * @summary Starts a disaster recovery drill to ensure the continued replication and clone the data from the last recovery point of the secondary disk to a new disk. This helps you test the completeness and correctness of applications that are deployed on the disaster recovery site on a regular basis.
       *
       * @description After the disaster recovery drill is complete on the secondary disk, a pay-as-you-go drill disk that has the same capacity and category as the secondary disk is created in the zone where the secondary disk resides. The drill disk contains last-recovery-point data that can be used to test the completeness and correctness of applications.
       *
       * @param request StartPairDrillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartPairDrillResponse
       */
      Models::StartPairDrillResponse startPairDrillWithOptions(const Models::StartPairDrillRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a disaster recovery drill to ensure the continued replication and clone the data from the last recovery point of the secondary disk to a new disk. This helps you test the completeness and correctness of applications that are deployed on the disaster recovery site on a regular basis.
       *
       * @description After the disaster recovery drill is complete on the secondary disk, a pay-as-you-go drill disk that has the same capacity and category as the secondary disk is created in the zone where the secondary disk resides. The drill disk contains last-recovery-point data that can be used to test the completeness and correctness of applications.
       *
       * @param request StartPairDrillRequest
       * @return StartPairDrillResponse
       */
      Models::StartPairDrillResponse startPairDrill(const Models::StartPairDrillRequest &request);

      /**
       * @summary Starts a disaster recovery drill in a replication pair-consistent group to ensure the continued replication and restores data from the latest recovery point of secondary disks to new disks. This helps test the completeness and correctness of applications that are deployed on the disaster recovery site on a regular basis.
       *
       * @description After the disaster recovery drill is complete on secondary disks, a pay-as-you-go drill disk is created in the zone where the secondary disk of each replication pair resides. The latest-recovery-point data is restored to the drill disks to test the completeness and correctness of applications.
       *
       * @param request StartReplicaGroupDrillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartReplicaGroupDrillResponse
       */
      Models::StartReplicaGroupDrillResponse startReplicaGroupDrillWithOptions(const Models::StartReplicaGroupDrillRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a disaster recovery drill in a replication pair-consistent group to ensure the continued replication and restores data from the latest recovery point of secondary disks to new disks. This helps test the completeness and correctness of applications that are deployed on the disaster recovery site on a regular basis.
       *
       * @description After the disaster recovery drill is complete on secondary disks, a pay-as-you-go drill disk is created in the zone where the secondary disk of each replication pair resides. The latest-recovery-point data is restored to the drill disks to test the completeness and correctness of applications.
       *
       * @param request StartReplicaGroupDrillRequest
       * @return StartReplicaGroupDrillResponse
       */
      Models::StartReplicaGroupDrillResponse startReplicaGroupDrill(const Models::StartReplicaGroupDrillRequest &request);

      /**
       * @summary Stops a replication pair-consistent group. This operation stops all replication pairs in the replication pair-consistent group.
       *
       * @description ## [](#)Usage notes
       * *   For information about the regions in which the replication pair-consistent group feature is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
       * *   The replication pair-consistent group that you want to stop must be in the **One-time Syncing** (`manual_syncing`), **Syncing** (`syncing`), **Normal** (`normal`), **Stopping** (`stopping`), **Stop Failed** (`stop_failed`), or **Stopped** (`stopped`) state.
       * *   When a replication pair-consistent group is stopped, it enters the **Stopped** (`stopped`) state. If a replication pair-consistent group cannot be stopped, the state of the group remains unchanged or changes to **Stop Failed** (`stop_failed`). In this case, try again later.
       *
       * @param request StopDiskReplicaGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopDiskReplicaGroupResponse
       */
      Models::StopDiskReplicaGroupResponse stopDiskReplicaGroupWithOptions(const Models::StopDiskReplicaGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a replication pair-consistent group. This operation stops all replication pairs in the replication pair-consistent group.
       *
       * @description ## [](#)Usage notes
       * *   For information about the regions in which the replication pair-consistent group feature is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
       * *   The replication pair-consistent group that you want to stop must be in the **One-time Syncing** (`manual_syncing`), **Syncing** (`syncing`), **Normal** (`normal`), **Stopping** (`stopping`), **Stop Failed** (`stop_failed`), or **Stopped** (`stopped`) state.
       * *   When a replication pair-consistent group is stopped, it enters the **Stopped** (`stopped`) state. If a replication pair-consistent group cannot be stopped, the state of the group remains unchanged or changes to **Stop Failed** (`stop_failed`). In this case, try again later.
       *
       * @param request StopDiskReplicaGroupRequest
       * @return StopDiskReplicaGroupResponse
       */
      Models::StopDiskReplicaGroupResponse stopDiskReplicaGroup(const Models::StopDiskReplicaGroupRequest &request);

      /**
       * @summary Stops a replication pair.
       *
       * @description ## [](#)Usage notes
       * *   For information about the regions in which async replication is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
       * *   Only replication pairs that are in the **Initial Syncing** (`initial_syncing`), **Syncing** (`syncing`), **One-time Syncing** (`manual_syncing`), or **Normal** (`normal`) state can be stopped. When a replication pair is stopped, it enters the Stopped (`stopped`) state. The secondary disk rolls back to the point in time when the last async replication was complete and drops all the data that is being replicated from the primary disk.
       *
       * @param request StopDiskReplicaPairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopDiskReplicaPairResponse
       */
      Models::StopDiskReplicaPairResponse stopDiskReplicaPairWithOptions(const Models::StopDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a replication pair.
       *
       * @description ## [](#)Usage notes
       * *   For information about the regions in which async replication is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
       * *   Only replication pairs that are in the **Initial Syncing** (`initial_syncing`), **Syncing** (`syncing`), **One-time Syncing** (`manual_syncing`), or **Normal** (`normal`) state can be stopped. When a replication pair is stopped, it enters the Stopped (`stopped`) state. The secondary disk rolls back to the point in time when the last async replication was complete and drops all the data that is being replicated from the primary disk.
       *
       * @param request StopDiskReplicaPairRequest
       * @return StopDiskReplicaPairResponse
       */
      Models::StopDiskReplicaPairResponse stopDiskReplicaPair(const Models::StopDiskReplicaPairRequest &request);

      /**
       * @summary Binds tags to the specified Elastic Block Storage (EBS) resources.
       *
       * @description ## Operation description
       * Before binding tags, Alibaba Cloud verifies the number of existing tags on the resource. If the limit is exceeded, an error message is returned. For more information, see [Limits](https://help.aliyun.com/document_detail/25412.html).
       *
       * @param request TagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Binds tags to the specified Elastic Block Storage (EBS) resources.
       *
       * @description ## Operation description
       * Before binding tags, Alibaba Cloud verifies the number of existing tags on the resource. If the limit is exceeded, an error message is returned. For more information, see [Limits](https://help.aliyun.com/document_detail/25412.html).
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Unbind disks from a enterprise-level snapshot policy.
       *
       * @param request UnbindEnterpriseSnapshotPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindEnterpriseSnapshotPolicyResponse
       */
      Models::UnbindEnterpriseSnapshotPolicyResponse unbindEnterpriseSnapshotPolicyWithOptions(const Models::UnbindEnterpriseSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unbind disks from a enterprise-level snapshot policy.
       *
       * @param request UnbindEnterpriseSnapshotPolicyRequest
       * @return UnbindEnterpriseSnapshotPolicyResponse
       */
      Models::UnbindEnterpriseSnapshotPolicyResponse unbindEnterpriseSnapshotPolicy(const Models::UnbindEnterpriseSnapshotPolicyRequest &request);

      /**
       * @summary Removes tags from the specified Elastic Block Storage (EBS) resources.
       *
       * @description ## Operation description
       * - You can remove up to 20 tags at a time.
       * - If a tag is not bound to any instances after it is removed, the tag is deleted.
       *
       * @param request UntagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes tags from the specified Elastic Block Storage (EBS) resources.
       *
       * @description ## Operation description
       * - You can remove up to 20 tags at a time.
       * - If a tag is not bound to any instances after it is removed, the tag is deleted.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

      /**
       * @summary Updates the attributes of a DiskPool instance and triggers a specification change order. Currently, only capacity changes are supported.
       *
       * @param request UpdateDiskPoolRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDiskPoolResponse
       */
      Models::UpdateDiskPoolResponse updateDiskPoolWithOptions(const Models::UpdateDiskPoolRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attributes of a DiskPool instance and triggers a specification change order. Currently, only capacity changes are supported.
       *
       * @param request UpdateDiskPoolRequest
       * @return UpdateDiskPoolResponse
       */
      Models::UpdateDiskPoolResponse updateDiskPool(const Models::UpdateDiskPoolRequest &request);

      /**
       * @summary Modifies the configuration of an enterprise-level snapshot policy.
       *
       * @param tmpReq UpdateEnterpriseSnapshotPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEnterpriseSnapshotPolicyResponse
       */
      Models::UpdateEnterpriseSnapshotPolicyResponse updateEnterpriseSnapshotPolicyWithOptions(const Models::UpdateEnterpriseSnapshotPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of an enterprise-level snapshot policy.
       *
       * @param request UpdateEnterpriseSnapshotPolicyRequest
       * @return UpdateEnterpriseSnapshotPolicyResponse
       */
      Models::UpdateEnterpriseSnapshotPolicyResponse updateEnterpriseSnapshotPolicy(const Models::UpdateEnterpriseSnapshotPolicyRequest &request);

      /**
       * @summary Updates the attributes of a solution instance.
       *
       * @param request UpdateSolutionInstanceAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSolutionInstanceAttributeResponse
       */
      Models::UpdateSolutionInstanceAttributeResponse updateSolutionInstanceAttributeWithOptions(const Models::UpdateSolutionInstanceAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attributes of a solution instance.
       *
       * @param request UpdateSolutionInstanceAttributeRequest
       * @return UpdateSolutionInstanceAttributeResponse
       */
      Models::UpdateSolutionInstanceAttributeResponse updateSolutionInstanceAttribute(const Models::UpdateSolutionInstanceAttributeRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Ebs20210730
#endif
