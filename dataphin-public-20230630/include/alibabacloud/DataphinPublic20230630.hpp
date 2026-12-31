// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_DATAPHINPUBLIC20230630_HPP_
#define ALIBABACLOUD_DATAPHINPUBLIC20230630_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/DataphinPublic20230630Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/DataphinPublic20230630.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Adds a regular member to a data service application. Only the application owner can perform this operation.
       * Release version: v6.0.0.
       *
       * @param tmpReq AddDataServiceAppMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddDataServiceAppMemberResponse
       */
      Models::AddDataServiceAppMemberResponse addDataServiceAppMemberWithOptions(const Models::AddDataServiceAppMemberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a regular member to a data service application. Only the application owner can perform this operation.
       * Release version: v6.0.0.
       *
       * @param request AddDataServiceAppMemberRequest
       * @return AddDataServiceAppMemberResponse
       */
      Models::AddDataServiceAppMemberResponse addDataServiceAppMember(const Models::AddDataServiceAppMemberRequest &request);

      /**
       * @summary Adds a user to a Data Service project and assigns a role.
       *
       * @param tmpReq AddDataServiceProjectMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddDataServiceProjectMemberResponse
       */
      Models::AddDataServiceProjectMemberResponse addDataServiceProjectMemberWithOptions(const Models::AddDataServiceProjectMemberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a user to a Data Service project and assigns a role.
       *
       * @param request AddDataServiceProjectMemberRequest
       * @return AddDataServiceProjectMemberResponse
       */
      Models::AddDataServiceProjectMemberResponse addDataServiceProjectMember(const Models::AddDataServiceProjectMemberRequest &request);

      /**
       * @summary Adds project members.
       *
       * @param tmpReq AddProjectMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddProjectMemberResponse
       */
      Models::AddProjectMemberResponse addProjectMemberWithOptions(const Models::AddProjectMemberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds project members.
       *
       * @param request AddProjectMemberRequest
       * @return AddProjectMemberResponse
       */
      Models::AddProjectMemberResponse addProjectMember(const Models::AddProjectMemberRequest &request);

      /**
       * @summary Registers lineage. Available since version 5.4.0.
       *
       * @param tmpReq AddRegisterLineageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddRegisterLineageResponse
       */
      Models::AddRegisterLineageResponse addRegisterLineageWithOptions(const Models::AddRegisterLineageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers lineage. Available since version 5.4.0.
       *
       * @param request AddRegisterLineageRequest
       * @return AddRegisterLineageResponse
       */
      Models::AddRegisterLineageResponse addRegisterLineage(const Models::AddRegisterLineageRequest &request);

      /**
       * @summary Adds users to a tenant in batches. This API operation can be invoked only by super administrators and system administration.
       *
       * @param tmpReq AddTenantMembersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddTenantMembersResponse
       */
      Models::AddTenantMembersResponse addTenantMembersWithOptions(const Models::AddTenantMembersRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds users to a tenant in batches. This API operation can be invoked only by super administrators and system administration.
       *
       * @param request AddTenantMembersRequest
       * @return AddTenantMembersResponse
       */
      Models::AddTenantMembersResponse addTenantMembers(const Models::AddTenantMembersRequest &request);

      /**
       * @summary Adds members to a tenant by using source users.
       *
       * @param tmpReq AddTenantMembersBySourceUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddTenantMembersBySourceUserResponse
       */
      Models::AddTenantMembersBySourceUserResponse addTenantMembersBySourceUserWithOptions(const Models::AddTenantMembersBySourceUserRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds members to a tenant by using source users.
       *
       * @param request AddTenantMembersBySourceUserRequest
       * @return AddTenantMembersBySourceUserResponse
       */
      Models::AddTenantMembersBySourceUserResponse addTenantMembersBySourceUser(const Models::AddTenantMembersBySourceUserRequest &request);

      /**
       * @summary Adds members to a user group.
       *
       * @param tmpReq AddUserGroupMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddUserGroupMemberResponse
       */
      Models::AddUserGroupMemberResponse addUserGroupMemberWithOptions(const Models::AddUserGroupMemberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds members to a user group.
       *
       * @param request AddUserGroupMemberRequest
       * @return AddUserGroupMemberResponse
       */
      Models::AddUserGroupMemberResponse addUserGroupMember(const Models::AddUserGroupMemberRequest &request);

      /**
       * @summary Applies for API permissions.
       *
       * @param tmpReq ApplyDataServiceApiRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyDataServiceApiResponse
       */
      Models::ApplyDataServiceApiResponse applyDataServiceApiWithOptions(const Models::ApplyDataServiceApiRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Applies for API permissions.
       *
       * @param request ApplyDataServiceApiRequest
       * @return ApplyDataServiceApiResponse
       */
      Models::ApplyDataServiceApiResponse applyDataServiceApi(const Models::ApplyDataServiceApiRequest &request);

      /**
       * @summary Applies for application permissions.
       *
       * @param tmpReq ApplyDataServiceAppRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyDataServiceAppResponse
       */
      Models::ApplyDataServiceAppResponse applyDataServiceAppWithOptions(const Models::ApplyDataServiceAppRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Applies for application permissions.
       *
       * @param request ApplyDataServiceAppRequest
       * @return ApplyDataServiceAppResponse
       */
      Models::ApplyDataServiceAppResponse applyDataServiceApp(const Models::ApplyDataServiceAppRequest &request);

      /**
       * @summary Applies for resource permissions at the table or column level. Available since version 6.4.0.
       *
       * @param tmpReq ApplyResourcePermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyResourcePermissionResponse
       */
      Models::ApplyResourcePermissionResponse applyResourcePermissionWithOptions(const Models::ApplyResourcePermissionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Applies for resource permissions at the table or column level. Available since version 6.4.0.
       *
       * @param request ApplyResourcePermissionRequest
       * @return ApplyResourcePermissionResponse
       */
      Models::ApplyResourcePermissionResponse applyResourcePermission(const Models::ApplyResourcePermissionRequest &request);

      /**
       * @summary Binds quality rules to scheduling settings. Available since v5.4.2.
       *
       * @param tmpReq AssignQualityRuleOfAllRuleScopeSchedulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AssignQualityRuleOfAllRuleScopeSchedulesResponse
       */
      Models::AssignQualityRuleOfAllRuleScopeSchedulesResponse assignQualityRuleOfAllRuleScopeSchedulesWithOptions(const Models::AssignQualityRuleOfAllRuleScopeSchedulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Binds quality rules to scheduling settings. Available since v5.4.2.
       *
       * @param request AssignQualityRuleOfAllRuleScopeSchedulesRequest
       * @return AssignQualityRuleOfAllRuleScopeSchedulesResponse
       */
      Models::AssignQualityRuleOfAllRuleScopeSchedulesResponse assignQualityRuleOfAllRuleScopeSchedules(const Models::AssignQualityRuleOfAllRuleScopeSchedulesRequest &request);

      /**
       * @summary Creates multiple derived metric drafts. Available since v6.5.0.
       *
       * @description Creates one or more automatically calculated derived metric drafts at a time without autocommit. First, use ListStatPeriods to select an epoch, and then invoke GetDerivedIndexOptions for each AtomicIndexId and StatPeriodId. The system matches or generates an aggregate table based on the selected granularity, so you do not need to pass the aggregate table ID. Upon success, read Data.Items in the input order, extract the DerivedIndexId of each item to form an array, and pass it to SubmitDerivedIndex. If the invocation fails, use ListDerivedIndex to verify by name before deciding whether to retry.
       *
       * @param tmpReq BatchCreateDerivedIndexesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchCreateDerivedIndexesResponse
       */
      Models::BatchCreateDerivedIndexesResponse batchCreateDerivedIndexesWithOptions(const Models::BatchCreateDerivedIndexesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates multiple derived metric drafts. Available since v6.5.0.
       *
       * @description Creates one or more automatically calculated derived metric drafts at a time without autocommit. First, use ListStatPeriods to select an epoch, and then invoke GetDerivedIndexOptions for each AtomicIndexId and StatPeriodId. The system matches or generates an aggregate table based on the selected granularity, so you do not need to pass the aggregate table ID. Upon success, read Data.Items in the input order, extract the DerivedIndexId of each item to form an array, and pass it to SubmitDerivedIndex. If the invocation fails, use ListDerivedIndex to verify by name before deciding whether to retry.
       *
       * @param request BatchCreateDerivedIndexesRequest
       * @return BatchCreateDerivedIndexesResponse
       */
      Models::BatchCreateDerivedIndexesResponse batchCreateDerivedIndexes(const Models::BatchCreateDerivedIndexesRequest &request);

      /**
       * @summary Creates knowledge graph entity records in batches. Available since version v6.1.1.
       *
       * @param tmpReq BatchCreateKgEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchCreateKgEntityResponse
       */
      Models::BatchCreateKgEntityResponse batchCreateKgEntityWithOptions(const Models::BatchCreateKgEntityRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates knowledge graph entity records in batches. Available since version v6.1.1.
       *
       * @param request BatchCreateKgEntityRequest
       * @return BatchCreateKgEntityResponse
       */
      Models::BatchCreateKgEntityResponse batchCreateKgEntity(const Models::BatchCreateKgEntityRequest &request);

      /**
       * @summary Creates knowledge graph relation records in batches. Available since version v6.1.1.
       *
       * @param tmpReq BatchCreateKgRelationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchCreateKgRelationResponse
       */
      Models::BatchCreateKgRelationResponse batchCreateKgRelationWithOptions(const Models::BatchCreateKgRelationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates knowledge graph relation records in batches. Available since version v6.1.1.
       *
       * @param request BatchCreateKgRelationRequest
       * @return BatchCreateKgRelationResponse
       */
      Models::BatchCreateKgRelationResponse batchCreateKgRelation(const Models::BatchCreateKgRelationRequest &request);

      /**
       * @summary Transfers assets in batches. Released in version 6.3.2.
       *
       * @param tmpReq BatchHandoverAssetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchHandoverAssetResponse
       */
      Models::BatchHandoverAssetResponse batchHandoverAssetWithOptions(const Models::BatchHandoverAssetRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Transfers assets in batches. Released in version 6.3.2.
       *
       * @param request BatchHandoverAssetRequest
       * @return BatchHandoverAssetResponse
       */
      Models::BatchHandoverAssetResponse batchHandoverAsset(const Models::BatchHandoverAssetRequest &request);

      /**
       * @summary Checks the connectivity of a saved cluster. Available since v6.4.0.
       *
       * @param request CheckComputeClusterConnectivityByIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckComputeClusterConnectivityByIdResponse
       */
      Models::CheckComputeClusterConnectivityByIdResponse checkComputeClusterConnectivityByIdWithOptions(const Models::CheckComputeClusterConnectivityByIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks the connectivity of a saved cluster. Available since v6.4.0.
       *
       * @param request CheckComputeClusterConnectivityByIdRequest
       * @return CheckComputeClusterConnectivityByIdResponse
       */
      Models::CheckComputeClusterConnectivityByIdResponse checkComputeClusterConnectivityById(const Models::CheckComputeClusterConnectivityByIdRequest &request);

      /**
       * @summary Validates the connectivity.
       *
       * @param tmpReq CheckComputeSourceConnectivityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckComputeSourceConnectivityResponse
       */
      Models::CheckComputeSourceConnectivityResponse checkComputeSourceConnectivityWithOptions(const Models::CheckComputeSourceConnectivityRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates the connectivity.
       *
       * @param request CheckComputeSourceConnectivityRequest
       * @return CheckComputeSourceConnectivityResponse
       */
      Models::CheckComputeSourceConnectivityResponse checkComputeSourceConnectivity(const Models::CheckComputeSourceConnectivityRequest &request);

      /**
       * @summary Verifies the connectivity of an existing compute source by using the compute source ID.
       *
       * @param request CheckComputeSourceConnectivityByIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckComputeSourceConnectivityByIdResponse
       */
      Models::CheckComputeSourceConnectivityByIdResponse checkComputeSourceConnectivityByIdWithOptions(const Models::CheckComputeSourceConnectivityByIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies the connectivity of an existing compute source by using the compute source ID.
       *
       * @param request CheckComputeSourceConnectivityByIdRequest
       * @return CheckComputeSourceConnectivityByIdResponse
       */
      Models::CheckComputeSourceConnectivityByIdResponse checkComputeSourceConnectivityById(const Models::CheckComputeSourceConnectivityByIdRequest &request);

      /**
       * @summary Checks the connectivity of a datasource.
       *
       * @param tmpReq CheckDataSourceConnectivityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckDataSourceConnectivityResponse
       */
      Models::CheckDataSourceConnectivityResponse checkDataSourceConnectivityWithOptions(const Models::CheckDataSourceConnectivityRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks the connectivity of a datasource.
       *
       * @param request CheckDataSourceConnectivityRequest
       * @return CheckDataSourceConnectivityResponse
       */
      Models::CheckDataSourceConnectivityResponse checkDataSourceConnectivity(const Models::CheckDataSourceConnectivityRequest &request);

      /**
       * @summary Checks the connectivity of a data source.
       *
       * @param request CheckDataSourceConnectivityByIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckDataSourceConnectivityByIdResponse
       */
      Models::CheckDataSourceConnectivityByIdResponse checkDataSourceConnectivityByIdWithOptions(const Models::CheckDataSourceConnectivityByIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks the connectivity of a data source.
       *
       * @param request CheckDataSourceConnectivityByIdRequest
       * @return CheckDataSourceConnectivityByIdResponse
       */
      Models::CheckDataSourceConnectivityByIdResponse checkDataSourceConnectivityById(const Models::CheckDataSourceConnectivityByIdRequest &request);

      /**
       * @summary Checks the connectivity of a data source on a specified schedule resource group. Available since version 6.3.2.
       *
       * @description Asynchronously initiates a data source connectivity check on a specified schedule resource group and immediately returns the check task ID in the Data field. You can poll the task result by calling GetCheckConnectivityJobByJobId. Difference from CheckDataSourceConnectivity: The check task of this operation is executed on the schedule resource group specified by the customer, which is applicable to scenarios where the network between the Dataphin server and the target data source is disconnected.
       *
       * @param tmpReq CheckDataSourceConnectivityOnResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckDataSourceConnectivityOnResourceGroupResponse
       */
      Models::CheckDataSourceConnectivityOnResourceGroupResponse checkDataSourceConnectivityOnResourceGroupWithOptions(const Models::CheckDataSourceConnectivityOnResourceGroupRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks the connectivity of a data source on a specified schedule resource group. Available since version 6.3.2.
       *
       * @description Asynchronously initiates a data source connectivity check on a specified schedule resource group and immediately returns the check task ID in the Data field. You can poll the task result by calling GetCheckConnectivityJobByJobId. Difference from CheckDataSourceConnectivity: The check task of this operation is executed on the schedule resource group specified by the customer, which is applicable to scenarios where the network between the Dataphin server and the target data source is disconnected.
       *
       * @param request CheckDataSourceConnectivityOnResourceGroupRequest
       * @return CheckDataSourceConnectivityOnResourceGroupResponse
       */
      Models::CheckDataSourceConnectivityOnResourceGroupResponse checkDataSourceConnectivityOnResourceGroup(const Models::CheckDataSourceConnectivityOnResourceGroupRequest &request);

      /**
       * @summary Checks whether the project is depended on by data dependencies such as nodes.
       *
       * @param request CheckProjectHasDependencyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckProjectHasDependencyResponse
       */
      Models::CheckProjectHasDependencyResponse checkProjectHasDependencyWithOptions(const Models::CheckProjectHasDependencyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether the project is depended on by data dependencies such as nodes.
       *
       * @param request CheckProjectHasDependencyRequest
       * @return CheckProjectHasDependencyResponse
       */
      Models::CheckProjectHasDependencyResponse checkProjectHasDependency(const Models::CheckProjectHasDependencyRequest &request);

      /**
       * @summary Checks whether a user has the specified resource permissions.
       *
       * @param tmpReq CheckResourcePermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckResourcePermissionResponse
       */
      Models::CheckResourcePermissionResponse checkResourcePermissionWithOptions(const Models::CheckResourcePermissionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether a user has the specified resource permissions.
       *
       * @param request CheckResourcePermissionRequest
       * @return CheckResourcePermissionResponse
       */
      Models::CheckResourcePermissionResponse checkResourcePermission(const Models::CheckResourcePermissionRequest &request);

      /**
       * @summary Clears the knowledge graph data.
       *
       * @param tmpReq ClearKgDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ClearKgDataResponse
       */
      Models::ClearKgDataResponse clearKgDataWithOptions(const Models::ClearKgDataRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Clears the knowledge graph data.
       *
       * @param request ClearKgDataRequest
       * @return ClearKgDataResponse
       */
      Models::ClearKgDataResponse clearKgData(const Models::ClearKgDataRequest &request);

      /**
       * @summary Compares the basic information, scheduling configurations, and pipeline configurations of two versions, and returns the configuration snapshots for the left and right sides along with the consistency status of each part.
       *
       * @description If only PipelineId is provided, the current draft is compared with the online version. For BASIC projects, the latest submitted version is used. For dual-environment projects, the latest published version is used. If no online version exists, specify RightVersion.
       * To compare two historical commits, first query the commit version numbers by using ListPipelineVersions, and then specify both LeftVersion and RightVersion. For example, set LeftVersion to 7 and RightVersion to 8 to compare the 7th and 8th versions.
       * The JSON strings in the left and right snapshots are normalized. Personnel are compared by ID. The arrangement order of steps and connections does not affect the result, but ordered configurations such as field mappings retain their original order. You can first determine which part has changed based on the three equality flags, and then view the corresponding snapshot.
       * Assume that the online version and the draft differ only in the daily scheduling time. You can verify this as follows.
       * ```json
       * {
       *   "CompareCommand": {
       *     "PipelineId": 12345
       *   }
       * }
       * ```
       * The corresponding response snippet.
       * ```json
       * {
       *   "Data": {
       *     "BasicInfoEqual": true,
       *     "ScheduleConfigEqual": false,
       *     "PipelineConfigEqual": true
       *   }
       * }
       * ```
       *
       * @param tmpReq ComparePipelineVersionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ComparePipelineVersionsResponse
       */
      Models::ComparePipelineVersionsResponse comparePipelineVersionsWithOptions(const Models::ComparePipelineVersionsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Compares the basic information, scheduling configurations, and pipeline configurations of two versions, and returns the configuration snapshots for the left and right sides along with the consistency status of each part.
       *
       * @description If only PipelineId is provided, the current draft is compared with the online version. For BASIC projects, the latest submitted version is used. For dual-environment projects, the latest published version is used. If no online version exists, specify RightVersion.
       * To compare two historical commits, first query the commit version numbers by using ListPipelineVersions, and then specify both LeftVersion and RightVersion. For example, set LeftVersion to 7 and RightVersion to 8 to compare the 7th and 8th versions.
       * The JSON strings in the left and right snapshots are normalized. Personnel are compared by ID. The arrangement order of steps and connections does not affect the result, but ordered configurations such as field mappings retain their original order. You can first determine which part has changed based on the three equality flags, and then view the corresponding snapshot.
       * Assume that the online version and the draft differ only in the daily scheduling time. You can verify this as follows.
       * ```json
       * {
       *   "CompareCommand": {
       *     "PipelineId": 12345
       *   }
       * }
       * ```
       * The corresponding response snippet.
       * ```json
       * {
       *   "Data": {
       *     "BasicInfoEqual": true,
       *     "ScheduleConfigEqual": false,
       *     "PipelineConfigEqual": true
       *   }
       * }
       * ```
       *
       * @param request ComparePipelineVersionsRequest
       * @return ComparePipelineVersionsResponse
       */
      Models::ComparePipelineVersionsResponse comparePipelineVersions(const Models::ComparePipelineVersionsRequest &request);

      /**
       * @summary Creates an ad hoc query file.
       *
       * @param tmpReq CreateAdHocFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAdHocFileResponse
       */
      Models::CreateAdHocFileResponse createAdHocFileWithOptions(const Models::CreateAdHocFileRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an ad hoc query file.
       *
       * @param request CreateAdHocFileRequest
       * @return CreateAdHocFileResponse
       */
      Models::CreateAdHocFileResponse createAdHocFile(const Models::CreateAdHocFileRequest &request);

      /**
       * @summary Creates a draft of an atomic metric. Released in version 6.5.0.
       *
       * @description Creates a draft of a native atomic metric. Provide one computing logic for each required time granularity of an online business entity. The time field can be omitted when the source is an event fact table. An event time field is required for a process fact table. A time format is also required for dimension tables and snapshot fact tables. After creation, call UpdateAtomicIndex or SubmitAtomicIndex by using Data.AtomicIndexId.
       *
       * @param tmpReq CreateAtomicIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAtomicIndexResponse
       */
      Models::CreateAtomicIndexResponse createAtomicIndexWithOptions(const Models::CreateAtomicIndexRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a draft of an atomic metric. Released in version 6.5.0.
       *
       * @description Creates a draft of a native atomic metric. Provide one computing logic for each required time granularity of an online business entity. The time field can be omitted when the source is an event fact table. An event time field is required for a process fact table. A time format is also required for dimension tables and snapshot fact tables. After creation, call UpdateAtomicIndex or SubmitAtomicIndex by using Data.AtomicIndexId.
       *
       * @param request CreateAtomicIndexRequest
       * @return CreateAtomicIndexResponse
       */
      Models::CreateAtomicIndexResponse createAtomicIndex(const Models::CreateAtomicIndexRequest &request);

      /**
       * @summary Creates a Basic (single-environment) project.
       *
       * @param tmpReq CreateBasicProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBasicProjectResponse
       */
      Models::CreateBasicProjectResponse createBasicProjectWithOptions(const Models::CreateBasicProjectRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Basic (single-environment) project.
       *
       * @param request CreateBasicProjectRequest
       * @return CreateBasicProjectResponse
       */
      Models::CreateBasicProjectResponse createBasicProject(const Models::CreateBasicProjectRequest &request);

      /**
       * @summary Creates an offline computing task.
       *
       * @param tmpReq CreateBatchTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBatchTaskResponse
       */
      Models::CreateBatchTaskResponse createBatchTaskWithOptions(const Models::CreateBatchTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an offline computing task.
       *
       * @param request CreateBatchTaskRequest
       * @return CreateBatchTaskResponse
       */
      Models::CreateBatchTaskResponse createBatchTask(const Models::CreateBatchTaskRequest &request);

      /**
       * @summary Creates an offline computing template. Available since version 6.4.0.
       *
       * @param tmpReq CreateBatchTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBatchTemplateResponse
       */
      Models::CreateBatchTemplateResponse createBatchTemplateWithOptions(const Models::CreateBatchTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an offline computing template. Available since version 6.4.0.
       *
       * @param request CreateBatchTemplateRequest
       * @return CreateBatchTemplateResponse
       */
      Models::CreateBatchTemplateResponse createBatchTemplate(const Models::CreateBatchTemplateRequest &request);

      /**
       * @summary Creates a business condition draft. Release version: v6.5.0.
       *
       * @description Creates a basic business condition draft for an online business entity. Specify a filter expression for each source instead of a complete query statement. After creation, use Data.BizConditionId to call UpdateBizCondition or SubmitBizCondition. To combine existing business conditions, use CreateCompositeBizCondition.
       *
       * @param tmpReq CreateBizConditionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBizConditionResponse
       */
      Models::CreateBizConditionResponse createBizConditionWithOptions(const Models::CreateBizConditionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a business condition draft. Release version: v6.5.0.
       *
       * @description Creates a basic business condition draft for an online business entity. Specify a filter expression for each source instead of a complete query statement. After creation, use Data.BizConditionId to call UpdateBizCondition or SubmitBizCondition. To combine existing business conditions, use CreateCompositeBizCondition.
       *
       * @param request CreateBizConditionRequest
       * @return CreateBizConditionResponse
       */
      Models::CreateBizConditionResponse createBizCondition(const Models::CreateBizConditionRequest &request);

      /**
       * @summary Creates a business entity.
       *
       * @param tmpReq CreateBizEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBizEntityResponse
       */
      Models::CreateBizEntityResponse createBizEntityWithOptions(const Models::CreateBizEntityRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a business entity.
       *
       * @param request CreateBizEntityRequest
       * @return CreateBizEntityResponse
       */
      Models::CreateBizEntityResponse createBizEntity(const Models::CreateBizEntityRequest &request);

      /**
       * @summary Creates a business metric. Release version: v5.5.0.
       *
       * @param tmpReq CreateBizMetricRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBizMetricResponse
       */
      Models::CreateBizMetricResponse createBizMetricWithOptions(const Models::CreateBizMetricRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a business metric. Release version: v5.5.0.
       *
       * @param request CreateBizMetricRequest
       * @return CreateBizMetricResponse
       */
      Models::CreateBizMetricResponse createBizMetric(const Models::CreateBizMetricRequest &request);

      /**
       * @summary Creates a business unit.
       *
       * @param tmpReq CreateBizUnitRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBizUnitResponse
       */
      Models::CreateBizUnitResponse createBizUnitWithOptions(const Models::CreateBizUnitRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a business unit.
       *
       * @param request CreateBizUnitRequest
       * @return CreateBizUnitResponse
       */
      Models::CreateBizUnitResponse createBizUnit(const Models::CreateBizUnitRequest &request);

      /**
       * @summary Creates a draft of a composite business condition. Release version: v6.5.0.
       *
       * @description Combines at least two submitted business conditions under the same business entity into a new condition by using AND or OR. All references must share exactly one set of common source tables and timeliness. After the operation succeeds, use Data.BizConditionId to call UpdateCompositeBizCondition or SubmitBizCondition.
       *
       * @param tmpReq CreateCompositeBizConditionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCompositeBizConditionResponse
       */
      Models::CreateCompositeBizConditionResponse createCompositeBizConditionWithOptions(const Models::CreateCompositeBizConditionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a draft of a composite business condition. Release version: v6.5.0.
       *
       * @description Combines at least two submitted business conditions under the same business entity into a new condition by using AND or OR. All references must share exactly one set of common source tables and timeliness. After the operation succeeds, use Data.BizConditionId to call UpdateCompositeBizCondition or SubmitBizCondition.
       *
       * @param request CreateCompositeBizConditionRequest
       * @return CreateCompositeBizConditionResponse
       */
      Models::CreateCompositeBizConditionResponse createCompositeBizCondition(const Models::CreateCompositeBizConditionRequest &request);

      /**
       * @summary Creates a cluster. Release version: v6.3.0.
       *
       * @param tmpReq CreateComputeClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateComputeClusterResponse
       */
      Models::CreateComputeClusterResponse createComputeClusterWithOptions(const Models::CreateComputeClusterRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a cluster. Release version: v6.3.0.
       *
       * @param request CreateComputeClusterRequest
       * @return CreateComputeClusterResponse
       */
      Models::CreateComputeClusterResponse createComputeCluster(const Models::CreateComputeClusterRequest &request);

      /**
       * @summary Creates a compute source. Only business unit administrators and project administrators are authorized to perform this operation.
       *
       * @param tmpReq CreateComputeSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateComputeSourceResponse
       */
      Models::CreateComputeSourceResponse createComputeSourceWithOptions(const Models::CreateComputeSourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a compute source. Only business unit administrators and project administrators are authorized to perform this operation.
       *
       * @param request CreateComputeSourceRequest
       * @return CreateComputeSourceResponse
       */
      Models::CreateComputeSourceResponse createComputeSource(const Models::CreateComputeSourceRequest &request);

      /**
       * @summary Creates a data domain.
       *
       * @param tmpReq CreateDataDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataDomainResponse
       */
      Models::CreateDataDomainResponse createDataDomainWithOptions(const Models::CreateDataDomainRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data domain.
       *
       * @param request CreateDataDomainRequest
       * @return CreateDataDomainResponse
       */
      Models::CreateDataDomainResponse createDataDomain(const Models::CreateDataDomainRequest &request);

      /**
       * @summary Creates and submits a new data service API.
       *
       * @param tmpReq CreateDataServiceApiRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataServiceApiResponse
       */
      Models::CreateDataServiceApiResponse createDataServiceApiWithOptions(const Models::CreateDataServiceApiRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates and submits a new data service API.
       *
       * @param request CreateDataServiceApiRequest
       * @return CreateDataServiceApiResponse
       */
      Models::CreateDataServiceApiResponse createDataServiceApi(const Models::CreateDataServiceApiRequest &request);

      /**
       * @summary Creates a data service application. Only super administrators or system administration administrators can perform this operation.
       * Online version: v6.0.0.
       *
       * @param tmpReq CreateDataServiceAppRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataServiceAppResponse
       */
      Models::CreateDataServiceAppResponse createDataServiceAppWithOptions(const Models::CreateDataServiceAppRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data service application. Only super administrators or system administration administrators can perform this operation.
       * Online version: v6.0.0.
       *
       * @param request CreateDataServiceAppRequest
       * @return CreateDataServiceAppResponse
       */
      Models::CreateDataServiceAppResponse createDataServiceApp(const Models::CreateDataServiceAppRequest &request);

      /**
       * @summary Creates a data service application group. Only super administrators and system administrators can perform this operation.
       * Online version: v6.0.0.
       *
       * @param request CreateDataServiceAppGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataServiceAppGroupResponse
       */
      Models::CreateDataServiceAppGroupResponse createDataServiceAppGroupWithOptions(const Models::CreateDataServiceAppGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data service application group. Only super administrators and system administrators can perform this operation.
       * Online version: v6.0.0.
       *
       * @param request CreateDataServiceAppGroupRequest
       * @return CreateDataServiceAppGroupResponse
       */
      Models::CreateDataServiceAppGroupResponse createDataServiceAppGroup(const Models::CreateDataServiceAppGroupRequest &request);

      /**
       * @summary Creates a data source. Only tenant administrators, data administrators, business unit administrators, project administrators, and operations administrators are authorized to perform this operation.
       *
       * @param tmpReq CreateDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataSourceResponse
       */
      Models::CreateDataSourceResponse createDataSourceWithOptions(const Models::CreateDataSourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data source. Only tenant administrators, data administrators, business unit administrators, project administrators, and operations administrators are authorized to perform this operation.
       *
       * @param request CreateDataSourceRequest
       * @return CreateDataSourceResponse
       */
      Models::CreateDataSourceResponse createDataSource(const Models::CreateDataSourceRequest &request);

      /**
       * @summary Creates a dataset in a specified project. Released in version 6.2.0.
       *
       * @description ## Request description
       * - This API operation creates a dataset in a specified project.
       * - `ProjectId` is a required parameter that specifies the ID of the project in which to create the dataset.
       * - `CreateCommand` is a complex object that contains various configuration information required to create the dataset.
       * - `Name`, `Type`, `ContentType`, and `Scenario` are required fields that specify the dataset name, type, content type, and Scenarios, respectively.
       * - You can configure `FileStorageConfig` and `MetadataStorageConfig` in `VersionConfig` based on your actual requirements.
       * - If real-time metadata table configuration is required, provide the `RealtimeMetaTableConfig` information.
       * - Make sure that all required fields are correctly filled in. Otherwise, the request is failed.
       *
       * @param tmpReq CreateDatasetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDatasetResponse
       */
      Models::CreateDatasetResponse createDatasetWithOptions(const Models::CreateDatasetRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a dataset in a specified project. Released in version 6.2.0.
       *
       * @description ## Request description
       * - This API operation creates a dataset in a specified project.
       * - `ProjectId` is a required parameter that specifies the ID of the project in which to create the dataset.
       * - `CreateCommand` is a complex object that contains various configuration information required to create the dataset.
       * - `Name`, `Type`, `ContentType`, and `Scenario` are required fields that specify the dataset name, type, content type, and Scenarios, respectively.
       * - You can configure `FileStorageConfig` and `MetadataStorageConfig` in `VersionConfig` based on your actual requirements.
       * - If real-time metadata table configuration is required, provide the `RealtimeMetaTableConfig` information.
       * - Make sure that all required fields are correctly filled in. Otherwise, the request is failed.
       *
       * @param request CreateDatasetRequest
       * @return CreateDatasetResponse
       */
      Models::CreateDatasetResponse createDataset(const Models::CreateDatasetRequest &request);

      /**
       * @summary Creates a draft derived atomic metric. Release version: v6.5.0.
       *
       * @description Writes a formula by using the English names of submitted atomic metrics in the current business unit to create a draft derived atomic metric. At least one available common computing timeliness must exist. After the operation succeeds, use Data.AtomicIndexId to call UpdateDerivedAtomicIndex or SubmitAtomicIndex. To create derived metrics by statistical period, dimension, and qualifier, use BatchCreateDerivedIndexes instead.
       *
       * @param tmpReq CreateDerivedAtomicIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDerivedAtomicIndexResponse
       */
      Models::CreateDerivedAtomicIndexResponse createDerivedAtomicIndexWithOptions(const Models::CreateDerivedAtomicIndexRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a draft derived atomic metric. Release version: v6.5.0.
       *
       * @description Writes a formula by using the English names of submitted atomic metrics in the current business unit to create a draft derived atomic metric. At least one available common computing timeliness must exist. After the operation succeeds, use Data.AtomicIndexId to call UpdateDerivedAtomicIndex or SubmitAtomicIndex. To create derived metrics by statistical period, dimension, and qualifier, use BatchCreateDerivedIndexes instead.
       *
       * @param request CreateDerivedAtomicIndexRequest
       * @return CreateDerivedAtomicIndexResponse
       */
      Models::CreateDerivedAtomicIndexResponse createDerivedAtomicIndex(const Models::CreateDerivedAtomicIndexRequest &request);

      /**
       * @summary Creates a Dev-Prod (dual-environment) project.
       *
       * @param tmpReq CreateDevProdProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDevProdProjectResponse
       */
      Models::CreateDevProdProjectResponse createDevProdProjectWithOptions(const Models::CreateDevProdProjectRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Dev-Prod (dual-environment) project.
       *
       * @param request CreateDevProdProjectRequest
       * @return CreateDevProdProjectResponse
       */
      Models::CreateDevProdProjectResponse createDevProdProject(const Models::CreateDevProdProjectRequest &request);

      /**
       * @summary Creates a dimension table draft. Released in version 6.5.0.
       *
       * @description Creates a common, enumeration, or virtual dimension draft for an online business object. You must specify the validity period for a common dimension, provide complete enumeration values for an enumeration dimension, and no source configuration is required for a virtual dimension. After saving, call GetDimTable with Data.ModelId and set QueryDraft to true. For a common dimension, use UpdateDimTable to complete fields and scheduling. For an enumeration dimension, use UpdateEnumDimTable. For a virtual dimension, you can only modify basic information. Call SubmitDimTable when the draft is ready.
       *
       * @param tmpReq CreateDimTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDimTableResponse
       */
      Models::CreateDimTableResponse createDimTableWithOptions(const Models::CreateDimTableRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a dimension table draft. Released in version 6.5.0.
       *
       * @description Creates a common, enumeration, or virtual dimension draft for an online business object. You must specify the validity period for a common dimension, provide complete enumeration values for an enumeration dimension, and no source configuration is required for a virtual dimension. After saving, call GetDimTable with Data.ModelId and set QueryDraft to true. For a common dimension, use UpdateDimTable to complete fields and scheduling. For an enumeration dimension, use UpdateEnumDimTable. For a virtual dimension, you can only modify basic information. Call SubmitDimTable when the draft is ready.
       *
       * @param request CreateDimTableRequest
       * @return CreateDimTableResponse
       */
      Models::CreateDimTableResponse createDimTable(const Models::CreateDimTableRequest &request);

      /**
       * @summary Creates a menu tree directory to support features such as compute tasks, data integration, and synchronization tasks.
       *
       * @param tmpReq CreateDirectoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDirectoryResponse
       */
      Models::CreateDirectoryResponse createDirectoryWithOptions(const Models::CreateDirectoryRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a menu tree directory to support features such as compute tasks, data integration, and synchronization tasks.
       *
       * @param request CreateDirectoryRequest
       * @return CreateDirectoryResponse
       */
      Models::CreateDirectoryResponse createDirectory(const Models::CreateDirectoryRequest &request);

      /**
       * @summary Creates a fact table draft. Release version: v6.5.0.
       *
       * @description Creates a draft of an event, snapshot, or process fact table by using an online business activity. Specify the full table name and time granularity. After the operation succeeds, call GetFactTable with the Data.ModelId value and set QueryDraft to true. Then, call UpdateFactTable to save the fields, sources, and scheduling configurations. After checking the dependencies, call SubmitFactTable.
       *
       * @param tmpReq CreateFactTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFactTableResponse
       */
      Models::CreateFactTableResponse createFactTableWithOptions(const Models::CreateFactTableRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a fact table draft. Release version: v6.5.0.
       *
       * @description Creates a draft of an event, snapshot, or process fact table by using an online business activity. Specify the full table name and time granularity. After the operation succeeds, call GetFactTable with the Data.ModelId value and set QueryDraft to true. Then, call UpdateFactTable to save the fields, sources, and scheduling configurations. After checking the dependencies, call SubmitFactTable.
       *
       * @param request CreateFactTableRequest
       * @return CreateFactTableResponse
       */
      Models::CreateFactTableResponse createFactTable(const Models::CreateFactTableRequest &request);

      /**
       * @summary Creates a knowledge graph entity record. Released in version v6.1.1.
       *
       * @param tmpReq CreateKgEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKgEntityResponse
       */
      Models::CreateKgEntityResponse createKgEntityWithOptions(const Models::CreateKgEntityRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a knowledge graph entity record. Released in version v6.1.1.
       *
       * @param request CreateKgEntityRequest
       * @return CreateKgEntityResponse
       */
      Models::CreateKgEntityResponse createKgEntity(const Models::CreateKgEntityRequest &request);

      /**
       * @summary Creates a knowledge graph relationship record. Available since v6.1.1.
       *
       * @param tmpReq CreateKgRelationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKgRelationResponse
       */
      Models::CreateKgRelationResponse createKgRelationWithOptions(const Models::CreateKgRelationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a knowledge graph relationship record. Available since v6.1.1.
       *
       * @param request CreateKgRelationRequest
       * @return CreateKgRelationResponse
       */
      Models::CreateKgRelationResponse createKgRelation(const Models::CreateKgRelationRequest &request);

      /**
       * @summary Creates a knowledge graph workspace.
       *
       * @param tmpReq CreateKgWorkspaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKgWorkspaceResponse
       */
      Models::CreateKgWorkspaceResponse createKgWorkspaceWithOptions(const Models::CreateKgWorkspaceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a knowledge graph workspace.
       *
       * @param request CreateKgWorkspaceRequest
       * @return CreateKgWorkspaceResponse
       */
      Models::CreateKgWorkspaceResponse createKgWorkspace(const Models::CreateKgWorkspaceRequest &request);

      /**
       * @summary Creates a general data backfill task that supports list mode and massive mode. This operation generates data backfill instances that may affect the data output of related tables and runs nodes that incur computing and storage costs.
       *
       * @param tmpReq CreateNodeSupplementRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNodeSupplementResponse
       */
      Models::CreateNodeSupplementResponse createNodeSupplementWithOptions(const Models::CreateNodeSupplementRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a general data backfill task that supports list mode and massive mode. This operation generates data backfill instances that may affect the data output of related tables and runs nodes that incur computing and storage costs.
       *
       * @param request CreateNodeSupplementRequest
       * @return CreateNodeSupplementResponse
       */
      Models::CreateNodeSupplementResponse createNodeSupplement(const Models::CreateNodeSupplementRequest &request);

      /**
       * @summary Creates an integration pipeline or unstructured workflow node.
       *
       * @param tmpReq CreatePipelineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePipelineResponse
       */
      Models::CreatePipelineResponse createPipelineWithOptions(const Models::CreatePipelineRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an integration pipeline or unstructured workflow node.
       *
       * @param request CreatePipelineRequest
       * @return CreatePipelineResponse
       */
      Models::CreatePipelineResponse createPipeline(const Models::CreatePipelineRequest &request);

      /**
       * @summary Asynchronously creates a pipeline or unstructured workflow.
       *
       * @param tmpReq CreatePipelineByAsyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePipelineByAsyncResponse
       */
      Models::CreatePipelineByAsyncResponse createPipelineByAsyncWithOptions(const Models::CreatePipelineByAsyncRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Asynchronously creates a pipeline or unstructured workflow.
       *
       * @param request CreatePipelineByAsyncRequest
       * @return CreatePipelineByAsyncResponse
       */
      Models::CreatePipelineByAsyncResponse createPipelineByAsync(const Models::CreatePipelineByAsyncRequest &request);

      /**
       * @summary Creates a data integration task. Note: This operation is deprecated starting from Dataphin v5.3.1. Use CreatePipeline instead.
       *
       * @param tmpReq CreatePipelineNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePipelineNodeResponse
       */
      Models::CreatePipelineNodeResponse createPipelineNodeWithOptions(const Models::CreatePipelineNodeRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data integration task. Note: This operation is deprecated starting from Dataphin v5.3.1. Use CreatePipeline instead.
       *
       * @param request CreatePipelineNodeRequest
       * @return CreatePipelineNodeResponse
       */
      Models::CreatePipelineNodeResponse createPipelineNode(const Models::CreatePipelineNodeRequest &request);

      /**
       * @summary Creates a quality rectification process. Released in version 6.4.0.
       *
       * @param tmpReq CreateRectifyFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRectifyFlowResponse
       */
      Models::CreateRectifyFlowResponse createRectifyFlowWithOptions(const Models::CreateRectifyFlowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a quality rectification process. Released in version 6.4.0.
       *
       * @param request CreateRectifyFlowRequest
       * @return CreateRectifyFlowResponse
       */
      Models::CreateRectifyFlowResponse createRectifyFlow(const Models::CreateRectifyFlowRequest &request);

      /**
       * @summary Creates a resource file.
       *
       * @param tmpReq CreateResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateResourceResponse
       */
      Models::CreateResourceResponse createResourceWithOptions(const Models::CreateResourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a resource file.
       *
       * @param request CreateResourceRequest
       * @return CreateResourceResponse
       */
      Models::CreateResourceResponse createResource(const Models::CreateResourceRequest &request);

      /**
       * @summary Creates a row-level permission.
       *
       * @description Queries the details of published APIs based on the appKey.
       *
       * @param tmpReq CreateRowPermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRowPermissionResponse
       */
      Models::CreateRowPermissionResponse createRowPermissionWithOptions(const Models::CreateRowPermissionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a row-level permission.
       *
       * @description Queries the details of published APIs based on the appKey.
       *
       * @param request CreateRowPermissionRequest
       * @return CreateRowPermissionResponse
       */
      Models::CreateRowPermissionResponse createRowPermission(const Models::CreateRowPermissionRequest &request);

      /**
       * @summary Creates a scheduling monitoring alerting configuration by specifying a monitored object and one or more alerting rules. Online version: v6.4.0.
       *
       * @param tmpReq CreateScheduleMonitorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateScheduleMonitorResponse
       */
      Models::CreateScheduleMonitorResponse createScheduleMonitorWithOptions(const Models::CreateScheduleMonitorRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a scheduling monitoring alerting configuration by specifying a monitored object and one or more alerting rules. Online version: v6.4.0.
       *
       * @param request CreateScheduleMonitorRequest
       * @return CreateScheduleMonitorResponse
       */
      Models::CreateScheduleMonitorResponse createScheduleMonitor(const Models::CreateScheduleMonitorRequest &request);

      /**
       * @summary Creates a data category. Available since v5.4.2.
       *
       * @param tmpReq CreateSecurityClassifyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSecurityClassifyResponse
       */
      Models::CreateSecurityClassifyResponse createSecurityClassifyWithOptions(const Models::CreateSecurityClassifyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data category. Available since v5.4.2.
       *
       * @param request CreateSecurityClassifyRequest
       * @return CreateSecurityClassifyResponse
       */
      Models::CreateSecurityClassifyResponse createSecurityClassify(const Models::CreateSecurityClassifyRequest &request);

      /**
       * @summary Creates a data classification folder. Available since v5.4.2.
       *
       * @param tmpReq CreateSecurityClassifyCatalogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSecurityClassifyCatalogResponse
       */
      Models::CreateSecurityClassifyCatalogResponse createSecurityClassifyCatalogWithOptions(const Models::CreateSecurityClassifyCatalogRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data classification folder. Available since v5.4.2.
       *
       * @param request CreateSecurityClassifyCatalogRequest
       * @return CreateSecurityClassifyCatalogResponse
       */
      Models::CreateSecurityClassifyCatalogResponse createSecurityClassifyCatalog(const Models::CreateSecurityClassifyCatalogRequest &request);

      /**
       * @summary Creates a security identification result. Available since version 5.4.2.
       *
       * @param tmpReq CreateSecurityIdentifyResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSecurityIdentifyResultResponse
       */
      Models::CreateSecurityIdentifyResultResponse createSecurityIdentifyResultWithOptions(const Models::CreateSecurityIdentifyResultRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a security identification result. Available since version 5.4.2.
       *
       * @param request CreateSecurityIdentifyResultRequest
       * @return CreateSecurityIdentifyResultResponse
       */
      Models::CreateSecurityIdentifyResultResponse createSecurityIdentifyResult(const Models::CreateSecurityIdentifyResultRequest &request);

      /**
       * @summary Creates a data classification level. Available since v5.4.2.
       *
       * @param tmpReq CreateSecurityLevelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSecurityLevelResponse
       */
      Models::CreateSecurityLevelResponse createSecurityLevelWithOptions(const Models::CreateSecurityLevelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data classification level. Available since v5.4.2.
       *
       * @param request CreateSecurityLevelRequest
       * @return CreateSecurityLevelResponse
       */
      Models::CreateSecurityLevelResponse createSecurityLevel(const Models::CreateSecurityLevelRequest &request);

      /**
       * @summary Creates a standard. Release version: v5.4.2.
       *
       * @param tmpReq CreateStandardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateStandardResponse
       */
      Models::CreateStandardResponse createStandardWithOptions(const Models::CreateStandardRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a standard. Release version: v5.4.2.
       *
       * @param request CreateStandardRequest
       * @return CreateStandardResponse
       */
      Models::CreateStandardResponse createStandard(const Models::CreateStandardRequest &request);

      /**
       * @summary Creates a data standard lookup table. Released in version v5.4.2.
       *
       * @param tmpReq CreateStandardLookupTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateStandardLookupTableResponse
       */
      Models::CreateStandardLookupTableResponse createStandardLookupTableWithOptions(const Models::CreateStandardLookupTableRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data standard lookup table. Released in version v5.4.2.
       *
       * @param request CreateStandardLookupTableRequest
       * @return CreateStandardLookupTableResponse
       */
      Models::CreateStandardLookupTableResponse createStandardLookupTable(const Models::CreateStandardLookupTableRequest &request);

      /**
       * @summary Creates standard mapping relationships, including valid and invalid mappings. Release version: v5.4.2.
       *
       * @param tmpReq CreateStandardMappingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateStandardMappingResponse
       */
      Models::CreateStandardMappingResponse createStandardMappingWithOptions(const Models::CreateStandardMappingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates standard mapping relationships, including valid and invalid mappings. Release version: v5.4.2.
       *
       * @param request CreateStandardMappingRequest
       * @return CreateStandardMappingResponse
       */
      Models::CreateStandardMappingResponse createStandardMapping(const Models::CreateStandardMappingRequest &request);

      /**
       * @summary Creates a standard association. Release version: v5.4.2.
       *
       * @param tmpReq CreateStandardRelationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateStandardRelationsResponse
       */
      Models::CreateStandardRelationsResponse createStandardRelationsWithOptions(const Models::CreateStandardRelationsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a standard association. Release version: v5.4.2.
       *
       * @param request CreateStandardRelationsRequest
       * @return CreateStandardRelationsResponse
       */
      Models::CreateStandardRelationsResponse createStandardRelations(const Models::CreateStandardRelationsRequest &request);

      /**
       * @summary Creates a standard set. Released in version 5.4.2.
       *
       * @param tmpReq CreateStandardSetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateStandardSetResponse
       */
      Models::CreateStandardSetResponse createStandardSetWithOptions(const Models::CreateStandardSetRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a standard set. Released in version 5.4.2.
       *
       * @param request CreateStandardSetRequest
       * @return CreateStandardSetResponse
       */
      Models::CreateStandardSetResponse createStandardSet(const Models::CreateStandardSetRequest &request);

      /**
       * @summary Creates a data standard template. Release version: v5.4.2.
       *
       * @param tmpReq CreateStandardTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateStandardTemplateResponse
       */
      Models::CreateStandardTemplateResponse createStandardTemplateWithOptions(const Models::CreateStandardTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data standard template. Release version: v5.4.2.
       *
       * @param request CreateStandardTemplateRequest
       * @return CreateStandardTemplateResponse
       */
      Models::CreateStandardTemplateResponse createStandardTemplate(const Models::CreateStandardTemplateRequest &request);

      /**
       * @summary Creates a data standard root word. Released in version v5.4.2.
       *
       * @param tmpReq CreateStandardWordRootRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateStandardWordRootResponse
       */
      Models::CreateStandardWordRootResponse createStandardWordRootWithOptions(const Models::CreateStandardWordRootRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data standard root word. Released in version v5.4.2.
       *
       * @param request CreateStandardWordRootRequest
       * @return CreateStandardWordRootResponse
       */
      Models::CreateStandardWordRootResponse createStandardWordRoot(const Models::CreateStandardWordRootRequest &request);

      /**
       * @summary Creates a stream-batch integrated task.
       *
       * @param tmpReq CreateStreamBatchJobMappingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateStreamBatchJobMappingResponse
       */
      Models::CreateStreamBatchJobMappingResponse createStreamBatchJobMappingWithOptions(const Models::CreateStreamBatchJobMappingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a stream-batch integrated task.
       *
       * @param request CreateStreamBatchJobMappingRequest
       * @return CreateStreamBatchJobMappingResponse
       */
      Models::CreateStreamBatchJobMappingResponse createStreamBatchJobMapping(const Models::CreateStreamBatchJobMappingRequest &request);

      /**
       * @summary Creates a custom function.
       *
       * @param tmpReq CreateUdfRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUdfResponse
       */
      Models::CreateUdfResponse createUdfWithOptions(const Models::CreateUdfRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom function.
       *
       * @param request CreateUdfRequest
       * @return CreateUdfResponse
       */
      Models::CreateUdfResponse createUdf(const Models::CreateUdfRequest &request);

      /**
       * @summary Creates a user group.
       *
       * @param tmpReq CreateUserGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUserGroupResponse
       */
      Models::CreateUserGroupResponse createUserGroupWithOptions(const Models::CreateUserGroupRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a user group.
       *
       * @param request CreateUserGroupRequest
       * @return CreateUserGroupResponse
       */
      Models::CreateUserGroupResponse createUserGroup(const Models::CreateUserGroupRequest &request);

      /**
       * @summary Creates an unstructured workflow node using JSON script mode. Online since v6.2.0.
       *
       * @param tmpReq CreateWorkFlowByJsonRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWorkFlowByJsonResponse
       */
      Models::CreateWorkFlowByJsonResponse createWorkFlowByJsonWithOptions(const Models::CreateWorkFlowByJsonRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an unstructured workflow node using JSON script mode. Online since v6.2.0.
       *
       * @param request CreateWorkFlowByJsonRequest
       * @return CreateWorkFlowByJsonResponse
       */
      Models::CreateWorkFlowByJsonResponse createWorkFlowByJson(const Models::CreateWorkFlowByJsonRequest &request);

      /**
       * @summary Deletes the ad hoc query file in the menu tree.
       *
       * @param request DeleteAdHocFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAdHocFileResponse
       */
      Models::DeleteAdHocFileResponse deleteAdHocFileWithOptions(const Models::DeleteAdHocFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the ad hoc query file in the menu tree.
       *
       * @param request DeleteAdHocFileRequest
       * @return DeleteAdHocFileResponse
       */
      Models::DeleteAdHocFileResponse deleteAdHocFile(const Models::DeleteAdHocFileRequest &request);

      /**
       * @summary Deletes an atomic metric. Available since version 6.5.0.
       *
       * @description Deletes the draft and submitted versions of a specified atomic metric. If a submitted version exists, it is also taken offline without the need to call the offline API first. Verify the target ID and downstream impacts before proceeding. This operation applies to native and derived atomic metrics. A successful call only indicates that the request is accepted. To query the result, pass Data.SubmissionId as is to GetModelAsyncResult, using the same tenant, operating user, and ProjectId. If the status is RUNNING, retry the query later instead of initiating the operation again.
       *
       * @param request DeleteAtomicIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAtomicIndexResponse
       */
      Models::DeleteAtomicIndexResponse deleteAtomicIndexWithOptions(const Models::DeleteAtomicIndexRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an atomic metric. Available since version 6.5.0.
       *
       * @description Deletes the draft and submitted versions of a specified atomic metric. If a submitted version exists, it is also taken offline without the need to call the offline API first. Verify the target ID and downstream impacts before proceeding. This operation applies to native and derived atomic metrics. A successful call only indicates that the request is accepted. To query the result, pass Data.SubmissionId as is to GetModelAsyncResult, using the same tenant, operating user, and ProjectId. If the status is RUNNING, retry the query later instead of initiating the operation again.
       *
       * @param request DeleteAtomicIndexRequest
       * @return DeleteAtomicIndexResponse
       */
      Models::DeleteAtomicIndexResponse deleteAtomicIndex(const Models::DeleteAtomicIndexRequest &request);

      /**
       * @summary Deletes an offline computing task. If the task is not offline, you must take it offline before deleting it.
       *
       * @param tmpReq DeleteBatchTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBatchTaskResponse
       */
      Models::DeleteBatchTaskResponse deleteBatchTaskWithOptions(const Models::DeleteBatchTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an offline computing task. If the task is not offline, you must take it offline before deleting it.
       *
       * @param request DeleteBatchTaskRequest
       * @return DeleteBatchTaskResponse
       */
      Models::DeleteBatchTaskResponse deleteBatchTask(const Models::DeleteBatchTaskRequest &request);

      /**
       * @summary Deletes a business filter. Available since version 6.5.0.
       *
       * @description Deletes the draft and submitted versions of a specified business filter. If a submitted version exists, it is also taken offline without the need to call the offline API first. Verify the target ID and downstream impacts before proceeding. This operation applies to basic and composite business filters. A successful call only indicates that the request is accepted. To query the result, pass Data.SubmissionId as is to GetModelAsyncResult, using the same tenant, operating user, and ProjectId. If the status is RUNNING, retry the query later instead of initiating the operation again.
       *
       * @param request DeleteBizConditionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBizConditionResponse
       */
      Models::DeleteBizConditionResponse deleteBizConditionWithOptions(const Models::DeleteBizConditionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a business filter. Available since version 6.5.0.
       *
       * @description Deletes the draft and submitted versions of a specified business filter. If a submitted version exists, it is also taken offline without the need to call the offline API first. Verify the target ID and downstream impacts before proceeding. This operation applies to basic and composite business filters. A successful call only indicates that the request is accepted. To query the result, pass Data.SubmissionId as is to GetModelAsyncResult, using the same tenant, operating user, and ProjectId. If the status is RUNNING, retry the query later instead of initiating the operation again.
       *
       * @param request DeleteBizConditionRequest
       * @return DeleteBizConditionResponse
       */
      Models::DeleteBizConditionResponse deleteBizCondition(const Models::DeleteBizConditionRequest &request);

      /**
       * @summary Deletes a business entity.
       *
       * @param request DeleteBizEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBizEntityResponse
       */
      Models::DeleteBizEntityResponse deleteBizEntityWithOptions(const Models::DeleteBizEntityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a business entity.
       *
       * @param request DeleteBizEntityRequest
       * @return DeleteBizEntityResponse
       */
      Models::DeleteBizEntityResponse deleteBizEntity(const Models::DeleteBizEntityRequest &request);

      /**
       * @summary Deletes a business metric. Release version: v5.5.0.
       *
       * @param tmpReq DeleteBizMetricRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBizMetricResponse
       */
      Models::DeleteBizMetricResponse deleteBizMetricWithOptions(const Models::DeleteBizMetricRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a business metric. Release version: v5.5.0.
       *
       * @param request DeleteBizMetricRequest
       * @return DeleteBizMetricResponse
       */
      Models::DeleteBizMetricResponse deleteBizMetric(const Models::DeleteBizMetricRequest &request);

      /**
       * @summary Deletes a data block.
       *
       * @param request DeleteBizUnitRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBizUnitResponse
       */
      Models::DeleteBizUnitResponse deleteBizUnitWithOptions(const Models::DeleteBizUnitRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data block.
       *
       * @param request DeleteBizUnitRequest
       * @return DeleteBizUnitResponse
       */
      Models::DeleteBizUnitResponse deleteBizUnit(const Models::DeleteBizUnitRequest &request);

      /**
       * @summary Deletes a cluster. Online version: v6.3.0.
       *
       * @param request DeleteComputeClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteComputeClusterResponse
       */
      Models::DeleteComputeClusterResponse deleteComputeClusterWithOptions(const Models::DeleteComputeClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a cluster. Online version: v6.3.0.
       *
       * @param request DeleteComputeClusterRequest
       * @return DeleteComputeClusterResponse
       */
      Models::DeleteComputeClusterResponse deleteComputeCluster(const Models::DeleteComputeClusterRequest &request);

      /**
       * @summary Deletes a compute source.
       *
       * @param request DeleteComputeSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteComputeSourceResponse
       */
      Models::DeleteComputeSourceResponse deleteComputeSourceWithOptions(const Models::DeleteComputeSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a compute source.
       *
       * @param request DeleteComputeSourceRequest
       * @return DeleteComputeSourceResponse
       */
      Models::DeleteComputeSourceResponse deleteComputeSource(const Models::DeleteComputeSourceRequest &request);

      /**
       * @summary Deletes a subject area.
       *
       * @param request DeleteDataDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataDomainResponse
       */
      Models::DeleteDataDomainResponse deleteDataDomainWithOptions(const Models::DeleteDataDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a subject area.
       *
       * @param request DeleteDataDomainRequest
       * @return DeleteDataDomainResponse
       */
      Models::DeleteDataDomainResponse deleteDataDomain(const Models::DeleteDataDomainRequest &request);

      /**
       * @summary Deletes a data service application. Only super administrators, system administrators, or application owners can perform this operation. Online version: v6.0.0.
       *
       * @param request DeleteDataServiceAppRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataServiceAppResponse
       */
      Models::DeleteDataServiceAppResponse deleteDataServiceAppWithOptions(const Models::DeleteDataServiceAppRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data service application. Only super administrators, system administrators, or application owners can perform this operation. Online version: v6.0.0.
       *
       * @param request DeleteDataServiceAppRequest
       * @return DeleteDataServiceAppResponse
       */
      Models::DeleteDataServiceAppResponse deleteDataServiceApp(const Models::DeleteDataServiceAppRequest &request);

      /**
       * @summary Deletes a data service application group. Only super administrators and system administrators can perform this operation. Online version: v6.0.0.
       *
       * @param request DeleteDataServiceAppGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataServiceAppGroupResponse
       */
      Models::DeleteDataServiceAppGroupResponse deleteDataServiceAppGroupWithOptions(const Models::DeleteDataServiceAppGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data service application group. Only super administrators and system administrators can perform this operation. Online version: v6.0.0.
       *
       * @param request DeleteDataServiceAppGroupRequest
       * @return DeleteDataServiceAppGroupResponse
       */
      Models::DeleteDataServiceAppGroupResponse deleteDataServiceAppGroup(const Models::DeleteDataServiceAppGroupRequest &request);

      /**
       * @summary Deletes a data source.
       *
       * @param tmpReq DeleteDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataSourceResponse
       */
      Models::DeleteDataSourceResponse deleteDataSourceWithOptions(const Models::DeleteDataSourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data source.
       *
       * @param request DeleteDataSourceRequest
       * @return DeleteDataSourceResponse
       */
      Models::DeleteDataSourceResponse deleteDataSource(const Models::DeleteDataSourceRequest &request);

      /**
       * @summary Deletes a dataset. Release version: v6.2.0.
       *
       * @param request DeleteDatasetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDatasetResponse
       */
      Models::DeleteDatasetResponse deleteDatasetWithOptions(const Models::DeleteDatasetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a dataset. Release version: v6.2.0.
       *
       * @param request DeleteDatasetRequest
       * @return DeleteDatasetResponse
       */
      Models::DeleteDatasetResponse deleteDataset(const Models::DeleteDatasetRequest &request);

      /**
       * @summary Deletes derived metrics. Available since v6.5.0.
       *
       * @description Deletes the draft and submitted versions of the specified derived metrics. If a submitted version exists, it is also taken offline without the need to call the offline API first. Verify the target IDs and downstream impacts before proceeding. You can process multiple derived metrics in the same project at a time, but registered and attached metrics are not supported. Check the results of each item based on the ModelId in the returned details. A successful call only indicates that the request is accepted. To query the result, pass the original Data.SubmissionId to GetModelAsyncResult along with the same tenant, operating user, and ProjectId. If the status is RUNNING, query again later and do not initiate the operation repeatedly.
       *
       * @param tmpReq DeleteDerivedIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDerivedIndexResponse
       */
      Models::DeleteDerivedIndexResponse deleteDerivedIndexWithOptions(const Models::DeleteDerivedIndexRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes derived metrics. Available since v6.5.0.
       *
       * @description Deletes the draft and submitted versions of the specified derived metrics. If a submitted version exists, it is also taken offline without the need to call the offline API first. Verify the target IDs and downstream impacts before proceeding. You can process multiple derived metrics in the same project at a time, but registered and attached metrics are not supported. Check the results of each item based on the ModelId in the returned details. A successful call only indicates that the request is accepted. To query the result, pass the original Data.SubmissionId to GetModelAsyncResult along with the same tenant, operating user, and ProjectId. If the status is RUNNING, query again later and do not initiate the operation repeatedly.
       *
       * @param request DeleteDerivedIndexRequest
       * @return DeleteDerivedIndexResponse
       */
      Models::DeleteDerivedIndexResponse deleteDerivedIndex(const Models::DeleteDerivedIndexRequest &request);

      /**
       * @summary Deletes a dimension table. Available since v6.5.0.
       *
       * @description Deletes the draft and submitted versions of a specified dimension table. If a submitted version exists, it is also taken offline without the need to call the offline API first. Verify the target ID and downstream impacts before proceeding. This operation applies to common, enumeration, and virtual dimensions. A successful call only indicates that the request is accepted. To query the result, pass Data.SubmissionId as is to GetModelAsyncResult, using the same tenant, operating user, and ProjectId. If the status is RUNNING, retry the query later instead of initiating the operation again.
       *
       * @param request DeleteDimTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDimTableResponse
       */
      Models::DeleteDimTableResponse deleteDimTableWithOptions(const Models::DeleteDimTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a dimension table. Available since v6.5.0.
       *
       * @description Deletes the draft and submitted versions of a specified dimension table. If a submitted version exists, it is also taken offline without the need to call the offline API first. Verify the target ID and downstream impacts before proceeding. This operation applies to common, enumeration, and virtual dimensions. A successful call only indicates that the request is accepted. To query the result, pass Data.SubmissionId as is to GetModelAsyncResult, using the same tenant, operating user, and ProjectId. If the status is RUNNING, retry the query later instead of initiating the operation again.
       *
       * @param request DeleteDimTableRequest
       * @return DeleteDimTableResponse
       */
      Models::DeleteDimTableResponse deleteDimTable(const Models::DeleteDimTableRequest &request);

      /**
       * @summary Deletes a folder in the menu tree.
       *
       * @param request DeleteDirectoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDirectoryResponse
       */
      Models::DeleteDirectoryResponse deleteDirectoryWithOptions(const Models::DeleteDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a folder in the menu tree.
       *
       * @param request DeleteDirectoryRequest
       * @return DeleteDirectoryResponse
       */
      Models::DeleteDirectoryResponse deleteDirectory(const Models::DeleteDirectoryRequest &request);

      /**
       * @summary Deletes a fact table. Available since v6.5.0.
       *
       * @description Deletes the draft and submitted versions of a specified fact table. If a submitted version exists, it is also taken offline without the need to call the offline API first. Confirm the target ID and downstream impacts before proceeding. This operation applies to logical fact tables. A successful call only indicates that the request is accepted. To query the result, pass the Data.SubmissionId as is to GetModelAsyncResult, using the same tenant, operating user, and ProjectId. If the status is RUNNING, query again later instead of initiating the operation repeatedly.
       *
       * @param request DeleteFactTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFactTableResponse
       */
      Models::DeleteFactTableResponse deleteFactTableWithOptions(const Models::DeleteFactTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a fact table. Available since v6.5.0.
       *
       * @description Deletes the draft and submitted versions of a specified fact table. If a submitted version exists, it is also taken offline without the need to call the offline API first. Confirm the target ID and downstream impacts before proceeding. This operation applies to logical fact tables. A successful call only indicates that the request is accepted. To query the result, pass the Data.SubmissionId as is to GetModelAsyncResult, using the same tenant, operating user, and ProjectId. If the status is RUNNING, query again later instead of initiating the operation repeatedly.
       *
       * @param request DeleteFactTableRequest
       * @return DeleteFactTableResponse
       */
      Models::DeleteFactTableResponse deleteFactTable(const Models::DeleteFactTableRequest &request);

      /**
       * @summary Deletes an entity record. Available since version 6.1.1.
       *
       * @param request DeleteKgEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteKgEntityResponse
       */
      Models::DeleteKgEntityResponse deleteKgEntityWithOptions(const Models::DeleteKgEntityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an entity record. Available since version 6.1.1.
       *
       * @param request DeleteKgEntityRequest
       * @return DeleteKgEntityResponse
       */
      Models::DeleteKgEntityResponse deleteKgEntity(const Models::DeleteKgEntityRequest &request);

      /**
       * @summary Deletes a relationship record. Online version: v6.1.1.
       *
       * @param request DeleteKgRelationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteKgRelationResponse
       */
      Models::DeleteKgRelationResponse deleteKgRelationWithOptions(const Models::DeleteKgRelationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a relationship record. Online version: v6.1.1.
       *
       * @param request DeleteKgRelationRequest
       * @return DeleteKgRelationResponse
       */
      Models::DeleteKgRelationResponse deleteKgRelation(const Models::DeleteKgRelationRequest &request);

      /**
       * @summary Deletes table management synchronously.
       *
       * @param tmpReq DeleteManageTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteManageTableResponse
       */
      Models::DeleteManageTableResponse deleteManageTableWithOptions(const Models::DeleteManageTableRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes table management synchronously.
       *
       * @param request DeleteManageTableRequest
       * @return DeleteManageTableResponse
       */
      Models::DeleteManageTableResponse deleteManageTable(const Models::DeleteManageTableRequest &request);

      /**
       * @summary Deletes a project. This applies to both Basic and Dev-Prod projects.
       *
       * @param request DeleteProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteProjectResponse
       */
      Models::DeleteProjectResponse deleteProjectWithOptions(const Models::DeleteProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a project. This applies to both Basic and Dev-Prod projects.
       *
       * @param request DeleteProjectRequest
       * @return DeleteProjectResponse
       */
      Models::DeleteProjectResponse deleteProject(const Models::DeleteProjectRequest &request);

      /**
       * @summary Deletes quality rule objects in batches. Released in version 5.4.2.
       *
       * @param tmpReq DeleteQualityRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteQualityRulesResponse
       */
      Models::DeleteQualityRulesResponse deleteQualityRulesWithOptions(const Models::DeleteQualityRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes quality rule objects in batches. Released in version 5.4.2.
       *
       * @param request DeleteQualityRulesRequest
       * @return DeleteQualityRulesResponse
       */
      Models::DeleteQualityRulesResponse deleteQualityRules(const Models::DeleteQualityRulesRequest &request);

      /**
       * @summary Deletes multiple quality scheduling objects. Release version: v5.4.2.
       *
       * @param tmpReq DeleteQualitySchedulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteQualitySchedulesResponse
       */
      Models::DeleteQualitySchedulesResponse deleteQualitySchedulesWithOptions(const Models::DeleteQualitySchedulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes multiple quality scheduling objects. Release version: v5.4.2.
       *
       * @param request DeleteQualitySchedulesRequest
       * @return DeleteQualitySchedulesResponse
       */
      Models::DeleteQualitySchedulesResponse deleteQualitySchedules(const Models::DeleteQualitySchedulesRequest &request);

      /**
       * @summary Deletes quality template objects in batches. Available since version v5.4.2.
       *
       * @param tmpReq DeleteQualityTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteQualityTemplatesResponse
       */
      Models::DeleteQualityTemplatesResponse deleteQualityTemplatesWithOptions(const Models::DeleteQualityTemplatesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes quality template objects in batches. Available since version v5.4.2.
       *
       * @param request DeleteQualityTemplatesRequest
       * @return DeleteQualityTemplatesResponse
       */
      Models::DeleteQualityTemplatesResponse deleteQualityTemplates(const Models::DeleteQualityTemplatesRequest &request);

      /**
       * @summary Deletes quality monitored objects in batches. Release version: v5.4.2.
       *
       * @param tmpReq DeleteQualityWatchesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteQualityWatchesResponse
       */
      Models::DeleteQualityWatchesResponse deleteQualityWatchesWithOptions(const Models::DeleteQualityWatchesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes quality monitored objects in batches. Release version: v5.4.2.
       *
       * @param request DeleteQualityWatchesRequest
       * @return DeleteQualityWatchesResponse
       */
      Models::DeleteQualityWatchesResponse deleteQualityWatches(const Models::DeleteQualityWatchesRequest &request);

      /**
       * @summary Deletes registered lineage. Available since version 5.4.0.
       *
       * @param tmpReq DeleteRegisterLineageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRegisterLineageResponse
       */
      Models::DeleteRegisterLineageResponse deleteRegisterLineageWithOptions(const Models::DeleteRegisterLineageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes registered lineage. Available since version 5.4.0.
       *
       * @param request DeleteRegisterLineageRequest
       * @return DeleteRegisterLineageResponse
       */
      Models::DeleteRegisterLineageResponse deleteRegisterLineage(const Models::DeleteRegisterLineageRequest &request);

      /**
       * @summary Deletes a resource file.
       *
       * @param request DeleteResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteResourceResponse
       */
      Models::DeleteResourceResponse deleteResourceWithOptions(const Models::DeleteResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a resource file.
       *
       * @param request DeleteResourceRequest
       * @return DeleteResourceResponse
       */
      Models::DeleteResourceResponse deleteResource(const Models::DeleteResourceRequest &request);

      /**
       * @summary Deletes a resource file in a specified environment.
       *
       * @description Deletes a resource file in a project. You can use the Env parameter to specify whether to delete the resource file in the development environment (DEV) or production environment (PROD). If this parameter is not specified, the system executes the deletion based on the default environment logic of the project.
       *
       * @param request DeleteResourceWithEnvRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteResourceWithEnvResponse
       */
      Models::DeleteResourceWithEnvResponse deleteResourceWithEnvWithOptions(const Models::DeleteResourceWithEnvRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a resource file in a specified environment.
       *
       * @description Deletes a resource file in a project. You can use the Env parameter to specify whether to delete the resource file in the development environment (DEV) or production environment (PROD). If this parameter is not specified, the system executes the deletion based on the default environment logic of the project.
       *
       * @param request DeleteResourceWithEnvRequest
       * @return DeleteResourceWithEnvResponse
       */
      Models::DeleteResourceWithEnvResponse deleteResourceWithEnv(const Models::DeleteResourceWithEnvRequest &request);

      /**
       * @summary Deletes row-level permissions.
       *
       * @param tmpReq DeleteRowPermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRowPermissionResponse
       */
      Models::DeleteRowPermissionResponse deleteRowPermissionWithOptions(const Models::DeleteRowPermissionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes row-level permissions.
       *
       * @param request DeleteRowPermissionRequest
       * @return DeleteRowPermissionResponse
       */
      Models::DeleteRowPermissionResponse deleteRowPermission(const Models::DeleteRowPermissionRequest &request);

      /**
       * @summary Deletes a data category. Released in version v5.4.2.
       *
       * @param tmpReq DeleteSecurityClassifyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSecurityClassifyResponse
       */
      Models::DeleteSecurityClassifyResponse deleteSecurityClassifyWithOptions(const Models::DeleteSecurityClassifyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data category. Released in version v5.4.2.
       *
       * @param request DeleteSecurityClassifyRequest
       * @return DeleteSecurityClassifyResponse
       */
      Models::DeleteSecurityClassifyResponse deleteSecurityClassify(const Models::DeleteSecurityClassifyRequest &request);

      /**
       * @summary Deletes a data classification catalog. Available since version v5.4.2.
       *
       * @param tmpReq DeleteSecurityClassifyCatalogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSecurityClassifyCatalogResponse
       */
      Models::DeleteSecurityClassifyCatalogResponse deleteSecurityClassifyCatalogWithOptions(const Models::DeleteSecurityClassifyCatalogRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data classification catalog. Available since version v5.4.2.
       *
       * @param request DeleteSecurityClassifyCatalogRequest
       * @return DeleteSecurityClassifyCatalogResponse
       */
      Models::DeleteSecurityClassifyCatalogResponse deleteSecurityClassifyCatalog(const Models::DeleteSecurityClassifyCatalogRequest &request);

      /**
       * @summary Deletes security identification results in batches. Released in version 5.4.2.
       *
       * @param tmpReq DeleteSecurityIdentifyResultsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSecurityIdentifyResultsResponse
       */
      Models::DeleteSecurityIdentifyResultsResponse deleteSecurityIdentifyResultsWithOptions(const Models::DeleteSecurityIdentifyResultsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes security identification results in batches. Released in version 5.4.2.
       *
       * @param request DeleteSecurityIdentifyResultsRequest
       * @return DeleteSecurityIdentifyResultsResponse
       */
      Models::DeleteSecurityIdentifyResultsResponse deleteSecurityIdentifyResults(const Models::DeleteSecurityIdentifyResultsRequest &request);

      /**
       * @summary Deletes a data classification level. Released in version 5.4.2.
       *
       * @param tmpReq DeleteSecurityLevelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSecurityLevelResponse
       */
      Models::DeleteSecurityLevelResponse deleteSecurityLevelWithOptions(const Models::DeleteSecurityLevelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data classification level. Released in version 5.4.2.
       *
       * @param request DeleteSecurityLevelRequest
       * @return DeleteSecurityLevelResponse
       */
      Models::DeleteSecurityLevelResponse deleteSecurityLevel(const Models::DeleteSecurityLevelRequest &request);

      /**
       * @summary Deletes a standard. Release version: v5.4.2.
       *
       * @param tmpReq DeleteStandardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteStandardResponse
       */
      Models::DeleteStandardResponse deleteStandardWithOptions(const Models::DeleteStandardRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a standard. Release version: v5.4.2.
       *
       * @param request DeleteStandardRequest
       * @return DeleteStandardResponse
       */
      Models::DeleteStandardResponse deleteStandard(const Models::DeleteStandardRequest &request);

      /**
       * @summary Deletes invalid mapping relationships. Released in version v5.4.2.
       *
       * @param tmpReq DeleteStandardInValidMappingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteStandardInValidMappingResponse
       */
      Models::DeleteStandardInValidMappingResponse deleteStandardInValidMappingWithOptions(const Models::DeleteStandardInValidMappingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes invalid mapping relationships. Released in version v5.4.2.
       *
       * @param request DeleteStandardInValidMappingRequest
       * @return DeleteStandardInValidMappingResponse
       */
      Models::DeleteStandardInValidMappingResponse deleteStandardInValidMapping(const Models::DeleteStandardInValidMappingRequest &request);

      /**
       * @summary Deletes a data standard lookup table. Released in version 5.4.2.
       *
       * @param request DeleteStandardLookupTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteStandardLookupTableResponse
       */
      Models::DeleteStandardLookupTableResponse deleteStandardLookupTableWithOptions(const Models::DeleteStandardLookupTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data standard lookup table. Released in version 5.4.2.
       *
       * @param request DeleteStandardLookupTableRequest
       * @return DeleteStandardLookupTableResponse
       */
      Models::DeleteStandardLookupTableResponse deleteStandardLookupTable(const Models::DeleteStandardLookupTableRequest &request);

      /**
       * @summary Deletes standard associations in batches. Available since version 5.4.2.
       *
       * @param tmpReq DeleteStandardRelationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteStandardRelationsResponse
       */
      Models::DeleteStandardRelationsResponse deleteStandardRelationsWithOptions(const Models::DeleteStandardRelationsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes standard associations in batches. Available since version 5.4.2.
       *
       * @param request DeleteStandardRelationsRequest
       * @return DeleteStandardRelationsResponse
       */
      Models::DeleteStandardRelationsResponse deleteStandardRelations(const Models::DeleteStandardRelationsRequest &request);

      /**
       * @summary Deletes a standard set. Release version: v5.4.2.
       *
       * @param request DeleteStandardSetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteStandardSetResponse
       */
      Models::DeleteStandardSetResponse deleteStandardSetWithOptions(const Models::DeleteStandardSetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a standard set. Release version: v5.4.2.
       *
       * @param request DeleteStandardSetRequest
       * @return DeleteStandardSetResponse
       */
      Models::DeleteStandardSetResponse deleteStandardSet(const Models::DeleteStandardSetRequest &request);

      /**
       * @summary Deletes valid mapping relationships. Release version: v5.4.2.
       *
       * @param tmpReq DeleteStandardValidMappingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteStandardValidMappingResponse
       */
      Models::DeleteStandardValidMappingResponse deleteStandardValidMappingWithOptions(const Models::DeleteStandardValidMappingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes valid mapping relationships. Release version: v5.4.2.
       *
       * @param request DeleteStandardValidMappingRequest
       * @return DeleteStandardValidMappingResponse
       */
      Models::DeleteStandardValidMappingResponse deleteStandardValidMapping(const Models::DeleteStandardValidMappingRequest &request);

      /**
       * @summary Deletes a data standard word root. Release version: v5.4.2.
       *
       * @param request DeleteStandardWordRootRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteStandardWordRootResponse
       */
      Models::DeleteStandardWordRootResponse deleteStandardWordRootWithOptions(const Models::DeleteStandardWordRootRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data standard word root. Release version: v5.4.2.
       *
       * @param request DeleteStandardWordRootRequest
       * @return DeleteStandardWordRootResponse
       */
      Models::DeleteStandardWordRootResponse deleteStandardWordRoot(const Models::DeleteStandardWordRootRequest &request);

      /**
       * @summary Deletes an aggregate table. Available since v6.5.0.
       *
       * @description Deletes the draft and submitted versions of a specified aggregate table. If a submitted version exists, it is also taken offline without the need to call the offline API first. Verify the target ID and downstream impact before proceeding. Use ListSummaryTables or GetSummaryTable to confirm the ProjectId and ModelId. A successful call only indicates that the request is accepted. Pass the Data.SubmissionId as is to GetModelAsyncResult along with the same tenant, operating user, and ProjectId to query the result. If the status is RUNNING, query again later and do not repeat the operation.
       *
       * @param request DeleteSummaryTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSummaryTableResponse
       */
      Models::DeleteSummaryTableResponse deleteSummaryTableWithOptions(const Models::DeleteSummaryTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an aggregate table. Available since v6.5.0.
       *
       * @description Deletes the draft and submitted versions of a specified aggregate table. If a submitted version exists, it is also taken offline without the need to call the offline API first. Verify the target ID and downstream impact before proceeding. Use ListSummaryTables or GetSummaryTable to confirm the ProjectId and ModelId. A successful call only indicates that the request is accepted. Pass the Data.SubmissionId as is to GetModelAsyncResult along with the same tenant, operating user, and ProjectId to query the result. If the status is RUNNING, query again later and do not repeat the operation.
       *
       * @param request DeleteSummaryTableRequest
       * @return DeleteSummaryTableResponse
       */
      Models::DeleteSummaryTableResponse deleteSummaryTable(const Models::DeleteSummaryTableRequest &request);

      /**
       * @summary Deletes a custom function.
       *
       * @param request DeleteUdfRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUdfResponse
       */
      Models::DeleteUdfResponse deleteUdfWithOptions(const Models::DeleteUdfRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom function.
       *
       * @param request DeleteUdfRequest
       * @return DeleteUdfResponse
       */
      Models::DeleteUdfResponse deleteUdf(const Models::DeleteUdfRequest &request);

      /**
       * @summary Deletes a user group.
       *
       * @param request DeleteUserGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUserGroupResponse
       */
      Models::DeleteUserGroupResponse deleteUserGroupWithOptions(const Models::DeleteUserGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a user group.
       *
       * @param request DeleteUserGroupRequest
       * @return DeleteUserGroupResponse
       */
      Models::DeleteUserGroupResponse deleteUserGroup(const Models::DeleteUserGroupRequest &request);

      /**
       * @summary Executes a custom Cypher query. Available since v6.2.0.
       *
       * @param tmpReq ExecKgCypherRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecKgCypherResponse
       */
      Models::ExecKgCypherResponse execKgCypherWithOptions(const Models::ExecKgCypherRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a custom Cypher query. Available since v6.2.0.
       *
       * @param request ExecKgCypherRequest
       * @return ExecKgCypherResponse
       */
      Models::ExecKgCypherResponse execKgCypher(const Models::ExecKgCypherRequest &request);

      /**
       * @summary Executes a custom Cypher query. Available since v6.3.0.
       *
       * @param tmpReq ExecKgGremlinRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecKgGremlinResponse
       */
      Models::ExecKgGremlinResponse execKgGremlinWithOptions(const Models::ExecKgGremlinRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a custom Cypher query. Available since v6.3.0.
       *
       * @param request ExecKgGremlinRequest
       * @return ExecKgGremlinResponse
       */
      Models::ExecKgGremlinResponse execKgGremlin(const Models::ExecKgGremlinRequest &request);

      /**
       * @summary Executes an ad hoc query task.
       *
       * @param tmpReq ExecuteAdHocTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteAdHocTaskResponse
       */
      Models::ExecuteAdHocTaskResponse executeAdHocTaskWithOptions(const Models::ExecuteAdHocTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes an ad hoc query task.
       *
       * @param request ExecuteAdHocTaskRequest
       * @return ExecuteAdHocTaskResponse
       */
      Models::ExecuteAdHocTaskResponse executeAdHocTask(const Models::ExecuteAdHocTaskRequest &request);

      /**
       * @summary Executes a table creation statement on a data source or compute source in a specified environment, allowing you to specify the execution engine and lakehouse table format.
       *
       * @param tmpReq ExecuteDDLRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteDDLResponse
       */
      Models::ExecuteDDLResponse executeDDLWithOptions(const Models::ExecuteDDLRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a table creation statement on a data source or compute source in a specified environment, allowing you to specify the execution engine and lakehouse table format.
       *
       * @param request ExecuteDDLRequest
       * @return ExecuteDDLResponse
       */
      Models::ExecuteDDLResponse executeDDL(const Models::ExecuteDDLRequest &request);

      /**
       * @summary Runs a manually scheduled node.
       *
       * @param tmpReq ExecuteManualNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteManualNodeResponse
       */
      Models::ExecuteManualNodeResponse executeManualNodeWithOptions(const Models::ExecuteManualNodeRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Runs a manually scheduled node.
       *
       * @param request ExecuteManualNodeRequest
       * @return ExecuteManualNodeResponse
       */
      Models::ExecuteManualNodeResponse executeManualNode(const Models::ExecuteManualNodeRequest &request);

      /**
       * @summary Runs a trigger node.
       *
       * @param request ExecuteTriggerNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteTriggerNodeResponse
       */
      Models::ExecuteTriggerNodeResponse executeTriggerNodeWithOptions(const Models::ExecuteTriggerNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Runs a trigger node.
       *
       * @param request ExecuteTriggerNodeRequest
       * @return ExecuteTriggerNodeResponse
       */
      Models::ExecuteTriggerNodeResponse executeTriggerNode(const Models::ExecuteTriggerNodeRequest &request);

      /**
       * @summary Exports the metadata definition of a knowledge graph. Release version: v6.1.1.
       *
       * @param request ExportKgSchemaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportKgSchemaResponse
       */
      Models::ExportKgSchemaResponse exportKgSchemaWithOptions(const Models::ExportKgSchemaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Exports the metadata definition of a knowledge graph. Release version: v6.1.1.
       *
       * @param request ExportKgSchemaRequest
       * @return ExportKgSchemaResponse
       */
      Models::ExportKgSchemaResponse exportKgSchema(const Models::ExportKgSchemaRequest &request);

      /**
       * @summary Reruns downstream nodes to repair pipeline data. Supports forced reruns. Impact: incurs computing costs and affects data output.
       *
       * @param tmpReq FixDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FixDataResponse
       */
      Models::FixDataResponse fixDataWithOptions(const Models::FixDataRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reruns downstream nodes to repair pipeline data. Supports forced reruns. Impact: incurs computing costs and affects data output.
       *
       * @param request FixDataRequest
       * @return FixDataResponse
       */
      Models::FixDataResponse fixData(const Models::FixDataRequest &request);

      /**
       * @summary Retrieves all authorized accounts for a row-level permission by using the row-level permission ID.
       *
       * @param tmpReq GetAccountByRowPermissionIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAccountByRowPermissionIdResponse
       */
      Models::GetAccountByRowPermissionIdResponse getAccountByRowPermissionIdWithOptions(const Models::GetAccountByRowPermissionIdRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves all authorized accounts for a row-level permission by using the row-level permission ID.
       *
       * @param request GetAccountByRowPermissionIdRequest
       * @return GetAccountByRowPermissionIdResponse
       */
      Models::GetAccountByRowPermissionIdResponse getAccountByRowPermissionId(const Models::GetAccountByRowPermissionIdRequest &request);

      /**
       * @summary Queries ad hoc query files in the directory tree.
       *
       * @param request GetAdHocFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAdHocFileResponse
       */
      Models::GetAdHocFileResponse getAdHocFileWithOptions(const Models::GetAdHocFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries ad hoc query files in the directory tree.
       *
       * @param request GetAdHocFileRequest
       * @return GetAdHocFileResponse
       */
      Models::GetAdHocFileResponse getAdHocFile(const Models::GetAdHocFileRequest &request);

      /**
       * @summary Retrieves the execution logs of an ad-hoc query task.
       *
       * @param request GetAdHocTaskLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAdHocTaskLogResponse
       */
      Models::GetAdHocTaskLogResponse getAdHocTaskLogWithOptions(const Models::GetAdHocTaskLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the execution logs of an ad-hoc query task.
       *
       * @param request GetAdHocTaskLogRequest
       * @return GetAdHocTaskLogResponse
       */
      Models::GetAdHocTaskLogResponse getAdHocTaskLog(const Models::GetAdHocTaskLogRequest &request);

      /**
       * @summary Retrieves the execution results of an ad hoc query task.
       *
       * @param request GetAdHocTaskResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAdHocTaskResultResponse
       */
      Models::GetAdHocTaskResultResponse getAdHocTaskResultWithOptions(const Models::GetAdHocTaskResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the execution results of an ad hoc query task.
       *
       * @param request GetAdHocTaskResultRequest
       * @return GetAdHocTaskResultResponse
       */
      Models::GetAdHocTaskResultResponse getAdHocTaskResult(const Models::GetAdHocTaskResultRequest &request);

      /**
       * @summary Retrieves the details of an alert event.
       *
       * @param request GetAlertEventRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAlertEventResponse
       */
      Models::GetAlertEventResponse getAlertEventWithOptions(const Models::GetAlertEventRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an alert event.
       *
       * @param request GetAlertEventRequest
       * @return GetAlertEventResponse
       */
      Models::GetAlertEventResponse getAlertEvent(const Models::GetAlertEventRequest &request);

      /**
       * @summary Queries the details of an approval task based on the approval flow ID, including the approval process steps. Available from version 6.4.0.
       *
       * @param request GetApprovalTaskDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetApprovalTaskDetailResponse
       */
      Models::GetApprovalTaskDetailResponse getApprovalTaskDetailWithOptions(const Models::GetApprovalTaskDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an approval task based on the approval flow ID, including the approval process steps. Available from version 6.4.0.
       *
       * @param request GetApprovalTaskDetailRequest
       * @return GetApprovalTaskDetailResponse
       */
      Models::GetApprovalTaskDetailResponse getApprovalTaskDetail(const Models::GetApprovalTaskDetailRequest &request);

      /**
       * @summary Queries the attribute values of assets. Available since v6.3.0.
       *
       * @param tmpReq GetAssetAttributesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAssetAttributesResponse
       */
      Models::GetAssetAttributesResponse getAssetAttributesWithOptions(const Models::GetAssetAttributesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the attribute values of assets. Available since v6.3.0.
       *
       * @param request GetAssetAttributesRequest
       * @return GetAssetAttributesResponse
       */
      Models::GetAssetAttributesResponse getAssetAttributes(const Models::GetAssetAttributesRequest &request);

      /**
       * @summary Queries the mapping relationships based on the asset object GUID. Release version: v5.4.2.
       *
       * @param tmpReq GetAssetMappingRelationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAssetMappingRelationsResponse
       */
      Models::GetAssetMappingRelationsResponse getAssetMappingRelationsWithOptions(const Models::GetAssetMappingRelationsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the mapping relationships based on the asset object GUID. Release version: v5.4.2.
       *
       * @param request GetAssetMappingRelationsRequest
       * @return GetAssetMappingRelationsResponse
       */
      Models::GetAssetMappingRelationsResponse getAssetMappingRelations(const Models::GetAssetMappingRelationsRequest &request);

      /**
       * @summary Queries asset property definitions. Online version: v6.3.0.
       *
       * @param request GetAssetTypeAttributeCodesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAssetTypeAttributeCodesResponse
       */
      Models::GetAssetTypeAttributeCodesResponse getAssetTypeAttributeCodesWithOptions(const Models::GetAssetTypeAttributeCodesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries asset property definitions. Online version: v6.3.0.
       *
       * @param request GetAssetTypeAttributeCodesRequest
       * @return GetAssetTypeAttributeCodesResponse
       */
      Models::GetAssetTypeAttributeCodesResponse getAssetTypeAttributeCodes(const Models::GetAssetTypeAttributeCodesRequest &request);

      /**
       * @summary Retrieves the details of an atomic metric.
       *
       * @description Queries an atomic metric by using the object ID returned by ListAtomicIndex. Set QueryDraft to true to query a newly created and unsubmitted metric. If this parameter is omitted, the submitted content in the current environment is queried. Use AtomIndexType to distinguish between common and derived atomic metrics, and view the calculation logic for each period based on AtomicIndexLogics. To query historical versions, first call GetObjectVersions to obtain the version number, and then call GetAtomicIndexVersion.
       *
       * @param request GetAtomicIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAtomicIndexResponse
       */
      Models::GetAtomicIndexResponse getAtomicIndexWithOptions(const Models::GetAtomicIndexRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an atomic metric.
       *
       * @description Queries an atomic metric by using the object ID returned by ListAtomicIndex. Set QueryDraft to true to query a newly created and unsubmitted metric. If this parameter is omitted, the submitted content in the current environment is queried. Use AtomIndexType to distinguish between common and derived atomic metrics, and view the calculation logic for each period based on AtomicIndexLogics. To query historical versions, first call GetObjectVersions to obtain the version number, and then call GetAtomicIndexVersion.
       *
       * @param request GetAtomicIndexRequest
       * @return GetAtomicIndexResponse
       */
      Models::GetAtomicIndexResponse getAtomicIndex(const Models::GetAtomicIndexRequest &request);

      /**
       * @summary Retrieves the snapshot of an atomic metric saved in a commit. First, call GetObjectVersions and set Type to ATOM_INDEX. After selecting a record, populate Id and ModelVersion with ModelId and Version respectively, and keep ProjectId and Env consistent. To view the current draft, use GetAtomicIndex and set QueryDraft to true instead.
       *
       * @description Retrieves the snapshot of an atomic metric saved in a commit. First, call GetObjectVersions and set Type to ATOM_INDEX. After selecting a record, populate Id and ModelVersion with ModelId and Version respectively, and keep ProjectId and Env consistent. To view the current draft, use GetAtomicIndex and set QueryDraft to true instead.
       *
       * @param request GetAtomicIndexVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAtomicIndexVersionResponse
       */
      Models::GetAtomicIndexVersionResponse getAtomicIndexVersionWithOptions(const Models::GetAtomicIndexVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the snapshot of an atomic metric saved in a commit. First, call GetObjectVersions and set Type to ATOM_INDEX. After selecting a record, populate Id and ModelVersion with ModelId and Version respectively, and keep ProjectId and Env consistent. To view the current draft, use GetAtomicIndex and set QueryDraft to true instead.
       *
       * @description Retrieves the snapshot of an atomic metric saved in a commit. First, call GetObjectVersions and set Type to ATOM_INDEX. After selecting a record, populate Id and ModelVersion with ModelId and Version respectively, and keep ProjectId and Env consistent. To view the current draft, use GetAtomicIndex and set QueryDraft to true instead.
       *
       * @param request GetAtomicIndexVersionRequest
       * @return GetAtomicIndexVersionResponse
       */
      Models::GetAtomicIndexVersionResponse getAtomicIndexVersion(const Models::GetAtomicIndexVersionRequest &request);

      /**
       * @summary Retrieves the details of an offline computing task.
       *
       * @param request GetBatchTaskInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBatchTaskInfoResponse
       */
      Models::GetBatchTaskInfoResponse getBatchTaskInfoWithOptions(const Models::GetBatchTaskInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an offline computing task.
       *
       * @param request GetBatchTaskInfoRequest
       * @return GetBatchTaskInfoResponse
       */
      Models::GetBatchTaskInfoResponse getBatchTaskInfo(const Models::GetBatchTaskInfoRequest &request);

      /**
       * @summary Retrieves the details of a specified version of an offline computing task.
       *
       * @param request GetBatchTaskInfoByVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBatchTaskInfoByVersionResponse
       */
      Models::GetBatchTaskInfoByVersionResponse getBatchTaskInfoByVersionWithOptions(const Models::GetBatchTaskInfoByVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified version of an offline computing task.
       *
       * @param request GetBatchTaskInfoByVersionRequest
       * @return GetBatchTaskInfoByVersionResponse
       */
      Models::GetBatchTaskInfoByVersionResponse getBatchTaskInfoByVersion(const Models::GetBatchTaskInfoByVersionRequest &request);

      /**
       * @summary Retrieves the custom lineage of an offline task.
       *
       * @param request GetBatchTaskUdfLineagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBatchTaskUdfLineagesResponse
       */
      Models::GetBatchTaskUdfLineagesResponse getBatchTaskUdfLineagesWithOptions(const Models::GetBatchTaskUdfLineagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the custom lineage of an offline task.
       *
       * @param request GetBatchTaskUdfLineagesRequest
       * @return GetBatchTaskUdfLineagesResponse
       */
      Models::GetBatchTaskUdfLineagesResponse getBatchTaskUdfLineages(const Models::GetBatchTaskUdfLineagesRequest &request);

      /**
       * @summary Queries a list of batch taskfile versions.
       *
       * @param request GetBatchTaskVersionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBatchTaskVersionsResponse
       */
      Models::GetBatchTaskVersionsResponse getBatchTaskVersionsWithOptions(const Models::GetBatchTaskVersionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of batch taskfile versions.
       *
       * @param request GetBatchTaskVersionsRequest
       * @return GetBatchTaskVersionsResponse
       */
      Models::GetBatchTaskVersionsResponse getBatchTaskVersions(const Models::GetBatchTaskVersionsRequest &request);

      /**
       * @summary Retrieves the version list for a specified offline template ID. Available since version: v6.2.0.
       *
       * @param request GetBatchTemplateVersionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBatchTemplateVersionsResponse
       */
      Models::GetBatchTemplateVersionsResponse getBatchTemplateVersionsWithOptions(const Models::GetBatchTemplateVersionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the version list for a specified offline template ID. Available since version: v6.2.0.
       *
       * @param request GetBatchTemplateVersionsRequest
       * @return GetBatchTemplateVersionsResponse
       */
      Models::GetBatchTemplateVersionsResponse getBatchTemplateVersions(const Models::GetBatchTemplateVersionsRequest &request);

      /**
       * @summary Queries the mapping relationships based on the GUID of the parent asset. Released in version 5.4.2.
       *
       * @param tmpReq GetBelongAssetMappingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBelongAssetMappingResponse
       */
      Models::GetBelongAssetMappingResponse getBelongAssetMappingWithOptions(const Models::GetBelongAssetMappingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the mapping relationships based on the GUID of the parent asset. Released in version 5.4.2.
       *
       * @param request GetBelongAssetMappingRequest
       * @return GetBelongAssetMappingResponse
       */
      Models::GetBelongAssetMappingResponse getBelongAssetMapping(const Models::GetBelongAssetMappingRequest &request);

      /**
       * @summary Queries a business filter by using the object ID returned by ListBizCondition.
       *
       * @description Queries a business filter by using the object ID returned by ListBizCondition. Set QueryDraft to true to query an object that is created but not submitted. If this parameter is omitted, the submitted content in the current environment is queried. Use BizConditionType to distinguish between basic and composite filters, and view filter expressions or composite relationships in BizConditionLogics. To query a historical version, call GetObjectVersions to obtain the version number, and then call GetBizConditionVersion.
       *
       * @param request GetBizConditionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBizConditionResponse
       */
      Models::GetBizConditionResponse getBizConditionWithOptions(const Models::GetBizConditionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a business filter by using the object ID returned by ListBizCondition.
       *
       * @description Queries a business filter by using the object ID returned by ListBizCondition. Set QueryDraft to true to query an object that is created but not submitted. If this parameter is omitted, the submitted content in the current environment is queried. Use BizConditionType to distinguish between basic and composite filters, and view filter expressions or composite relationships in BizConditionLogics. To query a historical version, call GetObjectVersions to obtain the version number, and then call GetBizConditionVersion.
       *
       * @param request GetBizConditionRequest
       * @return GetBizConditionResponse
       */
      Models::GetBizConditionResponse getBizCondition(const Models::GetBizConditionRequest &request);

      /**
       * @summary Retrieves the snapshot of a business condition saved in a commit.
       *
       * @description Retrieves the snapshot of a business condition saved in a commit. First, call GetObjectVersions with Type=BIZ_CONDITION. After selecting a record, set Id and ModelVersion to the values of ModelId and Version respectively, and keep ProjectId and Env consistent. To view the current draft, use GetBizCondition and pass QueryDraft=true instead.
       *
       * @param request GetBizConditionVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBizConditionVersionResponse
       */
      Models::GetBizConditionVersionResponse getBizConditionVersionWithOptions(const Models::GetBizConditionVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the snapshot of a business condition saved in a commit.
       *
       * @description Retrieves the snapshot of a business condition saved in a commit. First, call GetObjectVersions with Type=BIZ_CONDITION. After selecting a record, set Id and ModelVersion to the values of ModelId and Version respectively, and keep ProjectId and Env consistent. To view the current draft, use GetBizCondition and pass QueryDraft=true instead.
       *
       * @param request GetBizConditionVersionRequest
       * @return GetBizConditionVersionResponse
       */
      Models::GetBizConditionVersionResponse getBizConditionVersion(const Models::GetBizConditionVersionRequest &request);

      /**
       * @summary Retrieves the details of a business entity.
       *
       * @param request GetBizEntityInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBizEntityInfoResponse
       */
      Models::GetBizEntityInfoResponse getBizEntityInfoWithOptions(const Models::GetBizEntityInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a business entity.
       *
       * @param request GetBizEntityInfoRequest
       * @return GetBizEntityInfoResponse
       */
      Models::GetBizEntityInfoResponse getBizEntityInfo(const Models::GetBizEntityInfoRequest &request);

      /**
       * @summary Queries the details of a specific version of a business entity.
       *
       * @param request GetBizEntityInfoByVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBizEntityInfoByVersionResponse
       */
      Models::GetBizEntityInfoByVersionResponse getBizEntityInfoByVersionWithOptions(const Models::GetBizEntityInfoByVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specific version of a business entity.
       *
       * @param request GetBizEntityInfoByVersionRequest
       * @return GetBizEntityInfoByVersionResponse
       */
      Models::GetBizEntityInfoByVersionResponse getBizEntityInfoByVersion(const Models::GetBizEntityInfoByVersionRequest &request);

      /**
       * @summary Queries the details of a business metric by name. Release version: v5.5.0.
       *
       * @param tmpReq GetBizMetricByNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBizMetricByNameResponse
       */
      Models::GetBizMetricByNameResponse getBizMetricByNameWithOptions(const Models::GetBizMetricByNameRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a business metric by name. Release version: v5.5.0.
       *
       * @param request GetBizMetricByNameRequest
       * @return GetBizMetricByNameResponse
       */
      Models::GetBizMetricByNameResponse getBizMetricByName(const Models::GetBizMetricByNameRequest &request);

      /**
       * @summary Retrieves the details of a data sector.
       *
       * @param request GetBizUnitInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBizUnitInfoResponse
       */
      Models::GetBizUnitInfoResponse getBizUnitInfoWithOptions(const Models::GetBizUnitInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a data sector.
       *
       * @param request GetBizUnitInfoRequest
       * @return GetBizUnitInfoResponse
       */
      Models::GetBizUnitInfoResponse getBizUnitInfo(const Models::GetBizUnitInfoRequest &request);

      /**
       * @summary Queries asset details. Release version: v6.1.0.
       *
       * @param tmpReq GetCatalogAssetDetailsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCatalogAssetDetailsResponse
       */
      Models::GetCatalogAssetDetailsResponse getCatalogAssetDetailsWithOptions(const Models::GetCatalogAssetDetailsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries asset details. Release version: v6.1.0.
       *
       * @param request GetCatalogAssetDetailsRequest
       * @return GetCatalogAssetDetailsResponse
       */
      Models::GetCatalogAssetDetailsResponse getCatalogAssetDetails(const Models::GetCatalogAssetDetailsRequest &request);

      /**
       * @summary Queries a data source connectivity check task by task ID. Release version: v6.3.2.
       *
       * @description Queries the latest status and fault message of a data source connectivity check node by node ID. This operation is used to poll the asynchronous task returned by CheckDataSourceConnectivityOnResourceGroup. If the node does not exist, Data is empty.
       *
       * @param request GetCheckConnectivityJobByJobIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCheckConnectivityJobByJobIdResponse
       */
      Models::GetCheckConnectivityJobByJobIdResponse getCheckConnectivityJobByJobIdWithOptions(const Models::GetCheckConnectivityJobByJobIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a data source connectivity check task by task ID. Release version: v6.3.2.
       *
       * @description Queries the latest status and fault message of a data source connectivity check node by node ID. This operation is used to poll the asynchronous task returned by CheckDataSourceConnectivityOnResourceGroup. If the node does not exist, Data is empty.
       *
       * @param request GetCheckConnectivityJobByJobIdRequest
       * @return GetCheckConnectivityJobByJobIdResponse
       */
      Models::GetCheckConnectivityJobByJobIdResponse getCheckConnectivityJobByJobId(const Models::GetCheckConnectivityJobByJobIdRequest &request);

      /**
       * @summary Queries the connectivity check tasks for a specified data source ID. Includes null value validation and tenant permission verification to prevent cross-tenant access. Release version: v5.5.0.
       *
       * @description Queries the details of tested connectivity tasks for a data source ID.
       *
       * @param request GetCheckConnectivityJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCheckConnectivityJobsResponse
       */
      Models::GetCheckConnectivityJobsResponse getCheckConnectivityJobsWithOptions(const Models::GetCheckConnectivityJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the connectivity check tasks for a specified data source ID. Includes null value validation and tenant permission verification to prevent cross-tenant access. Release version: v5.5.0.
       *
       * @description Queries the details of tested connectivity tasks for a data source ID.
       *
       * @param request GetCheckConnectivityJobsRequest
       * @return GetCheckConnectivityJobsResponse
       */
      Models::GetCheckConnectivityJobsResponse getCheckConnectivityJobs(const Models::GetCheckConnectivityJobsRequest &request);

      /**
       * @summary Retrieves cluster information based on the environment.
       *
       * @param request GetClusterQueueInfoByEnvRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetClusterQueueInfoByEnvResponse
       */
      Models::GetClusterQueueInfoByEnvResponse getClusterQueueInfoByEnvWithOptions(const Models::GetClusterQueueInfoByEnvRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves cluster information based on the environment.
       *
       * @param request GetClusterQueueInfoByEnvRequest
       * @return GetClusterQueueInfoByEnvResponse
       */
      Models::GetClusterQueueInfoByEnvResponse getClusterQueueInfoByEnv(const Models::GetClusterQueueInfoByEnvRequest &request);

      /**
       * @summary Queries the details of a cluster. Available since version 6.3.0.
       *
       * @description Queries the details of tested connectivity tasks based on the data source ID.
       *
       * @param request GetComputeClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetComputeClusterResponse
       */
      Models::GetComputeClusterResponse getComputeClusterWithOptions(const Models::GetComputeClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a cluster. Available since version 6.3.0.
       *
       * @description Queries the details of tested connectivity tasks based on the data source ID.
       *
       * @param request GetComputeClusterRequest
       * @return GetComputeClusterResponse
       */
      Models::GetComputeClusterResponse getComputeCluster(const Models::GetComputeClusterRequest &request);

      /**
       * @summary Retrieves the details of a compute source by its ID.
       *
       * @param request GetComputeSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetComputeSourceResponse
       */
      Models::GetComputeSourceResponse getComputeSourceWithOptions(const Models::GetComputeSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a compute source by its ID.
       *
       * @param request GetComputeSourceRequest
       * @return GetComputeSourceResponse
       */
      Models::GetComputeSourceResponse getComputeSource(const Models::GetComputeSourceRequest &request);

      /**
       * @summary Retrieves the details of a specified issue checklist object based on the governance item ID. Available since v6.3.0.
       *
       * @description Queries the details of a governance object based on the Query Governance project ID.
       *
       * @param tmpReq GetDataAssetsGovernObjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataAssetsGovernObjectResponse
       */
      Models::GetDataAssetsGovernObjectResponse getDataAssetsGovernObjectWithOptions(const Models::GetDataAssetsGovernObjectRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified issue checklist object based on the governance item ID. Available since v6.3.0.
       *
       * @description Queries the details of a governance object based on the Query Governance project ID.
       *
       * @param request GetDataAssetsGovernObjectRequest
       * @return GetDataAssetsGovernObjectResponse
       */
      Models::GetDataAssetsGovernObjectResponse getDataAssetsGovernObject(const Models::GetDataAssetsGovernObjectRequest &request);

      /**
       * @summary Retrieves the details of a data domain.
       *
       * @param request GetDataDomainInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataDomainInfoResponse
       */
      Models::GetDataDomainInfoResponse getDataDomainInfoWithOptions(const Models::GetDataDomainInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a data domain.
       *
       * @param request GetDataDomainInfoRequest
       * @return GetDataDomainInfoResponse
       */
      Models::GetDataDomainInfoResponse getDataDomainInfo(const Models::GetDataDomainInfoRequest &request);

      /**
       * @summary Retrieves the summary statistics of API calls for Service Monitoring.
       *
       * @param request GetDataServiceApiCallSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataServiceApiCallSummaryResponse
       */
      Models::GetDataServiceApiCallSummaryResponse getDataServiceApiCallSummaryWithOptions(const Models::GetDataServiceApiCallSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the summary statistics of API calls for Service Monitoring.
       *
       * @param request GetDataServiceApiCallSummaryRequest
       * @return GetDataServiceApiCallSummaryResponse
       */
      Models::GetDataServiceApiCallSummaryResponse getDataServiceApiCallSummary(const Models::GetDataServiceApiCallSummaryRequest &request);

      /**
       * @summary Queries the API access trend analysis for Service Monitoring.
       *
       * @param request GetDataServiceApiCallTrendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataServiceApiCallTrendResponse
       */
      Models::GetDataServiceApiCallTrendResponse getDataServiceApiCallTrendWithOptions(const Models::GetDataServiceApiCallTrendRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the API access trend analysis for Service Monitoring.
       *
       * @param request GetDataServiceApiCallTrendRequest
       * @return GetDataServiceApiCallTrendResponse
       */
      Models::GetDataServiceApiCallTrendResponse getDataServiceApiCallTrend(const Models::GetDataServiceApiCallTrendRequest &request);

      /**
       * @summary Retrieves the API documentation.
       *
       * @param request GetDataServiceApiDocumentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataServiceApiDocumentResponse
       */
      Models::GetDataServiceApiDocumentResponse getDataServiceApiDocumentWithOptions(const Models::GetDataServiceApiDocumentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the API documentation.
       *
       * @param request GetDataServiceApiDocumentRequest
       * @return GetDataServiceApiDocumentResponse
       */
      Models::GetDataServiceApiDocumentResponse getDataServiceApiDocument(const Models::GetDataServiceApiDocumentRequest &request);

      /**
       * @summary Retrieves a summary of API exception impacts.
       *
       * @param request GetDataServiceApiErrorImpactRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataServiceApiErrorImpactResponse
       */
      Models::GetDataServiceApiErrorImpactResponse getDataServiceApiErrorImpactWithOptions(const Models::GetDataServiceApiErrorImpactRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a summary of API exception impacts.
       *
       * @param request GetDataServiceApiErrorImpactRequest
       * @return GetDataServiceApiErrorImpactResponse
       */
      Models::GetDataServiceApiErrorImpactResponse getDataServiceApiErrorImpact(const Models::GetDataServiceApiErrorImpactRequest &request);

      /**
       * @summary Queries the list of data service API groups.
       *
       * @param request GetDataServiceApiGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataServiceApiGroupsResponse
       */
      Models::GetDataServiceApiGroupsResponse getDataServiceApiGroupsWithOptions(const Models::GetDataServiceApiGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of data service API groups.
       *
       * @param request GetDataServiceApiGroupsRequest
       * @return GetDataServiceApiGroupsResponse
       */
      Models::GetDataServiceApiGroupsResponse getDataServiceApiGroups(const Models::GetDataServiceApiGroupsRequest &request);

      /**
       * @summary Queries the details of a data service application, including the project, application name, authentication information, and IP address whitelist. Only application members can view this information. Released in v6.0.0.
       *
       * @param request GetDataServiceAppRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataServiceAppResponse
       */
      Models::GetDataServiceAppResponse getDataServiceAppWithOptions(const Models::GetDataServiceAppRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a data service application, including the project, application name, authentication information, and IP address whitelist. Only application members can view this information. Released in v6.0.0.
       *
       * @param request GetDataServiceAppRequest
       * @return GetDataServiceAppResponse
       */
      Models::GetDataServiceAppResponse getDataServiceApp(const Models::GetDataServiceAppRequest &request);

      /**
       * @summary Retrieves the list of users who have permissions for the application.
       *
       * @param request GetDataServiceAppAuthorizedUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataServiceAppAuthorizedUsersResponse
       */
      Models::GetDataServiceAppAuthorizedUsersResponse getDataServiceAppAuthorizedUsersWithOptions(const Models::GetDataServiceAppAuthorizedUsersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of users who have permissions for the application.
       *
       * @param request GetDataServiceAppAuthorizedUsersRequest
       * @return GetDataServiceAppAuthorizedUsersResponse
       */
      Models::GetDataServiceAppAuthorizedUsersResponse getDataServiceAppAuthorizedUsers(const Models::GetDataServiceAppAuthorizedUsersRequest &request);

      /**
       * @summary Queries the list of application groups in a data service project.
       *
       * @param request GetDataServiceAppGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataServiceAppGroupsResponse
       */
      Models::GetDataServiceAppGroupsResponse getDataServiceAppGroupsWithOptions(const Models::GetDataServiceAppGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of application groups in a data service project.
       *
       * @param request GetDataServiceAppGroupsRequest
       * @return GetDataServiceAppGroupsResponse
       */
      Models::GetDataServiceAppGroupsResponse getDataServiceAppGroups(const Models::GetDataServiceAppGroupsRequest &request);

      /**
       * @summary Queries the members of a data service application, including regular members and owners. Only application owners can perform this query. Available since v6.0.0.
       *
       * @param request GetDataServiceAppMembersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataServiceAppMembersResponse
       */
      Models::GetDataServiceAppMembersResponse getDataServiceAppMembersWithOptions(const Models::GetDataServiceAppMembersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the members of a data service application, including regular members and owners. Only application owners can perform this query. Available since v6.0.0.
       *
       * @param request GetDataServiceAppMembersRequest
       * @return GetDataServiceAppMembersResponse
       */
      Models::GetDataServiceAppMembersResponse getDataServiceAppMembers(const Models::GetDataServiceAppMembersRequest &request);

      /**
       * @summary Queries the applications in a group.
       *
       * @param request GetDataServiceAppsByGroupIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataServiceAppsByGroupIdResponse
       */
      Models::GetDataServiceAppsByGroupIdResponse getDataServiceAppsByGroupIdWithOptions(const Models::GetDataServiceAppsByGroupIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the applications in a group.
       *
       * @param request GetDataServiceAppsByGroupIdRequest
       * @return GetDataServiceAppsByGroupIdResponse
       */
      Models::GetDataServiceAppsByGroupIdResponse getDataServiceAppsByGroupId(const Models::GetDataServiceAppsByGroupIdRequest &request);

      /**
       * @summary Queries the applications that the account has permissions to access based on the application group ID.
       *
       * @param request GetDataServiceAuthorizedAppsByGroupIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataServiceAuthorizedAppsByGroupIdResponse
       */
      Models::GetDataServiceAuthorizedAppsByGroupIdResponse getDataServiceAuthorizedAppsByGroupIdWithOptions(const Models::GetDataServiceAuthorizedAppsByGroupIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the applications that the account has permissions to access based on the application group ID.
       *
       * @param request GetDataServiceAuthorizedAppsByGroupIdRequest
       * @return GetDataServiceAuthorizedAppsByGroupIdResponse
       */
      Models::GetDataServiceAuthorizedAppsByGroupIdResponse getDataServiceAuthorizedAppsByGroupId(const Models::GetDataServiceAuthorizedAppsByGroupIdRequest &request);

      /**
       * @summary Queries the list of projects that the user is authorized to access.
       *
       * @param request GetDataServiceAuthorizedProjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataServiceAuthorizedProjectsResponse
       */
      Models::GetDataServiceAuthorizedProjectsResponse getDataServiceAuthorizedProjectsWithOptions(const Models::GetDataServiceAuthorizedProjectsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of projects that the user is authorized to access.
       *
       * @param request GetDataServiceAuthorizedProjectsRequest
       * @return GetDataServiceAuthorizedProjectsResponse
       */
      Models::GetDataServiceAuthorizedProjectsResponse getDataServiceAuthorizedProjects(const Models::GetDataServiceAuthorizedProjectsRequest &request);

      /**
       * @summary Retrieves the list of projects where the current user is the owner.
       *
       * @param request GetDataServiceMyProjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataServiceMyProjectsResponse
       */
      Models::GetDataServiceMyProjectsResponse getDataServiceMyProjectsWithOptions(const Models::GetDataServiceMyProjectsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of projects where the current user is the owner.
       *
       * @param request GetDataServiceMyProjectsRequest
       * @return GetDataServiceMyProjectsResponse
       */
      Models::GetDataServiceMyProjectsResponse getDataServiceMyProjects(const Models::GetDataServiceMyProjectsRequest &request);

      /**
       * @summary Retrieves a list of users that can be added as project members.
       *
       * @param request GetDataServiceProjectAddableUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataServiceProjectAddableUsersResponse
       */
      Models::GetDataServiceProjectAddableUsersResponse getDataServiceProjectAddableUsersWithOptions(const Models::GetDataServiceProjectAddableUsersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of users that can be added as project members.
       *
       * @param request GetDataServiceProjectAddableUsersRequest
       * @return GetDataServiceProjectAddableUsersResponse
       */
      Models::GetDataServiceProjectAddableUsersResponse getDataServiceProjectAddableUsers(const Models::GetDataServiceProjectAddableUsersRequest &request);

      /**
       * @summary Queries the integration tasks and database SQL tasks affected by data source changes.
       *
       * @param request GetDataSourceDependenciesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataSourceDependenciesResponse
       */
      Models::GetDataSourceDependenciesResponse getDataSourceDependenciesWithOptions(const Models::GetDataSourceDependenciesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the integration tasks and database SQL tasks affected by data source changes.
       *
       * @param request GetDataSourceDependenciesRequest
       * @return GetDataSourceDependenciesResponse
       */
      Models::GetDataSourceDependenciesResponse getDataSourceDependencies(const Models::GetDataSourceDependenciesRequest &request);

      /**
       * @summary Retrieves a dataset. Release version: v6.2.0.
       *
       * @description Queries the details of tested connectivity tasks based on the data source ID.
       *
       * @param request GetDatasetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDatasetResponse
       */
      Models::GetDatasetResponse getDatasetWithOptions(const Models::GetDatasetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a dataset. Release version: v6.2.0.
       *
       * @description Queries the details of tested connectivity tasks based on the data source ID.
       *
       * @param request GetDatasetRequest
       * @return GetDatasetResponse
       */
      Models::GetDatasetResponse getDataset(const Models::GetDatasetRequest &request);

      /**
       * @summary Queries a derived metric by using the object ID returned by ListDerivedIndex. To query an unsubmitted newly created metric, set QueryDraft to true. If this parameter is omitted, the submitted content in the current environment is queried. Verify the parent atomic metric, business filter, statistical period, granularity, and path. To obtain the optional paths required for creation, call GetDerivedIndexOptions. To query a historical version, first call GetObjectVersions to obtain the version number, and then call GetDerivedIndexVersion.
       *
       * @description Queries a derived metric by using the object ID returned by ListDerivedIndex. To query an unsubmitted newly created metric, set QueryDraft to true. If this parameter is omitted, the submitted content in the current environment is queried. Verify the parent atomic metric, business filter, statistical period, granularity, and path. To obtain the optional paths required for creation, call GetDerivedIndexOptions. To query a historical version, first call GetObjectVersions to obtain the version number, and then call GetDerivedIndexVersion.
       *
       * @param request GetDerivedIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDerivedIndexResponse
       */
      Models::GetDerivedIndexResponse getDerivedIndexWithOptions(const Models::GetDerivedIndexRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a derived metric by using the object ID returned by ListDerivedIndex. To query an unsubmitted newly created metric, set QueryDraft to true. If this parameter is omitted, the submitted content in the current environment is queried. Verify the parent atomic metric, business filter, statistical period, granularity, and path. To obtain the optional paths required for creation, call GetDerivedIndexOptions. To query a historical version, first call GetObjectVersions to obtain the version number, and then call GetDerivedIndexVersion.
       *
       * @description Queries a derived metric by using the object ID returned by ListDerivedIndex. To query an unsubmitted newly created metric, set QueryDraft to true. If this parameter is omitted, the submitted content in the current environment is queried. Verify the parent atomic metric, business filter, statistical period, granularity, and path. To obtain the optional paths required for creation, call GetDerivedIndexOptions. To query a historical version, first call GetObjectVersions to obtain the version number, and then call GetDerivedIndexVersion.
       *
       * @param request GetDerivedIndexRequest
       * @return GetDerivedIndexResponse
       */
      Models::GetDerivedIndexResponse getDerivedIndex(const Models::GetDerivedIndexRequest &request);

      /**
       * @summary Queries the optional configurations for a derived metric. Release version: v6.5.0.
       *
       * @description Before creating a derived metric, query the available sources, business conditions, and dimension paths based on a submitted atomic metric and a statistical period. A native atomic metric returns itself, while a derived atomic metric can return multiple deduplicated sources. Place the input parameters AtomicIndexId and StatPeriodId in each Items element of BatchCreateDerivedIndexes, and then configure the conditions and dimensions by using the AtomicIndexId of each source in Data.Parents. Re-query after changing the statistical period or atomic metric.
       *
       * @param request GetDerivedIndexOptionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDerivedIndexOptionsResponse
       */
      Models::GetDerivedIndexOptionsResponse getDerivedIndexOptionsWithOptions(const Models::GetDerivedIndexOptionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the optional configurations for a derived metric. Release version: v6.5.0.
       *
       * @description Before creating a derived metric, query the available sources, business conditions, and dimension paths based on a submitted atomic metric and a statistical period. A native atomic metric returns itself, while a derived atomic metric can return multiple deduplicated sources. Place the input parameters AtomicIndexId and StatPeriodId in each Items element of BatchCreateDerivedIndexes, and then configure the conditions and dimensions by using the AtomicIndexId of each source in Data.Parents. Re-query after changing the statistical period or atomic metric.
       *
       * @param request GetDerivedIndexOptionsRequest
       * @return GetDerivedIndexOptionsResponse
       */
      Models::GetDerivedIndexOptionsResponse getDerivedIndexOptions(const Models::GetDerivedIndexOptionsRequest &request);

      /**
       * @summary Reads the snapshot of a derived metric saved in a commit. First, call GetObjectVersions with Type set to DERIVED_INDEX. After selecting a record, set Id to ModelId and ModelVersion to Version, and keep ProjectId and Env consistent. To view the current draft, use GetDerivedIndex and set QueryDraft to true.
       *
       * @description Reads the snapshot of a derived metric saved in a commit. First, call GetObjectVersions with Type set to DERIVED_INDEX. After selecting a record, set Id to ModelId and ModelVersion to Version, and keep ProjectId and Env consistent. To view the current draft, use GetDerivedIndex and set QueryDraft to true.
       *
       * @param request GetDerivedIndexVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDerivedIndexVersionResponse
       */
      Models::GetDerivedIndexVersionResponse getDerivedIndexVersionWithOptions(const Models::GetDerivedIndexVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reads the snapshot of a derived metric saved in a commit. First, call GetObjectVersions with Type set to DERIVED_INDEX. After selecting a record, set Id to ModelId and ModelVersion to Version, and keep ProjectId and Env consistent. To view the current draft, use GetDerivedIndex and set QueryDraft to true.
       *
       * @description Reads the snapshot of a derived metric saved in a commit. First, call GetObjectVersions with Type set to DERIVED_INDEX. After selecting a record, set Id to ModelId and ModelVersion to Version, and keep ProjectId and Env consistent. To view the current draft, use GetDerivedIndex and set QueryDraft to true.
       *
       * @param request GetDerivedIndexVersionRequest
       * @return GetDerivedIndexVersionResponse
       */
      Models::GetDerivedIndexVersionResponse getDerivedIndexVersion(const Models::GetDerivedIndexVersionRequest &request);

      /**
       * @summary Queries the upstream dependencies of a development object.
       *
       * @param request GetDevObjectDependencyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDevObjectDependencyResponse
       */
      Models::GetDevObjectDependencyResponse getDevObjectDependencyWithOptions(const Models::GetDevObjectDependencyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the upstream dependencies of a development object.
       *
       * @param request GetDevObjectDependencyRequest
       * @return GetDevObjectDependencyResponse
       */
      Models::GetDevObjectDependencyResponse getDevObjectDependency(const Models::GetDevObjectDependencyRequest &request);

      /**
       * @summary Retrieves the ModelId from CreateDimTable or ListLogicalTables. Checks the dimension type and primary key in DimDTO, and refers to EnumDimensionValueList for enum values. Specifies QueryDraft=true for a newly created but unsubmitted table. Retains the existing field IDs in AttributeList when calling UpdateDimTable to save the structure in full. For tables with primary keys, specifies RefMainSourceFieldName for each source instead of directly returning the entire details.
       *
       * @description Obtain the ModelId from CreateDimTable or ListLogicalTables. Check the dimension type and primary key in DimDTO. For enum values, see EnumDimensionValueList. Specify QueryDraft=true when querying a newly created but unsubmitted table. Retain the existing field IDs in AttributeList when calling UpdateDimTable to save the structure in full. For tables with primary keys, specify RefMainSourceFieldName for each source instead of directly passing back the entire details.
       *
       * @param request GetDimTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDimTableResponse
       */
      Models::GetDimTableResponse getDimTableWithOptions(const Models::GetDimTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the ModelId from CreateDimTable or ListLogicalTables. Checks the dimension type and primary key in DimDTO, and refers to EnumDimensionValueList for enum values. Specifies QueryDraft=true for a newly created but unsubmitted table. Retains the existing field IDs in AttributeList when calling UpdateDimTable to save the structure in full. For tables with primary keys, specifies RefMainSourceFieldName for each source instead of directly returning the entire details.
       *
       * @description Obtain the ModelId from CreateDimTable or ListLogicalTables. Check the dimension type and primary key in DimDTO. For enum values, see EnumDimensionValueList. Specify QueryDraft=true when querying a newly created but unsubmitted table. Retain the existing field IDs in AttributeList when calling UpdateDimTable to save the structure in full. For tables with primary keys, specify RefMainSourceFieldName for each source instead of directly passing back the entire details.
       *
       * @param request GetDimTableRequest
       * @return GetDimTableResponse
       */
      Models::GetDimTableResponse getDimTable(const Models::GetDimTableRequest &request);

      /**
       * @summary Retrieves the folder directory tree.
       *
       * @param request GetDirectoryTreeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDirectoryTreeResponse
       */
      Models::GetDirectoryTreeResponse getDirectoryTreeWithOptions(const Models::GetDirectoryTreeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the folder directory tree.
       *
       * @param request GetDirectoryTreeRequest
       * @return GetDirectoryTreeResponse
       */
      Models::GetDirectoryTreeResponse getDirectoryTree(const Models::GetDirectoryTreeRequest &request);

      /**
       * @summary Queries the details of a fact table.
       *
       * @description Obtain the ModelId from CreateFactTable or ListLogicalTables. Check the business activity, main table, and primary key in FactTableDTO. Set QueryDraft to true when querying an unsubmitted newly created table. When calling UpdateFactTable to save the full structure, retain the existing field IDs in AttributeList. For tables with a primary key, you must also specify RefMainSourceFieldName for each source, and you cannot directly pass back the entire details.
       *
       * @param request GetFactTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFactTableResponse
       */
      Models::GetFactTableResponse getFactTableWithOptions(const Models::GetFactTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a fact table.
       *
       * @description Obtain the ModelId from CreateFactTable or ListLogicalTables. Check the business activity, main table, and primary key in FactTableDTO. Set QueryDraft to true when querying an unsubmitted newly created table. When calling UpdateFactTable to save the full structure, retain the existing field IDs in AttributeList. For tables with a primary key, you must also specify RefMainSourceFieldName for each source, and you cannot directly pass back the entire details.
       *
       * @param request GetFactTableRequest
       * @return GetFactTableResponse
       */
      Models::GetFactTableResponse getFactTable(const Models::GetFactTableRequest &request);

      /**
       * @summary Obtains temporary read and write authorization for file storage.
       *
       * @param request GetFileStorageCredentialRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFileStorageCredentialResponse
       */
      Models::GetFileStorageCredentialResponse getFileStorageCredentialWithOptions(const Models::GetFileStorageCredentialRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains temporary read and write authorization for file storage.
       *
       * @param request GetFileStorageCredentialRequest
       * @return GetFileStorageCredentialResponse
       */
      Models::GetFileStorageCredentialResponse getFileStorageCredential(const Models::GetFileStorageCredentialRequest &request);

      /**
       * @summary Obtains temporary read and write authorization for file storage (supports specifying the environment).
       *
       * @description Obtains temporary read and write authorization credentials for file storage and returns information such as AccessId, AccessKey, SecurityToken, Bucket, and Endpoint required to access the file storage. You can use the Env parameter to specify whether to retrieve credentials for the development environment (DEV) or production environment (PROD). If this parameter is not specified, credentials are returned based on the default environment logic of the project.
       *
       * @param request GetFileStorageCredentialWithEnvRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFileStorageCredentialWithEnvResponse
       */
      Models::GetFileStorageCredentialWithEnvResponse getFileStorageCredentialWithEnvWithOptions(const Models::GetFileStorageCredentialWithEnvRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains temporary read and write authorization for file storage (supports specifying the environment).
       *
       * @description Obtains temporary read and write authorization credentials for file storage and returns information such as AccessId, AccessKey, SecurityToken, Bucket, and Endpoint required to access the file storage. You can use the Env parameter to specify whether to retrieve credentials for the development environment (DEV) or production environment (PROD). If this parameter is not specified, credentials are returned based on the default environment logic of the project.
       *
       * @param request GetFileStorageCredentialWithEnvRequest
       * @return GetFileStorageCredentialWithEnvResponse
       */
      Models::GetFileStorageCredentialWithEnvResponse getFileStorageCredentialWithEnv(const Models::GetFileStorageCredentialWithEnvRequest &request);

      /**
       * @summary Retrieves the statistical granularity information of a summary logical table. Available since version 6.4.0.
       *
       * @description Queries the statistical granularity of a summary logical table. Recursive objects are referenced by ID. Logical tree node IDs are valid only within the currently returned tree.
       *
       * @param request GetGranularityBySummaryIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGranularityBySummaryIdResponse
       */
      Models::GetGranularityBySummaryIdResponse getGranularityBySummaryIdWithOptions(const Models::GetGranularityBySummaryIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the statistical granularity information of a summary logical table. Available since version 6.4.0.
       *
       * @description Queries the statistical granularity of a summary logical table. Recursive objects are referenced by ID. Logical tree node IDs are valid only within the currently returned tree.
       *
       * @param request GetGranularityBySummaryIdRequest
       * @return GetGranularityBySummaryIdResponse
       */
      Models::GetGranularityBySummaryIdResponse getGranularityBySummaryId(const Models::GetGranularityBySummaryIdRequest &request);

      /**
       * @summary Retrieves groups of homologous atomic metrics based on source logical tables, starting from a specified atomic metric. Uses the GroupKey in Data.DerivedAtomicIndexGroups to identify the source table, and calls GetAtomicIndex for each ID to view details. The group may be empty if no available source logic exists.
       *
       * @description Retrieves groups of homologous atomic metrics based on source logical tables, starting from a specified atomic metric. Uses the GroupKey in Data.DerivedAtomicIndexGroups to identify the source table, and calls GetAtomicIndex for each ID to view details. The group may be empty if no available source logic exists.
       *
       * @param request GetHomoAtomicIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHomoAtomicIndexResponse
       */
      Models::GetHomoAtomicIndexResponse getHomoAtomicIndexWithOptions(const Models::GetHomoAtomicIndexRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves groups of homologous atomic metrics based on source logical tables, starting from a specified atomic metric. Uses the GroupKey in Data.DerivedAtomicIndexGroups to identify the source table, and calls GetAtomicIndex for each ID to view details. The group may be empty if no available source logic exists.
       *
       * @description Retrieves groups of homologous atomic metrics based on source logical tables, starting from a specified atomic metric. Uses the GroupKey in Data.DerivedAtomicIndexGroups to identify the source table, and calls GetAtomicIndex for each ID to view details. The group may be empty if no available source logic exists.
       *
       * @param request GetHomoAtomicIndexRequest
       * @return GetHomoAtomicIndexResponse
       */
      Models::GetHomoAtomicIndexResponse getHomoAtomicIndex(const Models::GetHomoAtomicIndexRequest &request);

      /**
       * @summary Returns homogenous business condition groups by source logical table based on a specified business condition. Uses the GroupKey in Data.DerivedBizConditionGroups to identify the source table and invokes GetBizCondition for each ID in Ids to view details. The groups may be empty if no source logic is active.
       *
       * @description Returns homogenous business condition groups by source logical table based on a specified business condition. Uses the GroupKey in Data.DerivedBizConditionGroups to identify the source table and invokes GetBizCondition for each ID in Ids to view details. The groups may be empty if no source logic is active.
       *
       * @param request GetHomoBizConditionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHomoBizConditionResponse
       */
      Models::GetHomoBizConditionResponse getHomoBizConditionWithOptions(const Models::GetHomoBizConditionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Returns homogenous business condition groups by source logical table based on a specified business condition. Uses the GroupKey in Data.DerivedBizConditionGroups to identify the source table and invokes GetBizCondition for each ID in Ids to view details. The groups may be empty if no source logic is active.
       *
       * @description Returns homogenous business condition groups by source logical table based on a specified business condition. Uses the GroupKey in Data.DerivedBizConditionGroups to identify the source table and invokes GetBizCondition for each ID in Ids to view details. The groups may be empty if no source logic is active.
       *
       * @param request GetHomoBizConditionRequest
       * @return GetHomoBizConditionResponse
       */
      Models::GetHomoBizConditionResponse getHomoBizCondition(const Models::GetHomoBizConditionRequest &request);

      /**
       * @summary Queries the downstream instances of a specified starting instance.
       *
       * @param tmpReq GetInstanceDownStreamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstanceDownStreamResponse
       */
      Models::GetInstanceDownStreamResponse getInstanceDownStreamWithOptions(const Models::GetInstanceDownStreamRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the downstream instances of a specified starting instance.
       *
       * @param request GetInstanceDownStreamRequest
       * @return GetInstanceDownStreamResponse
       */
      Models::GetInstanceDownStreamResponse getInstanceDownStream(const Models::GetInstanceDownStreamRequest &request);

      /**
       * @summary Queries the upstream and downstream nodes of an instance. Supports logical tables and code nodes.
       *
       * @param tmpReq GetInstanceUpDownStreamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstanceUpDownStreamResponse
       */
      Models::GetInstanceUpDownStreamResponse getInstanceUpDownStreamWithOptions(const Models::GetInstanceUpDownStreamRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the upstream and downstream nodes of an instance. Supports logical tables and code nodes.
       *
       * @param request GetInstanceUpDownStreamRequest
       * @return GetInstanceUpDownStreamResponse
       */
      Models::GetInstanceUpDownStreamResponse getInstanceUpDownStream(const Models::GetInstanceUpDownStreamRequest &request);

      /**
       * @summary Retrieves a list of workspaces with authorized knowledge graphs. Available since version v6.3.0.
       *
       * @param request GetKgAuthorizedWorkspacesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKgAuthorizedWorkspacesResponse
       */
      Models::GetKgAuthorizedWorkspacesResponse getKgAuthorizedWorkspacesWithOptions(const Models::GetKgAuthorizedWorkspacesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of workspaces with authorized knowledge graphs. Available since version v6.3.0.
       *
       * @param request GetKgAuthorizedWorkspacesRequest
       * @return GetKgAuthorizedWorkspacesResponse
       */
      Models::GetKgAuthorizedWorkspacesResponse getKgAuthorizedWorkspaces(const Models::GetKgAuthorizedWorkspacesRequest &request);

      /**
       * @summary Retrieves the knowledge graph data purge results.
       *
       * @param request GetKgDataClearResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKgDataClearResultResponse
       */
      Models::GetKgDataClearResultResponse getKgDataClearResultWithOptions(const Models::GetKgDataClearResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the knowledge graph data purge results.
       *
       * @param request GetKgDataClearResultRequest
       * @return GetKgDataClearResultResponse
       */
      Models::GetKgDataClearResultResponse getKgDataClearResult(const Models::GetKgDataClearResultRequest &request);

      /**
       * @summary Retrieves the details of a knowledge graph entity record. Available since version 6.1.1.
       *
       * @param request GetKgEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKgEntityResponse
       */
      Models::GetKgEntityResponse getKgEntityWithOptions(const Models::GetKgEntityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a knowledge graph entity record. Available since version 6.1.1.
       *
       * @param request GetKgEntityRequest
       * @return GetKgEntityResponse
       */
      Models::GetKgEntityResponse getKgEntity(const Models::GetKgEntityRequest &request);

      /**
       * @summary Retrieves the neighbor nodes of a graph model. Available since version v6.2.0.
       *
       * @param tmpReq GetKgNeighborRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKgNeighborResponse
       */
      Models::GetKgNeighborResponse getKgNeighborWithOptions(const Models::GetKgNeighborRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the neighbor nodes of a graph model. Available since version v6.2.0.
       *
       * @param request GetKgNeighborRequest
       * @return GetKgNeighborResponse
       */
      Models::GetKgNeighborResponse getKgNeighbor(const Models::GetKgNeighborRequest &request);

      /**
       * @summary Retrieves the details of a knowledge graph relation record. Available since version 6.1.1.
       *
       * @param request GetKgRelationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKgRelationResponse
       */
      Models::GetKgRelationResponse getKgRelationWithOptions(const Models::GetKgRelationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a knowledge graph relation record. Available since version 6.1.1.
       *
       * @param request GetKgRelationRequest
       * @return GetKgRelationResponse
       */
      Models::GetKgRelationResponse getKgRelation(const Models::GetKgRelationRequest &request);

      /**
       * @summary Retrieves the publish result of a graph model. Online version: v6.2.0.
       *
       * @param request GetKgSchemaPublishResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKgSchemaPublishResultResponse
       */
      Models::GetKgSchemaPublishResultResponse getKgSchemaPublishResultWithOptions(const Models::GetKgSchemaPublishResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the publish result of a graph model. Online version: v6.2.0.
       *
       * @param request GetKgSchemaPublishResultRequest
       * @return GetKgSchemaPublishResultResponse
       */
      Models::GetKgSchemaPublishResultResponse getKgSchemaPublishResult(const Models::GetKgSchemaPublishResultRequest &request);

      /**
       * @summary Retrieves the details of the latest pending release record.
       *
       * @param tmpReq GetLatestSubmitDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLatestSubmitDetailResponse
       */
      Models::GetLatestSubmitDetailResponse getLatestSubmitDetailWithOptions(const Models::GetLatestSubmitDetailRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of the latest pending release record.
       *
       * @param request GetLatestSubmitDetailRequest
       * @return GetLatestSubmitDetailResponse
       */
      Models::GetLatestSubmitDetailResponse getLatestSubmitDetail(const Models::GetLatestSubmitDetailRequest &request);

      /**
       * @summary Queries specific large model service providers and available models by name. Release version: v6.3.0.
       *
       * @param request GetLlmModelProviderByNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLlmModelProviderByNameResponse
       */
      Models::GetLlmModelProviderByNameResponse getLlmModelProviderByNameWithOptions(const Models::GetLlmModelProviderByNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries specific large model service providers and available models by name. Release version: v6.3.0.
       *
       * @param request GetLlmModelProviderByNameRequest
       * @return GetLlmModelProviderByNameResponse
       */
      Models::GetLlmModelProviderByNameResponse getLlmModelProviderByName(const Models::GetLlmModelProviderByNameRequest &request);

      /**
       * @summary Queries all large language model service providers and available models. Available since v6.3.0.
       *
       * @param request GetLlmModelProvidersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLlmModelProvidersResponse
       */
      Models::GetLlmModelProvidersResponse getLlmModelProvidersWithOptions(const Models::GetLlmModelProvidersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all large language model service providers and available models. Available since v6.3.0.
       *
       * @param request GetLlmModelProvidersRequest
       * @return GetLlmModelProvidersResponse
       */
      Models::GetLlmModelProvidersResponse getLlmModelProviders(const Models::GetLlmModelProvidersRequest &request);

      /**
       * @summary Queries the results of asynchronous modeling operations. Released in version 6.5.0.
       *
       * @description Tracks modeling submissions, offline operations, or deletions. Use the tenant ID, operating user ID, and ProjectId from when the operation was initiated, and pass the returned Data.SubmissionId exactly as is. Check whether the request is successful before checking Data.Status. If the status is RUNNING, requery using the same credential later. If the status is WAITING_APPROVAL, wait for approval. If the status is INTERRUPTED, resolve the issues in the details first. For terminal states, check Data.Items item by item to avoid duplicate operations on successful objects. If the submission is successful and PublishRequired is true, you must also publish it separately.
       *
       * @param request GetModelAsyncResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetModelAsyncResultResponse
       */
      Models::GetModelAsyncResultResponse getModelAsyncResultWithOptions(const Models::GetModelAsyncResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the results of asynchronous modeling operations. Released in version 6.5.0.
       *
       * @description Tracks modeling submissions, offline operations, or deletions. Use the tenant ID, operating user ID, and ProjectId from when the operation was initiated, and pass the returned Data.SubmissionId exactly as is. Check whether the request is successful before checking Data.Status. If the status is RUNNING, requery using the same credential later. If the status is WAITING_APPROVAL, wait for approval. If the status is INTERRUPTED, resolve the issues in the details first. For terminal states, check Data.Items item by item to avoid duplicate operations on successful objects. If the submission is successful and PublishRequired is true, you must also publish it separately.
       *
       * @param request GetModelAsyncResultRequest
       * @return GetModelAsyncResultResponse
       */
      Models::GetModelAsyncResultResponse getModelAsyncResult(const Models::GetModelAsyncResultRequest &request);

      /**
       * @summary Retrieves the list of user roles.
       *
       * @param request GetMyRolesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMyRolesResponse
       */
      Models::GetMyRolesResponse getMyRolesWithOptions(const Models::GetMyRolesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of user roles.
       *
       * @param request GetMyRolesRequest
       * @return GetMyRolesResponse
       */
      Models::GetMyRolesResponse getMyRoles(const Models::GetMyRolesRequest &request);

      /**
       * @summary Retrieves the tenants to which the current user belongs.
       *
       * @param tmpReq GetMyTenantsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMyTenantsResponse
       */
      Models::GetMyTenantsResponse getMyTenantsWithOptions(const Models::GetMyTenantsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the tenants to which the current user belongs.
       *
       * @param request GetMyTenantsRequest
       * @return GetMyTenantsResponse
       */
      Models::GetMyTenantsResponse getMyTenants(const Models::GetMyTenantsRequest &request);

      /**
       * @summary Queries the upstream and downstream nodes of a node.
       *
       * @param tmpReq GetNodeUpDownStreamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNodeUpDownStreamResponse
       */
      Models::GetNodeUpDownStreamResponse getNodeUpDownStreamWithOptions(const Models::GetNodeUpDownStreamRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the upstream and downstream nodes of a node.
       *
       * @param request GetNodeUpDownStreamRequest
       * @return GetNodeUpDownStreamResponse
       */
      Models::GetNodeUpDownStreamResponse getNodeUpDownStream(const Models::GetNodeUpDownStreamRequest &request);

      /**
       * @summary Queries the submitted versions of a single object in a specified project and environment. The Type parameter only supports ATOM_INDEX, BIZ_CONDITION, and DERIVED_INDEX. After you select a record, use ModelId as Id and Version as ModelVersion, and then call GetAtomicIndexVersion, GetBizConditionVersion, or GetDerivedIndexVersion. Querying logical table versions is not supported.
       *
       * @description Queries the submitted versions of a single object in a specified project and environment. The Type parameter only supports ATOM_INDEX, BIZ_CONDITION, and DERIVED_INDEX. After you select a record, use ModelId as Id and Version as ModelVersion, and then call GetAtomicIndexVersion, GetBizConditionVersion, or GetDerivedIndexVersion. Querying logical table versions is not supported.
       *
       * @param request GetObjectVersionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetObjectVersionsResponse
       */
      Models::GetObjectVersionsResponse getObjectVersionsWithOptions(const Models::GetObjectVersionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the submitted versions of a single object in a specified project and environment. The Type parameter only supports ATOM_INDEX, BIZ_CONDITION, and DERIVED_INDEX. After you select a record, use ModelId as Id and Version as ModelVersion, and then call GetAtomicIndexVersion, GetBizConditionVersion, or GetDerivedIndexVersion. Querying logical table versions is not supported.
       *
       * @description Queries the submitted versions of a single object in a specified project and environment. The Type parameter only supports ATOM_INDEX, BIZ_CONDITION, and DERIVED_INDEX. After you select a record, use ModelId as Id and Version as ModelVersion, and then call GetAtomicIndexVersion, GetBizConditionVersion, or GetDerivedIndexVersion. Querying logical table versions is not supported.
       *
       * @param request GetObjectVersionsRequest
       * @return GetObjectVersionsResponse
       */
      Models::GetObjectVersionsResponse getObjectVersions(const Models::GetObjectVersionsRequest &request);

      /**
       * @summary Queries an execution record by ID. Available since version 6.2.0.
       *
       * @param tmpReq GetOperationRecordByIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOperationRecordByIdResponse
       */
      Models::GetOperationRecordByIdResponse getOperationRecordByIdWithOptions(const Models::GetOperationRecordByIdRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an execution record by ID. Available since version 6.2.0.
       *
       * @param request GetOperationRecordByIdRequest
       * @return GetOperationRecordByIdResponse
       */
      Models::GetOperationRecordByIdResponse getOperationRecordById(const Models::GetOperationRecordByIdRequest &request);

      /**
       * @summary Queries the details of an operation record. Available since version 6.2.0.
       *
       * @param tmpReq GetOperationRecordDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOperationRecordDetailResponse
       */
      Models::GetOperationRecordDetailResponse getOperationRecordDetailWithOptions(const Models::GetOperationRecordDetailRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an operation record. Available since version 6.2.0.
       *
       * @param request GetOperationRecordDetailRequest
       * @return GetOperationRecordDetailResponse
       */
      Models::GetOperationRecordDetailResponse getOperationRecordDetail(const Models::GetOperationRecordDetailRequest &request);

      /**
       * @summary Queries the executed code of operation records. Release version: v6.2.0.
       *
       * @param tmpReq GetOperationRecordRunCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOperationRecordRunCodeResponse
       */
      Models::GetOperationRecordRunCodeResponse getOperationRecordRunCodeWithOptions(const Models::GetOperationRecordRunCodeRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the executed code of operation records. Release version: v6.2.0.
       *
       * @param request GetOperationRecordRunCodeRequest
       * @return GetOperationRecordRunCodeResponse
       */
      Models::GetOperationRecordRunCodeResponse getOperationRecordRunCode(const Models::GetOperationRecordRunCodeRequest &request);

      /**
       * @summary Queries the submit status of data backfill.
       *
       * @param request GetOperationSubmitStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOperationSubmitStatusResponse
       */
      Models::GetOperationSubmitStatusResponse getOperationSubmitStatusWithOptions(const Models::GetOperationSubmitStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the submit status of data backfill.
       *
       * @param request GetOperationSubmitStatusRequest
       * @return GetOperationSubmitStatusResponse
       */
      Models::GetOperationSubmitStatusResponse getOperationSubmitStatus(const Models::GetOperationSubmitStatusRequest &request);

      /**
       * @summary Retrieves instance information.
       *
       * @param request GetPhysicalInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPhysicalInstanceResponse
       */
      Models::GetPhysicalInstanceResponse getPhysicalInstanceWithOptions(const Models::GetPhysicalInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves instance information.
       *
       * @param request GetPhysicalInstanceRequest
       * @return GetPhysicalInstanceResponse
       */
      Models::GetPhysicalInstanceResponse getPhysicalInstance(const Models::GetPhysicalInstanceRequest &request);

      /**
       * @summary Retrieves the execution logs of an instance. If the instance has been rerun multiple times, multiple log entries are returned.
       *
       * @param request GetPhysicalInstanceLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPhysicalInstanceLogResponse
       */
      Models::GetPhysicalInstanceLogResponse getPhysicalInstanceLogWithOptions(const Models::GetPhysicalInstanceLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the execution logs of an instance. If the instance has been rerun multiple times, multiple log entries are returned.
       *
       * @param request GetPhysicalInstanceLogRequest
       * @return GetPhysicalInstanceLogResponse
       */
      Models::GetPhysicalInstanceLogResponse getPhysicalInstanceLog(const Models::GetPhysicalInstanceLogRequest &request);

      /**
       * @summary Queries physical scheduling nodes.
       *
       * @param request GetPhysicalNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPhysicalNodeResponse
       */
      Models::GetPhysicalNodeResponse getPhysicalNodeWithOptions(const Models::GetPhysicalNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries physical scheduling nodes.
       *
       * @param request GetPhysicalNodeRequest
       * @return GetPhysicalNodeResponse
       */
      Models::GetPhysicalNodeResponse getPhysicalNode(const Models::GetPhysicalNodeRequest &request);

      /**
       * @summary Queries physical nodes by output name. Only offline code nodes and integration task nodes are supported.
       *
       * @param request GetPhysicalNodeByOutputNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPhysicalNodeByOutputNameResponse
       */
      Models::GetPhysicalNodeByOutputNameResponse getPhysicalNodeByOutputNameWithOptions(const Models::GetPhysicalNodeByOutputNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries physical nodes by output name. Only offline code nodes and integration task nodes are supported.
       *
       * @param request GetPhysicalNodeByOutputNameRequest
       * @return GetPhysicalNodeByOutputNameResponse
       */
      Models::GetPhysicalNodeByOutputNameResponse getPhysicalNodeByOutputName(const Models::GetPhysicalNodeByOutputNameRequest &request);

      /**
       * @summary Queries the code content of a scheduling node.
       *
       * @param request GetPhysicalNodeContentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPhysicalNodeContentResponse
       */
      Models::GetPhysicalNodeContentResponse getPhysicalNodeContentWithOptions(const Models::GetPhysicalNodeContentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the code content of a scheduling node.
       *
       * @param request GetPhysicalNodeContentRequest
       * @return GetPhysicalNodeContentResponse
       */
      Models::GetPhysicalNodeContentResponse getPhysicalNodeContent(const Models::GetPhysicalNodeContentRequest &request);

      /**
       * @summary Queries the node operation logs.
       *
       * @param request GetPhysicalNodeOperationLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPhysicalNodeOperationLogResponse
       */
      Models::GetPhysicalNodeOperationLogResponse getPhysicalNodeOperationLogWithOptions(const Models::GetPhysicalNodeOperationLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the node operation logs.
       *
       * @param request GetPhysicalNodeOperationLogRequest
       * @return GetPhysicalNodeOperationLogResponse
       */
      Models::GetPhysicalNodeOperationLogResponse getPhysicalNodeOperationLog(const Models::GetPhysicalNodeOperationLogRequest &request);

      /**
       * @summary Queries the execution result of an asynchronous pipeline task.
       *
       * @param tmpReq GetPipelineAsyncResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPipelineAsyncResultResponse
       */
      Models::GetPipelineAsyncResultResponse getPipelineAsyncResultWithOptions(const Models::GetPipelineAsyncResultRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the execution result of an asynchronous pipeline task.
       *
       * @param request GetPipelineAsyncResultRequest
       * @return GetPipelineAsyncResultResponse
       */
      Models::GetPipelineAsyncResultResponse getPipelineAsyncResult(const Models::GetPipelineAsyncResultRequest &request);

      /**
       * @summary Queries a pipeline node by pipeline node ID.
       *
       * @param tmpReq GetPipelineByIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPipelineByIdResponse
       */
      Models::GetPipelineByIdResponse getPipelineByIdWithOptions(const Models::GetPipelineByIdRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a pipeline node by pipeline node ID.
       *
       * @param request GetPipelineByIdRequest
       * @return GetPipelineByIdResponse
       */
      Models::GetPipelineByIdResponse getPipelineById(const Models::GetPipelineByIdRequest &request);

      /**
       * @summary Retrieves the details of a project by project ID.
       *
       * @param request GetProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetProjectResponse
       */
      Models::GetProjectResponse getProjectWithOptions(const Models::GetProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a project by project ID.
       *
       * @param request GetProjectRequest
       * @return GetProjectResponse
       */
      Models::GetProjectResponse getProject(const Models::GetProjectRequest &request);

      /**
       * @summary Retrieves project details by project name.
       *
       * @param request GetProjectByNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetProjectByNameResponse
       */
      Models::GetProjectByNameResponse getProjectByNameWithOptions(const Models::GetProjectByNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves project details by project name.
       *
       * @param request GetProjectByNameRequest
       * @return GetProjectByNameResponse
       */
      Models::GetProjectByNameResponse getProjectByName(const Models::GetProjectByNameRequest &request);

      /**
       * @summary Retrieves the production account for a project. Only super administrators can call this API operation.
       *
       * @param request GetProjectProduceUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetProjectProduceUserResponse
       */
      Models::GetProjectProduceUserResponse getProjectProduceUserWithOptions(const Models::GetProjectProduceUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the production account for a project. Only super administrators can call this API operation.
       *
       * @param request GetProjectProduceUserRequest
       * @return GetProjectProduceUserResponse
       */
      Models::GetProjectProduceUserResponse getProjectProduceUser(const Models::GetProjectProduceUserRequest &request);

      /**
       * @summary Retrieves the project whitelist.
       *
       * @param request GetProjectWhiteListsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetProjectWhiteListsResponse
       */
      Models::GetProjectWhiteListsResponse getProjectWhiteListsWithOptions(const Models::GetProjectWhiteListsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the project whitelist.
       *
       * @param request GetProjectWhiteListsRequest
       * @return GetProjectWhiteListsResponse
       */
      Models::GetProjectWhiteListsResponse getProjectWhiteLists(const Models::GetProjectWhiteListsRequest &request);

      /**
       * @summary Retrieves the alert configuration by monitored object ID. Available in version 5.4.2.
       *
       * @param request GetQualityAlertOfAllRuleScopeByWatchIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityAlertOfAllRuleScopeByWatchIdResponse
       */
      Models::GetQualityAlertOfAllRuleScopeByWatchIdResponse getQualityAlertOfAllRuleScopeByWatchIdWithOptions(const Models::GetQualityAlertOfAllRuleScopeByWatchIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the alert configuration by monitored object ID. Available in version 5.4.2.
       *
       * @param request GetQualityAlertOfAllRuleScopeByWatchIdRequest
       * @return GetQualityAlertOfAllRuleScopeByWatchIdResponse
       */
      Models::GetQualityAlertOfAllRuleScopeByWatchIdResponse getQualityAlertOfAllRuleScopeByWatchId(const Models::GetQualityAlertOfAllRuleScopeByWatchIdRequest &request);

      /**
       * @summary Queries the execution progress and results of an asynchronous task for creating or modifying an exception archive table based on the progress ID. Release version: v6.3.0.
       *
       * @param request GetQualityArchiveTableProgressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityArchiveTableProgressResponse
       */
      Models::GetQualityArchiveTableProgressResponse getQualityArchiveTableProgressWithOptions(const Models::GetQualityArchiveTableProgressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the execution progress and results of an asynchronous task for creating or modifying an exception archive table based on the progress ID. Release version: v6.3.0.
       *
       * @param request GetQualityArchiveTableProgressRequest
       * @return GetQualityArchiveTableProgressResponse
       */
      Models::GetQualityArchiveTableProgressResponse getQualityArchiveTableProgress(const Models::GetQualityArchiveTableProgressRequest &request);

      /**
       * @summary Retrieves a quality rule object. Released in version v5.4.2.
       *
       * @param request GetQualityRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityRuleResponse
       */
      Models::GetQualityRuleResponse getQualityRuleWithOptions(const Models::GetQualityRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a quality rule object. Released in version v5.4.2.
       *
       * @param request GetQualityRuleRequest
       * @return GetQualityRuleResponse
       */
      Models::GetQualityRuleResponse getQualityRule(const Models::GetQualityRuleRequest &request);

      /**
       * @summary Retrieves the details of a quality task object. Released in v5.4.2.
       *
       * @param request GetQualityRuleTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityRuleTaskResponse
       */
      Models::GetQualityRuleTaskResponse getQualityRuleTaskWithOptions(const Models::GetQualityRuleTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a quality task object. Released in v5.4.2.
       *
       * @param request GetQualityRuleTaskRequest
       * @return GetQualityRuleTaskResponse
       */
      Models::GetQualityRuleTaskResponse getQualityRuleTask(const Models::GetQualityRuleTaskRequest &request);

      /**
       * @summary Retrieves the log content of a quality task object. Released in v5.4.2.
       *
       * @param request GetQualityRuleTaskLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityRuleTaskLogResponse
       */
      Models::GetQualityRuleTaskLogResponse getQualityRuleTaskLogWithOptions(const Models::GetQualityRuleTaskLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the log content of a quality task object. Released in v5.4.2.
       *
       * @param request GetQualityRuleTaskLogRequest
       * @return GetQualityRuleTaskLogResponse
       */
      Models::GetQualityRuleTaskLogResponse getQualityRuleTaskLog(const Models::GetQualityRuleTaskLogRequest &request);

      /**
       * @summary Retrieves a quality schedule object. Released in version 5.4.2.
       *
       * @param request GetQualityScheduleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityScheduleResponse
       */
      Models::GetQualityScheduleResponse getQualityScheduleWithOptions(const Models::GetQualityScheduleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a quality schedule object. Released in version 5.4.2.
       *
       * @param request GetQualityScheduleRequest
       * @return GetQualityScheduleResponse
       */
      Models::GetQualityScheduleResponse getQualitySchedule(const Models::GetQualityScheduleRequest &request);

      /**
       * @summary Retrieves the list of scheduling settings by monitored object ID. Release version: v5.4.2.
       *
       * @param request GetQualitySchedulesByWatchIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualitySchedulesByWatchIdResponse
       */
      Models::GetQualitySchedulesByWatchIdResponse getQualitySchedulesByWatchIdWithOptions(const Models::GetQualitySchedulesByWatchIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of scheduling settings by monitored object ID. Release version: v5.4.2.
       *
       * @param request GetQualitySchedulesByWatchIdRequest
       * @return GetQualitySchedulesByWatchIdResponse
       */
      Models::GetQualitySchedulesByWatchIdResponse getQualitySchedulesByWatchId(const Models::GetQualitySchedulesByWatchIdRequest &request);

      /**
       * @summary Retrieves a quality template object. Released in version v5.4.2.
       *
       * @param request GetQualityTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityTemplateResponse
       */
      Models::GetQualityTemplateResponse getQualityTemplateWithOptions(const Models::GetQualityTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a quality template object. Released in version v5.4.2.
       *
       * @param request GetQualityTemplateRequest
       * @return GetQualityTemplateResponse
       */
      Models::GetQualityTemplateResponse getQualityTemplate(const Models::GetQualityTemplateRequest &request);

      /**
       * @summary Retrieves a quality monitoring object.
       * Online version: v5.4.2.
       *
       * @param request GetQualityWatchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityWatchResponse
       */
      Models::GetQualityWatchResponse getQualityWatchWithOptions(const Models::GetQualityWatchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a quality monitoring object.
       * Online version: v5.4.2.
       *
       * @param request GetQualityWatchRequest
       * @return GetQualityWatchResponse
       */
      Models::GetQualityWatchResponse getQualityWatch(const Models::GetQualityWatchRequest &request);

      /**
       * @summary Retrieves quality watchtask records by the original ID of the monitored object, such as a data source ID, table ID, or metric ID. Released in version v5.4.2.
       *
       * @param request GetQualityWatchByObjectIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityWatchByObjectIdResponse
       */
      Models::GetQualityWatchByObjectIdResponse getQualityWatchByObjectIdWithOptions(const Models::GetQualityWatchByObjectIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves quality watchtask records by the original ID of the monitored object, such as a data source ID, table ID, or metric ID. Released in version v5.4.2.
       *
       * @param request GetQualityWatchByObjectIdRequest
       * @return GetQualityWatchByObjectIdResponse
       */
      Models::GetQualityWatchByObjectIdResponse getQualityWatchByObjectId(const Models::GetQualityWatchByObjectIdRequest &request);

      /**
       * @summary Retrieves a monitoring node object. Online version: v5.4.2.
       *
       * @param request GetQualityWatchTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityWatchTaskResponse
       */
      Models::GetQualityWatchTaskResponse getQualityWatchTaskWithOptions(const Models::GetQualityWatchTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a monitoring node object. Online version: v5.4.2.
       *
       * @param request GetQualityWatchTaskRequest
       * @return GetQualityWatchTaskResponse
       */
      Models::GetQualityWatchTaskResponse getQualityWatchTask(const Models::GetQualityWatchTaskRequest &request);

      /**
       * @summary Retrieves the log content of the monitoring task object. Released in v5.4.2.
       *
       * @param request GetQualityWatchTaskLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityWatchTaskLogResponse
       */
      Models::GetQualityWatchTaskLogResponse getQualityWatchTaskLogWithOptions(const Models::GetQualityWatchTaskLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the log content of the monitoring task object. Released in v5.4.2.
       *
       * @param request GetQualityWatchTaskLogRequest
       * @return GetQualityWatchTaskLogResponse
       */
      Models::GetQualityWatchTaskLogResponse getQualityWatchTaskLog(const Models::GetQualityWatchTaskLogRequest &request);

      /**
       * @summary Retrieves the cluster version based on the cluster ID.
       *
       * @param request GetQueueEngineVersionByEnvRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQueueEngineVersionByEnvResponse
       */
      Models::GetQueueEngineVersionByEnvResponse getQueueEngineVersionByEnvWithOptions(const Models::GetQueueEngineVersionByEnvRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the cluster version based on the cluster ID.
       *
       * @param request GetQueueEngineVersionByEnvRequest
       * @return GetQueueEngineVersionByEnvResponse
       */
      Models::GetQueueEngineVersionByEnvResponse getQueueEngineVersionByEnv(const Models::GetQueueEngineVersionByEnvRequest &request);

      /**
       * @summary Retrieves the quality rectification process. Released in version 6.4.0.
       *
       * @param tmpReq GetRectifyFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRectifyFlowResponse
       */
      Models::GetRectifyFlowResponse getRectifyFlowWithOptions(const Models::GetRectifyFlowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the quality rectification process. Released in version 6.4.0.
       *
       * @param request GetRectifyFlowRequest
       * @return GetRectifyFlowResponse
       */
      Models::GetRectifyFlowResponse getRectifyFlow(const Models::GetRectifyFlowRequest &request);

      /**
       * @summary Retrieves the details of a resource file.
       *
       * @param request GetResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetResourceResponse
       */
      Models::GetResourceResponse getResourceWithOptions(const Models::GetResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a resource file.
       *
       * @param request GetResourceRequest
       * @return GetResourceResponse
       */
      Models::GetResourceResponse getResource(const Models::GetResourceRequest &request);

      /**
       * @summary Retrieves the details of a specified version of a resource file.
       *
       * @param request GetResourceByVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetResourceByVersionResponse
       */
      Models::GetResourceByVersionResponse getResourceByVersionWithOptions(const Models::GetResourceByVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified version of a resource file.
       *
       * @param request GetResourceByVersionRequest
       * @return GetResourceByVersionResponse
       */
      Models::GetResourceByVersionResponse getResourceByVersion(const Models::GetResourceByVersionRequest &request);

      /**
       * @summary Online version: v5.4.2.
       *
       * @param tmpReq GetRowPermissionByTableGuidsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRowPermissionByTableGuidsResponse
       */
      Models::GetRowPermissionByTableGuidsResponse getRowPermissionByTableGuidsWithOptions(const Models::GetRowPermissionByTableGuidsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Online version: v5.4.2.
       *
       * @param request GetRowPermissionByTableGuidsRequest
       * @return GetRowPermissionByTableGuidsResponse
       */
      Models::GetRowPermissionByTableGuidsResponse getRowPermissionByTableGuids(const Models::GetRowPermissionByTableGuidsRequest &request);

      /**
       * @summary Queries the details of a data classification. Release version: v5.4.2.
       *
       * @param request GetSecurityClassifyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSecurityClassifyResponse
       */
      Models::GetSecurityClassifyResponse getSecurityClassifyWithOptions(const Models::GetSecurityClassifyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a data classification. Release version: v5.4.2.
       *
       * @param request GetSecurityClassifyRequest
       * @return GetSecurityClassifyResponse
       */
      Models::GetSecurityClassifyResponse getSecurityClassify(const Models::GetSecurityClassifyRequest &request);

      /**
       * @summary Retrieves the details of the recognition result. Release version: v5.4.2.
       *
       * @param request GetSecurityIdentifyResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSecurityIdentifyResultResponse
       */
      Models::GetSecurityIdentifyResultResponse getSecurityIdentifyResultWithOptions(const Models::GetSecurityIdentifyResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of the recognition result. Release version: v5.4.2.
       *
       * @param request GetSecurityIdentifyResultRequest
       * @return GetSecurityIdentifyResultResponse
       */
      Models::GetSecurityIdentifyResultResponse getSecurityIdentifyResult(const Models::GetSecurityIdentifyResultRequest &request);

      /**
       * @summary Retrieves the details of a data classification level. Release version: v5.4.2.
       *
       * @param request GetSecurityLevelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSecurityLevelResponse
       */
      Models::GetSecurityLevelResponse getSecurityLevelWithOptions(const Models::GetSecurityLevelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a data classification level. Release version: v5.4.2.
       *
       * @param request GetSecurityLevelRequest
       * @return GetSecurityLevelResponse
       */
      Models::GetSecurityLevelResponse getSecurityLevel(const Models::GetSecurityLevelRequest &request);

      /**
       * @summary Retrieves the value of a key by its name. Available since v5.4.2.
       *
       * @param request GetSecuritySecretKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSecuritySecretKeyResponse
       */
      Models::GetSecuritySecretKeyResponse getSecuritySecretKeyWithOptions(const Models::GetSecuritySecretKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the value of a key by its name. Available since v5.4.2.
       *
       * @param request GetSecuritySecretKeyRequest
       * @return GetSecuritySecretKeyResponse
       */
      Models::GetSecuritySecretKeyResponse getSecuritySecretKey(const Models::GetSecuritySecretKeyRequest &request);

      /**
       * @summary Retrieves the Dataphin server version.
       *
       * @description Queries the details of published APIs based on the appKey.
       *
       * @param request GetServerVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetServerVersionResponse
       */
      Models::GetServerVersionResponse getServerVersionWithOptions(const Models::GetServerVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the Dataphin server version.
       *
       * @description Queries the details of published APIs based on the appKey.
       *
       * @param request GetServerVersionRequest
       * @return GetServerVersionResponse
       */
      Models::GetServerVersionResponse getServerVersion(const Models::GetServerVersionRequest &request);

      /**
       * @summary Retrieves the description and metadata of an integration source table, including the table description and field list. This operation supports three sources: project or compute source tables, direct query tables of data sources, and externally collected data sources. The query results are returned in real time. For external data sources, metadata collection must be completed first. Release version: v6.3.2.
       *
       * @param tmpReq GetSourceTableMetaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSourceTableMetaResponse
       */
      Models::GetSourceTableMetaResponse getSourceTableMetaWithOptions(const Models::GetSourceTableMetaRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the description and metadata of an integration source table, including the table description and field list. This operation supports three sources: project or compute source tables, direct query tables of data sources, and externally collected data sources. The query results are returned in real time. For external data sources, metadata collection must be completed first. Release version: v6.3.2.
       *
       * @param request GetSourceTableMetaRequest
       * @return GetSourceTableMetaResponse
       */
      Models::GetSourceTableMetaResponse getSourceTableMeta(const Models::GetSourceTableMetaRequest &request);

      /**
       * @summary Retrieves the Spark client information for the cluster associated with the compute source.
       *
       * @param request GetSparkLocalClientInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSparkLocalClientInfoResponse
       */
      Models::GetSparkLocalClientInfoResponse getSparkLocalClientInfoWithOptions(const Models::GetSparkLocalClientInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the Spark client information for the cluster associated with the compute source.
       *
       * @param request GetSparkLocalClientInfoRequest
       * @return GetSparkLocalClientInfoResponse
       */
      Models::GetSparkLocalClientInfoResponse getSparkLocalClientInfo(const Models::GetSparkLocalClientInfoRequest &request);

      /**
       * @summary Retrieves the details of a standard. Released in v5.4.2.
       *
       * @param tmpReq GetStandardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStandardResponse
       */
      Models::GetStandardResponse getStandardWithOptions(const Models::GetStandardRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a standard. Released in v5.4.2.
       *
       * @param request GetStandardRequest
       * @return GetStandardResponse
       */
      Models::GetStandardResponse getStandard(const Models::GetStandardRequest &request);

      /**
       * @summary Retrieves the details of a data standard lookup table. Available in v5.4.2 and later.
       *
       * @param request GetStandardLookupTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStandardLookupTableResponse
       */
      Models::GetStandardLookupTableResponse getStandardLookupTableWithOptions(const Models::GetStandardLookupTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a data standard lookup table. Available in v5.4.2 and later.
       *
       * @param request GetStandardLookupTableRequest
       * @return GetStandardLookupTableResponse
       */
      Models::GetStandardLookupTableResponse getStandardLookupTable(const Models::GetStandardLookupTableRequest &request);

      /**
       * @summary Retrieves the details of a standard set. Release version: v5.4.2.
       *
       * @param request GetStandardSetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStandardSetResponse
       */
      Models::GetStandardSetResponse getStandardSetWithOptions(const Models::GetStandardSetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a standard set. Release version: v5.4.2.
       *
       * @param request GetStandardSetRequest
       * @return GetStandardSetResponse
       */
      Models::GetStandardSetResponse getStandardSet(const Models::GetStandardSetRequest &request);

      /**
       * @summary Queries the statistics of standards by standard type under a directory.
       * Available since: v5.4.2.
       *
       * @param tmpReq GetStandardStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStandardStatisticsResponse
       */
      Models::GetStandardStatisticsResponse getStandardStatisticsWithOptions(const Models::GetStandardStatisticsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics of standards by standard type under a directory.
       * Available since: v5.4.2.
       *
       * @param request GetStandardStatisticsRequest
       * @return GetStandardStatisticsResponse
       */
      Models::GetStandardStatisticsResponse getStandardStatistics(const Models::GetStandardStatisticsRequest &request);

      /**
       * @summary Retrieves the details of a data standard template. Released in version v5.4.2.
       *
       * @param tmpReq GetStandardTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStandardTemplateResponse
       */
      Models::GetStandardTemplateResponse getStandardTemplateWithOptions(const Models::GetStandardTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a data standard template. Released in version v5.4.2.
       *
       * @param request GetStandardTemplateRequest
       * @return GetStandardTemplateResponse
       */
      Models::GetStandardTemplateResponse getStandardTemplate(const Models::GetStandardTemplateRequest &request);

      /**
       * @summary Retrieves the details of a data standard word root. Released in v5.4.2.
       *
       * @param request GetStandardWordRootRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStandardWordRootResponse
       */
      Models::GetStandardWordRootResponse getStandardWordRootWithOptions(const Models::GetStandardWordRootRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a data standard word root. Released in v5.4.2.
       *
       * @param request GetStandardWordRootRequest
       * @return GetStandardWordRootResponse
       */
      Models::GetStandardWordRootResponse getStandardWordRoot(const Models::GetStandardWordRootRequest &request);

      /**
       * @summary Queries a list of real-time development tasks.
       *
       * @param request GetStreamJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStreamJobsResponse
       */
      Models::GetStreamJobsResponse getStreamJobsWithOptions(const Models::GetStreamJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of real-time development tasks.
       *
       * @param request GetStreamJobsRequest
       * @return GetStreamJobsResponse
       */
      Models::GetStreamJobsResponse getStreamJobs(const Models::GetStreamJobsRequest &request);

      /**
       * @summary Retrieves the full text of JobManager or TaskManager logs. Available since version 6.4.0.
       *
       * @description Retrieves the full text of JobManager or TaskManager logs in the production environment.
       *
       * @param request GetStreamLogContentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStreamLogContentResponse
       */
      Models::GetStreamLogContentResponse getStreamLogContentWithOptions(const Models::GetStreamLogContentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the full text of JobManager or TaskManager logs. Available since version 6.4.0.
       *
       * @description Retrieves the full text of JobManager or TaskManager logs in the production environment.
       *
       * @param request GetStreamLogContentRequest
       * @return GetStreamLogContentResponse
       */
      Models::GetStreamLogContentResponse getStreamLogContent(const Models::GetStreamLogContentRequest &request);

      /**
       * @summary Retrieves a single start or stop operation record and the log content. Available since version 6.4.0.
       *
       * @description Retrieves a single start or stop operation record and the log content by querying the production environment.
       *
       * @param request GetStreamOpsRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStreamOpsRecordResponse
       */
      Models::GetStreamOpsRecordResponse getStreamOpsRecordWithOptions(const Models::GetStreamOpsRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a single start or stop operation record and the log content. Available since version 6.4.0.
       *
       * @description Retrieves a single start or stop operation record and the log content by querying the production environment.
       *
       * @param request GetStreamOpsRecordRequest
       * @return GetStreamOpsRecordResponse
       */
      Models::GetStreamOpsRecordResponse getStreamOpsRecord(const Models::GetStreamOpsRecordRequest &request);

      /**
       * @summary Queries the basic information and running status of a real-time task. Available since v6.4.0.
       *
       * @description Queries the basic information and running status of a real-time task. The DEV and PROD environments are supported.
       *
       * @param request GetStreamTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStreamTaskResponse
       */
      Models::GetStreamTaskResponse getStreamTaskWithOptions(const Models::GetStreamTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the basic information and running status of a real-time task. Available since v6.4.0.
       *
       * @description Queries the basic information and running status of a real-time task. The DEV and PROD environments are supported.
       *
       * @param request GetStreamTaskRequest
       * @return GetStreamTaskResponse
       */
      Models::GetStreamTaskResponse getStreamTask(const Models::GetStreamTaskRequest &request);

      /**
       * @summary Queries an aggregate table. Available since version 6.5.0.
       *
       * @description Queries the current working version of an aggregate table in a specified environment, including the project, statistical granularity, primary key, partitions, and physical fields. Use the BizUnitId and ModelId returned by ListSummaryTables, and keep the same Env as the list query. You do not need to provide ProjectId or QueryDraft.
       *
       * @param request GetSummaryTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSummaryTableResponse
       */
      Models::GetSummaryTableResponse getSummaryTableWithOptions(const Models::GetSummaryTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an aggregate table. Available since version 6.5.0.
       *
       * @description Queries the current working version of an aggregate table in a specified environment, including the project, statistical granularity, primary key, partitions, and physical fields. Use the BizUnitId and ModelId returned by ListSummaryTables, and keep the same Env as the list query. You do not need to provide ProjectId or QueryDraft.
       *
       * @param request GetSummaryTableRequest
       * @return GetSummaryTableResponse
       */
      Models::GetSummaryTableResponse getSummaryTable(const Models::GetSummaryTableRequest &request);

      /**
       * @summary Retrieves the dagrun information for all business dates of a data backfill workflow.
       *
       * @param request GetSupplementDagrunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSupplementDagrunResponse
       */
      Models::GetSupplementDagrunResponse getSupplementDagrunWithOptions(const Models::GetSupplementDagrunRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the dagrun information for all business dates of a data backfill workflow.
       *
       * @param request GetSupplementDagrunRequest
       * @return GetSupplementDagrunResponse
       */
      Models::GetSupplementDagrunResponse getSupplementDagrun(const Models::GetSupplementDagrunRequest &request);

      /**
       * @summary Lists all node instances for a specific business date in a data backfill workflow.
       *
       * @param request GetSupplementDagrunInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSupplementDagrunInstanceResponse
       */
      Models::GetSupplementDagrunInstanceResponse getSupplementDagrunInstanceWithOptions(const Models::GetSupplementDagrunInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all node instances for a specific business date in a data backfill workflow.
       *
       * @param request GetSupplementDagrunInstanceRequest
       * @return GetSupplementDagrunInstanceResponse
       */
      Models::GetSupplementDagrunInstanceResponse getSupplementDagrunInstance(const Models::GetSupplementDagrunInstanceRequest &request);

      /**
       * @summary Queries the details of the table asset inventory. Released in version 6.3.2.
       *
       * @param request GetTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTableResponse
       */
      Models::GetTableResponse getTableWithOptions(const Models::GetTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of the table asset inventory. Released in version 6.3.2.
       *
       * @param request GetTableRequest
       * @return GetTableResponse
       */
      Models::GetTableResponse getTable(const Models::GetTableRequest &request);

      /**
       * @summary Queries the column lineage information of tables.
       *
       * @param tmpReq GetTableColumnLineageByTaskIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTableColumnLineageByTaskIdResponse
       */
      Models::GetTableColumnLineageByTaskIdResponse getTableColumnLineageByTaskIdWithOptions(const Models::GetTableColumnLineageByTaskIdRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the column lineage information of tables.
       *
       * @param request GetTableColumnLineageByTaskIdRequest
       * @return GetTableColumnLineageByTaskIdResponse
       */
      Models::GetTableColumnLineageByTaskIdResponse getTableColumnLineageByTaskId(const Models::GetTableColumnLineageByTaskIdRequest &request);

      /**
       * @summary Queries the lineage information of asset table fields. Release version: v5.4.2.
       *
       * @param tmpReq GetTableColumnLineagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTableColumnLineagesResponse
       */
      Models::GetTableColumnLineagesResponse getTableColumnLineagesWithOptions(const Models::GetTableColumnLineagesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the lineage information of asset table fields. Release version: v5.4.2.
       *
       * @param request GetTableColumnLineagesRequest
       * @return GetTableColumnLineagesResponse
       */
      Models::GetTableColumnLineagesResponse getTableColumnLineages(const Models::GetTableColumnLineagesRequest &request);

      /**
       * @summary Queries the fields of Dataphin tables in the asset inventory. Supported table types include logical dimension tables, logical fact tables, logical aggregate tables, logical tag tables, logical table views, physical tables, physical views, and materialized views. Released in v5.4.2.
       *
       * @param request GetTableColumnsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTableColumnsResponse
       */
      Models::GetTableColumnsResponse getTableColumnsWithOptions(const Models::GetTableColumnsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the fields of Dataphin tables in the asset inventory. Supported table types include logical dimension tables, logical fact tables, logical aggregate tables, logical tag tables, logical table views, physical tables, physical views, and materialized views. Released in v5.4.2.
       *
       * @param request GetTableColumnsRequest
       * @return GetTableColumnsResponse
       */
      Models::GetTableColumnsResponse getTableColumns(const Models::GetTableColumnsRequest &request);

      /**
       * @summary Queries table lineage information.
       *
       * @param tmpReq GetTableLineageByTaskIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTableLineageByTaskIdResponse
       */
      Models::GetTableLineageByTaskIdResponse getTableLineageByTaskIdWithOptions(const Models::GetTableLineageByTaskIdRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries table lineage information.
       *
       * @param request GetTableLineageByTaskIdRequest
       * @return GetTableLineageByTaskIdResponse
       */
      Models::GetTableLineageByTaskIdResponse getTableLineageByTaskId(const Models::GetTableLineageByTaskIdRequest &request);

      /**
       * @summary Queries the lineage information of asset tables. Available since v5.4.2.
       *
       * @param tmpReq GetTableLineagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTableLineagesResponse
       */
      Models::GetTableLineagesResponse getTableLineagesWithOptions(const Models::GetTableLineagesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the lineage information of asset tables. Available since v5.4.2.
       *
       * @param request GetTableLineagesRequest
       * @return GetTableLineagesResponse
       */
      Models::GetTableLineagesResponse getTableLineages(const Models::GetTableLineagesRequest &request);

      /**
       * @summary Queries the progress of a transfer task based on the transfer task ID.
       *
       * @param request GetTransferInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTransferInfoResponse
       */
      Models::GetTransferInfoResponse getTransferInfoWithOptions(const Models::GetTransferInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the progress of a transfer task based on the transfer task ID.
       *
       * @param request GetTransferInfoRequest
       * @return GetTransferInfoResponse
       */
      Models::GetTransferInfoResponse getTransferInfo(const Models::GetTransferInfoRequest &request);

      /**
       * @summary Retrieves the details of a custom function.
       *
       * @param request GetUdfRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUdfResponse
       */
      Models::GetUdfResponse getUdfWithOptions(const Models::GetUdfRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a custom function.
       *
       * @param request GetUdfRequest
       * @return GetUdfResponse
       */
      Models::GetUdfResponse getUdf(const Models::GetUdfRequest &request);

      /**
       * @summary Queries the details of a custom function version.
       *
       * @param request GetUdfByVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUdfByVersionResponse
       */
      Models::GetUdfByVersionResponse getUdfByVersionWithOptions(const Models::GetUdfByVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a custom function version.
       *
       * @param request GetUdfByVersionRequest
       * @return GetUdfByVersionResponse
       */
      Models::GetUdfByVersionResponse getUdfByVersion(const Models::GetUdfByVersionRequest &request);

      /**
       * @summary Retrieves the current user information based on the AccessKey ID and AccessKey secret used for request signing. Released in version 6.3.0.
       *
       * @param request GetUserByAccessKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserByAccessKeyResponse
       */
      Models::GetUserByAccessKeyResponse getUserByAccessKeyWithOptions(const Models::GetUserByAccessKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the current user information based on the AccessKey ID and AccessKey secret used for request signing. Released in version 6.3.0.
       *
       * @param request GetUserByAccessKeyRequest
       * @return GetUserByAccessKeyResponse
       */
      Models::GetUserByAccessKeyResponse getUserByAccessKey(const Models::GetUserByAccessKeyRequest &request);

      /**
       * @summary Retrieves user details by the original user ID.
       *
       * @param request GetUserBySourceIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserBySourceIdResponse
       */
      Models::GetUserBySourceIdResponse getUserBySourceIdWithOptions(const Models::GetUserBySourceIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves user details by the original user ID.
       *
       * @param request GetUserBySourceIdRequest
       * @return GetUserBySourceIdResponse
       */
      Models::GetUserBySourceIdResponse getUserBySourceId(const Models::GetUserBySourceIdRequest &request);

      /**
       * @summary Retrieves the details of a user group.
       *
       * @param request GetUserGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserGroupResponse
       */
      Models::GetUserGroupResponse getUserGroupWithOptions(const Models::GetUserGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a user group.
       *
       * @param request GetUserGroupRequest
       * @return GetUserGroupResponse
       */
      Models::GetUserGroupResponse getUserGroup(const Models::GetUserGroupRequest &request);

      /**
       * @summary Retrieves user information in batches based on user IDs.
       *
       * @param tmpReq GetUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUsersResponse
       */
      Models::GetUsersResponse getUsersWithOptions(const Models::GetUsersRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves user information in batches based on user IDs.
       *
       * @param request GetUsersRequest
       * @return GetUsersResponse
       */
      Models::GetUsersResponse getUsers(const Models::GetUsersRequest &request);

      /**
       * @summary Grants permissions for an API.
       *
       * @param tmpReq GrantDataServiceApiRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GrantDataServiceApiResponse
       */
      Models::GrantDataServiceApiResponse grantDataServiceApiWithOptions(const Models::GrantDataServiceApiRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants permissions for an API.
       *
       * @param request GrantDataServiceApiRequest
       * @return GrantDataServiceApiResponse
       */
      Models::GrantDataServiceApiResponse grantDataServiceApi(const Models::GrantDataServiceApiRequest &request);

      /**
       * @summary Grants permissions to users for resources.
       *
       * @param tmpReq GrantResourcePermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GrantResourcePermissionResponse
       */
      Models::GrantResourcePermissionResponse grantResourcePermissionWithOptions(const Models::GrantResourcePermissionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants permissions to users for resources.
       *
       * @param request GrantResourcePermissionRequest
       * @return GrantResourcePermissionResponse
       */
      Models::GrantResourcePermissionResponse grantResourcePermission(const Models::GrantResourcePermissionRequest &request);

      /**
       * @summary Processes an approval task by approving or rejecting it. Only approval tasks in the internal approval system are supported. For approval tasks in external approval systems such as DingTalk, Lark, or third-party systems, process them in the corresponding systems.
       *
       * @param tmpReq HandleApprovalTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return HandleApprovalTaskResponse
       */
      Models::HandleApprovalTaskResponse handleApprovalTaskWithOptions(const Models::HandleApprovalTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Processes an approval task by approving or rejecting it. Only approval tasks in the internal approval system are supported. For approval tasks in external approval systems such as DingTalk, Lark, or third-party systems, process them in the corresponding systems.
       *
       * @param request HandleApprovalTaskRequest
       * @return HandleApprovalTaskResponse
       */
      Models::HandleApprovalTaskResponse handleApprovalTask(const Models::HandleApprovalTaskRequest &request);

      /**
       * @summary Imports the knowledge graph model definition. Release version: v6.1.1.
       *
       * @param tmpReq ImportKgSchemaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImportKgSchemaResponse
       */
      Models::ImportKgSchemaResponse importKgSchemaWithOptions(const Models::ImportKgSchemaRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports the knowledge graph model definition. Release version: v6.1.1.
       *
       * @param request ImportKgSchemaRequest
       * @return ImportKgSchemaResponse
       */
      Models::ImportKgSchemaResponse importKgSchema(const Models::ImportKgSchemaRequest &request);

      /**
       * @summary Retrieves the global roles that can be assigned to tenant members. Only built-in global roles are supported. Custom global roles are not supported.
       *
       * @param request ListAddableRolesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAddableRolesResponse
       */
      Models::ListAddableRolesResponse listAddableRolesWithOptions(const Models::ListAddableRolesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the global roles that can be assigned to tenant members. Only built-in global roles are supported. Custom global roles are not supported.
       *
       * @param request ListAddableRolesRequest
       * @return ListAddableRolesResponse
       */
      Models::ListAddableRolesResponse listAddableRoles(const Models::ListAddableRolesRequest &request);

      /**
       * @summary Queries the users that can be added to a tenant. Only super administrators and system administrators can call this operation. The users must be added to the user member list of the Dataphin instance but have not yet been added to the tenant member list.
       *
       * @param tmpReq ListAddableUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAddableUsersResponse
       */
      Models::ListAddableUsersResponse listAddableUsersWithOptions(const Models::ListAddableUsersRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the users that can be added to a tenant. Only super administrators and system administrators can call this operation. The users must be added to the user member list of the Dataphin instance but have not yet been added to the tenant member list.
       *
       * @param request ListAddableUsersRequest
       * @return ListAddableUsersResponse
       */
      Models::ListAddableUsersResponse listAddableUsers(const Models::ListAddableUsersRequest &request);

      /**
       * @summary Queries multiple alerting events based on a conditional query.
       *
       * @param tmpReq ListAlertEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertEventsResponse
       */
      Models::ListAlertEventsResponse listAlertEventsWithOptions(const Models::ListAlertEventsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries multiple alerting events based on a conditional query.
       *
       * @param request ListAlertEventsRequest
       * @return ListAlertEventsResponse
       */
      Models::ListAlertEventsResponse listAlertEvents(const Models::ListAlertEventsRequest &request);

      /**
       * @summary Queries multiple push records based on a conditional query.
       *
       * @param tmpReq ListAlertNotificationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertNotificationsResponse
       */
      Models::ListAlertNotificationsResponse listAlertNotificationsWithOptions(const Models::ListAlertNotificationsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries multiple push records based on a conditional query.
       *
       * @param request ListAlertNotificationsRequest
       * @return ListAlertNotificationsResponse
       */
      Models::ListAlertNotificationsResponse listAlertNotifications(const Models::ListAlertNotificationsRequest &request);

      /**
       * @summary Queries the API list for an application.
       *
       * @description Queries the details of published APIs by AppKey.
       *
       * @param tmpReq ListApiByAppRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListApiByAppResponse
       */
      Models::ListApiByAppResponse listApiByAppWithOptions(const Models::ListApiByAppRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the API list for an application.
       *
       * @description Queries the details of published APIs by AppKey.
       *
       * @param request ListApiByAppRequest
       * @return ListApiByAppResponse
       */
      Models::ListApiByAppResponse listApiByApp(const Models::ListApiByAppRequest &request);

      /**
       * @summary Queries a paging list of approval nodes based on the relationship between the current user and the approval nodes. Online version number: v6.3.0.
       *
       * @param tmpReq ListApprovalTasksByUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListApprovalTasksByUserResponse
       */
      Models::ListApprovalTasksByUserResponse listApprovalTasksByUserWithOptions(const Models::ListApprovalTasksByUserRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a paging list of approval nodes based on the relationship between the current user and the approval nodes. Online version number: v6.3.0.
       *
       * @param request ListApprovalTasksByUserRequest
       * @return ListApprovalTasksByUserResponse
       */
      Models::ListApprovalTasksByUserResponse listApprovalTasksByUser(const Models::ListApprovalTasksByUserRequest &request);

      /**
       * @summary Queries the list of published directories under a specified asset topic. Release version: v6.3.0.
       *
       * @param tmpReq ListAssetDirectoriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAssetDirectoriesResponse
       */
      Models::ListAssetDirectoriesResponse listAssetDirectoriesWithOptions(const Models::ListAssetDirectoriesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of published directories under a specified asset topic. Release version: v6.3.0.
       *
       * @param request ListAssetDirectoriesRequest
       * @return ListAssetDirectoriesResponse
       */
      Models::ListAssetDirectoriesResponse listAssetDirectories(const Models::ListAssetDirectoriesRequest &request);

      /**
       * @summary Queries the list of published asset listing topics. Release version: v6.3.0.
       *
       * @param tmpReq ListAssetTopicsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAssetTopicsResponse
       */
      Models::ListAssetTopicsResponse listAssetTopicsWithOptions(const Models::ListAssetTopicsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of published asset listing topics. Release version: v6.3.0.
       *
       * @param request ListAssetTopicsRequest
       * @return ListAssetTopicsResponse
       */
      Models::ListAssetTopicsResponse listAssetTopics(const Models::ListAssetTopicsRequest &request);

      /**
       * @summary Performs a paging query for the atomic metrics that you have permissions to view by business unit, and returns the results in descending order of modification time. You can specify a project, filter criteria, and keywords. Use the Id and ProjectId of each item in Data.Data[] as the Id and ProjectId for GetAtomicIndex, and use the same Env. To view uncommitted content, set QueryDraft to true.
       *
       * @description Performs a paging query for the atomic metrics that you have permissions to view by business unit, and returns the results in descending order of modification time. You can specify a project, filter criteria, and keywords. Use the Id and ProjectId of each item in Data.Data[] as the Id and ProjectId for GetAtomicIndex, and use the same Env. To view uncommitted content, set QueryDraft to true.
       *
       * @param tmpReq ListAtomicIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAtomicIndexResponse
       */
      Models::ListAtomicIndexResponse listAtomicIndexWithOptions(const Models::ListAtomicIndexRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for the atomic metrics that you have permissions to view by business unit, and returns the results in descending order of modification time. You can specify a project, filter criteria, and keywords. Use the Id and ProjectId of each item in Data.Data[] as the Id and ProjectId for GetAtomicIndex, and use the same Env. To view uncommitted content, set QueryDraft to true.
       *
       * @description Performs a paging query for the atomic metrics that you have permissions to view by business unit, and returns the results in descending order of modification time. You can specify a project, filter criteria, and keywords. Use the Id and ProjectId of each item in Data.Data[] as the Id and ProjectId for GetAtomicIndex, and use the same Env. To view uncommitted content, set QueryDraft to true.
       *
       * @param request ListAtomicIndexRequest
       * @return ListAtomicIndexResponse
       */
      Models::ListAtomicIndexResponse listAtomicIndex(const Models::ListAtomicIndexRequest &request);

      /**
       * @summary Queries the specific field list of APIs applied for by an application.
       *
       * @description ## Request description
       * This API allows you to query APIs authorized to an application by providing the tenant ID, AppKey, or keywords of the application name. Paged queries are supported. The returned data includes the API ID, name, associated project, authorization validity periods for the development and production environments, permission type, and field lists for the production and development environments (including field or parameter name, parameter type, description, example value, and authorization status). Note that paging parameters are required.
       *
       * @param tmpReq ListAuthorizedDataServiceApiDetailsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAuthorizedDataServiceApiDetailsResponse
       */
      Models::ListAuthorizedDataServiceApiDetailsResponse listAuthorizedDataServiceApiDetailsWithOptions(const Models::ListAuthorizedDataServiceApiDetailsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the specific field list of APIs applied for by an application.
       *
       * @description ## Request description
       * This API allows you to query APIs authorized to an application by providing the tenant ID, AppKey, or keywords of the application name. Paged queries are supported. The returned data includes the API ID, name, associated project, authorization validity periods for the development and production environments, permission type, and field lists for the production and development environments (including field or parameter name, parameter type, description, example value, and authorization status). Note that paging parameters are required.
       *
       * @param request ListAuthorizedDataServiceApiDetailsRequest
       * @return ListAuthorizedDataServiceApiDetailsResponse
       */
      Models::ListAuthorizedDataServiceApiDetailsResponse listAuthorizedDataServiceApiDetails(const Models::ListAuthorizedDataServiceApiDetailsRequest &request);

      /**
       * @summary Queries a list of offline computing tasks. Supports fuzzy search by task name and exact matching by output table name to locate the task that generates the table and retrieve its file ID. Available since version 6.3.2.
       *
       * @param tmpReq ListBatchTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListBatchTasksResponse
       */
      Models::ListBatchTasksResponse listBatchTasksWithOptions(const Models::ListBatchTasksRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of offline computing tasks. Supports fuzzy search by task name and exact matching by output table name to locate the task that generates the table and retrieve its file ID. Available since version 6.3.2.
       *
       * @param request ListBatchTasksRequest
       * @return ListBatchTasksResponse
       */
      Models::ListBatchTasksResponse listBatchTasks(const Models::ListBatchTasksRequest &request);

      /**
       * @summary Queries offline computing templates by paging. Online version: v6.2.0.
       *
       * @param tmpReq ListBatchTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListBatchTemplatesResponse
       */
      Models::ListBatchTemplatesResponse listBatchTemplatesWithOptions(const Models::ListBatchTemplatesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries offline computing templates by paging. Online version: v6.2.0.
       *
       * @param request ListBatchTemplatesRequest
       * @return ListBatchTemplatesResponse
       */
      Models::ListBatchTemplatesResponse listBatchTemplates(const Models::ListBatchTemplatesRequest &request);

      /**
       * @summary Performs a paging query for business conditions that you have permissions to view by business unit, and returns the results in descending order of modification time. You can specify a project, filter criteria, and keywords. Use the Id and ProjectId of each item in Data.Data[] as the Id and ProjectId for GetBizCondition, and use the same Env. To view uncommitted content, set QueryDraft to true.
       *
       * @description Performs a paging query for business conditions that you have permissions to view by business unit, and returns the results in descending order of modification time. You can specify a project, filter criteria, and keywords. Use the Id and ProjectId of each item in Data.Data[] as the Id and ProjectId for GetBizCondition, and use the same Env. To view uncommitted content, set QueryDraft to true.
       *
       * @param tmpReq ListBizConditionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListBizConditionResponse
       */
      Models::ListBizConditionResponse listBizConditionWithOptions(const Models::ListBizConditionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for business conditions that you have permissions to view by business unit, and returns the results in descending order of modification time. You can specify a project, filter criteria, and keywords. Use the Id and ProjectId of each item in Data.Data[] as the Id and ProjectId for GetBizCondition, and use the same Env. To view uncommitted content, set QueryDraft to true.
       *
       * @description Performs a paging query for business conditions that you have permissions to view by business unit, and returns the results in descending order of modification time. You can specify a project, filter criteria, and keywords. Use the Id and ProjectId of each item in Data.Data[] as the Id and ProjectId for GetBizCondition, and use the same Env. To view uncommitted content, set QueryDraft to true.
       *
       * @param request ListBizConditionRequest
       * @return ListBizConditionResponse
       */
      Models::ListBizConditionResponse listBizCondition(const Models::ListBizConditionRequest &request);

      /**
       * @summary Queries a list of business entities.
       *
       * @param tmpReq ListBizEntitiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListBizEntitiesResponse
       */
      Models::ListBizEntitiesResponse listBizEntitiesWithOptions(const Models::ListBizEntitiesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of business entities.
       *
       * @param request ListBizEntitiesRequest
       * @return ListBizEntitiesResponse
       */
      Models::ListBizEntitiesResponse listBizEntities(const Models::ListBizEntitiesRequest &request);

      /**
       * @summary Queries all business units under the current tenant.
       *
       * @param request ListBizUnitsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListBizUnitsResponse
       */
      Models::ListBizUnitsResponse listBizUnitsWithOptions(const Models::ListBizUnitsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all business units under the current tenant.
       *
       * @param request ListBizUnitsRequest
       * @return ListBizUnitsResponse
       */
      Models::ListBizUnitsResponse listBizUnits(const Models::ListBizUnitsRequest &request);

      /**
       * @summary Queries the list of asset catalog entries. Online version: v6.1.0.
       *
       * @param tmpReq ListCatalogAssetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCatalogAssetsResponse
       */
      Models::ListCatalogAssetsResponse listCatalogAssetsWithOptions(const Models::ListCatalogAssetsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of asset catalog entries. Online version: v6.1.0.
       *
       * @param request ListCatalogAssetsRequest
       * @return ListCatalogAssetsResponse
       */
      Models::ListCatalogAssetsResponse listCatalogAssets(const Models::ListCatalogAssetsRequest &request);

      /**
       * @summary Queries the list of clusters. Release version: v6.3.0.
       *
       * @description Retrieves the list of clusters.
       *
       * @param tmpReq ListComputeClustersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListComputeClustersResponse
       */
      Models::ListComputeClustersResponse listComputeClustersWithOptions(const Models::ListComputeClustersRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of clusters. Release version: v6.3.0.
       *
       * @description Retrieves the list of clusters.
       *
       * @param request ListComputeClustersRequest
       * @return ListComputeClustersResponse
       */
      Models::ListComputeClustersResponse listComputeClusters(const Models::ListComputeClustersRequest &request);

      /**
       * @summary Queries the list of compute sources.
       *
       * @param tmpReq ListComputeSourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListComputeSourcesResponse
       */
      Models::ListComputeSourcesResponse listComputeSourcesWithOptions(const Models::ListComputeSourcesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of compute sources.
       *
       * @param request ListComputeSourcesRequest
       * @return ListComputeSourcesResponse
       */
      Models::ListComputeSourcesResponse listComputeSources(const Models::ListComputeSourcesRequest &request);

      /**
       * @summary Queries the list of data domains.
       *
       * @param tmpReq ListDataDomainsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataDomainsResponse
       */
      Models::ListDataDomainsResponse listDataDomainsWithOptions(const Models::ListDataDomainsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of data domains.
       *
       * @param request ListDataDomainsRequest
       * @return ListDataDomainsResponse
       */
      Models::ListDataDomainsResponse listDataDomains(const Models::ListDataDomainsRequest &request);

      /**
       * @summary Queries API invoke statistics information for O&M analysis.
       *
       * @param tmpReq ListDataServiceApiCallStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataServiceApiCallStatisticsResponse
       */
      Models::ListDataServiceApiCallStatisticsResponse listDataServiceApiCallStatisticsWithOptions(const Models::ListDataServiceApiCallStatisticsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries API invoke statistics information for O&M analysis.
       *
       * @param request ListDataServiceApiCallStatisticsRequest
       * @return ListDataServiceApiCallStatisticsResponse
       */
      Models::ListDataServiceApiCallStatisticsResponse listDataServiceApiCallStatistics(const Models::ListDataServiceApiCallStatisticsRequest &request);

      /**
       * @summary Performs a paging query on data service invoke logs.
       *
       * @param tmpReq ListDataServiceApiCallsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataServiceApiCallsResponse
       */
      Models::ListDataServiceApiCallsResponse listDataServiceApiCallsWithOptions(const Models::ListDataServiceApiCallsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on data service invoke logs.
       *
       * @param request ListDataServiceApiCallsRequest
       * @return ListDataServiceApiCallsResponse
       */
      Models::ListDataServiceApiCallsResponse listDataServiceApiCalls(const Models::ListDataServiceApiCallsRequest &request);

      /**
       * @summary Analyzes the impact of API call exceptions for operations and maintenance.
       *
       * @param tmpReq ListDataServiceApiImpactsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataServiceApiImpactsResponse
       */
      Models::ListDataServiceApiImpactsResponse listDataServiceApiImpactsWithOptions(const Models::ListDataServiceApiImpactsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Analyzes the impact of API call exceptions for operations and maintenance.
       *
       * @param request ListDataServiceApiImpactsRequest
       * @return ListDataServiceApiImpactsResponse
       */
      Models::ListDataServiceApiImpactsResponse listDataServiceApiImpacts(const Models::ListDataServiceApiImpactsRequest &request);

      /**
       * @summary Queries all applications under a data service tenant. All tenant members can perform this operation. Available since v6.0.0.
       *
       * @param tmpReq ListDataServiceAppsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataServiceAppsResponse
       */
      Models::ListDataServiceAppsResponse listDataServiceAppsWithOptions(const Models::ListDataServiceAppsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all applications under a data service tenant. All tenant members can perform this operation. Available since v6.0.0.
       *
       * @param request ListDataServiceAppsRequest
       * @return ListDataServiceAppsResponse
       */
      Models::ListDataServiceAppsResponse listDataServiceApps(const Models::ListDataServiceAppsRequest &request);

      /**
       * @summary Queries the applications that the current user is authorized to access.
       *
       * @param tmpReq ListDataServiceAuthorizedAppsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataServiceAuthorizedAppsResponse
       */
      Models::ListDataServiceAuthorizedAppsResponse listDataServiceAuthorizedAppsWithOptions(const Models::ListDataServiceAuthorizedAppsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the applications that the current user is authorized to access.
       *
       * @param request ListDataServiceAuthorizedAppsRequest
       * @return ListDataServiceAuthorizedAppsResponse
       */
      Models::ListDataServiceAuthorizedAppsResponse listDataServiceAuthorizedApps(const Models::ListDataServiceAuthorizedAppsRequest &request);

      /**
       * @summary Retrieves the list of API permissions managed by the current user.
       *
       * @param tmpReq ListDataServiceMyApiPermissionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataServiceMyApiPermissionsResponse
       */
      Models::ListDataServiceMyApiPermissionsResponse listDataServiceMyApiPermissionsWithOptions(const Models::ListDataServiceMyApiPermissionsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of API permissions managed by the current user.
       *
       * @param request ListDataServiceMyApiPermissionsRequest
       * @return ListDataServiceMyApiPermissionsResponse
       */
      Models::ListDataServiceMyApiPermissionsResponse listDataServiceMyApiPermissions(const Models::ListDataServiceMyApiPermissionsRequest &request);

      /**
       * @summary Queries the applications that the current user has permissions to access.
       *
       * @param tmpReq ListDataServiceMyAppPermissionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataServiceMyAppPermissionsResponse
       */
      Models::ListDataServiceMyAppPermissionsResponse listDataServiceMyAppPermissionsWithOptions(const Models::ListDataServiceMyAppPermissionsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the applications that the current user has permissions to access.
       *
       * @param request ListDataServiceMyAppPermissionsRequest
       * @return ListDataServiceMyAppPermissionsResponse
       */
      Models::ListDataServiceMyAppPermissionsResponse listDataServiceMyAppPermissions(const Models::ListDataServiceMyAppPermissionsRequest &request);

      /**
       * @summary Performs a paging query on the list of published APIs.
       *
       * @param tmpReq ListDataServicePublishedApisRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataServicePublishedApisResponse
       */
      Models::ListDataServicePublishedApisResponse listDataServicePublishedApisWithOptions(const Models::ListDataServicePublishedApisRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the list of published APIs.
       *
       * @param request ListDataServicePublishedApisRequest
       * @return ListDataServicePublishedApisResponse
       */
      Models::ListDataServicePublishedApisResponse listDataServicePublishedApis(const Models::ListDataServicePublishedApisRequest &request);

      /**
       * @summary Searches for data sources and returns results that include datasource config items.
       *
       * @param tmpReq ListDataSourceWithConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataSourceWithConfigResponse
       */
      Models::ListDataSourceWithConfigResponse listDataSourceWithConfigWithOptions(const Models::ListDataSourceWithConfigRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches for data sources and returns results that include datasource config items.
       *
       * @param request ListDataSourceWithConfigRequest
       * @return ListDataSourceWithConfigResponse
       */
      Models::ListDataSourceWithConfigResponse listDataSourceWithConfig(const Models::ListDataSourceWithConfigRequest &request);

      /**
       * @summary Queries a list of datasets in a project based on specified conditions. Online version: v6.2.0.
       *
       * @description ## Request description
       * This API allows you to retrieve dataset information in a specific project by providing the tenant ID, project ID, and other optional parameters such as keywords and type lists. Paged query is supported, and the returned data includes the basic information of the datasets and their version details. Note that `ProjectId` is required, while other parameters are optional and can be set as needed to filter the results.
       *
       * @param tmpReq ListDatasetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDatasetsResponse
       */
      Models::ListDatasetsResponse listDatasetsWithOptions(const Models::ListDatasetsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of datasets in a project based on specified conditions. Online version: v6.2.0.
       *
       * @description ## Request description
       * This API allows you to retrieve dataset information in a specific project by providing the tenant ID, project ID, and other optional parameters such as keywords and type lists. Paged query is supported, and the returned data includes the basic information of the datasets and their version details. Note that `ProjectId` is required, while other parameters are optional and can be set as needed to filter the results.
       *
       * @param request ListDatasetsRequest
       * @return ListDatasetsResponse
       */
      Models::ListDatasetsResponse listDatasets(const Models::ListDatasetsRequest &request);

      /**
       * @summary Performs a paging query for derived metrics that you have permissions to view by business unit, and returns the results in descending order of modification time. You can specify the project, filter criteria, and keywords. Use the Id and Project.Id of each item in Data.Data[] as the Id and ProjectId for GetDerivedIndex, and keep the same Env. To view uncommitted content, set QueryDraft to true.
       *
       * @description Performs a paging query for derived metrics that you have permissions to view by business unit, and returns the results in descending order of modification time. You can specify the project, filter criteria, and keywords. Use the Id and Project.Id of each item in Data.Data[] as the Id and ProjectId for GetDerivedIndex, and keep the same Env. To view uncommitted content, set QueryDraft to true.
       *
       * @param tmpReq ListDerivedIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDerivedIndexResponse
       */
      Models::ListDerivedIndexResponse listDerivedIndexWithOptions(const Models::ListDerivedIndexRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for derived metrics that you have permissions to view by business unit, and returns the results in descending order of modification time. You can specify the project, filter criteria, and keywords. Use the Id and Project.Id of each item in Data.Data[] as the Id and ProjectId for GetDerivedIndex, and keep the same Env. To view uncommitted content, set QueryDraft to true.
       *
       * @description Performs a paging query for derived metrics that you have permissions to view by business unit, and returns the results in descending order of modification time. You can specify the project, filter criteria, and keywords. Use the Id and Project.Id of each item in Data.Data[] as the Id and ProjectId for GetDerivedIndex, and keep the same Env. To view uncommitted content, set QueryDraft to true.
       *
       * @param request ListDerivedIndexRequest
       * @return ListDerivedIndexResponse
       */
      Models::ListDerivedIndexResponse listDerivedIndex(const Models::ListDerivedIndexRequest &request);

      /**
       * @summary Queries the list of files in a directory tree.
       *
       * @param tmpReq ListFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFilesResponse
       */
      Models::ListFilesResponse listFilesWithOptions(const Models::ListFilesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of files in a directory tree.
       *
       * @param request ListFilesRequest
       * @return ListFilesResponse
       */
      Models::ListFilesResponse listFiles(const Models::ListFilesRequest &request);

      /**
       * @summary Queries the issue list based on the governance type and filter conditions. Release version: v6.3.0.
       *
       * @description ## Request description
       * This API operation allows you to retrieve dataset information in a specific project by providing a tenant ID, a project ID, and other options such as keywords and type lists. Paged query and paging are supported. The returned data packet includes the basic information and version details of the datasets. Note that `ProjectId` is required, while other parameters are options and can be specified in the Settings to filter results as needed.
       *
       * @param tmpReq ListGovernObjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGovernObjectsResponse
       */
      Models::ListGovernObjectsResponse listGovernObjectsWithOptions(const Models::ListGovernObjectsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the issue list based on the governance type and filter conditions. Release version: v6.3.0.
       *
       * @description ## Request description
       * This API operation allows you to retrieve dataset information in a specific project by providing a tenant ID, a project ID, and other options such as keywords and type lists. Paged query and paging are supported. The returned data packet includes the basic information and version details of the datasets. Note that `ProjectId` is required, while other parameters are options and can be specified in the Settings to filter results as needed.
       *
       * @param request ListGovernObjectsRequest
       * @return ListGovernObjectsResponse
       */
      Models::ListGovernObjectsResponse listGovernObjects(const Models::ListGovernObjectsRequest &request);

      /**
       * @summary Queries instances by paging.
       *
       * @param tmpReq ListInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstancesResponse
       */
      Models::ListInstancesResponse listInstancesWithOptions(const Models::ListInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries instances by paging.
       *
       * @param request ListInstancesRequest
       * @return ListInstancesResponse
       */
      Models::ListInstancesResponse listInstances(const Models::ListInstancesRequest &request);

      /**
       * @summary Retrieves the list of custom K8s resource groups under a tenant. Available since v6.4.0.
       *
       * @param request ListK8SResourceGroupIdsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListK8SResourceGroupIdsResponse
       */
      Models::ListK8SResourceGroupIdsResponse listK8SResourceGroupIdsWithOptions(const Models::ListK8SResourceGroupIdsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of custom K8s resource groups under a tenant. Available since v6.4.0.
       *
       * @param request ListK8SResourceGroupIdsRequest
       * @return ListK8SResourceGroupIdsResponse
       */
      Models::ListK8SResourceGroupIdsResponse listK8SResourceGroupIds(const Models::ListK8SResourceGroupIdsRequest &request);

      /**
       * @summary Queries knowledge graph entity records by paging. Online version: v6.1.1.
       *
       * @param tmpReq ListKgEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKgEntityResponse
       */
      Models::ListKgEntityResponse listKgEntityWithOptions(const Models::ListKgEntityRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries knowledge graph entity records by paging. Online version: v6.1.1.
       *
       * @param request ListKgEntityRequest
       * @return ListKgEntityResponse
       */
      Models::ListKgEntityResponse listKgEntity(const Models::ListKgEntityRequest &request);

      /**
       * @summary Performs a paged query on knowledge graph relation records. Paging is available online in version v6.1.1.
       *
       * @param tmpReq ListKgRelationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKgRelationResponse
       */
      Models::ListKgRelationResponse listKgRelationWithOptions(const Models::ListKgRelationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on knowledge graph relation records. Paging is available online in version v6.1.1.
       *
       * @param request ListKgRelationRequest
       * @return ListKgRelationResponse
       */
      Models::ListKgRelationResponse listKgRelation(const Models::ListKgRelationRequest &request);

      /**
       * @summary Performs a paged query on logical tables with paging. Online version: v6.5.0.
       *
       * @description Searches for dimension tables and fact tables that you have permissions to access within a project by page. To search by name, pass Query.Keyword, and then select GetDimTable or GetFactTable based on the returned TableType. Pass the original ProjectId, Env, and the ModelId of each row to the detail API. To read a recently saved draft, pass QueryDraft=true to the detail API. For aggregate tables, use ListSummaryTables.
       *
       * @param tmpReq ListLogicalTablesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLogicalTablesResponse
       */
      Models::ListLogicalTablesResponse listLogicalTablesWithOptions(const Models::ListLogicalTablesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on logical tables with paging. Online version: v6.5.0.
       *
       * @description Searches for dimension tables and fact tables that you have permissions to access within a project by page. To search by name, pass Query.Keyword, and then select GetDimTable or GetFactTable based on the returned TableType. Pass the original ProjectId, Env, and the ModelId of each row to the detail API. To read a recently saved draft, pass QueryDraft=true to the detail API. For aggregate tables, use ListSummaryTables.
       *
       * @param request ListLogicalTablesRequest
       * @return ListLogicalTablesResponse
       */
      Models::ListLogicalTablesResponse listLogicalTables(const Models::ListLogicalTablesRequest &request);

      /**
       * @summary Queries the downstream of a node. The query results can be used as a data reference when you create a data backfill workflow.
       *
       * @param tmpReq ListNodeDownStreamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNodeDownStreamResponse
       */
      Models::ListNodeDownStreamResponse listNodeDownStreamWithOptions(const Models::ListNodeDownStreamRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the downstream of a node. The query results can be used as a data reference when you create a data backfill workflow.
       *
       * @param request ListNodeDownStreamRequest
       * @return ListNodeDownStreamResponse
       */
      Models::ListNodeDownStreamResponse listNodeDownStream(const Models::ListNodeDownStreamRequest &request);

      /**
       * @summary Retrieves a list of scheduled nodes.
       *
       * @param tmpReq ListNodesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNodesResponse
       */
      Models::ListNodesResponse listNodesWithOptions(const Models::ListNodesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of scheduled nodes.
       *
       * @param request ListNodesRequest
       * @return ListNodesResponse
       */
      Models::ListNodesResponse listNodes(const Models::ListNodesRequest &request);

      /**
       * @summary Performs a paging query on the list of execution records. Online version: v6.2.0.
       *
       * @param tmpReq ListOperationRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOperationRecordResponse
       */
      Models::ListOperationRecordResponse listOperationRecordWithOptions(const Models::ListOperationRecordRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the list of execution records. Online version: v6.2.0.
       *
       * @param request ListOperationRecordRequest
       * @return ListOperationRecordResponse
       */
      Models::ListOperationRecordResponse listOperationRecord(const Models::ListOperationRecordRequest &request);

      /**
       * @summary Queries the submit records of a task by pipeline, file, or scheduling node ID, returning up to 100 records.
       *
       * @description Specify only one of PipelineId, FileId, or NodeId in QueryId. The result includes the version number, submitter, submission time, comment, and publish status, but does not include unsubmitted drafts or the version configuration body. You can use the returned Version as the LeftVersion or RightVersion for ComparePipelineVersions.
       * Use a pipeline ID to query version records.
       * ```json
       * {
       *   "QueryId": {
       *     "PipelineId": 12345
       *   }
       * }
       * ```
       * Corresponding response snippet.
       * ```json
       * {
       *   "Data": {
       *     "Versions": [
       *       {
       *         "Version": 8,
       *         "Published": true
       *       },
       *       {
       *         "Version": 7,
       *         "Published": true
       *       }
       *     ]
       *   }
       * }
       * ```
       *
       * @param tmpReq ListPipelineVersionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPipelineVersionsResponse
       */
      Models::ListPipelineVersionsResponse listPipelineVersionsWithOptions(const Models::ListPipelineVersionsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the submit records of a task by pipeline, file, or scheduling node ID, returning up to 100 records.
       *
       * @description Specify only one of PipelineId, FileId, or NodeId in QueryId. The result includes the version number, submitter, submission time, comment, and publish status, but does not include unsubmitted drafts or the version configuration body. You can use the returned Version as the LeftVersion or RightVersion for ComparePipelineVersions.
       * Use a pipeline ID to query version records.
       * ```json
       * {
       *   "QueryId": {
       *     "PipelineId": 12345
       *   }
       * }
       * ```
       * Corresponding response snippet.
       * ```json
       * {
       *   "Data": {
       *     "Versions": [
       *       {
       *         "Version": 8,
       *         "Published": true
       *       },
       *       {
       *         "Version": 7,
       *         "Published": true
       *       }
       *     ]
       *   }
       * }
       * ```
       *
       * @param request ListPipelineVersionsRequest
       * @return ListPipelineVersionsResponse
       */
      Models::ListPipelineVersionsResponse listPipelineVersions(const Models::ListPipelineVersionsRequest &request);

      /**
       * @summary Queries a list of tasks, including offline integration, real-time integration, and unstructured workflows such as data ingestion, offline workflows, and real-time workflows. Supports filtering by directory, keyword, task type, submit status, schedule type, owner, tag, and creator. Returns paginated results.
       *
       * @param tmpReq ListPipelinesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPipelinesResponse
       */
      Models::ListPipelinesResponse listPipelinesWithOptions(const Models::ListPipelinesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of tasks, including offline integration, real-time integration, and unstructured workflows such as data ingestion, offline workflows, and real-time workflows. Supports filtering by directory, keyword, task type, submit status, schedule type, owner, tag, and creator. Returns paginated results.
       *
       * @param request ListPipelinesRequest
       * @return ListPipelinesResponse
       */
      Models::ListPipelinesResponse listPipelines(const Models::ListPipelinesRequest &request);

      /**
       * @summary Queries the list of project members.
       *
       * @param tmpReq ListProjectMembersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProjectMembersResponse
       */
      Models::ListProjectMembersResponse listProjectMembersWithOptions(const Models::ListProjectMembersRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of project members.
       *
       * @param request ListProjectMembersRequest
       * @return ListProjectMembersResponse
       */
      Models::ListProjectMembersResponse listProjectMembers(const Models::ListProjectMembersRequest &request);

      /**
       * @summary Retrieves a list of project roles. Release version: v6.3.2.
       *
       * @description Retrieves a list of project roles under a specified project type for a tenant. The roleType field in the returned role list identifies the role type:
       * - BUILD_IN: built-in role
       * - CUSTOM: custom role
       * The ProjectType request parameter is required. Valid values: BASIC (basic mode project), DEV (development environment project), PROD (production environment project), and TAG (tag platform project).
       *
       * @param request ListProjectRolesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProjectRolesResponse
       */
      Models::ListProjectRolesResponse listProjectRolesWithOptions(const Models::ListProjectRolesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of project roles. Release version: v6.3.2.
       *
       * @description Retrieves a list of project roles under a specified project type for a tenant. The roleType field in the returned role list identifies the role type:
       * - BUILD_IN: built-in role
       * - CUSTOM: custom role
       * The ProjectType request parameter is required. Valid values: BASIC (basic mode project), DEV (development environment project), PROD (production environment project), and TAG (tag platform project).
       *
       * @param request ListProjectRolesRequest
       * @return ListProjectRolesResponse
       */
      Models::ListProjectRolesResponse listProjectRoles(const Models::ListProjectRolesRequest &request);

      /**
       * @summary Retrieves a list of projects.
       *
       * @param tmpReq ListProjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProjectsResponse
       */
      Models::ListProjectsResponse listProjectsWithOptions(const Models::ListProjectsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of projects.
       *
       * @param request ListProjectsRequest
       * @return ListProjectsResponse
       */
      Models::ListProjectsResponse listProjects(const Models::ListProjectsRequest &request);

      /**
       * @summary Retrieves a paginated list of publish records.
       *
       * @param tmpReq ListPublishRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPublishRecordsResponse
       */
      Models::ListPublishRecordsResponse listPublishRecordsWithOptions(const Models::ListPublishRecordsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of publish records.
       *
       * @param request ListPublishRecordsRequest
       * @return ListPublishRecordsResponse
       */
      Models::ListPublishRecordsResponse listPublishRecords(const Models::ListPublishRecordsRequest &request);

      /**
       * @summary Performs a paged query on Python third-party packages with paging. Online version: v6.4.0.
       *
       * @param tmpReq ListPythonModulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPythonModulesResponse
       */
      Models::ListPythonModulesResponse listPythonModulesWithOptions(const Models::ListPythonModulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on Python third-party packages with paging. Online version: v6.4.0.
       *
       * @param request ListPythonModulesRequest
       * @return ListPythonModulesResponse
       */
      Models::ListPythonModulesResponse listPythonModules(const Models::ListPythonModulesRequest &request);

      /**
       * @summary Queries the list of exception archived tables for a specified monitored object. Release version: v6.3.0.
       *
       * @param tmpReq ListQualityArchiveTablesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListQualityArchiveTablesResponse
       */
      Models::ListQualityArchiveTablesResponse listQualityArchiveTablesWithOptions(const Models::ListQualityArchiveTablesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of exception archived tables for a specified monitored object. Release version: v6.3.0.
       *
       * @param request ListQualityArchiveTablesRequest
       * @return ListQualityArchiveTablesResponse
       */
      Models::ListQualityArchiveTablesResponse listQualityArchiveTables(const Models::ListQualityArchiveTablesRequest &request);

      /**
       * @summary Performs a paged query on quality rule nodes with paging. Online version: v5.4.2.
       *
       * @param tmpReq ListQualityRuleTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListQualityRuleTasksResponse
       */
      Models::ListQualityRuleTasksResponse listQualityRuleTasksWithOptions(const Models::ListQualityRuleTasksRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on quality rule nodes with paging. Online version: v5.4.2.
       *
       * @param request ListQualityRuleTasksRequest
       * @return ListQualityRuleTasksResponse
       */
      Models::ListQualityRuleTasksResponse listQualityRuleTasks(const Models::ListQualityRuleTasksRequest &request);

      /**
       * @summary Performs a paged query of quality rules. Supports paging. Available online in version 5.4.2.
       *
       * @param tmpReq ListQualityRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListQualityRulesResponse
       */
      Models::ListQualityRulesResponse listQualityRulesWithOptions(const Models::ListQualityRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query of quality rules. Supports paging. Available online in version 5.4.2.
       *
       * @param request ListQualityRulesRequest
       * @return ListQualityRulesResponse
       */
      Models::ListQualityRulesResponse listQualityRules(const Models::ListQualityRulesRequest &request);

      /**
       * @summary Performs a paging query on quality templates. Online version: v5.4.2.
       *
       * @param tmpReq ListQualityTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListQualityTemplatesResponse
       */
      Models::ListQualityTemplatesResponse listQualityTemplatesWithOptions(const Models::ListQualityTemplatesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on quality templates. Online version: v5.4.2.
       *
       * @param request ListQualityTemplatesRequest
       * @return ListQualityTemplatesResponse
       */
      Models::ListQualityTemplatesResponse listQualityTemplates(const Models::ListQualityTemplatesRequest &request);

      /**
       * @summary Performs a paged query on quality monitoring nodes with paging. Online version: v5.4.2.
       *
       * @param tmpReq ListQualityWatchTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListQualityWatchTasksResponse
       */
      Models::ListQualityWatchTasksResponse listQualityWatchTasksWithOptions(const Models::ListQualityWatchTasksRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on quality monitoring nodes with paging. Online version: v5.4.2.
       *
       * @param request ListQualityWatchTasksRequest
       * @return ListQualityWatchTasksResponse
       */
      Models::ListQualityWatchTasksResponse listQualityWatchTasks(const Models::ListQualityWatchTasksRequest &request);

      /**
       * @summary Queries quality monitoring objects by using a paging query. Online version: v5.4.2.
       *
       * @param tmpReq ListQualityWatchesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListQualityWatchesResponse
       */
      Models::ListQualityWatchesResponse listQualityWatchesWithOptions(const Models::ListQualityWatchesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries quality monitoring objects by using a paging query. Online version: v5.4.2.
       *
       * @param request ListQualityWatchesRequest
       * @return ListQualityWatchesResponse
       */
      Models::ListQualityWatchesResponse listQualityWatches(const Models::ListQualityWatchesRequest &request);

      /**
       * @summary Queries quality rectification processes. Released in version v6.4.0.
       *
       * @param tmpReq ListRectifyFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRectifyFlowResponse
       */
      Models::ListRectifyFlowResponse listRectifyFlowWithOptions(const Models::ListRectifyFlowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries quality rectification processes. Released in version v6.4.0.
       *
       * @param request ListRectifyFlowRequest
       * @return ListRectifyFlowResponse
       */
      Models::ListRectifyFlowResponse listRectifyFlow(const Models::ListRectifyFlowRequest &request);

      /**
       * @summary Retrieves a paginated list of permission operations.
       *
       * @param tmpReq ListResourcePermissionOperationLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListResourcePermissionOperationLogResponse
       */
      Models::ListResourcePermissionOperationLogResponse listResourcePermissionOperationLogWithOptions(const Models::ListResourcePermissionOperationLogRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of permission operations.
       *
       * @param request ListResourcePermissionOperationLogRequest
       * @return ListResourcePermissionOperationLogResponse
       */
      Models::ListResourcePermissionOperationLogResponse listResourcePermissionOperationLog(const Models::ListResourcePermissionOperationLogRequest &request);

      /**
       * @summary Retrieves permission authorization records by page.
       *
       * @param tmpReq ListResourcePermissionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListResourcePermissionsResponse
       */
      Models::ListResourcePermissionsResponse listResourcePermissionsWithOptions(const Models::ListResourcePermissionsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves permission authorization records by page.
       *
       * @param request ListResourcePermissionsRequest
       * @return ListResourcePermissionsResponse
       */
      Models::ListResourcePermissionsResponse listResourcePermissions(const Models::ListResourcePermissionsRequest &request);

      /**
       * @summary Performs a paging query on row-level permissions.
       *
       * @param tmpReq ListRowPermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRowPermissionResponse
       */
      Models::ListRowPermissionResponse listRowPermissionWithOptions(const Models::ListRowPermissionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on row-level permissions.
       *
       * @param request ListRowPermissionRequest
       * @return ListRowPermissionResponse
       */
      Models::ListRowPermissionResponse listRowPermission(const Models::ListRowPermissionRequest &request);

      /**
       * @summary Performs a paging query on the row-level permissions of a specified user.
       *
       * @param tmpReq ListRowPermissionByUserIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRowPermissionByUserIdResponse
       */
      Models::ListRowPermissionByUserIdResponse listRowPermissionByUserIdWithOptions(const Models::ListRowPermissionByUserIdRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the row-level permissions of a specified user.
       *
       * @param request ListRowPermissionByUserIdRequest
       * @return ListRowPermissionByUserIdResponse
       */
      Models::ListRowPermissionByUserIdResponse listRowPermissionByUserId(const Models::ListRowPermissionByUserIdRequest &request);

      /**
       * @summary Performs a paged query on the scheduling monitoring and alerting configuration list. Supports filtering by project, monitored object type, alerting cause, notification method, recipient, creator, on-call schedule, logical table or field, and keyword. Online version: v6.4.0.
       *
       * @param tmpReq ListScheduleMonitorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListScheduleMonitorResponse
       */
      Models::ListScheduleMonitorResponse listScheduleMonitorWithOptions(const Models::ListScheduleMonitorRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on the scheduling monitoring and alerting configuration list. Supports filtering by project, monitored object type, alerting cause, notification method, recipient, creator, on-call schedule, logical table or field, and keyword. Online version: v6.4.0.
       *
       * @param request ListScheduleMonitorRequest
       * @return ListScheduleMonitorResponse
       */
      Models::ListScheduleMonitorResponse listScheduleMonitor(const Models::ListScheduleMonitorRequest &request);

      /**
       * @summary Queries a list of scheduling templates. Supports fuzzy search by template name and pagination, and is used to select a scheduling template when updating a task. Release version: v6.3.2.
       *
       * @param tmpReq ListScheduleTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListScheduleTemplatesResponse
       */
      Models::ListScheduleTemplatesResponse listScheduleTemplatesWithOptions(const Models::ListScheduleTemplatesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of scheduling templates. Supports fuzzy search by template name and pagination, and is used to select a scheduling template when updating a task. Release version: v6.3.2.
       *
       * @param request ListScheduleTemplatesRequest
       * @return ListScheduleTemplatesResponse
       */
      Models::ListScheduleTemplatesResponse listScheduleTemplates(const Models::ListScheduleTemplatesRequest &request);

      /**
       * @summary Queries the data classification list by paging.
       *
       * @param tmpReq ListSecurityClassifyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSecurityClassifyResponse
       */
      Models::ListSecurityClassifyResponse listSecurityClassifyWithOptions(const Models::ListSecurityClassifyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the data classification list by paging.
       *
       * @param request ListSecurityClassifyRequest
       * @return ListSecurityClassifyResponse
       */
      Models::ListSecurityClassifyResponse listSecurityClassify(const Models::ListSecurityClassifyRequest &request);

      /**
       * @summary Queries identification records of security identification results by using paging.
       * Online version: v5.4.2.
       *
       * @param tmpReq ListSecurityIdentifyRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSecurityIdentifyRecordsResponse
       */
      Models::ListSecurityIdentifyRecordsResponse listSecurityIdentifyRecordsWithOptions(const Models::ListSecurityIdentifyRecordsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries identification records of security identification results by using paging.
       * Online version: v5.4.2.
       *
       * @param request ListSecurityIdentifyRecordsRequest
       * @return ListSecurityIdentifyRecordsResponse
       */
      Models::ListSecurityIdentifyRecordsResponse listSecurityIdentifyRecords(const Models::ListSecurityIdentifyRecordsRequest &request);

      /**
       * @summary Performs a paged query on security identification results with paging. The online version is v5.4.2.
       *
       * @param tmpReq ListSecurityIdentifyResultsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSecurityIdentifyResultsResponse
       */
      Models::ListSecurityIdentifyResultsResponse listSecurityIdentifyResultsWithOptions(const Models::ListSecurityIdentifyResultsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on security identification results with paging. The online version is v5.4.2.
       *
       * @param request ListSecurityIdentifyResultsRequest
       * @return ListSecurityIdentifyResultsResponse
       */
      Models::ListSecurityIdentifyResultsResponse listSecurityIdentifyResults(const Models::ListSecurityIdentifyResultsRequest &request);

      /**
       * @summary Performs a paging query on the standard list. Released in version v5.4.2.
       *
       * @param tmpReq ListStandardsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListStandardsResponse
       */
      Models::ListStandardsResponse listStandardsWithOptions(const Models::ListStandardsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the standard list. Released in version v5.4.2.
       *
       * @param request ListStandardsRequest
       * @return ListStandardsResponse
       */
      Models::ListStandardsResponse listStandards(const Models::ListStandardsRequest &request);

      /**
       * @summary Performs a paging query on statistical periods. Online version: v6.5.0.
       *
       * @description Performs a paging query on the statistical periods of the current tenant and returns them in ascending order of statistical period ID. Use Query.Keyword to match the English or Chinese name. After selecting a period, pass StatPeriodId along with the submitted AtomicIndexId to GetDerivedIndexOptions, and use the same pair of IDs when creating a derived metric.
       *
       * @param tmpReq ListStatPeriodsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListStatPeriodsResponse
       */
      Models::ListStatPeriodsResponse listStatPeriodsWithOptions(const Models::ListStatPeriodsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on statistical periods. Online version: v6.5.0.
       *
       * @description Performs a paging query on the statistical periods of the current tenant and returns them in ascending order of statistical period ID. Use Query.Keyword to match the English or Chinese name. After selecting a period, pass StatPeriodId along with the submitted AtomicIndexId to GetDerivedIndexOptions, and use the same pair of IDs when creating a derived metric.
       *
       * @param request ListStatPeriodsRequest
       * @return ListStatPeriodsResponse
       */
      Models::ListStatPeriodsResponse listStatPeriods(const Models::ListStatPeriodsRequest &request);

      /**
       * @summary Retrieves a list of historical running instances for a real-time task. Available since v6.4.0.
       *
       * @description Retrieves the list of historical running instances for a real-time task in the production environment.
       *
       * @param request ListStreamInstanceRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListStreamInstanceRecordsResponse
       */
      Models::ListStreamInstanceRecordsResponse listStreamInstanceRecordsWithOptions(const Models::ListStreamInstanceRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of historical running instances for a real-time task. Available since v6.4.0.
       *
       * @description Retrieves the list of historical running instances for a real-time task in the production environment.
       *
       * @param request ListStreamInstanceRecordsRequest
       * @return ListStreamInstanceRecordsResponse
       */
      Models::ListStreamInstanceRecordsResponse listStreamInstanceRecords(const Models::ListStreamInstanceRecordsRequest &request);

      /**
       * @summary Retrieves the list of JobManager log files for a real-time task. Available since version 6.4.0.
       *
       * @description Retrieves the list of JobManager log files for a real-time task in the production environment.
       *
       * @param request ListStreamJobManagerLogsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListStreamJobManagerLogsResponse
       */
      Models::ListStreamJobManagerLogsResponse listStreamJobManagerLogsWithOptions(const Models::ListStreamJobManagerLogsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of JobManager log files for a real-time task. Available since version 6.4.0.
       *
       * @description Retrieves the list of JobManager log files for a real-time task in the production environment.
       *
       * @param request ListStreamJobManagerLogsRequest
       * @return ListStreamJobManagerLogsResponse
       */
      Models::ListStreamJobManagerLogsResponse listStreamJobManagerLogs(const Models::ListStreamJobManagerLogsRequest &request);

      /**
       * @summary Retrieves a list of start and stop operation records for real-time tasks. Available since version 6.4.0.
       *
       * @description Retrieves a list of start and stop operation records for real-time tasks in the production environment.
       *
       * @param request ListStreamOpsRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListStreamOpsRecordsResponse
       */
      Models::ListStreamOpsRecordsResponse listStreamOpsRecordsWithOptions(const Models::ListStreamOpsRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of start and stop operation records for real-time tasks. Available since version 6.4.0.
       *
       * @description Retrieves a list of start and stop operation records for real-time tasks in the production environment.
       *
       * @param request ListStreamOpsRecordsRequest
       * @return ListStreamOpsRecordsResponse
       */
      Models::ListStreamOpsRecordsResponse listStreamOpsRecords(const Models::ListStreamOpsRecordsRequest &request);

      /**
       * @summary Retrieves the list of log files for a specified TaskManager. Available since v6.4.0.
       *
       * @description Retrieves the list of log files for a specified TaskManager in the production environment.
       *
       * @param request ListStreamTaskManagerLogsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListStreamTaskManagerLogsResponse
       */
      Models::ListStreamTaskManagerLogsResponse listStreamTaskManagerLogsWithOptions(const Models::ListStreamTaskManagerLogsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of log files for a specified TaskManager. Available since v6.4.0.
       *
       * @description Retrieves the list of log files for a specified TaskManager in the production environment.
       *
       * @param request ListStreamTaskManagerLogsRequest
       * @return ListStreamTaskManagerLogsResponse
       */
      Models::ListStreamTaskManagerLogsResponse listStreamTaskManagerLogs(const Models::ListStreamTaskManagerLogsRequest &request);

      /**
       * @summary Retrieves the list of TaskManagers for a real-time task. Available since v6.4.0.
       *
       * @description Retrieves the list of TaskManagers for a real-time task in the production environment.
       *
       * @param request ListStreamTaskManagersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListStreamTaskManagersResponse
       */
      Models::ListStreamTaskManagersResponse listStreamTaskManagersWithOptions(const Models::ListStreamTaskManagersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of TaskManagers for a real-time task. Available since v6.4.0.
       *
       * @description Retrieves the list of TaskManagers for a real-time task in the production environment.
       *
       * @param request ListStreamTaskManagersRequest
       * @return ListStreamTaskManagersResponse
       */
      Models::ListStreamTaskManagersResponse listStreamTaskManagers(const Models::ListStreamTaskManagersRequest &request);

      /**
       * @summary Retrieves a paginated list of pending release records.
       *
       * @param tmpReq ListSubmitRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSubmitRecordsResponse
       */
      Models::ListSubmitRecordsResponse listSubmitRecordsWithOptions(const Models::ListSubmitRecordsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of pending release records.
       *
       * @param request ListSubmitRecordsRequest
       * @return ListSubmitRecordsResponse
       */
      Models::ListSubmitRecordsResponse listSubmitRecords(const Models::ListSubmitRecordsRequest &request);

      /**
       * @summary Performs a paging query on aggregate tables. Online version: v6.5.0.
       *
       * @description Performs a paging query on aggregate tables that you have permissions to view by business unit and environment. You can narrow down the scope by using Query.Keyword or Query.PeriodTypes. To query details, pass the BizUnitId, ModelId, and original Env of the current row to GetSummaryTable. To take the table offline or delete it, use the ProjectId and ModelId of the row.
       *
       * @param tmpReq ListSummaryTablesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSummaryTablesResponse
       */
      Models::ListSummaryTablesResponse listSummaryTablesWithOptions(const Models::ListSummaryTablesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on aggregate tables. Online version: v6.5.0.
       *
       * @description Performs a paging query on aggregate tables that you have permissions to view by business unit and environment. You can narrow down the scope by using Query.Keyword or Query.PeriodTypes. To query details, pass the BizUnitId, ModelId, and original Env of the current row to GetSummaryTable. To take the table offline or delete it, use the ProjectId and ModelId of the row.
       *
       * @param request ListSummaryTablesRequest
       * @return ListSummaryTablesResponse
       */
      Models::ListSummaryTablesResponse listSummaryTables(const Models::ListSummaryTablesRequest &request);

      /**
       * @summary Queries the metadata of asset tables through paging. Online version: v5.4.2.
       *
       * @param tmpReq ListTablesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTablesResponse
       */
      Models::ListTablesResponse listTablesWithOptions(const Models::ListTablesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the metadata of asset tables through paging. Online version: v5.4.2.
       *
       * @param request ListTablesRequest
       * @return ListTablesResponse
       */
      Models::ListTablesResponse listTables(const Models::ListTablesRequest &request);

      /**
       * @summary Retrieves a list of tenant members.
       *
       * @param tmpReq ListTenantMembersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTenantMembersResponse
       */
      Models::ListTenantMembersResponse listTenantMembersWithOptions(const Models::ListTenantMembersRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of tenant members.
       *
       * @param request ListTenantMembersRequest
       * @return ListTenantMembersResponse
       */
      Models::ListTenantMembersResponse listTenantMembers(const Models::ListTenantMembersRequest &request);

      /**
       * @summary Retrieves the list of tenant roles. Available since version v6.3.2.
       *
       * @description Retrieves the list of tenant roles. The roleType field in the returned role list indicates the role type:
       * - BUILD_IN: built-in role.
       * - CUSTOM: custom role (created by the tenant).
       * This operation does not require additional business request parameters. The tenantId parameter is automatically injected by the POP gateway context.
       *
       * @param request ListTenantRolesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTenantRolesResponse
       */
      Models::ListTenantRolesResponse listTenantRolesWithOptions(const Models::ListTenantRolesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of tenant roles. Available since version v6.3.2.
       *
       * @description Retrieves the list of tenant roles. The roleType field in the returned role list indicates the role type:
       * - BUILD_IN: built-in role.
       * - CUSTOM: custom role (created by the tenant).
       * This operation does not require additional business request parameters. The tenantId parameter is automatically injected by the POP gateway context.
       *
       * @param request ListTenantRolesRequest
       * @return ListTenantRolesResponse
       */
      Models::ListTenantRolesResponse listTenantRoles(const Models::ListTenantRolesRequest &request);

      /**
       * @summary Performs a paging query on the members of a user group.
       *
       * @param tmpReq ListUserGroupMembersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserGroupMembersResponse
       */
      Models::ListUserGroupMembersResponse listUserGroupMembersWithOptions(const Models::ListUserGroupMembersRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the members of a user group.
       *
       * @param request ListUserGroupMembersRequest
       * @return ListUserGroupMembersResponse
       */
      Models::ListUserGroupMembersResponse listUserGroupMembers(const Models::ListUserGroupMembersRequest &request);

      /**
       * @summary Performs a paging query on the user group list.
       *
       * @param tmpReq ListUserGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserGroupsResponse
       */
      Models::ListUserGroupsResponse listUserGroupsWithOptions(const Models::ListUserGroupsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the user group list.
       *
       * @param request ListUserGroupsRequest
       * @return ListUserGroupsResponse
       */
      Models::ListUserGroupsResponse listUserGroups(const Models::ListUserGroupsRequest &request);

      /**
       * @summary Queries the list of projects that a specified user participates in. Released in version v6.4.0.
       *
       * @param tmpReq ListUserProjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserProjectsResponse
       */
      Models::ListUserProjectsResponse listUserProjectsWithOptions(const Models::ListUserProjectsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of projects that a specified user participates in. Released in version v6.4.0.
       *
       * @param request ListUserProjectsRequest
       * @return ListUserProjectsResponse
       */
      Models::ListUserProjectsResponse listUserProjects(const Models::ListUserProjectsRequest &request);

      /**
       * @summary Performs a paging query on the user list. Online version: v6.4.0.
       *
       * @param tmpReq ListUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUsersResponse
       */
      Models::ListUsersResponse listUsersWithOptions(const Models::ListUsersRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the user list. Online version: v6.4.0.
       *
       * @param request ListUsersRequest
       * @return ListUsersResponse
       */
      Models::ListUsersResponse listUsers(const Models::ListUsersRequest &request);

      /**
       * @summary Takes an atomic metric offline. Introduced in v6.5.0.
       *
       * @description Takes a submitted atomic metric offline. You cannot take an atomic metric offline if it only has a draft. This operation applies to native and derived atomic metrics. A successful call only indicates that the request is accepted. To query the result, pass the original Data.SubmissionId to GetModelAsyncResult along with the same tenant, operating user, and ProjectId. If the status is RUNNING, query again later. Do not initiate the operation repeatedly.
       *
       * @param request OfflineAtomicIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OfflineAtomicIndexResponse
       */
      Models::OfflineAtomicIndexResponse offlineAtomicIndexWithOptions(const Models::OfflineAtomicIndexRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Takes an atomic metric offline. Introduced in v6.5.0.
       *
       * @description Takes a submitted atomic metric offline. You cannot take an atomic metric offline if it only has a draft. This operation applies to native and derived atomic metrics. A successful call only indicates that the request is accepted. To query the result, pass the original Data.SubmissionId to GetModelAsyncResult along with the same tenant, operating user, and ProjectId. If the status is RUNNING, query again later. Do not initiate the operation repeatedly.
       *
       * @param request OfflineAtomicIndexRequest
       * @return OfflineAtomicIndexResponse
       */
      Models::OfflineAtomicIndexResponse offlineAtomicIndex(const Models::OfflineAtomicIndexRequest &request);

      /**
       * @summary Takes an offline computing task offline.
       *
       * @param request OfflineBatchTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OfflineBatchTaskResponse
       */
      Models::OfflineBatchTaskResponse offlineBatchTaskWithOptions(const Models::OfflineBatchTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Takes an offline computing task offline.
       *
       * @param request OfflineBatchTaskRequest
       * @return OfflineBatchTaskResponse
       */
      Models::OfflineBatchTaskResponse offlineBatchTask(const Models::OfflineBatchTaskRequest &request);

      /**
       * @summary Takes a business condition offline. Available since version 6.5.0.
       *
       * @description Takes a submitted business condition offline. A business condition cannot be taken offline if it only has a draft. This operation applies to basic and composite business conditions. A successful call only indicates that the request is accepted. To query the result, pass the Data.SubmissionId value as is to GetModelAsyncResult, along with the same tenant, operating user, and ProjectId. If the status is RUNNING, query again later. Do not initiate the operation repeatedly.
       *
       * @param request OfflineBizConditionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OfflineBizConditionResponse
       */
      Models::OfflineBizConditionResponse offlineBizConditionWithOptions(const Models::OfflineBizConditionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Takes a business condition offline. Available since version 6.5.0.
       *
       * @description Takes a submitted business condition offline. A business condition cannot be taken offline if it only has a draft. This operation applies to basic and composite business conditions. A successful call only indicates that the request is accepted. To query the result, pass the Data.SubmissionId value as is to GetModelAsyncResult, along with the same tenant, operating user, and ProjectId. If the status is RUNNING, query again later. Do not initiate the operation repeatedly.
       *
       * @param request OfflineBizConditionRequest
       * @return OfflineBizConditionResponse
       */
      Models::OfflineBizConditionResponse offlineBizCondition(const Models::OfflineBizConditionRequest &request);

      /**
       * @summary Takes a business entity offline.
       *
       * @param tmpReq OfflineBizEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OfflineBizEntityResponse
       */
      Models::OfflineBizEntityResponse offlineBizEntityWithOptions(const Models::OfflineBizEntityRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Takes a business entity offline.
       *
       * @param request OfflineBizEntityRequest
       * @return OfflineBizEntityResponse
       */
      Models::OfflineBizEntityResponse offlineBizEntity(const Models::OfflineBizEntityRequest &request);

      /**
       * @summary Takes derived metrics offline. Released in version v6.5.0.
       *
       * @description Takes submitted derived metrics offline. Derived metrics that exist only as drafts cannot be taken offline. You can take multiple derived metrics in the same project offline at a time. Registered and mounted metrics are not supported. Check the results of each item based on the ModelId returned in the details. A successful call only indicates that the request is accepted. To query the result, pass Data.SubmissionId as is to GetModelAsyncResult along with the same tenant, operation user, and ProjectId. If the status is RUNNING, query again later. Do not initiate the operation repeatedly.
       *
       * @param tmpReq OfflineDerivedIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OfflineDerivedIndexResponse
       */
      Models::OfflineDerivedIndexResponse offlineDerivedIndexWithOptions(const Models::OfflineDerivedIndexRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Takes derived metrics offline. Released in version v6.5.0.
       *
       * @description Takes submitted derived metrics offline. Derived metrics that exist only as drafts cannot be taken offline. You can take multiple derived metrics in the same project offline at a time. Registered and mounted metrics are not supported. Check the results of each item based on the ModelId returned in the details. A successful call only indicates that the request is accepted. To query the result, pass Data.SubmissionId as is to GetModelAsyncResult along with the same tenant, operation user, and ProjectId. If the status is RUNNING, query again later. Do not initiate the operation repeatedly.
       *
       * @param request OfflineDerivedIndexRequest
       * @return OfflineDerivedIndexResponse
       */
      Models::OfflineDerivedIndexResponse offlineDerivedIndex(const Models::OfflineDerivedIndexRequest &request);

      /**
       * @summary Takes a dimension table offline. Available since v6.5.0.
       *
       * @description Takes a submitted dimension table offline. A dimension table cannot be taken offline if it only has a draft. This operation applies to common, enumeration, and virtual dimensions. A successful call only indicates that the request is accepted. To query the result, pass the Data.SubmissionId value as is to the GetModelAsyncResult operation, using the same tenant, operating user, and ProjectId. If the status is RUNNING, query the result again later. Do not initiate the operation repeatedly.
       *
       * @param request OfflineDimTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OfflineDimTableResponse
       */
      Models::OfflineDimTableResponse offlineDimTableWithOptions(const Models::OfflineDimTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Takes a dimension table offline. Available since v6.5.0.
       *
       * @description Takes a submitted dimension table offline. A dimension table cannot be taken offline if it only has a draft. This operation applies to common, enumeration, and virtual dimensions. A successful call only indicates that the request is accepted. To query the result, pass the Data.SubmissionId value as is to the GetModelAsyncResult operation, using the same tenant, operating user, and ProjectId. If the status is RUNNING, query the result again later. Do not initiate the operation repeatedly.
       *
       * @param request OfflineDimTableRequest
       * @return OfflineDimTableResponse
       */
      Models::OfflineDimTableResponse offlineDimTable(const Models::OfflineDimTableRequest &request);

      /**
       * @summary Takes a fact table offline. Available since v6.5.0.
       *
       * @description Takes a submitted fact table offline. A fact table cannot be taken offline if it only has a draft. This operation applies to logical fact tables. A successful call only indicates that the request is accepted. To query the result, pass the original Data.SubmissionId to GetModelAsyncResult by using the same tenant, operation user, and ProjectId. If the status is RUNNING, query the result later. Do not initiate the operation repeatedly.
       *
       * @param request OfflineFactTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OfflineFactTableResponse
       */
      Models::OfflineFactTableResponse offlineFactTableWithOptions(const Models::OfflineFactTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Takes a fact table offline. Available since v6.5.0.
       *
       * @description Takes a submitted fact table offline. A fact table cannot be taken offline if it only has a draft. This operation applies to logical fact tables. A successful call only indicates that the request is accepted. To query the result, pass the original Data.SubmissionId to GetModelAsyncResult by using the same tenant, operation user, and ProjectId. If the status is RUNNING, query the result later. Do not initiate the operation repeatedly.
       *
       * @param request OfflineFactTableRequest
       * @return OfflineFactTableResponse
       */
      Models::OfflineFactTableResponse offlineFactTable(const Models::OfflineFactTableRequest &request);

      /**
       * @summary Takes an integration pipeline task offline.
       *
       * @param tmpReq OfflinePipelineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OfflinePipelineResponse
       */
      Models::OfflinePipelineResponse offlinePipelineWithOptions(const Models::OfflinePipelineRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Takes an integration pipeline task offline.
       *
       * @param request OfflinePipelineRequest
       * @return OfflinePipelineResponse
       */
      Models::OfflinePipelineResponse offlinePipeline(const Models::OfflinePipelineRequest &request);

      /**
       * @summary Asynchronously takes an integration pipeline task offline.
       *
       * @param tmpReq OfflinePipelineByAsyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OfflinePipelineByAsyncResponse
       */
      Models::OfflinePipelineByAsyncResponse offlinePipelineByAsyncWithOptions(const Models::OfflinePipelineByAsyncRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Asynchronously takes an integration pipeline task offline.
       *
       * @param request OfflinePipelineByAsyncRequest
       * @return OfflinePipelineByAsyncResponse
       */
      Models::OfflinePipelineByAsyncResponse offlinePipelineByAsync(const Models::OfflinePipelineByAsyncRequest &request);

      /**
       * @summary Takes a standard offline. Introduced in version v5.4.2.
       *
       * @param tmpReq OfflineStandardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OfflineStandardResponse
       */
      Models::OfflineStandardResponse offlineStandardWithOptions(const Models::OfflineStandardRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Takes a standard offline. Introduced in version v5.4.2.
       *
       * @param request OfflineStandardRequest
       * @return OfflineStandardResponse
       */
      Models::OfflineStandardResponse offlineStandard(const Models::OfflineStandardRequest &request);

      /**
       * @summary Takes an aggregate table offline. Available since v6.5.0.
       *
       * @description Takes a submitted aggregate table offline. An aggregate table cannot be taken offline if it only has a draft. Use ListSummaryTables or GetSummaryTable to confirm the ProjectId and ModelId first. A successful call only indicates that the request is accepted. Pass Data.SubmissionId as is to GetModelAsyncResult along with the same tenant, operating user, and ProjectId to query the result. If the status is RUNNING, query again later and do not repeat the operation.
       *
       * @param request OfflineSummaryTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OfflineSummaryTableResponse
       */
      Models::OfflineSummaryTableResponse offlineSummaryTableWithOptions(const Models::OfflineSummaryTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Takes an aggregate table offline. Available since v6.5.0.
       *
       * @description Takes a submitted aggregate table offline. An aggregate table cannot be taken offline if it only has a draft. Use ListSummaryTables or GetSummaryTable to confirm the ProjectId and ModelId first. A successful call only indicates that the request is accepted. Pass Data.SubmissionId as is to GetModelAsyncResult along with the same tenant, operating user, and ProjectId to query the result. If the status is RUNNING, query again later and do not repeat the operation.
       *
       * @param request OfflineSummaryTableRequest
       * @return OfflineSummaryTableResponse
       */
      Models::OfflineSummaryTableResponse offlineSummaryTable(const Models::OfflineSummaryTableRequest &request);

      /**
       * @summary Brings a business entity online.
       *
       * @param tmpReq OnlineBizEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OnlineBizEntityResponse
       */
      Models::OnlineBizEntityResponse onlineBizEntityWithOptions(const Models::OnlineBizEntityRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Brings a business entity online.
       *
       * @param request OnlineBizEntityRequest
       * @return OnlineBizEntityResponse
       */
      Models::OnlineBizEntityResponse onlineBizEntity(const Models::OnlineBizEntityRequest &request);

      /**
       * @summary Performs batch O&M operations on instances, supporting physical instances and logical table instances.
       *
       * @param tmpReq OperateInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateInstanceResponse
       */
      Models::OperateInstanceResponse operateInstanceWithOptions(const Models::OperateInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs batch O&M operations on instances, supporting physical instances and logical table instances.
       *
       * @param request OperateInstanceRequest
       * @return OperateInstanceResponse
       */
      Models::OperateInstanceResponse operateInstance(const Models::OperateInstanceRequest &request);

      /**
       * @summary Parses the logical table dependencies of a batch task. Note that the upstream dependency information in the parsing result may contain self-dependent nodes (where the upstream node ID is the same as the node ID of the parsed code), which you must handle manually.
       *
       * @param tmpReq ParseBatchTaskDependencyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ParseBatchTaskDependencyResponse
       */
      Models::ParseBatchTaskDependencyResponse parseBatchTaskDependencyWithOptions(const Models::ParseBatchTaskDependencyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Parses the logical table dependencies of a batch task. Note that the upstream dependency information in the parsing result may contain self-dependent nodes (where the upstream node ID is the same as the node ID of the parsed code), which you must handle manually.
       *
       * @param request ParseBatchTaskDependencyRequest
       * @return ParseBatchTaskDependencyResponse
       */
      Models::ParseBatchTaskDependencyResponse parseBatchTaskDependency(const Models::ParseBatchTaskDependencyRequest &request);

      /**
       * @summary Resolves the upstream dependencies of a logical table. Release version: v6.5.0.
       *
       * @description Resolves the scheduling dependencies of the current working version of a common dimension table or fact table. Save the source and field mappings before passing ProjectId and ModelId. This operation is read-only. It does not save data or automatically attach a root node. Save Data.UpstreamNodes as Command.Schedule.UpstreamNodes in UpdateDimTable or UpdateFactTable. If the result is empty, verify that no upstream dependencies exist. If a root node must be attached and Data.RootNode has a value, pass [Data.RootNode]. Do not directly write an empty array back to a table that already has dependencies.
       *
       * @param request ParseLogicalTableDependencyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ParseLogicalTableDependencyResponse
       */
      Models::ParseLogicalTableDependencyResponse parseLogicalTableDependencyWithOptions(const Models::ParseLogicalTableDependencyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resolves the upstream dependencies of a logical table. Release version: v6.5.0.
       *
       * @description Resolves the scheduling dependencies of the current working version of a common dimension table or fact table. Save the source and field mappings before passing ProjectId and ModelId. This operation is read-only. It does not save data or automatically attach a root node. Save Data.UpstreamNodes as Command.Schedule.UpstreamNodes in UpdateDimTable or UpdateFactTable. If the result is empty, verify that no upstream dependencies exist. If a root node must be attached and Data.RootNode has a value, pass [Data.RootNode]. Do not directly write an empty array back to a table that already has dependencies.
       *
       * @param request ParseLogicalTableDependencyRequest
       * @return ParseLogicalTableDependencyResponse
       */
      Models::ParseLogicalTableDependencyResponse parseLogicalTableDependency(const Models::ParseLogicalTableDependencyRequest &request);

      /**
       * @summary Pauses the scheduling of physical nodes. This suspends node scheduling and prevents downstream nodes from being triggered. Currently, only offline code nodes and integration nodes are supported.
       *
       * @param tmpReq PausePhysicalNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PausePhysicalNodeResponse
       */
      Models::PausePhysicalNodeResponse pausePhysicalNodeWithOptions(const Models::PausePhysicalNodeRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pauses the scheduling of physical nodes. This suspends node scheduling and prevents downstream nodes from being triggered. Currently, only offline code nodes and integration nodes are supported.
       *
       * @param request PausePhysicalNodeRequest
       * @return PausePhysicalNodeResponse
       */
      Models::PausePhysicalNodeResponse pausePhysicalNode(const Models::PausePhysicalNodeRequest &request);

      /**
       * @summary Publishes a data service API to the production environment.
       *
       * @param request PublishDataServiceApiRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PublishDataServiceApiResponse
       */
      Models::PublishDataServiceApiResponse publishDataServiceApiWithOptions(const Models::PublishDataServiceApiRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Publishes a data service API to the production environment.
       *
       * @param request PublishDataServiceApiRequest
       * @return PublishDataServiceApiResponse
       */
      Models::PublishDataServiceApiResponse publishDataServiceApi(const Models::PublishDataServiceApiRequest &request);

      /**
       * @summary Publishes a graph model. The online version number is v6.2.0.
       *
       * @param tmpReq PublishKgSchemaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PublishKgSchemaResponse
       */
      Models::PublishKgSchemaResponse publishKgSchemaWithOptions(const Models::PublishKgSchemaRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Publishes a graph model. The online version number is v6.2.0.
       *
       * @param request PublishKgSchemaRequest
       * @return PublishKgSchemaResponse
       */
      Models::PublishKgSchemaResponse publishKgSchema(const Models::PublishKgSchemaRequest &request);

      /**
       * @summary Publishes objects in batches.
       *
       * @param tmpReq PublishObjectListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PublishObjectListResponse
       */
      Models::PublishObjectListResponse publishObjectListWithOptions(const Models::PublishObjectListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Publishes objects in batches.
       *
       * @param request PublishObjectListRequest
       * @return PublishObjectListResponse
       */
      Models::PublishObjectListResponse publishObjectList(const Models::PublishObjectListRequest &request);

      /**
       * @summary Publishes a standard. Release version: v5.4.2.
       *
       * @param tmpReq PublishStandardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PublishStandardResponse
       */
      Models::PublishStandardResponse publishStandardWithOptions(const Models::PublishStandardRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Publishes a standard. Release version: v5.4.2.
       *
       * @param request PublishStandardRequest
       * @return PublishStandardResponse
       */
      Models::PublishStandardResponse publishStandard(const Models::PublishStandardRequest &request);

      /**
       * @summary Queries the submit result of a real-time integration task based on the submit detail ID. Available since v6.4.0.
       *
       * @param tmpReq QueryPipelineSubmitResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryPipelineSubmitResultResponse
       */
      Models::QueryPipelineSubmitResultResponse queryPipelineSubmitResultWithOptions(const Models::QueryPipelineSubmitResultRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the submit result of a real-time integration task based on the submit detail ID. Available since v6.4.0.
       *
       * @param request QueryPipelineSubmitResultRequest
       * @return QueryPipelineSubmitResultResponse
       */
      Models::QueryPipelineSubmitResultResponse queryPipelineSubmitResult(const Models::QueryPipelineSubmitResultRequest &request);

      /**
       * @summary Refreshes the metadata of a table by using manual synchronization based on the asset inventory.
       *
       * @param tmpReq RefreshTableMetadataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RefreshTableMetadataResponse
       */
      Models::RefreshTableMetadataResponse refreshTableMetadataWithOptions(const Models::RefreshTableMetadataRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Refreshes the metadata of a table by using manual synchronization based on the asset inventory.
       *
       * @param request RefreshTableMetadataRequest
       * @return RefreshTableMetadataResponse
       */
      Models::RefreshTableMetadataResponse refreshTableMetadata(const Models::RefreshTableMetadataRequest &request);

      /**
       * @summary Deletes a regular member from a data service application. Only the application owner can perform this operation. Available since v6.0.0.
       *
       * @param tmpReq RemoveDataServiceAppMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveDataServiceAppMemberResponse
       */
      Models::RemoveDataServiceAppMemberResponse removeDataServiceAppMemberWithOptions(const Models::RemoveDataServiceAppMemberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a regular member from a data service application. Only the application owner can perform this operation. Available since v6.0.0.
       *
       * @param request RemoveDataServiceAppMemberRequest
       * @return RemoveDataServiceAppMemberResponse
       */
      Models::RemoveDataServiceAppMemberResponse removeDataServiceAppMember(const Models::RemoveDataServiceAppMemberRequest &request);

      /**
       * @summary Removes a project member.
       *
       * @param tmpReq RemoveProjectMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveProjectMemberResponse
       */
      Models::RemoveProjectMemberResponse removeProjectMemberWithOptions(const Models::RemoveProjectMemberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a project member.
       *
       * @param request RemoveProjectMemberRequest
       * @return RemoveProjectMemberResponse
       */
      Models::RemoveProjectMemberResponse removeProjectMember(const Models::RemoveProjectMemberRequest &request);

      /**
       * @summary Deletes the bindings between quality rules and schedules in batches. Released in v5.4.2.
       *
       * @param tmpReq RemoveQualityRuleSchedulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveQualityRuleSchedulesResponse
       */
      Models::RemoveQualityRuleSchedulesResponse removeQualityRuleSchedulesWithOptions(const Models::RemoveQualityRuleSchedulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the bindings between quality rules and schedules in batches. Released in v5.4.2.
       *
       * @param request RemoveQualityRuleSchedulesRequest
       * @return RemoveQualityRuleSchedulesResponse
       */
      Models::RemoveQualityRuleSchedulesResponse removeQualityRuleSchedules(const Models::RemoveQualityRuleSchedulesRequest &request);

      /**
       * @summary Deletes one or more scheduling monitoring alert configurations. Available since v6.4.0.
       *
       * @param tmpReq RemoveScheduleMonitorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveScheduleMonitorResponse
       */
      Models::RemoveScheduleMonitorResponse removeScheduleMonitorWithOptions(const Models::RemoveScheduleMonitorRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more scheduling monitoring alert configurations. Available since v6.4.0.
       *
       * @param request RemoveScheduleMonitorRequest
       * @return RemoveScheduleMonitorResponse
       */
      Models::RemoveScheduleMonitorResponse removeScheduleMonitor(const Models::RemoveScheduleMonitorRequest &request);

      /**
       * @summary Removes a tenant member. Only super administrators and system administrators can invoke this API operation.
       *
       * @param tmpReq RemoveTenantMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveTenantMemberResponse
       */
      Models::RemoveTenantMemberResponse removeTenantMemberWithOptions(const Models::RemoveTenantMemberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a tenant member. Only super administrators and system administrators can invoke this API operation.
       *
       * @param request RemoveTenantMemberRequest
       * @return RemoveTenantMemberResponse
       */
      Models::RemoveTenantMemberResponse removeTenantMember(const Models::RemoveTenantMemberRequest &request);

      /**
       * @summary Removes members from a user group.
       *
       * @param tmpReq RemoveUserGroupMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveUserGroupMemberResponse
       */
      Models::RemoveUserGroupMemberResponse removeUserGroupMemberWithOptions(const Models::RemoveUserGroupMemberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes members from a user group.
       *
       * @param request RemoveUserGroupMemberRequest
       * @return RemoveUserGroupMemberResponse
       */
      Models::RemoveUserGroupMemberResponse removeUserGroupMember(const Models::RemoveUserGroupMemberRequest &request);

      /**
       * @summary Updates the project whitelist.
       *
       * @param tmpReq ReplaceProjectWhiteListsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReplaceProjectWhiteListsResponse
       */
      Models::ReplaceProjectWhiteListsResponse replaceProjectWhiteListsWithOptions(const Models::ReplaceProjectWhiteListsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the project whitelist.
       *
       * @param request ReplaceProjectWhiteListsRequest
       * @return ReplaceProjectWhiteListsResponse
       */
      Models::ReplaceProjectWhiteListsResponse replaceProjectWhiteLists(const Models::ReplaceProjectWhiteListsRequest &request);

      /**
       * @summary Resets the application key of a data service. Only the application owner can perform this operation. Released in v6.0.0.
       *
       * @param tmpReq ResetDataServiceAppSecretRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetDataServiceAppSecretResponse
       */
      Models::ResetDataServiceAppSecretResponse resetDataServiceAppSecretWithOptions(const Models::ResetDataServiceAppSecretRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the application key of a data service. Only the application owner can perform this operation. Released in v6.0.0.
       *
       * @param request ResetDataServiceAppSecretRequest
       * @return ResetDataServiceAppSecretResponse
       */
      Models::ResetDataServiceAppSecretResponse resetDataServiceAppSecret(const Models::ResetDataServiceAppSecretRequest &request);

      /**
       * @summary Resumes the scheduling of physical nodes.
       *
       * @param tmpReq ResumePhysicalNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResumePhysicalNodeResponse
       */
      Models::ResumePhysicalNodeResponse resumePhysicalNodeWithOptions(const Models::ResumePhysicalNodeRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resumes the scheduling of physical nodes.
       *
       * @param request ResumePhysicalNodeRequest
       * @return ResumePhysicalNodeResponse
       */
      Models::ResumePhysicalNodeResponse resumePhysicalNode(const Models::ResumePhysicalNodeRequest &request);

      /**
       * @summary Retransfers a failed transfer task.
       *
       * @param tmpReq RetryTransferOwnershipRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RetryTransferOwnershipResponse
       */
      Models::RetryTransferOwnershipResponse retryTransferOwnershipWithOptions(const Models::RetryTransferOwnershipRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retransfers a failed transfer task.
       *
       * @param request RetryTransferOwnershipRequest
       * @return RetryTransferOwnershipResponse
       */
      Models::RetryTransferOwnershipResponse retryTransferOwnership(const Models::RetryTransferOwnershipRequest &request);

      /**
       * @summary Reviews the quality rectification process. Release version: v6.4.0.
       *
       * @param tmpReq ReviewRectifyFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReviewRectifyFlowResponse
       */
      Models::ReviewRectifyFlowResponse reviewRectifyFlowWithOptions(const Models::ReviewRectifyFlowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reviews the quality rectification process. Release version: v6.4.0.
       *
       * @param request ReviewRectifyFlowRequest
       * @return ReviewRectifyFlowResponse
       */
      Models::ReviewRectifyFlowResponse reviewRectifyFlow(const Models::ReviewRectifyFlowRequest &request);

      /**
       * @summary Revokes API authorization.
       *
       * @param tmpReq RevokeDataServiceApiRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RevokeDataServiceApiResponse
       */
      Models::RevokeDataServiceApiResponse revokeDataServiceApiWithOptions(const Models::RevokeDataServiceApiRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Revokes API authorization.
       *
       * @param request RevokeDataServiceApiRequest
       * @return RevokeDataServiceApiResponse
       */
      Models::RevokeDataServiceApiResponse revokeDataServiceApi(const Models::RevokeDataServiceApiRequest &request);

      /**
       * @summary Revokes resource authorization for a user.
       *
       * @param tmpReq RevokeResourcePermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RevokeResourcePermissionResponse
       */
      Models::RevokeResourcePermissionResponse revokeResourcePermissionWithOptions(const Models::RevokeResourcePermissionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Revokes resource authorization for a user.
       *
       * @param request RevokeResourcePermissionRequest
       * @return RevokeResourcePermissionResponse
       */
      Models::RevokeResourcePermissionResponse revokeResourcePermission(const Models::RevokeResourcePermissionRequest &request);

      /**
       * @summary Retrieves knowledge graph entity or relationship records through semantic search.
       *
       * @param tmpReq SearchKgBySemanticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchKgBySemanticResponse
       */
      Models::SearchKgBySemanticResponse searchKgBySemanticWithOptions(const Models::SearchKgBySemanticRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves knowledge graph entity or relationship records through semantic search.
       *
       * @param request SearchKgBySemanticRequest
       * @return SearchKgBySemanticResponse
       */
      Models::SearchKgBySemanticResponse searchKgBySemantic(const Models::SearchKgBySemanticRequest &request);

      /**
       * @summary Starts an integrated full and incremental instance. Release version: v6.3.2.
       *
       * @param tmpReq StartPipelineIntegratedTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartPipelineIntegratedTaskResponse
       */
      Models::StartPipelineIntegratedTaskResponse startPipelineIntegratedTaskWithOptions(const Models::StartPipelineIntegratedTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts an integrated full and incremental instance. Release version: v6.3.2.
       *
       * @param request StartPipelineIntegratedTaskRequest
       * @return StartPipelineIntegratedTaskResponse
       */
      Models::StartPipelineIntegratedTaskResponse startPipelineIntegratedTask(const Models::StartPipelineIntegratedTaskRequest &request);

      /**
       * @summary Stops an ad hoc query task.
       *
       * @param request StopAdHocTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopAdHocTaskResponse
       */
      Models::StopAdHocTaskResponse stopAdHocTaskWithOptions(const Models::StopAdHocTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops an ad hoc query task.
       *
       * @param request StopAdHocTaskRequest
       * @return StopAdHocTaskResponse
       */
      Models::StopAdHocTaskResponse stopAdHocTask(const Models::StopAdHocTaskRequest &request);

      /**
       * @summary Stops multiple integrated incremental and full instances. Available since version v6.3.2.
       *
       * @param tmpReq StopPipelineIntegratedTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopPipelineIntegratedTaskResponse
       */
      Models::StopPipelineIntegratedTaskResponse stopPipelineIntegratedTaskWithOptions(const Models::StopPipelineIntegratedTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops multiple integrated incremental and full instances. Available since version v6.3.2.
       *
       * @param request StopPipelineIntegratedTaskRequest
       * @return StopPipelineIntegratedTaskResponse
       */
      Models::StopPipelineIntegratedTaskResponse stopPipelineIntegratedTask(const Models::StopPipelineIntegratedTaskRequest &request);

      /**
       * @summary Submits asset delisting. Online version: v6.3.0.
       *
       * @param tmpReq SubmitAssetsOffShelveRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitAssetsOffShelveResponse
       */
      Models::SubmitAssetsOffShelveResponse submitAssetsOffShelveWithOptions(const Models::SubmitAssetsOffShelveRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits asset delisting. Online version: v6.3.0.
       *
       * @param request SubmitAssetsOffShelveRequest
       * @return SubmitAssetsOffShelveResponse
       */
      Models::SubmitAssetsOffShelveResponse submitAssetsOffShelve(const Models::SubmitAssetsOffShelveRequest &request);

      /**
       * @summary Submits assets for listing. Online version: v6.3.0.
       *
       * @param tmpReq SubmitAssetsOnShelveRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitAssetsOnShelveResponse
       */
      Models::SubmitAssetsOnShelveResponse submitAssetsOnShelveWithOptions(const Models::SubmitAssetsOnShelveRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits assets for listing. Online version: v6.3.0.
       *
       * @param request SubmitAssetsOnShelveRequest
       * @return SubmitAssetsOnShelveResponse
       */
      Models::SubmitAssetsOnShelveResponse submitAssetsOnShelve(const Models::SubmitAssetsOnShelveRequest &request);

      /**
       * @summary Submits an atomic metric. Released in version v6.5.0.
       *
       * @description Submits the current draft of an atomic metric. This operation applies to native and derived atomic metrics. After a successful submission, check the PublishRequired field. If the value is true, you must publish the metric separately. A successful call only indicates that the request is accepted. To query the result, pass the Data.SubmissionId value as is to the GetModelAsyncResult operation, using the same tenant, operating user, and ProjectId. If the status is RUNNING, query again later. Do not initiate the operation repeatedly.
       *
       * @param request SubmitAtomicIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitAtomicIndexResponse
       */
      Models::SubmitAtomicIndexResponse submitAtomicIndexWithOptions(const Models::SubmitAtomicIndexRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an atomic metric. Released in version v6.5.0.
       *
       * @description Submits the current draft of an atomic metric. This operation applies to native and derived atomic metrics. After a successful submission, check the PublishRequired field. If the value is true, you must publish the metric separately. A successful call only indicates that the request is accepted. To query the result, pass the Data.SubmissionId value as is to the GetModelAsyncResult operation, using the same tenant, operating user, and ProjectId. If the status is RUNNING, query again later. Do not initiate the operation repeatedly.
       *
       * @param request SubmitAtomicIndexRequest
       * @return SubmitAtomicIndexResponse
       */
      Models::SubmitAtomicIndexResponse submitAtomicIndex(const Models::SubmitAtomicIndexRequest &request);

      /**
       * @summary Submits an offline computing task.
       *
       * @param tmpReq SubmitBatchTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitBatchTaskResponse
       */
      Models::SubmitBatchTaskResponse submitBatchTaskWithOptions(const Models::SubmitBatchTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an offline computing task.
       *
       * @param request SubmitBatchTaskRequest
       * @return SubmitBatchTaskResponse
       */
      Models::SubmitBatchTaskResponse submitBatchTask(const Models::SubmitBatchTaskRequest &request);

      /**
       * @summary Submits an offline computing template. Available since v6.4.0.
       *
       * @param tmpReq SubmitBatchTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitBatchTemplateResponse
       */
      Models::SubmitBatchTemplateResponse submitBatchTemplateWithOptions(const Models::SubmitBatchTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an offline computing template. Available since v6.4.0.
       *
       * @param request SubmitBatchTemplateRequest
       * @return SubmitBatchTemplateResponse
       */
      Models::SubmitBatchTemplateResponse submitBatchTemplate(const Models::SubmitBatchTemplateRequest &request);

      /**
       * @summary Submits a business filter. Released in version 6.5.0.
       *
       * @description Submits the current draft of a business filter. This operation applies to basic and composite business filters. After a successful submission, check the PublishRequired field. If the value is true, you must publish the filter separately. A successful call only indicates that the request is accepted. To query the result, pass the original ProjectId, tenant ID, operator ID, and Data.SubmissionId to the GetModelAsyncResult operation. If the status is RUNNING, retry the query later. Do not initiate the operation repeatedly.
       *
       * @param request SubmitBizConditionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitBizConditionResponse
       */
      Models::SubmitBizConditionResponse submitBizConditionWithOptions(const Models::SubmitBizConditionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a business filter. Released in version 6.5.0.
       *
       * @description Submits the current draft of a business filter. This operation applies to basic and composite business filters. After a successful submission, check the PublishRequired field. If the value is true, you must publish the filter separately. A successful call only indicates that the request is accepted. To query the result, pass the original ProjectId, tenant ID, operator ID, and Data.SubmissionId to the GetModelAsyncResult operation. If the status is RUNNING, retry the query later. Do not initiate the operation repeatedly.
       *
       * @param request SubmitBizConditionRequest
       * @return SubmitBizConditionResponse
       */
      Models::SubmitBizConditionResponse submitBizCondition(const Models::SubmitBizConditionRequest &request);

      /**
       * @summary Submits derived metrics. Release version: v6.5.0.
       *
       * @description Submits the current draft of derived metrics. You can operate on multiple derived metrics in the same project at a time, but registering and mounting metrics is not supported. Verify each result based on the ModelId returned in the details. After a successful submission, check PublishRequired. If the value is true, you must publish the metrics separately. A successful call only indicates that the request is accepted. To query the result, pass Data.SubmissionId exactly as returned to GetModelAsyncResult, along with the same tenant, operating user, and ProjectId. If the status is RUNNING, query again later and do not repeatedly initiate the operation.
       *
       * @param tmpReq SubmitDerivedIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitDerivedIndexResponse
       */
      Models::SubmitDerivedIndexResponse submitDerivedIndexWithOptions(const Models::SubmitDerivedIndexRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits derived metrics. Release version: v6.5.0.
       *
       * @description Submits the current draft of derived metrics. You can operate on multiple derived metrics in the same project at a time, but registering and mounting metrics is not supported. Verify each result based on the ModelId returned in the details. After a successful submission, check PublishRequired. If the value is true, you must publish the metrics separately. A successful call only indicates that the request is accepted. To query the result, pass Data.SubmissionId exactly as returned to GetModelAsyncResult, along with the same tenant, operating user, and ProjectId. If the status is RUNNING, query again later and do not repeatedly initiate the operation.
       *
       * @param request SubmitDerivedIndexRequest
       * @return SubmitDerivedIndexResponse
       */
      Models::SubmitDerivedIndexResponse submitDerivedIndex(const Models::SubmitDerivedIndexRequest &request);

      /**
       * @summary Submits a dimension table. Available since v6.5.0.
       *
       * @description Submits the current draft of a dimension table. This operation applies to common, enumeration, and virtual dimensions. For tables with scheduling, save valid dependencies first. If approval is required, wait for the approval to complete before querying the status. After a successful submission, check the PublishRequired field. If the value is true, you must publish the table separately. A successful call only indicates that the request is accepted. To query the result, pass the Data.SubmissionId value as is to the GetModelAsyncResult operation, using the same tenant, operating user, and ProjectId. If the status is RUNNING, retry the query later. Do not initiate the operation repeatedly.
       *
       * @param request SubmitDimTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitDimTableResponse
       */
      Models::SubmitDimTableResponse submitDimTableWithOptions(const Models::SubmitDimTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a dimension table. Available since v6.5.0.
       *
       * @description Submits the current draft of a dimension table. This operation applies to common, enumeration, and virtual dimensions. For tables with scheduling, save valid dependencies first. If approval is required, wait for the approval to complete before querying the status. After a successful submission, check the PublishRequired field. If the value is true, you must publish the table separately. A successful call only indicates that the request is accepted. To query the result, pass the Data.SubmissionId value as is to the GetModelAsyncResult operation, using the same tenant, operating user, and ProjectId. If the status is RUNNING, retry the query later. Do not initiate the operation repeatedly.
       *
       * @param request SubmitDimTableRequest
       * @return SubmitDimTableResponse
       */
      Models::SubmitDimTableResponse submitDimTable(const Models::SubmitDimTableRequest &request);

      /**
       * @summary Submits a fact table. Available since version 6.5.0.
       *
       * @description Submits the current draft of a fact table. This operation applies to logical fact tables. For tables with scheduling, save valid dependencies first. If approval is required, wait for the approval to complete before querying. After a successful submission, check PublishRequired. If the value is true, you must publish the table separately. A successful call only indicates that the request is accepted. To query the result, pass Data.SubmissionId as is to GetModelAsyncResult along with the same tenant, operation user, and ProjectId. If the status is RUNNING, retry the query later. Do not initiate the operation repeatedly.
       *
       * @param request SubmitFactTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitFactTableResponse
       */
      Models::SubmitFactTableResponse submitFactTableWithOptions(const Models::SubmitFactTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a fact table. Available since version 6.5.0.
       *
       * @description Submits the current draft of a fact table. This operation applies to logical fact tables. For tables with scheduling, save valid dependencies first. If approval is required, wait for the approval to complete before querying. After a successful submission, check PublishRequired. If the value is true, you must publish the table separately. A successful call only indicates that the request is accepted. To query the result, pass Data.SubmissionId as is to GetModelAsyncResult along with the same tenant, operation user, and ProjectId. If the status is RUNNING, retry the query later. Do not initiate the operation repeatedly.
       *
       * @param request SubmitFactTableRequest
       * @return SubmitFactTableResponse
       */
      Models::SubmitFactTableResponse submitFactTable(const Models::SubmitFactTableRequest &request);

      /**
       * @summary Performs an asynchronous commit of a real-time integration pipeline task based on the OAQueryId. Online version: v6.4.0.
       *
       * @param tmpReq SubmitPipelineAsyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitPipelineAsyncResponse
       */
      Models::SubmitPipelineAsyncResponse submitPipelineAsyncWithOptions(const Models::SubmitPipelineAsyncRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs an asynchronous commit of a real-time integration pipeline task based on the OAQueryId. Online version: v6.4.0.
       *
       * @param request SubmitPipelineAsyncRequest
       * @return SubmitPipelineAsyncResponse
       */
      Models::SubmitPipelineAsyncResponse submitPipelineAsync(const Models::SubmitPipelineAsyncRequest &request);

      /**
       * @summary Submits an integration pipeline task by OAQueryId.
       *
       * @param tmpReq SubmitPipelineByIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitPipelineByIdResponse
       */
      Models::SubmitPipelineByIdResponse submitPipelineByIdWithOptions(const Models::SubmitPipelineByIdRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an integration pipeline task by OAQueryId.
       *
       * @param request SubmitPipelineByIdRequest
       * @return SubmitPipelineByIdResponse
       */
      Models::SubmitPipelineByIdResponse submitPipelineById(const Models::SubmitPipelineByIdRequest &request);

      /**
       * @summary Submits rule tasks in batches and supports test runs. Available since version 5.4.2.
       *
       * @param tmpReq SubmitQualityRuleTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitQualityRuleTasksResponse
       */
      Models::SubmitQualityRuleTasksResponse submitQualityRuleTasksWithOptions(const Models::SubmitQualityRuleTasksRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits rule tasks in batches and supports test runs. Available since version 5.4.2.
       *
       * @param request SubmitQualityRuleTasksRequest
       * @return SubmitQualityRuleTasksResponse
       */
      Models::SubmitQualityRuleTasksResponse submitQualityRuleTasks(const Models::SubmitQualityRuleTasksRequest &request);

      /**
       * @summary Submits multiple monitoring object check nodes in batches. Released in version v5.4.2.
       *
       * @param tmpReq SubmitQualityWatchTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitQualityWatchTasksResponse
       */
      Models::SubmitQualityWatchTasksResponse submitQualityWatchTasksWithOptions(const Models::SubmitQualityWatchTasksRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits multiple monitoring object check nodes in batches. Released in version v5.4.2.
       *
       * @param request SubmitQualityWatchTasksRequest
       * @return SubmitQualityWatchTasksResponse
       */
      Models::SubmitQualityWatchTasksResponse submitQualityWatchTasks(const Models::SubmitQualityWatchTasksRequest &request);

      /**
       * @summary Submits a quality rectification process for review. Released in v6.4.0.
       *
       * @param tmpReq SubmitRectifyFlowForReviewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitRectifyFlowForReviewResponse
       */
      Models::SubmitRectifyFlowForReviewResponse submitRectifyFlowForReviewWithOptions(const Models::SubmitRectifyFlowForReviewRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a quality rectification process for review. Released in v6.4.0.
       *
       * @param request SubmitRectifyFlowForReviewRequest
       * @return SubmitRectifyFlowForReviewResponse
       */
      Models::SubmitRectifyFlowForReviewResponse submitRectifyFlowForReview(const Models::SubmitRectifyFlowForReviewRequest &request);

      /**
       * @summary Switches the type of an offline task between scheduled and manual tasks (supported only for tasks in the draft state).
       *
       * @param tmpReq SwitchBatchTaskTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SwitchBatchTaskTypeResponse
       */
      Models::SwitchBatchTaskTypeResponse switchBatchTaskTypeWithOptions(const Models::SwitchBatchTaskTypeRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Switches the type of an offline task between scheduled and manual tasks (supported only for tasks in the draft state).
       *
       * @param request SwitchBatchTaskTypeRequest
       * @return SwitchBatchTaskTypeResponse
       */
      Models::SwitchBatchTaskTypeResponse switchBatchTaskType(const Models::SwitchBatchTaskTypeRequest &request);

      /**
       * @summary Synchronizes department information.
       *
       * @description Queries the details of published APIs based on the appKey.
       *
       * @param tmpReq SyncDepartmentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SyncDepartmentResponse
       */
      Models::SyncDepartmentResponse syncDepartmentWithOptions(const Models::SyncDepartmentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Synchronizes department information.
       *
       * @description Queries the details of published APIs based on the appKey.
       *
       * @param request SyncDepartmentRequest
       * @return SyncDepartmentResponse
       */
      Models::SyncDepartmentResponse syncDepartment(const Models::SyncDepartmentRequest &request);

      /**
       * @summary Synchronizes department member information.
       *
       * @description Synchronizes the department mapping relationships of users. You can set departments for a specified user or clear all departments set for the user by passing an empty list for departmentIdList.
       * Usage notes:
       * - If departmentIdList is null (not passed): An error is returned directly to prevent the caller from accidentally clearing the data.
       * - If departmentIdList is an empty list []: All department mappings corresponding to the sourceUserId are explicitly cleared.
       * - If departmentIdList is a non-empty list: A full overwrite is performed. All old department mappings of the user are deleted first, and then the departments in the new list are inserted.
       *
       * @param tmpReq SyncDepartmentUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SyncDepartmentUserResponse
       */
      Models::SyncDepartmentUserResponse syncDepartmentUserWithOptions(const Models::SyncDepartmentUserRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Synchronizes department member information.
       *
       * @description Synchronizes the department mapping relationships of users. You can set departments for a specified user or clear all departments set for the user by passing an empty list for departmentIdList.
       * Usage notes:
       * - If departmentIdList is null (not passed): An error is returned directly to prevent the caller from accidentally clearing the data.
       * - If departmentIdList is an empty list []: All department mappings corresponding to the sourceUserId are explicitly cleared.
       * - If departmentIdList is a non-empty list: A full overwrite is performed. All old department mappings of the user are deleted first, and then the departments in the new list are inserted.
       *
       * @param request SyncDepartmentUserRequest
       * @return SyncDepartmentUserResponse
       */
      Models::SyncDepartmentUserResponse syncDepartmentUser(const Models::SyncDepartmentUserRequest &request);

      /**
       * @summary Transfers the ownership with one click.
       *
       * @param tmpReq TransferOwnershipForAllObjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TransferOwnershipForAllObjectResponse
       */
      Models::TransferOwnershipForAllObjectResponse transferOwnershipForAllObjectWithOptions(const Models::TransferOwnershipForAllObjectRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Transfers the ownership with one click.
       *
       * @param request TransferOwnershipForAllObjectRequest
       * @return TransferOwnershipForAllObjectResponse
       */
      Models::TransferOwnershipForAllObjectResponse transferOwnershipForAllObject(const Models::TransferOwnershipForAllObjectRequest &request);

      /**
       * @summary Modifies an ad hoc query file.
       *
       * @param tmpReq UpdateAdHocFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAdHocFileResponse
       */
      Models::UpdateAdHocFileResponse updateAdHocFileWithOptions(const Models::UpdateAdHocFileRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an ad hoc query file.
       *
       * @param request UpdateAdHocFileRequest
       * @return UpdateAdHocFileResponse
       */
      Models::UpdateAdHocFileResponse updateAdHocFile(const Models::UpdateAdHocFileRequest &request);

      /**
       * @summary Updates the attribute values of assets. Available since version 6.3.0.
       *
       * @param tmpReq UpdateAssetAttributesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAssetAttributesResponse
       */
      Models::UpdateAssetAttributesResponse updateAssetAttributesWithOptions(const Models::UpdateAssetAttributesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attribute values of assets. Available since version 6.3.0.
       *
       * @param request UpdateAssetAttributesRequest
       * @return UpdateAssetAttributesResponse
       */
      Models::UpdateAssetAttributesResponse updateAssetAttributes(const Models::UpdateAssetAttributesRequest &request);

      /**
       * @summary Updates the draft of an atomic metric. Release version: v6.5.0.
       *
       * @description Saves the draft of a native atomic metric. You can modify the basic information other than the name, or completely replace the Logics configured by time granularity. Omitted fields retain their original values. For derived atomic metrics, use UpdateDerivedAtomicIndex. Call SubmitAtomicIndex after saving.
       *
       * @param tmpReq UpdateAtomicIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAtomicIndexResponse
       */
      Models::UpdateAtomicIndexResponse updateAtomicIndexWithOptions(const Models::UpdateAtomicIndexRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the draft of an atomic metric. Release version: v6.5.0.
       *
       * @description Saves the draft of a native atomic metric. You can modify the basic information other than the name, or completely replace the Logics configured by time granularity. Omitted fields retain their original values. For derived atomic metrics, use UpdateDerivedAtomicIndex. Call SubmitAtomicIndex after saving.
       *
       * @param request UpdateAtomicIndexRequest
       * @return UpdateAtomicIndexResponse
       */
      Models::UpdateAtomicIndexResponse updateAtomicIndex(const Models::UpdateAtomicIndexRequest &request);

      /**
       * @summary Updates a Basic (single-environment) project. The project name cannot be modified. You must specify the current project name.
       *
       * @param tmpReq UpdateBasicProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateBasicProjectResponse
       */
      Models::UpdateBasicProjectResponse updateBasicProjectWithOptions(const Models::UpdateBasicProjectRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a Basic (single-environment) project. The project name cannot be modified. You must specify the current project name.
       *
       * @param request UpdateBasicProjectRequest
       * @return UpdateBasicProjectResponse
       */
      Models::UpdateBasicProjectResponse updateBasicProject(const Models::UpdateBasicProjectRequest &request);

      /**
       * @summary Updates an offline computing task.
       *
       * @param tmpReq UpdateBatchTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateBatchTaskResponse
       */
      Models::UpdateBatchTaskResponse updateBatchTaskWithOptions(const Models::UpdateBatchTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an offline computing task.
       *
       * @param request UpdateBatchTaskRequest
       * @return UpdateBatchTaskResponse
       */
      Models::UpdateBatchTaskResponse updateBatchTask(const Models::UpdateBatchTaskRequest &request);

      /**
       * @summary Updates the custom lineage of an offline computing task.
       *
       * @param tmpReq UpdateBatchTaskUdfLineagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateBatchTaskUdfLineagesResponse
       */
      Models::UpdateBatchTaskUdfLineagesResponse updateBatchTaskUdfLineagesWithOptions(const Models::UpdateBatchTaskUdfLineagesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the custom lineage of an offline computing task.
       *
       * @param request UpdateBatchTaskUdfLineagesRequest
       * @return UpdateBatchTaskUdfLineagesResponse
       */
      Models::UpdateBatchTaskUdfLineagesResponse updateBatchTaskUdfLineages(const Models::UpdateBatchTaskUdfLineagesRequest &request);

      /**
       * @summary Modifies an offline computing template. Available since v6.4.0.
       *
       * @param tmpReq UpdateBatchTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateBatchTemplateResponse
       */
      Models::UpdateBatchTemplateResponse updateBatchTemplateWithOptions(const Models::UpdateBatchTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an offline computing template. Available since v6.4.0.
       *
       * @param request UpdateBatchTemplateRequest
       * @return UpdateBatchTemplateResponse
       */
      Models::UpdateBatchTemplateResponse updateBatchTemplate(const Models::UpdateBatchTemplateRequest &request);

      /**
       * @summary Updates a business condition draft. Available since v6.5.0.
       *
       * @description Saves a basic business condition draft. You must pass BizEntityId even if you only modify basic information. When adjusting filter logic, pass the complete Logics for each time period. Existing segmented logic cannot be overwritten by this operation. Call SubmitBizCondition after saving.
       *
       * @param tmpReq UpdateBizConditionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateBizConditionResponse
       */
      Models::UpdateBizConditionResponse updateBizConditionWithOptions(const Models::UpdateBizConditionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a business condition draft. Available since v6.5.0.
       *
       * @description Saves a basic business condition draft. You must pass BizEntityId even if you only modify basic information. When adjusting filter logic, pass the complete Logics for each time period. Existing segmented logic cannot be overwritten by this operation. Call SubmitBizCondition after saving.
       *
       * @param request UpdateBizConditionRequest
       * @return UpdateBizConditionResponse
       */
      Models::UpdateBizConditionResponse updateBizCondition(const Models::UpdateBizConditionRequest &request);

      /**
       * @summary Updates a business entity.
       *
       * @description Synchronously updates a business object or business activity by business entity ID. Pass BizObject when Type is BIZ_OBJECT, and pass BizProcess when Type is BIZ_PROCESS. If you only change the display name, pass the original values for other required fields and omit optional fields. Avoid explicitly passing null when calling the CLI. To remove the inheritance relationship of a common business object, set ClearParent to true in BizObject and omit ParentId. Use Success to determine whether the update is successful.
       *
       * @param tmpReq UpdateBizEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateBizEntityResponse
       */
      Models::UpdateBizEntityResponse updateBizEntityWithOptions(const Models::UpdateBizEntityRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a business entity.
       *
       * @description Synchronously updates a business object or business activity by business entity ID. Pass BizObject when Type is BIZ_OBJECT, and pass BizProcess when Type is BIZ_PROCESS. If you only change the display name, pass the original values for other required fields and omit optional fields. Avoid explicitly passing null when calling the CLI. To remove the inheritance relationship of a common business object, set ClearParent to true in BizObject and omit ParentId. Use Success to determine whether the update is successful.
       *
       * @param request UpdateBizEntityRequest
       * @return UpdateBizEntityResponse
       */
      Models::UpdateBizEntityResponse updateBizEntity(const Models::UpdateBizEntityRequest &request);

      /**
       * @summary Updates a business metric. Release version: v5.5.0.
       *
       * @param tmpReq UpdateBizMetricRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateBizMetricResponse
       */
      Models::UpdateBizMetricResponse updateBizMetricWithOptions(const Models::UpdateBizMetricRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a business metric. Release version: v5.5.0.
       *
       * @param request UpdateBizMetricRequest
       * @return UpdateBizMetricResponse
       */
      Models::UpdateBizMetricResponse updateBizMetric(const Models::UpdateBizMetricRequest &request);

      /**
       * @summary Updates a business unit.
       *
       * @param tmpReq UpdateBizUnitRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateBizUnitResponse
       */
      Models::UpdateBizUnitResponse updateBizUnitWithOptions(const Models::UpdateBizUnitRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a business unit.
       *
       * @param request UpdateBizUnitRequest
       * @return UpdateBizUnitResponse
       */
      Models::UpdateBizUnitResponse updateBizUnit(const Models::UpdateBizUnitRequest &request);

      /**
       * @summary Updates a composite business condition draft. Available since version 6.5.0.
       *
       * @description Saves a composite business condition draft. You must pass BizEntityId even if you only modify basic information. If you omit Expression, the original combination is retained. If you pass Expression, the entire expression is replaced. This operation cannot overwrite multi-validity period combinations or segmented logic. After saving, call SubmitBizCondition.
       *
       * @param tmpReq UpdateCompositeBizConditionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCompositeBizConditionResponse
       */
      Models::UpdateCompositeBizConditionResponse updateCompositeBizConditionWithOptions(const Models::UpdateCompositeBizConditionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a composite business condition draft. Available since version 6.5.0.
       *
       * @description Saves a composite business condition draft. You must pass BizEntityId even if you only modify basic information. If you omit Expression, the original combination is retained. If you pass Expression, the entire expression is replaced. This operation cannot overwrite multi-validity period combinations or segmented logic. After saving, call SubmitBizCondition.
       *
       * @param request UpdateCompositeBizConditionRequest
       * @return UpdateCompositeBizConditionResponse
       */
      Models::UpdateCompositeBizConditionResponse updateCompositeBizCondition(const Models::UpdateCompositeBizConditionRequest &request);

      /**
       * @summary Modifies a cluster. Available in v6.3.0 and later.
       *
       * @param tmpReq UpdateComputeClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateComputeClusterResponse
       */
      Models::UpdateComputeClusterResponse updateComputeClusterWithOptions(const Models::UpdateComputeClusterRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a cluster. Available in v6.3.0 and later.
       *
       * @param request UpdateComputeClusterRequest
       * @return UpdateComputeClusterResponse
       */
      Models::UpdateComputeClusterResponse updateComputeCluster(const Models::UpdateComputeClusterRequest &request);

      /**
       * @summary Updates a compute source. Only business unit administrators and project administrators have the permissions to perform this operation.
       *
       * @param tmpReq UpdateComputeSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateComputeSourceResponse
       */
      Models::UpdateComputeSourceResponse updateComputeSourceWithOptions(const Models::UpdateComputeSourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a compute source. Only business unit administrators and project administrators have the permissions to perform this operation.
       *
       * @param request UpdateComputeSourceRequest
       * @return UpdateComputeSourceResponse
       */
      Models::UpdateComputeSourceResponse updateComputeSource(const Models::UpdateComputeSourceRequest &request);

      /**
       * @summary Batch updates the status of issue checklist objects by governance item ID. Online since v6.3.0.
       *
       * @description ## Operation description
       * - This API operation updates the status of existing issue checklists under a specific project.
       *
       * @param tmpReq UpdateDataAssetsGovernObjectStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataAssetsGovernObjectStatusResponse
       */
      Models::UpdateDataAssetsGovernObjectStatusResponse updateDataAssetsGovernObjectStatusWithOptions(const Models::UpdateDataAssetsGovernObjectStatusRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Batch updates the status of issue checklist objects by governance item ID. Online since v6.3.0.
       *
       * @description ## Operation description
       * - This API operation updates the status of existing issue checklists under a specific project.
       *
       * @param request UpdateDataAssetsGovernObjectStatusRequest
       * @return UpdateDataAssetsGovernObjectStatusResponse
       */
      Models::UpdateDataAssetsGovernObjectStatusResponse updateDataAssetsGovernObjectStatus(const Models::UpdateDataAssetsGovernObjectStatusRequest &request);

      /**
       * @summary Updates a data domain.
       *
       * @description Synchronously updates a data domain based on the business unit and data domain ID. When you only change the display name, pass the original values for other required fields. You can omit ParentId and ClearParent to retain the original parent. To change the parent, pass ParentId. To move the data domain to the root level, set only ClearParent to true. When you call this operation by using the CLI, omit optional fields that do not need to be modified instead of explicitly passing null. Check the Success field to determine whether the update is successful.
       *
       * @param tmpReq UpdateDataDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataDomainResponse
       */
      Models::UpdateDataDomainResponse updateDataDomainWithOptions(const Models::UpdateDataDomainRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a data domain.
       *
       * @description Synchronously updates a data domain based on the business unit and data domain ID. When you only change the display name, pass the original values for other required fields. You can omit ParentId and ClearParent to retain the original parent. To change the parent, pass ParentId. To move the data domain to the root level, set only ClearParent to true. When you call this operation by using the CLI, omit optional fields that do not need to be modified instead of explicitly passing null. Check the Success field to determine whether the update is successful.
       *
       * @param request UpdateDataDomainRequest
       * @return UpdateDataDomainResponse
       */
      Models::UpdateDataDomainResponse updateDataDomain(const Models::UpdateDataDomainRequest &request);

      /**
       * @summary Updates a data service application. Only super administrators, system administrators, and application owners can perform this operation. Released in version: v6.0.0.
       *
       * @param tmpReq UpdateDataServiceAppRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataServiceAppResponse
       */
      Models::UpdateDataServiceAppResponse updateDataServiceAppWithOptions(const Models::UpdateDataServiceAppRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a data service application. Only super administrators, system administrators, and application owners can perform this operation. Released in version: v6.0.0.
       *
       * @param request UpdateDataServiceAppRequest
       * @return UpdateDataServiceAppResponse
       */
      Models::UpdateDataServiceAppResponse updateDataServiceApp(const Models::UpdateDataServiceAppRequest &request);

      /**
       * @summary Updates an application group for the data service. Only super administrators and system administrators can perform this operation. Online version: v6.0.0.
       *
       * @param tmpReq UpdateDataServiceAppGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataServiceAppGroupResponse
       */
      Models::UpdateDataServiceAppGroupResponse updateDataServiceAppGroupWithOptions(const Models::UpdateDataServiceAppGroupRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an application group for the data service. Only super administrators and system administrators can perform this operation. Online version: v6.0.0.
       *
       * @param request UpdateDataServiceAppGroupRequest
       * @return UpdateDataServiceAppGroupResponse
       */
      Models::UpdateDataServiceAppGroupResponse updateDataServiceAppGroup(const Models::UpdateDataServiceAppGroupRequest &request);

      /**
       * @summary Updates the regular members of a data service application. Only the application owner can perform this operation. Release version: v6.0.0.
       *
       * @param tmpReq UpdateDataServiceAppMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataServiceAppMemberResponse
       */
      Models::UpdateDataServiceAppMemberResponse updateDataServiceAppMemberWithOptions(const Models::UpdateDataServiceAppMemberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the regular members of a data service application. Only the application owner can perform this operation. Release version: v6.0.0.
       *
       * @param request UpdateDataServiceAppMemberRequest
       * @return UpdateDataServiceAppMemberResponse
       */
      Models::UpdateDataServiceAppMemberResponse updateDataServiceAppMember(const Models::UpdateDataServiceAppMemberRequest &request);

      /**
       * @summary Modifies the basic information of a data source. Only tenant administrators, data administrators, business unit administrators, project administrators, and operations administrators can perform this operation.
       *
       * @param tmpReq UpdateDataSourceBasicInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataSourceBasicInfoResponse
       */
      Models::UpdateDataSourceBasicInfoResponse updateDataSourceBasicInfoWithOptions(const Models::UpdateDataSourceBasicInfoRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the basic information of a data source. Only tenant administrators, data administrators, business unit administrators, project administrators, and operations administrators can perform this operation.
       *
       * @param request UpdateDataSourceBasicInfoRequest
       * @return UpdateDataSourceBasicInfoResponse
       */
      Models::UpdateDataSourceBasicInfoResponse updateDataSourceBasicInfo(const Models::UpdateDataSourceBasicInfoRequest &request);

      /**
       * @summary Modifies the connection configuration items of a datasource. Only tenant administrators, data administrators, business unit administrators, project administrators, and operations administrators are authorized to perform this operation.
       *
       * @param tmpReq UpdateDataSourceConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataSourceConfigResponse
       */
      Models::UpdateDataSourceConfigResponse updateDataSourceConfigWithOptions(const Models::UpdateDataSourceConfigRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the connection configuration items of a datasource. Only tenant administrators, data administrators, business unit administrators, project administrators, and operations administrators are authorized to perform this operation.
       *
       * @param request UpdateDataSourceConfigRequest
       * @return UpdateDataSourceConfigResponse
       */
      Models::UpdateDataSourceConfigResponse updateDataSourceConfig(const Models::UpdateDataSourceConfigRequest &request);

      /**
       * @summary Updates the information of a dataset in a specified project. Available since version 6.2.0.
       *
       * @description ## Request description
       * - This API operation updates the details of an existing dataset in a specific project.
       * - You must specify the `ProjectId` and `UpdateCommand` parameters. The `UpdateCommand` parameter contains the specific fields of the dataset to be updated.
       * - The `Id` field in `UpdateCommand` is required to identify the dataset to be updated.
       * - Other fields such as `Name`, `Type`, and `DataCellId` are optional. Specify them as needed.
       * - `VersionConfig` and `RealtimeMetaTableConfig` provide more detailed configuration options, such as storage paths and table schemas. These are also optional.
       * - Make sure that all provided ID values, such as `ProjectId`, `Id`, and `DataSourceId`, are valid and correctly associated in the system.
       *
       * @param tmpReq UpdateDatasetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDatasetResponse
       */
      Models::UpdateDatasetResponse updateDatasetWithOptions(const Models::UpdateDatasetRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information of a dataset in a specified project. Available since version 6.2.0.
       *
       * @description ## Request description
       * - This API operation updates the details of an existing dataset in a specific project.
       * - You must specify the `ProjectId` and `UpdateCommand` parameters. The `UpdateCommand` parameter contains the specific fields of the dataset to be updated.
       * - The `Id` field in `UpdateCommand` is required to identify the dataset to be updated.
       * - Other fields such as `Name`, `Type`, and `DataCellId` are optional. Specify them as needed.
       * - `VersionConfig` and `RealtimeMetaTableConfig` provide more detailed configuration options, such as storage paths and table schemas. These are also optional.
       * - Make sure that all provided ID values, such as `ProjectId`, `Id`, and `DataSourceId`, are valid and correctly associated in the system.
       *
       * @param request UpdateDatasetRequest
       * @return UpdateDatasetResponse
       */
      Models::UpdateDatasetResponse updateDataset(const Models::UpdateDatasetRequest &request);

      /**
       * @summary Updates the draft of a derived atomic metric. Released in version 6.5.0.
       *
       * @description Saves the basic information, data domain, or calculation formula of a derived atomic metric. Omit the Expression parameter if you only modify the basic information. When you change the formula, ensure that at least one timeliness option is available. If downstream dependencies prevent the removal of a timeliness option, resolve the dependencies first. After saving, call SubmitAtomicIndex.
       *
       * @param tmpReq UpdateDerivedAtomicIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDerivedAtomicIndexResponse
       */
      Models::UpdateDerivedAtomicIndexResponse updateDerivedAtomicIndexWithOptions(const Models::UpdateDerivedAtomicIndexRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the draft of a derived atomic metric. Released in version 6.5.0.
       *
       * @description Saves the basic information, data domain, or calculation formula of a derived atomic metric. Omit the Expression parameter if you only modify the basic information. When you change the formula, ensure that at least one timeliness option is available. If downstream dependencies prevent the removal of a timeliness option, resolve the dependencies first. After saving, call SubmitAtomicIndex.
       *
       * @param request UpdateDerivedAtomicIndexRequest
       * @return UpdateDerivedAtomicIndexResponse
       */
      Models::UpdateDerivedAtomicIndexResponse updateDerivedAtomicIndex(const Models::UpdateDerivedAtomicIndexRequest &request);

      /**
       * @summary Updates a derived metric draft. Release version: v6.5.0.
       *
       * @description Saves only the working version of an automatically calculated derived metric. You can modify the basic information, business filters for each source, or scheduling configurations. Modifying the statistical period, atomic metric, statistical granularity, and path is not supported. Before modifying filters, call GetDerivedIndexOptions based on the original metric and period. After saving, add Data.DerivedIndexId to the DerivedIndexIdList parameter of SubmitDerivedIndex.
       *
       * @param tmpReq UpdateDerivedIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDerivedIndexResponse
       */
      Models::UpdateDerivedIndexResponse updateDerivedIndexWithOptions(const Models::UpdateDerivedIndexRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a derived metric draft. Release version: v6.5.0.
       *
       * @description Saves only the working version of an automatically calculated derived metric. You can modify the basic information, business filters for each source, or scheduling configurations. Modifying the statistical period, atomic metric, statistical granularity, and path is not supported. Before modifying filters, call GetDerivedIndexOptions based on the original metric and period. After saving, add Data.DerivedIndexId to the DerivedIndexIdList parameter of SubmitDerivedIndex.
       *
       * @param request UpdateDerivedIndexRequest
       * @return UpdateDerivedIndexResponse
       */
      Models::UpdateDerivedIndexResponse updateDerivedIndex(const Models::UpdateDerivedIndexRequest &request);

      /**
       * @summary Modifies a Dev-Prod (dual-environment) project.
       *
       * @param tmpReq UpdateDevProdProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDevProdProjectResponse
       */
      Models::UpdateDevProdProjectResponse updateDevProdProjectWithOptions(const Models::UpdateDevProdProjectRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a Dev-Prod (dual-environment) project.
       *
       * @param request UpdateDevProdProjectRequest
       * @return UpdateDevProdProjectResponse
       */
      Models::UpdateDevProdProjectResponse updateDevProdProject(const Models::UpdateDevProdProjectRequest &request);

      /**
       * @summary Updates a dimension table draft. Release version: v6.5.0.
       *
       * @description Saves the working version of a common dimension or virtual dimension. To modify only basic information, pass only DisplayName or Description. Before editing the structure of a common dimension, call GetDimTable to query the draft and retain the IDs of the primary key and system partition. For virtual dimensions, only basic information can be modified. For enumeration dimensions, use UpdateEnumDimTable. Hierarchy dimensions are not supported. After saving, you must call SubmitDimTable.
       *
       * @param tmpReq UpdateDimTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDimTableResponse
       */
      Models::UpdateDimTableResponse updateDimTableWithOptions(const Models::UpdateDimTableRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a dimension table draft. Release version: v6.5.0.
       *
       * @description Saves the working version of a common dimension or virtual dimension. To modify only basic information, pass only DisplayName or Description. Before editing the structure of a common dimension, call GetDimTable to query the draft and retain the IDs of the primary key and system partition. For virtual dimensions, only basic information can be modified. For enumeration dimensions, use UpdateEnumDimTable. Hierarchy dimensions are not supported. After saving, you must call SubmitDimTable.
       *
       * @param request UpdateDimTableRequest
       * @return UpdateDimTableResponse
       */
      Models::UpdateDimTableResponse updateDimTable(const Models::UpdateDimTableRequest &request);

      /**
       * @summary Updates the draft of an enumeration dimension table. Release version: v6.5.0.
       *
       * @description Saves the working version of an enumeration dimension table. You can modify only the basic information or replace the entire set of enumeration values. To add, modify, or remove a single enumeration value, first call GetDimTable to query the draft, merge the changes, and then pass the complete EnumValues. After saving, call SubmitDimTable.
       *
       * @param tmpReq UpdateEnumDimTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEnumDimTableResponse
       */
      Models::UpdateEnumDimTableResponse updateEnumDimTableWithOptions(const Models::UpdateEnumDimTableRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the draft of an enumeration dimension table. Release version: v6.5.0.
       *
       * @description Saves the working version of an enumeration dimension table. You can modify only the basic information or replace the entire set of enumeration values. To add, modify, or remove a single enumeration value, first call GetDimTable to query the draft, merge the changes, and then pass the complete EnumValues. After saving, call SubmitDimTable.
       *
       * @param request UpdateEnumDimTableRequest
       * @return UpdateEnumDimTableResponse
       */
      Models::UpdateEnumDimTableResponse updateEnumDimTable(const Models::UpdateEnumDimTableRequest &request);

      /**
       * @summary Updates a fact table draft. Released in version 6.5.0.
       *
       * @description Saves the working version of an event, snapshot, or process fact table. Omit Attributes and Sources when modifying only basic information or scheduling configurations. Before adjusting the structure, call GetFactTable to query the draft and retain the original field IDs. After changing sources, you can call ParseLogicalTableDependency to reparse and save scheduling dependencies. Call SubmitFactTable after saving. Multi-transaction fact tables are not supported.
       *
       * @param tmpReq UpdateFactTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFactTableResponse
       */
      Models::UpdateFactTableResponse updateFactTableWithOptions(const Models::UpdateFactTableRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a fact table draft. Released in version 6.5.0.
       *
       * @description Saves the working version of an event, snapshot, or process fact table. Omit Attributes and Sources when modifying only basic information or scheduling configurations. Before adjusting the structure, call GetFactTable to query the draft and retain the original field IDs. After changing sources, you can call ParseLogicalTableDependency to reparse and save scheduling dependencies. Call SubmitFactTable after saving. Multi-transaction fact tables are not supported.
       *
       * @param request UpdateFactTableRequest
       * @return UpdateFactTableResponse
       */
      Models::UpdateFactTableResponse updateFactTable(const Models::UpdateFactTableRequest &request);

      /**
       * @summary Moves a menu tree file to a new location.
       *
       * @param request UpdateFileDirectoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFileDirectoryResponse
       */
      Models::UpdateFileDirectoryResponse updateFileDirectoryWithOptions(const Models::UpdateFileDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Moves a menu tree file to a new location.
       *
       * @param request UpdateFileDirectoryRequest
       * @return UpdateFileDirectoryResponse
       */
      Models::UpdateFileDirectoryResponse updateFileDirectory(const Models::UpdateFileDirectoryRequest &request);

      /**
       * @summary Updates the file name.
       *
       * @param request UpdateFileNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFileNameResponse
       */
      Models::UpdateFileNameResponse updateFileNameWithOptions(const Models::UpdateFileNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the file name.
       *
       * @param request UpdateFileNameRequest
       * @return UpdateFileNameResponse
       */
      Models::UpdateFileNameResponse updateFileName(const Models::UpdateFileNameRequest &request);

      /**
       * @summary Edits a knowledge graph entity record. Available since v6.1.1.
       *
       * @param tmpReq UpdateKgEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKgEntityResponse
       */
      Models::UpdateKgEntityResponse updateKgEntityWithOptions(const Models::UpdateKgEntityRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Edits a knowledge graph entity record. Available since v6.1.1.
       *
       * @param request UpdateKgEntityRequest
       * @return UpdateKgEntityResponse
       */
      Models::UpdateKgEntityResponse updateKgEntity(const Models::UpdateKgEntityRequest &request);

      /**
       * @summary Updates a knowledge graph relationship record. Release version: v6.1.1.
       *
       * @param tmpReq UpdateKgRelationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKgRelationResponse
       */
      Models::UpdateKgRelationResponse updateKgRelationWithOptions(const Models::UpdateKgRelationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a knowledge graph relationship record. Release version: v6.1.1.
       *
       * @param request UpdateKgRelationRequest
       * @return UpdateKgRelationResponse
       */
      Models::UpdateKgRelationResponse updateKgRelation(const Models::UpdateKgRelationRequest &request);

      /**
       * @summary Updates O&M owners in batches. This is an OpenAPI wrapper for the "Change Owner" page feature and only supports offline nodes: compute nodes, integration nodes, and logical tables. Real-time nodes are not supported. Available since v6.3.0.
       *
       * @param tmpReq UpdateNodeOpsOwnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNodeOpsOwnerResponse
       */
      Models::UpdateNodeOpsOwnerResponse updateNodeOpsOwnerWithOptions(const Models::UpdateNodeOpsOwnerRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates O&M owners in batches. This is an OpenAPI wrapper for the "Change Owner" page feature and only supports offline nodes: compute nodes, integration nodes, and logical tables. Real-time nodes are not supported. Available since v6.3.0.
       *
       * @param request UpdateNodeOpsOwnerRequest
       * @return UpdateNodeOpsOwnerResponse
       */
      Models::UpdateNodeOpsOwnerResponse updateNodeOpsOwner(const Models::UpdateNodeOpsOwnerRequest &request);

      /**
       * @summary Updates an integration pipeline or unstructured workflow node.
       *
       * @param tmpReq UpdatePipelineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePipelineResponse
       */
      Models::UpdatePipelineResponse updatePipelineWithOptions(const Models::UpdatePipelineRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an integration pipeline or unstructured workflow node.
       *
       * @param request UpdatePipelineRequest
       * @return UpdatePipelineResponse
       */
      Models::UpdatePipelineResponse updatePipeline(const Models::UpdatePipelineRequest &request);

      /**
       * @summary Asynchronously updates a pipeline or unstructured workflow task.
       *
       * @param tmpReq UpdatePipelineByAsyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePipelineByAsyncResponse
       */
      Models::UpdatePipelineByAsyncResponse updatePipelineByAsyncWithOptions(const Models::UpdatePipelineByAsyncRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Asynchronously updates a pipeline or unstructured workflow task.
       *
       * @param request UpdatePipelineByAsyncRequest
       * @return UpdatePipelineByAsyncResponse
       */
      Models::UpdatePipelineByAsyncResponse updatePipelineByAsync(const Models::UpdatePipelineByAsyncRequest &request);

      /**
       * @summary Synchronously modifies the basic information, scheduling configuration, or runtime settings of a specified task. Fields that are not provided remain unchanged. If a non-empty pipeline graph or script is provided, it replaces the entire existing configuration.
       *
       * @description Applies to existing integration pipelines and workflows. Workflows are supported only in basic projects. Permissions and configurable items are validated based on the actual task type. This operation does not support switching task types or configuration modes.
       * - In NodeInfo, specify only one of the following identifiers: PipelineId, FileId, or NodeId. To change the directory of a task, specify an existing target directory path in NodeInfo.Directory. You can rename the task, modify the configuration, or submit the task in the same request.
       * - Pass only the fields that you want to change. ScheduleConfig and Settings are JSON object strings. Objects are recursively merged by key, arrays are replaced as a whole, and null is not used to clear configurations.
       * - Within the same scheduling cycle, you can modify only the cronExpression. When switching cycles, pass both scheduleIntervalType and the matching cronExpression. For custom time periods, you must also configure customIntervalConfigs. For tasks whose scheduling time is managed through basic templates, modify the time in the template.
       * - In graph mode, a non-empty PipelineConfig replaces all steps and hops. For example, to delete an input, you must pass all the steps and hops that you want to retain. Workflows use only graph mode. For integration pipelines in script mode, PipelineJson replaces the entire script. You cannot update both configurations at the same time.
       * - When you only move a task, the configuration is not saved and no new version is generated. When you modify the configuration, only the draft is saved by default. If Submit is set to true, submission validation is performed and the system attempts to submit the task. For dual-environment projects, you must still publish the task according to the release process.
       * For example, to postpone a regular daily schedule from 01:00 to 04:00 every day while keeping other settings unchanged, use the following snippet of business parameters. Pass the tenant and Context separately, and replace the task identifier.
       * ```json
       * {"UpdateCommand":{"NodeInfo":{"PipelineId":12345},"ScheduleConfig":"{\\"cronExpression\\":\\"0 0 4 * * ?\\"}","Submit":false}}
       * ```
       * To turn off the allow rerun switch separately, you can call the operation as follows. The spelling of rerunable follows the API definition and is configured separately from the automatic rerun count and interval.
       * ```json
       * {
       *   "UpdateCommand": {
       *     "NodeInfo": {
       *       "PipelineId": 12345
       *     },
       *     "ScheduleConfig": "{\\"rerunable\\":false}"
       *   }
       * }
       * ```
       * **Move a task and modify the scheduling time at the same time**
       * The following example moves the task to /orders and changes the daily scheduling time to 04:00. The target directory must already exist.
       * ```json
       * {
       *   "UpdateCommand": {
       *     "NodeInfo": {
       *       "PipelineId": 12345,
       *       "Directory": "/orders"
       *     },
       *     "ScheduleConfig": "{\\"cronExpression\\":\\"0 0 4 * * ?\\"}",
       *     "Submit": false
       *   }
       * }
       * ```
       * A combined update saves or submits the changes first, and then moves the task. If the save or submission fails, the task is not moved. If the move fails, the completed save or submission is not automatically rolled back. Check the task directory and version first. If necessary, retry only the move to avoid duplicate submissions.
       * **Construct a scheduling increment**
       * Java callers can use the following method to generate a string that contains only one scheduling field.
       * ```java
       * String scheduleConfig = OAScheduleConfig.incrementalBuilder()
       *     .cronExpression("0 0 4 * * ?")
       *     .build()
       *     .toJsonString();
       * ```
       * **Construct steps in graph mode**
       * The following is a snippet of a MySQL input step. Replace the data source ID, table name, and column definitions, and provide other steps and hops required by the actual task. PluginConfig is a string in the outer request.
       * ```json
       * {
       *   "StepName": "read_orders",
       *   "StepType": "input",
       *   "Key": "mysqlinput",
       *   "PluginConfig": "{\\"column\\":[{\\"name\\":\\"id\\",\\"type\\":\\"BIGINT\\"}],\\"dataSourceCategory\\":\\"DATA_SOURCE\\",\\"dsId\\":\\"123\\",\\"multiTable\\":false,\\"prefix\\":\\"orders\\",\\"tables\\":[\\"orders\\"],\\"timeZoneFrom\\":\\"datasource\\"}"
       * }
       * ```
       * Java callers can use OAStepConfig.builder().stepName("read_orders").pluginConfig(input).build(), where input is an OAMysqlInputConfig instance with the data source, table, and columns filled in. This method automatically fills in StepType, Key, and PluginConfig. For other languages, assemble the fields according to the preceding structure. For example, the traditional and simplified Chinese conversion operator in a workflow uses com.alibaba.dataphin.pipeline.common.facade.openapi.model.plugin.unstructured.neuron.OAChineseConversionNeuronConfig, where StepType is text and Key is chinese_conversion.
       * **Combination rules for scheduling fields**
       * The following fields are located in ScheduleConfig and are case-sensitive. When you modify only the scheduling configuration, omit PipelineConfig and PipelineJson.
       * - To pause scheduling, pass `{"paused":true}`. A nodeStatus of 1 indicates normal, 2 indicates paused, and 3 indicates dry run. If both are specified, only status 2 corresponds to paused being true.
       * - opsOwnerList and developOwnerList are string arrays of user IDs for O&M and development owners, respectively. At least one person must be retained. If owner or developOwner is also passed, it must match the first item in the corresponding list.
       * - rerunable is the allow rerun switch. In executeRerunConfig, followSystem specifies whether to follow the system settings. customRerunTimes and customRerunInterval are the custom rerun count and interval, respectively, and are both represented as strings. Refer to VdmExecuteRerunConfig.
       * - validPeriod is the effective period. beginTimeMillis and endTimeMillis use positive integer millisecond timestamps. If a complete period already exists, you can modify only one end. After merging, the start time cannot be later than the end time. Refer to VdmValidPeriod.
       * - When you newly enable custom time points or time periods, scheduleIntervalType must be HOURLY. When customIntervalConfigType is CUSTOM_TIME_PERIOD, the merged customIntervalConfigs cannot be empty. For each time period, fill in startTime, endTime, customInterval, and customIntervalUnit according to VdmCustomIntervalConfig.
       * - After you modify the primary cronExpression, conditions in conditionScheduleParamDTOList where followScheduleParam is true are updated synchronously. Independent conditions continue to use their own expressions. For the condition structure, refer to VdmConditionScheduleParam.
       * - Pass the complete upstream dependency array for taskUpstreamNodes. For regular manual dependencies, fill in nodeId. For self-dependencies, set selfDepend to true and ensure that the task has outputs. nodeOutputNameList is a string array of output names for the task. Passing an empty array for the dependency list clears the dependencies. When you modify only the scheduling time, omit this list. When you replace the graph or script at the same time, dependencies are re-parsed. For dependency items, refer to com.alibaba.dataphin.pipeline.common.facade.openapi.model.OAUpStreamConfig.
       * The preceding types starting with Vdm are located in the com.alibaba.dataphin.pipeline.common.facade.openapi.vdm package.
       * The following snippet of business parameters sets the custom rerun count to 4 and the concurrency to 5, while retaining the original rerun interval.
       * ```json
       * {
       *   "UpdateCommand": {
       *     "NodeInfo": {
       *       "PipelineId": 12345
       *     },
       *     "ScheduleConfig": "{\\"executeRerunConfig\\":{\\"followSystem\\":false,\\"customRerunTimes\\":\\"4\\"}}",
       *     "Settings": "{\\"speed\\":{\\"concurrent\\":5}}"
       *   }
       * }
       * ```
       *
       * @param tmpReq UpdatePipelineIncrementallyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePipelineIncrementallyResponse
       */
      Models::UpdatePipelineIncrementallyResponse updatePipelineIncrementallyWithOptions(const Models::UpdatePipelineIncrementallyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Synchronously modifies the basic information, scheduling configuration, or runtime settings of a specified task. Fields that are not provided remain unchanged. If a non-empty pipeline graph or script is provided, it replaces the entire existing configuration.
       *
       * @description Applies to existing integration pipelines and workflows. Workflows are supported only in basic projects. Permissions and configurable items are validated based on the actual task type. This operation does not support switching task types or configuration modes.
       * - In NodeInfo, specify only one of the following identifiers: PipelineId, FileId, or NodeId. To change the directory of a task, specify an existing target directory path in NodeInfo.Directory. You can rename the task, modify the configuration, or submit the task in the same request.
       * - Pass only the fields that you want to change. ScheduleConfig and Settings are JSON object strings. Objects are recursively merged by key, arrays are replaced as a whole, and null is not used to clear configurations.
       * - Within the same scheduling cycle, you can modify only the cronExpression. When switching cycles, pass both scheduleIntervalType and the matching cronExpression. For custom time periods, you must also configure customIntervalConfigs. For tasks whose scheduling time is managed through basic templates, modify the time in the template.
       * - In graph mode, a non-empty PipelineConfig replaces all steps and hops. For example, to delete an input, you must pass all the steps and hops that you want to retain. Workflows use only graph mode. For integration pipelines in script mode, PipelineJson replaces the entire script. You cannot update both configurations at the same time.
       * - When you only move a task, the configuration is not saved and no new version is generated. When you modify the configuration, only the draft is saved by default. If Submit is set to true, submission validation is performed and the system attempts to submit the task. For dual-environment projects, you must still publish the task according to the release process.
       * For example, to postpone a regular daily schedule from 01:00 to 04:00 every day while keeping other settings unchanged, use the following snippet of business parameters. Pass the tenant and Context separately, and replace the task identifier.
       * ```json
       * {"UpdateCommand":{"NodeInfo":{"PipelineId":12345},"ScheduleConfig":"{\\"cronExpression\\":\\"0 0 4 * * ?\\"}","Submit":false}}
       * ```
       * To turn off the allow rerun switch separately, you can call the operation as follows. The spelling of rerunable follows the API definition and is configured separately from the automatic rerun count and interval.
       * ```json
       * {
       *   "UpdateCommand": {
       *     "NodeInfo": {
       *       "PipelineId": 12345
       *     },
       *     "ScheduleConfig": "{\\"rerunable\\":false}"
       *   }
       * }
       * ```
       * **Move a task and modify the scheduling time at the same time**
       * The following example moves the task to /orders and changes the daily scheduling time to 04:00. The target directory must already exist.
       * ```json
       * {
       *   "UpdateCommand": {
       *     "NodeInfo": {
       *       "PipelineId": 12345,
       *       "Directory": "/orders"
       *     },
       *     "ScheduleConfig": "{\\"cronExpression\\":\\"0 0 4 * * ?\\"}",
       *     "Submit": false
       *   }
       * }
       * ```
       * A combined update saves or submits the changes first, and then moves the task. If the save or submission fails, the task is not moved. If the move fails, the completed save or submission is not automatically rolled back. Check the task directory and version first. If necessary, retry only the move to avoid duplicate submissions.
       * **Construct a scheduling increment**
       * Java callers can use the following method to generate a string that contains only one scheduling field.
       * ```java
       * String scheduleConfig = OAScheduleConfig.incrementalBuilder()
       *     .cronExpression("0 0 4 * * ?")
       *     .build()
       *     .toJsonString();
       * ```
       * **Construct steps in graph mode**
       * The following is a snippet of a MySQL input step. Replace the data source ID, table name, and column definitions, and provide other steps and hops required by the actual task. PluginConfig is a string in the outer request.
       * ```json
       * {
       *   "StepName": "read_orders",
       *   "StepType": "input",
       *   "Key": "mysqlinput",
       *   "PluginConfig": "{\\"column\\":[{\\"name\\":\\"id\\",\\"type\\":\\"BIGINT\\"}],\\"dataSourceCategory\\":\\"DATA_SOURCE\\",\\"dsId\\":\\"123\\",\\"multiTable\\":false,\\"prefix\\":\\"orders\\",\\"tables\\":[\\"orders\\"],\\"timeZoneFrom\\":\\"datasource\\"}"
       * }
       * ```
       * Java callers can use OAStepConfig.builder().stepName("read_orders").pluginConfig(input).build(), where input is an OAMysqlInputConfig instance with the data source, table, and columns filled in. This method automatically fills in StepType, Key, and PluginConfig. For other languages, assemble the fields according to the preceding structure. For example, the traditional and simplified Chinese conversion operator in a workflow uses com.alibaba.dataphin.pipeline.common.facade.openapi.model.plugin.unstructured.neuron.OAChineseConversionNeuronConfig, where StepType is text and Key is chinese_conversion.
       * **Combination rules for scheduling fields**
       * The following fields are located in ScheduleConfig and are case-sensitive. When you modify only the scheduling configuration, omit PipelineConfig and PipelineJson.
       * - To pause scheduling, pass `{"paused":true}`. A nodeStatus of 1 indicates normal, 2 indicates paused, and 3 indicates dry run. If both are specified, only status 2 corresponds to paused being true.
       * - opsOwnerList and developOwnerList are string arrays of user IDs for O&M and development owners, respectively. At least one person must be retained. If owner or developOwner is also passed, it must match the first item in the corresponding list.
       * - rerunable is the allow rerun switch. In executeRerunConfig, followSystem specifies whether to follow the system settings. customRerunTimes and customRerunInterval are the custom rerun count and interval, respectively, and are both represented as strings. Refer to VdmExecuteRerunConfig.
       * - validPeriod is the effective period. beginTimeMillis and endTimeMillis use positive integer millisecond timestamps. If a complete period already exists, you can modify only one end. After merging, the start time cannot be later than the end time. Refer to VdmValidPeriod.
       * - When you newly enable custom time points or time periods, scheduleIntervalType must be HOURLY. When customIntervalConfigType is CUSTOM_TIME_PERIOD, the merged customIntervalConfigs cannot be empty. For each time period, fill in startTime, endTime, customInterval, and customIntervalUnit according to VdmCustomIntervalConfig.
       * - After you modify the primary cronExpression, conditions in conditionScheduleParamDTOList where followScheduleParam is true are updated synchronously. Independent conditions continue to use their own expressions. For the condition structure, refer to VdmConditionScheduleParam.
       * - Pass the complete upstream dependency array for taskUpstreamNodes. For regular manual dependencies, fill in nodeId. For self-dependencies, set selfDepend to true and ensure that the task has outputs. nodeOutputNameList is a string array of output names for the task. Passing an empty array for the dependency list clears the dependencies. When you modify only the scheduling time, omit this list. When you replace the graph or script at the same time, dependencies are re-parsed. For dependency items, refer to com.alibaba.dataphin.pipeline.common.facade.openapi.model.OAUpStreamConfig.
       * The preceding types starting with Vdm are located in the com.alibaba.dataphin.pipeline.common.facade.openapi.vdm package.
       * The following snippet of business parameters sets the custom rerun count to 4 and the concurrency to 5, while retaining the original rerun interval.
       * ```json
       * {
       *   "UpdateCommand": {
       *     "NodeInfo": {
       *       "PipelineId": 12345
       *     },
       *     "ScheduleConfig": "{\\"executeRerunConfig\\":{\\"followSystem\\":false,\\"customRerunTimes\\":\\"4\\"}}",
       *     "Settings": "{\\"speed\\":{\\"concurrent\\":5}}"
       *   }
       * }
       * ```
       *
       * @param request UpdatePipelineIncrementallyRequest
       * @return UpdatePipelineIncrementallyResponse
       */
      Models::UpdatePipelineIncrementallyResponse updatePipelineIncrementally(const Models::UpdatePipelineIncrementallyRequest &request);

      /**
       * @summary Modifies the configuration of a specified task asynchronously and returns an asynchronous operation ID. Use GetPipelineAsyncResult to query the final processing result.
       *
       * @description A successful request indicates only that the update is being processed asynchronously. Use the returned Data value as the AsyncId parameter for GetPipelineAsyncResult to query the result. Execute dependent operations only after you confirm the final status.
       * This operation applies to existing integration pipelines and workflows. Workflows support only BASIC projects. The system verifies permissions and configurable items based on the actual task type. You cannot change the task type or configuration mode by using this operation.
       * - Specify only one identifier among PipelineId, FileId, and NodeId in NodeInfo. To change the directory of a task, specify an existing target directory path in NodeInfo.Directory. You can rename the task, modify the configuration, or submit the task in the same request.
       * - Pass only the fields that you want to change. ScheduleConfig and Settings are JSON object strings. Objects are recursively merged by key, arrays are replaced as a whole, and null values do not clear configurations.
       * - You can modify only cronExpression within the same scheduling cycle. When you switch cycles, pass both scheduleIntervalType and the matching cronExpression. For custom time periods, you must also configure customIntervalConfigs. For tasks whose scheduling time is managed by using basic templates, modify the settings in the templates.
       * - In graph mode, a non-empty PipelineConfig replaces all steps and hops as a whole. For example, when you delete an input, you must pass all the steps and hops that you want to retain. Workflows use only graph mode. For integration pipelines in script mode, PipelineJson replaces the entire script. You cannot update both configurations at the same time.
       * - When you only move a task, the configuration is not saved and no new version is generated. When you modify the configuration, only the draft is saved by default. If Submit is set to true, the system performs submission verification and attempts to submit the task. For dual-environment projects, you must still publish the task according to the release process.
       * For example, to postpone a regular daily schedule from 01:00 to 04:00 every day while keeping other settings unchanged, use the following business parameter snippet. Pass the tenant and Context parameters separately, and replace the task identifier.
       * ```json
       * {"UpdateCommand":{"NodeInfo":{"PipelineId":12345},"ScheduleConfig":"{\\"cronExpression\\":\\"0 0 4 * * ?\\"}","Submit":false}}
       * ```
       * For example, if the first request returns 56789 for Data, use the following parameter query for GetPipelineAsyncResult.
       * ```json
       * {
       *   "AsyncId": 56789
       * }
       * ```
       * **Move a task and change the scheduling time at the same time**
       * The following example moves the task to /orders and changes the daily scheduling time to 04:00. The target directory must already exist.
       * ```json
       * {
       *   "UpdateCommand": {
       *     "NodeInfo": {
       *       "PipelineId": 12345,
       *       "Directory": "/orders"
       *     },
       *     "ScheduleConfig": "{\\"cronExpression\\":\\"0 0 4 * * ?\\"}",
       *     "Submit": false
       *   }
       * }
       * ```
       * For combined updates, the system saves or submits the changes first, and then moves the task. If the save or submission fails, the task is not moved. If the move fails, the system does not automatically roll back the completed save or submission. Check the task directory and version first. If necessary, retry only the move to avoid duplicate submissions.
       * **Construct a scheduling increment**
       * Java callers can use the following method to generate a string that contains only one scheduling field.
       * ```java
       * String scheduleConfig = OAScheduleConfig.incrementalBuilder()
       *     .cronExpression("0 0 4 * * ?")
       *     .build()
       *     .toJsonString();
       * ```
       * **Construct steps in graph mode**
       * The following snippet shows a MySQL input step. Replace the data source ID, table name, and column definitions, and provide other steps and hops required by the actual task. PluginConfig is a string in the outer request.
       * ```json
       * {
       *   "StepName": "read_orders",
       *   "StepType": "input",
       *   "Key": "mysqlinput",
       *   "PluginConfig": "{\\"column\\":[{\\"name\\":\\"id\\",\\"type\\":\\"BIGINT\\"}],\\"dataSourceCategory\\":\\"DATA_SOURCE\\",\\"dsId\\":\\"123\\",\\"multiTable\\":false,\\"prefix\\":\\"orders\\",\\"tables\\":[\\"orders\\"],\\"timeZoneFrom\\":\\"datasource\\"}"
       * }
       * ```
       * Java callers can use OAStepConfig.builder().stepName("read_orders").pluginConfig(input).build(), where input is an OAMysqlInputConfig instance with the data source, table, and columns populated. This method automatically populates StepType, Key, and PluginConfig. For other languages, assemble the fields according to the preceding structure. For example, the traditional and simplified Chinese conversion operator in a workflow uses com.alibaba.dataphin.pipeline.common.facade.openapi.model.plugin.unstructured.neuron.OAChineseConversionNeuronConfig, where StepType is text and Key is chinese_conversion.
       * **Combination rules for scheduling fields**
       * The following fields are located in ScheduleConfig. The field names are case-sensitive. When you only modify the scheduling configuration, omit PipelineConfig and PipelineJson.
       * - To pause scheduling, pass {"paused":true}. A nodeStatus of 1 indicates normal, 2 indicates paused, and 3 indicates dry run. If both are specified, only status 2 corresponds to paused being true.
       * - opsOwnerList and developOwnerList are string arrays of user IDs for O&M and development owners. At least one person must be retained. If owner or developOwner is also passed, it must match the first item in the corresponding list.
       * - rerunable is the switch for allowing reruns. followSystem in executeRerunConfig specifies whether to follow the system settings. customRerunTimes and customRerunInterval specify the custom number of reruns and the rerun interval. Both are represented as strings. Refer to VdmExecuteRerunConfig.
       * - validPeriod is the effective period. beginTimeMillis and endTimeMillis use positive integer millisecond timestamps. If a complete period already exists, you can modify only one end. After merging, the start time cannot be later than the end time. Refer to VdmValidPeriod.
       * - When you newly enable custom time points or time periods, scheduleIntervalType must be HOURLY. When customIntervalConfigType is CUSTOM_TIME_PERIOD, the merged customIntervalConfigs cannot be empty. Populate startTime, endTime, customInterval, and customIntervalUnit for each time period according to VdmCustomIntervalConfig.
       * - After you modify the main cronExpression, conditions where followScheduleParam is true in conditionScheduleParamDTOList are updated synchronously. Independent conditions retain their own expressions. Refer to VdmConditionScheduleParam for the condition structure.
       * - Pass the complete upstream dependency array for taskUpstreamNodes. For regular manual dependencies, populate nodeId. For self-dependencies, set selfDepend to true and ensure that the task has outputs. nodeOutputNameList is a string array of output names for the task. Passing an empty array for the dependency list clears the dependencies. Omit this list when you only change the scheduling time. The system reparses dependencies when the graph or script is replaced at the same time. Refer to com.alibaba.dataphin.pipeline.common.facade.openapi.model.OAUpStreamConfig for dependency items.
       * The preceding types that start with Vdm are located in the com.alibaba.dataphin.pipeline.common.facade.openapi.vdm package.
       * The following business parameter snippet sets the custom number of reruns to 4 and the concurrency to 5, while retaining the original rerun interval.
       * ```json
       * {
       *   "UpdateCommand": {
       *     "NodeInfo": {
       *       "PipelineId": 12345
       *     },
       *     "ScheduleConfig": "{\\"executeRerunConfig\\":{\\"followSystem\\":false,\\"customRerunTimes\\":\\"4\\"}}",
       *     "Settings": "{\\"speed\\":{\\"concurrent\\":5}}"
       *   }
       * }
       * ```
       *
       * @param tmpReq UpdatePipelineIncrementallyByAsyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePipelineIncrementallyByAsyncResponse
       */
      Models::UpdatePipelineIncrementallyByAsyncResponse updatePipelineIncrementallyByAsyncWithOptions(const Models::UpdatePipelineIncrementallyByAsyncRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of a specified task asynchronously and returns an asynchronous operation ID. Use GetPipelineAsyncResult to query the final processing result.
       *
       * @description A successful request indicates only that the update is being processed asynchronously. Use the returned Data value as the AsyncId parameter for GetPipelineAsyncResult to query the result. Execute dependent operations only after you confirm the final status.
       * This operation applies to existing integration pipelines and workflows. Workflows support only BASIC projects. The system verifies permissions and configurable items based on the actual task type. You cannot change the task type or configuration mode by using this operation.
       * - Specify only one identifier among PipelineId, FileId, and NodeId in NodeInfo. To change the directory of a task, specify an existing target directory path in NodeInfo.Directory. You can rename the task, modify the configuration, or submit the task in the same request.
       * - Pass only the fields that you want to change. ScheduleConfig and Settings are JSON object strings. Objects are recursively merged by key, arrays are replaced as a whole, and null values do not clear configurations.
       * - You can modify only cronExpression within the same scheduling cycle. When you switch cycles, pass both scheduleIntervalType and the matching cronExpression. For custom time periods, you must also configure customIntervalConfigs. For tasks whose scheduling time is managed by using basic templates, modify the settings in the templates.
       * - In graph mode, a non-empty PipelineConfig replaces all steps and hops as a whole. For example, when you delete an input, you must pass all the steps and hops that you want to retain. Workflows use only graph mode. For integration pipelines in script mode, PipelineJson replaces the entire script. You cannot update both configurations at the same time.
       * - When you only move a task, the configuration is not saved and no new version is generated. When you modify the configuration, only the draft is saved by default. If Submit is set to true, the system performs submission verification and attempts to submit the task. For dual-environment projects, you must still publish the task according to the release process.
       * For example, to postpone a regular daily schedule from 01:00 to 04:00 every day while keeping other settings unchanged, use the following business parameter snippet. Pass the tenant and Context parameters separately, and replace the task identifier.
       * ```json
       * {"UpdateCommand":{"NodeInfo":{"PipelineId":12345},"ScheduleConfig":"{\\"cronExpression\\":\\"0 0 4 * * ?\\"}","Submit":false}}
       * ```
       * For example, if the first request returns 56789 for Data, use the following parameter query for GetPipelineAsyncResult.
       * ```json
       * {
       *   "AsyncId": 56789
       * }
       * ```
       * **Move a task and change the scheduling time at the same time**
       * The following example moves the task to /orders and changes the daily scheduling time to 04:00. The target directory must already exist.
       * ```json
       * {
       *   "UpdateCommand": {
       *     "NodeInfo": {
       *       "PipelineId": 12345,
       *       "Directory": "/orders"
       *     },
       *     "ScheduleConfig": "{\\"cronExpression\\":\\"0 0 4 * * ?\\"}",
       *     "Submit": false
       *   }
       * }
       * ```
       * For combined updates, the system saves or submits the changes first, and then moves the task. If the save or submission fails, the task is not moved. If the move fails, the system does not automatically roll back the completed save or submission. Check the task directory and version first. If necessary, retry only the move to avoid duplicate submissions.
       * **Construct a scheduling increment**
       * Java callers can use the following method to generate a string that contains only one scheduling field.
       * ```java
       * String scheduleConfig = OAScheduleConfig.incrementalBuilder()
       *     .cronExpression("0 0 4 * * ?")
       *     .build()
       *     .toJsonString();
       * ```
       * **Construct steps in graph mode**
       * The following snippet shows a MySQL input step. Replace the data source ID, table name, and column definitions, and provide other steps and hops required by the actual task. PluginConfig is a string in the outer request.
       * ```json
       * {
       *   "StepName": "read_orders",
       *   "StepType": "input",
       *   "Key": "mysqlinput",
       *   "PluginConfig": "{\\"column\\":[{\\"name\\":\\"id\\",\\"type\\":\\"BIGINT\\"}],\\"dataSourceCategory\\":\\"DATA_SOURCE\\",\\"dsId\\":\\"123\\",\\"multiTable\\":false,\\"prefix\\":\\"orders\\",\\"tables\\":[\\"orders\\"],\\"timeZoneFrom\\":\\"datasource\\"}"
       * }
       * ```
       * Java callers can use OAStepConfig.builder().stepName("read_orders").pluginConfig(input).build(), where input is an OAMysqlInputConfig instance with the data source, table, and columns populated. This method automatically populates StepType, Key, and PluginConfig. For other languages, assemble the fields according to the preceding structure. For example, the traditional and simplified Chinese conversion operator in a workflow uses com.alibaba.dataphin.pipeline.common.facade.openapi.model.plugin.unstructured.neuron.OAChineseConversionNeuronConfig, where StepType is text and Key is chinese_conversion.
       * **Combination rules for scheduling fields**
       * The following fields are located in ScheduleConfig. The field names are case-sensitive. When you only modify the scheduling configuration, omit PipelineConfig and PipelineJson.
       * - To pause scheduling, pass {"paused":true}. A nodeStatus of 1 indicates normal, 2 indicates paused, and 3 indicates dry run. If both are specified, only status 2 corresponds to paused being true.
       * - opsOwnerList and developOwnerList are string arrays of user IDs for O&M and development owners. At least one person must be retained. If owner or developOwner is also passed, it must match the first item in the corresponding list.
       * - rerunable is the switch for allowing reruns. followSystem in executeRerunConfig specifies whether to follow the system settings. customRerunTimes and customRerunInterval specify the custom number of reruns and the rerun interval. Both are represented as strings. Refer to VdmExecuteRerunConfig.
       * - validPeriod is the effective period. beginTimeMillis and endTimeMillis use positive integer millisecond timestamps. If a complete period already exists, you can modify only one end. After merging, the start time cannot be later than the end time. Refer to VdmValidPeriod.
       * - When you newly enable custom time points or time periods, scheduleIntervalType must be HOURLY. When customIntervalConfigType is CUSTOM_TIME_PERIOD, the merged customIntervalConfigs cannot be empty. Populate startTime, endTime, customInterval, and customIntervalUnit for each time period according to VdmCustomIntervalConfig.
       * - After you modify the main cronExpression, conditions where followScheduleParam is true in conditionScheduleParamDTOList are updated synchronously. Independent conditions retain their own expressions. Refer to VdmConditionScheduleParam for the condition structure.
       * - Pass the complete upstream dependency array for taskUpstreamNodes. For regular manual dependencies, populate nodeId. For self-dependencies, set selfDepend to true and ensure that the task has outputs. nodeOutputNameList is a string array of output names for the task. Passing an empty array for the dependency list clears the dependencies. Omit this list when you only change the scheduling time. The system reparses dependencies when the graph or script is replaced at the same time. Refer to com.alibaba.dataphin.pipeline.common.facade.openapi.model.OAUpStreamConfig for dependency items.
       * The preceding types that start with Vdm are located in the com.alibaba.dataphin.pipeline.common.facade.openapi.vdm package.
       * The following business parameter snippet sets the custom number of reruns to 4 and the concurrency to 5, while retaining the original rerun interval.
       * ```json
       * {
       *   "UpdateCommand": {
       *     "NodeInfo": {
       *       "PipelineId": 12345
       *     },
       *     "ScheduleConfig": "{\\"executeRerunConfig\\":{\\"followSystem\\":false,\\"customRerunTimes\\":\\"4\\"}}",
       *     "Settings": "{\\"speed\\":{\\"concurrent\\":5}}"
       *   }
       * }
       * ```
       *
       * @param request UpdatePipelineIncrementallyByAsyncRequest
       * @return UpdatePipelineIncrementallyByAsyncResponse
       */
      Models::UpdatePipelineIncrementallyByAsyncResponse updatePipelineIncrementallyByAsync(const Models::UpdatePipelineIncrementallyByAsyncRequest &request);

      /**
       * @summary Modifies the members of a project.
       *
       * @param tmpReq UpdateProjectMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProjectMemberResponse
       */
      Models::UpdateProjectMemberResponse updateProjectMemberWithOptions(const Models::UpdateProjectMemberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the members of a project.
       *
       * @param request UpdateProjectMemberRequest
       * @return UpdateProjectMemberResponse
       */
      Models::UpdateProjectMemberResponse updateProjectMember(const Models::UpdateProjectMemberRequest &request);

      /**
       * @summary Enables or disables quality rules in batches. Release version: v5.4.2.
       *
       * @param tmpReq UpdateQualityRuleSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateQualityRuleSwitchResponse
       */
      Models::UpdateQualityRuleSwitchResponse updateQualityRuleSwitchWithOptions(const Models::UpdateQualityRuleSwitchRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables quality rules in batches. Release version: v5.4.2.
       *
       * @param request UpdateQualityRuleSwitchRequest
       * @return UpdateQualityRuleSwitchResponse
       */
      Models::UpdateQualityRuleSwitchResponse updateQualityRuleSwitch(const Models::UpdateQualityRuleSwitchRequest &request);

      /**
       * @summary Enables or disables quality monitored objects in batches. Release version: v5.4.2.
       *
       * @param tmpReq UpdateQualityWatchSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateQualityWatchSwitchResponse
       */
      Models::UpdateQualityWatchSwitchResponse updateQualityWatchSwitchWithOptions(const Models::UpdateQualityWatchSwitchRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables quality monitored objects in batches. Release version: v5.4.2.
       *
       * @param request UpdateQualityWatchSwitchRequest
       * @return UpdateQualityWatchSwitchResponse
       */
      Models::UpdateQualityWatchSwitchResponse updateQualityWatchSwitch(const Models::UpdateQualityWatchSwitchRequest &request);

      /**
       * @summary Updates a resource file.
       *
       * @param tmpReq UpdateResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateResourceResponse
       */
      Models::UpdateResourceResponse updateResourceWithOptions(const Models::UpdateResourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a resource file.
       *
       * @param request UpdateResourceRequest
       * @return UpdateResourceResponse
       */
      Models::UpdateResourceResponse updateResource(const Models::UpdateResourceRequest &request);

      /**
       * @summary Updates row-level permissions.
       *
       * @param tmpReq UpdateRowPermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateRowPermissionResponse
       */
      Models::UpdateRowPermissionResponse updateRowPermissionWithOptions(const Models::UpdateRowPermissionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates row-level permissions.
       *
       * @param request UpdateRowPermissionRequest
       * @return UpdateRowPermissionResponse
       */
      Models::UpdateRowPermissionResponse updateRowPermission(const Models::UpdateRowPermissionRequest &request);

      /**
       * @summary Updates existing scheduling monitoring and alert configurations by modifying monitored objects or alert rules. Available since version 6.4.0.
       *
       * @param tmpReq UpdateScheduleMonitorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateScheduleMonitorResponse
       */
      Models::UpdateScheduleMonitorResponse updateScheduleMonitorWithOptions(const Models::UpdateScheduleMonitorRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates existing scheduling monitoring and alert configurations by modifying monitored objects or alert rules. Available since version 6.4.0.
       *
       * @param request UpdateScheduleMonitorRequest
       * @return UpdateScheduleMonitorResponse
       */
      Models::UpdateScheduleMonitorResponse updateScheduleMonitor(const Models::UpdateScheduleMonitorRequest &request);

      /**
       * @summary Updates a data classification. Release version: v5.4.2.
       *
       * @param tmpReq UpdateSecurityClassifyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSecurityClassifyResponse
       */
      Models::UpdateSecurityClassifyResponse updateSecurityClassifyWithOptions(const Models::UpdateSecurityClassifyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a data classification. Release version: v5.4.2.
       *
       * @param request UpdateSecurityClassifyRequest
       * @return UpdateSecurityClassifyResponse
       */
      Models::UpdateSecurityClassifyResponse updateSecurityClassify(const Models::UpdateSecurityClassifyRequest &request);

      /**
       * @summary Updates the data classification catalog. Released in version 5.4.2.
       *
       * @param tmpReq UpdateSecurityClassifyCatalogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSecurityClassifyCatalogResponse
       */
      Models::UpdateSecurityClassifyCatalogResponse updateSecurityClassifyCatalogWithOptions(const Models::UpdateSecurityClassifyCatalogRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the data classification catalog. Released in version 5.4.2.
       *
       * @param request UpdateSecurityClassifyCatalogRequest
       * @return UpdateSecurityClassifyCatalogResponse
       */
      Models::UpdateSecurityClassifyCatalogResponse updateSecurityClassifyCatalog(const Models::UpdateSecurityClassifyCatalogRequest &request);

      /**
       * @summary Updates the effective status of security identification results. Released in version 5.4.2.
       *
       * @param tmpReq UpdateSecurityIdentifyResultStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSecurityIdentifyResultStatusResponse
       */
      Models::UpdateSecurityIdentifyResultStatusResponse updateSecurityIdentifyResultStatusWithOptions(const Models::UpdateSecurityIdentifyResultStatusRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the effective status of security identification results. Released in version 5.4.2.
       *
       * @param request UpdateSecurityIdentifyResultStatusRequest
       * @return UpdateSecurityIdentifyResultStatusResponse
       */
      Models::UpdateSecurityIdentifyResultStatusResponse updateSecurityIdentifyResultStatus(const Models::UpdateSecurityIdentifyResultStatusRequest &request);

      /**
       * @summary Updates the data classification level. Released in version 5.4.2.
       *
       * @param tmpReq UpdateSecurityLevelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSecurityLevelResponse
       */
      Models::UpdateSecurityLevelResponse updateSecurityLevelWithOptions(const Models::UpdateSecurityLevelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the data classification level. Released in version 5.4.2.
       *
       * @param request UpdateSecurityLevelRequest
       * @return UpdateSecurityLevelResponse
       */
      Models::UpdateSecurityLevelResponse updateSecurityLevel(const Models::UpdateSecurityLevelRequest &request);

      /**
       * @summary Updates a standard. Release version: v5.4.2.
       *
       * @param tmpReq UpdateStandardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateStandardResponse
       */
      Models::UpdateStandardResponse updateStandardWithOptions(const Models::UpdateStandardRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a standard. Release version: v5.4.2.
       *
       * @param request UpdateStandardRequest
       * @return UpdateStandardResponse
       */
      Models::UpdateStandardResponse updateStandard(const Models::UpdateStandardRequest &request);

      /**
       * @summary Updates a data standard lookup table. Release version: v5.4.2.
       *
       * @param tmpReq UpdateStandardLookupTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateStandardLookupTableResponse
       */
      Models::UpdateStandardLookupTableResponse updateStandardLookupTableWithOptions(const Models::UpdateStandardLookupTableRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a data standard lookup table. Release version: v5.4.2.
       *
       * @param request UpdateStandardLookupTableRequest
       * @return UpdateStandardLookupTableResponse
       */
      Models::UpdateStandardLookupTableResponse updateStandardLookupTable(const Models::UpdateStandardLookupTableRequest &request);

      /**
       * @summary Invalidates standard mapping relationships. Released in version 5.4.2.
       *
       * @param tmpReq UpdateStandardMappingToInvalidRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateStandardMappingToInvalidResponse
       */
      Models::UpdateStandardMappingToInvalidResponse updateStandardMappingToInvalidWithOptions(const Models::UpdateStandardMappingToInvalidRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invalidates standard mapping relationships. Released in version 5.4.2.
       *
       * @param request UpdateStandardMappingToInvalidRequest
       * @return UpdateStandardMappingToInvalidResponse
       */
      Models::UpdateStandardMappingToInvalidResponse updateStandardMappingToInvalid(const Models::UpdateStandardMappingToInvalidRequest &request);

      /**
       * @summary Updates a standard set. Release version: v5.4.2.
       *
       * @param tmpReq UpdateStandardSetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateStandardSetResponse
       */
      Models::UpdateStandardSetResponse updateStandardSetWithOptions(const Models::UpdateStandardSetRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a standard set. Release version: v5.4.2.
       *
       * @param request UpdateStandardSetRequest
       * @return UpdateStandardSetResponse
       */
      Models::UpdateStandardSetResponse updateStandardSet(const Models::UpdateStandardSetRequest &request);

      /**
       * @summary Updates a data standard template. Release version: v5.4.2.
       *
       * @param tmpReq UpdateStandardTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateStandardTemplateResponse
       */
      Models::UpdateStandardTemplateResponse updateStandardTemplateWithOptions(const Models::UpdateStandardTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a data standard template. Release version: v5.4.2.
       *
       * @param request UpdateStandardTemplateRequest
       * @return UpdateStandardTemplateResponse
       */
      Models::UpdateStandardTemplateResponse updateStandardTemplate(const Models::UpdateStandardTemplateRequest &request);

      /**
       * @summary Updates a data standard word root. Release version: v5.4.2.
       *
       * @param tmpReq UpdateStandardWordRootRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateStandardWordRootResponse
       */
      Models::UpdateStandardWordRootResponse updateStandardWordRootWithOptions(const Models::UpdateStandardWordRootRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a data standard word root. Release version: v5.4.2.
       *
       * @param request UpdateStandardWordRootRequest
       * @return UpdateStandardWordRootResponse
       */
      Models::UpdateStandardWordRootResponse updateStandardWordRoot(const Models::UpdateStandardWordRootRequest &request);

      /**
       * @summary Modifies the computing settings of a tenant.
       *
       * @param tmpReq UpdateTenantComputeEngineRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTenantComputeEngineResponse
       */
      Models::UpdateTenantComputeEngineResponse updateTenantComputeEngineWithOptions(const Models::UpdateTenantComputeEngineRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the computing settings of a tenant.
       *
       * @param request UpdateTenantComputeEngineRequest
       * @return UpdateTenantComputeEngineResponse
       */
      Models::UpdateTenantComputeEngineResponse updateTenantComputeEngine(const Models::UpdateTenantComputeEngineRequest &request);

      /**
       * @summary Modifies tenant members.
       *
       * @param tmpReq UpdateTenantMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTenantMemberResponse
       */
      Models::UpdateTenantMemberResponse updateTenantMemberWithOptions(const Models::UpdateTenantMemberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies tenant members.
       *
       * @param request UpdateTenantMemberRequest
       * @return UpdateTenantMemberResponse
       */
      Models::UpdateTenantMemberResponse updateTenantMember(const Models::UpdateTenantMemberRequest &request);

      /**
       * @summary Modifies a custom function.
       *
       * @param tmpReq UpdateUdfRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUdfResponse
       */
      Models::UpdateUdfResponse updateUdfWithOptions(const Models::UpdateUdfRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a custom function.
       *
       * @param request UpdateUdfRequest
       * @return UpdateUdfResponse
       */
      Models::UpdateUdfResponse updateUdf(const Models::UpdateUdfRequest &request);

      /**
       * @summary Updates a user group.
       *
       * @param tmpReq UpdateUserGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUserGroupResponse
       */
      Models::UpdateUserGroupResponse updateUserGroupWithOptions(const Models::UpdateUserGroupRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a user group.
       *
       * @param request UpdateUserGroupRequest
       * @return UpdateUserGroupResponse
       */
      Models::UpdateUserGroupResponse updateUserGroup(const Models::UpdateUserGroupRequest &request);

      /**
       * @summary Updates the enabled status of a user group.
       *
       * @param request UpdateUserGroupSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUserGroupSwitchResponse
       */
      Models::UpdateUserGroupSwitchResponse updateUserGroupSwitchWithOptions(const Models::UpdateUserGroupSwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the enabled status of a user group.
       *
       * @param request UpdateUserGroupSwitchRequest
       * @return UpdateUserGroupSwitchResponse
       */
      Models::UpdateUserGroupSwitchResponse updateUserGroupSwitch(const Models::UpdateUserGroupSwitchRequest &request);

      /**
       * @summary Uploads a datasource authentication file. Available since v6.3.0.
       *
       * @param tmpReq UploadDataSourceFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UploadDataSourceFileResponse
       */
      Models::UploadDataSourceFileResponse uploadDataSourceFileWithOptions(const Models::UploadDataSourceFileRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads a datasource authentication file. Available since v6.3.0.
       *
       * @param request UploadDataSourceFileRequest
       * @return UploadDataSourceFileResponse
       */
      Models::UploadDataSourceFileResponse uploadDataSourceFile(const Models::UploadDataSourceFileRequest &request);

      /**
       * @summary Creates or updates an exception archived table for a monitored object. Online version: v6.3.0.
       *
       * @param tmpReq UpsertQualityArchiveTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpsertQualityArchiveTableResponse
       */
      Models::UpsertQualityArchiveTableResponse upsertQualityArchiveTableWithOptions(const Models::UpsertQualityArchiveTableRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or updates an exception archived table for a monitored object. Online version: v6.3.0.
       *
       * @param request UpsertQualityArchiveTableRequest
       * @return UpsertQualityArchiveTableResponse
       */
      Models::UpsertQualityArchiveTableResponse upsertQualityArchiveTable(const Models::UpsertQualityArchiveTableRequest &request);

      /**
       * @summary Creates or updates a quality rule.
       * Release version: v5.4.2.
       *
       * @param tmpReq UpsertQualityRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpsertQualityRuleResponse
       */
      Models::UpsertQualityRuleResponse upsertQualityRuleWithOptions(const Models::UpsertQualityRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or updates a quality rule.
       * Release version: v5.4.2.
       *
       * @param request UpsertQualityRuleRequest
       * @return UpsertQualityRuleResponse
       */
      Models::UpsertQualityRuleResponse upsertQualityRule(const Models::UpsertQualityRuleRequest &request);

      /**
       * @summary Creates or modifies scheduling settings. Released in version 5.4.2.
       *
       * @param tmpReq UpsertQualityScheduleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpsertQualityScheduleResponse
       */
      Models::UpsertQualityScheduleResponse upsertQualityScheduleWithOptions(const Models::UpsertQualityScheduleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or modifies scheduling settings. Released in version 5.4.2.
       *
       * @param request UpsertQualityScheduleRequest
       * @return UpsertQualityScheduleResponse
       */
      Models::UpsertQualityScheduleResponse upsertQualitySchedule(const Models::UpsertQualityScheduleRequest &request);

      /**
       * @summary Creates or updates a quality template. Released in version 5.4.2.
       *
       * @param tmpReq UpsertQualityTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpsertQualityTemplateResponse
       */
      Models::UpsertQualityTemplateResponse upsertQualityTemplateWithOptions(const Models::UpsertQualityTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or updates a quality template. Released in version 5.4.2.
       *
       * @param request UpsertQualityTemplateRequest
       * @return UpsertQualityTemplateResponse
       */
      Models::UpsertQualityTemplateResponse upsertQualityTemplate(const Models::UpsertQualityTemplateRequest &request);

      /**
       * @summary Creates or updates a quality monitored object. You can add multiple types of quality monitored objects, including Dataphin tables, global tables, data sources, metrics, and real-time metatables. Release version: v5.4.2.
       *
       * @param tmpReq UpsertQualityWatchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpsertQualityWatchResponse
       */
      Models::UpsertQualityWatchResponse upsertQualityWatchWithOptions(const Models::UpsertQualityWatchRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or updates a quality monitored object. You can add multiple types of quality monitored objects, including Dataphin tables, global tables, data sources, metrics, and real-time metatables. Release version: v5.4.2.
       *
       * @param request UpsertQualityWatchRequest
       * @return UpsertQualityWatchResponse
       */
      Models::UpsertQualityWatchResponse upsertQualityWatch(const Models::UpsertQualityWatchRequest &request);

      /**
       * @summary Creates or modifies the alert settings for a monitored object. Released in version 5.4.2.
       *
       * @param tmpReq UpsertQualityWatchAlertRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpsertQualityWatchAlertResponse
       */
      Models::UpsertQualityWatchAlertResponse upsertQualityWatchAlertWithOptions(const Models::UpsertQualityWatchAlertRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or modifies the alert settings for a monitored object. Released in version 5.4.2.
       *
       * @param request UpsertQualityWatchAlertRequest
       * @return UpsertQualityWatchAlertResponse
       */
      Models::UpsertQualityWatchAlertResponse upsertQualityWatchAlert(const Models::UpsertQualityWatchAlertRequest &request);
  };
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
