// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_DATAWORKSPUBLIC20240518_HPP_
#define ALIBABACLOUD_DATAWORKSPUBLIC20240518_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/DataworksPublic20240518Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/DataworksPublic20240518.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);

      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Terminates a cross-workspace deployment pipeline run.
       *
       * @param request AbolishCrossProjectPipelineRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AbolishCrossProjectPipelineRunResponse
       */
      Models::AbolishCrossProjectPipelineRunResponse abolishCrossProjectPipelineRunWithOptions(const Models::AbolishCrossProjectPipelineRunRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Terminates a cross-workspace deployment pipeline run.
       *
       * @param request AbolishCrossProjectPipelineRunRequest
       * @return AbolishCrossProjectPipelineRunResponse
       */
      Models::AbolishCrossProjectPipelineRunResponse abolishCrossProjectPipelineRun(const Models::AbolishCrossProjectPipelineRunRequest &request);

      /**
       * @summary Calls this operation to change the status of a specified deployment process to terminated. The deployment process is not deleted and can still be queried through query operations.
       *
       * @description >Notice: This operation may not be available in earlier versions of the SDK. In this case, use the AbolishDeployment operation. The parameters are the same as those described in this document.
       *
       * @param request AbolishPipelineRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AbolishPipelineRunResponse
       */
      Models::AbolishPipelineRunResponse abolishPipelineRunWithOptions(const Models::AbolishPipelineRunRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Calls this operation to change the status of a specified deployment process to terminated. The deployment process is not deleted and can still be queried through query operations.
       *
       * @description >Notice: This operation may not be available in earlier versions of the SDK. In this case, use the AbolishDeployment operation. The parameters are the same as those described in this document.
       *
       * @param request AbolishPipelineRunRequest
       * @return AbolishPipelineRunResponse
       */
      Models::AbolishPipelineRunResponse abolishPipelineRun(const Models::AbolishPipelineRunRequest &request);

      /**
       * @summary Adds a specified entity object to a Data Map collection. The collection object can be a Data Map category or a data album. The entity object currently supports only the data table type. To add an entity to a data album, the caller must have the AliyunDataWorksFullAccess permission, or be the creator or administrator of the album.
       *
       * @description 1. DataWorks Professional Edition or a more advanced edition is required.
       *
       * @param request AddEntityIntoMetaCollectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddEntityIntoMetaCollectionResponse
       */
      Models::AddEntityIntoMetaCollectionResponse addEntityIntoMetaCollectionWithOptions(const Models::AddEntityIntoMetaCollectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a specified entity object to a Data Map collection. The collection object can be a Data Map category or a data album. The entity object currently supports only the data table type. To add an entity to a data album, the caller must have the AliyunDataWorksFullAccess permission, or be the creator or administrator of the album.
       *
       * @description 1. DataWorks Professional Edition or a more advanced edition is required.
       *
       * @param request AddEntityIntoMetaCollectionRequest
       * @return AddEntityIntoMetaCollectionResponse
       */
      Models::AddEntityIntoMetaCollectionResponse addEntityIntoMetaCollection(const Models::AddEntityIntoMetaCollectionRequest &request);

      /**
       * @summary Adds an administrator to a specified knowledge base.
       *
       * @description Adds an administrator. Only the owner or administrators of the knowledge base can perform this operation. The caller and tenant are determined by the POP authentication context.
       *
       * @param request AddKnowledgeBaseAdministratorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddKnowledgeBaseAdministratorResponse
       */
      Models::AddKnowledgeBaseAdministratorResponse addKnowledgeBaseAdministratorWithOptions(const Models::AddKnowledgeBaseAdministratorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an administrator to a specified knowledge base.
       *
       * @description Adds an administrator. Only the owner or administrators of the knowledge base can perform this operation. The caller and tenant are determined by the POP authentication context.
       *
       * @param request AddKnowledgeBaseAdministratorRequest
       * @return AddKnowledgeBaseAdministratorResponse
       */
      Models::AddKnowledgeBaseAdministratorResponse addKnowledgeBaseAdministrator(const Models::AddKnowledgeBaseAdministratorRequest &request);

      /**
       * @summary Submits an application for access permissions to specific resources.
       *
       * @description ## Request description
       * - **Reason**: The reason for the application. This parameter is required.
       * - **ApplyContents**: The list of resource permission applications. Each item includes the resource description (Resource), grantee description (Grantee), access types (AccessTypes), and expiration time (ExpirationTime). The maximum number of items per request is 400.
       * - **Resource**: The resource description. You must specify the ResourceSchema.name and version on which resource parsing depends, as well as the resource metadata (MetaData).
       * - **Grantee**: The grantee description. You must specify the principal type (PrincipalType) and principal ID (PrincipalId).
       * - **AccessTypes**: The list of permission types. Multiple permission combinations are supported.
       * - **ExpirationTime**: The expiration time of the permissions, provided as a millisecond timestamp.
       * - **AuthMethod**: The authorization method. This parameter is optional. By default, the built-in default authorization method is used.
       * - **ClientToken**: The client token used to prevent duplicate requests. This parameter is optional.
       * Make sure that all required fields are correctly filled in and meet the corresponding constraints. For example, the DefVersion and MetaData in Resource must match the selected DefSchema.
       *
       * @param tmpReq ApplyResourceAccessPermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyResourceAccessPermissionResponse
       */
      Models::ApplyResourceAccessPermissionResponse applyResourceAccessPermissionWithOptions(const Models::ApplyResourceAccessPermissionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an application for access permissions to specific resources.
       *
       * @description ## Request description
       * - **Reason**: The reason for the application. This parameter is required.
       * - **ApplyContents**: The list of resource permission applications. Each item includes the resource description (Resource), grantee description (Grantee), access types (AccessTypes), and expiration time (ExpirationTime). The maximum number of items per request is 400.
       * - **Resource**: The resource description. You must specify the ResourceSchema.name and version on which resource parsing depends, as well as the resource metadata (MetaData).
       * - **Grantee**: The grantee description. You must specify the principal type (PrincipalType) and principal ID (PrincipalId).
       * - **AccessTypes**: The list of permission types. Multiple permission combinations are supported.
       * - **ExpirationTime**: The expiration time of the permissions, provided as a millisecond timestamp.
       * - **AuthMethod**: The authorization method. This parameter is optional. By default, the built-in default authorization method is used.
       * - **ClientToken**: The client token used to prevent duplicate requests. This parameter is optional.
       * Make sure that all required fields are correctly filled in and meet the corresponding constraints. For example, the DefVersion and MetaData in Resource must match the selected DefSchema.
       *
       * @param request ApplyResourceAccessPermissionRequest
       * @return ApplyResourceAccessPermissionResponse
       */
      Models::ApplyResourceAccessPermissionResponse applyResourceAccessPermission(const Models::ApplyResourceAccessPermissionRequest &request);

      /**
       * @summary Approves or rejects a specified approval process instance.
       *
       * @description ## Request description
       * - This operation allows you to approve or reject a specified approval process instance by specifying the `ProcessInstanceId` and approval information, including `ApprovalComment` and `ApprovalAction`.
       * - You can set `ApprovalAction` to `Agree` or `Deny` to approve or reject the request.
       * - The `ApprovalComment` parameter is required and used to record specific comments for the approval.
       *
       * @param request ApproveProcessInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApproveProcessInstanceResponse
       */
      Models::ApproveProcessInstanceResponse approveProcessInstanceWithOptions(const Models::ApproveProcessInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Approves or rejects a specified approval process instance.
       *
       * @description ## Request description
       * - This operation allows you to approve or reject a specified approval process instance by specifying the `ProcessInstanceId` and approval information, including `ApprovalComment` and `ApprovalAction`.
       * - You can set `ApprovalAction` to `Agree` or `Deny` to approve or reject the request.
       * - The `ApprovalComment` parameter is required and used to record specific comments for the approval.
       *
       * @param request ApproveProcessInstanceRequest
       * @return ApproveProcessInstanceResponse
       */
      Models::ApproveProcessInstanceResponse approveProcessInstance(const Models::ApproveProcessInstanceRequest &request);

      /**
       * @summary Sets the archive status of a specified agent session. You can archive or unarchive the session. This API operation is available only when the canary release feature is enabled. Before calling this operation, ensure that the canary release feature is enabled for the current account and the destination region.
       *
       * @description This API operation is available only when the canary release feature is enabled. Before calling this operation, ensure that the canary release feature is enabled for the current account and the destination region.
       * Archiving only modifies the archive flag of the session and does not stop or delete the session. If Archived is set to true, the session is archived. If Archived is set to false, the session is unarchived. If this parameter is omitted, the default value true is used. You can use the Archived parameter of ListAgentSessions to query archived and unarchived sessions separately.
       * The caller must have access permissions on the current session and the corresponding OpenAPI action permissions. An HTTP 200 status code does not indicate a successful business operation. You must check JsonRpcResponse.Error. The successful result is located in JsonRpcResponse.Result.
       *
       * @param tmpReq ArchiveAgentSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ArchiveAgentSessionResponse
       */
      Models::ArchiveAgentSessionResponse archiveAgentSessionWithOptions(const Models::ArchiveAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the archive status of a specified agent session. You can archive or unarchive the session. This API operation is available only when the canary release feature is enabled. Before calling this operation, ensure that the canary release feature is enabled for the current account and the destination region.
       *
       * @description This API operation is available only when the canary release feature is enabled. Before calling this operation, ensure that the canary release feature is enabled for the current account and the destination region.
       * Archiving only modifies the archive flag of the session and does not stop or delete the session. If Archived is set to true, the session is archived. If Archived is set to false, the session is unarchived. If this parameter is omitted, the default value true is used. You can use the Archived parameter of ListAgentSessions to query archived and unarchived sessions separately.
       * The caller must have access permissions on the current session and the corresponding OpenAPI action permissions. An HTTP 200 status code does not indicate a successful business operation. You must check JsonRpcResponse.Error. The successful result is located in JsonRpcResponse.Result.
       *
       * @param request ArchiveAgentSessionRequest
       * @return ArchiveAgentSessionResponse
       */
      Models::ArchiveAgentSessionResponse archiveAgentSession(const Models::ArchiveAgentSessionRequest &request);

      /**
       * @summary Associates an image with a workspace.
       *
       * @description 1. DataWorks Basic Edition or higher is required.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this operation.**
       *
       * @param request AssociateProjectToImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AssociateProjectToImageResponse
       */
      Models::AssociateProjectToImageResponse associateProjectToImageWithOptions(const Models::AssociateProjectToImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates an image with a workspace.
       *
       * @description 1. DataWorks Basic Edition or higher is required.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this operation.**
       *
       * @param request AssociateProjectToImageRequest
       * @return AssociateProjectToImageResponse
       */
      Models::AssociateProjectToImageResponse associateProjectToImage(const Models::AssociateProjectToImageRequest &request);

      /**
       * @summary Associates a resource group with a workspace.
       *
       * @description 1. You must have purchased DataWorks Basic Edition or a higher edition to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * - Tenant Owner, Workspace Administrator, Project Owner, or O&amp;M Engineer
       *
       * @param request AssociateProjectToResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AssociateProjectToResourceGroupResponse
       */
      Models::AssociateProjectToResourceGroupResponse associateProjectToResourceGroupWithOptions(const Models::AssociateProjectToResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates a resource group with a workspace.
       *
       * @description 1. You must have purchased DataWorks Basic Edition or a higher edition to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * - Tenant Owner, Workspace Administrator, Project Owner, or O&amp;M Engineer
       *
       * @param request AssociateProjectToResourceGroupRequest
       * @return AssociateProjectToResourceGroupResponse
       */
      Models::AssociateProjectToResourceGroupResponse associateProjectToResourceGroup(const Models::AssociateProjectToResourceGroupRequest &request);

      /**
       * @deprecated OpenAPI AttachDataQualityRulesToEvaluationTask is deprecated, please use dataworks-public::2024-05-18::UpdateDataQualityScan instead.
       *
       * @summary Associates data quality rules with a data quality check task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param tmpReq AttachDataQualityRulesToEvaluationTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AttachDataQualityRulesToEvaluationTaskResponse
       */
      Models::AttachDataQualityRulesToEvaluationTaskResponse attachDataQualityRulesToEvaluationTaskWithOptions(const Models::AttachDataQualityRulesToEvaluationTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI AttachDataQualityRulesToEvaluationTask is deprecated, please use dataworks-public::2024-05-18::UpdateDataQualityScan instead.
       *
       * @summary Associates data quality rules with a data quality check task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request AttachDataQualityRulesToEvaluationTaskRequest
       * @return AttachDataQualityRulesToEvaluationTaskResponse
       */
      Models::AttachDataQualityRulesToEvaluationTaskResponse attachDataQualityRulesToEvaluationTask(const Models::AttachDataQualityRulesToEvaluationTaskRequest &request);

      /**
       * @summary Creates metadata entities in batches. All entities in a batch must be of the same type. Currently, only pure custom types and extended table types (corresponding to databases and tables) are supported.
       *
       * @description DataWorks Professional Edition or higher is required to use this feature.
       *
       * @param tmpReq BatchCreateMetaEntitiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchCreateMetaEntitiesResponse
       */
      Models::BatchCreateMetaEntitiesResponse batchCreateMetaEntitiesWithOptions(const Models::BatchCreateMetaEntitiesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates metadata entities in batches. All entities in a batch must be of the same type. Currently, only pure custom types and extended table types (corresponding to databases and tables) are supported.
       *
       * @description DataWorks Professional Edition or higher is required to use this feature.
       *
       * @param request BatchCreateMetaEntitiesRequest
       * @return BatchCreateMetaEntitiesResponse
       */
      Models::BatchCreateMetaEntitiesResponse batchCreateMetaEntities(const Models::BatchCreateMetaEntitiesRequest &request);

      /**
       * @summary Deletes metadata entity objects in batches. This operation supports deleting purely custom entities and extended table-type objects (Database/Table). It does not support deleting columns individually. To delete associated columns, delete the parent table.
       *
       * @description You must purchase DataWorks Professional Edition or higher to use this operation.
       *
       * @param tmpReq BatchDeleteMetaEntitiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchDeleteMetaEntitiesResponse
       */
      Models::BatchDeleteMetaEntitiesResponse batchDeleteMetaEntitiesWithOptions(const Models::BatchDeleteMetaEntitiesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes metadata entity objects in batches. This operation supports deleting purely custom entities and extended table-type objects (Database/Table). It does not support deleting columns individually. To delete associated columns, delete the parent table.
       *
       * @description You must purchase DataWorks Professional Edition or higher to use this operation.
       *
       * @param request BatchDeleteMetaEntitiesRequest
       * @return BatchDeleteMetaEntitiesResponse
       */
      Models::BatchDeleteMetaEntitiesResponse batchDeleteMetaEntities(const Models::BatchDeleteMetaEntitiesRequest &request);

      /**
       * @summary Queries table details in a data source in batches. Specify the database name, schema name, and table name to query the properties and column information of the tables.
       *
       * @description ## Request description
       * - The **Filter** parameter is required and must be a JSON-formatted string that contains at least the `table` field to specify the name of the table to be queried.
       *
       * @param tmpReq BatchGetDataSourceTablesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchGetDataSourceTablesResponse
       */
      Models::BatchGetDataSourceTablesResponse batchGetDataSourceTablesWithOptions(const Models::BatchGetDataSourceTablesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries table details in a data source in batches. Specify the database name, schema name, and table name to query the properties and column information of the tables.
       *
       * @description ## Request description
       * - The **Filter** parameter is required and must be a JSON-formatted string that contains at least the `table` field to specify the name of the table to be queried.
       *
       * @param request BatchGetDataSourceTablesRequest
       * @return BatchGetDataSourceTablesResponse
       */
      Models::BatchGetDataSourceTablesResponse batchGetDataSourceTables(const Models::BatchGetDataSourceTablesRequest &request);

      /**
       * @summary Applies incremental updates to multiple tasks in a batch.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param tmpReq BatchUpdateTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchUpdateTasksResponse
       */
      Models::BatchUpdateTasksResponse batchUpdateTasksWithOptions(const Models::BatchUpdateTasksRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Applies incremental updates to multiple tasks in a batch.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request BatchUpdateTasksRequest
       * @return BatchUpdateTasksResponse
       */
      Models::BatchUpdateTasksResponse batchUpdateTasks(const Models::BatchUpdateTasksRequest &request);

      /**
       * @summary Builds an image.
       *
       * @description 1. DataWorks Basic Edition or higher is required.
       * 2. **Ensure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this API operation.**
       *
       * @param request BuildImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BuildImageResponse
       */
      Models::BuildImageResponse buildImageWithOptions(const Models::BuildImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Builds an image.
       *
       * @description 1. DataWorks Basic Edition or higher is required.
       * 2. **Ensure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this API operation.**
       *
       * @param request BuildImageRequest
       * @return BuildImageResponse
       */
      Models::BuildImageResponse buildImage(const Models::BuildImageRequest &request);

      /**
       * @summary Interrupts the Agent call for a specified session, supporting interruption during streaming responses.
       *
       * @description ## Request description
       * - This operation is mainly used to actively interrupt an ongoing session, especially when the session is in a streaming response state.
       * - `sessionId` is a required parameter that identifies the specific session to cancel.
       *
       * @param tmpReq CancelAgentSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelAgentSessionResponse
       */
      Models::CancelAgentSessionResponse cancelAgentSessionWithOptions(const Models::CancelAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Interrupts the Agent call for a specified session, supporting interruption during streaming responses.
       *
       * @description ## Request description
       * - This operation is mainly used to actively interrupt an ongoing session, especially when the session is in a streaming response state.
       * - `sessionId` is a required parameter that identifies the specific session to cancel.
       *
       * @param request CancelAgentSessionRequest
       * @return CancelAgentSessionResponse
       */
      Models::CancelAgentSessionResponse cancelAgentSession(const Models::CancelAgentSessionRequest &request);

      /**
       * @summary Cancels an image test.
       *
       * @description 1. You must purchase DataWorks Basic Edition or higher to use this feature.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this operation.**
       *
       * @param request CancelImageTestRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelImageTestResponse
       */
      Models::CancelImageTestResponse cancelImageTestWithOptions(const Models::CancelImageTestRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels an image test.
       *
       * @description 1. You must purchase DataWorks Basic Edition or higher to use this feature.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this operation.**
       *
       * @param request CancelImageTestRequest
       * @return CancelImageTestResponse
       */
      Models::CancelImageTestResponse cancelImageTest(const Models::CancelImageTestRequest &request);

      /**
       * @summary Clones a data source based on an existing data source.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * - tenant owner, workspace administrator, project owner, or operator.
       *
       * @param request CloneDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CloneDataSourceResponse
       */
      Models::CloneDataSourceResponse cloneDataSourceWithOptions(const Models::CloneDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Clones a data source based on an existing data source.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * - tenant owner, workspace administrator, project owner, or operator.
       *
       * @param request CloneDataSourceRequest
       * @return CloneDataSourceResponse
       */
      Models::CloneDataSourceResponse cloneDataSource(const Models::CloneDataSourceRequest &request);

      /**
       * @summary Creates an agent.
       *
       * @description Creates a custom agent. Name must be unique within the current account. Tools use the same tool type configuration as UpdateAgent.
       * For official skills, only specify Source=OFFICIAL and SkillId. For official expert suites, only specify Source=OFFICIAL and SuiteId. Do not include Name, Version, VersionSelector, or client artifact fields. For custom resources, the integer Version and VersionSelector cannot be passed at the same time. The version selection capability is subject to the deployment on the target server. Replace the sample resource identifiers with real values that the current identity has permission to use.
       * If PublishImmediately is omitted or set to false, only a draft is saved. If set to true, the draft is saved first and then a publish request is made. Saving and publishing are not atomic operations. If publishing fails, the draft may already exist. Call GetAgent to read it back first. Do not blindly retry creation.
       *
       * @param tmpReq CreateAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAgentResponse
       */
      Models::CreateAgentResponse createAgentWithOptions(const Models::CreateAgentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an agent.
       *
       * @description Creates a custom agent. Name must be unique within the current account. Tools use the same tool type configuration as UpdateAgent.
       * For official skills, only specify Source=OFFICIAL and SkillId. For official expert suites, only specify Source=OFFICIAL and SuiteId. Do not include Name, Version, VersionSelector, or client artifact fields. For custom resources, the integer Version and VersionSelector cannot be passed at the same time. The version selection capability is subject to the deployment on the target server. Replace the sample resource identifiers with real values that the current identity has permission to use.
       * If PublishImmediately is omitted or set to false, only a draft is saved. If set to true, the draft is saved first and then a publish request is made. Saving and publishing are not atomic operations. If publishing fails, the draft may already exist. Call GetAgent to read it back first. Do not blindly retry creation.
       *
       * @param request CreateAgentRequest
       * @return CreateAgentResponse
       */
      Models::CreateAgentResponse createAgent(const Models::CreateAgentRequest &request);

      /**
       * @summary Creates a new agent session and returns the session ID.
       *
       * @description ## Request description
       * - This operation creates a new agent session.
       * - Specify the bound agent name in `Params.Meta.Agent.AgentName`. This parameter is required.
       *   - dataworks_data_agent: DataWorks built-in agent - Data Agent, which provides AI capabilities for the entire data development lifecycle, including data integration, development, O&M, governance, and analysis.
       *   - dataworks_chatbi_agent: DataWorks built-in agent - ChatBI, which uses natural language processing and intelligent analysis technologies to automate the entire analysis process from requirement parsing, data extraction, and automatic code generation to visual report output through conversational interaction.
       *   - dataworks_ai_assistant_agent: DataWorks built-in agent - AI Assistant Service, an enterprise-grade AI assistant for DataWorks built on open-source frameworks such as OpenClaw and Hermes Agent.
       * - You can specify the session source in `Params.Meta.Config.SessionSource` to facilitate subsequent retrieval by source.
       * - You can pass session tags in `Params.Meta.Config.SessionTags[].SessionTagCode`.
       * - Set optional initial session configurations in `Params.Meta.InitialConfigOptions`. Use `Model`, `Mode`, and `ReasoningEffort` for the model, authorization mode, and reasoning configuration, respectively. After the session is created, save the session ID from the response to send prompts or subscribe to session events later.
       *
       * @param tmpReq CreateAgentSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAgentSessionResponse
       */
      Models::CreateAgentSessionResponse createAgentSessionWithOptions(const Models::CreateAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a new agent session and returns the session ID.
       *
       * @description ## Request description
       * - This operation creates a new agent session.
       * - Specify the bound agent name in `Params.Meta.Agent.AgentName`. This parameter is required.
       *   - dataworks_data_agent: DataWorks built-in agent - Data Agent, which provides AI capabilities for the entire data development lifecycle, including data integration, development, O&M, governance, and analysis.
       *   - dataworks_chatbi_agent: DataWorks built-in agent - ChatBI, which uses natural language processing and intelligent analysis technologies to automate the entire analysis process from requirement parsing, data extraction, and automatic code generation to visual report output through conversational interaction.
       *   - dataworks_ai_assistant_agent: DataWorks built-in agent - AI Assistant Service, an enterprise-grade AI assistant for DataWorks built on open-source frameworks such as OpenClaw and Hermes Agent.
       * - You can specify the session source in `Params.Meta.Config.SessionSource` to facilitate subsequent retrieval by source.
       * - You can pass session tags in `Params.Meta.Config.SessionTags[].SessionTagCode`.
       * - Set optional initial session configurations in `Params.Meta.InitialConfigOptions`. Use `Model`, `Mode`, and `ReasoningEffort` for the model, authorization mode, and reasoning configuration, respectively. After the session is created, save the session ID from the response to send prompts or subscribe to session events later.
       *
       * @param request CreateAgentSessionRequest
       * @return CreateAgentSessionResponse
       */
      Models::CreateAgentSessionResponse createAgentSession(const Models::CreateAgentSessionRequest &request);

      /**
       * @summary Creates a custom monitoring alert rule.
       *
       * @param tmpReq CreateAlertRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAlertRuleResponse
       */
      Models::CreateAlertRuleResponse createAlertRuleWithOptions(const Models::CreateAlertRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom monitoring alert rule.
       *
       * @param request CreateAlertRuleRequest
       * @return CreateAlertRuleResponse
       */
      Models::CreateAlertRuleResponse createAlertRule(const Models::CreateAlertRuleRequest &request);

      /**
       * @summary Creates a workflow in DataStudio.
       *
       * @description Specify the workspace by using ProjectId or ProjectIdentifier, and set the flow name by using BusinessName. You can also specify the flow description, owner, and business flow type during creation.
       *
       * @param request CreateBusinessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBusinessResponse
       */
      Models::CreateBusinessResponse createBusinessWithOptions(const Models::CreateBusinessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a workflow in DataStudio.
       *
       * @description Specify the workspace by using ProjectId or ProjectIdentifier, and set the flow name by using BusinessName. You can also specify the flow description, owner, and business flow type during creation.
       *
       * @param request CreateBusinessRequest
       * @return CreateBusinessResponse
       */
      Models::CreateBusinessResponse createBusiness(const Models::CreateBusinessRequest &request);

      /**
       * @summary Creates a scheduling calendar.
       *
       * @description DataWorks Enterprise Edition is required.
       *
       * @param tmpReq CreateCalendarRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCalendarResponse
       */
      Models::CreateCalendarResponse createCalendarWithOptions(const Models::CreateCalendarRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a scheduling calendar.
       *
       * @description DataWorks Enterprise Edition is required.
       *
       * @param request CreateCalendarRequest
       * @return CreateCalendarResponse
       */
      Models::CreateCalendarResponse createCalendar(const Models::CreateCalendarRequest &request);

      /**
       * @summary Creates a code review.
       *
       * @param request CreateCodeReviewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCodeReviewResponse
       */
      Models::CreateCodeReviewResponse createCodeReviewWithOptions(const Models::CreateCodeReviewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a code review.
       *
       * @param request CreateCodeReviewRequest
       * @return CreateCodeReviewResponse
       */
      Models::CreateCodeReviewResponse createCodeReview(const Models::CreateCodeReviewRequest &request);

      /**
       * @summary Creates a component.
       *
       * @description >Notice: This operation does not support batch operations. If you specify multiple publish entities in the parameters, all entities except the first one are ignored.
       * This operation is part of the new Data Studio capabilities and applies only to workspaces that use the new Data Studio feature. If the new Data Studio feature is not used, use the corresponding operation of the 2020-05-18 version.
       *
       * @param request CreateComponentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateComponentResponse
       */
      Models::CreateComponentResponse createComponentWithOptions(const Models::CreateComponentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a component.
       *
       * @description >Notice: This operation does not support batch operations. If you specify multiple publish entities in the parameters, all entities except the first one are ignored.
       * This operation is part of the new Data Studio capabilities and applies only to workspaces that use the new Data Studio feature. If the new Data Studio feature is not used, use the corresponding operation of the 2020-05-18 version.
       *
       * @param request CreateComponentRequest
       * @return CreateComponentResponse
       */
      Models::CreateComponentResponse createComponent(const Models::CreateComponentRequest &request);

      /**
       * @summary Creates a compute resource in a specified workspace for the development or production environment.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       * You must have at least one of the following roles in the DataWorks workspace: Tenant Owner, Workspace Administrator, Project Owner, or O&M engineer.
       *
       * @param request CreateComputeResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateComputeResourceResponse
       */
      Models::CreateComputeResourceResponse createComputeResourceWithOptions(const Models::CreateComputeResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a compute resource in a specified workspace for the development or production environment.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       * You must have at least one of the following roles in the DataWorks workspace: Tenant Owner, Workspace Administrator, Project Owner, or O&M engineer.
       *
       * @param request CreateComputeResourceRequest
       * @return CreateComputeResourceResponse
       */
      Models::CreateComputeResourceResponse createComputeResource(const Models::CreateComputeResourceRequest &request);

      /**
       * @summary Creates a metadata crawler and configures the data source, collection scope, resource group, and scheduling method.
       *
       * @description ## Scenarios
       * Create a metadata crawler for a specified data source, and configure the collection scope, resource group, scheduling method, and extended configurations.
       * ## Recommended procedure
       * 1. Call GetCrawlerTypeCapabilities to query the crawler types supported in the current region and their configuration capabilities.
       * 2. Create a crawler by using a data source that matches the Type. Before you create the crawler, make sure that the data source and the selected resource group pass the connectivity test by calling the TestDataSourceConnectivity API. This prevents you from creating an invalid crawler.
       * 3. After the crawler is created, call RunCrawler to manually run the crawler, or configure periodic scheduling to automatically run the crawler.
       * ## Edition requirements
       * You must purchase DataWorks Basic Edition or higher to use this feature.
       * ## Precautions
       * A successful creation only indicates that the crawler configuration is generated. The metadata collection is not immediately executed.
       *
       * @param tmpReq CreateCrawlerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCrawlerResponse
       */
      Models::CreateCrawlerResponse createCrawlerWithOptions(const Models::CreateCrawlerRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a metadata crawler and configures the data source, collection scope, resource group, and scheduling method.
       *
       * @description ## Scenarios
       * Create a metadata crawler for a specified data source, and configure the collection scope, resource group, scheduling method, and extended configurations.
       * ## Recommended procedure
       * 1. Call GetCrawlerTypeCapabilities to query the crawler types supported in the current region and their configuration capabilities.
       * 2. Create a crawler by using a data source that matches the Type. Before you create the crawler, make sure that the data source and the selected resource group pass the connectivity test by calling the TestDataSourceConnectivity API. This prevents you from creating an invalid crawler.
       * 3. After the crawler is created, call RunCrawler to manually run the crawler, or configure periodic scheduling to automatically run the crawler.
       * ## Edition requirements
       * You must purchase DataWorks Basic Edition or higher to use this feature.
       * ## Precautions
       * A successful creation only indicates that the crawler configuration is generated. The metadata collection is not immediately executed.
       *
       * @param request CreateCrawlerRequest
       * @return CreateCrawlerResponse
       */
      Models::CreateCrawlerResponse createCrawler(const Models::CreateCrawlerRequest &request);

      /**
       * @summary Creates an export pipeline run for a cross-cloud deployment package.
       *
       * @param tmpReq CreateCrossCloudExportPipelineRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCrossCloudExportPipelineRunResponse
       */
      Models::CreateCrossCloudExportPipelineRunResponse createCrossCloudExportPipelineRunWithOptions(const Models::CreateCrossCloudExportPipelineRunRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an export pipeline run for a cross-cloud deployment package.
       *
       * @param request CreateCrossCloudExportPipelineRunRequest
       * @return CreateCrossCloudExportPipelineRunResponse
       */
      Models::CreateCrossCloudExportPipelineRunResponse createCrossCloudExportPipelineRun(const Models::CreateCrossCloudExportPipelineRunRequest &request);

      /**
       * @summary Creates an import pipeline run for a cross-cloud release package.
       *
       * @param request CreateCrossCloudImportPipelineRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCrossCloudImportPipelineRunResponse
       */
      Models::CreateCrossCloudImportPipelineRunResponse createCrossCloudImportPipelineRunWithOptions(const Models::CreateCrossCloudImportPipelineRunRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an import pipeline run for a cross-cloud release package.
       *
       * @param request CreateCrossCloudImportPipelineRunRequest
       * @return CreateCrossCloudImportPipelineRunResponse
       */
      Models::CreateCrossCloudImportPipelineRunResponse createCrossCloudImportPipelineRun(const Models::CreateCrossCloudImportPipelineRunRequest &request);

      Models::CreateCrossCloudImportPipelineRunResponse createCrossCloudImportPipelineRunAdvance(const Models::CreateCrossCloudImportPipelineRunAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a cross-workspace deployment pipeline run.
       *
       * @description Creates and finalizes a cross-workspace deployment pipeline run. `ObjectIds` must contain exactly one top-level object ID from the source workspace. Child objects of composite objects such as workflows are included automatically. Specifying more than one object causes parameter validation to fail. Call ListCrossProjectDeploymentCandidates to list candidate objects. After you create the run, call ExecCrossProjectPipelineRun to execute it and GetCrossProjectPipelineRun to check its status.
       *
       * @param tmpReq CreateCrossProjectPipelineRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCrossProjectPipelineRunResponse
       */
      Models::CreateCrossProjectPipelineRunResponse createCrossProjectPipelineRunWithOptions(const Models::CreateCrossProjectPipelineRunRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a cross-workspace deployment pipeline run.
       *
       * @description Creates and finalizes a cross-workspace deployment pipeline run. `ObjectIds` must contain exactly one top-level object ID from the source workspace. Child objects of composite objects such as workflows are included automatically. Specifying more than one object causes parameter validation to fail. Call ListCrossProjectDeploymentCandidates to list candidate objects. After you create the run, call ExecCrossProjectPipelineRun to execute it and GetCrossProjectPipelineRun to check its status.
       *
       * @param request CreateCrossProjectPipelineRunRequest
       * @return CreateCrossProjectPipelineRunResponse
       */
      Models::CreateCrossProjectPipelineRunResponse createCrossProjectPipelineRun(const Models::CreateCrossProjectPipelineRunRequest &request);

      /**
       * @summary Creates a custom attribute definition.
       *
       * @param tmpReq CreateCustomAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCustomAttributeResponse
       */
      Models::CreateCustomAttributeResponse createCustomAttributeWithOptions(const Models::CreateCustomAttributeRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom attribute definition.
       *
       * @param request CreateCustomAttributeRequest
       * @return CreateCustomAttributeResponse
       */
      Models::CreateCustomAttributeResponse createCustomAttribute(const Models::CreateCustomAttributeRequest &request);

      /**
       * @summary Creates a Data Integration alert rule.
       *
       * @description DataWorks Basic Edition or a higher edition is required.
       * ## Before you begin
       * Use [ListDIJobs](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListDIJobs) to query the target workspace and obtain the ID of an existing synchronization task from `PagingInfo.DIJobs[].Id`. Then, specify the ID in `DIJobId`. The target task must be a new-version Data Integration task that supports alerting. Some offline synchronization channels do not support alert creation.
       * To create a synchronization task, use [ListProjects](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListProjects) to query the workspace ID, and configure an available resource group for the task according to the resource settings required by [CreateDIJob](https://api.aliyun.com/document/dataworks-public/2024-05-18/CreateDIJob). After the task is created, use the `Id` in the response as `DIJobId`.
       *
       * @param tmpReq CreateDIAlarmRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDIAlarmRuleResponse
       */
      Models::CreateDIAlarmRuleResponse createDIAlarmRuleWithOptions(const Models::CreateDIAlarmRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Data Integration alert rule.
       *
       * @description DataWorks Basic Edition or a higher edition is required.
       * ## Before you begin
       * Use [ListDIJobs](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListDIJobs) to query the target workspace and obtain the ID of an existing synchronization task from `PagingInfo.DIJobs[].Id`. Then, specify the ID in `DIJobId`. The target task must be a new-version Data Integration task that supports alerting. Some offline synchronization channels do not support alert creation.
       * To create a synchronization task, use [ListProjects](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListProjects) to query the workspace ID, and configure an available resource group for the task according to the resource settings required by [CreateDIJob](https://api.aliyun.com/document/dataworks-public/2024-05-18/CreateDIJob). After the task is created, use the `Id` in the response as `DIJobId`.
       *
       * @param request CreateDIAlarmRuleRequest
       * @return CreateDIAlarmRuleResponse
       */
      Models::CreateDIAlarmRuleResponse createDIAlarmRule(const Models::CreateDIAlarmRuleRequest &request);

      /**
       * @summary Creates a Data Integration task.
       *
       * @description - You must purchase DataWorks Basic Edition or a more advanced edition to use this feature.
       * - This operation creates a Data Integration synchronization task. The parameters include the source data source settings (SourceDataSourceSettings) and destination data source settings (DestinationDataSourceSettings) of the synchronization task, as well as the supported synchronization type (MigrationType). TransformationRules defines mapping rules applied to synchronized tables, such as adding columns and replacing table names. TableMappings defines the specific tables to be synchronized and the mapping rules to be applied to the tables. JobSettings defines the column mappings and cycle settings of the task.
       *
       * @param tmpReq CreateDIJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDIJobResponse
       */
      Models::CreateDIJobResponse createDIJobWithOptions(const Models::CreateDIJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Data Integration task.
       *
       * @description - You must purchase DataWorks Basic Edition or a more advanced edition to use this feature.
       * - This operation creates a Data Integration synchronization task. The parameters include the source data source settings (SourceDataSourceSettings) and destination data source settings (DestinationDataSourceSettings) of the synchronization task, as well as the supported synchronization type (MigrationType). TransformationRules defines mapping rules applied to synchronized tables, such as adding columns and replacing table names. TableMappings defines the specific tables to be synchronized and the mapping rules to be applied to the tables. JobSettings defines the column mappings and cycle settings of the task.
       *
       * @param request CreateDIJobRequest
       * @return CreateDIJobResponse
       */
      Models::CreateDIJobResponse createDIJob(const Models::CreateDIJobRequest &request);

      /**
       * @summary Creates a tag.
       *
       * @description You must purchase DataWorks Enterprise Edition or later to use this feature.
       *
       * @param tmpReq CreateDataAssetTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataAssetTagResponse
       */
      Models::CreateDataAssetTagResponse createDataAssetTagWithOptions(const Models::CreateDataAssetTagRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a tag.
       *
       * @description You must purchase DataWorks Enterprise Edition or later to use this feature.
       *
       * @param request CreateDataAssetTagRequest
       * @return CreateDataAssetTagResponse
       */
      Models::CreateDataAssetTagResponse createDataAssetTag(const Models::CreateDataAssetTagRequest &request);

      /**
       * @summary Creates a data quality monitoring alert rule in a specified workspace.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param tmpReq CreateDataQualityAlertRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataQualityAlertRuleResponse
       */
      Models::CreateDataQualityAlertRuleResponse createDataQualityAlertRuleWithOptions(const Models::CreateDataQualityAlertRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data quality monitoring alert rule in a specified workspace.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request CreateDataQualityAlertRuleRequest
       * @return CreateDataQualityAlertRuleResponse
       */
      Models::CreateDataQualityAlertRuleResponse createDataQualityAlertRule(const Models::CreateDataQualityAlertRuleRequest &request);

      /**
       * @deprecated OpenAPI CreateDataQualityEvaluationTask is deprecated, please use dataworks-public::2024-05-18::CreateDataQualityScan instead.
       *
       * @summary Creates a DataWorks data quality monitoring task.
       *
       * @description You must purchase DataWorks Basic Edition or later to use this feature.
       *
       * @param tmpReq CreateDataQualityEvaluationTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataQualityEvaluationTaskResponse
       */
      Models::CreateDataQualityEvaluationTaskResponse createDataQualityEvaluationTaskWithOptions(const Models::CreateDataQualityEvaluationTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreateDataQualityEvaluationTask is deprecated, please use dataworks-public::2024-05-18::CreateDataQualityScan instead.
       *
       * @summary Creates a DataWorks data quality monitoring task.
       *
       * @description You must purchase DataWorks Basic Edition or later to use this feature.
       *
       * @param request CreateDataQualityEvaluationTaskRequest
       * @return CreateDataQualityEvaluationTaskResponse
       */
      Models::CreateDataQualityEvaluationTaskResponse createDataQualityEvaluationTask(const Models::CreateDataQualityEvaluationTaskRequest &request);

      /**
       * @deprecated OpenAPI CreateDataQualityEvaluationTaskInstance is deprecated, please use dataworks-public::2024-05-18::CreateDataQualityScanRun instead.
       *
       * @summary Creates a data quality check task instance.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param tmpReq CreateDataQualityEvaluationTaskInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataQualityEvaluationTaskInstanceResponse
       */
      Models::CreateDataQualityEvaluationTaskInstanceResponse createDataQualityEvaluationTaskInstanceWithOptions(const Models::CreateDataQualityEvaluationTaskInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreateDataQualityEvaluationTaskInstance is deprecated, please use dataworks-public::2024-05-18::CreateDataQualityScanRun instead.
       *
       * @summary Creates a data quality check task instance.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request CreateDataQualityEvaluationTaskInstanceRequest
       * @return CreateDataQualityEvaluationTaskInstanceResponse
       */
      Models::CreateDataQualityEvaluationTaskInstanceResponse createDataQualityEvaluationTaskInstance(const Models::CreateDataQualityEvaluationTaskInstanceRequest &request);

      /**
       * @deprecated OpenAPI CreateDataQualityRule is deprecated, please use dataworks-public::2024-05-18::CreateDataQualityScan instead.
       *
       * @summary Creates a quality rule.
       *
       * @description You must purchase DataWorks Basic Edition or a later edition to use this feature.
       *
       * @param tmpReq CreateDataQualityRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataQualityRuleResponse
       */
      Models::CreateDataQualityRuleResponse createDataQualityRuleWithOptions(const Models::CreateDataQualityRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreateDataQualityRule is deprecated, please use dataworks-public::2024-05-18::CreateDataQualityScan instead.
       *
       * @summary Creates a quality rule.
       *
       * @description You must purchase DataWorks Basic Edition or a later edition to use this feature.
       *
       * @param request CreateDataQualityRuleRequest
       * @return CreateDataQualityRuleResponse
       */
      Models::CreateDataQualityRuleResponse createDataQualityRule(const Models::CreateDataQualityRuleRequest &request);

      /**
       * @deprecated OpenAPI CreateDataQualityRuleTemplate is deprecated, please use dataworks-public::2024-05-18::CreateDataQualityTemplate instead.
       *
       * @summary Creates a rule template.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param tmpReq CreateDataQualityRuleTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataQualityRuleTemplateResponse
       */
      Models::CreateDataQualityRuleTemplateResponse createDataQualityRuleTemplateWithOptions(const Models::CreateDataQualityRuleTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreateDataQualityRuleTemplate is deprecated, please use dataworks-public::2024-05-18::CreateDataQualityTemplate instead.
       *
       * @summary Creates a rule template.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request CreateDataQualityRuleTemplateRequest
       * @return CreateDataQualityRuleTemplateResponse
       */
      Models::CreateDataQualityRuleTemplateResponse createDataQualityRuleTemplate(const Models::CreateDataQualityRuleTemplateRequest &request);

      /**
       * @summary Creates a data quality monitor.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param tmpReq CreateDataQualityScanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataQualityScanResponse
       */
      Models::CreateDataQualityScanResponse createDataQualityScanWithOptions(const Models::CreateDataQualityScanRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data quality monitor.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request CreateDataQualityScanRequest
       * @return CreateDataQualityScanResponse
       */
      Models::CreateDataQualityScanResponse createDataQualityScan(const Models::CreateDataQualityScanRequest &request);

      /**
       * @summary Triggers the execution of a specified data quality monitoring task and returns the run instance ID.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param tmpReq CreateDataQualityScanRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataQualityScanRunResponse
       */
      Models::CreateDataQualityScanRunResponse createDataQualityScanRunWithOptions(const Models::CreateDataQualityScanRunRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Triggers the execution of a specified data quality monitoring task and returns the run instance ID.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request CreateDataQualityScanRunRequest
       * @return CreateDataQualityScanRunResponse
       */
      Models::CreateDataQualityScanRunResponse createDataQualityScanRun(const Models::CreateDataQualityScanRunRequest &request);

      /**
       * @summary Creates a data quality rule template in a specified workspace.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request CreateDataQualityTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataQualityTemplateResponse
       */
      Models::CreateDataQualityTemplateResponse createDataQualityTemplateWithOptions(const Models::CreateDataQualityTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data quality rule template in a specified workspace.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request CreateDataQualityTemplateRequest
       * @return CreateDataQualityTemplateResponse
       */
      Models::CreateDataQualityTemplateResponse createDataQualityTemplate(const Models::CreateDataQualityTemplateRequest &request);

      /**
       * @summary Creates a data source in a specified workspace for the development or production environment.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * - tenant owner, workspace administrator, project owner, or operator.
       *
       * @param request CreateDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataSourceResponse
       */
      Models::CreateDataSourceResponse createDataSourceWithOptions(const Models::CreateDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data source in a specified workspace for the development or production environment.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * - tenant owner, workspace administrator, project owner, or operator.
       *
       * @param request CreateDataSourceRequest
       * @return CreateDataSourceResponse
       */
      Models::CreateDataSourceResponse createDataSource(const Models::CreateDataSourceRequest &request);

      /**
       * @summary Creates a sharing rule for a data source to share it with other workspaces or RAM users.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * 2. To share a data source from Workspace A to Workspace B, you must have the data source sharing permissions in both workspaces. You must have one of the following roles in DataWorks:
       * - Tenant Owner, Tenant Administrator, Workspace Administrator, and Workspace Owner
       *
       * @param request CreateDataSourceSharedRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataSourceSharedRuleResponse
       */
      Models::CreateDataSourceSharedRuleResponse createDataSourceSharedRuleWithOptions(const Models::CreateDataSourceSharedRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a sharing rule for a data source to share it with other workspaces or RAM users.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * 2. To share a data source from Workspace A to Workspace B, you must have the data source sharing permissions in both workspaces. You must have one of the following roles in DataWorks:
       * - Tenant Owner, Tenant Administrator, Workspace Administrator, and Workspace Owner
       *
       * @param request CreateDataSourceSharedRuleRequest
       * @return CreateDataSourceSharedRuleResponse
       */
      Models::CreateDataSourceSharedRuleResponse createDataSourceSharedRule(const Models::CreateDataSourceSharedRuleRequest &request);

      /**
       * @summary Creates a table in a data source by specifying the data source and DDL statement. Supported data source types include MaxCompute, Hologres, AnalyticDB for MySQL, PostgreSQL, and StarRocks.
       *
       * @param request CreateDataSourceTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataSourceTableResponse
       */
      Models::CreateDataSourceTableResponse createDataSourceTableWithOptions(const Models::CreateDataSourceTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a table in a data source by specifying the data source and DDL statement. Supported data source types include MaxCompute, Hologres, AnalyticDB for MySQL, PostgreSQL, and StarRocks.
       *
       * @param request CreateDataSourceTableRequest
       * @return CreateDataSourceTableResponse
       */
      Models::CreateDataSourceTableResponse createDataSourceTable(const Models::CreateDataSourceTableRequest &request);

      /**
       * @summary Creates a dataset. Datasets can only be created in workspaces that you have joined. Currently, only DataWorks datasets are supported. The maximum number of datasets per tenant is 2,000.
       *
       * @param tmpReq CreateDatasetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDatasetResponse
       */
      Models::CreateDatasetResponse createDatasetWithOptions(const Models::CreateDatasetRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a dataset. Datasets can only be created in workspaces that you have joined. Currently, only DataWorks datasets are supported. The maximum number of datasets per tenant is 2,000.
       *
       * @param request CreateDatasetRequest
       * @return CreateDatasetResponse
       */
      Models::CreateDatasetResponse createDataset(const Models::CreateDatasetRequest &request);

      /**
       * @summary Creates a dataset version. Currently, only DataWorks datasets are supported, and the maximum number of versions is 20.
       *
       * @param tmpReq CreateDatasetVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDatasetVersionResponse
       */
      Models::CreateDatasetVersionResponse createDatasetVersionWithOptions(const Models::CreateDatasetVersionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a dataset version. Currently, only DataWorks datasets are supported, and the maximum number of versions is 20.
       *
       * @param request CreateDatasetVersionRequest
       * @return CreateDatasetVersionResponse
       */
      Models::CreateDatasetVersionResponse createDatasetVersion(const Models::CreateDatasetVersionRequest &request);

      /**
       * @summary Creates a file in DataStudio. This operation does not support creating data integration node tasks.
       *
       * @description Use FileName and FileType to specify the file name and type. You can also provide the folder path, file content, and scheduling configuration. For automatic creation of missing folders, configure the Settings for CreateFolderIfNotExists.
       *
       * @param request CreateFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFileResponse
       */
      Models::CreateFileResponse createFileWithOptions(const Models::CreateFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a file in DataStudio. This operation does not support creating data integration node tasks.
       *
       * @description Use FileName and FileType to specify the file name and type. You can also provide the folder path, file content, and scheduling configuration. For automatic creation of missing folders, configure the Settings for CreateFolderIfNotExists.
       *
       * @param request CreateFileRequest
       * @return CreateFileResponse
       */
      Models::CreateFileResponse createFile(const Models::CreateFileRequest &request);

      /**
       * @summary Creates a folder.
       *
       * @description Creates a folder at the path specified by FolderPath. After the folder is created, use the folder ID in the Data field of the response to query, rename, or delete the folder.
       *
       * @param request CreateFolderRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFolderResponse
       */
      Models::CreateFolderResponse createFolderWithOptions(const Models::CreateFolderRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a folder.
       *
       * @description Creates a folder at the path specified by FolderPath. After the folder is created, use the folder ID in the Data field of the response to query, rename, or delete the folder.
       *
       * @param request CreateFolderRequest
       * @return CreateFolderResponse
       */
      Models::CreateFolderResponse createFolder(const Models::CreateFolderRequest &request);

      /**
       * @summary Creates a UDF function in Data Studio. The UDF function information is described in FlowSpec format.
       *
       * @description >Notice: This operation does not support batch operations. If more than one UDF function is defined in the FlowSpec, all functions after the first one are ignored.
       *
       * @param request CreateFunctionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFunctionResponse
       */
      Models::CreateFunctionResponse createFunctionWithOptions(const Models::CreateFunctionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a UDF function in Data Studio. The UDF function information is described in FlowSpec format.
       *
       * @description >Notice: This operation does not support batch operations. If more than one UDF function is defined in the FlowSpec, all functions after the first one are ignored.
       *
       * @param request CreateFunctionRequest
       * @return CreateFunctionResponse
       */
      Models::CreateFunctionResponse createFunction(const Models::CreateFunctionRequest &request);

      /**
       * @summary Initiates a merge request preview.
       *
       * @param request CreateGitMergeRequestRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGitMergeRequestResponse
       */
      Models::CreateGitMergeRequestResponse createGitMergeRequestWithOptions(const Models::CreateGitMergeRequestRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates a merge request preview.
       *
       * @param request CreateGitMergeRequestRequest
       * @return CreateGitMergeRequestResponse
       */
      Models::CreateGitMergeRequestResponse createGitMergeRequest(const Models::CreateGitMergeRequestRequest &request);

      /**
       * @summary Creates a code repository configuration.
       *
       * @param request CreateGitRepositoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGitRepositoryResponse
       */
      Models::CreateGitRepositoryResponse createGitRepositoryWithOptions(const Models::CreateGitRepositoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a code repository configuration.
       *
       * @param request CreateGitRepositoryRequest
       * @return CreateGitRepositoryResponse
       */
      Models::CreateGitRepositoryResponse createGitRepository(const Models::CreateGitRepositoryRequest &request);

      /**
       * @summary Creates an identity credential.
       *
       * @description >Notice: This operation does not support batch operations. If you specify multiple publish entities in the parameters, all entities except the first one are ignored.
       *
       * @param tmpReq CreateIdentifyCredentialRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateIdentifyCredentialResponse
       */
      Models::CreateIdentifyCredentialResponse createIdentifyCredentialWithOptions(const Models::CreateIdentifyCredentialRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an identity credential.
       *
       * @description >Notice: This operation does not support batch operations. If you specify multiple publish entities in the parameters, all entities except the first one are ignored.
       *
       * @param request CreateIdentifyCredentialRequest
       * @return CreateIdentifyCredentialResponse
       */
      Models::CreateIdentifyCredentialResponse createIdentifyCredential(const Models::CreateIdentifyCredentialRequest &request);

      /**
       * @summary Creates an image.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this operation.**
       *
       * @param tmpReq CreateImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateImageResponse
       */
      Models::CreateImageResponse createImageWithOptions(const Models::CreateImageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an image.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this operation.**
       *
       * @param request CreateImageRequest
       * @return CreateImageResponse
       */
      Models::CreateImageResponse createImage(const Models::CreateImageRequest &request);

      /**
       * @summary Creates a knowledge base and returns the knowledge base ID, name, ownership, and the access role of the current caller. The creation process does not automatically add sources, build knowledge, or generate retrieval results. You can continue to configure knowledge sources and build tasks. The tenant and owner of the knowledge base are determined by the current caller identity. You do not need to specify a workspace or resource group.
       *
       * @description Creates a knowledge base. The tenant and caller identity are determined by the POP authentication context.
       *
       * @param request CreateKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeBaseResponse
       */
      Models::CreateKnowledgeBaseResponse createKnowledgeBaseWithOptions(const Models::CreateKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a knowledge base and returns the knowledge base ID, name, ownership, and the access role of the current caller. The creation process does not automatically add sources, build knowledge, or generate retrieval results. You can continue to configure knowledge sources and build tasks. The tenant and owner of the knowledge base are determined by the current caller identity. You do not need to specify a workspace or resource group.
       *
       * @description Creates a knowledge base. The tenant and caller identity are determined by the POP authentication context.
       *
       * @param request CreateKnowledgeBaseRequest
       * @return CreateKnowledgeBaseResponse
       */
      Models::CreateKnowledgeBaseResponse createKnowledgeBase(const Models::CreateKnowledgeBaseRequest &request);

      /**
       * @summary Creates a reusable knowledge base build task with the specified input scope, trigger mode, and runtime resources.
       *
       * @description Creates a knowledge base build task. The POP authentication context identifies the tenant and the caller.
       *
       * @param tmpReq CreateKnowledgeBaseBuildTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeBaseBuildTaskResponse
       */
      Models::CreateKnowledgeBaseBuildTaskResponse createKnowledgeBaseBuildTaskWithOptions(const Models::CreateKnowledgeBaseBuildTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a reusable knowledge base build task with the specified input scope, trigger mode, and runtime resources.
       *
       * @description Creates a knowledge base build task. The POP authentication context identifies the tenant and the caller.
       *
       * @param request CreateKnowledgeBaseBuildTaskRequest
       * @return CreateKnowledgeBaseBuildTaskResponse
       */
      Models::CreateKnowledgeBaseBuildTaskResponse createKnowledgeBaseBuildTask(const Models::CreateKnowledgeBaseBuildTaskRequest &request);

      /**
       * @summary Creates a build instance based on the current configuration of a specified task and freezes the input and runtime configurations for the current execution.
       *
       * @description Creates a knowledge base build task instance. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request CreateKnowledgeBaseBuildTaskInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeBaseBuildTaskInstanceResponse
       */
      Models::CreateKnowledgeBaseBuildTaskInstanceResponse createKnowledgeBaseBuildTaskInstanceWithOptions(const Models::CreateKnowledgeBaseBuildTaskInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a build instance based on the current configuration of a specified task and freezes the input and runtime configurations for the current execution.
       *
       * @description Creates a knowledge base build task instance. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request CreateKnowledgeBaseBuildTaskInstanceRequest
       * @return CreateKnowledgeBaseBuildTaskInstanceResponse
       */
      Models::CreateKnowledgeBaseBuildTaskInstanceResponse createKnowledgeBaseBuildTaskInstance(const Models::CreateKnowledgeBaseBuildTaskInstanceRequest &request);

      /**
       * @summary Creates a document object in a knowledge base by using the document content or an uploaded file.
       *
       * @description Creates a knowledge object. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param tmpReq CreateKnowledgeObjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeObjectResponse
       */
      Models::CreateKnowledgeObjectResponse createKnowledgeObjectWithOptions(const Models::CreateKnowledgeObjectRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a document object in a knowledge base by using the document content or an uploaded file.
       *
       * @description Creates a knowledge object. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request CreateKnowledgeObjectRequest
       * @return CreateKnowledgeObjectResponse
       */
      Models::CreateKnowledgeObjectResponse createKnowledgeObject(const Models::CreateKnowledgeObjectRequest &request);

      /**
       * @summary Requests a file upload session and a temporary direct upload URL without creating a knowledge object or starting a build.
       *
       * @description Creates an upload session for a knowledge object. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request CreateKnowledgeObjectUploadRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeObjectUploadResponse
       */
      Models::CreateKnowledgeObjectUploadResponse createKnowledgeObjectUploadWithOptions(const Models::CreateKnowledgeObjectUploadRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Requests a file upload session and a temporary direct upload URL without creating a knowledge object or starting a build.
       *
       * @description Creates an upload session for a knowledge object. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request CreateKnowledgeObjectUploadRequest
       * @return CreateKnowledgeObjectUploadResponse
       */
      Models::CreateKnowledgeObjectUploadResponse createKnowledgeObjectUpload(const Models::CreateKnowledgeObjectUploadRequest &request);

      /**
       * @summary Registers projects, data sources, or external document sources that can be referenced by a knowledge base.
       *
       * @description Manages knowledge sources for a knowledge base. The identity is determined by the POP context, and credentials are not returned in the response.
       *
       * @param tmpReq CreateKnowledgeSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeSourceResponse
       */
      Models::CreateKnowledgeSourceResponse createKnowledgeSourceWithOptions(const Models::CreateKnowledgeSourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers projects, data sources, or external document sources that can be referenced by a knowledge base.
       *
       * @description Manages knowledge sources for a knowledge base. The identity is determined by the POP context, and credentials are not returned in the response.
       *
       * @param request CreateKnowledgeSourceRequest
       * @return CreateKnowledgeSourceResponse
       */
      Models::CreateKnowledgeSourceResponse createKnowledgeSource(const Models::CreateKnowledgeSourceRequest &request);

      /**
       * @summary Registers a data lineage relationship in DataWorks Data Map. You can use this operation to establish lineage relationships between metadata entities managed by DataWorks, including table-to-table, column-to-column, table-to-column, and dataset-to-table scenarios. You can also establish lineage relationships between managed entities and custom entity objects registered by users. This operation is compatible with non-managed custom objects, but this approach is no longer recommended. Before calling this operation, make sure that the managed entities involved in the lineage registration already exist on the DataWorks platform.
       *
       * @description 1. DataWorks Professional Edition or a higher edition is required.
       *
       * @param tmpReq CreateLineageRelationshipRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLineageRelationshipResponse
       */
      Models::CreateLineageRelationshipResponse createLineageRelationshipWithOptions(const Models::CreateLineageRelationshipRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers a data lineage relationship in DataWorks Data Map. You can use this operation to establish lineage relationships between metadata entities managed by DataWorks, including table-to-table, column-to-column, table-to-column, and dataset-to-table scenarios. You can also establish lineage relationships between managed entities and custom entity objects registered by users. This operation is compatible with non-managed custom objects, but this approach is no longer recommended. Before calling this operation, make sure that the managed entities involved in the lineage registration already exist on the DataWorks platform.
       *
       * @description 1. DataWorks Professional Edition or a higher edition is required.
       *
       * @param request CreateLineageRelationshipRequest
       * @return CreateLineageRelationshipResponse
       */
      Models::CreateLineageRelationshipResponse createLineageRelationship(const Models::CreateLineageRelationshipRequest &request);

      /**
       * @summary Creates an MCP server.
       *
       * @description ## Request description
       * - After submission, the system verifies the availability of the MCP server based on the provided connection information.
       * - If the MCP server connection is unavailable, the API returns the corresponding error message.
       * - The Name field must start with a lowercase letter and can contain only lowercase letters, digits, underscores (_), and hyphens (-). It must be unique within the current account.
       * - The Visibility field defines the visibility level of the MCP server. Valid values: `TENANT` (visible within the account), `PROJECT` (visible to specified projects), and `USER` (visible to specified users). Depending on the selected value, you must provide the corresponding VisibilityScope parameter to further specify the visibility scope.
       *
       * @param tmpReq CreateMcpServerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMcpServerResponse
       */
      Models::CreateMcpServerResponse createMcpServerWithOptions(const Models::CreateMcpServerRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an MCP server.
       *
       * @description ## Request description
       * - After submission, the system verifies the availability of the MCP server based on the provided connection information.
       * - If the MCP server connection is unavailable, the API returns the corresponding error message.
       * - The Name field must start with a lowercase letter and can contain only lowercase letters, digits, underscores (_), and hyphens (-). It must be unique within the current account.
       * - The Visibility field defines the visibility level of the MCP server. Valid values: `TENANT` (visible within the account), `PROJECT` (visible to specified projects), and `USER` (visible to specified users). Depending on the selected value, you must provide the corresponding VisibilityScope parameter to further specify the visibility scope.
       *
       * @param request CreateMcpServerRequest
       * @return CreateMcpServerResponse
       */
      Models::CreateMcpServerResponse createMcpServer(const Models::CreateMcpServerRequest &request);

      /**
       * @summary Creates a collection in Data Map. Collections include categories, subcategories, data albums, and categories that are created in the data albums.
       *
       * @description 1. DataWorks Professional Edition or a higher edition is required.
       *
       * @param request CreateMetaCollectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMetaCollectionResponse
       */
      Models::CreateMetaCollectionResponse createMetaCollectionWithOptions(const Models::CreateMetaCollectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a collection in Data Map. Collections include categories, subcategories, data albums, and categories that are created in the data albums.
       *
       * @description 1. DataWorks Professional Edition or a higher edition is required.
       *
       * @param request CreateMetaCollectionRequest
       * @return CreateMetaCollectionResponse
       */
      Models::CreateMetaCollectionResponse createMetaCollection(const Models::CreateMetaCollectionRequest &request);

      /**
       * @summary Creates a metadata entity definition, including custom types and extended table types.
       *
       * @description DataWorks Professional Edition or a more advanced edition is required.
       *
       * @param tmpReq CreateMetaEntityDefRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMetaEntityDefResponse
       */
      Models::CreateMetaEntityDefResponse createMetaEntityDefWithOptions(const Models::CreateMetaEntityDefRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a metadata entity definition, including custom types and extended table types.
       *
       * @description DataWorks Professional Edition or a more advanced edition is required.
       *
       * @param request CreateMetaEntityDefRequest
       * @return CreateMetaEntityDefResponse
       */
      Models::CreateMetaEntityDefResponse createMetaEntityDef(const Models::CreateMetaEntityDefRequest &request);

      /**
       * @summary Creates and associates a network resource with a general-purpose resource group.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request CreateNetworkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNetworkResponse
       */
      Models::CreateNetworkResponse createNetworkWithOptions(const Models::CreateNetworkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates and associates a network resource with a general-purpose resource group.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request CreateNetworkRequest
       * @return CreateNetworkResponse
       */
      Models::CreateNetworkResponse createNetwork(const Models::CreateNetworkRequest &request);

      /**
       * @summary Creates a Data Studio node in the new version of Data Studio.
       *
       * @description >Notice: This operation does not support batch operations. If more than one node is defined in FlowSpec, all nodes after the first one are ignored.
       *
       * @param request CreateNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNodeResponse
       */
      Models::CreateNodeResponse createNodeWithOptions(const Models::CreateNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Data Studio node in the new version of Data Studio.
       *
       * @description >Notice: This operation does not support batch operations. If more than one node is defined in FlowSpec, all nodes after the first one are ignored.
       *
       * @param request CreateNodeRequest
       * @return CreateNodeResponse
       */
      Models::CreateNodeResponse createNode(const Models::CreateNodeRequest &request);

      /**
       * @summary Creates a parameter.
       *
       * @description You must purchase DataWorks Professional Edition or higher to use this feature.
       *
       * @param tmpReq CreateParameterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateParameterResponse
       */
      Models::CreateParameterResponse createParameterWithOptions(const Models::CreateParameterRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a parameter.
       *
       * @description You must purchase DataWorks Professional Edition or higher to use this feature.
       *
       * @param request CreateParameterRequest
       * @return CreateParameterResponse
       */
      Models::CreateParameterResponse createParameter(const Models::CreateParameterRequest &request);

      /**
       * @summary Creates a deployment process for an entity in Data Studio.
       *
       * @description >Notice: This operation does not support batch operations. If you specify multiple entities to be deployed in the request parameters, only the first entity is processed and the rest are ignored.
       * >Notice: This operation may not be available in earlier versions of the SDK. In this case, use the CreateDeployment operation, which uses the same parameters as described in this document.
       *
       * @param tmpReq CreatePipelineRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePipelineRunResponse
       */
      Models::CreatePipelineRunResponse createPipelineRunWithOptions(const Models::CreatePipelineRunRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a deployment process for an entity in Data Studio.
       *
       * @description >Notice: This operation does not support batch operations. If you specify multiple entities to be deployed in the request parameters, only the first entity is processed and the rest are ignored.
       * >Notice: This operation may not be available in earlier versions of the SDK. In this case, use the CreateDeployment operation, which uses the same parameters as described in this document.
       *
       * @param request CreatePipelineRunRequest
       * @return CreatePipelineRunResponse
       */
      Models::CreatePipelineRunResponse createPipelineRun(const Models::CreatePipelineRunRequest &request);

      /**
       * @summary Creates an approval process definition with custom approval rules and notification services.
       *
       * @description ## Before you begin
       * Activate DataWorks in the target region and call this operation by using an identity that has the permission to manage approval policies in the current tenant. The process definition is created in the tenant to which the calling identity belongs.
       * ## Request description
       * - This operation allows you to create an approval process definition, including settings such as the policy name, description, type, and subtype.
       * - You can define a list of rule conditions (RuleConditions) to specify the conditions under which the approval process is triggered.
       * - You can configure multiple notification services (NotificationServices) to send notifications to relevant personnel at different stages of the approval process.
       * - The list of approval nodes (ApprovalNodes) defines the nodes that the approval process must pass through and the approver information for each node.
       * - The approval process definition is enabled immediately after it is created. To disable it, you can call [DisableProcessDefinition](https://api.aliyun.com/document/dataworks-public/2024-05-18/DisableProcessDefinition) by using the returned Id.
       * - Note: Some fields, such as Type, have specific value limits. Refer to the constraint description section in the documentation.
       *
       * @param tmpReq CreateProcessDefinitionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateProcessDefinitionResponse
       */
      Models::CreateProcessDefinitionResponse createProcessDefinitionWithOptions(const Models::CreateProcessDefinitionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an approval process definition with custom approval rules and notification services.
       *
       * @description ## Before you begin
       * Activate DataWorks in the target region and call this operation by using an identity that has the permission to manage approval policies in the current tenant. The process definition is created in the tenant to which the calling identity belongs.
       * ## Request description
       * - This operation allows you to create an approval process definition, including settings such as the policy name, description, type, and subtype.
       * - You can define a list of rule conditions (RuleConditions) to specify the conditions under which the approval process is triggered.
       * - You can configure multiple notification services (NotificationServices) to send notifications to relevant personnel at different stages of the approval process.
       * - The list of approval nodes (ApprovalNodes) defines the nodes that the approval process must pass through and the approver information for each node.
       * - The approval process definition is enabled immediately after it is created. To disable it, you can call [DisableProcessDefinition](https://api.aliyun.com/document/dataworks-public/2024-05-18/DisableProcessDefinition) by using the returned Id.
       * - Note: Some fields, such as Type, have specific value limits. Refer to the constraint description section in the documentation.
       *
       * @param request CreateProcessDefinitionRequest
       * @return CreateProcessDefinitionResponse
       */
      Models::CreateProcessDefinitionResponse createProcessDefinition(const Models::CreateProcessDefinitionRequest &request);

      /**
       * @summary Creates a workspace.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param tmpReq CreateProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateProjectResponse
       */
      Models::CreateProjectResponse createProjectWithOptions(const Models::CreateProjectRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a workspace.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request CreateProjectRequest
       * @return CreateProjectResponse
       */
      Models::CreateProjectResponse createProject(const Models::CreateProjectRequest &request);

      /**
       * @summary Adds a member to a workspace and assigns workspace roles.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param tmpReq CreateProjectMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateProjectMemberResponse
       */
      Models::CreateProjectMemberResponse createProjectMemberWithOptions(const Models::CreateProjectMemberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a member to a workspace and assigns workspace roles.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request CreateProjectMemberRequest
       * @return CreateProjectMemberResponse
       */
      Models::CreateProjectMemberResponse createProjectMember(const Models::CreateProjectMemberRequest &request);

      /**
       * @summary Creates a custom role for a workspace.
       *
       * @param tmpReq CreateProjectRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateProjectRoleResponse
       */
      Models::CreateProjectRoleResponse createProjectRoleWithOptions(const Models::CreateProjectRoleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom role for a workspace.
       *
       * @param request CreateProjectRoleRequest
       * @return CreateProjectRoleResponse
       */
      Models::CreateProjectRoleResponse createProjectRole(const Models::CreateProjectRoleRequest &request);

      /**
       * @summary Creates a local document knowledge reference file.
       *
       * @description Creates a reference file under a node or workflow. The maximum file size is 10 MiB. A successful creation indicates that the upload task has been accepted. You must call GetReferenceFile or ListReferenceFiles to query the UploadingStatus. The file content is fully uploaded only when the status is Uploaded. Files with the same name cannot be repeatedly created within the same object.
       *
       * @param request CreateReferenceFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateReferenceFileResponse
       */
      Models::CreateReferenceFileResponse createReferenceFileWithOptions(const Models::CreateReferenceFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a local document knowledge reference file.
       *
       * @description Creates a reference file under a node or workflow. The maximum file size is 10 MiB. A successful creation indicates that the upload task has been accepted. You must call GetReferenceFile or ListReferenceFiles to query the UploadingStatus. The file content is fully uploaded only when the status is Uploaded. Files with the same name cannot be repeatedly created within the same object.
       *
       * @param request CreateReferenceFileRequest
       * @return CreateReferenceFileResponse
       */
      Models::CreateReferenceFileResponse createReferenceFile(const Models::CreateReferenceFileRequest &request);

      Models::CreateReferenceFileResponse createReferenceFileAdvance(const Models::CreateReferenceFileAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a file resource for Data Studio. The file resource information is defined in FlowSpec format.
       *
       * @description >Notice: This operation does not support batch operations. If more than one resource file is defined in the FlowSpec, all resource files after the first one are ignored.
       *
       * @param request CreateResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateResourceResponse
       */
      Models::CreateResourceResponse createResourceWithOptions(const Models::CreateResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a file resource for Data Studio. The file resource information is defined in FlowSpec format.
       *
       * @description >Notice: This operation does not support batch operations. If more than one resource file is defined in the FlowSpec, all resource files after the first one are ignored.
       *
       * @param request CreateResourceRequest
       * @return CreateResourceResponse
       */
      Models::CreateResourceResponse createResource(const Models::CreateResourceRequest &request);

      Models::CreateResourceResponse createResourceAdvance(const Models::CreateResourceAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data development resource file from a user-specified file, such as a JAR, Python, archive, or file.
       *
       * @description Creates a resource file by specifying the destination directory, resource file name, file type, and original resource name. You can provide the resource file to upload through ResourceFile and use RegisterToCalcEngine to specify whether to register it with the compute engine. The Data field in the response returns the resource file ID.
       *
       * @param request CreateResourceFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateResourceFileResponse
       */
      Models::CreateResourceFileResponse createResourceFileWithOptions(const Models::CreateResourceFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data development resource file from a user-specified file, such as a JAR, Python, archive, or file.
       *
       * @description Creates a resource file by specifying the destination directory, resource file name, file type, and original resource name. You can provide the resource file to upload through ResourceFile and use RegisterToCalcEngine to specify whether to register it with the compute engine. The Data field in the response returns the resource file ID.
       *
       * @param request CreateResourceFileRequest
       * @return CreateResourceFileResponse
       */
      Models::CreateResourceFileResponse createResourceFile(const Models::CreateResourceFileRequest &request);

      Models::CreateResourceFileResponse createResourceFileAdvance(const Models::CreateResourceFileAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a resource group.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this API operation.
       * 2. **Before you call this API operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/2680173.html) of DataWorks general-purpose resource groups.**
       * 3. **Before you call this API operation, make sure that you have created the service-linked role AliyunServiceRoleForDataWorks.**
       *
       * @param tmpReq CreateResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateResourceGroupResponse
       */
      Models::CreateResourceGroupResponse createResourceGroupWithOptions(const Models::CreateResourceGroupRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a resource group.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this API operation.
       * 2. **Before you call this API operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/2680173.html) of DataWorks general-purpose resource groups.**
       * 3. **Before you call this API operation, make sure that you have created the service-linked role AliyunServiceRoleForDataWorks.**
       *
       * @param request CreateResourceGroupRequest
       * @return CreateResourceGroupResponse
       */
      Models::CreateResourceGroupResponse createResourceGroup(const Models::CreateResourceGroupRequest &request);

      /**
       * @summary Creates a route for a network.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request CreateRouteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRouteResponse
       */
      Models::CreateRouteResponse createRouteWithOptions(const Models::CreateRouteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a route for a network.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request CreateRouteRequest
       * @return CreateRouteResponse
       */
      Models::CreateRouteResponse createRoute(const Models::CreateRouteRequest &request);

      /**
       * @summary Creates a new security control policy and supports the configuration of multiple modules and submodules. Requires the permissions of a DataWorks tenant administrator and a security administrator.
       *
       * @description ## Request description
       * - **SchemaName**: Select an appropriate schema name based on your business requirements.
       * - **ControlModule** and **ControlSubModule**: Specify the module and submodule to which the policy applies. Make sure that they match the selected schema.
       * - **ControlDwScope**: Define the application scope of the policy, which can be the tenant level or the workspace level.
       * - **Workspaces**: If `ControlDwScope` is set to `Workspace`, you must provide a list of associated workspace IDs.
       * - **Content.Controllers**: The list of control items in the policy content must comply with the valid control item definitions of the selected schema.
       * - System default policies cannot be created by calling this operation.
       *
       * @param tmpReq CreateSecurityStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSecurityStrategyResponse
       */
      Models::CreateSecurityStrategyResponse createSecurityStrategyWithOptions(const Models::CreateSecurityStrategyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a new security control policy and supports the configuration of multiple modules and submodules. Requires the permissions of a DataWorks tenant administrator and a security administrator.
       *
       * @description ## Request description
       * - **SchemaName**: Select an appropriate schema name based on your business requirements.
       * - **ControlModule** and **ControlSubModule**: Specify the module and submodule to which the policy applies. Make sure that they match the selected schema.
       * - **ControlDwScope**: Define the application scope of the policy, which can be the tenant level or the workspace level.
       * - **Workspaces**: If `ControlDwScope` is set to `Workspace`, you must provide a list of associated workspace IDs.
       * - **Content.Controllers**: The list of control items in the policy content must comply with the valid control item definitions of the selected schema.
       * - System default policies cannot be created by calling this operation.
       *
       * @param request CreateSecurityStrategyRequest
       * @return CreateSecurityStrategyResponse
       */
      Models::CreateSecurityStrategyResponse createSecurityStrategy(const Models::CreateSecurityStrategyRequest &request);

      /**
       * @summary Saves a reusable semantic task definition. If you use a single-file source, apply for and complete the attachment upload first. After the definition is created, call RunSemanticJob with the returned Name.
       *
       * @description ## Scenarios
       * Creates and saves a reusable semantic task definition. This API operation only saves the configurations of the data source, resource group, and reference files, and does not execute the task immediately.
       * ## Recommended procedure
       * 1. If `Source.type` is set to `singleTableFile`, call `UploadSemanticFile` first, use the returned `Data.UploadUrl` to complete the PUT upload, and then specify `Data.FileId` in `ReferenceFileIds`. Alternatively, you can provide a single accessible URI.
       * 2. Configure `Source`, `ProjectId`, and `ResourceGroupId`, and then call this operation to save the task.
       * 3. Call `RunSemanticJob` by using `Data.Name` in the response. After the task is completed, call `DownloadSemanticResults` to obtain the output.
       * ## Precautions
       * `Name` must be unique within the current tenant. The rules for the number of reference files differ between single-file sources and other sources. For details, refer to the descriptions of the `ReferenceFileIds` and `ReferenceFileUris` fields.
       *
       * @param tmpReq CreateSemanticJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSemanticJobResponse
       */
      Models::CreateSemanticJobResponse createSemanticJobWithOptions(const Models::CreateSemanticJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves a reusable semantic task definition. If you use a single-file source, apply for and complete the attachment upload first. After the definition is created, call RunSemanticJob with the returned Name.
       *
       * @description ## Scenarios
       * Creates and saves a reusable semantic task definition. This API operation only saves the configurations of the data source, resource group, and reference files, and does not execute the task immediately.
       * ## Recommended procedure
       * 1. If `Source.type` is set to `singleTableFile`, call `UploadSemanticFile` first, use the returned `Data.UploadUrl` to complete the PUT upload, and then specify `Data.FileId` in `ReferenceFileIds`. Alternatively, you can provide a single accessible URI.
       * 2. Configure `Source`, `ProjectId`, and `ResourceGroupId`, and then call this operation to save the task.
       * 3. Call `RunSemanticJob` by using `Data.Name` in the response. After the task is completed, call `DownloadSemanticResults` to obtain the output.
       * ## Precautions
       * `Name` must be unique within the current tenant. The rules for the number of reference files differ between single-file sources and other sources. For details, refer to the descriptions of the `ReferenceFileIds` and `ReferenceFileUris` fields.
       *
       * @param request CreateSemanticJobRequest
       * @return CreateSemanticJobResponse
       */
      Models::CreateSemanticJobResponse createSemanticJob(const Models::CreateSemanticJobRequest &request);

      /**
       * @summary Creates a personal development environment instance.
       *
       * @description Creates a personal development environment (ServerIDE) instance using the specified DataWorks workspace, resource group, image, and specifications. Returns the instance ID.
       *
       * @param tmpReq CreateServerIdeInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateServerIdeInstanceResponse
       */
      Models::CreateServerIdeInstanceResponse createServerIdeInstanceWithOptions(const Models::CreateServerIdeInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a personal development environment instance.
       *
       * @description Creates a personal development environment (ServerIDE) instance using the specified DataWorks workspace, resource group, image, and specifications. Returns the instance ID.
       *
       * @param request CreateServerIdeInstanceRequest
       * @return CreateServerIdeInstanceResponse
       */
      Models::CreateServerIdeInstanceResponse createServerIdeInstance(const Models::CreateServerIdeInstanceRequest &request);

      /**
       * @summary Creates a new skill in DataWorks.
       *
       * @description ## Request description
       * - You must specify either the SkillMdOverride or BundleUrl parameter.
       * - The Visibility parameter can be set to TENANT, PROJECT, or USER. These values indicate that the skill is visible to the tenant, specific projects, or specific users, respectively.
       * - When Visibility is set to PROJECT, you must use VisibilityScope.ProjectIds to specify the list of visible project IDs. When Visibility is set to USER, you must use VisibilityScope.UserIds to specify the list of visible user IDs.
       *
       * @param tmpReq CreateSkillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSkillResponse
       */
      Models::CreateSkillResponse createSkillWithOptions(const Models::CreateSkillRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a new skill in DataWorks.
       *
       * @description ## Request description
       * - You must specify either the SkillMdOverride or BundleUrl parameter.
       * - The Visibility parameter can be set to TENANT, PROJECT, or USER. These values indicate that the skill is visible to the tenant, specific projects, or specific users, respectively.
       * - When Visibility is set to PROJECT, you must use VisibilityScope.ProjectIds to specify the list of visible project IDs. When Visibility is set to USER, you must use VisibilityScope.UserIds to specify the list of visible user IDs.
       *
       * @param request CreateSkillRequest
       * @return CreateSkillResponse
       */
      Models::CreateSkillResponse createSkill(const Models::CreateSkillRequest &request);

      /**
       * @summary Creates a function file in DataStudio.
       *
       * @description Creates a function file. You must specify the function file name, function type, implementation class name, and referenced resources. You can also provide the parameter description, return value description, and call examples. The Data field in the response returns the function file ID.
       *
       * @param request CreateUdfFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUdfFileResponse
       */
      Models::CreateUdfFileResponse createUdfFileWithOptions(const Models::CreateUdfFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a function file in DataStudio.
       *
       * @description Creates a function file. You must specify the function file name, function type, implementation class name, and referenced resources. You can also provide the parameter description, return value description, and call examples. The Data field in the response returns the function file ID.
       *
       * @param request CreateUdfFileRequest
       * @return CreateUdfFileResponse
       */
      Models::CreateUdfFileResponse createUdfFile(const Models::CreateUdfFileRequest &request);

      /**
       * @summary Creates a workflow in a specified directory in Data Studio.
       *
       * @description >Notice: This operation does not support batch operations. If more than one workflow is defined in the FlowSpec, all workflows except the first one are ignored. In addition, nodes defined within the workflow are also directly ignored. Call the CreateNode operation to create internal nodes one by one.</notice>
       * This operation is part of the new Data Studio capabilities and applies only to workspaces that use the new Data Studio. If you do not use the new Data Studio, use the corresponding operation of the 2020-05-18 version.
       *
       * @param request CreateWorkflowDefinitionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWorkflowDefinitionResponse
       */
      Models::CreateWorkflowDefinitionResponse createWorkflowDefinitionWithOptions(const Models::CreateWorkflowDefinitionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a workflow in a specified directory in Data Studio.
       *
       * @description >Notice: This operation does not support batch operations. If more than one workflow is defined in the FlowSpec, all workflows except the first one are ignored. In addition, nodes defined within the workflow are also directly ignored. Call the CreateNode operation to create internal nodes one by one.</notice>
       * This operation is part of the new Data Studio capabilities and applies only to workspaces that use the new Data Studio. If you do not use the new Data Studio, use the corresponding operation of the 2020-05-18 version.
       *
       * @param request CreateWorkflowDefinitionRequest
       * @return CreateWorkflowDefinitionResponse
       */
      Models::CreateWorkflowDefinitionResponse createWorkflowDefinition(const Models::CreateWorkflowDefinitionRequest &request);

      /**
       * @summary Creates a workflow instance based on configurations, such as a data backfill workflow instance.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param tmpReq CreateWorkflowInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWorkflowInstancesResponse
       */
      Models::CreateWorkflowInstancesResponse createWorkflowInstancesWithOptions(const Models::CreateWorkflowInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a workflow instance based on configurations, such as a data backfill workflow instance.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request CreateWorkflowInstancesRequest
       * @return CreateWorkflowInstancesResponse
       */
      Models::CreateWorkflowInstancesResponse createWorkflowInstances(const Models::CreateWorkflowInstancesRequest &request);

      /**
       * @summary Deletes an Agent.
       *
       * @description ## Operation description
       * This API operation deletes an Agent with the specified name from DataWorks. When calling this operation, you must provide the name of the Agent to delete.
       *
       * @param request DeleteAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAgentResponse
       */
      Models::DeleteAgentResponse deleteAgentWithOptions(const Models::DeleteAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an Agent.
       *
       * @description ## Operation description
       * This API operation deletes an Agent with the specified name from DataWorks. When calling this operation, you must provide the name of the Agent to delete.
       *
       * @param request DeleteAgentRequest
       * @return DeleteAgentResponse
       */
      Models::DeleteAgentResponse deleteAgent(const Models::DeleteAgentRequest &request);

      /**
       * @summary Deletes a specified agent session. This API operation is available only when the canary release feature is enabled. Before calling this operation, verify that the canary release feature is enabled for the current account and the target region.
       *
       * @description This API operation is available only when the canary release feature is enabled. Before calling this operation, verify that the canary release feature is enabled for the current account and the target region.
       * Verify the target session before proceeding. A deleted session cannot be recovered by unarchiving it through ArchiveAgentSession. To temporarily hide a session, use ArchiveAgentSession. To stop the current execution, use CancelAgentSession.
       * The caller must have access permissions for the current session and the corresponding OpenAPI action permissions. An HTTP 200 status code does not indicate a successful business operation. You must check JsonRpcResponse.Error for errors. Successful results are located in JsonRpcResponse.Result.
       *
       * @param tmpReq DeleteAgentSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAgentSessionResponse
       */
      Models::DeleteAgentSessionResponse deleteAgentSessionWithOptions(const Models::DeleteAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified agent session. This API operation is available only when the canary release feature is enabled. Before calling this operation, verify that the canary release feature is enabled for the current account and the target region.
       *
       * @description This API operation is available only when the canary release feature is enabled. Before calling this operation, verify that the canary release feature is enabled for the current account and the target region.
       * Verify the target session before proceeding. A deleted session cannot be recovered by unarchiving it through ArchiveAgentSession. To temporarily hide a session, use ArchiveAgentSession. To stop the current execution, use CancelAgentSession.
       * The caller must have access permissions for the current session and the corresponding OpenAPI action permissions. An HTTP 200 status code does not indicate a successful business operation. You must check JsonRpcResponse.Error for errors. Successful results are located in JsonRpcResponse.Result.
       *
       * @param request DeleteAgentSessionRequest
       * @return DeleteAgentSessionResponse
       */
      Models::DeleteAgentSessionResponse deleteAgentSession(const Models::DeleteAgentSessionRequest &request);

      /**
       * @summary Deletes a custom monitoring alert rule.
       *
       * @param request DeleteAlertRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAlertRuleResponse
       */
      Models::DeleteAlertRuleResponse deleteAlertRuleWithOptions(const Models::DeleteAlertRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom monitoring alert rule.
       *
       * @param request DeleteAlertRuleRequest
       * @return DeleteAlertRuleResponse
       */
      Models::DeleteAlertRuleResponse deleteAlertRule(const Models::DeleteAlertRuleRequest &request);

      /**
       * @summary Deletes a business flow.
       *
       * @description Uses BusinessId to locate the business process to be deleted. You can specify the workspace by using ProjectId or ProjectIdentifier. Before calling this operation, you can call GetBusiness to query the target process.
       *
       * @param request DeleteBusinessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBusinessResponse
       */
      Models::DeleteBusinessResponse deleteBusinessWithOptions(const Models::DeleteBusinessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a business flow.
       *
       * @description Uses BusinessId to locate the business process to be deleted. You can specify the workspace by using ProjectId or ProjectIdentifier. Before calling this operation, you can call GetBusiness to query the target process.
       *
       * @param request DeleteBusinessRequest
       * @return DeleteBusinessResponse
       */
      Models::DeleteBusinessResponse deleteBusiness(const Models::DeleteBusinessRequest &request);

      /**
       * @summary Deletes a scheduling calendar.
       *
       * @description DataWorks Enterprise Edition is required.
       * You cannot delete a scheduling calendar that is referenced by nodes. Dissociate the nodes from the calendar first.
       *
       * @param request DeleteCalendarRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCalendarResponse
       */
      Models::DeleteCalendarResponse deleteCalendarWithOptions(const Models::DeleteCalendarRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a scheduling calendar.
       *
       * @description DataWorks Enterprise Edition is required.
       * You cannot delete a scheduling calendar that is referenced by nodes. Dissociate the nodes from the calendar first.
       *
       * @param request DeleteCalendarRequest
       * @return DeleteCalendarResponse
       */
      Models::DeleteCalendarResponse deleteCalendar(const Models::DeleteCalendarRequest &request);

      /**
       * @summary Deletes a certificate file.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       * 2. You must have at least one of the following roles in the DataWorks workspace: tenant owner, workspace administrator, project owner, or O&amp;M engineer.
       *
       * @param request DeleteCertificateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCertificateResponse
       */
      Models::DeleteCertificateResponse deleteCertificateWithOptions(const Models::DeleteCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a certificate file.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       * 2. You must have at least one of the following roles in the DataWorks workspace: tenant owner, workspace administrator, project owner, or O&amp;M engineer.
       *
       * @param request DeleteCertificateRequest
       * @return DeleteCertificateResponse
       */
      Models::DeleteCertificateResponse deleteCertificate(const Models::DeleteCertificateRequest &request);

      /**
       * @summary Deletes a component.
       *
       * @description <notice>After a UDF function is deployed, it cannot be deleted. You must undeploy it before deleting it.</notice>
       * This API operation belongs to the new Data Studio capabilities and applies only to workspaces that use the new Data Studio feature. If you do not use the new Data Studio feature, use the corresponding API operation of the 2020-05-18 version.
       *
       * @param request DeleteComponentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteComponentResponse
       */
      Models::DeleteComponentResponse deleteComponentWithOptions(const Models::DeleteComponentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a component.
       *
       * @description <notice>After a UDF function is deployed, it cannot be deleted. You must undeploy it before deleting it.</notice>
       * This API operation belongs to the new Data Studio capabilities and applies only to workspaces that use the new Data Studio feature. If you do not use the new Data Studio feature, use the corresponding API operation of the 2020-05-18 version.
       *
       * @param request DeleteComponentRequest
       * @return DeleteComponentResponse
       */
      Models::DeleteComponentResponse deleteComponent(const Models::DeleteComponentRequest &request);

      /**
       * @summary Deletes the specified computing resource based on the computing resource ID.
       *
       * @description 1. DataWorks Basic Edition or a more advanced edition is required.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * 3. Tenant Owner, Workspace Administrator, Project Owner, O\\&M
       *
       * @param request DeleteComputeResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteComputeResourceResponse
       */
      Models::DeleteComputeResourceResponse deleteComputeResourceWithOptions(const Models::DeleteComputeResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the specified computing resource based on the computing resource ID.
       *
       * @description 1. DataWorks Basic Edition or a more advanced edition is required.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * 3. Tenant Owner, Workspace Administrator, Project Owner, O\\&M
       *
       * @param request DeleteComputeResourceRequest
       * @return DeleteComputeResourceResponse
       */
      Models::DeleteComputeResourceResponse deleteComputeResource(const Models::DeleteComputeResourceRequest &request);

      /**
       * @summary Deletes a specified metadata crawler.
       *
       * @description ## Scenarios
       * Delete metadata crawlers that are no longer in use.
       * ## Recommended procedure
       * 1. Call `ListCrawlers` to query the crawler ID.
       * 2. After confirming that the crawler is no longer needed, call this operation.
       * ## Edition requirements
       * DataWorks Basic Edition or higher is required.
       * ## Precautions
       * After the crawler is deleted, it cannot be queried, updated, or run. The collected metadata is cleaned up by the system, and the cleanup result may be delayed.
       *
       * @param request DeleteCrawlerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCrawlerResponse
       */
      Models::DeleteCrawlerResponse deleteCrawlerWithOptions(const Models::DeleteCrawlerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified metadata crawler.
       *
       * @description ## Scenarios
       * Delete metadata crawlers that are no longer in use.
       * ## Recommended procedure
       * 1. Call `ListCrawlers` to query the crawler ID.
       * 2. After confirming that the crawler is no longer needed, call this operation.
       * ## Edition requirements
       * DataWorks Basic Edition or higher is required.
       * ## Precautions
       * After the crawler is deleted, it cannot be queried, updated, or run. The collected metadata is cleaned up by the system, and the cleanup result may be delayed.
       *
       * @param request DeleteCrawlerRequest
       * @return DeleteCrawlerResponse
       */
      Models::DeleteCrawlerResponse deleteCrawler(const Models::DeleteCrawlerRequest &request);

      /**
       * @summary Deletes a custom attribute definition.
       *
       * @param request DeleteCustomAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomAttributeResponse
       */
      Models::DeleteCustomAttributeResponse deleteCustomAttributeWithOptions(const Models::DeleteCustomAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom attribute definition.
       *
       * @param request DeleteCustomAttributeRequest
       * @return DeleteCustomAttributeResponse
       */
      Models::DeleteCustomAttributeResponse deleteCustomAttribute(const Models::DeleteCustomAttributeRequest &request);

      /**
       * @summary Deletes an alert rule configured for a synchronization task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request DeleteDIAlarmRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDIAlarmRuleResponse
       */
      Models::DeleteDIAlarmRuleResponse deleteDIAlarmRuleWithOptions(const Models::DeleteDIAlarmRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an alert rule configured for a synchronization task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request DeleteDIAlarmRuleRequest
       * @return DeleteDIAlarmRuleResponse
       */
      Models::DeleteDIAlarmRuleResponse deleteDIAlarmRule(const Models::DeleteDIAlarmRuleRequest &request);

      /**
       * @summary Deletes a new-version synchronization task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request DeleteDIJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDIJobResponse
       */
      Models::DeleteDIJobResponse deleteDIJobWithOptions(const Models::DeleteDIJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a new-version synchronization task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request DeleteDIJobRequest
       * @return DeleteDIJobResponse
       */
      Models::DeleteDIJobResponse deleteDIJob(const Models::DeleteDIJobRequest &request);

      /**
       * @summary Deletes a tag.
       *
       * @description This API operation is available only for DataWorks Enterprise Edition or a more advanced edition.
       *
       * @param tmpReq DeleteDataAssetTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataAssetTagResponse
       */
      Models::DeleteDataAssetTagResponse deleteDataAssetTagWithOptions(const Models::DeleteDataAssetTagRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a tag.
       *
       * @description This API operation is available only for DataWorks Enterprise Edition or a more advanced edition.
       *
       * @param request DeleteDataAssetTagRequest
       * @return DeleteDataAssetTagResponse
       */
      Models::DeleteDataAssetTagResponse deleteDataAssetTag(const Models::DeleteDataAssetTagRequest &request);

      /**
       * @summary Deletes a data quality monitoring alert rule based on the specified ID.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request DeleteDataQualityAlertRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataQualityAlertRuleResponse
       */
      Models::DeleteDataQualityAlertRuleResponse deleteDataQualityAlertRuleWithOptions(const Models::DeleteDataQualityAlertRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data quality monitoring alert rule based on the specified ID.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request DeleteDataQualityAlertRuleRequest
       * @return DeleteDataQualityAlertRuleResponse
       */
      Models::DeleteDataQualityAlertRuleResponse deleteDataQualityAlertRule(const Models::DeleteDataQualityAlertRuleRequest &request);

      /**
       * @deprecated OpenAPI DeleteDataQualityEvaluationTask is deprecated, please use dataworks-public::2024-05-18::DeleteDataQualityScan instead.
       *
       * @summary Deletes a data quality monitoring task.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request DeleteDataQualityEvaluationTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataQualityEvaluationTaskResponse
       */
      Models::DeleteDataQualityEvaluationTaskResponse deleteDataQualityEvaluationTaskWithOptions(const Models::DeleteDataQualityEvaluationTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DeleteDataQualityEvaluationTask is deprecated, please use dataworks-public::2024-05-18::DeleteDataQualityScan instead.
       *
       * @summary Deletes a data quality monitoring task.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request DeleteDataQualityEvaluationTaskRequest
       * @return DeleteDataQualityEvaluationTaskResponse
       */
      Models::DeleteDataQualityEvaluationTaskResponse deleteDataQualityEvaluationTask(const Models::DeleteDataQualityEvaluationTaskRequest &request);

      /**
       * @summary Deletes a data quality monitoring rule.
       *
       * @description 需要购买DataWorks基础版及以上版本才能使用
       *
       * @param request DeleteDataQualityRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataQualityRuleResponse
       */
      Models::DeleteDataQualityRuleResponse deleteDataQualityRuleWithOptions(const Models::DeleteDataQualityRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data quality monitoring rule.
       *
       * @description 需要购买DataWorks基础版及以上版本才能使用
       *
       * @param request DeleteDataQualityRuleRequest
       * @return DeleteDataQualityRuleResponse
       */
      Models::DeleteDataQualityRuleResponse deleteDataQualityRule(const Models::DeleteDataQualityRuleRequest &request);

      /**
       * @deprecated OpenAPI DeleteDataQualityRuleTemplate is deprecated, please use dataworks-public::2024-05-18::DeleteDataQualityTemplate instead.
       *
       * @summary Deletes a custom data quality rule template.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request DeleteDataQualityRuleTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataQualityRuleTemplateResponse
       */
      Models::DeleteDataQualityRuleTemplateResponse deleteDataQualityRuleTemplateWithOptions(const Models::DeleteDataQualityRuleTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DeleteDataQualityRuleTemplate is deprecated, please use dataworks-public::2024-05-18::DeleteDataQualityTemplate instead.
       *
       * @summary Deletes a custom data quality rule template.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request DeleteDataQualityRuleTemplateRequest
       * @return DeleteDataQualityRuleTemplateResponse
       */
      Models::DeleteDataQualityRuleTemplateResponse deleteDataQualityRuleTemplate(const Models::DeleteDataQualityRuleTemplateRequest &request);

      /**
       * @summary Deletes data quality monitoring.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request DeleteDataQualityScanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataQualityScanResponse
       */
      Models::DeleteDataQualityScanResponse deleteDataQualityScanWithOptions(const Models::DeleteDataQualityScanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes data quality monitoring.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request DeleteDataQualityScanRequest
       * @return DeleteDataQualityScanResponse
       */
      Models::DeleteDataQualityScanResponse deleteDataQualityScan(const Models::DeleteDataQualityScanRequest &request);

      /**
       * @summary Deletes a data quality rule template by ID.
       *
       * @description ## Request description
       * - **Id**: The unique identifier of a custom rule template, in the format of `USER_DEFINED:<template_id>`.
       * - **ProjectId**: The ID of the DataWorks workspace to which the rule template belongs.
       * This operation removes a data quality rule template that is no longer needed. Make sure that the `Id` and `ProjectId` values are correct. Otherwise, the deletion may fail or cause unexpected data loss. Exercise caution when performing this operation and verify the template information before proceeding.
       *
       * @param request DeleteDataQualityTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataQualityTemplateResponse
       */
      Models::DeleteDataQualityTemplateResponse deleteDataQualityTemplateWithOptions(const Models::DeleteDataQualityTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data quality rule template by ID.
       *
       * @description ## Request description
       * - **Id**: The unique identifier of a custom rule template, in the format of `USER_DEFINED:<template_id>`.
       * - **ProjectId**: The ID of the DataWorks workspace to which the rule template belongs.
       * This operation removes a data quality rule template that is no longer needed. Make sure that the `Id` and `ProjectId` values are correct. Otherwise, the deletion may fail or cause unexpected data loss. Exercise caution when performing this operation and verify the template information before proceeding.
       *
       * @param request DeleteDataQualityTemplateRequest
       * @return DeleteDataQualityTemplateResponse
       */
      Models::DeleteDataQualityTemplateResponse deleteDataQualityTemplate(const Models::DeleteDataQualityTemplateRequest &request);

      /**
       * @summary Deletes a specified data source based on the data source ID.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * - tenant owner, workspace administrator, project owner, or operator.
       *
       * @param request DeleteDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataSourceResponse
       */
      Models::DeleteDataSourceResponse deleteDataSourceWithOptions(const Models::DeleteDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified data source based on the data source ID.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * - tenant owner, workspace administrator, project owner, or operator.
       *
       * @param request DeleteDataSourceRequest
       * @return DeleteDataSourceResponse
       */
      Models::DeleteDataSourceResponse deleteDataSource(const Models::DeleteDataSourceRequest &request);

      /**
       * @summary Deletes a data source sharing rule by its ID.
       *
       * @description 1. DataWorks Basic Edition or a later edition is required.
       * 2. To delete a sharing rule that shares a data source from Workspace A to Workspace B, the operator must have the data source sharing permission in Workspace A or Workspace B. The operator must be assigned at least one of the following roles in the DataWorks workspace:
       * - Tenant owner, tenant administrator, workspace administrator, or project owner
       *
       * @param request DeleteDataSourceSharedRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataSourceSharedRuleResponse
       */
      Models::DeleteDataSourceSharedRuleResponse deleteDataSourceSharedRuleWithOptions(const Models::DeleteDataSourceSharedRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data source sharing rule by its ID.
       *
       * @description 1. DataWorks Basic Edition or a later edition is required.
       * 2. To delete a sharing rule that shares a data source from Workspace A to Workspace B, the operator must have the data source sharing permission in Workspace A or Workspace B. The operator must be assigned at least one of the following roles in the DataWorks workspace:
       * - Tenant owner, tenant administrator, workspace administrator, or project owner
       *
       * @param request DeleteDataSourceSharedRuleRequest
       * @return DeleteDataSourceSharedRuleResponse
       */
      Models::DeleteDataSourceSharedRuleResponse deleteDataSourceSharedRule(const Models::DeleteDataSourceSharedRuleRequest &request);

      /**
       * @summary Deletes a dataset. Only DataWorks datasets are supported. The corresponding dataset versions are cascade deleted. The operator must be the creator of the dataset or an administrator of the workspace to which the dataset belongs.
       *
       * @param request DeleteDatasetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDatasetResponse
       */
      Models::DeleteDatasetResponse deleteDatasetWithOptions(const Models::DeleteDatasetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a dataset. Only DataWorks datasets are supported. The corresponding dataset versions are cascade deleted. The operator must be the creator of the dataset or an administrator of the workspace to which the dataset belongs.
       *
       * @param request DeleteDatasetRequest
       * @return DeleteDatasetResponse
       */
      Models::DeleteDatasetResponse deleteDataset(const Models::DeleteDatasetRequest &request);

      /**
       * @summary Deletes a dataset version. Only non-v1 DataWorks dataset versions can be deleted by using this operation. To delete a v1 dataset version, use the DeleteDataset operation. The operator must be the creator of the dataset or an administrator of the workspace to which the dataset belongs.
       *
       * @param request DeleteDatasetVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDatasetVersionResponse
       */
      Models::DeleteDatasetVersionResponse deleteDatasetVersionWithOptions(const Models::DeleteDatasetVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a dataset version. Only non-v1 DataWorks dataset versions can be deleted by using this operation. To delete a v1 dataset version, use the DeleteDataset operation. The operator must be the creator of the dataset or an administrator of the workspace to which the dataset belongs.
       *
       * @param request DeleteDatasetVersionRequest
       * @return DeleteDatasetVersionResponse
       */
      Models::DeleteDatasetVersionResponse deleteDatasetVersion(const Models::DeleteDatasetVersionRequest &request);

      /**
       * @summary Deletes a file in DataStudio. If the file has been committed, the DeleteFile operation also triggers an asynchronous process to delete the file in the scheduling system. You must use the DeploymentId returned by the DeleteFile operation to call the GetDeployment operation to poll the status of the asynchronous deletion process.
       *
       * @description Locates the file to delete by using FileId. If the deletion generates a deployment package, you can use DeploymentId in the response to query the status of the associated deployment package.
       *
       * @param request DeleteFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFileResponse
       */
      Models::DeleteFileResponse deleteFileWithOptions(const Models::DeleteFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a file in DataStudio. If the file has been committed, the DeleteFile operation also triggers an asynchronous process to delete the file in the scheduling system. You must use the DeploymentId returned by the DeleteFile operation to call the GetDeployment operation to poll the status of the asynchronous deletion process.
       *
       * @description Locates the file to delete by using FileId. If the deletion generates a deployment package, you can use DeploymentId in the response to query the status of the associated deployment package.
       *
       * @param request DeleteFileRequest
       * @return DeleteFileResponse
       */
      Models::DeleteFileResponse deleteFile(const Models::DeleteFileRequest &request);

      /**
       * @summary Deletes a folder in Data Studio.
       *
       * @description Deletes a folder specified by FolderId. If only the folder path is available, call the GetFolder operation to query the folder ID first.
       *
       * @param request DeleteFolderRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFolderResponse
       */
      Models::DeleteFolderResponse deleteFolderWithOptions(const Models::DeleteFolderRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a folder in Data Studio.
       *
       * @description Deletes a folder specified by FolderId. If only the folder path is available, call the GetFolder operation to query the folder ID first.
       *
       * @param request DeleteFolderRequest
       * @return DeleteFolderResponse
       */
      Models::DeleteFolderResponse deleteFolder(const Models::DeleteFolderRequest &request);

      /**
       * @summary Deletes a user-defined function (UDF) in Data Studio.
       *
       * @description >Notice: 
       * After a UDF is published, it cannot be deleted. You must unpublish the UDF before you can delete it.
       *
       * @param request DeleteFunctionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFunctionResponse
       */
      Models::DeleteFunctionResponse deleteFunctionWithOptions(const Models::DeleteFunctionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a user-defined function (UDF) in Data Studio.
       *
       * @description >Notice: 
       * After a UDF is published, it cannot be deleted. You must unpublish the UDF before you can delete it.
       *
       * @param request DeleteFunctionRequest
       * @return DeleteFunctionResponse
       */
      Models::DeleteFunctionResponse deleteFunction(const Models::DeleteFunctionRequest &request);

      /**
       * @summary Deletes the code repository configuration.
       *
       * @param request DeleteGitRepositoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGitRepositoryResponse
       */
      Models::DeleteGitRepositoryResponse deleteGitRepositoryWithOptions(const Models::DeleteGitRepositoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the code repository configuration.
       *
       * @param request DeleteGitRepositoryRequest
       * @return DeleteGitRepositoryResponse
       */
      Models::DeleteGitRepositoryResponse deleteGitRepository(const Models::DeleteGitRepositoryRequest &request);

      /**
       * @summary Deletes an image.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this API operation.**
       *
       * @param request DeleteImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteImageResponse
       */
      Models::DeleteImageResponse deleteImageWithOptions(const Models::DeleteImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an image.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this API operation.**
       *
       * @param request DeleteImageRequest
       * @return DeleteImageResponse
       */
      Models::DeleteImageResponse deleteImage(const Models::DeleteImageRequest &request);

      /**
       * @summary Deletes a specified knowledge base and returns the deleted status upon success.
       *
       * @description Deletes a knowledge base. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request DeleteKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteKnowledgeBaseResponse
       */
      Models::DeleteKnowledgeBaseResponse deleteKnowledgeBaseWithOptions(const Models::DeleteKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified knowledge base and returns the deleted status upon success.
       *
       * @description Deletes a knowledge base. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request DeleteKnowledgeBaseRequest
       * @return DeleteKnowledgeBaseResponse
       */
      Models::DeleteKnowledgeBaseResponse deleteKnowledgeBase(const Models::DeleteKnowledgeBaseRequest &request);

      /**
       * @summary Deletes a specified knowledge base build task.
       *
       * @description Deletes a knowledge base build task. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request DeleteKnowledgeBaseBuildTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteKnowledgeBaseBuildTaskResponse
       */
      Models::DeleteKnowledgeBaseBuildTaskResponse deleteKnowledgeBaseBuildTaskWithOptions(const Models::DeleteKnowledgeBaseBuildTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified knowledge base build task.
       *
       * @description Deletes a knowledge base build task. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request DeleteKnowledgeBaseBuildTaskRequest
       * @return DeleteKnowledgeBaseBuildTaskResponse
       */
      Models::DeleteKnowledgeBaseBuildTaskResponse deleteKnowledgeBaseBuildTask(const Models::DeleteKnowledgeBaseBuildTaskRequest &request);

      /**
       * @summary Removes document objects from a knowledge base, or archives semantic model objects.
       *
       * @description Deletes a knowledge object. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request DeleteKnowledgeObjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteKnowledgeObjectResponse
       */
      Models::DeleteKnowledgeObjectResponse deleteKnowledgeObjectWithOptions(const Models::DeleteKnowledgeObjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes document objects from a knowledge base, or archives semantic model objects.
       *
       * @description Deletes a knowledge object. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request DeleteKnowledgeObjectRequest
       * @return DeleteKnowledgeObjectResponse
       */
      Models::DeleteKnowledgeObjectResponse deleteKnowledgeObject(const Models::DeleteKnowledgeObjectRequest &request);

      /**
       * @summary Deletes a knowledge source from a specified knowledge base.
       *
       * @description Manages knowledge sources in a knowledge base. The identity is determined by the POP context, and credentials are not returned in the query response.
       *
       * @param request DeleteKnowledgeSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteKnowledgeSourceResponse
       */
      Models::DeleteKnowledgeSourceResponse deleteKnowledgeSourceWithOptions(const Models::DeleteKnowledgeSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a knowledge source from a specified knowledge base.
       *
       * @description Manages knowledge sources in a knowledge base. The identity is determined by the POP context, and credentials are not returned in the query response.
       *
       * @param request DeleteKnowledgeSourceRequest
       * @return DeleteKnowledgeSourceResponse
       */
      Models::DeleteKnowledgeSourceResponse deleteKnowledgeSource(const Models::DeleteKnowledgeSourceRequest &request);

      /**
       * @summary Deletes a specified data lineage relationship from DataWorks Data Map.
       *
       * @description 1. You must purchase DataWorks Professional Edition or a higher edition to use this feature.
       *
       * @param request DeleteLineageRelationshipRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLineageRelationshipResponse
       */
      Models::DeleteLineageRelationshipResponse deleteLineageRelationshipWithOptions(const Models::DeleteLineageRelationshipRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified data lineage relationship from DataWorks Data Map.
       *
       * @description 1. You must purchase DataWorks Professional Edition or a higher edition to use this feature.
       *
       * @param request DeleteLineageRelationshipRequest
       * @return DeleteLineageRelationshipResponse
       */
      Models::DeleteLineageRelationshipResponse deleteLineageRelationship(const Models::DeleteLineageRelationshipRequest &request);

      /**
       * @summary Deletes an MCP server.
       *
       * @description ## Request description
       * Deletes a custom MCP server of the current tenant by using the name of the MCP server (`Name`). The caller must have the `dataworks:DeleteMcpServer` permission. Built-in MCP servers cannot be deleted by calling this operation.
       * Before deleting an MCP server, remove the references to the target MCP server from agents. If the MCP server is still referenced by any agent, the deletion request fails. The deletion operation is irreversible.
       *
       * @param request DeleteMcpServerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMcpServerResponse
       */
      Models::DeleteMcpServerResponse deleteMcpServerWithOptions(const Models::DeleteMcpServerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an MCP server.
       *
       * @description ## Request description
       * Deletes a custom MCP server of the current tenant by using the name of the MCP server (`Name`). The caller must have the `dataworks:DeleteMcpServer` permission. Built-in MCP servers cannot be deleted by calling this operation.
       * Before deleting an MCP server, remove the references to the target MCP server from agents. If the MCP server is still referenced by any agent, the deletion request fails. The deletion operation is irreversible.
       *
       * @param request DeleteMcpServerRequest
       * @return DeleteMcpServerResponse
       */
      Models::DeleteMcpServerResponse deleteMcpServer(const Models::DeleteMcpServerRequest &request);

      /**
       * @summary Delete a collection object in the specified Data Map, including Data Map categories and data albums.
       * When deleting a data album, the caller must have the AliyunDataWorksFullAccess permission or be the creator or administrator of the album.
       *
       * @description 1. You must purchase DataWorks Professional Edition or a higher edition to use this feature.
       *
       * @param request DeleteMetaCollectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMetaCollectionResponse
       */
      Models::DeleteMetaCollectionResponse deleteMetaCollectionWithOptions(const Models::DeleteMetaCollectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Delete a collection object in the specified Data Map, including Data Map categories and data albums.
       * When deleting a data album, the caller must have the AliyunDataWorksFullAccess permission or be the creator or administrator of the album.
       *
       * @description 1. You must purchase DataWorks Professional Edition or a higher edition to use this feature.
       *
       * @param request DeleteMetaCollectionRequest
       * @return DeleteMetaCollectionResponse
       */
      Models::DeleteMetaCollectionResponse deleteMetaCollection(const Models::DeleteMetaCollectionRequest &request);

      /**
       * @summary Deletes a metadata entity definition, including custom entity types and extension table types.
       *
       * @description DataWorks Professional Edition or a more advanced edition is required.
       *
       * @param request DeleteMetaEntityDefRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMetaEntityDefResponse
       */
      Models::DeleteMetaEntityDefResponse deleteMetaEntityDefWithOptions(const Models::DeleteMetaEntityDefRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a metadata entity definition, including custom entity types and extension table types.
       *
       * @description DataWorks Professional Edition or a more advanced edition is required.
       *
       * @param request DeleteMetaEntityDefRequest
       * @return DeleteMetaEntityDefResponse
       */
      Models::DeleteMetaEntityDefResponse deleteMetaEntityDef(const Models::DeleteMetaEntityDefRequest &request);

      /**
       * @summary Disassociates and deletes a network resource from a general-purpose resource group.
       *
       * @description Requires DataWorks Basic Edition or higher.
       * ## Pre-deletion checks
       * Use [ListResourceGroups](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListResourceGroups) to check the `Status` of the general-purpose resource group to which the network resource belongs. The resource group must be in the `Normal` state and must have completed the current creation or modification process. If the resource group creation fails or the resource group is frozen, resolve the resource group status before you delete the network binding.
       *
       * @param request DeleteNetworkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNetworkResponse
       */
      Models::DeleteNetworkResponse deleteNetworkWithOptions(const Models::DeleteNetworkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disassociates and deletes a network resource from a general-purpose resource group.
       *
       * @description Requires DataWorks Basic Edition or higher.
       * ## Pre-deletion checks
       * Use [ListResourceGroups](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListResourceGroups) to check the `Status` of the general-purpose resource group to which the network resource belongs. The resource group must be in the `Normal` state and must have completed the current creation or modification process. If the resource group creation fails or the resource group is frozen, resolve the resource group status before you delete the network binding.
       *
       * @param request DeleteNetworkRequest
       * @return DeleteNetworkResponse
       */
      Models::DeleteNetworkResponse deleteNetwork(const Models::DeleteNetworkRequest &request);

      /**
       * @summary Deletes a specified Data Studio node.
       *
       * @description > &lt;notice&gt;After a node is deployed, it cannot be deleted. You must undeploy the node before deleting it.&gt;&lt;/notice&gt;
       *
       * @param request DeleteNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNodeResponse
       */
      Models::DeleteNodeResponse deleteNodeWithOptions(const Models::DeleteNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified Data Studio node.
       *
       * @description > &lt;notice&gt;After a node is deployed, it cannot be deleted. You must undeploy the node before deleting it.&gt;&lt;/notice&gt;
       *
       * @param request DeleteNodeRequest
       * @return DeleteNodeResponse
       */
      Models::DeleteNodeResponse deleteNode(const Models::DeleteNodeRequest &request);

      /**
       * @summary Deletes a specified parameter.
       *
       * @description Requires DataWorks Professional Edition or higher.
       *
       * @param request DeleteParameterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteParameterResponse
       */
      Models::DeleteParameterResponse deleteParameterWithOptions(const Models::DeleteParameterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified parameter.
       *
       * @description Requires DataWorks Professional Edition or higher.
       *
       * @param request DeleteParameterRequest
       * @return DeleteParameterResponse
       */
      Models::DeleteParameterResponse deleteParameter(const Models::DeleteParameterRequest &request);

      /**
       * @summary Deletes a process definition by the specified ID.
       *
       * @description ## Description
       * - This API deletes a process definition by its ID.
       * - This operation is irreversible. Proceed with caution.
       * - Before calling this API, back up relevant data or confirm that the process definition is no longer required.
       *
       * @param request DeleteProcessDefinitionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteProcessDefinitionResponse
       */
      Models::DeleteProcessDefinitionResponse deleteProcessDefinitionWithOptions(const Models::DeleteProcessDefinitionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a process definition by the specified ID.
       *
       * @description ## Description
       * - This API deletes a process definition by its ID.
       * - This operation is irreversible. Proceed with caution.
       * - Before calling this API, back up relevant data or confirm that the process definition is no longer required.
       *
       * @param request DeleteProcessDefinitionRequest
       * @return DeleteProcessDefinitionResponse
       */
      Models::DeleteProcessDefinitionResponse deleteProcessDefinition(const Models::DeleteProcessDefinitionRequest &request);

      /**
       * @summary Deletes a DataWorks workspace.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * > Note: After a workspace is deleted, it is moved to the recycle bin on the **Workspaces** page in the console. The workspace is permanently removed after a 14-day cool-down period. During this period, you cannot create a workspace with the same name.
       *
       * @param request DeleteProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteProjectResponse
       */
      Models::DeleteProjectResponse deleteProjectWithOptions(const Models::DeleteProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a DataWorks workspace.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * > Note: After a workspace is deleted, it is moved to the recycle bin on the **Workspaces** page in the console. The workspace is permanently removed after a 14-day cool-down period. During this period, you cannot create a workspace with the same name.
       *
       * @param request DeleteProjectRequest
       * @return DeleteProjectResponse
       */
      Models::DeleteProjectResponse deleteProject(const Models::DeleteProjectRequest &request);

      /**
       * @summary Removes a workspace member and the workspace roles assigned to the member.
       *
       * @description DataWorks Basic Edition or higher is required.
       *
       * @param request DeleteProjectMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteProjectMemberResponse
       */
      Models::DeleteProjectMemberResponse deleteProjectMemberWithOptions(const Models::DeleteProjectMemberRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a workspace member and the workspace roles assigned to the member.
       *
       * @description DataWorks Basic Edition or higher is required.
       *
       * @param request DeleteProjectMemberRequest
       * @return DeleteProjectMemberResponse
       */
      Models::DeleteProjectMemberResponse deleteProjectMember(const Models::DeleteProjectMemberRequest &request);

      /**
       * @summary Deletes a custom role from a workspace.
       *
       * @param request DeleteProjectRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteProjectRoleResponse
       */
      Models::DeleteProjectRoleResponse deleteProjectRoleWithOptions(const Models::DeleteProjectRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom role from a workspace.
       *
       * @param request DeleteProjectRoleRequest
       * @return DeleteProjectRoleResponse
       */
      Models::DeleteProjectRoleResponse deleteProjectRole(const Models::DeleteProjectRoleRequest &request);

      /**
       * @summary Deletes a resource file.
       *
       * @description Deletes a resource file with a specified name in the associated object.
       *
       * @param request DeleteReferenceFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteReferenceFileResponse
       */
      Models::DeleteReferenceFileResponse deleteReferenceFileWithOptions(const Models::DeleteReferenceFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a resource file.
       *
       * @description Deletes a resource file with a specified name in the associated object.
       *
       * @param request DeleteReferenceFileRequest
       * @return DeleteReferenceFileResponse
       */
      Models::DeleteReferenceFileResponse deleteReferenceFile(const Models::DeleteReferenceFileRequest &request);

      /**
       * @summary Deletes a file resource from Data Studio.
       *
       * @description >Notice: 
       * After a file resource is published, it cannot be deleted. You must unpublish the file resource before you can delete it.
       *
       * @param request DeleteResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteResourceResponse
       */
      Models::DeleteResourceResponse deleteResourceWithOptions(const Models::DeleteResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a file resource from Data Studio.
       *
       * @description >Notice: 
       * After a file resource is published, it cannot be deleted. You must unpublish the file resource before you can delete it.
       *
       * @param request DeleteResourceRequest
       * @return DeleteResourceResponse
       */
      Models::DeleteResourceResponse deleteResource(const Models::DeleteResourceRequest &request);

      /**
       * @summary Deletes a general-purpose resource group.
       *
       * @description 1. Before calling this operation, make sure that DataWorks is activated in the requested region. The Basic Edition is sufficient.
       * 2. **Before calling this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/2680173.html) of DataWorks general-purpose resource groups.**
       * 3. **Before calling this operation, make sure that the service-linked role AliyunServiceRoleForDataWorks is created.**
       * ## Troubleshoot 403 errors
       * If `AccessDeniedDetail.AuthAction` in the response is `dataworks:DeleteResourceGroup`, troubleshoot RAM permissions by following these steps.
       * 1. Use `PolicyType` to determine the policy to check. For `AccountLevelIdentityBasedPolicy`, check the RAM access policy of the identity used to invoke the operation. For `SessionPolicy`, check the session policy attached when assuming a role. For `ControlPolicy`, check the control policy of the resource directory. For other types, refer to [Troubleshoot access denied errors in RAM](https://www.alibabacloud.com/help/en/ram/support/how-to-troubleshoot-an-access-denied-error).
       * 2. Use `NoPermissionType` to determine the rule to check. If the value is `ImplicitDeny`, check whether the `Allow` rule covers the current operation, resource, and condition. If the value is `ExplicitDeny`, check the matched `Deny` rule. If it is a control policy of the resource directory, also check whether the operation is within the allowed scope.
       * If the response only returns a generic 403 error, the error code itself cannot distinguish between RAM permission issues and service activation issues. You can switch to the requested region in the DataWorks console and check the DataWorks edition and activation status for that region in the Purchased Resources and Services section.
       *
       * @param request DeleteResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteResourceGroupResponse
       */
      Models::DeleteResourceGroupResponse deleteResourceGroupWithOptions(const Models::DeleteResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a general-purpose resource group.
       *
       * @description 1. Before calling this operation, make sure that DataWorks is activated in the requested region. The Basic Edition is sufficient.
       * 2. **Before calling this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/2680173.html) of DataWorks general-purpose resource groups.**
       * 3. **Before calling this operation, make sure that the service-linked role AliyunServiceRoleForDataWorks is created.**
       * ## Troubleshoot 403 errors
       * If `AccessDeniedDetail.AuthAction` in the response is `dataworks:DeleteResourceGroup`, troubleshoot RAM permissions by following these steps.
       * 1. Use `PolicyType` to determine the policy to check. For `AccountLevelIdentityBasedPolicy`, check the RAM access policy of the identity used to invoke the operation. For `SessionPolicy`, check the session policy attached when assuming a role. For `ControlPolicy`, check the control policy of the resource directory. For other types, refer to [Troubleshoot access denied errors in RAM](https://www.alibabacloud.com/help/en/ram/support/how-to-troubleshoot-an-access-denied-error).
       * 2. Use `NoPermissionType` to determine the rule to check. If the value is `ImplicitDeny`, check whether the `Allow` rule covers the current operation, resource, and condition. If the value is `ExplicitDeny`, check the matched `Deny` rule. If it is a control policy of the resource directory, also check whether the operation is within the allowed scope.
       * If the response only returns a generic 403 error, the error code itself cannot distinguish between RAM permission issues and service activation issues. You can switch to the requested region in the DataWorks console and check the DataWorks edition and activation status for that region in the Purchased Resources and Services section.
       *
       * @param request DeleteResourceGroupRequest
       * @return DeleteResourceGroupResponse
       */
      Models::DeleteResourceGroupResponse deleteResourceGroup(const Models::DeleteResourceGroupRequest &request);

      /**
       * @summary Deletes a route from a network resource.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request DeleteRouteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRouteResponse
       */
      Models::DeleteRouteResponse deleteRouteWithOptions(const Models::DeleteRouteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a route from a network resource.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request DeleteRouteRequest
       * @return DeleteRouteResponse
       */
      Models::DeleteRouteResponse deleteRoute(const Models::DeleteRouteRequest &request);

      /**
       * @summary Deletes a security strategy by its ID. To call this operation, you must have DataWorks tenant administrator and security administrator permissions.
       *
       * @description ## Usage notes
       * - You can delete a security strategy by providing its ID.
       * - You cannot delete a system strategy.
       *
       * @param request DeleteSecurityStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSecurityStrategyResponse
       */
      Models::DeleteSecurityStrategyResponse deleteSecurityStrategyWithOptions(const Models::DeleteSecurityStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a security strategy by its ID. To call this operation, you must have DataWorks tenant administrator and security administrator permissions.
       *
       * @description ## Usage notes
       * - You can delete a security strategy by providing its ID.
       * - You cannot delete a system strategy.
       *
       * @param request DeleteSecurityStrategyRequest
       * @return DeleteSecurityStrategyResponse
       */
      Models::DeleteSecurityStrategyResponse deleteSecurityStrategy(const Models::DeleteSecurityStrategyRequest &request);

      /**
       * @summary Deletes a semantic job definition by the Name of a created job. If the job is currently running, call KillSemanticJob with the ExecutorJobId of that run and confirm the stop before deletion.
       *
       * @description ## Scenarios
       * Archives and deletes a saved semantic job definition so that it no longer appears in the list of available jobs.
       * ## Call flow
       * 1. Obtain the job name from `CreateSemanticJob.Data.Name` or `ListSemanticJobs.Data.SemanticJobs[].Name`.
       * 2. To check whether any active runs exist, call `ListSemanticJobRuns` first. If necessary, stop the execution by calling `KillSemanticJob`.
       * 3. Call this operation to delete the job definition.
       * ## Result description
       * A successful response indicates that the deletion request is complete. After deletion, you can no longer use the name to call `RunSemanticJob`.
       *
       * @param request DeleteSemanticJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSemanticJobResponse
       */
      Models::DeleteSemanticJobResponse deleteSemanticJobWithOptions(const Models::DeleteSemanticJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a semantic job definition by the Name of a created job. If the job is currently running, call KillSemanticJob with the ExecutorJobId of that run and confirm the stop before deletion.
       *
       * @description ## Scenarios
       * Archives and deletes a saved semantic job definition so that it no longer appears in the list of available jobs.
       * ## Call flow
       * 1. Obtain the job name from `CreateSemanticJob.Data.Name` or `ListSemanticJobs.Data.SemanticJobs[].Name`.
       * 2. To check whether any active runs exist, call `ListSemanticJobRuns` first. If necessary, stop the execution by calling `KillSemanticJob`.
       * 3. Call this operation to delete the job definition.
       * ## Result description
       * A successful response indicates that the deletion request is complete. After deletion, you can no longer use the name to call `RunSemanticJob`.
       *
       * @param request DeleteSemanticJobRequest
       * @return DeleteSemanticJobResponse
       */
      Models::DeleteSemanticJobResponse deleteSemanticJob(const Models::DeleteSemanticJobRequest &request);

      /**
       * @summary Deletes a specified personal development environment instance.
       *
       * @description Deletes a specified personal development environment (ServerIDE) instance and returns the instance ID.
       *
       * @param request DeleteServerIdeInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteServerIdeInstanceResponse
       */
      Models::DeleteServerIdeInstanceResponse deleteServerIdeInstanceWithOptions(const Models::DeleteServerIdeInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified personal development environment instance.
       *
       * @description Deletes a specified personal development environment (ServerIDE) instance and returns the instance ID.
       *
       * @param request DeleteServerIdeInstanceRequest
       * @return DeleteServerIdeInstanceResponse
       */
      Models::DeleteServerIdeInstanceResponse deleteServerIdeInstance(const Models::DeleteServerIdeInstanceRequest &request);

      /**
       * @summary Deletes a skill.
       *
       * @description ## Operation description
       * This operation deletes a skill with a specified name from DataWorks. You must specify the exact name of the skill to delete when you call this operation.
       * ### Precautions
       * - Ensure that you have sufficient permissions to perform the delete operation.
       * - The delete operation is irreversible. Proceed with caution.
       *
       * @param request DeleteSkillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSkillResponse
       */
      Models::DeleteSkillResponse deleteSkillWithOptions(const Models::DeleteSkillRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a skill.
       *
       * @description ## Operation description
       * This operation deletes a skill with a specified name from DataWorks. You must specify the exact name of the skill to delete when you call this operation.
       * ### Precautions
       * - Ensure that you have sufficient permissions to perform the delete operation.
       * - The delete operation is irreversible. Proceed with caution.
       *
       * @param request DeleteSkillRequest
       * @return DeleteSkillResponse
       */
      Models::DeleteSkillResponse deleteSkill(const Models::DeleteSkillRequest &request);

      /**
       * @summary Deletes a specified task.
       *
       * @description This operation requires DataWorks Basic Edition or a higher edition.
       *
       * @param request DeleteTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTaskResponse
       */
      Models::DeleteTaskResponse deleteTaskWithOptions(const Models::DeleteTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified task.
       *
       * @description This operation requires DataWorks Basic Edition or a higher edition.
       *
       * @param request DeleteTaskRequest
       * @return DeleteTaskResponse
       */
      Models::DeleteTaskResponse deleteTask(const Models::DeleteTaskRequest &request);

      /**
       * @summary Deletes a specified workflow.
       *
       * @description DataWorks Basic Edition or a more advanced edition is required.
       *
       * @param request DeleteWorkflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteWorkflowResponse
       */
      Models::DeleteWorkflowResponse deleteWorkflowWithOptions(const Models::DeleteWorkflowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified workflow.
       *
       * @description DataWorks Basic Edition or a more advanced edition is required.
       *
       * @param request DeleteWorkflowRequest
       * @return DeleteWorkflowResponse
       */
      Models::DeleteWorkflowResponse deleteWorkflow(const Models::DeleteWorkflowRequest &request);

      /**
       * @summary Deletes a specified workflow in Data Studio.
       *
       * @description > &lt;notice&gt;After a workflow is published, it cannot be deleted. You must undeploy the workflow before deleting it.&gt;&lt;/notice&gt;
       *
       * @param request DeleteWorkflowDefinitionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteWorkflowDefinitionResponse
       */
      Models::DeleteWorkflowDefinitionResponse deleteWorkflowDefinitionWithOptions(const Models::DeleteWorkflowDefinitionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified workflow in Data Studio.
       *
       * @description > &lt;notice&gt;After a workflow is published, it cannot be deleted. You must undeploy the workflow before deleting it.&gt;&lt;/notice&gt;
       *
       * @param request DeleteWorkflowDefinitionRequest
       * @return DeleteWorkflowDefinitionResponse
       */
      Models::DeleteWorkflowDefinitionResponse deleteWorkflowDefinition(const Models::DeleteWorkflowDefinitionRequest &request);

      /**
       * @summary Deploys a file to the production environment.
       *
       * @description You can specify the file to deploy by using FileId or NodeId. The Data parameter in the response indicates the deployment package ID. You can use this ID to call GetDeploymentPackage to query the deployment status and the deployment results for the file.
       *
       * @param request DeployFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeployFileResponse
       */
      Models::DeployFileResponse deployFileWithOptions(const Models::DeployFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deploys a file to the production environment.
       *
       * @description You can specify the file to deploy by using FileId or NodeId. The Data parameter in the response indicates the deployment package ID. You can use this ID to call GetDeploymentPackage to query the deployment status and the deployment results for the file.
       *
       * @param request DeployFileRequest
       * @return DeployFileResponse
       */
      Models::DeployFileResponse deployFile(const Models::DeployFileRequest &request);

      /**
       * @deprecated OpenAPI DetachDataQualityRulesFromEvaluationTask is deprecated, please use dataworks-public::2024-05-18::UpdateDataQualityScan instead.
       *
       * @summary Removes the association between a data quality rule and a data quality monitoring task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param tmpReq DetachDataQualityRulesFromEvaluationTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DetachDataQualityRulesFromEvaluationTaskResponse
       */
      Models::DetachDataQualityRulesFromEvaluationTaskResponse detachDataQualityRulesFromEvaluationTaskWithOptions(const Models::DetachDataQualityRulesFromEvaluationTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DetachDataQualityRulesFromEvaluationTask is deprecated, please use dataworks-public::2024-05-18::UpdateDataQualityScan instead.
       *
       * @summary Removes the association between a data quality rule and a data quality monitoring task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request DetachDataQualityRulesFromEvaluationTaskRequest
       * @return DetachDataQualityRulesFromEvaluationTaskResponse
       */
      Models::DetachDataQualityRulesFromEvaluationTaskResponse detachDataQualityRulesFromEvaluationTask(const Models::DetachDataQualityRulesFromEvaluationTaskRequest &request);

      /**
       * @summary Disables code synchronization.
       *
       * @param request DisableGitRepositoryCodeSyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableGitRepositoryCodeSyncResponse
       */
      Models::DisableGitRepositoryCodeSyncResponse disableGitRepositoryCodeSyncWithOptions(const Models::DisableGitRepositoryCodeSyncRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables code synchronization.
       *
       * @param request DisableGitRepositoryCodeSyncRequest
       * @return DisableGitRepositoryCodeSyncResponse
       */
      Models::DisableGitRepositoryCodeSyncResponse disableGitRepositoryCodeSync(const Models::DisableGitRepositoryCodeSyncRequest &request);

      /**
       * @summary Disables an image.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this API operation.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this API operation.**
       *
       * @param request DisableImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableImageResponse
       */
      Models::DisableImageResponse disableImageWithOptions(const Models::DisableImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables an image.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this API operation.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this API operation.**
       *
       * @param request DisableImageRequest
       * @return DisableImageResponse
       */
      Models::DisableImageResponse disableImage(const Models::DisableImageRequest &request);

      /**
       * @summary Disables the specified approval process definition.
       *
       * @description ## Request
       * - This API disables the specified approval process definition.
       * - A disabled approval process definition remains inactive until it is re-enabled.
       * - You must provide a valid process definition ID as a path parameter.
       *
       * @param request DisableProcessDefinitionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableProcessDefinitionResponse
       */
      Models::DisableProcessDefinitionResponse disableProcessDefinitionWithOptions(const Models::DisableProcessDefinitionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables the specified approval process definition.
       *
       * @description ## Request
       * - This API disables the specified approval process definition.
       * - A disabled approval process definition remains inactive until it is re-enabled.
       * - You must provide a valid process definition ID as a path parameter.
       *
       * @param request DisableProcessDefinitionRequest
       * @return DisableProcessDefinitionResponse
       */
      Models::DisableProcessDefinitionResponse disableProcessDefinition(const Models::DisableProcessDefinitionRequest &request);

      /**
       * @summary Dissociates a specified workspace from a workspace-level extension.
       *
       * @description Before using a custom extension, confirm that the target region supports this feature and that [DataWorks Enterprise Edition](https://www.alibabacloud.com/help/en/dataworks/user-guide/differences-among-dataworks-editions) is activated. The caller must have access to the target workspace and the extension operation permissions for the workspace or tenant, such as a workspace administrator or tenant administrator. When using a RAM identity, the `dataworks:DisableProjectExtension` operation permission is also required.
       * **Confirm the impact scope before disabling.** Disabling a strictly controlled extension requires tenant-level operation permissions. If the extension is globally enabled, successfully dissociating it from the specified workspace also clears its global enablement flag. Independent enablement relationships in other workspaces are retained. Confirm with the tenant administrator first.
       * 1. Call ListEnabledExtensionsForProject to query the target workspace and events, and record the `ExtensionCode` of the extension to be disabled.
       * 2. Pass in `ProjectId` and `ExtensionCode`. This operation dissociates the workspace binding. You do not need to specify events one by one. The extension can remain online after being disabled.
       * 3. After disabling the extension, there may be a short delay in query results. To confirm the operation result, call ListEnabledExtensionsForProject again after a while. Use the same workspace, event, and file type as before disabling, and check whether the returned `Extensions` no longer contains the target `ExtensionCode`. If multiple events are bound, check them separately.
       * You can specify only one workspace per request. For batch operations, call the operation separately for each workspace on the client side, and record the result and RequestId of each call.
       * **Common issues and solutions**
       * - If a permission denied error occurs, check the RAM authorization, workspace access permissions, and extension management permissions for the disable operation. If the extension is strictly controlled, contact the tenant administrator.
       * - If the request times out, query the result by using the same workspace and event first to avoid repeated operations.
       *
       * @param request DisableProjectExtensionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableProjectExtensionResponse
       */
      Models::DisableProjectExtensionResponse disableProjectExtensionWithOptions(const Models::DisableProjectExtensionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Dissociates a specified workspace from a workspace-level extension.
       *
       * @description Before using a custom extension, confirm that the target region supports this feature and that [DataWorks Enterprise Edition](https://www.alibabacloud.com/help/en/dataworks/user-guide/differences-among-dataworks-editions) is activated. The caller must have access to the target workspace and the extension operation permissions for the workspace or tenant, such as a workspace administrator or tenant administrator. When using a RAM identity, the `dataworks:DisableProjectExtension` operation permission is also required.
       * **Confirm the impact scope before disabling.** Disabling a strictly controlled extension requires tenant-level operation permissions. If the extension is globally enabled, successfully dissociating it from the specified workspace also clears its global enablement flag. Independent enablement relationships in other workspaces are retained. Confirm with the tenant administrator first.
       * 1. Call ListEnabledExtensionsForProject to query the target workspace and events, and record the `ExtensionCode` of the extension to be disabled.
       * 2. Pass in `ProjectId` and `ExtensionCode`. This operation dissociates the workspace binding. You do not need to specify events one by one. The extension can remain online after being disabled.
       * 3. After disabling the extension, there may be a short delay in query results. To confirm the operation result, call ListEnabledExtensionsForProject again after a while. Use the same workspace, event, and file type as before disabling, and check whether the returned `Extensions` no longer contains the target `ExtensionCode`. If multiple events are bound, check them separately.
       * You can specify only one workspace per request. For batch operations, call the operation separately for each workspace on the client side, and record the result and RequestId of each call.
       * **Common issues and solutions**
       * - If a permission denied error occurs, check the RAM authorization, workspace access permissions, and extension management permissions for the disable operation. If the extension is strictly controlled, contact the tenant administrator.
       * - If the request times out, query the result by using the same workspace and event first to avoid repeated operations.
       *
       * @param request DisableProjectExtensionRequest
       * @return DisableProjectExtensionResponse
       */
      Models::DisableProjectExtensionResponse disableProjectExtension(const Models::DisableProjectExtensionRequest &request);

      /**
       * @summary Dissociates an image from a workspace.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this operation.**
       * ## Before dissociation
       * Call [ListImageAssociatedProjects](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListImageAssociatedProjects) to query the workspaces associated with a custom image. Specify the ID of the image to be dissociated and the workspace ID in the `Id` and `ProjectId` parameters, respectively. To associate an image with a workspace, call [AssociateProjectToImage](https://api.aliyun.com/document/dataworks-public/2024-05-18/AssociateProjectToImage).
       * If the association between the image and the workspace is not deleted after the pre-check, the returned value of `Data` is `false`.
       *
       * @param request DissociateProjectFromImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DissociateProjectFromImageResponse
       */
      Models::DissociateProjectFromImageResponse dissociateProjectFromImageWithOptions(const Models::DissociateProjectFromImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Dissociates an image from a workspace.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this operation.**
       * ## Before dissociation
       * Call [ListImageAssociatedProjects](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListImageAssociatedProjects) to query the workspaces associated with a custom image. Specify the ID of the image to be dissociated and the workspace ID in the `Id` and `ProjectId` parameters, respectively. To associate an image with a workspace, call [AssociateProjectToImage](https://api.aliyun.com/document/dataworks-public/2024-05-18/AssociateProjectToImage).
       * If the association between the image and the workspace is not deleted after the pre-check, the returned value of `Data` is `false`.
       *
       * @param request DissociateProjectFromImageRequest
       * @return DissociateProjectFromImageResponse
       */
      Models::DissociateProjectFromImageResponse dissociateProjectFromImage(const Models::DissociateProjectFromImageRequest &request);

      /**
       * @summary Disassociates a resource group from a workspace.
       *
       * @description 1. This operation requires a subscription to DataWorks Basic Edition or a higher edition.
       * 2. You must have one of the following roles in the DataWorks workspace:
       * - tenant owner, workspace administrator, project owner, or operator
       *
       * @param request DissociateProjectFromResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DissociateProjectFromResourceGroupResponse
       */
      Models::DissociateProjectFromResourceGroupResponse dissociateProjectFromResourceGroupWithOptions(const Models::DissociateProjectFromResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disassociates a resource group from a workspace.
       *
       * @description 1. This operation requires a subscription to DataWorks Basic Edition or a higher edition.
       * 2. You must have one of the following roles in the DataWorks workspace:
       * - tenant owner, workspace administrator, project owner, or operator
       *
       * @param request DissociateProjectFromResourceGroupRequest
       * @return DissociateProjectFromResourceGroupResponse
       */
      Models::DissociateProjectFromResourceGroupResponse dissociateProjectFromResourceGroup(const Models::DissociateProjectFromResourceGroupRequest &request);

      /**
       * @summary Returns the download URL of artifacts by job name and an optional run ID after a run completes. If JobRunId is not specified, the results of the most recent run of the job are returned.
       *
       * @description ## Scenarios
       * Retrieves temporary download URLs for result files of a submitted semantic job run, such as semantic model YAML artifacts. This operation returns download URLs and does not directly return file content.
       * ## Procedure
       * 1. Use the job name `JobName` to locate the job.
       * 2. To retrieve artifacts of a specific run, specify the `JobRunId` from the `RunSemanticJob.Data.JobRunId` or `ListSemanticJobRuns` response. If you do not specify this parameter, the artifacts of the most recent run are returned.
       * 3. Download the corresponding files from `Data.Results[].DownloadUrl`.
       * ## Before you begin
       * The download URL is a temporary credential. Use it only briefly on the client side. Do not write it to logs or store it for long-term use.
       *
       * @param request DownloadSemanticResultsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DownloadSemanticResultsResponse
       */
      Models::DownloadSemanticResultsResponse downloadSemanticResultsWithOptions(const Models::DownloadSemanticResultsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Returns the download URL of artifacts by job name and an optional run ID after a run completes. If JobRunId is not specified, the results of the most recent run of the job are returned.
       *
       * @description ## Scenarios
       * Retrieves temporary download URLs for result files of a submitted semantic job run, such as semantic model YAML artifacts. This operation returns download URLs and does not directly return file content.
       * ## Procedure
       * 1. Use the job name `JobName` to locate the job.
       * 2. To retrieve artifacts of a specific run, specify the `JobRunId` from the `RunSemanticJob.Data.JobRunId` or `ListSemanticJobRuns` response. If you do not specify this parameter, the artifacts of the most recent run are returned.
       * 3. Download the corresponding files from `Data.Results[].DownloadUrl`.
       * ## Before you begin
       * The download URL is a temporary credential. Use it only briefly on the client side. Do not write it to logs or store it for long-term use.
       *
       * @param request DownloadSemanticResultsRequest
       * @return DownloadSemanticResultsResponse
       */
      Models::DownloadSemanticResultsResponse downloadSemanticResults(const Models::DownloadSemanticResultsRequest &request);

      /**
       * @summary Enables code synchronization.
       *
       * @param request EnableGitRepositoryCodeSyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableGitRepositoryCodeSyncResponse
       */
      Models::EnableGitRepositoryCodeSyncResponse enableGitRepositoryCodeSyncWithOptions(const Models::EnableGitRepositoryCodeSyncRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables code synchronization.
       *
       * @param request EnableGitRepositoryCodeSyncRequest
       * @return EnableGitRepositoryCodeSyncResponse
       */
      Models::EnableGitRepositoryCodeSyncResponse enableGitRepositoryCodeSync(const Models::EnableGitRepositoryCodeSyncRequest &request);

      /**
       * @summary Enables an image.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       * 2. **Make sure that you have created the service-linked role AliyunServiceRoleForDataWorks before you call this API operation.**
       *
       * @param request EnableImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableImageResponse
       */
      Models::EnableImageResponse enableImageWithOptions(const Models::EnableImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables an image.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       * 2. **Make sure that you have created the service-linked role AliyunServiceRoleForDataWorks before you call this API operation.**
       *
       * @param request EnableImageRequest
       * @return EnableImageResponse
       */
      Models::EnableImageResponse enableImage(const Models::EnableImageRequest &request);

      /**
       * @summary Enables a process definition with the specified ID.
       *
       * @description ## Request
       * This API enables an existing process definition. You must provide the process definition ID as a path parameter.
       *
       * @param request EnableProcessDefinitionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableProcessDefinitionResponse
       */
      Models::EnableProcessDefinitionResponse enableProcessDefinitionWithOptions(const Models::EnableProcessDefinitionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables a process definition with the specified ID.
       *
       * @description ## Request
       * This API enables an existing process definition. You must provide the process definition ID as a path parameter.
       *
       * @param request EnableProcessDefinitionRequest
       * @return EnableProcessDefinitionResponse
       */
      Models::EnableProcessDefinitionResponse enableProcessDefinition(const Models::EnableProcessDefinitionRequest &request);

      /**
       * @summary Enables a workspace-level extension for a specified workspace.
       *
       * @description Before you use a custom extension program, confirm that the target region supports this feature and that [DataWorks Enterprise Edition](https://www.alibabacloud.com/help/en/dataworks/user-guide/differences-among-dataworks-editions) is activated. The caller must have access to the target workspace and have permissions to manage extensions for the workspace or tenant, such as a workspace administrator with storage management permissions or a tenant administrator. If you use a RAM identity, you must also be granted the `dataworks:EnableProjectExtension` permission.
       * 1. Call ListExtensions to obtain the `ExtensionCode` of the custom extension, and then call GetExtension to check the online status and bound events. Use a workspace-level extension that applies to the target workspace. Calling this operation for a tenant-level extension may return a success response, but no workspace binding is created.
       * 2. Specify `ProjectId` and `ExtensionCode`. If the extension configuration explicitly prohibits the use of the extension in the workspace, the enabling operation fails.
       * 3. After you enable the extension, a short delay may occur before the query results are updated. To confirm the operation result, we recommend that you wait for a period of time and then call ListEnabledExtensionsForProject again. Specify the same workspace ID and target event code, such as `commit-file`. If file type restrictions are configured, also specify `FileType`. Even if the request is successful, check whether the returned `Extensions` for the event contains the target `ExtensionCode`.
       * An enabling operation establishes a binding between the workspace and the extension program, which applies to conditional events that are bound to the extension program. The enabling operation does not bring an extension program in testing online. For extension programs under strict control, the tenant administrator must check the control policy first to prevent repeated enabling operations from changing the control status.
       * You can specify only one workspace in each request. For batch operations, call this operation separately for each workspace on the client and record the result and RequestId of each call.
       * **FAQ and troubleshooting**
       * - If the target code cannot be found after the extension is enabled, check the online status, event code, file type, and workspace restrictions.
       * - If the request times out, check the current status of the extension and the effective status of the target event before you decide whether to retry.
       *
       * @param request EnableProjectExtensionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableProjectExtensionResponse
       */
      Models::EnableProjectExtensionResponse enableProjectExtensionWithOptions(const Models::EnableProjectExtensionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables a workspace-level extension for a specified workspace.
       *
       * @description Before you use a custom extension program, confirm that the target region supports this feature and that [DataWorks Enterprise Edition](https://www.alibabacloud.com/help/en/dataworks/user-guide/differences-among-dataworks-editions) is activated. The caller must have access to the target workspace and have permissions to manage extensions for the workspace or tenant, such as a workspace administrator with storage management permissions or a tenant administrator. If you use a RAM identity, you must also be granted the `dataworks:EnableProjectExtension` permission.
       * 1. Call ListExtensions to obtain the `ExtensionCode` of the custom extension, and then call GetExtension to check the online status and bound events. Use a workspace-level extension that applies to the target workspace. Calling this operation for a tenant-level extension may return a success response, but no workspace binding is created.
       * 2. Specify `ProjectId` and `ExtensionCode`. If the extension configuration explicitly prohibits the use of the extension in the workspace, the enabling operation fails.
       * 3. After you enable the extension, a short delay may occur before the query results are updated. To confirm the operation result, we recommend that you wait for a period of time and then call ListEnabledExtensionsForProject again. Specify the same workspace ID and target event code, such as `commit-file`. If file type restrictions are configured, also specify `FileType`. Even if the request is successful, check whether the returned `Extensions` for the event contains the target `ExtensionCode`.
       * An enabling operation establishes a binding between the workspace and the extension program, which applies to conditional events that are bound to the extension program. The enabling operation does not bring an extension program in testing online. For extension programs under strict control, the tenant administrator must check the control policy first to prevent repeated enabling operations from changing the control status.
       * You can specify only one workspace in each request. For batch operations, call this operation separately for each workspace on the client and record the result and RequestId of each call.
       * **FAQ and troubleshooting**
       * - If the target code cannot be found after the extension is enabled, check the online status, event code, file type, and workspace restrictions.
       * - If the request times out, check the current status of the extension and the effective status of the target event before you decide whether to retry.
       *
       * @param request EnableProjectExtensionRequest
       * @return EnableProjectExtensionResponse
       */
      Models::EnableProjectExtensionResponse enableProjectExtension(const Models::EnableProjectExtensionRequest &request);

      /**
       * @summary Imports a table to a workflow. This operation is equivalent to right-clicking a workflow on the DataStudio page and selecting Import Table.
       *
       * @description ## Prerequisites and common errors when you invoke the API
       * - This API operation requires the tenant to have activated DataWorks Enterprise Edition or Ultimate Edition. If the edition is not activated, or the invoking account lacks access permissions to the target workspace, the API returns a 403 `Forbidden.Access` error (error code `9990010001`) with the error message `Access is forbidden. Please first activate DataWorks Enterprise Edition or Flagship Edition.`
       *
       * @param request EstablishRelationTableToBusinessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EstablishRelationTableToBusinessResponse
       */
      Models::EstablishRelationTableToBusinessResponse establishRelationTableToBusinessWithOptions(const Models::EstablishRelationTableToBusinessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports a table to a workflow. This operation is equivalent to right-clicking a workflow on the DataStudio page and selecting Import Table.
       *
       * @description ## Prerequisites and common errors when you invoke the API
       * - This API operation requires the tenant to have activated DataWorks Enterprise Edition or Ultimate Edition. If the edition is not activated, or the invoking account lacks access permissions to the target workspace, the API returns a 403 `Forbidden.Access` error (error code `9990010001`) with the error message `Access is forbidden. Please first activate DataWorks Enterprise Edition or Flagship Edition.`
       *
       * @param request EstablishRelationTableToBusinessRequest
       * @return EstablishRelationTableToBusinessResponse
       */
      Models::EstablishRelationTableToBusinessResponse establishRelationTableToBusiness(const Models::EstablishRelationTableToBusinessRequest &request);

      /**
       * @summary Executes the import pipeline run for a cross-cloud deployment package.
       *
       * @param request ExecCrossCloudImportPipelineRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecCrossCloudImportPipelineRunResponse
       */
      Models::ExecCrossCloudImportPipelineRunResponse execCrossCloudImportPipelineRunWithOptions(const Models::ExecCrossCloudImportPipelineRunRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes the import pipeline run for a cross-cloud deployment package.
       *
       * @param request ExecCrossCloudImportPipelineRunRequest
       * @return ExecCrossCloudImportPipelineRunResponse
       */
      Models::ExecCrossCloudImportPipelineRunResponse execCrossCloudImportPipelineRun(const Models::ExecCrossCloudImportPipelineRunRequest &request);

      /**
       * @summary Runs a cross-workspace deployment flow.
       *
       * @param request ExecCrossProjectPipelineRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecCrossProjectPipelineRunResponse
       */
      Models::ExecCrossProjectPipelineRunResponse execCrossProjectPipelineRunWithOptions(const Models::ExecCrossProjectPipelineRunRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Runs a cross-workspace deployment flow.
       *
       * @param request ExecCrossProjectPipelineRunRequest
       * @return ExecCrossProjectPipelineRunResponse
       */
      Models::ExecCrossProjectPipelineRunResponse execCrossProjectPipelineRun(const Models::ExecCrossProjectPipelineRunRequest &request);

      /**
       * @summary Executes a merge request.
       *
       * @param request ExecGitMergeRequestRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecGitMergeRequestResponse
       */
      Models::ExecGitMergeRequestResponse execGitMergeRequestWithOptions(const Models::ExecGitMergeRequestRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a merge request.
       *
       * @param request ExecGitMergeRequestRequest
       * @return ExecGitMergeRequestResponse
       */
      Models::ExecGitMergeRequestResponse execGitMergeRequest(const Models::ExecGitMergeRequestRequest &request);

      /**
       * @summary Executes a specified stage of a deployment pipeline.
       *
       * @description >Notice: The stages in a deployment pipeline are executed in sequence. For more information, see the response of GetPipelineRun. You cannot skip or repeatedly execute a stage.
       * >Notice: The execution is asynchronous. The response only indicates whether the execution is successfully triggered, not whether the stage is successfully executed. Check the response of GetPipelineRun for the actual execution result.
       * >Notice: This operation may not be available in earlier SDK versions. In this case, use the ExecDeploymentStage operation, which uses the same parameters as described in this document.
       *
       * @param request ExecPipelineRunStageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecPipelineRunStageResponse
       */
      Models::ExecPipelineRunStageResponse execPipelineRunStageWithOptions(const Models::ExecPipelineRunStageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a specified stage of a deployment pipeline.
       *
       * @description >Notice: The stages in a deployment pipeline are executed in sequence. For more information, see the response of GetPipelineRun. You cannot skip or repeatedly execute a stage.
       * >Notice: The execution is asynchronous. The response only indicates whether the execution is successfully triggered, not whether the stage is successfully executed. Check the response of GetPipelineRun for the actual execution result.
       * >Notice: This operation may not be available in earlier SDK versions. In this case, use the ExecDeploymentStage operation, which uses the same parameters as described in this document.
       *
       * @param request ExecPipelineRunStageRequest
       * @return ExecPipelineRunStageResponse
       */
      Models::ExecPipelineRunStageResponse execPipelineRunStage(const Models::ExecPipelineRunStageRequest &request);

      /**
       * @summary Creates a temporary workflow instance based on the configuration.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param tmpReq ExecuteAdhocWorkflowInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteAdhocWorkflowInstanceResponse
       */
      Models::ExecuteAdhocWorkflowInstanceResponse executeAdhocWorkflowInstanceWithOptions(const Models::ExecuteAdhocWorkflowInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a temporary workflow instance based on the configuration.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request ExecuteAdhocWorkflowInstanceRequest
       * @return ExecuteAdhocWorkflowInstanceResponse
       */
      Models::ExecuteAdhocWorkflowInstanceResponse executeAdhocWorkflowInstance(const Models::ExecuteAdhocWorkflowInstanceRequest &request);

      /**
       * @summary Retrieves the best-matching security policy based on the specified conditions.
       *
       * @description ## Before you begin
       * Activate DataWorks in the target region. To query the effective policy for a workspace, obtain the workspace ID from PagingInfo.Projects[].Id in the [ListProjects](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListProjects) API and specify it in WorkspaceId.
       * ## Matching rules
       * If WorkspaceId is specified, the system preferentially matches custom policies applicable to the workspace, and then matches tenant-level global policies. If no custom policy is matched, the system default policy is used. If WorkspaceId is omitted, the service matches policies by module and submodule under the current tenant without filtering by workspace. If ControlSubModule is specified, an exact match is required. If it is omitted, only policies without a specified submodule are matched.
       *
       * @param request FindBestMatchSecurityStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FindBestMatchSecurityStrategyResponse
       */
      Models::FindBestMatchSecurityStrategyResponse findBestMatchSecurityStrategyWithOptions(const Models::FindBestMatchSecurityStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the best-matching security policy based on the specified conditions.
       *
       * @description ## Before you begin
       * Activate DataWorks in the target region. To query the effective policy for a workspace, obtain the workspace ID from PagingInfo.Projects[].Id in the [ListProjects](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListProjects) API and specify it in WorkspaceId.
       * ## Matching rules
       * If WorkspaceId is specified, the system preferentially matches custom policies applicable to the workspace, and then matches tenant-level global policies. If no custom policy is matched, the system default policy is used. If WorkspaceId is omitted, the service matches policies by module and submodule under the current tenant without filtering by workspace. If ControlSubModule is specified, an exact match is required. If it is omitted, only policies without a specified submodule are matched.
       *
       * @param request FindBestMatchSecurityStrategyRequest
       * @return FindBestMatchSecurityStrategyResponse
       */
      Models::FindBestMatchSecurityStrategyResponse findBestMatchSecurityStrategy(const Models::FindBestMatchSecurityStrategyRequest &request);

      /**
       * @summary Retrieves the details of an agent.
       *
       * @description ## Request description
       * This API operation retrieves the detailed configuration information of an agent based on the specified agent name. The configuration information includes but is not limited to the model configuration, system prompt, and tool list. You must provide the exact agent name as a parameter in the request.
       * To query a custom agent, you can first call [ListCustomAgents](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListCustomAgents) to obtain the agent name. [ListAgents](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListAgents) returns the agents available for a session. However, you may not be able to retrieve the configurations of system agents by using this API operation.
       *
       * @param request GetAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentResponse
       */
      Models::GetAgentResponse getAgentWithOptions(const Models::GetAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an agent.
       *
       * @description ## Request description
       * This API operation retrieves the detailed configuration information of an agent based on the specified agent name. The configuration information includes but is not limited to the model configuration, system prompt, and tool list. You must provide the exact agent name as a parameter in the request.
       * To query a custom agent, you can first call [ListCustomAgents](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListCustomAgents) to obtain the agent name. [ListAgents](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListAgents) returns the agents available for a session. However, you may not be able to retrieve the configurations of system agents by using this API operation.
       *
       * @param request GetAgentRequest
       * @return GetAgentResponse
       */
      Models::GetAgentResponse getAgent(const Models::GetAgentRequest &request);

      /**
       * @summary Retrieves the metadata and body content of an artifact based on the session ID and file path.
       *
       * @description ## Request description
       * Retrieves the metadata and body content of a single artifact by using `Params.SessionId` and `Params.ArtifactPath`. Both parameters are required.
       * ## Before you begin
       * If you do not have a session and an artifact, obtain them in the following order:
       * 1. Call [CreateAgentSession](https://api.aliyun.com/document/dataworks-public/2024-05-18/CreateAgentSession) to create a session and record the returned `JsonRpcResponse.Result.SessionId`.
       * 2. Use the session ID to call [PromptAgentSession](https://api.aliyun.com/document/dataworks-public/2024-05-18/PromptAgentSession) to instruct the agent to generate an artifact. Use the ACS v3 signature when you call this streaming API operation.
       * 3. After the artifact is generated, call [ListAgentSessionArtifacts](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListAgentSessionArtifacts) to list the artifacts in the session.
       * 4. Pass the same session ID and the `JsonRpcResponse.Result.Artifacts[].ArtifactPath` returned in the list to this API operation. If you already have these two values, you can directly call this API operation.
       *
       * @param tmpReq GetAgentSessionArtifactMetaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentSessionArtifactMetaResponse
       */
      Models::GetAgentSessionArtifactMetaResponse getAgentSessionArtifactMetaWithOptions(const Models::GetAgentSessionArtifactMetaRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the metadata and body content of an artifact based on the session ID and file path.
       *
       * @description ## Request description
       * Retrieves the metadata and body content of a single artifact by using `Params.SessionId` and `Params.ArtifactPath`. Both parameters are required.
       * ## Before you begin
       * If you do not have a session and an artifact, obtain them in the following order:
       * 1. Call [CreateAgentSession](https://api.aliyun.com/document/dataworks-public/2024-05-18/CreateAgentSession) to create a session and record the returned `JsonRpcResponse.Result.SessionId`.
       * 2. Use the session ID to call [PromptAgentSession](https://api.aliyun.com/document/dataworks-public/2024-05-18/PromptAgentSession) to instruct the agent to generate an artifact. Use the ACS v3 signature when you call this streaming API operation.
       * 3. After the artifact is generated, call [ListAgentSessionArtifacts](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListAgentSessionArtifacts) to list the artifacts in the session.
       * 4. Pass the same session ID and the `JsonRpcResponse.Result.Artifacts[].ArtifactPath` returned in the list to this API operation. If you already have these two values, you can directly call this API operation.
       *
       * @param request GetAgentSessionArtifactMetaRequest
       * @return GetAgentSessionArtifactMetaResponse
       */
      Models::GetAgentSessionArtifactMetaResponse getAgentSessionArtifactMeta(const Models::GetAgentSessionArtifactMetaRequest &request);

      /**
       * @summary Queries the active model, execution mode, and reasoning effort of a ready agent session.
       *
       * @description Retrieves the active model, execution mode, and reasoning effort of a ready session. If a session was created asynchronously, you can query it after the initial runtime binding is complete. The query does not load history or start an instance.
       *
       * @param tmpReq GetAgentSessionConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentSessionConfigResponse
       */
      Models::GetAgentSessionConfigResponse getAgentSessionConfigWithOptions(const Models::GetAgentSessionConfigRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the active model, execution mode, and reasoning effort of a ready agent session.
       *
       * @description Retrieves the active model, execution mode, and reasoning effort of a ready session. If a session was created asynchronously, you can query it after the initial runtime binding is complete. The query does not load history or start an instance.
       *
       * @param request GetAgentSessionConfigRequest
       * @return GetAgentSessionConfigResponse
       */
      Models::GetAgentSessionConfigResponse getAgentSessionConfig(const Models::GetAgentSessionConfigRequest &request);

      /**
       * @summary Subscribes to real-time Server-Sent Events (SSE) for a specified agent session independently, with support for resuming via a remote cursor. This API operation is available only when the canary release feature is enabled. Before calling this operation, ensure that the canary release feature is enabled for the current account and the target region.
       *
       * @description This API operation is available only when the canary release feature is enabled. Before calling this operation, ensure that the canary release feature is enabled for the current account and the target region.
       * This API operation provides a read-only SSE subscription and does not submit prompts. Use the GET method and maintain streaming reads. Do not read the response as a single JSON object. When initiating direct HTTP requests, use [V3 signature](https://www.alibabacloud.com/help/en/sdk/product-overview/v3-request-structure-and-signature) (`ACS3-HMAC-SHA256`). For long-running tasks that may exceed a single request timeout, establish an independent event subscription before sending PromptAgentSession. After creating the session, populate SessionCode with the SessionId and read both streams in parallel. The Events stream displays real-time progress, while the Prompt SSE stream provides the final state and business errors for the current turn.
       * The Events stream displays messages, tool calls, and execution progress. Use the final-state events and the result of the Prompt call to determine whether the task has completed. A subscription connection, a heartbeat, and an HTTP 200 status code only indicate connection or response status.
       * When resuming after a disconnection, pass the ID of the last consumed remote event as Last-Event-Id. Also, save and pass back the EventEpoch of the same event stream if returned by the server. Omit both parameters during the initial subscription when no cursor is available to receive only real-time events after the subscription is established. Explicitly setting Last-Event-Id=0 attempts to replay from the starting point still in the cache, which does not guarantee retrieval of the complete history. Retrieve the complete history by using LoadAgentSession. Do not generate cursors or epochs, or use local message sequence numbers as replacements.
       * Event caching is bounded. If you receive a resynchronization prompt such as state_resync_required or the cursor becomes unavailable, restore the history by using LoadAgentSession and then re-establish the subscription. LoadAgentSession is used for refresh and exception recovery. Do not call it repeatedly to replace real-time event subscriptions. If the Prompt times out or the stream disconnects before receiving the business final state, the result of the current turn is unknown. You can continue to monitor progress through Events. Avoid automatically resending the Prompt. Closing the Events subscription does not initiate CancelAgentSession.
       * Servers that support epoch information return eventEpoch in the data of the stream_open control frame and provide a mapping between the business sessionId and nativeSessionId. Save the identifiers returned by the server. Do not assume that the business session ID is the same as the native session ID. The cursor and eventEpoch must come from the same event stream epoch of the same native session. Do not reuse them across native sessions or epochs. Do not advance the cursor when the control frame does not have an ID.
       *
       * @param request GetAgentSessionEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentSessionEventsResponse
       */
      FutureGenerator<Models::GetAgentSessionEventsResponse> getAgentSessionEventsWithSSE(const Models::GetAgentSessionEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Subscribes to real-time Server-Sent Events (SSE) for a specified agent session independently, with support for resuming via a remote cursor. This API operation is available only when the canary release feature is enabled. Before calling this operation, ensure that the canary release feature is enabled for the current account and the target region.
       *
       * @description This API operation is available only when the canary release feature is enabled. Before calling this operation, ensure that the canary release feature is enabled for the current account and the target region.
       * This API operation provides a read-only SSE subscription and does not submit prompts. Use the GET method and maintain streaming reads. Do not read the response as a single JSON object. When initiating direct HTTP requests, use [V3 signature](https://www.alibabacloud.com/help/en/sdk/product-overview/v3-request-structure-and-signature) (`ACS3-HMAC-SHA256`). For long-running tasks that may exceed a single request timeout, establish an independent event subscription before sending PromptAgentSession. After creating the session, populate SessionCode with the SessionId and read both streams in parallel. The Events stream displays real-time progress, while the Prompt SSE stream provides the final state and business errors for the current turn.
       * The Events stream displays messages, tool calls, and execution progress. Use the final-state events and the result of the Prompt call to determine whether the task has completed. A subscription connection, a heartbeat, and an HTTP 200 status code only indicate connection or response status.
       * When resuming after a disconnection, pass the ID of the last consumed remote event as Last-Event-Id. Also, save and pass back the EventEpoch of the same event stream if returned by the server. Omit both parameters during the initial subscription when no cursor is available to receive only real-time events after the subscription is established. Explicitly setting Last-Event-Id=0 attempts to replay from the starting point still in the cache, which does not guarantee retrieval of the complete history. Retrieve the complete history by using LoadAgentSession. Do not generate cursors or epochs, or use local message sequence numbers as replacements.
       * Event caching is bounded. If you receive a resynchronization prompt such as state_resync_required or the cursor becomes unavailable, restore the history by using LoadAgentSession and then re-establish the subscription. LoadAgentSession is used for refresh and exception recovery. Do not call it repeatedly to replace real-time event subscriptions. If the Prompt times out or the stream disconnects before receiving the business final state, the result of the current turn is unknown. You can continue to monitor progress through Events. Avoid automatically resending the Prompt. Closing the Events subscription does not initiate CancelAgentSession.
       * Servers that support epoch information return eventEpoch in the data of the stream_open control frame and provide a mapping between the business sessionId and nativeSessionId. Save the identifiers returned by the server. Do not assume that the business session ID is the same as the native session ID. The cursor and eventEpoch must come from the same event stream epoch of the same native session. Do not reuse them across native sessions or epochs. Do not advance the cursor when the control frame does not have an ID.
       *
       * @param request GetAgentSessionEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentSessionEventsResponse
       */
      Models::GetAgentSessionEventsResponse getAgentSessionEventsWithOptions(const Models::GetAgentSessionEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Subscribes to real-time Server-Sent Events (SSE) for a specified agent session independently, with support for resuming via a remote cursor. This API operation is available only when the canary release feature is enabled. Before calling this operation, ensure that the canary release feature is enabled for the current account and the target region.
       *
       * @description This API operation is available only when the canary release feature is enabled. Before calling this operation, ensure that the canary release feature is enabled for the current account and the target region.
       * This API operation provides a read-only SSE subscription and does not submit prompts. Use the GET method and maintain streaming reads. Do not read the response as a single JSON object. When initiating direct HTTP requests, use [V3 signature](https://www.alibabacloud.com/help/en/sdk/product-overview/v3-request-structure-and-signature) (`ACS3-HMAC-SHA256`). For long-running tasks that may exceed a single request timeout, establish an independent event subscription before sending PromptAgentSession. After creating the session, populate SessionCode with the SessionId and read both streams in parallel. The Events stream displays real-time progress, while the Prompt SSE stream provides the final state and business errors for the current turn.
       * The Events stream displays messages, tool calls, and execution progress. Use the final-state events and the result of the Prompt call to determine whether the task has completed. A subscription connection, a heartbeat, and an HTTP 200 status code only indicate connection or response status.
       * When resuming after a disconnection, pass the ID of the last consumed remote event as Last-Event-Id. Also, save and pass back the EventEpoch of the same event stream if returned by the server. Omit both parameters during the initial subscription when no cursor is available to receive only real-time events after the subscription is established. Explicitly setting Last-Event-Id=0 attempts to replay from the starting point still in the cache, which does not guarantee retrieval of the complete history. Retrieve the complete history by using LoadAgentSession. Do not generate cursors or epochs, or use local message sequence numbers as replacements.
       * Event caching is bounded. If you receive a resynchronization prompt such as state_resync_required or the cursor becomes unavailable, restore the history by using LoadAgentSession and then re-establish the subscription. LoadAgentSession is used for refresh and exception recovery. Do not call it repeatedly to replace real-time event subscriptions. If the Prompt times out or the stream disconnects before receiving the business final state, the result of the current turn is unknown. You can continue to monitor progress through Events. Avoid automatically resending the Prompt. Closing the Events subscription does not initiate CancelAgentSession.
       * Servers that support epoch information return eventEpoch in the data of the stream_open control frame and provide a mapping between the business sessionId and nativeSessionId. Save the identifiers returned by the server. Do not assume that the business session ID is the same as the native session ID. The cursor and eventEpoch must come from the same event stream epoch of the same native session. Do not reuse them across native sessions or epochs. Do not advance the cursor when the control frame does not have an ID.
       *
       * @param request GetAgentSessionEventsRequest
       * @return GetAgentSessionEventsResponse
       */
      Models::GetAgentSessionEventsResponse getAgentSessionEvents(const Models::GetAgentSessionEventsRequest &request);

      /**
       * @summary Retrieves the cumulative AI token usage for a specified session.
       *
       * @description ## Description
       * - This operation retrieves usage statistics for AI tokens in a specified session. It provides a breakdown of tokens for prompts, completions, and thoughts, as well as the total token count and the number of cache-hit tokens.
       *
       * @param tmpReq GetAgentSessionTokenUsageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentSessionTokenUsageResponse
       */
      Models::GetAgentSessionTokenUsageResponse getAgentSessionTokenUsageWithOptions(const Models::GetAgentSessionTokenUsageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the cumulative AI token usage for a specified session.
       *
       * @description ## Description
       * - This operation retrieves usage statistics for AI tokens in a specified session. It provides a breakdown of tokens for prompts, completions, and thoughts, as well as the total token count and the number of cache-hit tokens.
       *
       * @param request GetAgentSessionTokenUsageRequest
       * @return GetAgentSessionTokenUsageResponse
       */
      Models::GetAgentSessionTokenUsageResponse getAgentSessionTokenUsage(const Models::GetAgentSessionTokenUsageRequest &request);

      /**
       * @summary Retrieves a custom monitoring alert rule.
       *
       * @param request GetAlertRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAlertRuleResponse
       */
      Models::GetAlertRuleResponse getAlertRuleWithOptions(const Models::GetAlertRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a custom monitoring alert rule.
       *
       * @param request GetAlertRuleRequest
       * @return GetAlertRuleResponse
       */
      Models::GetAlertRuleResponse getAlertRule(const Models::GetAlertRuleRequest &request);

      /**
       * @summary Retrieves the details of a resource access request for the specified process instance ID.
       *
       * @description ## Request description
       * - Specify a valid `ProcessInstanceId` to retrieve the corresponding resource access request.
       * - The response includes the basic details and status of the request, along with its items.
       * - Each item includes information about the resource, the grantee, and the requested operation permissions.
       *
       * @param request GetApplicationContentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetApplicationContentsResponse
       */
      Models::GetApplicationContentsResponse getApplicationContentsWithOptions(const Models::GetApplicationContentsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a resource access request for the specified process instance ID.
       *
       * @description ## Request description
       * - Specify a valid `ProcessInstanceId` to retrieve the corresponding resource access request.
       * - The response includes the basic details and status of the request, along with its items.
       * - Each item includes information about the resource, the grantee, and the requested operation permissions.
       *
       * @param request GetApplicationContentsRequest
       * @return GetApplicationContentsResponse
       */
      Models::GetApplicationContentsResponse getApplicationContents(const Models::GetApplicationContentsRequest &request);

      /**
       * @summary Queries the status of a batch table owner transfer task.
       *
       * @description Queries the progress of a batch table owner transfer task. First, prepare a DataWorks workspace and the MaxCompute tables. Then call SubmitBatchChangeTableOwner to submit the transfer and obtain the BatchId. Use the BatchId to poll this operation until the task reaches a terminal state.
       *
       * @param request GetBatchChangeTableOwnerStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBatchChangeTableOwnerStatusResponse
       */
      Models::GetBatchChangeTableOwnerStatusResponse getBatchChangeTableOwnerStatusWithOptions(const Models::GetBatchChangeTableOwnerStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of a batch table owner transfer task.
       *
       * @description Queries the progress of a batch table owner transfer task. First, prepare a DataWorks workspace and the MaxCompute tables. Then call SubmitBatchChangeTableOwner to submit the transfer and obtain the BatchId. Use the BatchId to poll this operation until the task reaches a terminal state.
       *
       * @param request GetBatchChangeTableOwnerStatusRequest
       * @return GetBatchChangeTableOwnerStatusResponse
       */
      Models::GetBatchChangeTableOwnerStatusResponse getBatchChangeTableOwnerStatus(const Models::GetBatchChangeTableOwnerStatusRequest &request);

      /**
       * @summary Queries the details of a workflow.
       *
       * @description Locates the target business flow by using BusinessId. The returned Data includes the flow name, description, owner, and business flow type, which can be used to confirm the target to be updated or deleted.
       *
       * @param request GetBusinessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBusinessResponse
       */
      Models::GetBusinessResponse getBusinessWithOptions(const Models::GetBusinessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a workflow.
       *
       * @description Locates the target business flow by using BusinessId. The returned Data includes the flow name, description, owner, and business flow type, which can be used to confirm the target to be updated or deleted.
       *
       * @param request GetBusinessRequest
       * @return GetBusinessResponse
       */
      Models::GetBusinessResponse getBusiness(const Models::GetBusinessRequest &request);

      /**
       * @summary Retrieves the current configuration of a specified scheduling calendar.
       *
       * @description DataWorks Enterprise Edition is required.
       *
       * @param request GetCalendarRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCalendarResponse
       */
      Models::GetCalendarResponse getCalendarWithOptions(const Models::GetCalendarRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the current configuration of a specified scheduling calendar.
       *
       * @description DataWorks Enterprise Edition is required.
       *
       * @param request GetCalendarRequest
       * @return GetCalendarResponse
       */
      Models::GetCalendarResponse getCalendar(const Models::GetCalendarRequest &request);

      /**
       * @summary Retrieves the details of a specified data catalog in DataWorks Data Map. Currently, DLF and StarRocks types are supported.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       *
       * @param request GetCatalogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCatalogResponse
       */
      Models::GetCatalogResponse getCatalogWithOptions(const Models::GetCatalogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified data catalog in DataWorks Data Map. Currently, DLF and StarRocks types are supported.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       *
       * @param request GetCatalogRequest
       * @return GetCatalogResponse
       */
      Models::GetCatalogResponse getCatalog(const Models::GetCatalogRequest &request);

      /**
       * @summary Retrieves a certificate file.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a more advanced edition to use this API.
       * 2. You must have at least one of the following roles in the DataWorks workspace: tenant owner, workspace administrator, deployer, developer, project owner, or operator.
       *
       * @param request GetCertificateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCertificateResponse
       */
      Models::GetCertificateResponse getCertificateWithOptions(const Models::GetCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a certificate file.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a more advanced edition to use this API.
       * 2. You must have at least one of the following roles in the DataWorks workspace: tenant owner, workspace administrator, deployer, developer, project owner, or operator.
       *
       * @param request GetCertificateRequest
       * @return GetCertificateResponse
       */
      Models::GetCertificateResponse getCertificate(const Models::GetCertificateRequest &request);

      /**
       * @summary Retrieves the metadata of a code review.
       *
       * @param request GetCodeReviewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCodeReviewResponse
       */
      Models::GetCodeReviewResponse getCodeReviewWithOptions(const Models::GetCodeReviewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the metadata of a code review.
       *
       * @param request GetCodeReviewRequest
       * @return GetCodeReviewResponse
       */
      Models::GetCodeReviewResponse getCodeReview(const Models::GetCodeReviewRequest &request);

      /**
       * @summary Retrieves the details of a specified column in a Data Map table.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this API operation.
       *
       * @param request GetColumnRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetColumnResponse
       */
      Models::GetColumnResponse getColumnWithOptions(const Models::GetColumnRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified column in a Data Map table.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this API operation.
       *
       * @param request GetColumnRequest
       * @return GetColumnResponse
       */
      Models::GetColumnResponse getColumn(const Models::GetColumnRequest &request);

      /**
       * @summary Gets component information.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request GetComponentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetComponentResponse
       */
      Models::GetComponentResponse getComponentWithOptions(const Models::GetComponentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Gets component information.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request GetComponentRequest
       * @return GetComponentResponse
       */
      Models::GetComponentResponse getComponent(const Models::GetComponentRequest &request);

      /**
       * @summary Queries the specified computing resource based on the computing resource ID.
       *
       * @description 1. DataWorks Basic Edition or a more advanced edition is required.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * - Tenant Owner, Workspace Administrator, Deploy, Developer, Project Owner, O\\&M
       *
       * @param request GetComputeResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetComputeResourceResponse
       */
      Models::GetComputeResourceResponse getComputeResourceWithOptions(const Models::GetComputeResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the specified computing resource based on the computing resource ID.
       *
       * @description 1. DataWorks Basic Edition or a more advanced edition is required.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * - Tenant Owner, Workspace Administrator, Deploy, Developer, Project Owner, O\\&M
       *
       * @param request GetComputeResourceRequest
       * @return GetComputeResourceResponse
       */
      Models::GetComputeResourceResponse getComputeResource(const Models::GetComputeResourceRequest &request);

      /**
       * @summary Queries the user mappings for compute resources. EMR and Serverless Spark resources are supported.
       *
       * @description 1. You must purchase DataWorks Basic Edition or higher to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       *    - Tenant owner, workspace administrator, deployer, developer, project owner, or operator.
       *
       * @param request GetComputeResourceAuthUserMappingsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetComputeResourceAuthUserMappingsResponse
       */
      Models::GetComputeResourceAuthUserMappingsResponse getComputeResourceAuthUserMappingsWithOptions(const Models::GetComputeResourceAuthUserMappingsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the user mappings for compute resources. EMR and Serverless Spark resources are supported.
       *
       * @description 1. You must purchase DataWorks Basic Edition or higher to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       *    - Tenant owner, workspace administrator, deployer, developer, project owner, or operator.
       *
       * @param request GetComputeResourceAuthUserMappingsRequest
       * @return GetComputeResourceAuthUserMappingsResponse
       */
      Models::GetComputeResourceAuthUserMappingsResponse getComputeResourceAuthUserMappings(const Models::GetComputeResourceAuthUserMappingsRequest &request);

      /**
       * @summary Queries the configuration, status, and latest run information of a specified metadata crawler.
       *
       * @description ## Scenarios
       * Queries the configuration, availability status, and latest run information of a specified metadata crawler.
       * ## Recommended workflow
       * 1. Call ListCrawlers to query the crawler ID.
       * 2. Call this operation to obtain the crawler details.
       * 3. To query the complete run history, call ListCrawlerRuns.
       * ## Edition requirements
       * You must purchase DataWorks Basic Edition or a more advanced edition to use this operation.
       * ## Precautions
       * If the crawler has not been run, the latest run status and task instance ID may be empty.
       *
       * @param request GetCrawlerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCrawlerResponse
       */
      Models::GetCrawlerResponse getCrawlerWithOptions(const Models::GetCrawlerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configuration, status, and latest run information of a specified metadata crawler.
       *
       * @description ## Scenarios
       * Queries the configuration, availability status, and latest run information of a specified metadata crawler.
       * ## Recommended workflow
       * 1. Call ListCrawlers to query the crawler ID.
       * 2. Call this operation to obtain the crawler details.
       * 3. To query the complete run history, call ListCrawlerRuns.
       * ## Edition requirements
       * You must purchase DataWorks Basic Edition or a more advanced edition to use this operation.
       * ## Precautions
       * If the crawler has not been run, the latest run status and task instance ID may be empty.
       *
       * @param request GetCrawlerRequest
       * @return GetCrawlerResponse
       */
      Models::GetCrawlerResponse getCrawler(const Models::GetCrawlerRequest &request);

      /**
       * @summary Queries the crawler types supported in the current region, along with their collection scope, scheduling, and extension configuration capabilities.
       *
       * @description ## Scenarios
       * Queries the crawler types that can be created in the current region, as well as the data sources, collection scope, resource groups, scheduling, AI metadata description, and extension configuration capabilities supported by each type.
       * ## Recommended workflow
       * 1. Call this operation before creating or updating a crawler.
       * 2. Construct a `CreateCrawler` or `UpdateCrawler` request based on the returned capability information.
       * ## Edition requirements
       * DataWorks Basic Edition or a higher edition is required.
       * ## Precautions
       * Capabilities may vary by region and crawler type. Use the actual response of this operation as the reference.
       *
       * @param request GetCrawlerTypeCapabilitiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCrawlerTypeCapabilitiesResponse
       */
      Models::GetCrawlerTypeCapabilitiesResponse getCrawlerTypeCapabilitiesWithOptions(const Models::GetCrawlerTypeCapabilitiesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the crawler types supported in the current region, along with their collection scope, scheduling, and extension configuration capabilities.
       *
       * @description ## Scenarios
       * Queries the crawler types that can be created in the current region, as well as the data sources, collection scope, resource groups, scheduling, AI metadata description, and extension configuration capabilities supported by each type.
       * ## Recommended workflow
       * 1. Call this operation before creating or updating a crawler.
       * 2. Construct a `CreateCrawler` or `UpdateCrawler` request based on the returned capability information.
       * ## Edition requirements
       * DataWorks Basic Edition or a higher edition is required.
       * ## Precautions
       * Capabilities may vary by region and crawler type. Use the actual response of this operation as the reference.
       *
       * @param request GetCrawlerTypeCapabilitiesRequest
       * @return GetCrawlerTypeCapabilitiesResponse
       */
      Models::GetCrawlerTypeCapabilitiesResponse getCrawlerTypeCapabilities(const Models::GetCrawlerTypeCapabilitiesRequest &request);

      /**
       * @summary Queries the results of asynchronously creating workflow instances.
       *
       * @description DataWorks Basic Edition or higher is required to use this operation.
       *
       * @param request GetCreateWorkflowInstancesResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCreateWorkflowInstancesResultResponse
       */
      Models::GetCreateWorkflowInstancesResultResponse getCreateWorkflowInstancesResultWithOptions(const Models::GetCreateWorkflowInstancesResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the results of asynchronously creating workflow instances.
       *
       * @description DataWorks Basic Edition or higher is required to use this operation.
       *
       * @param request GetCreateWorkflowInstancesResultRequest
       * @return GetCreateWorkflowInstancesResultResponse
       */
      Models::GetCreateWorkflowInstancesResultResponse getCreateWorkflowInstancesResult(const Models::GetCreateWorkflowInstancesResultRequest &request);

      /**
       * @summary Queries an export run for a cross-cloud deployment package.
       *
       * @param request GetCrossCloudExportPipelineRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCrossCloudExportPipelineRunResponse
       */
      Models::GetCrossCloudExportPipelineRunResponse getCrossCloudExportPipelineRunWithOptions(const Models::GetCrossCloudExportPipelineRunRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an export run for a cross-cloud deployment package.
       *
       * @param request GetCrossCloudExportPipelineRunRequest
       * @return GetCrossCloudExportPipelineRunResponse
       */
      Models::GetCrossCloudExportPipelineRunResponse getCrossCloudExportPipelineRun(const Models::GetCrossCloudExportPipelineRunRequest &request);

      /**
       * @summary Queries the import process of a cross-cloud release package.
       *
       * @param request GetCrossCloudImportPipelineRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCrossCloudImportPipelineRunResponse
       */
      Models::GetCrossCloudImportPipelineRunResponse getCrossCloudImportPipelineRunWithOptions(const Models::GetCrossCloudImportPipelineRunRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the import process of a cross-cloud release package.
       *
       * @param request GetCrossCloudImportPipelineRunRequest
       * @return GetCrossCloudImportPipelineRunResponse
       */
      Models::GetCrossCloudImportPipelineRunResponse getCrossCloudImportPipelineRun(const Models::GetCrossCloudImportPipelineRunRequest &request);

      /**
       * @summary Queries the details of a cross-workspace deployment pipeline run.
       *
       * @param request GetCrossProjectPipelineRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCrossProjectPipelineRunResponse
       */
      Models::GetCrossProjectPipelineRunResponse getCrossProjectPipelineRunWithOptions(const Models::GetCrossProjectPipelineRunRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a cross-workspace deployment pipeline run.
       *
       * @param request GetCrossProjectPipelineRunRequest
       * @return GetCrossProjectPipelineRunResponse
       */
      Models::GetCrossProjectPipelineRunResponse getCrossProjectPipelineRun(const Models::GetCrossProjectPipelineRunRequest &request);

      /**
       * @summary Retrieves a custom attribute definition.
       *
       * @param request GetCustomAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCustomAttributeResponse
       */
      Models::GetCustomAttributeResponse getCustomAttributeWithOptions(const Models::GetCustomAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a custom attribute definition.
       *
       * @param request GetCustomAttributeRequest
       * @return GetCustomAttributeResponse
       */
      Models::GetCustomAttributeResponse getCustomAttribute(const Models::GetCustomAttributeRequest &request);

      /**
       * @summary Queries a Data Integration task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request GetDIJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDIJobResponse
       */
      Models::GetDIJobResponse getDIJobWithOptions(const Models::GetDIJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a Data Integration task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request GetDIJobRequest
       * @return GetDIJobResponse
       */
      Models::GetDIJobResponse getDIJob(const Models::GetDIJobRequest &request);

      /**
       * @summary Retrieves the logs of a data integration task.
       *
       * @description DataWorks Basic Edition or higher is required.
       *
       * @param request GetDIJobLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDIJobLogResponse
       */
      Models::GetDIJobLogResponse getDIJobLogWithOptions(const Models::GetDIJobLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the logs of a data integration task.
       *
       * @description DataWorks Basic Edition or higher is required.
       *
       * @param request GetDIJobLogRequest
       * @return GetDIJobLogResponse
       */
      Models::GetDIJobLogResponse getDIJobLog(const Models::GetDIJobLogRequest &request);

      /**
       * @summary Queries the details of a data quality alert rule by alert rule ID.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request GetDataQualityAlertRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataQualityAlertRuleResponse
       */
      Models::GetDataQualityAlertRuleResponse getDataQualityAlertRuleWithOptions(const Models::GetDataQualityAlertRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a data quality alert rule by alert rule ID.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request GetDataQualityAlertRuleRequest
       * @return GetDataQualityAlertRuleResponse
       */
      Models::GetDataQualityAlertRuleResponse getDataQualityAlertRule(const Models::GetDataQualityAlertRuleRequest &request);

      /**
       * @deprecated OpenAPI GetDataQualityEvaluationTask is deprecated, please use dataworks-public::2024-05-18::CreateDataQualityScan instead.
       *
       * @summary Query the details of a data quality validation task.
       *
       * @description Available only with DataWorks Basic Edition or higher.
       *
       * @param request GetDataQualityEvaluationTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataQualityEvaluationTaskResponse
       */
      Models::GetDataQualityEvaluationTaskResponse getDataQualityEvaluationTaskWithOptions(const Models::GetDataQualityEvaluationTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI GetDataQualityEvaluationTask is deprecated, please use dataworks-public::2024-05-18::CreateDataQualityScan instead.
       *
       * @summary Query the details of a data quality validation task.
       *
       * @description Available only with DataWorks Basic Edition or higher.
       *
       * @param request GetDataQualityEvaluationTaskRequest
       * @return GetDataQualityEvaluationTaskResponse
       */
      Models::GetDataQualityEvaluationTaskResponse getDataQualityEvaluationTask(const Models::GetDataQualityEvaluationTaskRequest &request);

      /**
       * @deprecated OpenAPI GetDataQualityEvaluationTaskInstance is deprecated, please use dataworks-public::2024-05-18::GetDataQualityScanRun instead.
       *
       * @summary Retrieves the details of a data quality check task instance.
       *
       * @description DataWorks Basic Edition or a higher edition is required.
       *
       * @param request GetDataQualityEvaluationTaskInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataQualityEvaluationTaskInstanceResponse
       */
      Models::GetDataQualityEvaluationTaskInstanceResponse getDataQualityEvaluationTaskInstanceWithOptions(const Models::GetDataQualityEvaluationTaskInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI GetDataQualityEvaluationTaskInstance is deprecated, please use dataworks-public::2024-05-18::GetDataQualityScanRun instead.
       *
       * @summary Retrieves the details of a data quality check task instance.
       *
       * @description DataWorks Basic Edition or a higher edition is required.
       *
       * @param request GetDataQualityEvaluationTaskInstanceRequest
       * @return GetDataQualityEvaluationTaskInstanceResponse
       */
      Models::GetDataQualityEvaluationTaskInstanceResponse getDataQualityEvaluationTaskInstance(const Models::GetDataQualityEvaluationTaskInstanceRequest &request);

      /**
       * @deprecated OpenAPI GetDataQualityRule is deprecated, please use dataworks-public::2024-05-18::GetDataQualityScan instead.
       *
       * @summary Queries the details of a data quality rule.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request GetDataQualityRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataQualityRuleResponse
       */
      Models::GetDataQualityRuleResponse getDataQualityRuleWithOptions(const Models::GetDataQualityRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI GetDataQualityRule is deprecated, please use dataworks-public::2024-05-18::GetDataQualityScan instead.
       *
       * @summary Queries the details of a data quality rule.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request GetDataQualityRuleRequest
       * @return GetDataQualityRuleResponse
       */
      Models::GetDataQualityRuleResponse getDataQualityRule(const Models::GetDataQualityRuleRequest &request);

      /**
       * @deprecated OpenAPI GetDataQualityRuleTemplate is deprecated, please use dataworks-public::2024-05-18::GetDataQualityTemplate instead.
       *
       * @summary Queries the details of a data quality rule template.
       *
       * @description You can call this operation only if you have purchased DataWorks Basic Edition or a more advanced edition.
       *
       * @param request GetDataQualityRuleTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataQualityRuleTemplateResponse
       */
      Models::GetDataQualityRuleTemplateResponse getDataQualityRuleTemplateWithOptions(const Models::GetDataQualityRuleTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI GetDataQualityRuleTemplate is deprecated, please use dataworks-public::2024-05-18::GetDataQualityTemplate instead.
       *
       * @summary Queries the details of a data quality rule template.
       *
       * @description You can call this operation only if you have purchased DataWorks Basic Edition or a more advanced edition.
       *
       * @param request GetDataQualityRuleTemplateRequest
       * @return GetDataQualityRuleTemplateResponse
       */
      Models::GetDataQualityRuleTemplateResponse getDataQualityRuleTemplate(const Models::GetDataQualityRuleTemplateRequest &request);

      /**
       * @summary Retrieves the details of a data quality scan.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request GetDataQualityScanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataQualityScanResponse
       */
      Models::GetDataQualityScanResponse getDataQualityScanWithOptions(const Models::GetDataQualityScanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a data quality scan.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request GetDataQualityScanRequest
       * @return GetDataQualityScanResponse
       */
      Models::GetDataQualityScanResponse getDataQualityScan(const Models::GetDataQualityScanRequest &request);

      /**
       * @summary Queries the details of a specified data quality scan run.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request GetDataQualityScanRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataQualityScanRunResponse
       */
      Models::GetDataQualityScanRunResponse getDataQualityScanRunWithOptions(const Models::GetDataQualityScanRunRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified data quality scan run.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request GetDataQualityScanRunRequest
       * @return GetDataQualityScanRunResponse
       */
      Models::GetDataQualityScanRunResponse getDataQualityScanRun(const Models::GetDataQualityScanRunRequest &request);

      /**
       * @summary Queries the log content of a specified data quality monitoring task instance.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this API.
       *
       * @param request GetDataQualityScanRunLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataQualityScanRunLogResponse
       */
      Models::GetDataQualityScanRunLogResponse getDataQualityScanRunLogWithOptions(const Models::GetDataQualityScanRunLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the log content of a specified data quality monitoring task instance.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this API.
       *
       * @param request GetDataQualityScanRunLogRequest
       * @return GetDataQualityScanRunLogResponse
       */
      Models::GetDataQualityScanRunLogResponse getDataQualityScanRunLog(const Models::GetDataQualityScanRunLogRequest &request);

      /**
       * @summary Queries the details of a specified data quality rule template by ID.
       *
       * @description DataWorks Basic Edition or higher is required.
       *
       * @param request GetDataQualityTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataQualityTemplateResponse
       */
      Models::GetDataQualityTemplateResponse getDataQualityTemplateWithOptions(const Models::GetDataQualityTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified data quality rule template by ID.
       *
       * @description DataWorks Basic Edition or higher is required.
       *
       * @param request GetDataQualityTemplateRequest
       * @return GetDataQualityTemplateResponse
       */
      Models::GetDataQualityTemplateResponse getDataQualityTemplate(const Models::GetDataQualityTemplateRequest &request);

      /**
       * @summary Queries a specified data source by its ID.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * - tenant owner, workspace administrator, deployer, developer, project owner, or operator.
       *
       * @param request GetDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataSourceResponse
       */
      Models::GetDataSourceResponse getDataSourceWithOptions(const Models::GetDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a specified data source by its ID.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * - tenant owner, workspace administrator, deployer, developer, project owner, or operator.
       *
       * @param request GetDataSourceRequest
       * @return GetDataSourceResponse
       */
      Models::GetDataSourceResponse getDataSource(const Models::GetDataSourceRequest &request);

      /**
       * @summary Queries the information about a specific database in Data Map.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       *
       * @param request GetDatabaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDatabaseResponse
       */
      Models::GetDatabaseResponse getDatabaseWithOptions(const Models::GetDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about a specific database in Data Map.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       *
       * @param request GetDatabaseRequest
       * @return GetDatabaseResponse
       */
      Models::GetDatabaseResponse getDatabase(const Models::GetDatabaseRequest &request);

      /**
       * @summary Gets the details of a dataset.
       *
       * @param request GetDatasetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDatasetResponse
       */
      Models::GetDatasetResponse getDatasetWithOptions(const Models::GetDatasetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Gets the details of a dataset.
       *
       * @param request GetDatasetRequest
       * @return GetDatasetResponse
       */
      Models::GetDatasetResponse getDataset(const Models::GetDatasetRequest &request);

      /**
       * @summary Gets information for a given dataset version.
       *
       * @param request GetDatasetVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDatasetVersionResponse
       */
      Models::GetDatasetVersionResponse getDatasetVersionWithOptions(const Models::GetDatasetVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Gets information for a given dataset version.
       *
       * @param request GetDatasetVersionRequest
       * @return GetDatasetVersionResponse
       */
      Models::GetDatasetVersionResponse getDatasetVersion(const Models::GetDatasetVersionRequest &request);

      /**
       * @summary Retrieves the details of a deployment package.
       *
       * @description ## Invocation prerequisites and common errors
       * - This operation requires the tenant to have activated DataWorks Enterprise Edition or Ultimate Edition. If the edition is not activated, or the invoking account lacks access permissions to the target workspace, the operation returns a 403 `Forbidden.Access` error (error code `9990010001`) with the error message `Access is forbidden. Please first activate DataWorks Enterprise Edition or Flagship Edition.`
       *
       * @param request GetDeploymentPackageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDeploymentPackageResponse
       */
      Models::GetDeploymentPackageResponse getDeploymentPackageWithOptions(const Models::GetDeploymentPackageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a deployment package.
       *
       * @description ## Invocation prerequisites and common errors
       * - This operation requires the tenant to have activated DataWorks Enterprise Edition or Ultimate Edition. If the edition is not activated, or the invoking account lacks access permissions to the target workspace, the operation returns a 403 `Forbidden.Access` error (error code `9990010001`) with the error message `Access is forbidden. Please first activate DataWorks Enterprise Edition or Flagship Edition.`
       *
       * @param request GetDeploymentPackageRequest
       * @return GetDeploymentPackageResponse
       */
      Models::GetDeploymentPackageResponse getDeploymentPackage(const Models::GetDeploymentPackageRequest &request);

      /**
       * @summary Queries the status, test workspace, bound events, and configurations of an extension based on the extension code.
       *
       * @description The minimum edition required for this query operation is DataWorks Basic Edition. Before using a custom extension, ensure that the feature is supported in the target region and that [DataWorks Enterprise Edition](https://www.alibabacloud.com/help/en/dataworks/user-guide/differences-among-dataworks-editions) is activated.
       * You can call ListExtensions to obtain the codes of custom extensions for the current tenant. If no valid Extension object is returned, verify the code and the associated tenant. Even if the HTTP status code is 200, check whether Extension.ExtensionCode matches the request.
       * Status=1 indicates that the extension is online. After the extension goes online, you must still enable it in the target workspace. ProjectTesting refers only to the test workspace specified during registration. To confirm whether the extension takes effect when a file is submitted in a specific workspace, verify that commit-file is bound in BindEventList, and then call ListEnabledExtensionsForProject to query the workspace and event.
       * **FAQ and troubleshooting**
       * - If MissingExtensionCode is returned, check whether ExtensionCode is passed.
       * - If the response is successful but no Extension object is returned, verify the tenant and the code. When querying events, use the EventCode in BindEventList to avoid misusing CategoryCode.
       *
       * @param request GetExtensionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetExtensionResponse
       */
      Models::GetExtensionResponse getExtensionWithOptions(const Models::GetExtensionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status, test workspace, bound events, and configurations of an extension based on the extension code.
       *
       * @description The minimum edition required for this query operation is DataWorks Basic Edition. Before using a custom extension, ensure that the feature is supported in the target region and that [DataWorks Enterprise Edition](https://www.alibabacloud.com/help/en/dataworks/user-guide/differences-among-dataworks-editions) is activated.
       * You can call ListExtensions to obtain the codes of custom extensions for the current tenant. If no valid Extension object is returned, verify the code and the associated tenant. Even if the HTTP status code is 200, check whether Extension.ExtensionCode matches the request.
       * Status=1 indicates that the extension is online. After the extension goes online, you must still enable it in the target workspace. ProjectTesting refers only to the test workspace specified during registration. To confirm whether the extension takes effect when a file is submitted in a specific workspace, verify that commit-file is bound in BindEventList, and then call ListEnabledExtensionsForProject to query the workspace and event.
       * **FAQ and troubleshooting**
       * - If MissingExtensionCode is returned, check whether ExtensionCode is passed.
       * - If the response is successful but no Extension object is returned, verify the tenant and the code. When querying events, use the EventCode in BindEventList to avoid misusing CategoryCode.
       *
       * @param request GetExtensionRequest
       * @return GetExtensionResponse
       */
      Models::GetExtensionResponse getExtension(const Models::GetExtensionRequest &request);

      /**
       * @summary Retrieves the details of a file.
       *
       * @description Retrieves the details of a file in the target workspace by using FileId or NodeId. The response returns file properties and, depending on the file type, may also return file content, scheduling configurations, or resource download links.
       *
       * @param request GetFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFileResponse
       */
      Models::GetFileResponse getFileWithOptions(const Models::GetFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a file.
       *
       * @description Retrieves the details of a file in the target workspace by using FileId or NodeId. The response returns file properties and, depending on the file type, may also return file content, scheduling configurations, or resource download links.
       *
       * @param request GetFileRequest
       * @return GetFileResponse
       */
      Models::GetFileResponse getFile(const Models::GetFileRequest &request);

      /**
       * @summary Retrieves the version details of a file.
       *
       * @description Locates a submitted file version by using FileId and FileVersion. The response includes the file content of the version, the submitter, the submission time, and whether it is the current production version.
       *
       * @param request GetFileVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFileVersionResponse
       */
      Models::GetFileVersionResponse getFileVersionWithOptions(const Models::GetFileVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the version details of a file.
       *
       * @description Locates a submitted file version by using FileId and FileVersion. The response includes the file content of the version, the submitter, the submission time, and whether it is the current production version.
       *
       * @param request GetFileVersionRequest
       * @return GetFileVersionResponse
       */
      Models::GetFileVersionResponse getFileVersion(const Models::GetFileVersionRequest &request);

      /**
       * @summary Retrieves the details of a folder.
       *
       * @description 使用 FolderId 或 FolderPath 定位目录。响应返回目录 ID 和目录路径，可用于确认重命名或删除操作的目标。
       *
       * @param request GetFolderRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFolderResponse
       */
      Models::GetFolderResponse getFolderWithOptions(const Models::GetFolderRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a folder.
       *
       * @description 使用 FolderId 或 FolderPath 定位目录。响应返回目录 ID 和目录路径，可用于确认重命名或删除操作的目标。
       *
       * @param request GetFolderRequest
       * @return GetFolderResponse
       */
      Models::GetFolderResponse getFolder(const Models::GetFolderRequest &request);

      /**
       * @summary Queries the information about a user-defined function (UDF) in Data Studio.
       *
       * @param request GetFunctionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFunctionResponse
       */
      Models::GetFunctionResponse getFunctionWithOptions(const Models::GetFunctionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about a user-defined function (UDF) in Data Studio.
       *
       * @param request GetFunctionRequest
       * @return GetFunctionResponse
       */
      Models::GetFunctionResponse getFunction(const Models::GetFunctionRequest &request);

      /**
       * @summary Retrieves a merge request.
       *
       * @param request GetGitMergeRequestRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGitMergeRequestResponse
       */
      Models::GetGitMergeRequestResponse getGitMergeRequestWithOptions(const Models::GetGitMergeRequestRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a merge request.
       *
       * @param request GetGitMergeRequestRequest
       * @return GetGitMergeRequestResponse
       */
      Models::GetGitMergeRequestResponse getGitMergeRequest(const Models::GetGitMergeRequestRequest &request);

      /**
       * @summary Retrieves the code repository configuration.
       *
       * @param request GetGitRepositoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGitRepositoryResponse
       */
      Models::GetGitRepositoryResponse getGitRepositoryWithOptions(const Models::GetGitRepositoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the code repository configuration.
       *
       * @param request GetGitRepositoryRequest
       * @return GetGitRepositoryResponse
       */
      Models::GetGitRepositoryResponse getGitRepository(const Models::GetGitRepositoryRequest &request);

      /**
       * @summary Retrieves the code synchronization logs.
       *
       * @param request GetGitRepositoryLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGitRepositoryLogResponse
       */
      Models::GetGitRepositoryLogResponse getGitRepositoryLogWithOptions(const Models::GetGitRepositoryLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the code synchronization logs.
       *
       * @param request GetGitRepositoryLogRequest
       * @return GetGitRepositoryLogResponse
       */
      Models::GetGitRepositoryLogResponse getGitRepositoryLog(const Models::GetGitRepositoryLogRequest &request);

      /**
       * @summary Queries the data snapshot of an extension point when an extension point event is triggered based on the message ID of a DataWorks open message.
       *
       * @description Locates the event by using ProjectId and the MessageId received by the extension point. The content of EventDetail varies depending on the event type, such as submitted files, deleted files, or commands to be executed.
       *
       * @param request GetIDEEventDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIDEEventDetailResponse
       */
      Models::GetIDEEventDetailResponse getIDEEventDetailWithOptions(const Models::GetIDEEventDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the data snapshot of an extension point when an extension point event is triggered based on the message ID of a DataWorks open message.
       *
       * @description Locates the event by using ProjectId and the MessageId received by the extension point. The content of EventDetail varies depending on the event type, such as submitted files, deleted files, or commands to be executed.
       *
       * @param request GetIDEEventDetailRequest
       * @return GetIDEEventDetailResponse
       */
      Models::GetIDEEventDetailResponse getIDEEventDetail(const Models::GetIDEEventDetailRequest &request);

      /**
       * @summary Retrieves the details of a specified image by image ID.
       *
       * @description 1. DataWorks Basic Edition or later is required.
       * 2. **Ensure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this operation.**
       *
       * @param request GetImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetImageResponse
       */
      Models::GetImageResponse getImageWithOptions(const Models::GetImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified image by image ID.
       *
       * @description 1. DataWorks Basic Edition or later is required.
       * 2. **Ensure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this operation.**
       *
       * @param request GetImageRequest
       * @return GetImageResponse
       */
      Models::GetImageResponse getImage(const Models::GetImageRequest &request);

      /**
       * @summary Retrieves the details of image test results.
       *
       * @description 1. DataWorks Basic Edition or higher is required.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this operation.**
       *
       * @param request GetImageTestResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetImageTestResultResponse
       */
      Models::GetImageTestResultResponse getImageTestResultWithOptions(const Models::GetImageTestResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of image test results.
       *
       * @description 1. DataWorks Basic Edition or higher is required.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this operation.**
       *
       * @param request GetImageTestResultRequest
       * @return GetImageTestResultResponse
       */
      Models::GetImageTestResultResponse getImageTestResult(const Models::GetImageTestResultRequest &request);

      /**
       * @summary Returns the status of an asynchronous task. After calling an asynchronous API, poll this API to obtain the success status.
       *
       * @param request GetJobStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobStatusResponse
       */
      Models::GetJobStatusResponse getJobStatusWithOptions(const Models::GetJobStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Returns the status of an asynchronous task. After calling an asynchronous API, poll this API to obtain the success status.
       *
       * @param request GetJobStatusRequest
       * @return GetJobStatusResponse
       */
      Models::GetJobStatusResponse getJobStatus(const Models::GetJobStatusRequest &request);

      /**
       * @summary Retrieves the information of a specified knowledge base and the access role of the current caller.
       *
       * @description Retrieves a knowledge base. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request GetKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKnowledgeBaseResponse
       */
      Models::GetKnowledgeBaseResponse getKnowledgeBaseWithOptions(const Models::GetKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the information of a specified knowledge base and the access role of the current caller.
       *
       * @description Retrieves a knowledge base. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request GetKnowledgeBaseRequest
       * @return GetKnowledgeBaseResponse
       */
      Models::GetKnowledgeBaseResponse getKnowledgeBase(const Models::GetKnowledgeBaseRequest &request);

      /**
       * @summary Retrieves the current configuration of a specified knowledge base build task.
       *
       * @description Retrieves a knowledge base build task or instance. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request GetKnowledgeBaseBuildTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKnowledgeBaseBuildTaskResponse
       */
      Models::GetKnowledgeBaseBuildTaskResponse getKnowledgeBaseBuildTaskWithOptions(const Models::GetKnowledgeBaseBuildTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the current configuration of a specified knowledge base build task.
       *
       * @description Retrieves a knowledge base build task or instance. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request GetKnowledgeBaseBuildTaskRequest
       * @return GetKnowledgeBaseBuildTaskResponse
       */
      Models::GetKnowledgeBaseBuildTaskResponse getKnowledgeBaseBuildTask(const Models::GetKnowledgeBaseBuildTaskRequest &request);

      /**
       * @summary Retrieves the running status, input and configuration snapshots, and failure information of a build.
       *
       * @description Retrieves a knowledge base build task or instance. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request GetKnowledgeBaseBuildTaskInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKnowledgeBaseBuildTaskInstanceResponse
       */
      Models::GetKnowledgeBaseBuildTaskInstanceResponse getKnowledgeBaseBuildTaskInstanceWithOptions(const Models::GetKnowledgeBaseBuildTaskInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the running status, input and configuration snapshots, and failure information of a build.
       *
       * @description Retrieves a knowledge base build task or instance. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request GetKnowledgeBaseBuildTaskInstanceRequest
       * @return GetKnowledgeBaseBuildTaskInstanceResponse
       */
      Models::GetKnowledgeBaseBuildTaskInstanceResponse getKnowledgeBaseBuildTaskInstance(const Models::GetKnowledgeBaseBuildTaskInstanceRequest &request);

      /**
       * @summary Retrieves the original artifact information and temporary download URL for a successful build.
       *
       * @description Retrieves the temporary download link for the original artifact package of a successful build instance. The model YAML is obtained through the knowledge object API and is not part of the TGZ result returned by this API.
       *
       * @param request GetKnowledgeBaseBuildTaskResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKnowledgeBaseBuildTaskResultResponse
       */
      Models::GetKnowledgeBaseBuildTaskResultResponse getKnowledgeBaseBuildTaskResultWithOptions(const Models::GetKnowledgeBaseBuildTaskResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the original artifact information and temporary download URL for a successful build.
       *
       * @description Retrieves the temporary download link for the original artifact package of a successful build instance. The model YAML is obtained through the knowledge object API and is not part of the TGZ result returned by this API.
       *
       * @param request GetKnowledgeBaseBuildTaskResultRequest
       * @return GetKnowledgeBaseBuildTaskResultResponse
       */
      Models::GetKnowledgeBaseBuildTaskResultResponse getKnowledgeBaseBuildTaskResult(const Models::GetKnowledgeBaseBuildTaskResultRequest &request);

      /**
       * @summary Retrieves the current content and available download URLs of a document or semantic model.
       *
       * @description Retrieves a knowledge object. The tenant and caller identity are determined by the POP authentication context.
       *
       * @param request GetKnowledgeObjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKnowledgeObjectResponse
       */
      Models::GetKnowledgeObjectResponse getKnowledgeObjectWithOptions(const Models::GetKnowledgeObjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the current content and available download URLs of a document or semantic model.
       *
       * @description Retrieves a knowledge object. The tenant and caller identity are determined by the POP authentication context.
       *
       * @param request GetKnowledgeObjectRequest
       * @return GetKnowledgeObjectResponse
       */
      Models::GetKnowledgeObjectResponse getKnowledgeObject(const Models::GetKnowledgeObjectRequest &request);

      /**
       * @summary Retrieves the current details of a single knowledge point, supporting local graphs, topic pages, and knowledge content.
       *
       * @description Retrieves the current details of a knowledge point. GRAPH returns a one-hop local graph centered on the specified node. WIKI and KNOWLEDGE_CONTENT return readable content.
       *
       * @param request GetKnowledgePointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKnowledgePointResponse
       */
      Models::GetKnowledgePointResponse getKnowledgePointWithOptions(const Models::GetKnowledgePointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the current details of a single knowledge point, supporting local graphs, topic pages, and knowledge content.
       *
       * @description Retrieves the current details of a knowledge point. GRAPH returns a one-hop local graph centered on the specified node. WIKI and KNOWLEDGE_CONTENT return readable content.
       *
       * @param request GetKnowledgePointRequest
       * @return GetKnowledgePointResponse
       */
      Models::GetKnowledgePointResponse getKnowledgePoint(const Models::GetKnowledgePointRequest &request);

      /**
       * @summary Retrieves the current configuration of a knowledge source without returning connector credentials.
       *
       * @description Manages knowledge sources in a knowledge base. The identity is determined by the POP context, and credentials are not returned in the query response.
       *
       * @param request GetKnowledgeSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKnowledgeSourceResponse
       */
      Models::GetKnowledgeSourceResponse getKnowledgeSourceWithOptions(const Models::GetKnowledgeSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the current configuration of a knowledge source without returning connector credentials.
       *
       * @description Manages knowledge sources in a knowledge base. The identity is determined by the POP context, and credentials are not returned in the query response.
       *
       * @param request GetKnowledgeSourceRequest
       * @return GetKnowledgeSourceResponse
       */
      Models::GetKnowledgeSourceResponse getKnowledgeSource(const Models::GetKnowledgeSourceRequest &request);

      /**
       * @summary Retrieves the details of a specified lineage relationship in DataWorks Data Map.
       *
       * @description 1. You must purchase DataWorks Standard Edition or a higher edition to use this operation.
       *
       * @param request GetLineageRelationshipRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLineageRelationshipResponse
       */
      Models::GetLineageRelationshipResponse getLineageRelationshipWithOptions(const Models::GetLineageRelationshipRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified lineage relationship in DataWorks Data Map.
       *
       * @description 1. You must purchase DataWorks Standard Edition or a higher edition to use this operation.
       *
       * @param request GetLineageRelationshipRequest
       * @return GetLineageRelationshipResponse
       */
      Models::GetLineageRelationshipResponse getLineageRelationship(const Models::GetLineageRelationshipRequest &request);

      /**
       * @summary Returns the details of an MCP Server.
       *
       * @description ## Description
       * This API returns the detailed configuration of a specific MCP Server by name. The response includes the creator ID, modifier ID, service address, and transport protocol. You must provide the exact name of the MCP Server in the request.
       * ### Notes
       * - Ensure you have the required permissions to call this API.
       * - The MCP Server name is case-sensitive.
       *
       * @param request GetMcpServerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMcpServerResponse
       */
      Models::GetMcpServerResponse getMcpServerWithOptions(const Models::GetMcpServerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Returns the details of an MCP Server.
       *
       * @description ## Description
       * This API returns the detailed configuration of a specific MCP Server by name. The response includes the creator ID, modifier ID, service address, and transport protocol. You must provide the exact name of the MCP Server in the request.
       * ### Notes
       * - Ensure you have the required permissions to call this API.
       * - The MCP Server name is case-sensitive.
       *
       * @param request GetMcpServerRequest
       * @return GetMcpServerResponse
       */
      Models::GetMcpServerResponse getMcpServer(const Models::GetMcpServerRequest &request);

      /**
       * @summary Queries the information about a collection in Data Map. Collections include categories and data albums.
       *
       * @description 1. DataWorks Professional Edition or a higher edition is required.
       *
       * @param request GetMetaCollectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMetaCollectionResponse
       */
      Models::GetMetaCollectionResponse getMetaCollectionWithOptions(const Models::GetMetaCollectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about a collection in Data Map. Collections include categories and data albums.
       *
       * @description 1. DataWorks Professional Edition or a higher edition is required.
       *
       * @param request GetMetaCollectionRequest
       * @return GetMetaCollectionResponse
       */
      Models::GetMetaCollectionResponse getMetaCollection(const Models::GetMetaCollectionRequest &request);

      /**
       * @summary Retrieves metadata entity details. Currently, only pure custom entity types are supported.
       *
       * @param request GetMetaEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMetaEntityResponse
       */
      Models::GetMetaEntityResponse getMetaEntityWithOptions(const Models::GetMetaEntityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves metadata entity details. Currently, only pure custom entity types are supported.
       *
       * @param request GetMetaEntityRequest
       * @return GetMetaEntityResponse
       */
      Models::GetMetaEntityResponse getMetaEntity(const Models::GetMetaEntityRequest &request);

      /**
       * @summary Retrieves the details of a custom entity definition.
       *
       * @param request GetMetaEntityDefRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMetaEntityDefResponse
       */
      Models::GetMetaEntityDefResponse getMetaEntityDefWithOptions(const Models::GetMetaEntityDefRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a custom entity definition.
       *
       * @param request GetMetaEntityDefRequest
       * @return GetMetaEntityDefResponse
       */
      Models::GetMetaEntityDefResponse getMetaEntityDef(const Models::GetMetaEntityDefRequest &request);

      /**
       * @summary Retrieves the details of a network resource.
       *
       * @description You must purchase DataWorks Basic Edition or a later edition to use this API.
       *
       * @param request GetNetworkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNetworkResponse
       */
      Models::GetNetworkResponse getNetworkWithOptions(const Models::GetNetworkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a network resource.
       *
       * @description You must purchase DataWorks Basic Edition or a later edition to use this API.
       *
       * @param request GetNetworkRequest
       * @return GetNetworkResponse
       */
      Models::GetNetworkResponse getNetwork(const Models::GetNetworkRequest &request);

      /**
       * @summary Queries the information about a node in Data Studio.
       *
       * @param request GetNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNodeResponse
       */
      Models::GetNodeResponse getNodeWithOptions(const Models::GetNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about a node in Data Studio.
       *
       * @param request GetNodeRequest
       * @return GetNodeResponse
       */
      Models::GetNodeResponse getNode(const Models::GetNodeRequest &request);

      /**
       * @summary Retrieves the details of a parameter by ID.
       *
       * @description DataWorks Professional Edition or higher is required.
       *
       * @param request GetParameterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetParameterResponse
       */
      Models::GetParameterResponse getParameterWithOptions(const Models::GetParameterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a parameter by ID.
       *
       * @description DataWorks Professional Edition or higher is required.
       *
       * @param request GetParameterRequest
       * @return GetParameterResponse
       */
      Models::GetParameterResponse getParameter(const Models::GetParameterRequest &request);

      /**
       * @summary Retrieves partition details for a data map table. Currently supports MaxCompute and HMS (EMR cluster) types only.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. Only MaxCompute and HMS (EMR cluster) table types are supported.
       *
       * @param request GetPartitionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPartitionResponse
       */
      Models::GetPartitionResponse getPartitionWithOptions(const Models::GetPartitionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves partition details for a data map table. Currently supports MaxCompute and HMS (EMR cluster) types only.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. Only MaxCompute and HMS (EMR cluster) table types are supported.
       *
       * @param request GetPartitionRequest
       * @return GetPartitionResponse
       */
      Models::GetPartitionResponse getPartition(const Models::GetPartitionRequest &request);

      /**
       * @summary Retrieves the details of a deployment process.
       *
       * @description >Notice: This operation may not be available in earlier SDK versions. In this case, use the GetDeployment operation instead. The parameters are the same as those described in this document.
       *
       * @param request GetPipelineRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPipelineRunResponse
       */
      Models::GetPipelineRunResponse getPipelineRunWithOptions(const Models::GetPipelineRunRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a deployment process.
       *
       * @description >Notice: This operation may not be available in earlier SDK versions. In this case, use the GetDeployment operation instead. The parameters are the same as those described in this document.
       *
       * @param request GetPipelineRunRequest
       * @return GetPipelineRunResponse
       */
      Models::GetPipelineRunResponse getPipelineRun(const Models::GetPipelineRunRequest &request);

      /**
       * @summary Retrieves the details of an approval policy based on the specified process definition ID.
       *
       * @description ## Request description
       * - This operation queries all information about a specific approval process definition by using the specified `Id` parameter.
       * - `Id` is required and must be a valid process definition ID.
       * - The returned information includes but is not limited to the basic attributes, rule conditions, notification service configurations, and approval nodes of the process definition.
       * - If the request is successful, the data containing the complete process definition object is returned. If the request fails, the corresponding error code and message are provided to help troubleshoot the issue.
       *
       * @param request GetProcessDefinitionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetProcessDefinitionResponse
       */
      Models::GetProcessDefinitionResponse getProcessDefinitionWithOptions(const Models::GetProcessDefinitionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an approval policy based on the specified process definition ID.
       *
       * @description ## Request description
       * - This operation queries all information about a specific approval process definition by using the specified `Id` parameter.
       * - `Id` is required and must be a valid process definition ID.
       * - The returned information includes but is not limited to the basic attributes, rule conditions, notification service configurations, and approval nodes of the process definition.
       * - If the request is successful, the data containing the complete process definition object is returned. If the request fails, the corresponding error code and message are provided to help troubleshoot the issue.
       *
       * @param request GetProcessDefinitionRequest
       * @return GetProcessDefinitionResponse
       */
      Models::GetProcessDefinitionResponse getProcessDefinition(const Models::GetProcessDefinitionRequest &request);

      /**
       * @summary Retrieves details for a specified approval process instance, including its approval nodes and task list.
       *
       * @description ## Request description
       * By providing the approval process instance ID, you can query all related information about the instance, such as the approval process definition, approval nodes in the current state, and details of approval tasks on each node. This API operation is primarily used to monitor and manage the status of approval processes.
       * ## Before you begin
       * Before calling this API operation, you must activate DataWorks and have the permissions to view the target approval ticket. If the approval ticket involves a workspace, make sure that the calling account has been added to the corresponding workspace.
       * You can obtain the `ProcessInstanceId` required for this API operation from the following sources:
       * - After submitting a resource permission application, you can obtain the approval process instance ID from `Data[]` in the response of [ApplyResourceAccessPermission](https://api.aliyun.com/document/dataworks-public/2024-05-18/ApplyResourceAccessPermission).
       * - When querying existing approval tickets, you can use [ListMyApplications](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListMyApplications), [ListMyRelatedApprovals](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListMyRelatedApprovals), or [ListPendingApprovals](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListPendingApprovals) and extract `Data.Data[].ProcessInstanceId` from the list items. When querying the list, you must pass in `DefSchema` and `ResourceType`.
       *
       * @param request GetProcessInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetProcessInstanceResponse
       */
      Models::GetProcessInstanceResponse getProcessInstanceWithOptions(const Models::GetProcessInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves details for a specified approval process instance, including its approval nodes and task list.
       *
       * @description ## Request description
       * By providing the approval process instance ID, you can query all related information about the instance, such as the approval process definition, approval nodes in the current state, and details of approval tasks on each node. This API operation is primarily used to monitor and manage the status of approval processes.
       * ## Before you begin
       * Before calling this API operation, you must activate DataWorks and have the permissions to view the target approval ticket. If the approval ticket involves a workspace, make sure that the calling account has been added to the corresponding workspace.
       * You can obtain the `ProcessInstanceId` required for this API operation from the following sources:
       * - After submitting a resource permission application, you can obtain the approval process instance ID from `Data[]` in the response of [ApplyResourceAccessPermission](https://api.aliyun.com/document/dataworks-public/2024-05-18/ApplyResourceAccessPermission).
       * - When querying existing approval tickets, you can use [ListMyApplications](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListMyApplications), [ListMyRelatedApprovals](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListMyRelatedApprovals), or [ListPendingApprovals](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListPendingApprovals) and extract `Data.Data[].ProcessInstanceId` from the list items. When querying the list, you must pass in `DefSchema` and `ResourceType`.
       *
       * @param request GetProcessInstanceRequest
       * @return GetProcessInstanceResponse
       */
      Models::GetProcessInstanceResponse getProcessInstance(const Models::GetProcessInstanceRequest &request);

      /**
       * @summary Queries the details of a DataWorks workspace.
       *
       * @description DataWorks Basic Edition or higher is required.
       *
       * @param request GetProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetProjectResponse
       */
      Models::GetProjectResponse getProjectWithOptions(const Models::GetProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a DataWorks workspace.
       *
       * @description DataWorks Basic Edition or higher is required.
       *
       * @param request GetProjectRequest
       * @return GetProjectResponse
       */
      Models::GetProjectResponse getProject(const Models::GetProjectRequest &request);

      /**
       * @summary Queries the details of a workspace member.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request GetProjectMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetProjectMemberResponse
       */
      Models::GetProjectMemberResponse getProjectMemberWithOptions(const Models::GetProjectMemberRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a workspace member.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request GetProjectMemberRequest
       * @return GetProjectMemberResponse
       */
      Models::GetProjectMemberResponse getProjectMember(const Models::GetProjectMemberRequest &request);

      /**
       * @summary Queries the details of a workspace role.
       *
       * @description You can call this operation only if you have purchased DataWorks Basic Edition or a later edition.
       *
       * @param request GetProjectRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetProjectRoleResponse
       */
      Models::GetProjectRoleResponse getProjectRoleWithOptions(const Models::GetProjectRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a workspace role.
       *
       * @description You can call this operation only if you have purchased DataWorks Basic Edition or a later edition.
       *
       * @param request GetProjectRoleRequest
       * @return GetProjectRoleResponse
       */
      Models::GetProjectRoleResponse getProjectRole(const Models::GetProjectRoleRequest &request);

      /**
       * @summary Queries the reference file and its upload status.
       *
       * @description Queries the metadata and upload status of a reference file. If the file content exists, returns a temporary HTTPS download URL valid for 5 minutes.
       *
       * @param request GetReferenceFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetReferenceFileResponse
       */
      Models::GetReferenceFileResponse getReferenceFileWithOptions(const Models::GetReferenceFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the reference file and its upload status.
       *
       * @description Queries the metadata and upload status of a reference file. If the file content exists, returns a temporary HTTPS download URL valid for 5 minutes.
       *
       * @param request GetReferenceFileRequest
       * @return GetReferenceFileResponse
       */
      Models::GetReferenceFileResponse getReferenceFile(const Models::GetReferenceFileRequest &request);

      /**
       * @summary Queries the result of an asynchronous workflow instance rerun operation.
       *
       * @param request GetRerunWorkflowInstancesResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRerunWorkflowInstancesResultResponse
       */
      Models::GetRerunWorkflowInstancesResultResponse getRerunWorkflowInstancesResultWithOptions(const Models::GetRerunWorkflowInstancesResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the result of an asynchronous workflow instance rerun operation.
       *
       * @param request GetRerunWorkflowInstancesResultRequest
       * @return GetRerunWorkflowInstancesResultResponse
       */
      Models::GetRerunWorkflowInstancesResultResponse getRerunWorkflowInstancesResult(const Models::GetRerunWorkflowInstancesResultRequest &request);

      /**
       * @summary Queries the information about a file resource.
       *
       * @param request GetResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetResourceResponse
       */
      Models::GetResourceResponse getResourceWithOptions(const Models::GetResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about a file resource.
       *
       * @param request GetResourceRequest
       * @return GetResourceResponse
       */
      Models::GetResourceResponse getResource(const Models::GetResourceRequest &request);

      /**
       * @summary Retrieves the details of a specified resource group by ID.
       *
       * @description You must purchase DataWorks Basic Edition or a later edition to use this feature.
       *
       * @param request GetResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetResourceGroupResponse
       */
      Models::GetResourceGroupResponse getResourceGroupWithOptions(const Models::GetResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified resource group by ID.
       *
       * @description You must purchase DataWorks Basic Edition or a later edition to use this feature.
       *
       * @param request GetResourceGroupRequest
       * @return GetResourceGroupResponse
       */
      Models::GetResourceGroupResponse getResourceGroup(const Models::GetResourceGroupRequest &request);

      /**
       * @summary Queries the information about a route based on its ID.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request GetRouteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRouteResponse
       */
      Models::GetRouteResponse getRouteWithOptions(const Models::GetRouteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about a route based on its ID.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request GetRouteRequest
       * @return GetRouteResponse
       */
      Models::GetRouteResponse getRoute(const Models::GetRouteRequest &request);

      /**
       * @summary Retrieves the details of a specified schema in Data Map. Only MaxCompute and Hologres schemas are supported.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. Only MaxCompute and Hologres types are supported.
       *
       * @param request GetSchemaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSchemaResponse
       */
      Models::GetSchemaResponse getSchemaWithOptions(const Models::GetSchemaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified schema in Data Map. Only MaxCompute and Hologres schemas are supported.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. Only MaxCompute and Hologres types are supported.
       *
       * @param request GetSchemaRequest
       * @return GetSchemaResponse
       */
      Models::GetSchemaResponse getSchema(const Models::GetSchemaRequest &request);

      /**
       * @summary Retrieves the details of a security policy based on the provided security policy ID.
       *
       * @description ## Request description
       * - This API retrieves all configuration information of a specific security policy by using the specified security policy ID.
       * - Ensure that the provided `Id` parameter value is valid and exists. Otherwise, an error message is returned.
       * - The returned data structure includes the basic information of the policy, such as the name and description, and the detailed policy content, such as control items and their settings.
       * - Note: Some fields of system default policies may be protected from modification or deletion.
       *
       * @param request GetSecurityStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSecurityStrategyResponse
       */
      Models::GetSecurityStrategyResponse getSecurityStrategyWithOptions(const Models::GetSecurityStrategyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a security policy based on the provided security policy ID.
       *
       * @description ## Request description
       * - This API retrieves all configuration information of a specific security policy by using the specified security policy ID.
       * - Ensure that the provided `Id` parameter value is valid and exists. Otherwise, an error message is returned.
       * - The returned data structure includes the basic information of the policy, such as the name and description, and the detailed policy content, such as control items and their settings.
       * - Note: Some fields of system default policies may be protected from modification or deletion.
       *
       * @param request GetSecurityStrategyRequest
       * @return GetSecurityStrategyResponse
       */
      Models::GetSecurityStrategyResponse getSecurityStrategy(const Models::GetSecurityStrategyRequest &request);

      /**
       * @summary Queries the executor status and runtime configuration by using the ExecutorJobId returned by RunSemanticJob or ListSemanticJobRuns.
       *
       * @description ## Scenarios
       * Queries the detailed status and runtime information of a specific semantic job run on the executor side to poll the execution progress or troubleshoot run failures.
       * ## Call procedure
       * 1. Call `RunSemanticJob` or `ListSemanticJobRuns` to obtain the `ExecutorJobId`.
       * 2. Use the `ProjectId` returned by the job definition as the `ProjectId` for this operation.
       * 3. Determine the current status based on the executor details in `Data`. If the job is still running, you can continue to poll this operation.
       * ## Related operations
       * Call `GetSemanticJobLog` to retrieve logs. Call `KillSemanticJob` to stop the run.
       *
       * @param request GetSemanticJobDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSemanticJobDetailResponse
       */
      Models::GetSemanticJobDetailResponse getSemanticJobDetailWithOptions(const Models::GetSemanticJobDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the executor status and runtime configuration by using the ExecutorJobId returned by RunSemanticJob or ListSemanticJobRuns.
       *
       * @description ## Scenarios
       * Queries the detailed status and runtime information of a specific semantic job run on the executor side to poll the execution progress or troubleshoot run failures.
       * ## Call procedure
       * 1. Call `RunSemanticJob` or `ListSemanticJobRuns` to obtain the `ExecutorJobId`.
       * 2. Use the `ProjectId` returned by the job definition as the `ProjectId` for this operation.
       * 3. Determine the current status based on the executor details in `Data`. If the job is still running, you can continue to poll this operation.
       * ## Related operations
       * Call `GetSemanticJobLog` to retrieve logs. Call `KillSemanticJob` to stop the run.
       *
       * @param request GetSemanticJobDetailRequest
       * @return GetSemanticJobDetailResponse
       */
      Models::GetSemanticJobDetailResponse getSemanticJobDetail(const Models::GetSemanticJobDetailRequest &request);

      /**
       * @summary Queries execution logs by using the ExecutorJobId returned by RunSemanticJob or ListSemanticJobRuns. The current POP contract exposes only the task and workspace identifiers and returns default log segments.
       *
       * @description ## Scenarios
       * Reads the execution logs of a semantic job run to observe the execution process and identify failure causes.
       * ## Procedure
       * 1. Specify the run by using `RunSemanticJob.Data.ExecutorJobId` or `ListSemanticJobRuns[].ExecutorJobId`.
       * 2. Call this operation with the `ProjectId` of the corresponding task.
       * 3. Analyze the log segments in `Data` together with the run status returned by `GetSemanticJobDetail`.
       * ## Before you begin
       * Logs are used for diagnostics and do not represent the final result files. Obtain result artifacts by calling `DownloadSemanticResults`.
       *
       * @param request GetSemanticJobLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSemanticJobLogResponse
       */
      Models::GetSemanticJobLogResponse getSemanticJobLogWithOptions(const Models::GetSemanticJobLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries execution logs by using the ExecutorJobId returned by RunSemanticJob or ListSemanticJobRuns. The current POP contract exposes only the task and workspace identifiers and returns default log segments.
       *
       * @description ## Scenarios
       * Reads the execution logs of a semantic job run to observe the execution process and identify failure causes.
       * ## Procedure
       * 1. Specify the run by using `RunSemanticJob.Data.ExecutorJobId` or `ListSemanticJobRuns[].ExecutorJobId`.
       * 2. Call this operation with the `ProjectId` of the corresponding task.
       * 3. Analyze the log segments in `Data` together with the run status returned by `GetSemanticJobDetail`.
       * ## Before you begin
       * Logs are used for diagnostics and do not represent the final result files. Obtain result artifacts by calling `DownloadSemanticResults`.
       *
       * @param request GetSemanticJobLogRequest
       * @return GetSemanticJobLogResponse
       */
      Models::GetSemanticJobLogResponse getSemanticJobLog(const Models::GetSemanticJobLogRequest &request);

      /**
       * @summary Queries the details of a specified personal development environment instance.
       *
       * @description Queries the basic information, running status, image, network, datasets, and credential configurations of a specified personal development environment (ServerIDE) instance.
       *
       * @param request GetServerIdeInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetServerIdeInstanceResponse
       */
      Models::GetServerIdeInstanceResponse getServerIdeInstanceWithOptions(const Models::GetServerIdeInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified personal development environment instance.
       *
       * @description Queries the basic information, running status, image, network, datasets, and credential configurations of a specified personal development environment (ServerIDE) instance.
       *
       * @param request GetServerIdeInstanceRequest
       * @return GetServerIdeInstanceResponse
       */
      Models::GetServerIdeInstanceResponse getServerIdeInstance(const Models::GetServerIdeInstanceRequest &request);

      /**
       * @summary Retrieves the details of a single skill by name, including the SKILL.md body and the bundle download URL.
       *
       * @description ## Request description
       * - **Request parameters**: The name of the skill to retrieve is required.
       * - **Response parameters**: Returns the details of the skill, including the name, description, creator ID, last modifier ID, visibility level and scope, SKILL.md body, temporary download URL for bundle.zip (no additional authentication is required, but the URL has an expiration time), creation time, and last modification time.
       * - **Precautions**: BundleUrl is a temporary download URL. If the URL expires, you must call this operation again to obtain a new URL.
       *
       * @param request GetSkillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSkillResponse
       */
      Models::GetSkillResponse getSkillWithOptions(const Models::GetSkillRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a single skill by name, including the SKILL.md body and the bundle download URL.
       *
       * @description ## Request description
       * - **Request parameters**: The name of the skill to retrieve is required.
       * - **Response parameters**: Returns the details of the skill, including the name, description, creator ID, last modifier ID, visibility level and scope, SKILL.md body, temporary download URL for bundle.zip (no additional authentication is required, but the URL has an expiration time), creation time, and last modification time.
       * - **Precautions**: BundleUrl is a temporary download URL. If the URL expires, you must call this operation again to obtain a new URL.
       *
       * @param request GetSkillRequest
       * @return GetSkillResponse
       */
      Models::GetSkillResponse getSkill(const Models::GetSkillRequest &request);

      /**
       * @summary Retrieves the details of a version snapshot.
       *
       * @param request GetSnapshotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSnapshotResponse
       */
      Models::GetSnapshotResponse getSnapshotWithOptions(const Models::GetSnapshotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a version snapshot.
       *
       * @param request GetSnapshotRequest
       * @return GetSnapshotResponse
       */
      Models::GetSnapshotResponse getSnapshot(const Models::GetSnapshotRequest &request);

      /**
       * @summary Queries the details of a specified table in DataWorks Data Map. You can choose whether to return business metadata.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this API.
       *
       * @param request GetTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTableResponse
       */
      Models::GetTableResponse getTableWithOptions(const Models::GetTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified table in DataWorks Data Map. You can choose whether to return business metadata.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this API.
       *
       * @param request GetTableRequest
       * @return GetTableResponse
       */
      Models::GetTableResponse getTable(const Models::GetTableRequest &request);

      /**
       * @summary Retrieves the details of a specified task.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request GetTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTaskResponse
       */
      Models::GetTaskResponse getTaskWithOptions(const Models::GetTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified task.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request GetTaskRequest
       * @return GetTaskResponse
       */
      Models::GetTaskResponse getTask(const Models::GetTaskRequest &request);

      /**
       * @summary Retrieves the details of a specified task instance.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request GetTaskInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTaskInstanceResponse
       */
      Models::GetTaskInstanceResponse getTaskInstanceWithOptions(const Models::GetTaskInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified task instance.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request GetTaskInstanceRequest
       * @return GetTaskInstanceResponse
       */
      Models::GetTaskInstanceResponse getTaskInstance(const Models::GetTaskInstanceRequest &request);

      /**
       * @summary Retrieves the runtime log of a specific run for a specified task instance.
       *
       * @description This operation requires DataWorks Basic Edition or higher.
       *
       * @param request GetTaskInstanceLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTaskInstanceLogResponse
       */
      Models::GetTaskInstanceLogResponse getTaskInstanceLogWithOptions(const Models::GetTaskInstanceLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the runtime log of a specific run for a specified task instance.
       *
       * @description This operation requires DataWorks Basic Edition or higher.
       *
       * @param request GetTaskInstanceLogRequest
       * @return GetTaskInstanceLogResponse
       */
      Models::GetTaskInstanceLogResponse getTaskInstanceLog(const Models::GetTaskInstanceLogRequest &request);

      /**
       * @summary Queries the result of an asynchronous task update.
       *
       * @description This operation requires DataWorks Basic Edition or a higher edition.
       *
       * @param request GetUpdateTaskResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUpdateTaskResultResponse
       */
      Models::GetUpdateTaskResultResponse getUpdateTaskResultWithOptions(const Models::GetUpdateTaskResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the result of an asynchronous task update.
       *
       * @description This operation requires DataWorks Basic Edition or a higher edition.
       *
       * @param request GetUpdateTaskResultRequest
       * @return GetUpdateTaskResultResponse
       */
      Models::GetUpdateTaskResultResponse getUpdateTaskResult(const Models::GetUpdateTaskResultRequest &request);

      /**
       * @summary Retrieves the details of a specified workflow.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request GetWorkflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkflowResponse
       */
      Models::GetWorkflowResponse getWorkflowWithOptions(const Models::GetWorkflowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified workflow.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request GetWorkflowRequest
       * @return GetWorkflowResponse
       */
      Models::GetWorkflowResponse getWorkflow(const Models::GetWorkflowRequest &request);

      /**
       * @summary Queries the information about a workflow.
       *
       * @param request GetWorkflowDefinitionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkflowDefinitionResponse
       */
      Models::GetWorkflowDefinitionResponse getWorkflowDefinitionWithOptions(const Models::GetWorkflowDefinitionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about a workflow.
       *
       * @param request GetWorkflowDefinitionRequest
       * @return GetWorkflowDefinitionResponse
       */
      Models::GetWorkflowDefinitionResponse getWorkflowDefinition(const Models::GetWorkflowDefinitionRequest &request);

      /**
       * @summary Retrieves the details of a specified workflow instance.
       *
       * @description This feature requires DataWorks Basic Edition or higher. Before calling this operation, call ListWorkflowInstances with ProjectId and BizDate to obtain the workflow instance ID. You can query ProjectId by calling ListProjects.
       *
       * @param request GetWorkflowInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkflowInstanceResponse
       */
      Models::GetWorkflowInstanceResponse getWorkflowInstanceWithOptions(const Models::GetWorkflowInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified workflow instance.
       *
       * @description This feature requires DataWorks Basic Edition or higher. Before calling this operation, call ListWorkflowInstances with ProjectId and BizDate to obtain the workflow instance ID. You can query ProjectId by calling ListProjects.
       *
       * @param request GetWorkflowInstanceRequest
       * @return GetWorkflowInstanceResponse
       */
      Models::GetWorkflowInstanceResponse getWorkflowInstance(const Models::GetWorkflowInstanceRequest &request);

      /**
       * @summary Grants knowledge base retrieval permissions to a specified user.
       *
       * @description Grants retrieval permissions to a user. Only the knowledge base owner or administrator can perform this operation. The caller and tenant are determined by the POP authentication context.
       *
       * @param request GrantKnowledgeBaseRetrievalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GrantKnowledgeBaseRetrievalResponse
       */
      Models::GrantKnowledgeBaseRetrievalResponse grantKnowledgeBaseRetrievalWithOptions(const Models::GrantKnowledgeBaseRetrievalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants knowledge base retrieval permissions to a specified user.
       *
       * @description Grants retrieval permissions to a user. Only the knowledge base owner or administrator can perform this operation. The caller and tenant are determined by the POP authentication context.
       *
       * @param request GrantKnowledgeBaseRetrievalRequest
       * @return GrantKnowledgeBaseRetrievalResponse
       */
      Models::GrantKnowledgeBaseRetrievalResponse grantKnowledgeBaseRetrieval(const Models::GrantKnowledgeBaseRetrievalRequest &request);

      /**
       * @summary Grants workspace roles to a workspace member.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param tmpReq GrantMemberProjectRolesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GrantMemberProjectRolesResponse
       */
      Models::GrantMemberProjectRolesResponse grantMemberProjectRolesWithOptions(const Models::GrantMemberProjectRolesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants workspace roles to a workspace member.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request GrantMemberProjectRolesRequest
       * @return GrantMemberProjectRolesResponse
       */
      Models::GrantMemberProjectRolesResponse grantMemberProjectRoles(const Models::GrantMemberProjectRolesRequest &request);

      /**
       * @summary Imports a certificate file.
       *
       * @description 1. You must purchase DataWorks Basic Edition or higher to use this feature.
       * 2. You must have at least one of the following roles in the DataWorks workspace: tenant owner, workspace administrator, project owner, or O&M engineer.
       * ## Java SDK file upload example
       * Pass the `client` initialized for the target region. Before you call the operation, replace `0L` in the example with the ID of the DataWorks workspace where you want to import the certificate, and update the local certificate file path `ca.crt` as needed. This method does not require an OSS bucket or a public download URL.
       * ```java
       * import com.aliyun.dataworks_public20240518.Client;
       * import com.aliyun.dataworks_public20240518.models.ImportCertificateAdvanceRequest;
       * import com.aliyun.teautil.models.RuntimeOptions;
       * import java.io.InputStream;
       * import java.nio.file.Files;
       * import java.nio.file.Paths;
       * public final class ImportCertificateExample {
       *     public static void importLocalCertificate(Client client) throws Exception {
       *         try (InputStream file = Files.newInputStream(Paths.get("ca.crt"))) {
       *             ImportCertificateAdvanceRequest request = new ImportCertificateAdvanceRequest()
       *                 .setProjectId(0L) // Replace with your DataWorks workspace ID
       *                 .setName("ca.crt")
       *                 .setCertificateFileObject(file);
       *             client.importCertificateAdvance(request, new RuntimeOptions());
       *         }
       *     }
       * }
       * ```
       *
       * @param request ImportCertificateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImportCertificateResponse
       */
      Models::ImportCertificateResponse importCertificateWithOptions(const Models::ImportCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports a certificate file.
       *
       * @description 1. You must purchase DataWorks Basic Edition or higher to use this feature.
       * 2. You must have at least one of the following roles in the DataWorks workspace: tenant owner, workspace administrator, project owner, or O&M engineer.
       * ## Java SDK file upload example
       * Pass the `client` initialized for the target region. Before you call the operation, replace `0L` in the example with the ID of the DataWorks workspace where you want to import the certificate, and update the local certificate file path `ca.crt` as needed. This method does not require an OSS bucket or a public download URL.
       * ```java
       * import com.aliyun.dataworks_public20240518.Client;
       * import com.aliyun.dataworks_public20240518.models.ImportCertificateAdvanceRequest;
       * import com.aliyun.teautil.models.RuntimeOptions;
       * import java.io.InputStream;
       * import java.nio.file.Files;
       * import java.nio.file.Paths;
       * public final class ImportCertificateExample {
       *     public static void importLocalCertificate(Client client) throws Exception {
       *         try (InputStream file = Files.newInputStream(Paths.get("ca.crt"))) {
       *             ImportCertificateAdvanceRequest request = new ImportCertificateAdvanceRequest()
       *                 .setProjectId(0L) // Replace with your DataWorks workspace ID
       *                 .setName("ca.crt")
       *                 .setCertificateFileObject(file);
       *             client.importCertificateAdvance(request, new RuntimeOptions());
       *         }
       *     }
       * }
       * ```
       *
       * @param request ImportCertificateRequest
       * @return ImportCertificateResponse
       */
      Models::ImportCertificateResponse importCertificate(const Models::ImportCertificateRequest &request);

      Models::ImportCertificateResponse importCertificateAdvance(const Models::ImportCertificateAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports a workflow node defined by FlowSpec and its internal child nodes into Data Studio.
       *
       * @description >Notice: 
       * - This operation does not support importing multiple workflows. If more than one workflow is defined in the FlowSpec, all workflows after the first one are ignored.
       * - This is an asynchronous operation. Calling this operation returns an asynchronous task object. To query the execution status of the task, call GetJobStatus.
       *
       * @param request ImportWorkflowDefinitionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImportWorkflowDefinitionResponse
       */
      Models::ImportWorkflowDefinitionResponse importWorkflowDefinitionWithOptions(const Models::ImportWorkflowDefinitionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports a workflow node defined by FlowSpec and its internal child nodes into Data Studio.
       *
       * @description >Notice: 
       * - This operation does not support importing multiple workflows. If more than one workflow is defined in the FlowSpec, all workflows after the first one are ignored.
       * - This is an asynchronous operation. Calling this operation returns an asynchronous task object. To query the execution status of the task, call GetJobStatus.
       *
       * @param request ImportWorkflowDefinitionRequest
       * @return ImportWorkflowDefinitionResponse
       */
      Models::ImportWorkflowDefinitionResponse importWorkflowDefinition(const Models::ImportWorkflowDefinitionRequest &request);

      /**
       * @summary Stops a specified run by using the ExecutorJobId returned by RunSemanticJob or ListSemanticJobRuns. A successful call indicates only that the stop request has been accepted. Query the final status by calling GetSemanticJobDetail.
       *
       * @description ## Scenarios
       * Sends a stop request to the executor for a specified semantic job run. This is applicable to scenarios where a job runs for an extended period, requires manual termination, or needs resource reclamation.
       * ## Procedure
       * 1. Obtain the `ExecutorJobId` from `RunSemanticJob` or `ListSemanticJobRuns`, and use the `ProjectId` of the job.
       * 2. Optionally specify `RetryTimes`.
       * 3. After the call, poll the final status by calling `GetSemanticJobDetail`. If necessary, call `GetSemanticJobLog` for diagnostics.
       * ## Precautions
       * A successful response indicates only that the stop request has been processed. It does not mean that the job has reached a terminal state.
       *
       * @param request KillSemanticJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return KillSemanticJobResponse
       */
      Models::KillSemanticJobResponse killSemanticJobWithOptions(const Models::KillSemanticJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a specified run by using the ExecutorJobId returned by RunSemanticJob or ListSemanticJobRuns. A successful call indicates only that the stop request has been accepted. Query the final status by calling GetSemanticJobDetail.
       *
       * @description ## Scenarios
       * Sends a stop request to the executor for a specified semantic job run. This is applicable to scenarios where a job runs for an extended period, requires manual termination, or needs resource reclamation.
       * ## Procedure
       * 1. Obtain the `ExecutorJobId` from `RunSemanticJob` or `ListSemanticJobRuns`, and use the `ProjectId` of the job.
       * 2. Optionally specify `RetryTimes`.
       * 3. After the call, poll the final status by calling `GetSemanticJobDetail`. If necessary, call `GetSemanticJobLog` for diagnostics.
       * ## Precautions
       * A successful response indicates only that the stop request has been processed. It does not mean that the job has reached a terminal state.
       *
       * @param request KillSemanticJobRequest
       * @return KillSemanticJobResponse
       */
      Models::KillSemanticJobResponse killSemanticJob(const Models::KillSemanticJobRequest &request);

      /**
       * @summary Lists the agent models available to the current caller in the specified region, with their supported reasoning effort levels. The results are paginated.
       *
       * @description Returns the available models, the platform-recommended default model, the default Fast flag from the governance directory, and reasoning capabilities for the current caller, tenant, and region. Use `NextToken` to retrieve the next page. The response omits `NextToken` on the last page.
       *
       * @param request ListAgentModelsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentModelsResponse
       */
      Models::ListAgentModelsResponse listAgentModelsWithOptions(const Models::ListAgentModelsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the agent models available to the current caller in the specified region, with their supported reasoning effort levels. The results are paginated.
       *
       * @description Returns the available models, the platform-recommended default model, the default Fast flag from the governance directory, and reasoning capabilities for the current caller, tenant, and region. Use `NextToken` to retrieve the next page. The response omits `NextToken` on the last page.
       *
       * @param request ListAgentModelsRequest
       * @return ListAgentModelsResponse
       */
      Models::ListAgentModelsResponse listAgentModels(const Models::ListAgentModelsRequest &request);

      /**
       * @summary Queries the list of artifact files produced by a specified session.
       *
       * @description ## Operation description
       * - This operation queries all artifact files generated in a specific session. You can use the `Params.RequestId` parameter to filter files produced by a single request.
       * - The `NextToken` parameter is used to retrieve more results in a paginated manner. You do not need to provide this value for the first call.
       * - By default, a maximum of 50 records are returned per page. You can adjust this value by using the `MaxResults` parameter.
       *
       * @param tmpReq ListAgentSessionArtifactsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentSessionArtifactsResponse
       */
      Models::ListAgentSessionArtifactsResponse listAgentSessionArtifactsWithOptions(const Models::ListAgentSessionArtifactsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of artifact files produced by a specified session.
       *
       * @description ## Operation description
       * - This operation queries all artifact files generated in a specific session. You can use the `Params.RequestId` parameter to filter files produced by a single request.
       * - The `NextToken` parameter is used to retrieve more results in a paginated manner. You do not need to provide this value for the first call.
       * - By default, a maximum of 50 records are returned per page. You can adjust this value by using the `MaxResults` parameter.
       *
       * @param request ListAgentSessionArtifactsRequest
       * @return ListAgentSessionArtifactsResponse
       */
      Models::ListAgentSessionArtifactsResponse listAgentSessionArtifacts(const Models::ListAgentSessionArtifactsRequest &request);

      /**
       * @summary Retrieves the conversation history list of agent sessions.
       *
       * @description ## Request instructions
       * - You must specify at least one of `Params.AgentName` and `Params.SessionSourceList`. You can also filter sessions by `Params.TagList`, `Params.SessionId`, and `Params.SessionTitle`.
       * - If `Params.Archived` is set to `true`, only archived sessions are queried. If it is set to `false` or omitted, only unarchived sessions are queried. To query both types of sessions, send separate requests and handle the pagination for each.
       * - The session list is located in `JsonRpcResponse.Result.AgentSessions`. The pagination information is located in `TotalCount`, `MaxResults`, and `NextToken` under the same `Result`.
       * - The default value of `Params.MaxResults` is 50. For the first page, you can pass `Params.NextToken=1`. For subsequent pages, pass the `NextToken` value from the response as is.
       *
       * @param tmpReq ListAgentSessionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentSessionsResponse
       */
      Models::ListAgentSessionsResponse listAgentSessionsWithOptions(const Models::ListAgentSessionsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the conversation history list of agent sessions.
       *
       * @description ## Request instructions
       * - You must specify at least one of `Params.AgentName` and `Params.SessionSourceList`. You can also filter sessions by `Params.TagList`, `Params.SessionId`, and `Params.SessionTitle`.
       * - If `Params.Archived` is set to `true`, only archived sessions are queried. If it is set to `false` or omitted, only unarchived sessions are queried. To query both types of sessions, send separate requests and handle the pagination for each.
       * - The session list is located in `JsonRpcResponse.Result.AgentSessions`. The pagination information is located in `TotalCount`, `MaxResults`, and `NextToken` under the same `Result`.
       * - The default value of `Params.MaxResults` is 50. For the first page, you can pass `Params.NextToken=1`. For subsequent pages, pass the `NextToken` value from the response as is.
       *
       * @param request ListAgentSessionsRequest
       * @return ListAgentSessionsResponse
       */
      Models::ListAgentSessionsResponse listAgentSessions(const Models::ListAgentSessionsRequest &request);

      /**
       * @summary Queries the list of agents available to the current tenant, with support for filtering by name and pagination.
       *
       * @description ## Request description
       * - This operation queries all available agents under the current tenant.
       * - Supports exact match filtering by using the `agentName` parameter.
       *
       * @param tmpReq ListAgentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentsResponse
       */
      Models::ListAgentsResponse listAgentsWithOptions(const Models::ListAgentsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of agents available to the current tenant, with support for filtering by name and pagination.
       *
       * @description ## Request description
       * - This operation queries all available agents under the current tenant.
       * - Supports exact match filtering by using the `agentName` parameter.
       *
       * @param request ListAgentsRequest
       * @return ListAgentsResponse
       */
      Models::ListAgentsResponse listAgents(const Models::ListAgentsRequest &request);

      /**
       * @summary Queries custom monitoring alert rules by page.
       *
       * @param tmpReq ListAlertRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertRulesResponse
       */
      Models::ListAlertRulesResponse listAlertRulesWithOptions(const Models::ListAlertRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries custom monitoring alert rules by page.
       *
       * @param request ListAlertRulesRequest
       * @return ListAlertRulesResponse
       */
      Models::ListAlertRulesResponse listAlertRules(const Models::ListAlertRulesRequest &request);

      /**
       * @summary Queries a list of workflows.
       *
       * @description ## Prerequisites and common errors
       * - This operation requires the tenant to have activated DataWorks Enterprise Edition or Ultimate Edition. If the edition is not activated, or the calling account lacks access permissions to the target workspace, the operation returns a 403 `Forbidden.Access` error (error code `9990010001`) with the error message `Access is forbidden. Please first activate DataWorks Enterprise Edition or Flagship Edition.`
       *
       * @param request ListBusinessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListBusinessResponse
       */
      Models::ListBusinessResponse listBusinessWithOptions(const Models::ListBusinessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of workflows.
       *
       * @description ## Prerequisites and common errors
       * - This operation requires the tenant to have activated DataWorks Enterprise Edition or Ultimate Edition. If the edition is not activated, or the calling account lacks access permissions to the target workspace, the operation returns a 403 `Forbidden.Access` error (error code `9990010001`) with the error message `Access is forbidden. Please first activate DataWorks Enterprise Edition or Flagship Edition.`
       *
       * @param request ListBusinessRequest
       * @return ListBusinessResponse
       */
      Models::ListBusinessResponse listBusiness(const Models::ListBusinessRequest &request);

      /**
       * @summary Queries the versions of a specified scheduling calendar.
       *
       * @description DataWorks Enterprise Edition is required. Before calling this operation, you must create a scheduling calendar by calling CreateCalendar, or query existing calendars and obtain the calendar ID by calling ListCalendars.
       *
       * @param request ListCalendarVersionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCalendarVersionsResponse
       */
      Models::ListCalendarVersionsResponse listCalendarVersionsWithOptions(const Models::ListCalendarVersionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the versions of a specified scheduling calendar.
       *
       * @description DataWorks Enterprise Edition is required. Before calling this operation, you must create a scheduling calendar by calling CreateCalendar, or query existing calendars and obtain the calendar ID by calling ListCalendars.
       *
       * @param request ListCalendarVersionsRequest
       * @return ListCalendarVersionsResponse
       */
      Models::ListCalendarVersionsResponse listCalendarVersions(const Models::ListCalendarVersionsRequest &request);

      /**
       * @summary Retrieves a list of scheduling calendars.
       *
       * @description DataWorks Enterprise Edition is required.
       *
       * @param request ListCalendarsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCalendarsResponse
       */
      Models::ListCalendarsResponse listCalendarsWithOptions(const Models::ListCalendarsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of scheduling calendars.
       *
       * @description DataWorks Enterprise Edition is required.
       *
       * @param request ListCalendarsRequest
       * @return ListCalendarsResponse
       */
      Models::ListCalendarsResponse listCalendars(const Models::ListCalendarsRequest &request);

      /**
       * @summary Queries a list of catalogs in Data Map. Only catalogs of the Data Lake Formation (DLF) and StarRocks metadata crawler types are supported. For the DLF metadata crawler type, all supported data catalogs are returned. For the StarRocks metadata crawler type, data catalogs in a specific instance are returned.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       *
       * @param tmpReq ListCatalogsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCatalogsResponse
       */
      Models::ListCatalogsResponse listCatalogsWithOptions(const Models::ListCatalogsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of catalogs in Data Map. Only catalogs of the Data Lake Formation (DLF) and StarRocks metadata crawler types are supported. For the DLF metadata crawler type, all supported data catalogs are returned. For the StarRocks metadata crawler type, data catalogs in a specific instance are returned.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       *
       * @param request ListCatalogsRequest
       * @return ListCatalogsResponse
       */
      Models::ListCatalogsResponse listCatalogs(const Models::ListCatalogsRequest &request);

      /**
       * @summary Retrieves a list of certificate files.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. You must have at least one of the following roles in the DataWorks workspace: Tenant Owner, Workspace Administrator, Deployer, Developer, Guest, Project Owner, Operator, Model Designer, Security Administrator, Data Analyst, Open Platform Administrator, or Data Governance Administrator.
       *
       * @param request ListCertificatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCertificatesResponse
       */
      Models::ListCertificatesResponse listCertificatesWithOptions(const Models::ListCertificatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of certificate files.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. You must have at least one of the following roles in the DataWorks workspace: Tenant Owner, Workspace Administrator, Deployer, Developer, Guest, Project Owner, Operator, Model Designer, Security Administrator, Data Analyst, Open Platform Administrator, or Data Governance Administrator.
       *
       * @param request ListCertificatesRequest
       * @return ListCertificatesResponse
       */
      Models::ListCertificatesResponse listCertificates(const Models::ListCertificatesRequest &request);

      /**
       * @summary Lists code reviews with pagination.
       *
       * @param request ListCodeReviewsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCodeReviewsResponse
       */
      Models::ListCodeReviewsResponse listCodeReviewsWithOptions(const Models::ListCodeReviewsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists code reviews with pagination.
       *
       * @param request ListCodeReviewsRequest
       * @return ListCodeReviewsResponse
       */
      Models::ListCodeReviewsResponse listCodeReviews(const Models::ListCodeReviewsRequest &request);

      /**
       * @summary Queries the columns of a specified table in DataWorks Data Map.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request ListColumnsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListColumnsResponse
       */
      Models::ListColumnsResponse listColumnsWithOptions(const Models::ListColumnsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the columns of a specified table in DataWorks Data Map.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request ListColumnsRequest
       * @return ListColumnsResponse
       */
      Models::ListColumnsResponse listColumns(const Models::ListColumnsRequest &request);

      /**
       * @summary Retrieves a list of components.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request ListComponentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListComponentsResponse
       */
      Models::ListComponentsResponse listComponentsWithOptions(const Models::ListComponentsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of components.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request ListComponentsRequest
       * @return ListComponentsResponse
       */
      Models::ListComponentsResponse listComponents(const Models::ListComponentsRequest &request);

      /**
       * @summary Queries the list of computing resources that meet the specified business information.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. You must have at least one of the following roles in the DataWorks workspace: Tenant Owner, Workspace Administrator, Deployer, Developer, Guest, Project Owner, Operator, Model Designer, Security Administrator, Data Analyst, Open Platform Administrator, or Data Governance Administrator.
       *
       * @param tmpReq ListComputeResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListComputeResourcesResponse
       */
      Models::ListComputeResourcesResponse listComputeResourcesWithOptions(const Models::ListComputeResourcesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of computing resources that meet the specified business information.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. You must have at least one of the following roles in the DataWorks workspace: Tenant Owner, Workspace Administrator, Deployer, Developer, Guest, Project Owner, Operator, Model Designer, Security Administrator, Data Analyst, Open Platform Administrator, or Data Governance Administrator.
       *
       * @param request ListComputeResourcesRequest
       * @return ListComputeResourcesResponse
       */
      Models::ListComputeResourcesResponse listComputeResources(const Models::ListComputeResourcesRequest &request);

      /**
       * @summary Queries the run records of a specified metadata crawler by paging, with optional filtering by time range and run status.
       *
       * @description ## Scenarios
       * Queries the run records of a specified metadata crawler within the last 30 days by paging, with optional filtering by run start time and status.
       * ## Recommended workflow
       * 1. Invoke `ListCrawlers` to obtain the crawler ID.
       * 2. Invoke this operation to query run records and node instance IDs.
       * 3. For asynchronous operations such as running or stopping, use the final status returned by this operation as the source of truth.
       * ## Edition requirements
       * DataWorks Basic Edition or a higher edition is required.
       * ## Precautions
       * If no time range is specified, the system queries records from the last 30 days by default.
       *
       * @param request ListCrawlerRunsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCrawlerRunsResponse
       */
      Models::ListCrawlerRunsResponse listCrawlerRunsWithOptions(const Models::ListCrawlerRunsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the run records of a specified metadata crawler by paging, with optional filtering by time range and run status.
       *
       * @description ## Scenarios
       * Queries the run records of a specified metadata crawler within the last 30 days by paging, with optional filtering by run start time and status.
       * ## Recommended workflow
       * 1. Invoke `ListCrawlers` to obtain the crawler ID.
       * 2. Invoke this operation to query run records and node instance IDs.
       * 3. For asynchronous operations such as running or stopping, use the final status returned by this operation as the source of truth.
       * ## Edition requirements
       * DataWorks Basic Edition or a higher edition is required.
       * ## Precautions
       * If no time range is specified, the system queries records from the last 30 days by default.
       *
       * @param request ListCrawlerRunsRequest
       * @return ListCrawlerRunsResponse
       */
      Models::ListCrawlerRunsResponse listCrawlerRuns(const Models::ListCrawlerRunsRequest &request);

      /**
       * @summary Queries a list of metadata crawler types supported in Data Map. The subtypes of the types and the hierarchical relationship between the subtypes are also returned.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCrawlerTypesResponse
       */
      Models::ListCrawlerTypesResponse listCrawlerTypesWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of metadata crawler types supported in Data Map. The subtypes of the types and the hierarchical relationship between the subtypes are also returned.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       *
       * @return ListCrawlerTypesResponse
       */
      Models::ListCrawlerTypesResponse listCrawlerTypes();

      /**
       * @summary Queries metadata crawlers by paged query, and supports filtering by workspace, data source, type, environment, owner, and name.
       *
       * @description ## Scenarios
       * Performs a paged query of metadata crawlers that you have access to. Supports filtering by workspace, data source, crawler type, environment, owner, and name.
       * ## Recommended flow
       * 1. Combine filter conditions as needed to perform a conditional query of the crawler list.
       * 2. Use the returned crawler IDs to invoke the get details, update, run, stop, run records, or delete operations.
       * ## Version requirements
       * DataWorks Basic Edition or higher is required.
       * ## Precautions
       * When multiple filter conditions are provided at the same time, they take effect in combination. The name field supports fuzzy match.
       *
       * @param tmpReq ListCrawlersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCrawlersResponse
       */
      Models::ListCrawlersResponse listCrawlersWithOptions(const Models::ListCrawlersRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries metadata crawlers by paged query, and supports filtering by workspace, data source, type, environment, owner, and name.
       *
       * @description ## Scenarios
       * Performs a paged query of metadata crawlers that you have access to. Supports filtering by workspace, data source, crawler type, environment, owner, and name.
       * ## Recommended flow
       * 1. Combine filter conditions as needed to perform a conditional query of the crawler list.
       * 2. Use the returned crawler IDs to invoke the get details, update, run, stop, run records, or delete operations.
       * ## Version requirements
       * DataWorks Basic Edition or higher is required.
       * ## Precautions
       * When multiple filter conditions are provided at the same time, they take effect in combination. The name field supports fuzzy match.
       *
       * @param request ListCrawlersRequest
       * @return ListCrawlersResponse
       */
      Models::ListCrawlersResponse listCrawlers(const Models::ListCrawlersRequest &request);

      /**
       * @summary Queries cross-cloud deployment candidates.
       *
       * @param request ListCrossCloudDeploymentCandidatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCrossCloudDeploymentCandidatesResponse
       */
      Models::ListCrossCloudDeploymentCandidatesResponse listCrossCloudDeploymentCandidatesWithOptions(const Models::ListCrossCloudDeploymentCandidatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries cross-cloud deployment candidates.
       *
       * @param request ListCrossCloudDeploymentCandidatesRequest
       * @return ListCrossCloudDeploymentCandidatesResponse
       */
      Models::ListCrossCloudDeploymentCandidatesResponse listCrossCloudDeploymentCandidates(const Models::ListCrossCloudDeploymentCandidatesRequest &request);

      /**
       * @summary Queries cross-cloud deployment environments.
       *
       * @param request ListCrossCloudDeploymentEnvironmentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCrossCloudDeploymentEnvironmentsResponse
       */
      Models::ListCrossCloudDeploymentEnvironmentsResponse listCrossCloudDeploymentEnvironmentsWithOptions(const Models::ListCrossCloudDeploymentEnvironmentsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries cross-cloud deployment environments.
       *
       * @param request ListCrossCloudDeploymentEnvironmentsRequest
       * @return ListCrossCloudDeploymentEnvironmentsResponse
       */
      Models::ListCrossCloudDeploymentEnvironmentsResponse listCrossCloudDeploymentEnvironments(const Models::ListCrossCloudDeploymentEnvironmentsRequest &request);

      /**
       * @summary Queries the release items of a cross-cloud export pipeline.
       *
       * @param request ListCrossCloudExportPipelineRunItemsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCrossCloudExportPipelineRunItemsResponse
       */
      Models::ListCrossCloudExportPipelineRunItemsResponse listCrossCloudExportPipelineRunItemsWithOptions(const Models::ListCrossCloudExportPipelineRunItemsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the release items of a cross-cloud export pipeline.
       *
       * @param request ListCrossCloudExportPipelineRunItemsRequest
       * @return ListCrossCloudExportPipelineRunItemsResponse
       */
      Models::ListCrossCloudExportPipelineRunItemsResponse listCrossCloudExportPipelineRunItems(const Models::ListCrossCloudExportPipelineRunItemsRequest &request);

      /**
       * @summary Lists the release items for a cross-cloud import pipeline run.
       *
       * @param request ListCrossCloudImportPipelineRunItemsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCrossCloudImportPipelineRunItemsResponse
       */
      Models::ListCrossCloudImportPipelineRunItemsResponse listCrossCloudImportPipelineRunItemsWithOptions(const Models::ListCrossCloudImportPipelineRunItemsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the release items for a cross-cloud import pipeline run.
       *
       * @param request ListCrossCloudImportPipelineRunItemsRequest
       * @return ListCrossCloudImportPipelineRunItemsResponse
       */
      Models::ListCrossCloudImportPipelineRunItemsResponse listCrossCloudImportPipelineRunItems(const Models::ListCrossCloudImportPipelineRunItemsRequest &request);

      /**
       * @summary Queries candidate objects for cross-workspace deployment.
       *
       * @param request ListCrossProjectDeploymentCandidatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCrossProjectDeploymentCandidatesResponse
       */
      Models::ListCrossProjectDeploymentCandidatesResponse listCrossProjectDeploymentCandidatesWithOptions(const Models::ListCrossProjectDeploymentCandidatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries candidate objects for cross-workspace deployment.
       *
       * @param request ListCrossProjectDeploymentCandidatesRequest
       * @return ListCrossProjectDeploymentCandidatesResponse
       */
      Models::ListCrossProjectDeploymentCandidatesResponse listCrossProjectDeploymentCandidates(const Models::ListCrossProjectDeploymentCandidatesRequest &request);

      /**
       * @summary Queries cross-workspace deployment environments.
       *
       * @param request ListCrossProjectDeploymentEnvironmentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCrossProjectDeploymentEnvironmentsResponse
       */
      Models::ListCrossProjectDeploymentEnvironmentsResponse listCrossProjectDeploymentEnvironmentsWithOptions(const Models::ListCrossProjectDeploymentEnvironmentsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries cross-workspace deployment environments.
       *
       * @param request ListCrossProjectDeploymentEnvironmentsRequest
       * @return ListCrossProjectDeploymentEnvironmentsResponse
       */
      Models::ListCrossProjectDeploymentEnvironmentsResponse listCrossProjectDeploymentEnvironments(const Models::ListCrossProjectDeploymentEnvironmentsRequest &request);

      /**
       * @summary Lists deployment items in a cross-workspace deployment pipeline.
       *
       * @param request ListCrossProjectPipelineRunItemsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCrossProjectPipelineRunItemsResponse
       */
      Models::ListCrossProjectPipelineRunItemsResponse listCrossProjectPipelineRunItemsWithOptions(const Models::ListCrossProjectPipelineRunItemsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists deployment items in a cross-workspace deployment pipeline.
       *
       * @param request ListCrossProjectPipelineRunItemsRequest
       * @return ListCrossProjectPipelineRunItemsResponse
       */
      Models::ListCrossProjectPipelineRunItemsResponse listCrossProjectPipelineRunItems(const Models::ListCrossProjectPipelineRunItemsRequest &request);

      /**
       * @summary Queries cross-workspace publishing flows.
       *
       * @param request ListCrossProjectPipelineRunsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCrossProjectPipelineRunsResponse
       */
      Models::ListCrossProjectPipelineRunsResponse listCrossProjectPipelineRunsWithOptions(const Models::ListCrossProjectPipelineRunsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries cross-workspace publishing flows.
       *
       * @param request ListCrossProjectPipelineRunsRequest
       * @return ListCrossProjectPipelineRunsResponse
       */
      Models::ListCrossProjectPipelineRunsResponse listCrossProjectPipelineRuns(const Models::ListCrossProjectPipelineRunsRequest &request);

      /**
       * @summary Returns a paginated list of custom agents.
       *
       * @description ## Request description
       * - **Search keyword**: You can use the `Q` parameter to perform a fuzzy match by agent name.
       * - **Visibility level filter**: You can use the `Visibility` parameter to filter results by visibility level, such as `TENANT`, `PROJECT`, or `USER`.
       * - **Paging information**: You can use the `MaxResults` and `NextToken` parameters to implement a paged query. The `NextToken` parameter is used to retrieve the next page of data.
       *
       * @param tmpReq ListCustomAgentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCustomAgentsResponse
       */
      Models::ListCustomAgentsResponse listCustomAgentsWithOptions(const Models::ListCustomAgentsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Returns a paginated list of custom agents.
       *
       * @description ## Request description
       * - **Search keyword**: You can use the `Q` parameter to perform a fuzzy match by agent name.
       * - **Visibility level filter**: You can use the `Visibility` parameter to filter results by visibility level, such as `TENANT`, `PROJECT`, or `USER`.
       * - **Paging information**: You can use the `MaxResults` and `NextToken` parameters to implement a paged query. The `NextToken` parameter is used to retrieve the next page of data.
       *
       * @param request ListCustomAgentsRequest
       * @return ListCustomAgentsResponse
       */
      Models::ListCustomAgentsResponse listCustomAgents(const Models::ListCustomAgentsRequest &request);

      /**
       * @summary Queries the list of custom attribute definitions.
       *
       * @param request ListCustomAttributesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCustomAttributesResponse
       */
      Models::ListCustomAttributesResponse listCustomAttributesWithOptions(const Models::ListCustomAttributesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of custom attribute definitions.
       *
       * @param request ListCustomAttributesRequest
       * @return ListCustomAttributesResponse
       */
      Models::ListCustomAttributesResponse listCustomAttributes(const Models::ListCustomAttributesRequest &request);

      /**
       * @summary Queries the alert rules for data integration.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request ListDIAlarmRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDIAlarmRulesResponse
       */
      Models::ListDIAlarmRulesResponse listDIAlarmRulesWithOptions(const Models::ListDIAlarmRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the alert rules for data integration.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request ListDIAlarmRulesRequest
       * @return ListDIAlarmRulesResponse
       */
      Models::ListDIAlarmRulesResponse listDIAlarmRules(const Models::ListDIAlarmRulesRequest &request);

      /**
       * @summary Retrieves data integration task events.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request ListDIJobEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDIJobEventsResponse
       */
      Models::ListDIJobEventsResponse listDIJobEventsWithOptions(const Models::ListDIJobEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves data integration task events.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request ListDIJobEventsRequest
       * @return ListDIJobEventsResponse
       */
      Models::ListDIJobEventsResponse listDIJobEvents(const Models::ListDIJobEventsRequest &request);

      /**
       * @summary Retrieves the metrics of a data integration task.
       *
       * @description DataWorks Basic Edition or higher is required.
       *
       * @param tmpReq ListDIJobMetricsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDIJobMetricsResponse
       */
      Models::ListDIJobMetricsResponse listDIJobMetricsWithOptions(const Models::ListDIJobMetricsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the metrics of a data integration task.
       *
       * @description DataWorks Basic Edition or higher is required.
       *
       * @param request ListDIJobMetricsRequest
       * @return ListDIJobMetricsResponse
       */
      Models::ListDIJobMetricsResponse listDIJobMetrics(const Models::ListDIJobMetricsRequest &request);

      /**
       * @summary Retrieves runtime information for data integration tasks.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request ListDIJobRunDetailsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDIJobRunDetailsResponse
       */
      Models::ListDIJobRunDetailsResponse listDIJobRunDetailsWithOptions(const Models::ListDIJobRunDetailsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves runtime information for data integration tasks.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request ListDIJobRunDetailsRequest
       * @return ListDIJobRunDetailsResponse
       */
      Models::ListDIJobRunDetailsResponse listDIJobRunDetails(const Models::ListDIJobRunDetailsRequest &request);

      /**
       * @summary Queries a list of new-version data integration tasks, including full-database real-time synchronization tasks, full-database batch synchronization tasks, and single-table real-time synchronization tasks.
       *
       * @description To use this API, you must purchase DataWorks Basic Edition or a higher edition.
       *
       * @param request ListDIJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDIJobsResponse
       */
      Models::ListDIJobsResponse listDIJobsWithOptions(const Models::ListDIJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of new-version data integration tasks, including full-database real-time synchronization tasks, full-database batch synchronization tasks, and single-table real-time synchronization tasks.
       *
       * @description To use this API, you must purchase DataWorks Basic Edition or a higher edition.
       *
       * @param request ListDIJobsRequest
       * @return ListDIJobsResponse
       */
      Models::ListDIJobsResponse listDIJobs(const Models::ListDIJobsRequest &request);

      /**
       * @summary Queries a list of tags.
       *
       * @description Requires DataWorks Enterprise Edition or higher.
       *
       * @param request ListDataAssetTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataAssetTagsResponse
       */
      Models::ListDataAssetTagsResponse listDataAssetTagsWithOptions(const Models::ListDataAssetTagsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of tags.
       *
       * @description Requires DataWorks Enterprise Edition or higher.
       *
       * @param request ListDataAssetTagsRequest
       * @return ListDataAssetTagsResponse
       */
      Models::ListDataAssetTagsResponse listDataAssetTags(const Models::ListDataAssetTagsRequest &request);

      /**
       * @summary Performs a paging query on DataWorks data assets associated with tags.
       *
       * @description You must purchase DataWorks Enterprise Edition or a later edition to use this feature.
       *
       * @param tmpReq ListDataAssetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataAssetsResponse
       */
      Models::ListDataAssetsResponse listDataAssetsWithOptions(const Models::ListDataAssetsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on DataWorks data assets associated with tags.
       *
       * @description You must purchase DataWorks Enterprise Edition or a later edition to use this feature.
       *
       * @param request ListDataAssetsRequest
       * @return ListDataAssetsResponse
       */
      Models::ListDataAssetsResponse listDataAssets(const Models::ListDataAssetsRequest &request);

      /**
       * @summary Queries the data quality alert rules in a specified workspace.
       *
       * @description DataWorks Basic Edition or higher is required.
       *
       * @param request ListDataQualityAlertRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataQualityAlertRulesResponse
       */
      Models::ListDataQualityAlertRulesResponse listDataQualityAlertRulesWithOptions(const Models::ListDataQualityAlertRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the data quality alert rules in a specified workspace.
       *
       * @description DataWorks Basic Edition or higher is required.
       *
       * @param request ListDataQualityAlertRulesRequest
       * @return ListDataQualityAlertRulesResponse
       */
      Models::ListDataQualityAlertRulesResponse listDataQualityAlertRules(const Models::ListDataQualityAlertRulesRequest &request);

      /**
       * @deprecated OpenAPI ListDataQualityEvaluationTaskInstances is deprecated, please use dataworks-public::2024-05-18::ListDataQualityScanRuns instead.
       *
       * @summary Performs a paginated query of the quality monitoring task instance list.
       *
       * @description You must purchase DataWorks Basic Edition or above to use this feature.
       *
       * @param request ListDataQualityEvaluationTaskInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataQualityEvaluationTaskInstancesResponse
       */
      Models::ListDataQualityEvaluationTaskInstancesResponse listDataQualityEvaluationTaskInstancesWithOptions(const Models::ListDataQualityEvaluationTaskInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ListDataQualityEvaluationTaskInstances is deprecated, please use dataworks-public::2024-05-18::ListDataQualityScanRuns instead.
       *
       * @summary Performs a paginated query of the quality monitoring task instance list.
       *
       * @description You must purchase DataWorks Basic Edition or above to use this feature.
       *
       * @param request ListDataQualityEvaluationTaskInstancesRequest
       * @return ListDataQualityEvaluationTaskInstancesResponse
       */
      Models::ListDataQualityEvaluationTaskInstancesResponse listDataQualityEvaluationTaskInstances(const Models::ListDataQualityEvaluationTaskInstancesRequest &request);

      /**
       * @deprecated OpenAPI ListDataQualityEvaluationTasks is deprecated, please use dataworks-public::2024-05-18::ListDataQualityScans instead.
       *
       * @summary Queries the data quality monitoring task list by page.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this API operation.
       *
       * @param request ListDataQualityEvaluationTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataQualityEvaluationTasksResponse
       */
      Models::ListDataQualityEvaluationTasksResponse listDataQualityEvaluationTasksWithOptions(const Models::ListDataQualityEvaluationTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ListDataQualityEvaluationTasks is deprecated, please use dataworks-public::2024-05-18::ListDataQualityScans instead.
       *
       * @summary Queries the data quality monitoring task list by page.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this API operation.
       *
       * @param request ListDataQualityEvaluationTasksRequest
       * @return ListDataQualityEvaluationTasksResponse
       */
      Models::ListDataQualityEvaluationTasksResponse listDataQualityEvaluationTasks(const Models::ListDataQualityEvaluationTasksRequest &request);

      /**
       * @deprecated OpenAPI ListDataQualityResults is deprecated, please use dataworks-public::2024-05-18::ListDataQualityScanRuns instead.
       *
       * @summary Lists data quality check results with pagination.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this API.
       *
       * @param request ListDataQualityResultsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataQualityResultsResponse
       */
      Models::ListDataQualityResultsResponse listDataQualityResultsWithOptions(const Models::ListDataQualityResultsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ListDataQualityResults is deprecated, please use dataworks-public::2024-05-18::ListDataQualityScanRuns instead.
       *
       * @summary Lists data quality check results with pagination.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this API.
       *
       * @param request ListDataQualityResultsRequest
       * @return ListDataQualityResultsResponse
       */
      Models::ListDataQualityResultsResponse listDataQualityResults(const Models::ListDataQualityResultsRequest &request);

      /**
       * @deprecated OpenAPI ListDataQualityRuleTemplates is deprecated, please use dataworks-public::2024-05-18::ListDataQualityTemplates instead.
       *
       * @summary Queries a list of data quality rule templates.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request ListDataQualityRuleTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataQualityRuleTemplatesResponse
       */
      Models::ListDataQualityRuleTemplatesResponse listDataQualityRuleTemplatesWithOptions(const Models::ListDataQualityRuleTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ListDataQualityRuleTemplates is deprecated, please use dataworks-public::2024-05-18::ListDataQualityTemplates instead.
       *
       * @summary Queries a list of data quality rule templates.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request ListDataQualityRuleTemplatesRequest
       * @return ListDataQualityRuleTemplatesResponse
       */
      Models::ListDataQualityRuleTemplatesResponse listDataQualityRuleTemplates(const Models::ListDataQualityRuleTemplatesRequest &request);

      /**
       * @deprecated OpenAPI ListDataQualityRules is deprecated, please use dataworks-public::2024-05-18::ListDataQualityScans instead.
       *
       * @summary Queries quality monitoring rules by paging.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request ListDataQualityRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataQualityRulesResponse
       */
      Models::ListDataQualityRulesResponse listDataQualityRulesWithOptions(const Models::ListDataQualityRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ListDataQualityRules is deprecated, please use dataworks-public::2024-05-18::ListDataQualityScans instead.
       *
       * @summary Queries quality monitoring rules by paging.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request ListDataQualityRulesRequest
       * @return ListDataQualityRulesResponse
       */
      Models::ListDataQualityRulesResponse listDataQualityRules(const Models::ListDataQualityRulesRequest &request);

      /**
       * @summary Lists data quality scan runs for the specified project.
       *
       * @description This operation is available in DataWorks Basic Edition and higher editions.
       *
       * @param tmpReq ListDataQualityScanRunsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataQualityScanRunsResponse
       */
      Models::ListDataQualityScanRunsResponse listDataQualityScanRunsWithOptions(const Models::ListDataQualityScanRunsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists data quality scan runs for the specified project.
       *
       * @description This operation is available in DataWorks Basic Edition and higher editions.
       *
       * @param request ListDataQualityScanRunsRequest
       * @return ListDataQualityScanRunsResponse
       */
      Models::ListDataQualityScanRunsResponse listDataQualityScanRuns(const Models::ListDataQualityScanRunsRequest &request);

      /**
       * @summary Queries the list of data quality check tasks in a specified project.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request ListDataQualityScansRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataQualityScansResponse
       */
      Models::ListDataQualityScansResponse listDataQualityScansWithOptions(const Models::ListDataQualityScansRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of data quality check tasks in a specified project.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request ListDataQualityScansRequest
       * @return ListDataQualityScansResponse
       */
      Models::ListDataQualityScansResponse listDataQualityScans(const Models::ListDataQualityScansRequest &request);

      /**
       * @summary Queries the data quality rule templates in a specified workspace.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request ListDataQualityTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataQualityTemplatesResponse
       */
      Models::ListDataQualityTemplatesResponse listDataQualityTemplatesWithOptions(const Models::ListDataQualityTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the data quality rule templates in a specified workspace.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request ListDataQualityTemplatesRequest
       * @return ListDataQualityTemplatesResponse
       */
      Models::ListDataQualityTemplatesResponse listDataQualityTemplates(const Models::ListDataQualityTemplatesRequest &request);

      /**
       * @summary Retrieves a list of sharing rules for a data source.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. To query the sharing rules of a data source associated with a workspace, you must have the data source sharing permissions in that workspace. You must have one of the following roles in DataWorks:
       * - Tenant Owner, Tenant Administrator, Workspace Administrator, and Workspace Owner
       *
       * @param request ListDataSourceSharedRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataSourceSharedRulesResponse
       */
      Models::ListDataSourceSharedRulesResponse listDataSourceSharedRulesWithOptions(const Models::ListDataSourceSharedRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of sharing rules for a data source.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. To query the sharing rules of a data source associated with a workspace, you must have the data source sharing permissions in that workspace. You must have one of the following roles in DataWorks:
       * - Tenant Owner, Tenant Administrator, Workspace Administrator, and Workspace Owner
       *
       * @param request ListDataSourceSharedRulesRequest
       * @return ListDataSourceSharedRulesResponse
       */
      Models::ListDataSourceSharedRulesResponse listDataSourceSharedRules(const Models::ListDataSourceSharedRulesRequest &request);

      /**
       * @summary Queries a list of tables in a data source based on the specified database name, schema name, and table name.
       *
       * @description ## Request description
       * You can query information about Data Integration synchronization tables by providing parameters such as the DataWorks workspace ID, data source ID, and unique identifier of the resource group. You can further filter the results by database name, schema name, or table name. By default, 10 records are displayed per page.
       *
       * @param request ListDataSourceTablesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataSourceTablesResponse
       */
      Models::ListDataSourceTablesResponse listDataSourceTablesWithOptions(const Models::ListDataSourceTablesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of tables in a data source based on the specified database name, schema name, and table name.
       *
       * @description ## Request description
       * You can query information about Data Integration synchronization tables by providing parameters such as the DataWorks workspace ID, data source ID, and unique identifier of the resource group. You can further filter the results by database name, schema name, or table name. By default, 10 records are displayed per page.
       *
       * @param request ListDataSourceTablesRequest
       * @return ListDataSourceTablesResponse
       */
      Models::ListDataSourceTablesResponse listDataSourceTables(const Models::ListDataSourceTablesRequest &request);

      /**
       * @summary Queries the data sources that match the specified business information.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * - tenant owner, workspace administrator, deployer, developer, guest, project owner, operator, model designer, security administrator, data analyst, development platform administrator, or data governance administrator.
       *
       * @param tmpReq ListDataSourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataSourcesResponse
       */
      Models::ListDataSourcesResponse listDataSourcesWithOptions(const Models::ListDataSourcesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the data sources that match the specified business information.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * - tenant owner, workspace administrator, deployer, developer, guest, project owner, operator, model designer, security administrator, data analyst, development platform administrator, or data governance administrator.
       *
       * @param request ListDataSourcesRequest
       * @return ListDataSourcesResponse
       */
      Models::ListDataSourcesResponse listDataSources(const Models::ListDataSourcesRequest &request);

      /**
       * @summary Queries a list of databases in an instance, cluster, or data catalog in Data Map. For DLF or StarRocks data sources, you can call this API operation to query databases in a data catalog. For StarRocks data sources, you can call this API operation to query databases only in the Internal Catalog. For other types of data sources, you can call this API operation to query databases in an instance or cluster.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. For the StarRocks type, only the Internal catalog is supported.
       *
       * @param request ListDatabasesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDatabasesResponse
       */
      Models::ListDatabasesResponse listDatabasesWithOptions(const Models::ListDatabasesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of databases in an instance, cluster, or data catalog in Data Map. For DLF or StarRocks data sources, you can call this API operation to query databases in a data catalog. For StarRocks data sources, you can call this API operation to query databases only in the Internal Catalog. For other types of data sources, you can call this API operation to query databases in an instance or cluster.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. For the StarRocks type, only the Internal catalog is supported.
       *
       * @param request ListDatabasesRequest
       * @return ListDatabasesResponse
       */
      Models::ListDatabasesResponse listDatabases(const Models::ListDatabasesRequest &request);

      /**
       * @summary Retrieves the version list for a given dataset.
       *
       * @param request ListDatasetVersionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDatasetVersionsResponse
       */
      Models::ListDatasetVersionsResponse listDatasetVersionsWithOptions(const Models::ListDatasetVersionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the version list for a given dataset.
       *
       * @param request ListDatasetVersionsRequest
       * @return ListDatasetVersionsResponse
       */
      Models::ListDatasetVersionsResponse listDatasetVersions(const Models::ListDatasetVersionsRequest &request);

      /**
       * @summary Queries a list of datasets. Currently, DataWorks datasets and PAI datasets are supported.
       *
       * @param tmpReq ListDatasetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDatasetsResponse
       */
      Models::ListDatasetsResponse listDatasetsWithOptions(const Models::ListDatasetsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of datasets. Currently, DataWorks datasets and PAI datasets are supported.
       *
       * @param request ListDatasetsRequest
       * @return ListDatasetsResponse
       */
      Models::ListDatasetsResponse listDatasets(const Models::ListDatasetsRequest &request);

      /**
       * @summary Retrieves the list of file versions pending deployment.
       *
       * @description 可按业务流程、提交时间范围、提交人、文件类型或变更类型筛选。PagingInfo 返回匹配的文件版本，并标记该版本是否与当前生产版本相同。
       *
       * @param tmpReq ListDeploymentPackageFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDeploymentPackageFilesResponse
       */
      Models::ListDeploymentPackageFilesResponse listDeploymentPackageFilesWithOptions(const Models::ListDeploymentPackageFilesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of file versions pending deployment.
       *
       * @description 可按业务流程、提交时间范围、提交人、文件类型或变更类型筛选。PagingInfo 返回匹配的文件版本，并标记该版本是否与当前生产版本相同。
       *
       * @param request ListDeploymentPackageFilesRequest
       * @return ListDeploymentPackageFilesResponse
       */
      Models::ListDeploymentPackageFilesResponse listDeploymentPackageFiles(const Models::ListDeploymentPackageFilesRequest &request);

      /**
       * @summary Queries a list of deployment packages.
       *
       * @description ## Prerequisites and common errors
       * - This operation requires the tenant to have activated DataWorks Enterprise Edition or Ultimate Edition. If the edition is not activated, or the account used to invoke the operation lacks access permissions to the target workspace, the operation returns a 403 `Forbidden.Access` error (error code `9990010001`), and the error message is `Access is forbidden. Please first activate DataWorks Enterprise Edition or Flagship Edition.`
       *
       * @param request ListDeploymentPackagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDeploymentPackagesResponse
       */
      Models::ListDeploymentPackagesResponse listDeploymentPackagesWithOptions(const Models::ListDeploymentPackagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of deployment packages.
       *
       * @description ## Prerequisites and common errors
       * - This operation requires the tenant to have activated DataWorks Enterprise Edition or Ultimate Edition. If the edition is not activated, or the account used to invoke the operation lacks access permissions to the target workspace, the operation returns a 403 `Forbidden.Access` error (error code `9990010001`), and the error message is `Access is forbidden. Please first activate DataWorks Enterprise Edition or Flagship Edition.`
       *
       * @param request ListDeploymentPackagesRequest
       * @return ListDeploymentPackagesResponse
       */
      Models::ListDeploymentPackagesResponse listDeploymentPackages(const Models::ListDeploymentPackagesRequest &request);

      /**
       * @summary Retrieves a paginated list of downstream task instances for a specified task instance.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request ListDownstreamTaskInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDownstreamTaskInstancesResponse
       */
      Models::ListDownstreamTaskInstancesResponse listDownstreamTaskInstancesWithOptions(const Models::ListDownstreamTaskInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of downstream task instances for a specified task instance.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request ListDownstreamTaskInstancesRequest
       * @return ListDownstreamTaskInstancesResponse
       */
      Models::ListDownstreamTaskInstancesResponse listDownstreamTaskInstances(const Models::ListDownstreamTaskInstancesRequest &request);

      /**
       * @summary Retrieves a paginated list of downstream nodes for a specified node.
       *
       * @description This operation requires DataWorks Basic Edition or a higher edition.
       *
       * @param request ListDownstreamTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDownstreamTasksResponse
       */
      Models::ListDownstreamTasksResponse listDownstreamTasksWithOptions(const Models::ListDownstreamTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of downstream nodes for a specified node.
       *
       * @description This operation requires DataWorks Basic Edition or a higher edition.
       *
       * @param request ListDownstreamTasksRequest
       * @return ListDownstreamTasksResponse
       */
      Models::ListDownstreamTasksResponse listDownstreamTasks(const Models::ListDownstreamTasksRequest &request);

      /**
       * @summary Queries the sequence of effective extension programs based on the workspace and extension point event query. You can further filter the extension programs by file type.
       *
       * @description The minimum edition required for this query operation is DataWorks Basic Edition. Before using custom extensions, make sure that the target region supports this feature and that you have activated [DataWorks Enterprise Edition](https://www.alibabacloud.com/help/en/dataworks/user-guide/differences-among-dataworks-editions).
       * The caller must have access to the target workspace. To query extensions that take effect when a file is submitted, set EventCode to commit-file. To query extensions that take effect when code is run, use run-file. The query results for the same workspace may vary depending on the event. To verify the bindings of a specific workspace, use a workspace-level event.
       * - The results may include system extensions and custom extensions, depending on the DataWorks edition, the online status of the extensions, the event scope, and the applicable scope. When a tenant-level event is passed, you must still provide ProjectId, and the system queries based on the tenant scope.
       * - This operation filters a maximum of 1,000 candidate records and does not support pagination. An empty array only indicates that no effective extensions match the current query conditions. It cannot be used to determine whether extensions are effective for other events or file types.
       * - After you enable or disable an extension, there may be a short delay in the query results. To confirm the operation result, call ListEnabledExtensionsForProject again after a period of time. Use the same query conditions and verify the target extension by ExtensionCode.
       * **FAQ and troubleshooting**
       * - If MissingEventCode or MissingProjectId is returned, provide the corresponding required parameters.
       * - If InvalidProjectId is returned, check whether the workspace ID is a positive integer. If 1100010003 is returned, verify the event code and its applicable scope first.
       *
       * @param request ListEnabledExtensionsForProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEnabledExtensionsForProjectResponse
       */
      Models::ListEnabledExtensionsForProjectResponse listEnabledExtensionsForProjectWithOptions(const Models::ListEnabledExtensionsForProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the sequence of effective extension programs based on the workspace and extension point event query. You can further filter the extension programs by file type.
       *
       * @description The minimum edition required for this query operation is DataWorks Basic Edition. Before using custom extensions, make sure that the target region supports this feature and that you have activated [DataWorks Enterprise Edition](https://www.alibabacloud.com/help/en/dataworks/user-guide/differences-among-dataworks-editions).
       * The caller must have access to the target workspace. To query extensions that take effect when a file is submitted, set EventCode to commit-file. To query extensions that take effect when code is run, use run-file. The query results for the same workspace may vary depending on the event. To verify the bindings of a specific workspace, use a workspace-level event.
       * - The results may include system extensions and custom extensions, depending on the DataWorks edition, the online status of the extensions, the event scope, and the applicable scope. When a tenant-level event is passed, you must still provide ProjectId, and the system queries based on the tenant scope.
       * - This operation filters a maximum of 1,000 candidate records and does not support pagination. An empty array only indicates that no effective extensions match the current query conditions. It cannot be used to determine whether extensions are effective for other events or file types.
       * - After you enable or disable an extension, there may be a short delay in the query results. To confirm the operation result, call ListEnabledExtensionsForProject again after a period of time. Use the same query conditions and verify the target extension by ExtensionCode.
       * **FAQ and troubleshooting**
       * - If MissingEventCode or MissingProjectId is returned, provide the corresponding required parameters.
       * - If InvalidProjectId is returned, check whether the workspace ID is a positive integer. If 1100010003 is returned, verify the event code and its applicable scope first.
       *
       * @param request ListEnabledExtensionsForProjectRequest
       * @return ListEnabledExtensionsForProjectResponse
       */
      Models::ListEnabledExtensionsForProjectResponse listEnabledExtensionsForProject(const Models::ListEnabledExtensionsForProjectRequest &request);

      /**
       * @summary Queries a list of entities in a collection in Data Map. Collections include categories and data albums. Entities can only be tables.
       *
       * @description 1. DataWorks Professional Edition or a higher edition is required.
       *
       * @param request ListEntitiesInMetaCollectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEntitiesInMetaCollectionResponse
       */
      Models::ListEntitiesInMetaCollectionResponse listEntitiesInMetaCollectionWithOptions(const Models::ListEntitiesInMetaCollectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of entities in a collection in Data Map. Collections include categories and data albums. Entities can only be tables.
       *
       * @description 1. DataWorks Professional Edition or a higher edition is required.
       *
       * @param request ListEntitiesInMetaCollectionRequest
       * @return ListEntitiesInMetaCollectionResponse
       */
      Models::ListEntitiesInMetaCollectionResponse listEntitiesInMetaCollection(const Models::ListEntitiesInMetaCollectionRequest &request);

      /**
       * @summary Performs a paging query on the custom extensions of the current tenant to retrieve extension codes, statuses, and bound extension point events.
       *
       * @description The minimum edition required for this query operation is DataWorks Basic Edition. Before you use custom extensions, make sure that the target region supports this feature and that you have activated [DataWorks Enterprise Edition](https://www.alibabacloud.com/help/en/dataworks/user-guide/differences-among-dataworks-editions).
       * Before enabling an extension, retrieve the paginated list, find the target extension by name in the returned results, and record ExtensionCode and EventCode in BindEventList.
       * - Call GetExtension and pass ExtensionCode to view the detailed configurations of the extension. Status=1 indicates that the extension is online. You must still separately verify whether it is enabled in the workspace.
       * - Call ListEnabledExtensionsForProject and pass the workspace ID and EventCode to check whether the extension takes effect for the specified event. The query scope of this operation also includes eligible system extensions.
       * - To traverse the list, keep PageSize fixed and query page by page starting from page 1. Stop the query when PageNumber × PageSize is greater than or equal to PagingInfo.TotalCount.
       * **FAQ and troubleshooting**
       * - If InvalidPageNumber is returned, set PageNumber to a positive integer starting from 1.
       * - If InvalidPageSize is returned, adjust PageSize to a value from 1 to 100.
       *
       * @param request ListExtensionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListExtensionsResponse
       */
      Models::ListExtensionsResponse listExtensionsWithOptions(const Models::ListExtensionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the custom extensions of the current tenant to retrieve extension codes, statuses, and bound extension point events.
       *
       * @description The minimum edition required for this query operation is DataWorks Basic Edition. Before you use custom extensions, make sure that the target region supports this feature and that you have activated [DataWorks Enterprise Edition](https://www.alibabacloud.com/help/en/dataworks/user-guide/differences-among-dataworks-editions).
       * Before enabling an extension, retrieve the paginated list, find the target extension by name in the returned results, and record ExtensionCode and EventCode in BindEventList.
       * - Call GetExtension and pass ExtensionCode to view the detailed configurations of the extension. Status=1 indicates that the extension is online. You must still separately verify whether it is enabled in the workspace.
       * - Call ListEnabledExtensionsForProject and pass the workspace ID and EventCode to check whether the extension takes effect for the specified event. The query scope of this operation also includes eligible system extensions.
       * - To traverse the list, keep PageSize fixed and query page by page starting from page 1. Stop the query when PageNumber × PageSize is greater than or equal to PagingInfo.TotalCount.
       * **FAQ and troubleshooting**
       * - If InvalidPageNumber is returned, set PageNumber to a positive integer starting from 1.
       * - If InvalidPageSize is returned, adjust PageSize to a value from 1 to 100.
       *
       * @param request ListExtensionsRequest
       * @return ListExtensionsResponse
       */
      Models::ListExtensionsResponse listExtensions(const Models::ListExtensionsRequest &request);

      /**
       * @summary Queries the versions of a file.
       *
       * @description ## Prerequisites to invoke the operation and common errors
       * - This API operation requires the tenant to have activated DataWorks Enterprise Edition or Ultimate Edition. If the edition is not activated, or the invoking account lacks access permissions to the target workspace, the API returns a 403 `Forbidden.Access` error (error code `9990010001`) with the error message `Access is forbidden. Please first activate DataWorks Enterprise Edition or Flagship Edition.`
       *
       * @param request ListFileVersionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFileVersionsResponse
       */
      Models::ListFileVersionsResponse listFileVersionsWithOptions(const Models::ListFileVersionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the versions of a file.
       *
       * @description ## Prerequisites to invoke the operation and common errors
       * - This API operation requires the tenant to have activated DataWorks Enterprise Edition or Ultimate Edition. If the edition is not activated, or the invoking account lacks access permissions to the target workspace, the API returns a 403 `Forbidden.Access` error (error code `9990010001`) with the error message `Access is forbidden. Please first activate DataWorks Enterprise Edition or Flagship Edition.`
       *
       * @param request ListFileVersionsRequest
       * @return ListFileVersionsResponse
       */
      Models::ListFileVersionsResponse listFileVersions(const Models::ListFileVersionsRequest &request);

      /**
       * @summary Queries a list of files.
       *
       * @description Filters files by directory path, keyword, file type, or owner. To include the file content in the response, set NeedContent to true.
       *
       * @param request ListFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFilesResponse
       */
      Models::ListFilesResponse listFilesWithOptions(const Models::ListFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of files.
       *
       * @description Filters files by directory path, keyword, file type, or owner. To include the file content in the response, set NeedContent to true.
       *
       * @param request ListFilesRequest
       * @return ListFilesResponse
       */
      Models::ListFilesResponse listFiles(const Models::ListFilesRequest &request);

      /**
       * @summary Queries a list of folders.
       *
       * @description ## Prerequisites to invoke and common faults
       * - This API requires the tenant to have activated DataWorks Enterprise Edition or Ultimate Edition. If the edition is not activated, or the account used to invoke lacks access permissions to the target workspace, the API returns a 403 `Forbidden.Access` fault (error code `9990010001`), and the error message is `Access is forbidden. Please first activate DataWorks Enterprise Edition or Flagship Edition.`
       *
       * @param request ListFoldersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFoldersResponse
       */
      Models::ListFoldersResponse listFoldersWithOptions(const Models::ListFoldersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of folders.
       *
       * @description ## Prerequisites to invoke and common faults
       * - This API requires the tenant to have activated DataWorks Enterprise Edition or Ultimate Edition. If the edition is not activated, or the account used to invoke lacks access permissions to the target workspace, the API returns a 403 `Forbidden.Access` fault (error code `9990010001`), and the error message is `Access is forbidden. Please first activate DataWorks Enterprise Edition or Flagship Edition.`
       *
       * @param request ListFoldersRequest
       * @return ListFoldersResponse
       */
      Models::ListFoldersResponse listFolders(const Models::ListFoldersRequest &request);

      /**
       * @summary Queries a paginated list of user-defined functions (UDFs) in data development, or filters UDFs based on specified conditions.
       *
       * @description Use the DataWorks endpoint in the region where the target workspace resides. You can call [ListProjects](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListProjects) in the same region to obtain the `ProjectId` from `PagingInfo.Projects[].Id`, and then pass `Name`, `Owner`, or `Type` as needed to query data development functions in the workspace. If you encounter a `Forbidden.Access` error, verify the endpoint region, workspace ID, and access permissions of the calling identity.
       *
       * @param request ListFunctionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFunctionsResponse
       */
      Models::ListFunctionsResponse listFunctionsWithOptions(const Models::ListFunctionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a paginated list of user-defined functions (UDFs) in data development, or filters UDFs based on specified conditions.
       *
       * @description Use the DataWorks endpoint in the region where the target workspace resides. You can call [ListProjects](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListProjects) in the same region to obtain the `ProjectId` from `PagingInfo.Projects[].Id`, and then pass `Name`, `Owner`, or `Type` as needed to query data development functions in the workspace. If you encounter a `Forbidden.Access` error, verify the endpoint region, workspace ID, and access permissions of the calling identity.
       *
       * @param request ListFunctionsRequest
       * @return ListFunctionsResponse
       */
      Models::ListFunctionsResponse listFunctions(const Models::ListFunctionsRequest &request);

      /**
       * @summary Retrieves a paginated list of change plans.
       *
       * @param request ListGitMergeRequestChangesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGitMergeRequestChangesResponse
       */
      Models::ListGitMergeRequestChangesResponse listGitMergeRequestChangesWithOptions(const Models::ListGitMergeRequestChangesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of change plans.
       *
       * @param request ListGitMergeRequestChangesRequest
       * @return ListGitMergeRequestChangesResponse
       */
      Models::ListGitMergeRequestChangesResponse listGitMergeRequestChanges(const Models::ListGitMergeRequestChangesRequest &request);

      /**
       * @summary Retrieves the source and target files for changed objects.
       *
       * @param request ListGitMergeRequestFileDetailsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGitMergeRequestFileDetailsResponse
       */
      Models::ListGitMergeRequestFileDetailsResponse listGitMergeRequestFileDetailsWithOptions(const Models::ListGitMergeRequestFileDetailsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the source and target files for changed objects.
       *
       * @param request ListGitMergeRequestFileDetailsRequest
       * @return ListGitMergeRequestFileDetailsResponse
       */
      Models::ListGitMergeRequestFileDetailsResponse listGitMergeRequestFileDetails(const Models::ListGitMergeRequestFileDetailsRequest &request);

      /**
       * @summary Retrieves the paginated object-level execution results.
       *
       * @param request ListGitMergeRequestResultsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGitMergeRequestResultsResponse
       */
      Models::ListGitMergeRequestResultsResponse listGitMergeRequestResultsWithOptions(const Models::ListGitMergeRequestResultsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the paginated object-level execution results.
       *
       * @param request ListGitMergeRequestResultsRequest
       * @return ListGitMergeRequestResultsResponse
       */
      Models::ListGitMergeRequestResultsResponse listGitMergeRequestResults(const Models::ListGitMergeRequestResultsRequest &request);

      /**
       * @summary Retrieves a paginated list of merge requests.
       *
       * @param request ListGitMergeRequestsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGitMergeRequestsResponse
       */
      Models::ListGitMergeRequestsResponse listGitMergeRequestsWithOptions(const Models::ListGitMergeRequestsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of merge requests.
       *
       * @param request ListGitMergeRequestsRequest
       * @return ListGitMergeRequestsResponse
       */
      Models::ListGitMergeRequestsResponse listGitMergeRequests(const Models::ListGitMergeRequestsRequest &request);

      /**
       * @summary Retrieves code repository configurations with pagination.
       *
       * @param request ListGitRepositoriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGitRepositoriesResponse
       */
      Models::ListGitRepositoriesResponse listGitRepositoriesWithOptions(const Models::ListGitRepositoriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves code repository configurations with pagination.
       *
       * @param request ListGitRepositoriesRequest
       * @return ListGitRepositoriesResponse
       */
      Models::ListGitRepositoriesResponse listGitRepositories(const Models::ListGitRepositoriesRequest &request);

      /**
       * @summary Lists the workspaces associated with an image.
       *
       * @description 1. You must purchase DataWorks Basic Edition or higher to call this operation.
       * 2. **Before you call this operation, ensure that the AliyunServiceRoleForDataWorks service-linked role is created.**
       *
       * @param request ListImageAssociatedProjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListImageAssociatedProjectsResponse
       */
      Models::ListImageAssociatedProjectsResponse listImageAssociatedProjectsWithOptions(const Models::ListImageAssociatedProjectsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the workspaces associated with an image.
       *
       * @description 1. You must purchase DataWorks Basic Edition or higher to call this operation.
       * 2. **Before you call this operation, ensure that the AliyunServiceRoleForDataWorks service-linked role is created.**
       *
       * @param request ListImageAssociatedProjectsRequest
       * @return ListImageAssociatedProjectsResponse
       */
      Models::ListImageAssociatedProjectsResponse listImageAssociatedProjects(const Models::ListImageAssociatedProjectsRequest &request);

      /**
       * @summary Retrieves a list of image test results.
       *
       * @description 1. DataWorks Basic Edition or higher is required.
       * 2. **Before you call this operation, make sure that the service-linked role AliyunServiceRoleForDataWorks is created.**
       *
       * @param request ListImageTestResultsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListImageTestResultsResponse
       */
      Models::ListImageTestResultsResponse listImageTestResultsWithOptions(const Models::ListImageTestResultsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of image test results.
       *
       * @description 1. DataWorks Basic Edition or higher is required.
       * 2. **Before you call this operation, make sure that the service-linked role AliyunServiceRoleForDataWorks is created.**
       *
       * @param request ListImageTestResultsRequest
       * @return ListImageTestResultsResponse
       */
      Models::ListImageTestResultsResponse listImageTestResults(const Models::ListImageTestResultsRequest &request);

      /**
       * @summary Gets the details of a specified image version.
       *
       * @description 1. To use this API, you must purchase DataWorks Basic Edition or a later edition.
       * 2. **Ensure you create the service-linked role AliyunServiceRoleForDataWorks before you call this API.**
       *
       * @param request ListImageVersionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListImageVersionsResponse
       */
      Models::ListImageVersionsResponse listImageVersionsWithOptions(const Models::ListImageVersionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Gets the details of a specified image version.
       *
       * @description 1. To use this API, you must purchase DataWorks Basic Edition or a later edition.
       * 2. **Ensure you create the service-linked role AliyunServiceRoleForDataWorks before you call this API.**
       *
       * @param request ListImageVersionsRequest
       * @return ListImageVersionsResponse
       */
      Models::ListImageVersionsResponse listImageVersions(const Models::ListImageVersionsRequest &request);

      /**
       * @summary Retrieves a list of images.
       *
       * @description 1. DataWorks Basic Edition or later is required.
       * 2. **Before you call this operation, make sure that the service-linked role AliyunServiceRoleForDataWorks is created.**
       *
       * @param tmpReq ListImagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListImagesResponse
       */
      Models::ListImagesResponse listImagesWithOptions(const Models::ListImagesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of images.
       *
       * @description 1. DataWorks Basic Edition or later is required.
       * 2. **Before you call this operation, make sure that the service-linked role AliyunServiceRoleForDataWorks is created.**
       *
       * @param request ListImagesRequest
       * @return ListImagesResponse
       */
      Models::ListImagesResponse listImages(const Models::ListImagesRequest &request);

      /**
       * @summary Performs a paging query for the administrators of a specified knowledge base.
       *
       * @description Lists the administrators. Only the knowledge base owner or administrators can perform this operation. The caller and tenant are determined by the POP authentication context.
       *
       * @param request ListKnowledgeBaseAdministratorsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKnowledgeBaseAdministratorsResponse
       */
      Models::ListKnowledgeBaseAdministratorsResponse listKnowledgeBaseAdministratorsWithOptions(const Models::ListKnowledgeBaseAdministratorsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for the administrators of a specified knowledge base.
       *
       * @description Lists the administrators. Only the knowledge base owner or administrators can perform this operation. The caller and tenant are determined by the POP authentication context.
       *
       * @param request ListKnowledgeBaseAdministratorsRequest
       * @return ListKnowledgeBaseAdministratorsResponse
       */
      Models::ListKnowledgeBaseAdministratorsResponse listKnowledgeBaseAdministrators(const Models::ListKnowledgeBaseAdministratorsRequest &request);

      /**
       * @summary Lists knowledge base build task instances and their execution statuses with pagination.
       *
       * @description Reads knowledge base build tasks or instances. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request ListKnowledgeBaseBuildTaskInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKnowledgeBaseBuildTaskInstancesResponse
       */
      Models::ListKnowledgeBaseBuildTaskInstancesResponse listKnowledgeBaseBuildTaskInstancesWithOptions(const Models::ListKnowledgeBaseBuildTaskInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists knowledge base build task instances and their execution statuses with pagination.
       *
       * @description Reads knowledge base build tasks or instances. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request ListKnowledgeBaseBuildTaskInstancesRequest
       * @return ListKnowledgeBaseBuildTaskInstancesResponse
       */
      Models::ListKnowledgeBaseBuildTaskInstancesResponse listKnowledgeBaseBuildTaskInstances(const Models::ListKnowledgeBaseBuildTaskInstancesRequest &request);

      /**
       * @summary Lists the build tasks of the specified knowledge base with pagination.
       *
       * @description Reads knowledge base build tasks or instances. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request ListKnowledgeBaseBuildTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKnowledgeBaseBuildTasksResponse
       */
      Models::ListKnowledgeBaseBuildTasksResponse listKnowledgeBaseBuildTasksWithOptions(const Models::ListKnowledgeBaseBuildTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the build tasks of the specified knowledge base with pagination.
       *
       * @description Reads knowledge base build tasks or instances. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request ListKnowledgeBaseBuildTasksRequest
       * @return ListKnowledgeBaseBuildTasksResponse
       */
      Models::ListKnowledgeBaseBuildTasksResponse listKnowledgeBaseBuildTasks(const Models::ListKnowledgeBaseBuildTasksRequest &request);

      /**
       * @summary Lists the retrieval grants for a specified knowledge base with pagination.
       *
       * @description Lists user retrieval authorizations. Only the knowledge base owner or administrator can perform this operation. The caller and tenant are determined by the POP authentication context.
       *
       * @param request ListKnowledgeBaseRetrievalGrantsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKnowledgeBaseRetrievalGrantsResponse
       */
      Models::ListKnowledgeBaseRetrievalGrantsResponse listKnowledgeBaseRetrievalGrantsWithOptions(const Models::ListKnowledgeBaseRetrievalGrantsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the retrieval grants for a specified knowledge base with pagination.
       *
       * @description Lists user retrieval authorizations. Only the knowledge base owner or administrator can perform this operation. The caller and tenant are determined by the POP authentication context.
       *
       * @param request ListKnowledgeBaseRetrievalGrantsRequest
       * @return ListKnowledgeBaseRetrievalGrantsResponse
       */
      Models::ListKnowledgeBaseRetrievalGrantsResponse listKnowledgeBaseRetrievalGrants(const Models::ListKnowledgeBaseRetrievalGrantsRequest &request);

      /**
       * @summary Performs a paging query for the knowledge bases that the current caller has permission to view in a specified region.
       *
       * @description Lists knowledge bases. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request ListKnowledgeBasesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKnowledgeBasesResponse
       */
      Models::ListKnowledgeBasesResponse listKnowledgeBasesWithOptions(const Models::ListKnowledgeBasesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for the knowledge bases that the current caller has permission to view in a specified region.
       *
       * @description Lists knowledge bases. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request ListKnowledgeBasesRequest
       * @return ListKnowledgeBasesResponse
       */
      Models::ListKnowledgeBasesResponse listKnowledgeBases(const Models::ListKnowledgeBasesRequest &request);

      /**
       * @summary Lists the knowledge objects in a knowledge base with pagination.
       *
       * @description Lists knowledge objects. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request ListKnowledgeObjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKnowledgeObjectsResponse
       */
      Models::ListKnowledgeObjectsResponse listKnowledgeObjectsWithOptions(const Models::ListKnowledgeObjectsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the knowledge objects in a knowledge base with pagination.
       *
       * @description Lists knowledge objects. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request ListKnowledgeObjectsRequest
       * @return ListKnowledgeObjectsResponse
       */
      Models::ListKnowledgeObjectsResponse listKnowledgeObjects(const Models::ListKnowledgeObjectsRequest &request);

      /**
       * @summary Lists the knowledge points in a knowledge base by type, with pagination.
       *
       * @description Lists the currently visible knowledge points in a knowledge base with pagination. You can filter the knowledge points by GRAPH, WIKI, and KNOWLEDGE_CONTENT.
       *
       * @param request ListKnowledgePointsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKnowledgePointsResponse
       */
      Models::ListKnowledgePointsResponse listKnowledgePointsWithOptions(const Models::ListKnowledgePointsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the knowledge points in a knowledge base by type, with pagination.
       *
       * @description Lists the currently visible knowledge points in a knowledge base with pagination. You can filter the knowledge points by GRAPH, WIKI, and KNOWLEDGE_CONTENT.
       *
       * @param request ListKnowledgePointsRequest
       * @return ListKnowledgePointsResponse
       */
      Models::ListKnowledgePointsResponse listKnowledgePoints(const Models::ListKnowledgePointsRequest &request);

      /**
       * @summary Lists the registered sources for the specified knowledge base with pagination.
       *
       * @description Manages knowledge sources for a knowledge base. The identity is determined by the POP context. Credentials are not returned in the response.
       *
       * @param request ListKnowledgeSourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKnowledgeSourcesResponse
       */
      Models::ListKnowledgeSourcesResponse listKnowledgeSourcesWithOptions(const Models::ListKnowledgeSourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the registered sources for the specified knowledge base with pagination.
       *
       * @description Manages knowledge sources for a knowledge base. The identity is determined by the POP context. Credentials are not returned in the response.
       *
       * @param request ListKnowledgeSourcesRequest
       * @return ListKnowledgeSourcesResponse
       */
      Models::ListKnowledgeSourcesResponse listKnowledgeSources(const Models::ListKnowledgeSourcesRequest &request);

      /**
       * @summary Queries the list of data lineage relationships between two given entities (such as tables, fields, or OSS files) in DataWorks Data Map.
       *
       * @description 1. DataWorks Standard Edition or later is required.
       *
       * @param request ListLineageRelationshipsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLineageRelationshipsResponse
       */
      Models::ListLineageRelationshipsResponse listLineageRelationshipsWithOptions(const Models::ListLineageRelationshipsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of data lineage relationships between two given entities (such as tables, fields, or OSS files) in DataWorks Data Map.
       *
       * @description 1. DataWorks Standard Edition or later is required.
       *
       * @param request ListLineageRelationshipsRequest
       * @return ListLineageRelationshipsResponse
       */
      Models::ListLineageRelationshipsResponse listLineageRelationships(const Models::ListLineageRelationshipsRequest &request);

      /**
       * @summary Queries the upstream and downstream lineage entities for a specified entity in Data Map, with an option to include detailed lineage relationship information.
       *
       * @description 1. You must purchase DataWorks Standard Edition or a more advanced edition to use this operation.
       * 2. This operation queries the upstream and downstream entities of the current entity and the lineage relationships between the entities.
       *
       * @param request ListLineagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLineagesResponse
       */
      Models::ListLineagesResponse listLineagesWithOptions(const Models::ListLineagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the upstream and downstream lineage entities for a specified entity in Data Map, with an option to include detailed lineage relationship information.
       *
       * @description 1. You must purchase DataWorks Standard Edition or a more advanced edition to use this operation.
       * 2. This operation queries the upstream and downstream entities of the current entity and the lineage relationships between the entities.
       *
       * @param request ListLineagesRequest
       * @return ListLineagesResponse
       */
      Models::ListLineagesResponse listLineages(const Models::ListLineagesRequest &request);

      /**
       * @summary Lists MCP servers with pagination.
       *
       * @description Call this operation in the target region where the MCP server feature is enabled. Results are returned based on the visibility scope of the current caller identity. You can use Q to search by name, or use Visibility to filter by TENANT, PROJECT, or USER.
       * For pagination, omit NextToken in the first request. The default value of MaxResults is 20, and the maximum value is 100. For subsequent pages, use the PagingInfo.NextToken returned in the previous response. Keep the caller identity, region, and filter conditions consistent within the same pagination session. An empty cursor indicates that the last page has been reached.
       *
       * @param tmpReq ListMcpServersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMcpServersResponse
       */
      Models::ListMcpServersResponse listMcpServersWithOptions(const Models::ListMcpServersRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists MCP servers with pagination.
       *
       * @description Call this operation in the target region where the MCP server feature is enabled. Results are returned based on the visibility scope of the current caller identity. You can use Q to search by name, or use Visibility to filter by TENANT, PROJECT, or USER.
       * For pagination, omit NextToken in the first request. The default value of MaxResults is 20, and the maximum value is 100. For subsequent pages, use the PagingInfo.NextToken returned in the previous response. Keep the caller identity, region, and filter conditions consistent within the same pagination session. An empty cursor indicates that the last page has been reached.
       *
       * @param request ListMcpServersRequest
       * @return ListMcpServersResponse
       */
      Models::ListMcpServersResponse listMcpServers(const Models::ListMcpServersRequest &request);

      /**
       * @summary Queries the list of Data Map collections. Supports querying both Data Map categories and data albums.
       *
       * @description 1. You must purchase DataWorks Professional Edition or a higher edition to use this feature.
       *
       * @param request ListMetaCollectionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMetaCollectionsResponse
       */
      Models::ListMetaCollectionsResponse listMetaCollectionsWithOptions(const Models::ListMetaCollectionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of Data Map collections. Supports querying both Data Map categories and data albums.
       *
       * @description 1. You must purchase DataWorks Professional Edition or a higher edition to use this feature.
       *
       * @param request ListMetaCollectionsRequest
       * @return ListMetaCollectionsResponse
       */
      Models::ListMetaCollectionsResponse listMetaCollections(const Models::ListMetaCollectionsRequest &request);

      /**
       * @summary Queries a list of metadata entities. Currently, only custom entity types are supported.
       *
       * @param tmpReq ListMetaEntitiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMetaEntitiesResponse
       */
      Models::ListMetaEntitiesResponse listMetaEntitiesWithOptions(const Models::ListMetaEntitiesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of metadata entities. Currently, only custom entity types are supported.
       *
       * @param request ListMetaEntitiesRequest
       * @return ListMetaEntitiesResponse
       */
      Models::ListMetaEntitiesResponse listMetaEntities(const Models::ListMetaEntitiesRequest &request);

      /**
       * @summary Queries the list of custom entity definitions, including custom entity types and extension table types.
       *
       * @param request ListMetaEntityDefsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMetaEntityDefsResponse
       */
      Models::ListMetaEntityDefsResponse listMetaEntityDefsWithOptions(const Models::ListMetaEntityDefsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of custom entity definitions, including custom entity types and extension table types.
       *
       * @param request ListMetaEntityDefsRequest
       * @return ListMetaEntityDefsResponse
       */
      Models::ListMetaEntityDefsResponse listMetaEntityDefs(const Models::ListMetaEntityDefsRequest &request);

      /**
       * @summary Queries all application tickets for resource access permissions initiated by the current user.
       *
       * @description ## Request description
       * - This operation supports pagination, controlled by the `NextToken` and `PageSize` parameters.
       * - `DefSchema` is required and specifies the resource type.
       * - The `ResourceType` list can contain multiple resource types for more precise filtering of application tickets.
       * - You can limit the query time range by setting `StartTime` and `EndTime`.
       * - `Statuses` allows you to filter application tickets in specific states, such as pending approval or authorized.
       * - If you need to filter by specific resources or authorization objects, you can provide detailed information through the `Resource` and `Grantee` fields.
       *
       * @param tmpReq ListMyApplicationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMyApplicationsResponse
       */
      Models::ListMyApplicationsResponse listMyApplicationsWithOptions(const Models::ListMyApplicationsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all application tickets for resource access permissions initiated by the current user.
       *
       * @description ## Request description
       * - This operation supports pagination, controlled by the `NextToken` and `PageSize` parameters.
       * - `DefSchema` is required and specifies the resource type.
       * - The `ResourceType` list can contain multiple resource types for more precise filtering of application tickets.
       * - You can limit the query time range by setting `StartTime` and `EndTime`.
       * - `Statuses` allows you to filter application tickets in specific states, such as pending approval or authorized.
       * - If you need to filter by specific resources or authorization objects, you can provide detailed information through the `Resource` and `Grantee` fields.
       *
       * @param request ListMyApplicationsRequest
       * @return ListMyApplicationsResponse
       */
      Models::ListMyApplicationsResponse listMyApplications(const Models::ListMyApplicationsRequest &request);

      /**
       * @summary Queries all permission application tickets where the current user is an approver or a related party.
       *
       * @description ## Request description
       * - This operation retrieves all permission application tickets where the current user is an approver, including pending and approved tickets.
       * - You can use the `Statuses` parameter to filter tickets by specific statuses.
       * - `NextToken` is used for pagination. You can omit it or set it to `null` in the first request, and pass the `NextToken` value from the previous response in subsequent requests.
       * - The default value of `PageSize` is 10, and the maximum value is 200.
       * - `DefSchema` and `ResourceType` are required. Other parameters are optional.
       *
       * @param tmpReq ListMyRelatedApprovalsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMyRelatedApprovalsResponse
       */
      Models::ListMyRelatedApprovalsResponse listMyRelatedApprovalsWithOptions(const Models::ListMyRelatedApprovalsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all permission application tickets where the current user is an approver or a related party.
       *
       * @description ## Request description
       * - This operation retrieves all permission application tickets where the current user is an approver, including pending and approved tickets.
       * - You can use the `Statuses` parameter to filter tickets by specific statuses.
       * - `NextToken` is used for pagination. You can omit it or set it to `null` in the first request, and pass the `NextToken` value from the previous response in subsequent requests.
       * - The default value of `PageSize` is 10, and the maximum value is 200.
       * - `DefSchema` and `ResourceType` are required. Other parameters are optional.
       *
       * @param request ListMyRelatedApprovalsRequest
       * @return ListMyRelatedApprovalsResponse
       */
      Models::ListMyRelatedApprovalsResponse listMyRelatedApprovals(const Models::ListMyRelatedApprovalsRequest &request);

      /**
       * @summary Queries the network resources in a resource group.
       *
       * @description You must purchase DataWorks Basic Edition or a later edition to use this feature.
       *
       * @param request ListNetworksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNetworksResponse
       */
      Models::ListNetworksResponse listNetworksWithOptions(const Models::ListNetworksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the network resources in a resource group.
       *
       * @description You must purchase DataWorks Basic Edition or a later edition to use this feature.
       *
       * @param request ListNetworksRequest
       * @return ListNetworksResponse
       */
      Models::ListNetworksResponse listNetworks(const Models::ListNetworksRequest &request);

      /**
       * @summary Retrieves the dependent nodes of a specified data development node in a paginated manner.
       *
       * @param request ListNodeDependenciesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNodeDependenciesResponse
       */
      Models::ListNodeDependenciesResponse listNodeDependenciesWithOptions(const Models::ListNodeDependenciesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the dependent nodes of a specified data development node in a paginated manner.
       *
       * @param request ListNodeDependenciesRequest
       * @return ListNodeDependenciesResponse
       */
      Models::ListNodeDependenciesResponse listNodeDependencies(const Models::ListNodeDependenciesRequest &request);

      /**
       * @summary Lists data development nodes with pagination and optional filters.
       *
       * @param request ListNodesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNodesResponse
       */
      Models::ListNodesResponse listNodesWithOptions(const Models::ListNodesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists data development nodes with pagination and optional filters.
       *
       * @param request ListNodesRequest
       * @return ListNodesResponse
       */
      Models::ListNodesResponse listNodes(const Models::ListNodesRequest &request);

      /**
       * @summary Queries the list of parameter versions.
       *
       * @description You must purchase DataWorks Professional Edition or higher to use this feature.
       *
       * @param request ListParameterVersionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListParameterVersionsResponse
       */
      Models::ListParameterVersionsResponse listParameterVersionsWithOptions(const Models::ListParameterVersionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of parameter versions.
       *
       * @description You must purchase DataWorks Professional Edition or higher to use this feature.
       *
       * @param request ListParameterVersionsRequest
       * @return ListParameterVersionsResponse
       */
      Models::ListParameterVersionsResponse listParameterVersions(const Models::ListParameterVersionsRequest &request);

      /**
       * @summary Queries a list of parameters.
       *
       * @description You must purchase DataWorks Professional Edition or higher to use this feature.
       *
       * @param tmpReq ListParametersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListParametersResponse
       */
      Models::ListParametersResponse listParametersWithOptions(const Models::ListParametersRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of parameters.
       *
       * @description You must purchase DataWorks Professional Edition or higher to use this feature.
       *
       * @param request ListParametersRequest
       * @return ListParametersResponse
       */
      Models::ListParametersResponse listParameters(const Models::ListParametersRequest &request);

      /**
       * @summary Queries the partitions of a specified table in DataWorks Data Map. MaxCompute and HMS (EMR cluster) tables are supported.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. Currently, only MaxCompute and HMS (EMR cluster) tables are supported.
       * 3. Before you call this API operation, call ListCrawlers to obtain the MetaEntityId of the metadata crawler, and then call ListDatabases to obtain the database ID. For MaxCompute projects with the schema feature enabled, call ListSchemas to obtain the schema ID. Then, call ListTables to obtain the TableId, and pass the returned table ID to this API operation.
       *
       * @param request ListPartitionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPartitionsResponse
       */
      Models::ListPartitionsResponse listPartitionsWithOptions(const Models::ListPartitionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the partitions of a specified table in DataWorks Data Map. MaxCompute and HMS (EMR cluster) tables are supported.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. Currently, only MaxCompute and HMS (EMR cluster) tables are supported.
       * 3. Before you call this API operation, call ListCrawlers to obtain the MetaEntityId of the metadata crawler, and then call ListDatabases to obtain the database ID. For MaxCompute projects with the schema feature enabled, call ListSchemas to obtain the schema ID. Then, call ListTables to obtain the TableId, and pass the returned table ID to this API operation.
       *
       * @param request ListPartitionsRequest
       * @return ListPartitionsResponse
       */
      Models::ListPartitionsResponse listPartitions(const Models::ListPartitionsRequest &request);

      /**
       * @summary Retrieves the list of pending permission applications where the current user is the approver.
       *
       * @description ## Request description
       * This operation queries all pending permission applications where the current logged-on user is the approver. You can filter the applications by multiple conditions, such as resource type, time range, and approval status, to locate specific applications.
       * - **ResourceType**: Specifies the resource types, such as tables. Multiple values are supported.
       * - **Resource**: Specifies the specific resource search conditions, such as the project, database, or table name.
       * - **StartTime and EndTime**: Defines the time range when the applications were initiated.
       * - **Statuses**: Filters the results by approval status, such as viewing only the pending approval status.
       * - **Grantee**: Filters the applications by the grantee information.
       * - **AccessTypes**: Filters the applications by the specific permission types requested, such as read or update.
       * - **PageSize and NextToken**: Used for pagination control. Specifies the number of items returned per request and the cursor required to retrieve the next page.
       * Precautions:
       * - If no filter conditions are provided, all matching records are returned by default.
       * - The `NextToken` parameter can be empty or omitted in the first call. For subsequent page requests, use the `NextToken` value provided in the previous response.
       * - The default value of `PageSize` is 10, and the maximum value is 200. If the specified value exceeds the maximum limit, the maximum value is used.
       * - When no more data is available, the `HasMore` field is set to `false`, and `NextToken` is empty or does not exist.
       * ## Response description
       * After a successful API call, the response body contains the paginated results and the details of each application, such as the application time, resource description, grantee, and requested permissions. It also provides the status of the approval process and other related metadata.
       * - **Data**: The paginated result set, including the page size (`PageSize`), cursor (`NextToken`), and whether more data is available (`HasMore`).
       * - **ApplicationQueryResponse**: The specific content of each application, including the application reason, initiation time, status, and the detailed list of application contents.
       *
       * @param tmpReq ListPendingApprovalsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPendingApprovalsResponse
       */
      Models::ListPendingApprovalsResponse listPendingApprovalsWithOptions(const Models::ListPendingApprovalsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of pending permission applications where the current user is the approver.
       *
       * @description ## Request description
       * This operation queries all pending permission applications where the current logged-on user is the approver. You can filter the applications by multiple conditions, such as resource type, time range, and approval status, to locate specific applications.
       * - **ResourceType**: Specifies the resource types, such as tables. Multiple values are supported.
       * - **Resource**: Specifies the specific resource search conditions, such as the project, database, or table name.
       * - **StartTime and EndTime**: Defines the time range when the applications were initiated.
       * - **Statuses**: Filters the results by approval status, such as viewing only the pending approval status.
       * - **Grantee**: Filters the applications by the grantee information.
       * - **AccessTypes**: Filters the applications by the specific permission types requested, such as read or update.
       * - **PageSize and NextToken**: Used for pagination control. Specifies the number of items returned per request and the cursor required to retrieve the next page.
       * Precautions:
       * - If no filter conditions are provided, all matching records are returned by default.
       * - The `NextToken` parameter can be empty or omitted in the first call. For subsequent page requests, use the `NextToken` value provided in the previous response.
       * - The default value of `PageSize` is 10, and the maximum value is 200. If the specified value exceeds the maximum limit, the maximum value is used.
       * - When no more data is available, the `HasMore` field is set to `false`, and `NextToken` is empty or does not exist.
       * ## Response description
       * After a successful API call, the response body contains the paginated results and the details of each application, such as the application time, resource description, grantee, and requested permissions. It also provides the status of the approval process and other related metadata.
       * - **Data**: The paginated result set, including the page size (`PageSize`), cursor (`NextToken`), and whether more data is available (`HasMore`).
       * - **ApplicationQueryResponse**: The specific content of each application, including the application reason, initiation time, status, and the detailed list of application contents.
       *
       * @param request ListPendingApprovalsRequest
       * @return ListPendingApprovalsResponse
       */
      Models::ListPendingApprovalsResponse listPendingApprovals(const Models::ListPendingApprovalsRequest &request);

      /**
       * @summary Queries the information about deployment objects by deployment process ID.
       *
       * @param request ListPipelineRunItemsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPipelineRunItemsResponse
       */
      Models::ListPipelineRunItemsResponse listPipelineRunItemsWithOptions(const Models::ListPipelineRunItemsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about deployment objects by deployment process ID.
       *
       * @param request ListPipelineRunItemsRequest
       * @return ListPipelineRunItemsResponse
       */
      Models::ListPipelineRunItemsResponse listPipelineRunItems(const Models::ListPipelineRunItemsRequest &request);

      /**
       * @summary Queries a paginated list of deployment pipelines and allows you to filter the pipelines by using filter conditions.
       *
       * @description >Notice: This operation may not be available in earlier versions of the SDK. In this case, use the ListDeployments operation, which has the same parameters as described in this document.
       *
       * @param request ListPipelineRunsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPipelineRunsResponse
       */
      Models::ListPipelineRunsResponse listPipelineRunsWithOptions(const Models::ListPipelineRunsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a paginated list of deployment pipelines and allows you to filter the pipelines by using filter conditions.
       *
       * @description >Notice: This operation may not be available in earlier versions of the SDK. In this case, use the ListDeployments operation, which has the same parameters as described in this document.
       *
       * @param request ListPipelineRunsRequest
       * @return ListPipelineRunsResponse
       */
      Models::ListPipelineRunsResponse listPipelineRuns(const Models::ListPipelineRunsRequest &request);

      /**
       * @summary Queries process definitions of a specified type.
       *
       * @description ## Description
       * - Queries process definitions of a specified policy type.
       * - This operation supports paginated queries. You can use the`PageSize` and`PageNumber` parameters to control the page size and page number.
       * - You can also use the`NextToken` and`MaxResults` parameters to page through large result sets.
       * - The response includes the total count, page size, current page number, and a list of process definitions.
       * - Each process definition includes key attributes, such as its ID, enabled status, and priority.
       *
       * @param request ListProcessDefinitionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProcessDefinitionsResponse
       */
      Models::ListProcessDefinitionsResponse listProcessDefinitionsWithOptions(const Models::ListProcessDefinitionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries process definitions of a specified type.
       *
       * @description ## Description
       * - Queries process definitions of a specified policy type.
       * - This operation supports paginated queries. You can use the`PageSize` and`PageNumber` parameters to control the page size and page number.
       * - You can also use the`NextToken` and`MaxResults` parameters to page through large result sets.
       * - The response includes the total count, page size, current page number, and a list of process definitions.
       * - Each process definition includes key attributes, such as its ID, enabled status, and priority.
       *
       * @param request ListProcessDefinitionsRequest
       * @return ListProcessDefinitionsResponse
       */
      Models::ListProcessDefinitionsResponse listProcessDefinitions(const Models::ListProcessDefinitionsRequest &request);

      /**
       * @summary Lists workspace members with pagination.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param tmpReq ListProjectMembersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProjectMembersResponse
       */
      Models::ListProjectMembersResponse listProjectMembersWithOptions(const Models::ListProjectMembersRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists workspace members with pagination.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request ListProjectMembersRequest
       * @return ListProjectMembersResponse
       */
      Models::ListProjectMembersResponse listProjectMembers(const Models::ListProjectMembersRequest &request);

      /**
       * @summary Queries the details of workspace roles by paging.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param tmpReq ListProjectRolesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProjectRolesResponse
       */
      Models::ListProjectRolesResponse listProjectRolesWithOptions(const Models::ListProjectRolesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of workspace roles by paging.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request ListProjectRolesRequest
       * @return ListProjectRolesResponse
       */
      Models::ListProjectRolesResponse listProjectRoles(const Models::ListProjectRolesRequest &request);

      /**
       * @summary Queries the DataWorks workspaces in the tenant of the current user.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param tmpReq ListProjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProjectsResponse
       */
      Models::ListProjectsResponse listProjectsWithOptions(const Models::ListProjectsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the DataWorks workspaces in the tenant of the current user.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request ListProjectsRequest
       * @return ListProjectsResponse
       */
      Models::ListProjectsResponse listProjects(const Models::ListProjectsRequest &request);

      /**
       * @summary Retrieves a paginated list of reference files for an object.
       *
       * @description Performs a paged query on the metadata of reference files by node or workflow. The paging process does not load the content or generate a download URL.
       *
       * @param request ListReferenceFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListReferenceFilesResponse
       */
      Models::ListReferenceFilesResponse listReferenceFilesWithOptions(const Models::ListReferenceFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of reference files for an object.
       *
       * @description Performs a paged query on the metadata of reference files by node or workflow. The paging process does not load the content or generate a download URL.
       *
       * @param request ListReferenceFilesRequest
       * @return ListReferenceFilesResponse
       */
      Models::ListReferenceFilesResponse listReferenceFiles(const Models::ListReferenceFilesRequest &request);

      /**
       * @summary Query the list of workspaces with which a resource group is associated
       *
       * @description 1. DataWorks Basic Edition or a more advanced edition is required to use this feature.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks has been created before you call this operation.**
       * 3. This operation returns only the workspaces that the current caller has access to. Unauthorized workspaces are not included in the response.
       *
       * @param request ListResourceGroupAssociateProjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListResourceGroupAssociateProjectsResponse
       */
      Models::ListResourceGroupAssociateProjectsResponse listResourceGroupAssociateProjectsWithOptions(const Models::ListResourceGroupAssociateProjectsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query the list of workspaces with which a resource group is associated
       *
       * @description 1. DataWorks Basic Edition or a more advanced edition is required to use this feature.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks has been created before you call this operation.**
       * 3. This operation returns only the workspaces that the current caller has access to. Unauthorized workspaces are not included in the response.
       *
       * @param request ListResourceGroupAssociateProjectsRequest
       * @return ListResourceGroupAssociateProjectsResponse
       */
      Models::ListResourceGroupAssociateProjectsResponse listResourceGroupAssociateProjects(const Models::ListResourceGroupAssociateProjectsRequest &request);

      /**
       * @summary Queries the metric data of a resource group.
       *
       * @description 1. DataWorks Basic Edition or a more advanced edition is required to use this feature.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks has been created before you call this operation.**
       * 3. This operation applies only to serverless resource groups.
       *
       * @param request ListResourceGroupMetricDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListResourceGroupMetricDataResponse
       */
      Models::ListResourceGroupMetricDataResponse listResourceGroupMetricDataWithOptions(const Models::ListResourceGroupMetricDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the metric data of a resource group.
       *
       * @description 1. DataWorks Basic Edition or a more advanced edition is required to use this feature.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks has been created before you call this operation.**
       * 3. This operation applies only to serverless resource groups.
       *
       * @param request ListResourceGroupMetricDataRequest
       * @return ListResourceGroupMetricDataResponse
       */
      Models::ListResourceGroupMetricDataResponse listResourceGroupMetricData(const Models::ListResourceGroupMetricDataRequest &request);

      /**
       * @summary Retrieves a list of resource groups.
       *
       * @description 1. DataWorks Basic Edition or later is required.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this API operation.**
       *
       * @param tmpReq ListResourceGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListResourceGroupsResponse
       */
      Models::ListResourceGroupsResponse listResourceGroupsWithOptions(const Models::ListResourceGroupsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of resource groups.
       *
       * @description 1. DataWorks Basic Edition or later is required.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this API operation.**
       *
       * @param request ListResourceGroupsRequest
       * @return ListResourceGroupsResponse
       */
      Models::ListResourceGroupsResponse listResourceGroups(const Models::ListResourceGroupsRequest &request);

      /**
       * @summary Lists resource files with pagination and optional filters.
       *
       * @param request ListResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListResourcesResponse
       */
      Models::ListResourcesResponse listResourcesWithOptions(const Models::ListResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists resource files with pagination and optional filters.
       *
       * @param request ListResourcesRequest
       * @return ListResourcesResponse
       */
      Models::ListResourcesResponse listResources(const Models::ListResourcesRequest &request);

      /**
       * @summary Retrieves the route list of a network resource.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request ListRoutesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRoutesResponse
       */
      Models::ListRoutesResponse listRoutesWithOptions(const Models::ListRoutesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the route list of a network resource.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request ListRoutesRequest
       * @return ListRoutesResponse
       */
      Models::ListRoutesResponse listRoutes(const Models::ListRoutesRequest &request);

      /**
       * @summary Queries the list of schemas under a specified database or MaxCompute project in Data Map. Currently supports MaxCompute and Holo types.
       *
       * @description 1. You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param tmpReq ListSchemasRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSchemasResponse
       */
      Models::ListSchemasResponse listSchemasWithOptions(const Models::ListSchemasRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of schemas under a specified database or MaxCompute project in Data Map. Currently supports MaxCompute and Holo types.
       *
       * @description 1. You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request ListSchemasRequest
       * @return ListSchemasResponse
       */
      Models::ListSchemasResponse listSchemas(const Models::ListSchemasRequest &request);

      /**
       * @summary Retrieves a paginated list of security policies in the system based on specified conditions. This operation requires DataWorks tenant administrator and security administrator permissions.
       *
       * @description ## Request description
       * - This operation retrieves the configured security policies in the system in pages.
       * - You can use the `ControlModule` and `ControlSubModule` parameters to filter policies under specific modules or submodules.
       * - The pagination parameters include `PageNum` and `PageSize`, which indicate the page number and the number of entries per page. The default values are 1 and 20.
       * - If you need further pagination control, you can use the `MaxResults` and `NextToken` parameters (private parameters).
       *
       * @param request ListSecurityStrategiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSecurityStrategiesResponse
       */
      Models::ListSecurityStrategiesResponse listSecurityStrategiesWithOptions(const Models::ListSecurityStrategiesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of security policies in the system based on specified conditions. This operation requires DataWorks tenant administrator and security administrator permissions.
       *
       * @description ## Request description
       * - This operation retrieves the configured security policies in the system in pages.
       * - You can use the `ControlModule` and `ControlSubModule` parameters to filter policies under specific modules or submodules.
       * - The pagination parameters include `PageNum` and `PageSize`, which indicate the page number and the number of entries per page. The default values are 1 and 20.
       * - If you need further pagination control, you can use the `MaxResults` and `NextToken` parameters (private parameters).
       *
       * @param request ListSecurityStrategiesRequest
       * @return ListSecurityStrategiesResponse
       */
      Models::ListSecurityStrategiesResponse listSecurityStrategies(const Models::ListSecurityStrategiesRequest &request);

      /**
       * @summary Queries the run records of a created node by Name with paging. The JobRunId in each record is active for retrieving the results of a specific run, and the ExecutorJobId is active for querying details, retrieving logs, or stopping the run.
       *
       * @description ## Scenarios
       * View the historical run records of a semantic job with pagination to obtain the run ID, executor job ID, status, and time information for each submission.
       * ## Procedure
       * 1. Use the job name from `CreateSemanticJob.Data.Name` or `ListSemanticJobs` as the `JobName`.
       * 2. Use `PageNumber` and `PageSize` to read records page by page.
       * 3. Use the `JobRunId` from a record to call `DownloadSemanticResults`, and use the `ExecutorJobId` to call the detail, log, or stop operations.
       * ## Before you begin
       * Pagination starts from page 1 by default. Each page contains a maximum of 200 records.
       *
       * @param request ListSemanticJobRunsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSemanticJobRunsResponse
       */
      Models::ListSemanticJobRunsResponse listSemanticJobRunsWithOptions(const Models::ListSemanticJobRunsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the run records of a created node by Name with paging. The JobRunId in each record is active for retrieving the results of a specific run, and the ExecutorJobId is active for querying details, retrieving logs, or stopping the run.
       *
       * @description ## Scenarios
       * View the historical run records of a semantic job with pagination to obtain the run ID, executor job ID, status, and time information for each submission.
       * ## Procedure
       * 1. Use the job name from `CreateSemanticJob.Data.Name` or `ListSemanticJobs` as the `JobName`.
       * 2. Use `PageNumber` and `PageSize` to read records page by page.
       * 3. Use the `JobRunId` from a record to call `DownloadSemanticResults`, and use the `ExecutorJobId` to call the detail, log, or stop operations.
       * ## Before you begin
       * Pagination starts from page 1 by default. Each page contains a maximum of 200 records.
       *
       * @param request ListSemanticJobRunsRequest
       * @return ListSemanticJobRunsResponse
       */
      Models::ListSemanticJobRunsResponse listSemanticJobRuns(const Models::ListSemanticJobRunsRequest &request);

      /**
       * @summary Lists semantic job definitions for the current tenant with pagination. Use Name to run or delete a job, ProjectId to query run details, and Source to verify the input scope.
       *
       * @description ## Scenarios
       * List saved semantic job definitions for the current tenant to display available jobs, select a job to run, or find the workspace that owns a job.
       * ## Workflow
       * 1. Use `PageNumber` and `PageSize` to page through `Data.SemanticJobs`.
       * 2. Use the `Name` of a list item to invoke `RunSemanticJob`, `DeleteSemanticJob`, or `ListSemanticJobRuns`.
       * 3. Use the `ProjectId` of a list item together with `ExecutorJobId` to invoke the details, log, and stop operations.
       * ## Precautions
       * This operation returns job definitions. For current run status, call `ListSemanticJobRuns`.
       *
       * @param request ListSemanticJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSemanticJobsResponse
       */
      Models::ListSemanticJobsResponse listSemanticJobsWithOptions(const Models::ListSemanticJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists semantic job definitions for the current tenant with pagination. Use Name to run or delete a job, ProjectId to query run details, and Source to verify the input scope.
       *
       * @description ## Scenarios
       * List saved semantic job definitions for the current tenant to display available jobs, select a job to run, or find the workspace that owns a job.
       * ## Workflow
       * 1. Use `PageNumber` and `PageSize` to page through `Data.SemanticJobs`.
       * 2. Use the `Name` of a list item to invoke `RunSemanticJob`, `DeleteSemanticJob`, or `ListSemanticJobRuns`.
       * 3. Use the `ProjectId` of a list item together with `ExecutorJobId` to invoke the details, log, and stop operations.
       * ## Precautions
       * This operation returns job definitions. For current run status, call `ListSemanticJobRuns`.
       *
       * @param request ListSemanticJobsRequest
       * @return ListSemanticJobsResponse
       */
      Models::ListSemanticJobsResponse listSemanticJobs(const Models::ListSemanticJobsRequest &request);

      /**
       * @summary Queries the list of available ECS instance types for personal development environments.
       *
       * @description Queries the available ECS instance types when creating a personal development environment (ServerIDE). You can filter the results by CPU or GPU type. If no type is specified, both CPU and GPU instance types are returned.
       *
       * @param request ListServerIdeEcsSpecsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListServerIdeEcsSpecsResponse
       */
      Models::ListServerIdeEcsSpecsResponse listServerIdeEcsSpecsWithOptions(const Models::ListServerIdeEcsSpecsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of available ECS instance types for personal development environments.
       *
       * @description Queries the available ECS instance types when creating a personal development environment (ServerIDE). You can filter the results by CPU or GPU type. If no type is specified, both CPU and GPU instance types are returned.
       *
       * @param request ListServerIdeEcsSpecsRequest
       * @return ListServerIdeEcsSpecsResponse
       */
      Models::ListServerIdeEcsSpecsResponse listServerIdeEcsSpecs(const Models::ListServerIdeEcsSpecsRequest &request);

      /**
       * @summary Queries the list of available images for personal development environments by using paging.
       *
       * @description Queries the available images for creating a personal development environment (ServerIDE) by using paging, and supports filtering by image name and labels.
       *
       * @param request ListServerIdeImagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListServerIdeImagesResponse
       */
      Models::ListServerIdeImagesResponse listServerIdeImagesWithOptions(const Models::ListServerIdeImagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of available images for personal development environments by using paging.
       *
       * @description Queries the available images for creating a personal development environment (ServerIDE) by using paging, and supports filtering by image name and labels.
       *
       * @param request ListServerIdeImagesRequest
       * @return ListServerIdeImagesResponse
       */
      Models::ListServerIdeImagesResponse listServerIdeImages(const Models::ListServerIdeImagesRequest &request);

      /**
       * @summary Queries personal development environment instances by paging. When you call this operation, use the DataWorks endpoint that corresponds to the region of the target workspace.
       *
       * @description Queries personal development environment (ServerIDE) instances by paging. You can filter the instances by workspace, resource group, keyword, owner, and instance subtype.
       * ## Instance visibility
       * When querying by ProjectId, workspace administrators can perform a conditional query of instances in the workspace. Other invokers can only query their own instances. Before querying instances of other members in the workspace, confirm that the invoking account has administrator permissions for the workspace.
       *
       * @param request ListServerIdeInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListServerIdeInstancesResponse
       */
      Models::ListServerIdeInstancesResponse listServerIdeInstancesWithOptions(const Models::ListServerIdeInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries personal development environment instances by paging. When you call this operation, use the DataWorks endpoint that corresponds to the region of the target workspace.
       *
       * @description Queries personal development environment (ServerIDE) instances by paging. You can filter the instances by workspace, resource group, keyword, owner, and instance subtype.
       * ## Instance visibility
       * When querying by ProjectId, workspace administrators can perform a conditional query of instances in the workspace. Other invokers can only query their own instances. Before querying instances of other members in the workspace, confirm that the invoking account has administrator permissions for the workspace.
       *
       * @param request ListServerIdeInstancesRequest
       * @return ListServerIdeInstancesResponse
       */
      Models::ListServerIdeInstancesResponse listServerIdeInstances(const Models::ListServerIdeInstancesRequest &request);

      /**
       * @summary Retrieves a paginated list of skills in the current account.
       *
       * @description ## Operation description
       * This API operation queries the list of skills under the current account by paging and supports filtering by conditions such as search keywords and visibility levels.
       * - **Q**: optional. Used for fuzzy matching by skill name.
       * - **Visibility**: optional. Used to filter by visibility level. Multiple values can be specified.
       * - **MaxResults**: optional. Specifies the maximum number of entries to return in this request.
       * - **NextToken**: optional. Used to retrieve the next page of data during paging. Do not specify this parameter in the first query. Specify the NextToken returned in the previous query to retrieve the next page.
       *
       * @param tmpReq ListSkillsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSkillsResponse
       */
      Models::ListSkillsResponse listSkillsWithOptions(const Models::ListSkillsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of skills in the current account.
       *
       * @description ## Operation description
       * This API operation queries the list of skills under the current account by paging and supports filtering by conditions such as search keywords and visibility levels.
       * - **Q**: optional. Used for fuzzy matching by skill name.
       * - **Visibility**: optional. Used to filter by visibility level. Multiple values can be specified.
       * - **MaxResults**: optional. Specifies the maximum number of entries to return in this request.
       * - **NextToken**: optional. Used to retrieve the next page of data during paging. Do not specify this parameter in the first query. Specify the NextToken returned in the previous query to retrieve the next page.
       *
       * @param request ListSkillsRequest
       * @return ListSkillsResponse
       */
      Models::ListSkillsResponse listSkills(const Models::ListSkillsRequest &request);

      /**
       * @summary Retrieves a list of version snapshots.
       *
       * @param request ListSnapshotsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSnapshotsResponse
       */
      Models::ListSnapshotsResponse listSnapshotsWithOptions(const Models::ListSnapshotsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of version snapshots.
       *
       * @param request ListSnapshotsRequest
       * @return ListSnapshotsResponse
       */
      Models::ListSnapshotsResponse listSnapshots(const Models::ListSnapshotsRequest &request);

      /**
       * @summary Queries a list of data tables in DataWorks Data Map. For data source types that do not support the schema level, this operation queries data tables in a specified database. For data source types that support the schema level, this operation queries data tables in a specified database, MaxCompute project, or schema. The response includes only basic information about the data tables and excludes technical and business metadata. For non-MaxCompute data sources, the response is not real-time and may be delayed by up to one hour compared to the metadata collection results.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param tmpReq ListTablesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTablesResponse
       */
      Models::ListTablesResponse listTablesWithOptions(const Models::ListTablesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of data tables in DataWorks Data Map. For data source types that do not support the schema level, this operation queries data tables in a specified database. For data source types that support the schema level, this operation queries data tables in a specified database, MaxCompute project, or schema. The response includes only basic information about the data tables and excludes technical and business metadata. For non-MaxCompute data sources, the response is not real-time and may be delayed by up to one hour compared to the metadata collection results.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request ListTablesRequest
       * @return ListTablesResponse
       */
      Models::ListTablesResponse listTables(const Models::ListTablesRequest &request);

      /**
       * @summary Retrieves a paginated list of operation logs for a specified task instance.
       *
       * @description This operation is available in DataWorks Basic Edition and higher editions.
       * You can query operation logs from the past 31 days.
       *
       * @param request ListTaskInstanceOperationLogsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTaskInstanceOperationLogsResponse
       */
      Models::ListTaskInstanceOperationLogsResponse listTaskInstanceOperationLogsWithOptions(const Models::ListTaskInstanceOperationLogsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of operation logs for a specified task instance.
       *
       * @description This operation is available in DataWorks Basic Edition and higher editions.
       * You can query operation logs from the past 31 days.
       *
       * @param request ListTaskInstanceOperationLogsRequest
       * @return ListTaskInstanceOperationLogsResponse
       */
      Models::ListTaskInstanceOperationLogsResponse listTaskInstanceOperationLogs(const Models::ListTaskInstanceOperationLogsRequest &request);

      /**
       * @summary Retrieves a paginated list of task instances. You can also perform a filtered query based on conditions.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param tmpReq ListTaskInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTaskInstancesResponse
       */
      Models::ListTaskInstancesResponse listTaskInstancesWithOptions(const Models::ListTaskInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of task instances. You can also perform a filtered query based on conditions.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request ListTaskInstancesRequest
       * @return ListTaskInstancesResponse
       */
      Models::ListTaskInstancesResponse listTaskInstances(const Models::ListTaskInstancesRequest &request);

      /**
       * @summary Retrieves a paginated list of operation logs for a specified task.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       * You can query only operation logs from the past 31 days.
       *
       * @param request ListTaskOperationLogsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTaskOperationLogsResponse
       */
      Models::ListTaskOperationLogsResponse listTaskOperationLogsWithOptions(const Models::ListTaskOperationLogsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of operation logs for a specified task.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       * You can query only operation logs from the past 31 days.
       *
       * @param request ListTaskOperationLogsRequest
       * @return ListTaskOperationLogsResponse
       */
      Models::ListTaskOperationLogsResponse listTaskOperationLogs(const Models::ListTaskOperationLogsRequest &request);

      /**
       * @summary Lists tasks with pagination and optional filters.
       *
       * @description DataWorks Basic Edition or higher is required.
       *
       * @param tmpReq ListTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTasksResponse
       */
      Models::ListTasksResponse listTasksWithOptions(const Models::ListTasksRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists tasks with pagination and optional filters.
       *
       * @description DataWorks Basic Edition or higher is required.
       *
       * @param request ListTasksRequest
       * @return ListTasksResponse
       */
      Models::ListTasksResponse listTasks(const Models::ListTasksRequest &request);

      /**
       * @summary Retrieves a paginated list of upstream task instances for a specified task instance.
       *
       * @description You must purchase DataWorks Basic Edition or later to use this feature.
       *
       * @param request ListUpstreamTaskInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUpstreamTaskInstancesResponse
       */
      Models::ListUpstreamTaskInstancesResponse listUpstreamTaskInstancesWithOptions(const Models::ListUpstreamTaskInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of upstream task instances for a specified task instance.
       *
       * @description You must purchase DataWorks Basic Edition or later to use this feature.
       *
       * @param request ListUpstreamTaskInstancesRequest
       * @return ListUpstreamTaskInstancesResponse
       */
      Models::ListUpstreamTaskInstancesResponse listUpstreamTaskInstances(const Models::ListUpstreamTaskInstancesRequest &request);

      /**
       * @summary Retrieves a paginated list of upstream nodes for a specified node.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * ## Before you begin
       * - A DataWorks workspace is activated in the target region, and you have access permissions for the workspace.
       * - The calling identity is assigned the AliyunDataWorksFullAccess policy or an equivalent DataWorks access policy.
       * - The node ID (Id) can be obtained by calling ListTasks.
       * If the preceding prerequisites are not met, the operation returns a 403 Forbidden.Access error.
       *
       * @param request ListUpstreamTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUpstreamTasksResponse
       */
      Models::ListUpstreamTasksResponse listUpstreamTasksWithOptions(const Models::ListUpstreamTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of upstream nodes for a specified node.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * ## Before you begin
       * - A DataWorks workspace is activated in the target region, and you have access permissions for the workspace.
       * - The calling identity is assigned the AliyunDataWorksFullAccess policy or an equivalent DataWorks access policy.
       * - The node ID (Id) can be obtained by calling ListTasks.
       * If the preceding prerequisites are not met, the operation returns a 403 Forbidden.Access error.
       *
       * @param request ListUpstreamTasksRequest
       * @return ListUpstreamTasksResponse
       */
      Models::ListUpstreamTasksResponse listUpstreamTasks(const Models::ListUpstreamTasksRequest &request);

      /**
       * @summary Retrieves a paginated list of Data Studio workflows and supports filtering workflows based on specified conditions.
       *
       * @param request ListWorkflowDefinitionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkflowDefinitionsResponse
       */
      Models::ListWorkflowDefinitionsResponse listWorkflowDefinitionsWithOptions(const Models::ListWorkflowDefinitionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of Data Studio workflows and supports filtering workflows based on specified conditions.
       *
       * @param request ListWorkflowDefinitionsRequest
       * @return ListWorkflowDefinitionsResponse
       */
      Models::ListWorkflowDefinitionsResponse listWorkflowDefinitions(const Models::ListWorkflowDefinitionsRequest &request);

      /**
       * @summary Queries a paginated list of workflow instances and supports filtering by conditions.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this API.
       * The calling identity must have access to the workspace specified by `ProjectId`. You can call the [ListProjects](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListProjects) operation in the requested region and check the workspace ID from `PagingInfo.Projects[].Id`. If you still receive a `Forbidden.Access` error, go to the member management page of the workspace in the DataWorks console and check whether the current calling identity has access to the workspace.
       *
       * @param tmpReq ListWorkflowInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkflowInstancesResponse
       */
      Models::ListWorkflowInstancesResponse listWorkflowInstancesWithOptions(const Models::ListWorkflowInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a paginated list of workflow instances and supports filtering by conditions.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this API.
       * The calling identity must have access to the workspace specified by `ProjectId`. You can call the [ListProjects](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListProjects) operation in the requested region and check the workspace ID from `PagingInfo.Projects[].Id`. If you still receive a `Forbidden.Access` error, go to the member management page of the workspace in the DataWorks console and check whether the current calling identity has access to the workspace.
       *
       * @param request ListWorkflowInstancesRequest
       * @return ListWorkflowInstancesResponse
       */
      Models::ListWorkflowInstancesResponse listWorkflowInstances(const Models::ListWorkflowInstancesRequest &request);

      /**
       * @summary Lists workflows with pagination and optional filters.
       *
       * @description You must purchase DataWorks Basic Edition or a more advanced edition to use this feature.
       *
       * @param tmpReq ListWorkflowsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkflowsResponse
       */
      Models::ListWorkflowsResponse listWorkflowsWithOptions(const Models::ListWorkflowsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists workflows with pagination and optional filters.
       *
       * @description You must purchase DataWorks Basic Edition or a more advanced edition to use this feature.
       *
       * @param request ListWorkflowsRequest
       * @return ListWorkflowsResponse
       */
      Models::ListWorkflowsResponse listWorkflows(const Models::ListWorkflowsRequest &request);

      /**
       * @summary Retrieves the historical messages of an existing agent session and returns them over Server-Sent Events (SSE) for page refresh and history recovery after exceptions.
       *
       * @description ## Request description
       * - This operation is used to recover the details of a specified session and return the agent response in a streaming manner over Server-Sent Events (SSE).
       * - If the target session does not exist, an error frame with the error code 400 is returned.
       * - The response contains process information about how the agent handles the request, such as message chunks, thinking processes, and tool call status updates.
       * - The `stopReason` field indicates the reason why the agent stops the current conversation turn. Valid values include but are not limited to reaching the maximum turn limit and being canceled.
       * - The returned content conforms to the open source Agent Client Protocol (ACP) specification. For more information, visit https://agentclientprotocol.com.
       * ## Request signature
       * When you call this operation directly over HTTP, use [V3 signatures](https://www.alibabacloud.com/help/en/sdk/product-overview/v3-request-structure-and-signature) (`ACS3-HMAC-SHA256`).
       *
       * @param tmpReq LoadAgentSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LoadAgentSessionResponse
       */
      FutureGenerator<Models::LoadAgentSessionResponse> loadAgentSessionWithSSE(const Models::LoadAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the historical messages of an existing agent session and returns them over Server-Sent Events (SSE) for page refresh and history recovery after exceptions.
       *
       * @description ## Request description
       * - This operation is used to recover the details of a specified session and return the agent response in a streaming manner over Server-Sent Events (SSE).
       * - If the target session does not exist, an error frame with the error code 400 is returned.
       * - The response contains process information about how the agent handles the request, such as message chunks, thinking processes, and tool call status updates.
       * - The `stopReason` field indicates the reason why the agent stops the current conversation turn. Valid values include but are not limited to reaching the maximum turn limit and being canceled.
       * - The returned content conforms to the open source Agent Client Protocol (ACP) specification. For more information, visit https://agentclientprotocol.com.
       * ## Request signature
       * When you call this operation directly over HTTP, use [V3 signatures](https://www.alibabacloud.com/help/en/sdk/product-overview/v3-request-structure-and-signature) (`ACS3-HMAC-SHA256`).
       *
       * @param tmpReq LoadAgentSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LoadAgentSessionResponse
       */
      Models::LoadAgentSessionResponse loadAgentSessionWithOptions(const Models::LoadAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the historical messages of an existing agent session and returns them over Server-Sent Events (SSE) for page refresh and history recovery after exceptions.
       *
       * @description ## Request description
       * - This operation is used to recover the details of a specified session and return the agent response in a streaming manner over Server-Sent Events (SSE).
       * - If the target session does not exist, an error frame with the error code 400 is returned.
       * - The response contains process information about how the agent handles the request, such as message chunks, thinking processes, and tool call status updates.
       * - The `stopReason` field indicates the reason why the agent stops the current conversation turn. Valid values include but are not limited to reaching the maximum turn limit and being canceled.
       * - The returned content conforms to the open source Agent Client Protocol (ACP) specification. For more information, visit https://agentclientprotocol.com.
       * ## Request signature
       * When you call this operation directly over HTTP, use [V3 signatures](https://www.alibabacloud.com/help/en/sdk/product-overview/v3-request-structure-and-signature) (`ACS3-HMAC-SHA256`).
       *
       * @param request LoadAgentSessionRequest
       * @return LoadAgentSessionResponse
       */
      Models::LoadAgentSessionResponse loadAgentSession(const Models::LoadAgentSessionRequest &request);

      /**
       * @summary Moves a user-defined function (UDF) to a path in Data Studio.
       *
       * @param request MoveFunctionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MoveFunctionResponse
       */
      Models::MoveFunctionResponse moveFunctionWithOptions(const Models::MoveFunctionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Moves a user-defined function (UDF) to a path in Data Studio.
       *
       * @param request MoveFunctionRequest
       * @return MoveFunctionResponse
       */
      Models::MoveFunctionResponse moveFunction(const Models::MoveFunctionRequest &request);

      /**
       * @summary Moves a node to a path in Data Studio.
       *
       * @param request MoveNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MoveNodeResponse
       */
      Models::MoveNodeResponse moveNodeWithOptions(const Models::MoveNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Moves a node to a path in Data Studio.
       *
       * @param request MoveNodeRequest
       * @return MoveNodeResponse
       */
      Models::MoveNodeResponse moveNode(const Models::MoveNodeRequest &request);

      /**
       * @summary Moves a specified Data Studio file resource to a specified Data Studio folder.
       *
       * @description This operation is part of the new Data Studio capabilities and applies only to workspaces that use the new Data Studio feature. If you do not use the new Data Studio feature, use the corresponding operation in the 2020-05-18 version.
       *
       * @param request MoveResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MoveResourceResponse
       */
      Models::MoveResourceResponse moveResourceWithOptions(const Models::MoveResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Moves a specified Data Studio file resource to a specified Data Studio folder.
       *
       * @description This operation is part of the new Data Studio capabilities and applies only to workspaces that use the new Data Studio feature. If you do not use the new Data Studio feature, use the corresponding operation in the 2020-05-18 version.
       *
       * @param request MoveResourceRequest
       * @return MoveResourceResponse
       */
      Models::MoveResourceResponse moveResource(const Models::MoveResourceRequest &request);

      /**
       * @summary Moves a workflow to a path in Data Studio.
       *
       * @param request MoveWorkflowDefinitionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MoveWorkflowDefinitionResponse
       */
      Models::MoveWorkflowDefinitionResponse moveWorkflowDefinitionWithOptions(const Models::MoveWorkflowDefinitionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Moves a workflow to a path in Data Studio.
       *
       * @param request MoveWorkflowDefinitionRequest
       * @return MoveWorkflowDefinitionResponse
       */
      Models::MoveWorkflowDefinitionResponse moveWorkflowDefinition(const Models::MoveWorkflowDefinitionRequest &request);

      /**
       * @summary Previews the content of a specified dataset version. Currently only text file preview is supported for OSS-type datasets. Supported MIME types 1. application/json 2. application/xml 3. text/html 4. text/plain 5. application/octet-stream
       *
       * @param request PreviewDatasetVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PreviewDatasetVersionResponse
       */
      Models::PreviewDatasetVersionResponse previewDatasetVersionWithOptions(const Models::PreviewDatasetVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Previews the content of a specified dataset version. Currently only text file preview is supported for OSS-type datasets. Supported MIME types 1. application/json 2. application/xml 3. text/html 4. text/plain 5. application/octet-stream
       *
       * @param request PreviewDatasetVersionRequest
       * @return PreviewDatasetVersionResponse
       */
      Models::PreviewDatasetVersionResponse previewDatasetVersion(const Models::PreviewDatasetVersionRequest &request);

      /**
       * @summary Previews scheduling parameters without creating real nodes or running instances.
       *
       * @description Previews the parameter parsing results for each cycle based on the provided script parameters, business date, and scheduling configuration. No node ID is required.
       * - This operation only performs a simulated preview and does not create or run real nodes. The simulated cycles returned for weekly and monthly scheduling cannot be used as the basis for determining actual trigger dates.
       * - `Bizdate` is the starting business date, normalized to 00:00:00 on that date in the time zone of the service region. `TriggerTime` is the scheduled trigger time for the corresponding simulated cycle.
       * - System identifiers such as `$nodeid` use a simulated context. The preview value of `$nodeid` is `0`, which does not represent a real node.
       * - Each cycle uses `Success` to indicate the parsing result. If the parsing is successful, `Parameters` is returned. If the parsing fails, `ErrorMessage` is returned, and partial parsing results for the cycle are not returned.
       *
       * @param request PreviewTaskParametersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PreviewTaskParametersResponse
       */
      Models::PreviewTaskParametersResponse previewTaskParametersWithOptions(const Models::PreviewTaskParametersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Previews scheduling parameters without creating real nodes or running instances.
       *
       * @description Previews the parameter parsing results for each cycle based on the provided script parameters, business date, and scheduling configuration. No node ID is required.
       * - This operation only performs a simulated preview and does not create or run real nodes. The simulated cycles returned for weekly and monthly scheduling cannot be used as the basis for determining actual trigger dates.
       * - `Bizdate` is the starting business date, normalized to 00:00:00 on that date in the time zone of the service region. `TriggerTime` is the scheduled trigger time for the corresponding simulated cycle.
       * - System identifiers such as `$nodeid` use a simulated context. The preview value of `$nodeid` is `0`, which does not represent a real node.
       * - Each cycle uses `Success` to indicate the parsing result. If the parsing is successful, `Parameters` is returned. If the parsing fails, `ErrorMessage` is returned, and partial parsing results for the cycle are not returned.
       *
       * @param request PreviewTaskParametersRequest
       * @return PreviewTaskParametersResponse
       */
      Models::PreviewTaskParametersResponse previewTaskParameters(const Models::PreviewTaskParametersRequest &request);

      /**
       * @summary Sends a user prompt to an existing session and streams the agent response.
       *
       * @description ## Request description
       * - This API operation sends a user prompt to a specified session ID and accepts the response from the agent in a Server-Sent Events (SSE) stream.
       * - When you initiate an HTTP request directly, use [V3 signature](https://www.alibabacloud.com/help/en/sdk/product-overview/v3-request-structure-and-signature) (`ACS3-HMAC-SHA256`).
       * - The response may include information such as message chunks, reasoning, and tool call status updates.
       * - If the specified session does not exist, an SSE error frame returns a 400 error.
       * - The `stopReason` field indicates the reason why the agent stopped the current conversation turn.
       * - Multiple types of content blocks are supported as prompt input, such as text and OSS file download links.
       * - You can optionally provide additional metadata `Meta` to pass more context to the server.
       * - The returned content conforms to the specifications of the open-source Agent Client Protocol (ACP). For more information, see https://agentclientprotocol.com.
       * - **Make sure that you fully understand the billing methods and pricing of the Data Agent product before you invoke this API operation**: https://www.alibabacloud.com/help/en/dataworks/dataworks-data-agent-agent-billing
       * ## Long-running tasks and timeout recovery
       * For long-running tasks that may exceed the single-request timeout, after the GetAgentSessionEvents canary release is enabled for the current account and destination region, establish an Events subscription before sending PromptAgentSession, and read both streams in parallel. Use Events to display real-time progress, and use the Prompt stream to read the final state and business errors of the current turn. Each message is displayed only once.
       * If the Prompt stream times out or disconnects before the final business state is received, the result of the current turn is unknown. Continue to observe Events, and call LoadAgentSession when you need to verify the session history. Avoid automatically resending the Prompt.
       *
       * @param tmpReq PromptAgentSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PromptAgentSessionResponse
       */
      FutureGenerator<Models::PromptAgentSessionResponse> promptAgentSessionWithSSE(const Models::PromptAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a user prompt to an existing session and streams the agent response.
       *
       * @description ## Request description
       * - This API operation sends a user prompt to a specified session ID and accepts the response from the agent in a Server-Sent Events (SSE) stream.
       * - When you initiate an HTTP request directly, use [V3 signature](https://www.alibabacloud.com/help/en/sdk/product-overview/v3-request-structure-and-signature) (`ACS3-HMAC-SHA256`).
       * - The response may include information such as message chunks, reasoning, and tool call status updates.
       * - If the specified session does not exist, an SSE error frame returns a 400 error.
       * - The `stopReason` field indicates the reason why the agent stopped the current conversation turn.
       * - Multiple types of content blocks are supported as prompt input, such as text and OSS file download links.
       * - You can optionally provide additional metadata `Meta` to pass more context to the server.
       * - The returned content conforms to the specifications of the open-source Agent Client Protocol (ACP). For more information, see https://agentclientprotocol.com.
       * - **Make sure that you fully understand the billing methods and pricing of the Data Agent product before you invoke this API operation**: https://www.alibabacloud.com/help/en/dataworks/dataworks-data-agent-agent-billing
       * ## Long-running tasks and timeout recovery
       * For long-running tasks that may exceed the single-request timeout, after the GetAgentSessionEvents canary release is enabled for the current account and destination region, establish an Events subscription before sending PromptAgentSession, and read both streams in parallel. Use Events to display real-time progress, and use the Prompt stream to read the final state and business errors of the current turn. Each message is displayed only once.
       * If the Prompt stream times out or disconnects before the final business state is received, the result of the current turn is unknown. Continue to observe Events, and call LoadAgentSession when you need to verify the session history. Avoid automatically resending the Prompt.
       *
       * @param tmpReq PromptAgentSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PromptAgentSessionResponse
       */
      Models::PromptAgentSessionResponse promptAgentSessionWithOptions(const Models::PromptAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a user prompt to an existing session and streams the agent response.
       *
       * @description ## Request description
       * - This API operation sends a user prompt to a specified session ID and accepts the response from the agent in a Server-Sent Events (SSE) stream.
       * - When you initiate an HTTP request directly, use [V3 signature](https://www.alibabacloud.com/help/en/sdk/product-overview/v3-request-structure-and-signature) (`ACS3-HMAC-SHA256`).
       * - The response may include information such as message chunks, reasoning, and tool call status updates.
       * - If the specified session does not exist, an SSE error frame returns a 400 error.
       * - The `stopReason` field indicates the reason why the agent stopped the current conversation turn.
       * - Multiple types of content blocks are supported as prompt input, such as text and OSS file download links.
       * - You can optionally provide additional metadata `Meta` to pass more context to the server.
       * - The returned content conforms to the specifications of the open-source Agent Client Protocol (ACP). For more information, see https://agentclientprotocol.com.
       * - **Make sure that you fully understand the billing methods and pricing of the Data Agent product before you invoke this API operation**: https://www.alibabacloud.com/help/en/dataworks/dataworks-data-agent-agent-billing
       * ## Long-running tasks and timeout recovery
       * For long-running tasks that may exceed the single-request timeout, after the GetAgentSessionEvents canary release is enabled for the current account and destination region, establish an Events subscription before sending PromptAgentSession, and read both streams in parallel. Use Events to display real-time progress, and use the Prompt stream to read the final state and business errors of the current turn. Each message is displayed only once.
       * If the Prompt stream times out or disconnects before the final business state is received, the result of the current turn is unknown. Continue to observe Events, and call LoadAgentSession when you need to verify the session history. Avoid automatically resending the Prompt.
       *
       * @param request PromptAgentSessionRequest
       * @return PromptAgentSessionResponse
       */
      Models::PromptAgentSessionResponse promptAgentSession(const Models::PromptAgentSessionRequest &request);

      /**
       * @summary Publishes an image.
       *
       * @description 1. You must purchase DataWorks Basic Edition or higher to use this operation.
       * 2. Before calling this operation, create the service-linked role `AliyunServiceRoleForDataWorks`.
       * ## Pre-publish checks
       * 1. Call [RunImageTest](https://api.aliyun.com/document/dataworks-public/2024-05-18/RunImageTest) to test the target image. The test requires a general-purpose resource group ID (`ResourceGroupId`), which you can obtain by calling [ListResourceGroups](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListResourceGroups).
       * 2. Call [ListImageTestResults](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListImageTestResults) by using the same image ID. After you confirm that the `PublishStage` of the test is `UNPUBLISHED` (the test has passed and the image is pending publication), call this operation.
       *
       * @param request PublishImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PublishImageResponse
       */
      Models::PublishImageResponse publishImageWithOptions(const Models::PublishImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Publishes an image.
       *
       * @description 1. You must purchase DataWorks Basic Edition or higher to use this operation.
       * 2. Before calling this operation, create the service-linked role `AliyunServiceRoleForDataWorks`.
       * ## Pre-publish checks
       * 1. Call [RunImageTest](https://api.aliyun.com/document/dataworks-public/2024-05-18/RunImageTest) to test the target image. The test requires a general-purpose resource group ID (`ResourceGroupId`), which you can obtain by calling [ListResourceGroups](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListResourceGroups).
       * 2. Call [ListImageTestResults](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListImageTestResults) by using the same image ID. After you confirm that the `PublishStage` of the test is `UNPUBLISHED` (the test has passed and the image is pending publication), call this operation.
       *
       * @param request PublishImageRequest
       * @return PublishImageResponse
       */
      Models::PublishImageResponse publishImage(const Models::PublishImageRequest &request);

      /**
       * @summary Remove an entity object from a Data Map collection. The collection supports Data Map categories and data albums, and the entity currently supports only the Data Table type.
       * When removing an entity from a data album, the caller must have the AliyunDataWorksFullAccess permission or be the creator or administrator of the album.
       *
       * @description 1. You must purchase DataWorks Professional Edition or a higher version to use this feature.
       *
       * @param request RemoveEntityFromMetaCollectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveEntityFromMetaCollectionResponse
       */
      Models::RemoveEntityFromMetaCollectionResponse removeEntityFromMetaCollectionWithOptions(const Models::RemoveEntityFromMetaCollectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Remove an entity object from a Data Map collection. The collection supports Data Map categories and data albums, and the entity currently supports only the Data Table type.
       * When removing an entity from a data album, the caller must have the AliyunDataWorksFullAccess permission or be the creator or administrator of the album.
       *
       * @description 1. You must purchase DataWorks Professional Edition or a higher version to use this feature.
       *
       * @param request RemoveEntityFromMetaCollectionRequest
       * @return RemoveEntityFromMetaCollectionResponse
       */
      Models::RemoveEntityFromMetaCollectionResponse removeEntityFromMetaCollection(const Models::RemoveEntityFromMetaCollectionRequest &request);

      /**
       * @summary Removes an administrator from a specified knowledge base.
       *
       * @description Removes an administrator. Only the owner or an administrator of the knowledge base can perform this operation. The caller and tenant are determined by the POP authentication context.
       *
       * @param request RemoveKnowledgeBaseAdministratorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveKnowledgeBaseAdministratorResponse
       */
      Models::RemoveKnowledgeBaseAdministratorResponse removeKnowledgeBaseAdministratorWithOptions(const Models::RemoveKnowledgeBaseAdministratorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes an administrator from a specified knowledge base.
       *
       * @description Removes an administrator. Only the owner or an administrator of the knowledge base can perform this operation. The caller and tenant are determined by the POP authentication context.
       *
       * @param request RemoveKnowledgeBaseAdministratorRequest
       * @return RemoveKnowledgeBaseAdministratorResponse
       */
      Models::RemoveKnowledgeBaseAdministratorResponse removeKnowledgeBaseAdministrator(const Models::RemoveKnowledgeBaseAdministratorRequest &request);

      /**
       * @summary Removes multiple upstream dependencies of a task instance in batches.
       *
       * @description DataWorks Basic Edition or higher is required.
       * The caller must have the **remove upstream dependencies of instances** permission in the workspace to which the target instance belongs. First, call [ListTaskInstances](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListTaskInstances) to obtain the ID of the target instance from `PagingInfo.TaskInstances[].Id`. Then, pass this ID to [ListUpstreamTaskInstances](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListUpstreamTaskInstances) to obtain the IDs of the direct upstream instances to remove from `PagingInfo.UpstreamTaskInstances[].TaskInstance.Id`, and specify them in `UpstreamTaskInstanceIds`.
       *
       * @param tmpReq RemoveTaskInstanceDependenciesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveTaskInstanceDependenciesResponse
       */
      Models::RemoveTaskInstanceDependenciesResponse removeTaskInstanceDependenciesWithOptions(const Models::RemoveTaskInstanceDependenciesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes multiple upstream dependencies of a task instance in batches.
       *
       * @description DataWorks Basic Edition or higher is required.
       * The caller must have the **remove upstream dependencies of instances** permission in the workspace to which the target instance belongs. First, call [ListTaskInstances](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListTaskInstances) to obtain the ID of the target instance from `PagingInfo.TaskInstances[].Id`. Then, pass this ID to [ListUpstreamTaskInstances](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListUpstreamTaskInstances) to obtain the IDs of the direct upstream instances to remove from `PagingInfo.UpstreamTaskInstances[].TaskInstance.Id`, and specify them in `UpstreamTaskInstanceIds`.
       *
       * @param request RemoveTaskInstanceDependenciesRequest
       * @return RemoveTaskInstanceDependenciesResponse
       */
      Models::RemoveTaskInstanceDependenciesResponse removeTaskInstanceDependencies(const Models::RemoveTaskInstanceDependenciesRequest &request);

      /**
       * @summary Renames a user-defined function (UDF) in Data Studio.
       *
       * @param request RenameFunctionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenameFunctionResponse
       */
      Models::RenameFunctionResponse renameFunctionWithOptions(const Models::RenameFunctionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renames a user-defined function (UDF) in Data Studio.
       *
       * @param request RenameFunctionRequest
       * @return RenameFunctionResponse
       */
      Models::RenameFunctionResponse renameFunction(const Models::RenameFunctionRequest &request);

      /**
       * @summary Renames a data development node.
       *
       * @description Before calling this operation, ensure that DataWorks is activated in the target region and the caller has permissions to edit data development nodes in the workspace specified by ProjectId. You can obtain the workspace ID from PagingInfo.Projects[].Id returned by [ListProjects](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListProjects). Then, call [ListNodes](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListNodes) in the workspace to get the target node ID from PagingInfo.Nodes[].Id, and submit it with the new Name.
       * If a Forbidden.Access error is returned indicating that Enterprise Edition or Ultimate Edition is required, activate the corresponding edition in the target region before calling this operation. For more information, see [Data development FAQ](https://www.alibabacloud.com/help/en/dataworks/datastudio).
       *
       * @param request RenameNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenameNodeResponse
       */
      Models::RenameNodeResponse renameNodeWithOptions(const Models::RenameNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renames a data development node.
       *
       * @description Before calling this operation, ensure that DataWorks is activated in the target region and the caller has permissions to edit data development nodes in the workspace specified by ProjectId. You can obtain the workspace ID from PagingInfo.Projects[].Id returned by [ListProjects](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListProjects). Then, call [ListNodes](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListNodes) in the workspace to get the target node ID from PagingInfo.Nodes[].Id, and submit it with the new Name.
       * If a Forbidden.Access error is returned indicating that Enterprise Edition or Ultimate Edition is required, activate the corresponding edition in the target region before calling this operation. For more information, see [Data development FAQ](https://www.alibabacloud.com/help/en/dataworks/datastudio).
       *
       * @param request RenameNodeRequest
       * @return RenameNodeResponse
       */
      Models::RenameNodeResponse renameNode(const Models::RenameNodeRequest &request);

      /**
       * @summary Renames a file resource in Data Studio.
       *
       * @param request RenameResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenameResourceResponse
       */
      Models::RenameResourceResponse renameResourceWithOptions(const Models::RenameResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renames a file resource in Data Studio.
       *
       * @param request RenameResourceRequest
       * @return RenameResourceResponse
       */
      Models::RenameResourceResponse renameResource(const Models::RenameResourceRequest &request);

      /**
       * @summary Renames a data development workflow.
       *
       * @description ## Before you begin
       * 1. Activate DataWorks and create a workspace. You can call [ListProjects](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListProjects) to query existing workspaces and use the ID of the target workspace in the response as the value of ProjectId.
       * 2. Ensure that the calling account has data development edit permissions for the target workspace.
       * 3. Call [ListWorkflowDefinitions](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListWorkflowDefinitions) in the target workspace to query the workflow that you want to rename, and pass its ID to the Id parameter.
       *
       * @param request RenameWorkflowDefinitionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenameWorkflowDefinitionResponse
       */
      Models::RenameWorkflowDefinitionResponse renameWorkflowDefinitionWithOptions(const Models::RenameWorkflowDefinitionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renames a data development workflow.
       *
       * @description ## Before you begin
       * 1. Activate DataWorks and create a workspace. You can call [ListProjects](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListProjects) to query existing workspaces and use the ID of the target workspace in the response as the value of ProjectId.
       * 2. Ensure that the calling account has data development edit permissions for the target workspace.
       * 3. Call [ListWorkflowDefinitions](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListWorkflowDefinitions) in the target workspace to query the workflow that you want to rename, and pass its ID to the Id parameter.
       *
       * @param request RenameWorkflowDefinitionRequest
       * @return RenameWorkflowDefinitionResponse
       */
      Models::RenameWorkflowDefinitionResponse renameWorkflowDefinition(const Models::RenameWorkflowDefinitionRequest &request);

      /**
       * @summary Replies to a pending user interaction in a DataAgent session.
       *
       * @description ## Prerequisites
       * - Call CreateAgentSession to create a session, and then call PromptAgentSession to establish a Server-Sent Events (SSE) connection to activate the DataAgent daemon. The daemon shares the same lifecycle as the SSE connection and is immediately released when the connection is disconnected.
       * - If no active SSE connection exists, this operation cannot complete the reply and returns the error code 5225072769238040781.
       * - Complete workflow: CreateAgentSession → PromptAgentSession (SSE) → Wait for the `permission_request` event → ReplyAgentSession.
       * ## Request description
       * - This operation is used to reply to a `permission_request` issued by the DataAgent daemon. You can submit answers to `ask_user_question` or cancel the current interaction.
       * - The `PermissionRequestId` must be obtained from the SSE event of the original PromptAgentSession (the `params.data.requestId` where `params.kind=permission_request` in the `_qwen/notify` event). Do not construct it manually.
       * - The reply result only indicates whether the reply is accepted. Subsequent execution events are still returned through the SSE of the original PromptAgentSession. Do not submit duplicate replies for the same prompt round.
       *
       * @param tmpReq ReplyAgentSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReplyAgentSessionResponse
       */
      Models::ReplyAgentSessionResponse replyAgentSessionWithOptions(const Models::ReplyAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Replies to a pending user interaction in a DataAgent session.
       *
       * @description ## Prerequisites
       * - Call CreateAgentSession to create a session, and then call PromptAgentSession to establish a Server-Sent Events (SSE) connection to activate the DataAgent daemon. The daemon shares the same lifecycle as the SSE connection and is immediately released when the connection is disconnected.
       * - If no active SSE connection exists, this operation cannot complete the reply and returns the error code 5225072769238040781.
       * - Complete workflow: CreateAgentSession → PromptAgentSession (SSE) → Wait for the `permission_request` event → ReplyAgentSession.
       * ## Request description
       * - This operation is used to reply to a `permission_request` issued by the DataAgent daemon. You can submit answers to `ask_user_question` or cancel the current interaction.
       * - The `PermissionRequestId` must be obtained from the SSE event of the original PromptAgentSession (the `params.data.requestId` where `params.kind=permission_request` in the `_qwen/notify` event). Do not construct it manually.
       * - The reply result only indicates whether the reply is accepted. Subsequent execution events are still returned through the SSE of the original PromptAgentSession. Do not submit duplicate replies for the same prompt round.
       *
       * @param request ReplyAgentSessionRequest
       * @return ReplyAgentSessionResponse
       */
      Models::ReplyAgentSessionResponse replyAgentSession(const Models::ReplyAgentSessionRequest &request);

      /**
       * @summary Reruns multiple task instances.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param tmpReq RerunTaskInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RerunTaskInstancesResponse
       */
      Models::RerunTaskInstancesResponse rerunTaskInstancesWithOptions(const Models::RerunTaskInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reruns multiple task instances.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request RerunTaskInstancesRequest
       * @return RerunTaskInstancesResponse
       */
      Models::RerunTaskInstancesResponse rerunTaskInstances(const Models::RerunTaskInstancesRequest &request);

      /**
       * @summary Reruns workflow instances.
       *
       * @param tmpReq RerunWorkflowInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RerunWorkflowInstancesResponse
       */
      Models::RerunWorkflowInstancesResponse rerunWorkflowInstancesWithOptions(const Models::RerunWorkflowInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reruns workflow instances.
       *
       * @param request RerunWorkflowInstancesRequest
       * @return RerunWorkflowInstancesResponse
       */
      Models::RerunWorkflowInstancesResponse rerunWorkflowInstances(const Models::RerunWorkflowInstancesRequest &request);

      /**
       * @summary Resumes paused task instances in a batch.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param tmpReq ResumeTaskInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResumeTaskInstancesResponse
       */
      Models::ResumeTaskInstancesResponse resumeTaskInstancesWithOptions(const Models::ResumeTaskInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resumes paused task instances in a batch.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request ResumeTaskInstancesRequest
       * @return ResumeTaskInstancesResponse
       */
      Models::ResumeTaskInstancesResponse resumeTaskInstances(const Models::ResumeTaskInstancesRequest &request);

      /**
       * @summary Retrieves knowledge points in one or more authorized knowledge bases and returns summaries, relationship paths, and ambiguity candidates.
       *
       * @description Retrieves knowledge points from one or more knowledge bases within the authorization scope of the current caller, and returns knowledge point summaries, relationship paths, and ambiguity candidates.
       *
       * @param tmpReq RetrieveKnowledgePointsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RetrieveKnowledgePointsResponse
       */
      Models::RetrieveKnowledgePointsResponse retrieveKnowledgePointsWithOptions(const Models::RetrieveKnowledgePointsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves knowledge points in one or more authorized knowledge bases and returns summaries, relationship paths, and ambiguity candidates.
       *
       * @description Retrieves knowledge points from one or more knowledge bases within the authorization scope of the current caller, and returns knowledge point summaries, relationship paths, and ambiguity candidates.
       *
       * @param request RetrieveKnowledgePointsRequest
       * @return RetrieveKnowledgePointsResponse
       */
      Models::RetrieveKnowledgePointsResponse retrieveKnowledgePoints(const Models::RetrieveKnowledgePointsRequest &request);

      /**
       * @summary Retries a specified build instance by using the original frozen input and configuration.
       *
       * @description Retries a knowledge base build task instance. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request RetryKnowledgeBaseBuildTaskInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RetryKnowledgeBaseBuildTaskInstanceResponse
       */
      Models::RetryKnowledgeBaseBuildTaskInstanceResponse retryKnowledgeBaseBuildTaskInstanceWithOptions(const Models::RetryKnowledgeBaseBuildTaskInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retries a specified build instance by using the original frozen input and configuration.
       *
       * @description Retries a knowledge base build task instance. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request RetryKnowledgeBaseBuildTaskInstanceRequest
       * @return RetryKnowledgeBaseBuildTaskInstanceResponse
       */
      Models::RetryKnowledgeBaseBuildTaskInstanceResponse retryKnowledgeBaseBuildTaskInstance(const Models::RetryKnowledgeBaseBuildTaskInstanceRequest &request);

      /**
       * @summary Revokes the knowledge base retrieval permissions of a specified user.
       *
       * @description Revokes the retrieval permissions of a user. Only the owner or administrator of the knowledge base can perform this operation. The caller and tenant are determined by the POP authentication context.
       *
       * @param request RevokeKnowledgeBaseRetrievalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RevokeKnowledgeBaseRetrievalResponse
       */
      Models::RevokeKnowledgeBaseRetrievalResponse revokeKnowledgeBaseRetrievalWithOptions(const Models::RevokeKnowledgeBaseRetrievalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Revokes the knowledge base retrieval permissions of a specified user.
       *
       * @description Revokes the retrieval permissions of a user. Only the owner or administrator of the knowledge base can perform this operation. The caller and tenant are determined by the POP authentication context.
       *
       * @param request RevokeKnowledgeBaseRetrievalRequest
       * @return RevokeKnowledgeBaseRetrievalResponse
       */
      Models::RevokeKnowledgeBaseRetrievalResponse revokeKnowledgeBaseRetrieval(const Models::RevokeKnowledgeBaseRetrievalRequest &request);

      /**
       * @summary Revokes roles from a workspace member.
       *
       * @description This operation is available only in DataWorks Basic Edition or higher.
       *
       * @param tmpReq RevokeMemberProjectRolesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RevokeMemberProjectRolesResponse
       */
      Models::RevokeMemberProjectRolesResponse revokeMemberProjectRolesWithOptions(const Models::RevokeMemberProjectRolesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Revokes roles from a workspace member.
       *
       * @description This operation is available only in DataWorks Basic Edition or higher.
       *
       * @param request RevokeMemberProjectRolesRequest
       * @return RevokeMemberProjectRolesResponse
       */
      Models::RevokeMemberProjectRolesResponse revokeMemberProjectRoles(const Models::RevokeMemberProjectRolesRequest &request);

      /**
       * @summary Rolls back an image.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       * 2. **Before you call this operation, make sure that the service-linked role AliyunServiceRoleForDataWorks is created.**
       *
       * @param request RollbackImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RollbackImageResponse
       */
      Models::RollbackImageResponse rollbackImageWithOptions(const Models::RollbackImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Rolls back an image.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       * 2. **Before you call this operation, make sure that the service-linked role AliyunServiceRoleForDataWorks is created.**
       *
       * @param request RollbackImageRequest
       * @return RollbackImageResponse
       */
      Models::RollbackImageResponse rollbackImage(const Models::RollbackImageRequest &request);

      /**
       * @summary Rolls back a specified parameter.
       *
       * @description You must purchase DataWorks Professional Edition or higher to use this operation.
       *
       * @param request RollbackParameterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RollbackParameterResponse
       */
      Models::RollbackParameterResponse rollbackParameterWithOptions(const Models::RollbackParameterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Rolls back a specified parameter.
       *
       * @description You must purchase DataWorks Professional Edition or higher to use this operation.
       *
       * @param request RollbackParameterRequest
       * @return RollbackParameterResponse
       */
      Models::RollbackParameterResponse rollbackParameter(const Models::RollbackParameterRequest &request);

      /**
       * @summary Triggers a specified metadata crawler to run and returns the acceptance status and associated task instance information.
       *
       * @description ## Scenarios
       * Submits a run request for a specified metadata crawler.
       * ## Recommended process
       * 1. Call `ListCrawlers` to query the IDs of available crawlers.
       * 2. Call this operation to submit a run request.
       * 3. Call `ListCrawlerRuns` to query the final run status.
       * ## Edition requirements
       * DataWorks Basic Edition or higher is required.
       * ## Billing description
       * Running a collection task consumes compute resources and may incur fees. The actual fees depend on the resource group used and the DataWorks billing rules.
       * If the crawler has the AI metadata description feature enabled (`EnableAiComment=true`), collecting metadata and generating AI descriptions consumes tokens. For information about the complimentary token quota and billing rules after the quota is exceeded, see [Data Agent billing](https://www.alibabacloud.com/help/en/dataworks/dataworks-data-agent-agent-billing).
       * ## Precautions
       * A successful response only indicates that the run request has been accepted. It does not indicate that the collection task is complete.
       *
       * @param request RunCrawlerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RunCrawlerResponse
       */
      Models::RunCrawlerResponse runCrawlerWithOptions(const Models::RunCrawlerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Triggers a specified metadata crawler to run and returns the acceptance status and associated task instance information.
       *
       * @description ## Scenarios
       * Submits a run request for a specified metadata crawler.
       * ## Recommended process
       * 1. Call `ListCrawlers` to query the IDs of available crawlers.
       * 2. Call this operation to submit a run request.
       * 3. Call `ListCrawlerRuns` to query the final run status.
       * ## Edition requirements
       * DataWorks Basic Edition or higher is required.
       * ## Billing description
       * Running a collection task consumes compute resources and may incur fees. The actual fees depend on the resource group used and the DataWorks billing rules.
       * If the crawler has the AI metadata description feature enabled (`EnableAiComment=true`), collecting metadata and generating AI descriptions consumes tokens. For information about the complimentary token quota and billing rules after the quota is exceeded, see [Data Agent billing](https://www.alibabacloud.com/help/en/dataworks/dataworks-data-agent-agent-billing).
       * ## Precautions
       * A successful response only indicates that the run request has been accepted. It does not indicate that the collection task is complete.
       *
       * @param request RunCrawlerRequest
       * @return RunCrawlerResponse
       */
      Models::RunCrawlerResponse runCrawler(const Models::RunCrawlerRequest &request);

      /**
       * @summary Runs an image test.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this operation.**
       *
       * @param request RunImageTestRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RunImageTestResponse
       */
      Models::RunImageTestResponse runImageTestWithOptions(const Models::RunImageTestRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Runs an image test.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       * 2. **Make sure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this operation.**
       *
       * @param request RunImageTestRequest
       * @return RunImageTestResponse
       */
      Models::RunImageTestResponse runImageTest(const Models::RunImageTestRequest &request);

      /**
       * @summary Submits a saved semantic job for execution by name and returns the run and executor identifiers. A successful call indicates that the job has been submitted, not that the semantic model results have been generated.
       *
       * @description ## Description
       * Loads a saved semantic job definition by `Name` and submits a new analysis run to the executor. This operation does not accept runtime overrides for `Source`, resource groups, or reference files. The execution always uses the configuration saved by `CreateSemanticJob`.
       * ## Pre-execution validation
       * The service validates the existence and access permissions of the job, and re-validates whether the associated files still exist. For files associated through `ReferenceFileIds`, the service resolves them into temporary addresses readable by the current run before submission. If a file is deleted after upload or an invalid file ID is specified, the submission fails.
       * ## Response and What to do next
       * `Data.JobRunId` is the identity of the current semantics job run and is used by `DownloadSemanticResults` to download the exact output of this run. `Data.ExecutorJobId` is the identity of the executor job and is used by `GetSemanticJobDetail`, `GetSemanticJobLog`, and `KillSemanticJob`. A successful response indicates that the executor has accepted the submission, not that the model analysis or result files are complete.
       * ## Billing
       * **Before using this operation, make sure that you fully understand the billing method and pricing of the [model calls](https://www.alibabacloud.com/help/en/dataworks/dataworks-data-agent-agent-billing) used by semantic construction.**
       *
       * @param request RunSemanticJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RunSemanticJobResponse
       */
      Models::RunSemanticJobResponse runSemanticJobWithOptions(const Models::RunSemanticJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a saved semantic job for execution by name and returns the run and executor identifiers. A successful call indicates that the job has been submitted, not that the semantic model results have been generated.
       *
       * @description ## Description
       * Loads a saved semantic job definition by `Name` and submits a new analysis run to the executor. This operation does not accept runtime overrides for `Source`, resource groups, or reference files. The execution always uses the configuration saved by `CreateSemanticJob`.
       * ## Pre-execution validation
       * The service validates the existence and access permissions of the job, and re-validates whether the associated files still exist. For files associated through `ReferenceFileIds`, the service resolves them into temporary addresses readable by the current run before submission. If a file is deleted after upload or an invalid file ID is specified, the submission fails.
       * ## Response and What to do next
       * `Data.JobRunId` is the identity of the current semantics job run and is used by `DownloadSemanticResults` to download the exact output of this run. `Data.ExecutorJobId` is the identity of the executor job and is used by `GetSemanticJobDetail`, `GetSemanticJobLog`, and `KillSemanticJob`. A successful response indicates that the executor has accepted the submission, not that the model analysis or result files are complete.
       * ## Billing
       * **Before using this operation, make sure that you fully understand the billing method and pricing of the [model calls](https://www.alibabacloud.com/help/en/dataworks/dataworks-data-agent-agent-billing) used by semantic construction.**
       *
       * @param request RunSemanticJobRequest
       * @return RunSemanticJobResponse
       */
      Models::RunSemanticJobResponse runSemanticJob(const Models::RunSemanticJobRequest &request);

      /**
       * @summary Updates the model, execution mode, or reasoning effort of an idle agent session. The settings apply only to the current runtime.
       *
       * @description Updates the runtime configuration of a ready and idle session. Specify at least one of `ModelId`, `Mode`, or `ReasoningEffort`. An empty update returns `INVALID_SESSION_INITIAL_CONFIG`. A field that is omitted or contains only whitespace does not trigger an update to that setting. This operation updates only the runtime configuration and does not save session preferences. Existing settings may be reapplied when you send a subsequent prompt or resume the session. Therefore, this operation does not return the save warnings from the legacy model-setting operation. Updates to multiple fields may not be rolled back in full. If an update fails, returns `SESSION_CONFIG_CHANGE_OUTCOME_UNKNOWN`, or times out, call `GetAgentSessionConfig` to check the actual values. Then resubmit any fields whose updates did not take effect, as needed.
       *
       * @param tmpReq SetAgentSessionConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetAgentSessionConfigResponse
       */
      Models::SetAgentSessionConfigResponse setAgentSessionConfigWithOptions(const Models::SetAgentSessionConfigRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the model, execution mode, or reasoning effort of an idle agent session. The settings apply only to the current runtime.
       *
       * @description Updates the runtime configuration of a ready and idle session. Specify at least one of `ModelId`, `Mode`, or `ReasoningEffort`. An empty update returns `INVALID_SESSION_INITIAL_CONFIG`. A field that is omitted or contains only whitespace does not trigger an update to that setting. This operation updates only the runtime configuration and does not save session preferences. Existing settings may be reapplied when you send a subsequent prompt or resume the session. Therefore, this operation does not return the save warnings from the legacy model-setting operation. Updates to multiple fields may not be rolled back in full. If an update fails, returns `SESSION_CONFIG_CHANGE_OUTCOME_UNKNOWN`, or times out, call `GetAgentSessionConfig` to check the actual values. Then resubmit any fields whose updates did not take effect, as needed.
       *
       * @param request SetAgentSessionConfigRequest
       * @return SetAgentSessionConfigResponse
       */
      Models::SetAgentSessionConfigResponse setAgentSessionConfig(const Models::SetAgentSessionConfigRequest &request);

      /**
       * @summary Marks multiple task instances as successful.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param tmpReq SetSuccessTaskInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetSuccessTaskInstancesResponse
       */
      Models::SetSuccessTaskInstancesResponse setSuccessTaskInstancesWithOptions(const Models::SetSuccessTaskInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Marks multiple task instances as successful.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request SetSuccessTaskInstancesRequest
       * @return SetSuccessTaskInstancesResponse
       */
      Models::SetSuccessTaskInstancesResponse setSuccessTaskInstances(const Models::SetSuccessTaskInstancesRequest &request);

      /**
       * @summary Starts a new-version synchronization task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param tmpReq StartDIJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartDIJobResponse
       */
      Models::StartDIJobResponse startDIJobWithOptions(const Models::StartDIJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a new-version synchronization task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request StartDIJobRequest
       * @return StartDIJobResponse
       */
      Models::StartDIJobResponse startDIJob(const Models::StartDIJobRequest &request);

      /**
       * @summary Starts a specified personal development environment instance.
       *
       * @description Starts a specified personal development environment (ServerIDE) instance and returns the instance ID.
       *
       * @param request StartServerIdeInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartServerIdeInstanceResponse
       */
      Models::StartServerIdeInstanceResponse startServerIdeInstanceWithOptions(const Models::StartServerIdeInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a specified personal development environment instance.
       *
       * @description Starts a specified personal development environment (ServerIDE) instance and returns the instance ID.
       *
       * @param request StartServerIdeInstanceRequest
       * @return StartServerIdeInstanceResponse
       */
      Models::StartServerIdeInstanceResponse startServerIdeInstance(const Models::StartServerIdeInstanceRequest &request);

      /**
       * @summary Starts multiple workflow instances.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param tmpReq StartWorkflowInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartWorkflowInstancesResponse
       */
      Models::StartWorkflowInstancesResponse startWorkflowInstancesWithOptions(const Models::StartWorkflowInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts multiple workflow instances.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request StartWorkflowInstancesRequest
       * @return StartWorkflowInstancesResponse
       */
      Models::StartWorkflowInstancesResponse startWorkflowInstances(const Models::StartWorkflowInstancesRequest &request);

      /**
       * @summary Stops the currently running task of a specified metadata crawler.
       *
       * @description ## Scenarios
       * Stops the currently running task of a specified metadata crawler.
       * ## Recommended workflow
       * 1. Call `ListCrawlerRuns` to confirm that the crawler has a running task.
       * 2. Call this operation to submit a stop request.
       * 3. Call `ListCrawlerRuns` again to confirm the final run status.
       * ## Edition requirements
       * DataWorks Basic Edition or a more advanced edition is required.
       * ## Precautions
       * The call fails if the crawler has no running task. A successful response only indicates that the stop request has been accepted.
       *
       * @param request StopCrawlerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopCrawlerResponse
       */
      Models::StopCrawlerResponse stopCrawlerWithOptions(const Models::StopCrawlerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops the currently running task of a specified metadata crawler.
       *
       * @description ## Scenarios
       * Stops the currently running task of a specified metadata crawler.
       * ## Recommended workflow
       * 1. Call `ListCrawlerRuns` to confirm that the crawler has a running task.
       * 2. Call this operation to submit a stop request.
       * 3. Call `ListCrawlerRuns` again to confirm the final run status.
       * ## Edition requirements
       * DataWorks Basic Edition or a more advanced edition is required.
       * ## Precautions
       * The call fails if the crawler has no running task. A successful response only indicates that the stop request has been accepted.
       *
       * @param request StopCrawlerRequest
       * @return StopCrawlerResponse
       */
      Models::StopCrawlerResponse stopCrawler(const Models::StopCrawlerRequest &request);

      /**
       * @summary Aborts a data integration task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request StopDIJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopDIJobResponse
       */
      Models::StopDIJobResponse stopDIJobWithOptions(const Models::StopDIJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Aborts a data integration task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request StopDIJobRequest
       * @return StopDIJobResponse
       */
      Models::StopDIJobResponse stopDIJob(const Models::StopDIJobRequest &request);

      /**
       * @summary Requests that the specified build task instance stop and returns its current status.
       *
       * @description Stops a knowledge base build task instance. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request StopKnowledgeBaseBuildTaskInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopKnowledgeBaseBuildTaskInstanceResponse
       */
      Models::StopKnowledgeBaseBuildTaskInstanceResponse stopKnowledgeBaseBuildTaskInstanceWithOptions(const Models::StopKnowledgeBaseBuildTaskInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Requests that the specified build task instance stop and returns its current status.
       *
       * @description Stops a knowledge base build task instance. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request StopKnowledgeBaseBuildTaskInstanceRequest
       * @return StopKnowledgeBaseBuildTaskInstanceResponse
       */
      Models::StopKnowledgeBaseBuildTaskInstanceResponse stopKnowledgeBaseBuildTaskInstance(const Models::StopKnowledgeBaseBuildTaskInstanceRequest &request);

      /**
       * @summary Withdraws or terminates a specified process instance.
       *
       * @description ## Description
       * - Requesters can use this operation to withdraw an approval process they initiated.
       * - Only the initiator of the approval process can call this operation.
       * - After a successful call, the operation terminates the approval process and updates its status to withdrawn.
       *
       * @param request StopProcessInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopProcessInstanceResponse
       */
      Models::StopProcessInstanceResponse stopProcessInstanceWithOptions(const Models::StopProcessInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Withdraws or terminates a specified process instance.
       *
       * @description ## Description
       * - Requesters can use this operation to withdraw an approval process they initiated.
       * - Only the initiator of the approval process can call this operation.
       * - After a successful call, the operation terminates the approval process and updates its status to withdrawn.
       *
       * @param request StopProcessInstanceRequest
       * @return StopProcessInstanceResponse
       */
      Models::StopProcessInstanceResponse stopProcessInstance(const Models::StopProcessInstanceRequest &request);

      /**
       * @summary Stops a specified personal development environment instance.
       *
       * @description Stops a specified personal development environment (ServerIDE) instance and returns the instance ID.
       *
       * @param request StopServerIdeInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopServerIdeInstanceResponse
       */
      Models::StopServerIdeInstanceResponse stopServerIdeInstanceWithOptions(const Models::StopServerIdeInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a specified personal development environment instance.
       *
       * @description Stops a specified personal development environment (ServerIDE) instance and returns the instance ID.
       *
       * @param request StopServerIdeInstanceRequest
       * @return StopServerIdeInstanceResponse
       */
      Models::StopServerIdeInstanceResponse stopServerIdeInstance(const Models::StopServerIdeInstanceRequest &request);

      /**
       * @summary Stops multiple task instances in a batch.
       *
       * @description To use this operation, you must purchase DataWorks Basic Edition or a higher edition.
       * ## How DataWorks stops instances
       * 1. Stopping an instance is asynchronous. An instance may continue to run after you send a stop request. Keep checking the instance status until you can confirm the outcome. If the task uses external compute resources, also check the status of the remote job.
       * 2. The status of a DataWorks instance can differ from that of the remote job. For tasks that use external compute resources, such as MaxCompute, EMR, and SSH tasks, DataWorks sends a stop request through a client. Network or client compatibility issues can cause DataWorks to mark the instance as failed while the remote job continues to run. Always check the job status on the corresponding compute platform. If necessary, stop the job manually to prevent it from continuing to consume resources.
       * 3. Pay special attention to MaxCompute tasks that use shared resource groups for scheduling. DataWorks will retire these resource groups soon. Component version and compatibility limitations may prevent stop requests from taking effect in MaxCompute. Check the status of the corresponding MaxCompute instance. If it is still running, use the Kill operation in MaxCompute and verify that the instance has stopped.
       *
       * @param tmpReq StopTaskInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopTaskInstancesResponse
       */
      Models::StopTaskInstancesResponse stopTaskInstancesWithOptions(const Models::StopTaskInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops multiple task instances in a batch.
       *
       * @description To use this operation, you must purchase DataWorks Basic Edition or a higher edition.
       * ## How DataWorks stops instances
       * 1. Stopping an instance is asynchronous. An instance may continue to run after you send a stop request. Keep checking the instance status until you can confirm the outcome. If the task uses external compute resources, also check the status of the remote job.
       * 2. The status of a DataWorks instance can differ from that of the remote job. For tasks that use external compute resources, such as MaxCompute, EMR, and SSH tasks, DataWorks sends a stop request through a client. Network or client compatibility issues can cause DataWorks to mark the instance as failed while the remote job continues to run. Always check the job status on the corresponding compute platform. If necessary, stop the job manually to prevent it from continuing to consume resources.
       * 3. Pay special attention to MaxCompute tasks that use shared resource groups for scheduling. DataWorks will retire these resource groups soon. Component version and compatibility limitations may prevent stop requests from taking effect in MaxCompute. Check the status of the corresponding MaxCompute instance. If it is still running, use the Kill operation in MaxCompute and verify that the instance has stopped.
       *
       * @param request StopTaskInstancesRequest
       * @return StopTaskInstancesResponse
       */
      Models::StopTaskInstancesResponse stopTaskInstances(const Models::StopTaskInstancesRequest &request);

      /**
       * @summary Stops multiple workflow instances in a single request.
       *
       * @description This operation is available in DataWorks Basic Edition and higher editions.
       *
       * @param tmpReq StopWorkflowInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopWorkflowInstancesResponse
       */
      Models::StopWorkflowInstancesResponse stopWorkflowInstancesWithOptions(const Models::StopWorkflowInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops multiple workflow instances in a single request.
       *
       * @description This operation is available in DataWorks Basic Edition and higher editions.
       *
       * @param request StopWorkflowInstancesRequest
       * @return StopWorkflowInstancesResponse
       */
      Models::StopWorkflowInstancesResponse stopWorkflowInstances(const Models::StopWorkflowInstancesRequest &request);

      /**
       * @summary Submits a batch task to transfer table ownership.
       *
       * @param tmpReq SubmitBatchChangeTableOwnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitBatchChangeTableOwnerResponse
       */
      Models::SubmitBatchChangeTableOwnerResponse submitBatchChangeTableOwnerWithOptions(const Models::SubmitBatchChangeTableOwnerRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a batch task to transfer table ownership.
       *
       * @param request SubmitBatchChangeTableOwnerRequest
       * @return SubmitBatchChangeTableOwnerResponse
       */
      Models::SubmitBatchChangeTableOwnerResponse submitBatchChangeTableOwner(const Models::SubmitBatchChangeTableOwnerRequest &request);

      /**
       * @summary Submits a file to the development environment of the scheduling system to generate the corresponding node.
       *
       * @description 通过 FileId 指定需要提交的文件，可附带提交说明。响应中的 Data 为发布包 ID，可用于查询本次提交的执行状态。
       *
       * @param request SubmitFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitFileResponse
       */
      Models::SubmitFileResponse submitFileWithOptions(const Models::SubmitFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a file to the development environment of the scheduling system to generate the corresponding node.
       *
       * @description 通过 FileId 指定需要提交的文件，可附带提交说明。响应中的 Data 为发布包 ID，可用于查询本次提交的执行状态。
       *
       * @param request SubmitFileRequest
       * @return SubmitFileResponse
       */
      Models::SubmitFileResponse submitFile(const Models::SubmitFileRequest &request);

      /**
       * @summary Pauses multiple task instances.
       *
       * @description To use this operation, you must purchase DataWorks Basic Edition or a higher edition.
       *
       * @param tmpReq SuspendTaskInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SuspendTaskInstancesResponse
       */
      Models::SuspendTaskInstancesResponse suspendTaskInstancesWithOptions(const Models::SuspendTaskInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pauses multiple task instances.
       *
       * @description To use this operation, you must purchase DataWorks Basic Edition or a higher edition.
       *
       * @param request SuspendTaskInstancesRequest
       * @return SuspendTaskInstancesResponse
       */
      Models::SuspendTaskInstancesResponse suspendTaskInstances(const Models::SuspendTaskInstancesRequest &request);

      /**
       * @summary Attaches tags to data assets.
       *
       * @description Requires DataWorks Enterprise Edition or higher.
       *
       * @param tmpReq TagDataAssetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagDataAssetsResponse
       */
      Models::TagDataAssetsResponse tagDataAssetsWithOptions(const Models::TagDataAssetsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Attaches tags to data assets.
       *
       * @description Requires DataWorks Enterprise Edition or higher.
       *
       * @param request TagDataAssetsRequest
       * @return TagDataAssetsResponse
       */
      Models::TagDataAssetsResponse tagDataAssets(const Models::TagDataAssetsRequest &request);

      /**
       * @summary Tests the connectivity of a data source on a resource group.
       *
       * @description 1. You must purchase DataWorks Basic Edition or higher to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace: tenant owner, workspace administrator, deployer, developer, project owner, or operator.
       *
       * @param request TestDataSourceConnectivityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TestDataSourceConnectivityResponse
       */
      Models::TestDataSourceConnectivityResponse testDataSourceConnectivityWithOptions(const Models::TestDataSourceConnectivityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Tests the connectivity of a data source on a resource group.
       *
       * @description 1. You must purchase DataWorks Basic Edition or higher to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace: tenant owner, workspace administrator, deployer, developer, project owner, or operator.
       *
       * @param request TestDataSourceConnectivityRequest
       * @return TestDataSourceConnectivityResponse
       */
      Models::TestDataSourceConnectivityResponse testDataSourceConnectivity(const Models::TestDataSourceConnectivityRequest &request);

      /**
       * @summary Triggers a task to run by using an HTTP Trigger node at a specified time.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request TriggerSchedulerTaskInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TriggerSchedulerTaskInstanceResponse
       */
      Models::TriggerSchedulerTaskInstanceResponse triggerSchedulerTaskInstanceWithOptions(const Models::TriggerSchedulerTaskInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Triggers a task to run by using an HTTP Trigger node at a specified time.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request TriggerSchedulerTaskInstanceRequest
       * @return TriggerSchedulerTaskInstanceResponse
       */
      Models::TriggerSchedulerTaskInstanceResponse triggerSchedulerTaskInstance(const Models::TriggerSchedulerTaskInstanceRequest &request);

      /**
       * @summary Disassociates tags from data assets.
       *
       * @description You must purchase DataWorks Enterprise Edition or a later edition to use this operation.
       *
       * @param tmpReq UnTagDataAssetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnTagDataAssetsResponse
       */
      Models::UnTagDataAssetsResponse unTagDataAssetsWithOptions(const Models::UnTagDataAssetsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disassociates tags from data assets.
       *
       * @description You must purchase DataWorks Enterprise Edition or a later edition to use this operation.
       *
       * @param request UnTagDataAssetsRequest
       * @return UnTagDataAssetsResponse
       */
      Models::UnTagDataAssetsResponse unTagDataAssets(const Models::UnTagDataAssetsRequest &request);

      /**
       * @summary Updates the definition of a specified agent and increments the definition version, with the option to publish immediately. This API operation is available only when the canary release feature is enabled. Before calling this operation, make sure that the canary release feature is enabled for the current account and the target region.
       *
       * @description This API operation is available only when the canary release feature is enabled. Before calling this operation, make sure that the canary release feature is enabled for the current account and the target region.
       * Updates a custom agent that the current identity has administrative permissions for. The Name parameter is used to locate the target agent and is not used for renaming. Call GetAgent first to read the current AgentVersion, and explicitly pass ExpectedVersion during the update. If a conflict occurs, re-read the version and verify the differences instead of blindly overwriting.
       * Omit reference lists that do not need to be modified. The new backend retains existing references for empty arrays of Tools, Skills, and CallableAgents, but clears references for an empty array of ExpertSuites. A unified empty array clearing rule cannot be used. Tools already include Kind and the corresponding tool configurations, using the same structure as CreateAgent. Specifying only Name does not constitute a valid tool configuration.
       * For official skills, specify only Source=OFFICIAL and SkillId. For official suites, specify only Source=OFFICIAL and SuiteId, without mixing in name, version, or artifact fields. The integer Version and VersionSelector of custom resources are mutually exclusive. The version selection capability depends on the deployment of the target server.
       * If PublishImmediately is omitted or set to false, only the definition is saved. If it is set to true, a new draft version is saved before a publish request is made. Saving and publishing are not atomic operations. If publishing fails, the draft version may have already been incremented. In this case, call GetAgent to read the current version before deciding whether to retry, to avoid generating duplicate versions.
       *
       * @param tmpReq UpdateAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAgentResponse
       */
      Models::UpdateAgentResponse updateAgentWithOptions(const Models::UpdateAgentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the definition of a specified agent and increments the definition version, with the option to publish immediately. This API operation is available only when the canary release feature is enabled. Before calling this operation, make sure that the canary release feature is enabled for the current account and the target region.
       *
       * @description This API operation is available only when the canary release feature is enabled. Before calling this operation, make sure that the canary release feature is enabled for the current account and the target region.
       * Updates a custom agent that the current identity has administrative permissions for. The Name parameter is used to locate the target agent and is not used for renaming. Call GetAgent first to read the current AgentVersion, and explicitly pass ExpectedVersion during the update. If a conflict occurs, re-read the version and verify the differences instead of blindly overwriting.
       * Omit reference lists that do not need to be modified. The new backend retains existing references for empty arrays of Tools, Skills, and CallableAgents, but clears references for an empty array of ExpertSuites. A unified empty array clearing rule cannot be used. Tools already include Kind and the corresponding tool configurations, using the same structure as CreateAgent. Specifying only Name does not constitute a valid tool configuration.
       * For official skills, specify only Source=OFFICIAL and SkillId. For official suites, specify only Source=OFFICIAL and SuiteId, without mixing in name, version, or artifact fields. The integer Version and VersionSelector of custom resources are mutually exclusive. The version selection capability depends on the deployment of the target server.
       * If PublishImmediately is omitted or set to false, only the definition is saved. If it is set to true, a new draft version is saved before a publish request is made. Saving and publishing are not atomic operations. If publishing fails, the draft version may have already been incremented. In this case, call GetAgent to read the current version before deciding whether to retry, to avoid generating duplicate versions.
       *
       * @param request UpdateAgentRequest
       * @return UpdateAgentResponse
       */
      Models::UpdateAgentResponse updateAgent(const Models::UpdateAgentRequest &request);

      /**
       * @summary Modifies the title of an agent session accessible to the current identity without changing the task execution status.
       *
       * @description Modifies the title of an agent session accessible to the current identity without changing the task execution status.
       *
       * @param tmpReq UpdateAgentSessionTitleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAgentSessionTitleResponse
       */
      Models::UpdateAgentSessionTitleResponse updateAgentSessionTitleWithOptions(const Models::UpdateAgentSessionTitleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the title of an agent session accessible to the current identity without changing the task execution status.
       *
       * @description Modifies the title of an agent session accessible to the current identity without changing the task execution status.
       *
       * @param request UpdateAgentSessionTitleRequest
       * @return UpdateAgentSessionTitleResponse
       */
      Models::UpdateAgentSessionTitleResponse updateAgentSessionTitle(const Models::UpdateAgentSessionTitleRequest &request);

      /**
       * @summary Updates a custom monitoring alert rule.
       *
       * @param tmpReq UpdateAlertRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAlertRuleResponse
       */
      Models::UpdateAlertRuleResponse updateAlertRuleWithOptions(const Models::UpdateAlertRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a custom monitoring alert rule.
       *
       * @param request UpdateAlertRuleRequest
       * @return UpdateAlertRuleResponse
       */
      Models::UpdateAlertRuleResponse updateAlertRule(const Models::UpdateAlertRuleRequest &request);

      /**
       * @summary Updates a business flow.
       *
       * @description 使用 BusinessId 定位流程，按需传入新的业务流程名称、描述或负责人。可先调用 GetBusiness 查询当前配置。
       *
       * @param request UpdateBusinessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateBusinessResponse
       */
      Models::UpdateBusinessResponse updateBusinessWithOptions(const Models::UpdateBusinessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a business flow.
       *
       * @description 使用 BusinessId 定位流程，按需传入新的业务流程名称、描述或负责人。可先调用 GetBusiness 查询当前配置。
       *
       * @param request UpdateBusinessRequest
       * @return UpdateBusinessResponse
       */
      Models::UpdateBusinessResponse updateBusiness(const Models::UpdateBusinessRequest &request);

      /**
       * @summary Updates a scheduling calendar. This operation performs a full update and requires the complete editable configuration.
       *
       * @description You must purchase DataWorks Enterprise Edition to use this feature.
       * The calendar name cannot be modified. Unsubmitted dates are not retained.
       *
       * @param tmpReq UpdateCalendarRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCalendarResponse
       */
      Models::UpdateCalendarResponse updateCalendarWithOptions(const Models::UpdateCalendarRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a scheduling calendar. This operation performs a full update and requires the complete editable configuration.
       *
       * @description You must purchase DataWorks Enterprise Edition to use this feature.
       * The calendar name cannot be modified. Unsubmitted dates are not retained.
       *
       * @param request UpdateCalendarRequest
       * @return UpdateCalendarResponse
       */
      Models::UpdateCalendarResponse updateCalendar(const Models::UpdateCalendarRequest &request);

      /**
       * @summary Approves or rejects a code review.
       *
       * @param request UpdateCodeReviewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCodeReviewResponse
       */
      Models::UpdateCodeReviewResponse updateCodeReviewWithOptions(const Models::UpdateCodeReviewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Approves or rejects a code review.
       *
       * @param request UpdateCodeReviewRequest
       * @return UpdateCodeReviewResponse
       */
      Models::UpdateCodeReviewResponse updateCodeReview(const Models::UpdateCodeReviewRequest &request);

      /**
       * @summary Updates the business metadata for a column in a data map. This operation can only update the business description and custom attributes.
       *
       * @description 1. This operation requires DataWorks Basic Edition or a later version.
       * 2. This operation supports only MaxCompute, hms, and dlf tables.
       *
       * @param tmpReq UpdateColumnBusinessMetadataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateColumnBusinessMetadataResponse
       */
      Models::UpdateColumnBusinessMetadataResponse updateColumnBusinessMetadataWithOptions(const Models::UpdateColumnBusinessMetadataRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the business metadata for a column in a data map. This operation can only update the business description and custom attributes.
       *
       * @description 1. This operation requires DataWorks Basic Edition or a later version.
       * 2. This operation supports only MaxCompute, hms, and dlf tables.
       *
       * @param request UpdateColumnBusinessMetadataRequest
       * @return UpdateColumnBusinessMetadataResponse
       */
      Models::UpdateColumnBusinessMetadataResponse updateColumnBusinessMetadata(const Models::UpdateColumnBusinessMetadataRequest &request);

      /**
       * @summary Updates components.
       *
       * @description This API is currently in trial. To use this API, submit an application. After the administrator adds you to the trial list, you can call this API.
       *
       * @param request UpdateComponentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateComponentResponse
       */
      Models::UpdateComponentResponse updateComponentWithOptions(const Models::UpdateComponentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates components.
       *
       * @description This API is currently in trial. To use this API, submit an application. After the administrator adds you to the trial list, you can call this API.
       *
       * @param request UpdateComponentRequest
       * @return UpdateComponentResponse
       */
      Models::UpdateComponentResponse updateComponent(const Models::UpdateComponentRequest &request);

      /**
       * @summary Modifies a specified compute resource based on the compute resource ID.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. You must have at least one of the following roles in the DataWorks workspace: tenant owner, tenant administrator, workspace administrator, project owner, or O&M engineer.
       *
       * @param request UpdateComputeResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateComputeResourceResponse
       */
      Models::UpdateComputeResourceResponse updateComputeResourceWithOptions(const Models::UpdateComputeResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a specified compute resource based on the compute resource ID.
       *
       * @description 1. DataWorks Basic Edition or a higher edition is required.
       * 2. You must have at least one of the following roles in the DataWorks workspace: tenant owner, tenant administrator, workspace administrator, project owner, or O&M engineer.
       *
       * @param request UpdateComputeResourceRequest
       * @return UpdateComputeResourceResponse
       */
      Models::UpdateComputeResourceResponse updateComputeResource(const Models::UpdateComputeResourceRequest &request);

      /**
       * @summary Updates the account mapping for compute resources. EMR and Serverless Spark resources are currently supported.
       *
       * @description 1. You must purchase DataWorks Basic Edition or higher to use this feature.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * 3. Tenant owner, tenant administrator, workspace administrator, project owner, or O&M engineer.
       *
       * @param tmpReq UpdateComputeResourceAuthUserMappingsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateComputeResourceAuthUserMappingsResponse
       */
      Models::UpdateComputeResourceAuthUserMappingsResponse updateComputeResourceAuthUserMappingsWithOptions(const Models::UpdateComputeResourceAuthUserMappingsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the account mapping for compute resources. EMR and Serverless Spark resources are currently supported.
       *
       * @description 1. You must purchase DataWorks Basic Edition or higher to use this feature.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * 3. Tenant owner, tenant administrator, workspace administrator, project owner, or O&M engineer.
       *
       * @param request UpdateComputeResourceAuthUserMappingsRequest
       * @return UpdateComputeResourceAuthUserMappingsResponse
       */
      Models::UpdateComputeResourceAuthUserMappingsResponse updateComputeResourceAuthUserMappings(const Models::UpdateComputeResourceAuthUserMappingsRequest &request);

      /**
       * @summary Updates the resource group, collection scope, scheduling, and extension configurations of a specified metadata crawler.
       *
       * @description ## Scenarios
       * Partially updates the resource group, collection scope, scheduling, AI metadata description, or extension configurations of a specified metadata crawler.
       * ## Recommended workflow
       * 1. Call `GetCrawler` to query the current configurations.
       * 2. Call `GetCrawlerTypeCapabilities` to check the configuration capabilities supported by the crawler type.
       * 3. Call this operation with only the fields that you want to update.
       * ## Edition requirements
       * DataWorks Basic Edition or a more advanced edition is required.
       * ## Precautions
       * At least one updatable field must be provided. Fields that are not provided remain unchanged.
       *
       * @param tmpReq UpdateCrawlerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCrawlerResponse
       */
      Models::UpdateCrawlerResponse updateCrawlerWithOptions(const Models::UpdateCrawlerRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the resource group, collection scope, scheduling, and extension configurations of a specified metadata crawler.
       *
       * @description ## Scenarios
       * Partially updates the resource group, collection scope, scheduling, AI metadata description, or extension configurations of a specified metadata crawler.
       * ## Recommended workflow
       * 1. Call `GetCrawler` to query the current configurations.
       * 2. Call `GetCrawlerTypeCapabilities` to check the configuration capabilities supported by the crawler type.
       * 3. Call this operation with only the fields that you want to update.
       * ## Edition requirements
       * DataWorks Basic Edition or a more advanced edition is required.
       * ## Precautions
       * At least one updatable field must be provided. Fields that are not provided remain unchanged.
       *
       * @param request UpdateCrawlerRequest
       * @return UpdateCrawlerResponse
       */
      Models::UpdateCrawlerResponse updateCrawler(const Models::UpdateCrawlerRequest &request);

      /**
       * @summary Updates a custom attribute.
       *
       * @param tmpReq UpdateCustomAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCustomAttributeResponse
       */
      Models::UpdateCustomAttributeResponse updateCustomAttributeWithOptions(const Models::UpdateCustomAttributeRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a custom attribute.
       *
       * @param request UpdateCustomAttributeRequest
       * @return UpdateCustomAttributeResponse
       */
      Models::UpdateCustomAttributeResponse updateCustomAttribute(const Models::UpdateCustomAttributeRequest &request);

      /**
       * @summary Updates an alert rule configured for a synchronization task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param tmpReq UpdateDIAlarmRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDIAlarmRuleResponse
       */
      Models::UpdateDIAlarmRuleResponse updateDIAlarmRuleWithOptions(const Models::UpdateDIAlarmRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an alert rule configured for a synchronization task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request UpdateDIAlarmRuleRequest
       * @return UpdateDIAlarmRuleResponse
       */
      Models::UpdateDIAlarmRuleResponse updateDIAlarmRule(const Models::UpdateDIAlarmRuleRequest &request);

      /**
       * @summary Updates a Data Integration task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param tmpReq UpdateDIJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDIJobResponse
       */
      Models::UpdateDIJobResponse updateDIJobWithOptions(const Models::UpdateDIJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a Data Integration task.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this feature.
       *
       * @param request UpdateDIJobRequest
       * @return UpdateDIJobResponse
       */
      Models::UpdateDIJobResponse updateDIJob(const Models::UpdateDIJobRequest &request);

      /**
       * @summary Updates a tag.
       *
       * @description You must purchase DataWorks Enterprise Edition or higher to use this feature.
       *
       * @param tmpReq UpdateDataAssetTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataAssetTagResponse
       */
      Models::UpdateDataAssetTagResponse updateDataAssetTagWithOptions(const Models::UpdateDataAssetTagRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a tag.
       *
       * @description You must purchase DataWorks Enterprise Edition or higher to use this feature.
       *
       * @param request UpdateDataAssetTagRequest
       * @return UpdateDataAssetTagResponse
       */
      Models::UpdateDataAssetTagResponse updateDataAssetTag(const Models::UpdateDataAssetTagRequest &request);

      /**
       * @summary Updates the specified data quality monitoring alert rule.
       *
       * @description DataWorks Basic Edition or higher is required.
       *
       * @param tmpReq UpdateDataQualityAlertRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataQualityAlertRuleResponse
       */
      Models::UpdateDataQualityAlertRuleResponse updateDataQualityAlertRuleWithOptions(const Models::UpdateDataQualityAlertRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the specified data quality monitoring alert rule.
       *
       * @description DataWorks Basic Edition or higher is required.
       *
       * @param request UpdateDataQualityAlertRuleRequest
       * @return UpdateDataQualityAlertRuleResponse
       */
      Models::UpdateDataQualityAlertRuleResponse updateDataQualityAlertRule(const Models::UpdateDataQualityAlertRuleRequest &request);

      /**
       * @deprecated OpenAPI UpdateDataQualityEvaluationTask is deprecated, please use dataworks-public::2024-05-18::UpdateDataQualityScan instead.
       *
       * @summary Updates a data quality check task.
       *
       * @description You must purchase DataWorks Basic Edition or later to use this feature.
       *
       * @param tmpReq UpdateDataQualityEvaluationTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataQualityEvaluationTaskResponse
       */
      Models::UpdateDataQualityEvaluationTaskResponse updateDataQualityEvaluationTaskWithOptions(const Models::UpdateDataQualityEvaluationTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI UpdateDataQualityEvaluationTask is deprecated, please use dataworks-public::2024-05-18::UpdateDataQualityScan instead.
       *
       * @summary Updates a data quality check task.
       *
       * @description You must purchase DataWorks Basic Edition or later to use this feature.
       *
       * @param request UpdateDataQualityEvaluationTaskRequest
       * @return UpdateDataQualityEvaluationTaskResponse
       */
      Models::UpdateDataQualityEvaluationTaskResponse updateDataQualityEvaluationTask(const Models::UpdateDataQualityEvaluationTaskRequest &request);

      /**
       * @deprecated OpenAPI UpdateDataQualityRule is deprecated, please use dataworks-public::2024-05-18::UpdateDataQualityScan instead.
       *
       * @summary Updates a quality rule.
       *
       * @description You must purchase DataWorks Basic Edition or a later edition to use this operation.
       *
       * @param tmpReq UpdateDataQualityRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataQualityRuleResponse
       */
      Models::UpdateDataQualityRuleResponse updateDataQualityRuleWithOptions(const Models::UpdateDataQualityRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI UpdateDataQualityRule is deprecated, please use dataworks-public::2024-05-18::UpdateDataQualityScan instead.
       *
       * @summary Updates a quality rule.
       *
       * @description You must purchase DataWorks Basic Edition or a later edition to use this operation.
       *
       * @param request UpdateDataQualityRuleRequest
       * @return UpdateDataQualityRuleResponse
       */
      Models::UpdateDataQualityRuleResponse updateDataQualityRule(const Models::UpdateDataQualityRuleRequest &request);

      /**
       * @deprecated OpenAPI UpdateDataQualityRuleTemplate is deprecated, please use dataworks-public::2024-05-18::UpdateDataQualityTemplate instead.
       *
       * @summary Updates a data quality rule template.
       *
       * @description You can call this operation only after you purchase DataWorks Basic Edition or a higher edition.
       *
       * @param tmpReq UpdateDataQualityRuleTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataQualityRuleTemplateResponse
       */
      Models::UpdateDataQualityRuleTemplateResponse updateDataQualityRuleTemplateWithOptions(const Models::UpdateDataQualityRuleTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI UpdateDataQualityRuleTemplate is deprecated, please use dataworks-public::2024-05-18::UpdateDataQualityTemplate instead.
       *
       * @summary Updates a data quality rule template.
       *
       * @description You can call this operation only after you purchase DataWorks Basic Edition or a higher edition.
       *
       * @param request UpdateDataQualityRuleTemplateRequest
       * @return UpdateDataQualityRuleTemplateResponse
       */
      Models::UpdateDataQualityRuleTemplateResponse updateDataQualityRuleTemplate(const Models::UpdateDataQualityRuleTemplateRequest &request);

      /**
       * @summary Updates a data quality scan.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param tmpReq UpdateDataQualityScanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataQualityScanResponse
       */
      Models::UpdateDataQualityScanResponse updateDataQualityScanWithOptions(const Models::UpdateDataQualityScanRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a data quality scan.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this feature.
       *
       * @param request UpdateDataQualityScanRequest
       * @return UpdateDataQualityScanResponse
       */
      Models::UpdateDataQualityScanResponse updateDataQualityScan(const Models::UpdateDataQualityScanRequest &request);

      /**
       * @summary Updates the configuration of a data quality rule template in a specified workspace.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request UpdateDataQualityTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataQualityTemplateResponse
       */
      Models::UpdateDataQualityTemplateResponse updateDataQualityTemplateWithOptions(const Models::UpdateDataQualityTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a data quality rule template in a specified workspace.
       *
       * @description You must purchase DataWorks Basic Edition or higher to use this operation.
       *
       * @param request UpdateDataQualityTemplateRequest
       * @return UpdateDataQualityTemplateResponse
       */
      Models::UpdateDataQualityTemplateResponse updateDataQualityTemplate(const Models::UpdateDataQualityTemplateRequest &request);

      /**
       * @summary Updates the data source with the specified ID.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * - tenant owner, tenant administrator, workspace administrator, project owner, or operator.
       *
       * @param request UpdateDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataSourceResponse
       */
      Models::UpdateDataSourceResponse updateDataSourceWithOptions(const Models::UpdateDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the data source with the specified ID.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       * 2. You must have at least one of the following roles in the DataWorks workspace:
       * - tenant owner, tenant administrator, workspace administrator, project owner, or operator.
       *
       * @param request UpdateDataSourceRequest
       * @return UpdateDataSourceResponse
       */
      Models::UpdateDataSourceResponse updateDataSource(const Models::UpdateDataSourceRequest &request);

      /**
       * @summary Updates dataset information. Only DataWorks datasets are supported. The operator must be the creator of the dataset or the administrator of the workspace where the dataset is located.
       *
       * @param request UpdateDatasetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDatasetResponse
       */
      Models::UpdateDatasetResponse updateDatasetWithOptions(const Models::UpdateDatasetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates dataset information. Only DataWorks datasets are supported. The operator must be the creator of the dataset or the administrator of the workspace where the dataset is located.
       *
       * @param request UpdateDatasetRequest
       * @return UpdateDatasetResponse
       */
      Models::UpdateDatasetResponse updateDataset(const Models::UpdateDatasetRequest &request);

      /**
       * @summary Updates dataset version information. Only DataWorks datasets are supported. Requires dataset creator or workspace administrator permissions.
       *
       * @param request UpdateDatasetVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDatasetVersionResponse
       */
      Models::UpdateDatasetVersionResponse updateDatasetVersionWithOptions(const Models::UpdateDatasetVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates dataset version information. Only DataWorks datasets are supported. Requires dataset creator or workspace administrator permissions.
       *
       * @param request UpdateDatasetVersionRequest
       * @return UpdateDatasetVersionResponse
       */
      Models::UpdateDatasetVersionResponse updateDatasetVersion(const Models::UpdateDatasetVersionRequest &request);

      /**
       * @summary Updates an existing file.
       *
       * @description 使用 FileId 定位已有文件。请求可包含新的文件内容、说明或负责人，也可调整调度周期、上下游依赖和运行参数。
       *
       * @param request UpdateFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFileResponse
       */
      Models::UpdateFileResponse updateFileWithOptions(const Models::UpdateFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an existing file.
       *
       * @description 使用 FileId 定位已有文件。请求可包含新的文件内容、说明或负责人，也可调整调度周期、上下游依赖和运行参数。
       *
       * @param request UpdateFileRequest
       * @return UpdateFileResponse
       */
      Models::UpdateFileResponse updateFile(const Models::UpdateFileRequest &request);

      /**
       * @summary Updates the information about a folder.
       *
       * @description 通过 FolderId 定位目标目录，使用 FolderName 指定新的目录名称。如果手头只有目录路径，可先调用 GetFolder 查询目录 ID。
       *
       * @param request UpdateFolderRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFolderResponse
       */
      Models::UpdateFolderResponse updateFolderWithOptions(const Models::UpdateFolderRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information about a folder.
       *
       * @description 通过 FolderId 定位目标目录，使用 FolderName 指定新的目录名称。如果手头只有目录路径，可先调用 GetFolder 查询目录 ID。
       *
       * @param request UpdateFolderRequest
       * @return UpdateFolderResponse
       */
      Models::UpdateFolderResponse updateFolder(const Models::UpdateFolderRequest &request);

      /**
       * @summary Updates the information of a user-defined function (UDF). Updates are applied incrementally and described in the FlowSpec format.
       *
       * @param request UpdateFunctionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFunctionResponse
       */
      Models::UpdateFunctionResponse updateFunctionWithOptions(const Models::UpdateFunctionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information of a user-defined function (UDF). Updates are applied incrementally and described in the FlowSpec format.
       *
       * @param request UpdateFunctionRequest
       * @return UpdateFunctionResponse
       */
      Models::UpdateFunctionResponse updateFunction(const Models::UpdateFunctionRequest &request);

      /**
       * @summary Updates the code repository configuration.
       *
       * @param request UpdateGitRepositoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGitRepositoryResponse
       */
      Models::UpdateGitRepositoryResponse updateGitRepositoryWithOptions(const Models::UpdateGitRepositoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the code repository configuration.
       *
       * @param request UpdateGitRepositoryRequest
       * @return UpdateGitRepositoryResponse
       */
      Models::UpdateGitRepositoryResponse updateGitRepository(const Models::UpdateGitRepositoryRequest &request);

      /**
       * @summary Updates the check result of an extension point message.
       *
       * @description Identifies the callback by using the MessageId of the event and the ExtensionCode of the extension, and passes in CheckResult. To provide the cause of a check failure or additional information, specify CheckResultTip.
       *
       * @param request UpdateIDEEventResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateIDEEventResultResponse
       */
      Models::UpdateIDEEventResultResponse updateIDEEventResultWithOptions(const Models::UpdateIDEEventResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the check result of an extension point message.
       *
       * @description Identifies the callback by using the MessageId of the event and the ExtensionCode of the extension, and passes in CheckResult. To provide the cause of a check failure or additional information, specify CheckResultTip.
       *
       * @param request UpdateIDEEventResultRequest
       * @return UpdateIDEEventResultResponse
       */
      Models::UpdateIDEEventResultResponse updateIDEEventResult(const Models::UpdateIDEEventResultRequest &request);

      /**
       * @summary Updates an image.
       *
       * @description 1. DataWorks Basic Edition or higher is required.
       * 2. **Ensure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this operation.**
       *
       * @param tmpReq UpdateImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateImageResponse
       */
      Models::UpdateImageResponse updateImageWithOptions(const Models::UpdateImageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an image.
       *
       * @description 1. DataWorks Basic Edition or higher is required.
       * 2. **Ensure that the service-linked role AliyunServiceRoleForDataWorks is created before you call this operation.**
       *
       * @param request UpdateImageRequest
       * @return UpdateImageResponse
       */
      Models::UpdateImageResponse updateImage(const Models::UpdateImageRequest &request);

      /**
       * @summary Updates the editable information of a knowledge base.
       *
       * @description Updates a knowledge base. The tenant and caller identity are determined by the POP authentication context.
       *
       * @param request UpdateKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKnowledgeBaseResponse
       */
      Models::UpdateKnowledgeBaseResponse updateKnowledgeBaseWithOptions(const Models::UpdateKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the editable information of a knowledge base.
       *
       * @description Updates a knowledge base. The tenant and caller identity are determined by the POP authentication context.
       *
       * @param request UpdateKnowledgeBaseRequest
       * @return UpdateKnowledgeBaseResponse
       */
      Models::UpdateKnowledgeBaseResponse updateKnowledgeBase(const Models::UpdateKnowledgeBaseRequest &request);

      /**
       * @summary Updates the configuration of a knowledge base build task without changing the input and configuration snapshots of created instances.
       *
       * @description Updates a knowledge base build task. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param tmpReq UpdateKnowledgeBaseBuildTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKnowledgeBaseBuildTaskResponse
       */
      Models::UpdateKnowledgeBaseBuildTaskResponse updateKnowledgeBaseBuildTaskWithOptions(const Models::UpdateKnowledgeBaseBuildTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a knowledge base build task without changing the input and configuration snapshots of created instances.
       *
       * @description Updates a knowledge base build task. The tenant and caller identities are determined by the POP authentication context.
       *
       * @param request UpdateKnowledgeBaseBuildTaskRequest
       * @return UpdateKnowledgeBaseBuildTaskResponse
       */
      Models::UpdateKnowledgeBaseBuildTaskResponse updateKnowledgeBaseBuildTask(const Models::UpdateKnowledgeBaseBuildTaskRequest &request);

      /**
       * @summary Updates the name, description, or content of a document or semantic model.
       *
       * @description Updates a knowledge object. The tenant and caller identity are determined by the POP authentication context.
       *
       * @param tmpReq UpdateKnowledgeObjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKnowledgeObjectResponse
       */
      Models::UpdateKnowledgeObjectResponse updateKnowledgeObjectWithOptions(const Models::UpdateKnowledgeObjectRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the name, description, or content of a document or semantic model.
       *
       * @description Updates a knowledge object. The tenant and caller identity are determined by the POP authentication context.
       *
       * @param request UpdateKnowledgeObjectRequest
       * @return UpdateKnowledgeObjectResponse
       */
      Models::UpdateKnowledgeObjectResponse updateKnowledgeObject(const Models::UpdateKnowledgeObjectRequest &request);

      /**
       * @summary Updates the name, description, or supported connector configuration of a knowledge source.
       *
       * @description Manages knowledge sources in a knowledge base. The identity is determined by the POP context. Credentials are omitted from query responses.
       *
       * @param tmpReq UpdateKnowledgeSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKnowledgeSourceResponse
       */
      Models::UpdateKnowledgeSourceResponse updateKnowledgeSourceWithOptions(const Models::UpdateKnowledgeSourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the name, description, or supported connector configuration of a knowledge source.
       *
       * @description Manages knowledge sources in a knowledge base. The identity is determined by the POP context. Credentials are omitted from query responses.
       *
       * @param request UpdateKnowledgeSourceRequest
       * @return UpdateKnowledgeSourceResponse
       */
      Models::UpdateKnowledgeSourceResponse updateKnowledgeSource(const Models::UpdateKnowledgeSourceRequest &request);

      /**
       * @summary Updates an MCP server.
       *
       * @description ## Request description
       * Updates the configurations of a specified MCP server, including the service URL, transport protocol, custom request headers, and visibility settings. Fields that are not specified remain unchanged.
       * **Note**: When you modify the `Visibility` parameter, specify `ProjectIds` or `UserIds` in `VisibilityScope` based on the visibility setting to ensure that the correct access control scope is applied.
       *
       * @param tmpReq UpdateMcpServerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMcpServerResponse
       */
      Models::UpdateMcpServerResponse updateMcpServerWithOptions(const Models::UpdateMcpServerRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an MCP server.
       *
       * @description ## Request description
       * Updates the configurations of a specified MCP server, including the service URL, transport protocol, custom request headers, and visibility settings. Fields that are not specified remain unchanged.
       * **Note**: When you modify the `Visibility` parameter, specify `ProjectIds` or `UserIds` in `VisibilityScope` based on the visibility setting to ensure that the correct access control scope is applied.
       *
       * @param request UpdateMcpServerRequest
       * @return UpdateMcpServerResponse
       */
      Models::UpdateMcpServerResponse updateMcpServer(const Models::UpdateMcpServerRequest &request);

      /**
       * @summary Update Data Map collection objects, including Data Map categories and data albums. You can update the collection name, description, and administrator information.
       * When updating a data album, the caller must have the AliyunDataWorksFullAccess permission or be the creator or an administrator of the album.
       *
       * @description 1. You must purchase DataWorks Professional Edition or a higher edition to use this feature.
       *
       * @param tmpReq UpdateMetaCollectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMetaCollectionResponse
       */
      Models::UpdateMetaCollectionResponse updateMetaCollectionWithOptions(const Models::UpdateMetaCollectionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Update Data Map collection objects, including Data Map categories and data albums. You can update the collection name, description, and administrator information.
       * When updating a data album, the caller must have the AliyunDataWorksFullAccess permission or be the creator or an administrator of the album.
       *
       * @description 1. You must purchase DataWorks Professional Edition or a higher edition to use this feature.
       *
       * @param request UpdateMetaCollectionRequest
       * @return UpdateMetaCollectionResponse
       */
      Models::UpdateMetaCollectionResponse updateMetaCollection(const Models::UpdateMetaCollectionRequest &request);

      /**
       * @summary Updates a metadata entity. You can update custom entities or objects of the extended table type, such as databases, tables, and columns.
       *
       * @description You must purchase DataWorks Professional Edition or a higher edition to use this operation.
       *
       * @param tmpReq UpdateMetaEntityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMetaEntityResponse
       */
      Models::UpdateMetaEntityResponse updateMetaEntityWithOptions(const Models::UpdateMetaEntityRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a metadata entity. You can update custom entities or objects of the extended table type, such as databases, tables, and columns.
       *
       * @description You must purchase DataWorks Professional Edition or a higher edition to use this operation.
       *
       * @param request UpdateMetaEntityRequest
       * @return UpdateMetaEntityResponse
       */
      Models::UpdateMetaEntityResponse updateMetaEntity(const Models::UpdateMetaEntityRequest &request);

      /**
       * @summary Updates a metadata entity definition, including custom entity types and extension table types.
       *
       * @description DataWorks Professional Edition or a more advanced edition is required.
       *
       * @param tmpReq UpdateMetaEntityDefRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMetaEntityDefResponse
       */
      Models::UpdateMetaEntityDefResponse updateMetaEntityDefWithOptions(const Models::UpdateMetaEntityDefRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a metadata entity definition, including custom entity types and extension table types.
       *
       * @description DataWorks Professional Edition or a more advanced edition is required.
       *
       * @param request UpdateMetaEntityDefRequest
       * @return UpdateMetaEntityDefResponse
       */
      Models::UpdateMetaEntityDefResponse updateMetaEntityDef(const Models::UpdateMetaEntityDefRequest &request);

      /**
       * @summary Updates the basic information about a node in Data Studio. This API operation performs an incremental update. The update information is described by using FlowSpec.
       *
       * @param request UpdateNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNodeResponse
       */
      Models::UpdateNodeResponse updateNodeWithOptions(const Models::UpdateNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the basic information about a node in Data Studio. This API operation performs an incremental update. The update information is described by using FlowSpec.
       *
       * @param request UpdateNodeRequest
       * @return UpdateNodeResponse
       */
      Models::UpdateNodeResponse updateNode(const Models::UpdateNodeRequest &request);

      /**
       * @summary Updates a parameter. This is an incremental update that modifies only the specified fields.
       *
       * @description DataWorks Professional Edition or higher is required.
       *
       * @param tmpReq UpdateParameterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateParameterResponse
       */
      Models::UpdateParameterResponse updateParameterWithOptions(const Models::UpdateParameterRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a parameter. This is an incremental update that modifies only the specified fields.
       *
       * @description DataWorks Professional Edition or higher is required.
       *
       * @param request UpdateParameterRequest
       * @return UpdateParameterResponse
       */
      Models::UpdateParameterResponse updateParameter(const Models::UpdateParameterRequest &request);

      /**
       * @summary Updates an existing approval process definition.
       *
       * @description ## Request description
       * - This operation allows you to modify an existing approval process definition, including the name, description, rule conditions, notification services, and approval nodes.
       * - `Id` is a required parameter used to specify the approval process definition to be updated.
       * - To overwrite the existing configuration, set the `Overwrite` parameter to `true`.
       * - `ClientToken` is optional and used to ensure the idempotency of the request.
       *
       * @param tmpReq UpdateProcessDefinitionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProcessDefinitionResponse
       */
      Models::UpdateProcessDefinitionResponse updateProcessDefinitionWithOptions(const Models::UpdateProcessDefinitionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an existing approval process definition.
       *
       * @description ## Request description
       * - This operation allows you to modify an existing approval process definition, including the name, description, rule conditions, notification services, and approval nodes.
       * - `Id` is a required parameter used to specify the approval process definition to be updated.
       * - To overwrite the existing configuration, set the `Overwrite` parameter to `true`.
       * - `ClientToken` is optional and used to ensure the idempotency of the request.
       *
       * @param request UpdateProcessDefinitionRequest
       * @return UpdateProcessDefinitionResponse
       */
      Models::UpdateProcessDefinitionResponse updateProcessDefinition(const Models::UpdateProcessDefinitionRequest &request);

      /**
       * @summary Updates a DataWorks workspace.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request UpdateProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProjectResponse
       */
      Models::UpdateProjectResponse updateProjectWithOptions(const Models::UpdateProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a DataWorks workspace.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request UpdateProjectRequest
       * @return UpdateProjectResponse
       */
      Models::UpdateProjectResponse updateProject(const Models::UpdateProjectRequest &request);

      /**
       * @summary Updates the permissions of a custom role in a workspace.
       *
       * @description The caller must have role management permissions for the target workspace. If you call this operation as a RAM user or RAM role, you must also be granted the `dataworks:UpdateProjectRole` permission.
       *
       * @param tmpReq UpdateProjectRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProjectRoleResponse
       */
      Models::UpdateProjectRoleResponse updateProjectRoleWithOptions(const Models::UpdateProjectRoleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the permissions of a custom role in a workspace.
       *
       * @description The caller must have role management permissions for the target workspace. If you call this operation as a RAM user or RAM role, you must also be granted the `dataworks:UpdateProjectRole` permission.
       *
       * @param request UpdateProjectRoleRequest
       * @return UpdateProjectRoleResponse
       */
      Models::UpdateProjectRoleResponse updateProjectRole(const Models::UpdateProjectRoleRequest &request);

      /**
       * @summary Updates a local document knowledge resource file.
       *
       * @description Replaces the content of an existing resource file. The maximum file size is 10 MiB. A success response indicates that the upload task is accepted. You can call the GetReferenceFile operation to query the final status. If the task fails, the original content is retained. Upload tasks for the same file in the same object are mutually exclusive.
       *
       * @param request UpdateReferenceFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateReferenceFileResponse
       */
      Models::UpdateReferenceFileResponse updateReferenceFileWithOptions(const Models::UpdateReferenceFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a local document knowledge resource file.
       *
       * @description Replaces the content of an existing resource file. The maximum file size is 10 MiB. A success response indicates that the upload task is accepted. You can call the GetReferenceFile operation to query the final status. If the task fails, the original content is retained. Upload tasks for the same file in the same object are mutually exclusive.
       *
       * @param request UpdateReferenceFileRequest
       * @return UpdateReferenceFileResponse
       */
      Models::UpdateReferenceFileResponse updateReferenceFile(const Models::UpdateReferenceFileRequest &request);

      Models::UpdateReferenceFileResponse updateReferenceFileAdvance(const Models::UpdateReferenceFileAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the basic information about a file resource in Data Studio. This API operation performs an incremental update. The update information is described by using FlowSpec.
       *
       * @param request UpdateResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateResourceResponse
       */
      Models::UpdateResourceResponse updateResourceWithOptions(const Models::UpdateResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the basic information about a file resource in Data Studio. This API operation performs an incremental update. The update information is described by using FlowSpec.
       *
       * @param request UpdateResourceRequest
       * @return UpdateResourceResponse
       */
      Models::UpdateResourceResponse updateResource(const Models::UpdateResourceRequest &request);

      Models::UpdateResourceResponse updateResourceAdvance(const Models::UpdateResourceAdvanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates basic information about a resource group.
       *
       * @description You can use this API operation only in DataWorks Basic Edition or an advanced edition.
       *
       * @param request UpdateResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateResourceGroupResponse
       */
      Models::UpdateResourceGroupResponse updateResourceGroupWithOptions(const Models::UpdateResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates basic information about a resource group.
       *
       * @description You can use this API operation only in DataWorks Basic Edition or an advanced edition.
       *
       * @param request UpdateResourceGroupRequest
       * @return UpdateResourceGroupResponse
       */
      Models::UpdateResourceGroupResponse updateResourceGroup(const Models::UpdateResourceGroupRequest &request);

      /**
       * @summary Updates the information about a route.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request UpdateRouteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateRouteResponse
       */
      Models::UpdateRouteResponse updateRouteWithOptions(const Models::UpdateRouteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information about a route.
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request UpdateRouteRequest
       * @return UpdateRouteResponse
       */
      Models::UpdateRouteResponse updateRoute(const Models::UpdateRouteRequest &request);

      /**
       * @summary Updates the configuration of an existing security policy. Requires DataWorks tenant administrator and security administrator permissions.
       *
       * @description ## Before you begin
       * Activate DataWorks in the target region and use an identity with tenant-level security policy management permissions to call this operation. Obtain the policy ID of the current tenant from `PagingInfo.SecurityStrategies[].Id` in the response of [ListSecurityStrategies](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListSecurityStrategies), and then verify the scope and configuration of the existing policy by calling [GetSecurityStrategy](https://api.aliyun.com/document/dataworks-public/2024-05-18/GetSecurityStrategy).
       * ## Update rules
       * - For workspace-level policies, submit the updated complete list of workspace IDs in `Workspaces`. To retain the existing scope, pass back the original list. For tenant-level policies, `Workspaces` must not contain any workspaces.
       * - For system default policies, only `Content.Controllers` can be adjusted in the control configuration. When updating control items, `Controllers` must comply with the schema used by the policy.
       * - You can use `ClientToken` to ensure request idempotence.
       *
       * @param tmpReq UpdateSecurityStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSecurityStrategyResponse
       */
      Models::UpdateSecurityStrategyResponse updateSecurityStrategyWithOptions(const Models::UpdateSecurityStrategyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of an existing security policy. Requires DataWorks tenant administrator and security administrator permissions.
       *
       * @description ## Before you begin
       * Activate DataWorks in the target region and use an identity with tenant-level security policy management permissions to call this operation. Obtain the policy ID of the current tenant from `PagingInfo.SecurityStrategies[].Id` in the response of [ListSecurityStrategies](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListSecurityStrategies), and then verify the scope and configuration of the existing policy by calling [GetSecurityStrategy](https://api.aliyun.com/document/dataworks-public/2024-05-18/GetSecurityStrategy).
       * ## Update rules
       * - For workspace-level policies, submit the updated complete list of workspace IDs in `Workspaces`. To retain the existing scope, pass back the original list. For tenant-level policies, `Workspaces` must not contain any workspaces.
       * - For system default policies, only `Content.Controllers` can be adjusted in the control configuration. When updating control items, `Controllers` must comply with the schema used by the policy.
       * - You can use `ClientToken` to ensure request idempotence.
       *
       * @param request UpdateSecurityStrategyRequest
       * @return UpdateSecurityStrategyResponse
       */
      Models::UpdateSecurityStrategyResponse updateSecurityStrategy(const Models::UpdateSecurityStrategyRequest &request);

      /**
       * @summary Updates the configuration of a specified personal development environment instance.
       *
       * @description Updates the configuration of the specified personal development environment (ServerIDE) instance. You can change the number of compute units (CUs), image, instance name, virtual private cloud (VPC), datasets, and credential configuration. If the CU and image parameters are omitted, the instance retains its current settings for both.
       *
       * @param tmpReq UpdateServerIdeInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateServerIdeInstanceResponse
       */
      Models::UpdateServerIdeInstanceResponse updateServerIdeInstanceWithOptions(const Models::UpdateServerIdeInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a specified personal development environment instance.
       *
       * @description Updates the configuration of the specified personal development environment (ServerIDE) instance. You can change the number of compute units (CUs), image, instance name, virtual private cloud (VPC), datasets, and credential configuration. If the CU and image parameters are omitted, the instance retains its current settings for both.
       *
       * @param request UpdateServerIdeInstanceRequest
       * @return UpdateServerIdeInstanceResponse
       */
      Models::UpdateServerIdeInstanceResponse updateServerIdeInstance(const Models::UpdateServerIdeInstanceRequest &request);

      /**
       * @summary Updates a specified skill and generates a new version.
       *
       * @description ## Request description
       * This API allows you to update an existing skill and create a new version based on the current highest version or a specified version. Fields that are not provided in the request remain unchanged. You can update the skill content by providing either `SkillMdOverride` or `BundleUrl`. Additionally, you can configure extra information such as the visibility scope.
       *
       * @param tmpReq UpdateSkillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSkillResponse
       */
      Models::UpdateSkillResponse updateSkillWithOptions(const Models::UpdateSkillRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a specified skill and generates a new version.
       *
       * @description ## Request description
       * This API allows you to update an existing skill and create a new version based on the current highest version or a specified version. Fields that are not provided in the request remain unchanged. You can update the skill content by providing either `SkillMdOverride` or `BundleUrl`. Additionally, you can configure extra information such as the visibility scope.
       *
       * @param request UpdateSkillRequest
       * @return UpdateSkillResponse
       */
      Models::UpdateSkillResponse updateSkill(const Models::UpdateSkillRequest &request);

      /**
       * @summary Updates the business metadata of a table in DataWorks Data Map. Currently, only the readme and custom attributes of the table can be updated.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a more advanced edition to use this operation.
       * Before you call this operation, call [GetTable](https://api.aliyun.com/document/dataworks-public/2024-05-18/GetTable) in the target region to verify the target table and the returned Table.Id, and then set Id to this value. The caller must have the permissions to edit the business metadata of the table. To update only custom attributes, pass CustomAttributes and omit Readme to retain the existing readme.
       *
       * @param tmpReq UpdateTableBusinessMetadataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTableBusinessMetadataResponse
       */
      Models::UpdateTableBusinessMetadataResponse updateTableBusinessMetadataWithOptions(const Models::UpdateTableBusinessMetadataRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the business metadata of a table in DataWorks Data Map. Currently, only the readme and custom attributes of the table can be updated.
       *
       * @description 1. You must purchase DataWorks Basic Edition or a more advanced edition to use this operation.
       * Before you call this operation, call [GetTable](https://api.aliyun.com/document/dataworks-public/2024-05-18/GetTable) in the target region to verify the target table and the returned Table.Id, and then set Id to this value. The caller must have the permissions to edit the business metadata of the table. To update only custom attributes, pass CustomAttributes and omit Readme to retain the existing readme.
       *
       * @param request UpdateTableBusinessMetadataRequest
       * @return UpdateTableBusinessMetadataResponse
       */
      Models::UpdateTableBusinessMetadataResponse updateTableBusinessMetadata(const Models::UpdateTableBusinessMetadataRequest &request);

      /**
       * @summary Updates a specified task. The modifications are synchronized to Data Studio, and a new saved version is created.
       *
       * @param tmpReq UpdateTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTaskResponse
       */
      Models::UpdateTaskResponse updateTaskWithOptions(const Models::UpdateTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a specified task. The modifications are synchronized to Data Studio, and a new saved version is created.
       *
       * @param request UpdateTaskRequest
       * @return UpdateTaskResponse
       */
      Models::UpdateTaskResponse updateTask(const Models::UpdateTaskRequest &request);

      /**
       * @summary Asynchronously updates a specified node and synchronizes the changes to DataStudio to create a new saved version.
       *
       * @description ## Request description
       * - This API operation is asynchronous. You must call the GetUpdateTaskResult operation to poll the update result.
       * - This API operation updates the information of a specified node, including but not limited to the node name, description, and owner.
       * - The modifications are synchronized to Data Studio, and a new saved version is created in Data Studio.
       * - You can configure detailed parameters such as the trigger mode, runtime environment configurations, and dependencies of the node.
       *
       * @param tmpReq UpdateTaskAsyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTaskAsyncResponse
       */
      Models::UpdateTaskAsyncResponse updateTaskAsyncWithOptions(const Models::UpdateTaskAsyncRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Asynchronously updates a specified node and synchronizes the changes to DataStudio to create a new saved version.
       *
       * @description ## Request description
       * - This API operation is asynchronous. You must call the GetUpdateTaskResult operation to poll the update result.
       * - This API operation updates the information of a specified node, including but not limited to the node name, description, and owner.
       * - The modifications are synchronized to Data Studio, and a new saved version is created in Data Studio.
       * - You can configure detailed parameters such as the trigger mode, runtime environment configurations, and dependencies of the node.
       *
       * @param request UpdateTaskAsyncRequest
       * @return UpdateTaskAsyncResponse
       */
      Models::UpdateTaskAsyncResponse updateTaskAsync(const Models::UpdateTaskAsyncRequest &request);

      /**
       * @summary Updates the attributes of multiple task instances, including the priority, scheduling resource group, and data source.
       *
       * @description To use this operation, you must purchase DataWorks Basic Edition or a higher edition.
       *
       * @param tmpReq UpdateTaskInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTaskInstancesResponse
       */
      Models::UpdateTaskInstancesResponse updateTaskInstancesWithOptions(const Models::UpdateTaskInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attributes of multiple task instances, including the priority, scheduling resource group, and data source.
       *
       * @description To use this operation, you must purchase DataWorks Basic Edition or a higher edition.
       *
       * @param request UpdateTaskInstancesRequest
       * @return UpdateTaskInstancesResponse
       */
      Models::UpdateTaskInstancesResponse updateTaskInstances(const Models::UpdateTaskInstancesRequest &request);

      /**
       * @summary Updates the file information of a function.
       *
       * @description 通过 FileId 定位已有函数文件，并提供 FunctionType、ClassName 和 Resources。可同时更新参数说明、返回值说明和调用示例。
       *
       * @param request UpdateUdfFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUdfFileResponse
       */
      Models::UpdateUdfFileResponse updateUdfFileWithOptions(const Models::UpdateUdfFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the file information of a function.
       *
       * @description 通过 FileId 定位已有函数文件，并提供 FunctionType、ClassName 和 Resources。可同时更新参数说明、返回值说明和调用示例。
       *
       * @param request UpdateUdfFileRequest
       * @return UpdateUdfFileResponse
       */
      Models::UpdateUdfFileResponse updateUdfFile(const Models::UpdateUdfFileRequest &request);

      /**
       * @summary Updates a specified workflow by using a full update. The following fields can be synchronously updated in DataStudio: owner, data source, scheduling resource group, description, and trigger run mode (normal, dry run, or paused).
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param tmpReq UpdateWorkflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWorkflowResponse
       */
      Models::UpdateWorkflowResponse updateWorkflowWithOptions(const Models::UpdateWorkflowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a specified workflow by using a full update. The following fields can be synchronously updated in DataStudio: owner, data source, scheduling resource group, description, and trigger run mode (normal, dry run, or paused).
       *
       * @description You must purchase DataWorks Basic Edition or a higher edition to use this operation.
       *
       * @param request UpdateWorkflowRequest
       * @return UpdateWorkflowResponse
       */
      Models::UpdateWorkflowResponse updateWorkflow(const Models::UpdateWorkflowRequest &request);

      /**
       * @summary Updates the basic information about a workflow in Data Studio. This API operation performs an incremental update. The update information is described by using FlowSpec.
       *
       * @description >Notice: 
       * This API does not support batch operations. If you define more than one workflow definition in the FlowSpec, all workflow definitions except the first one are ignored. In addition, nodes defined within the workflow definition are also ignored. Call the UpdateNode API to update internal nodes one by one.
       *
       * @param request UpdateWorkflowDefinitionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWorkflowDefinitionResponse
       */
      Models::UpdateWorkflowDefinitionResponse updateWorkflowDefinitionWithOptions(const Models::UpdateWorkflowDefinitionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the basic information about a workflow in Data Studio. This API operation performs an incremental update. The update information is described by using FlowSpec.
       *
       * @description >Notice: 
       * This API does not support batch operations. If you define more than one workflow definition in the FlowSpec, all workflow definitions except the first one are ignored. In addition, nodes defined within the workflow definition are also ignored. Call the UpdateNode API to update internal nodes one by one.
       *
       * @param request UpdateWorkflowDefinitionRequest
       * @return UpdateWorkflowDefinitionResponse
       */
      Models::UpdateWorkflowDefinitionResponse updateWorkflowDefinition(const Models::UpdateWorkflowDefinitionRequest &request);

      /**
       * @summary Issues a file upload URL for an agent session and confirms writing the file to the session instance for reference in subsequent conversations. This API operation is available only when the canary release feature is enabled. Before calling this operation, verify that the canary release feature is enabled for your account and the target region.
       *
       * @description This API operation is available only when the canary release feature is enabled. Before calling this operation, verify that the canary release feature is enabled for your account and the target region.
       * Uploads a local file to an agent session that the caller has access to, and references the file in the conversation. The size of a single file ranges from 1 byte to 10,485,760 bytes (10 MiB). The caller must have access permissions to the target session and the dataworks:UploadAgentSessionFile permission.
       * Call sequence.
       * 1. Use the SessionId of an existing session, set UploadMode to prepare, and pass the original file name, the byte size Size, and the 32-character lowercase hexadecimal ContentMd5 of the original bytes. The prepare mode returns UploadId and Signature. It only issues an upload URL and does not start a cold session instance.
       * 2. Within the validity period of the signature, send an HTTP PUT request to Signature.Url. Set the request body to the original bytes of the file and use all the request headers returned in Signature.Headers. The URL and request headers must be used exactly as returned. The ContentMd5 parameter is in hexadecimal format, whereas the Content-MD5 signature header is Base64-encoded. The two formats are not interchangeable. The signature is valid for 5 minutes. For the exact expiration time, see ExpiresAt.
       * 3. After the PUT request succeeds, set UploadMode to complete, pass the UploadId returned by prepare, and keep SessionId, Name, Size, and ContentMd5 consistent. The server resumes the session. The runtime in the instance downloads the staged object, verifies the size and MD5 hash, writes the file to the working directory, and returns Id, Name, RelativePath, and Size. Repeated complete calls use the same UploadId. The same attachment receipt is returned only when the existing file content is identical.
       * 4. Call PromptAgentSession. Add a content block with Type set to resource_link, Name set to the original file name, and Uri set to dataagent-attachment: followed by RelativePath in Params.Prompt, and send it together with the text content block. The backend resolves the reference to the working directory of the session based on the current authenticated session.
       * For the sample file sample.csv, the original bytes are hello followed by a line feed. Size is 6, and ContentMd5 is b1946ac92492d2347c6235b4d2611184. The SessionId example session and the upload identifier examples are used only to illustrate the parameter structure. For actual calls, you must use a created session and the values returned by prepare. The Signature.Url example is used only to illustrate the format. For the actual PUT request, you must use the complete signed URL returned by the current prepare call.
       * Error handling.
       * You must check the outer POP/BFF failures, JsonRpcResponse.Error, and the expected result fields at the same time. Missing upload stages or oversized files may result in an HTTP 400 error returned by the gateway, such as MissingUploadMode or InvalidSize. Business rejections such as non-existent objects or metadata mismatches return an HTTP 400 error and a general Code 400 in the public POP. The Message field retains the actual business code, such as SESSION_ATTACHMENT_OBJECT_MISMATCH. Dependency failures, HTTP 5xx errors, timeouts, and unknown execution results must not be treated as parameter rejections or successful uploads. Do not automatically retry the write operation. When the result is unknown, retain the original upload metadata and UploadId, and verify the result first.
       * This API operation does not accept ContentBase64. Signature expiration only invalidates the upload authorization and does not indicate that the staged object is deleted. This documentation does not guarantee an automatic cleanup cycle for objects.
       *
       * @param tmpReq UploadAgentSessionFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UploadAgentSessionFileResponse
       */
      Models::UploadAgentSessionFileResponse uploadAgentSessionFileWithOptions(const Models::UploadAgentSessionFileRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Issues a file upload URL for an agent session and confirms writing the file to the session instance for reference in subsequent conversations. This API operation is available only when the canary release feature is enabled. Before calling this operation, verify that the canary release feature is enabled for your account and the target region.
       *
       * @description This API operation is available only when the canary release feature is enabled. Before calling this operation, verify that the canary release feature is enabled for your account and the target region.
       * Uploads a local file to an agent session that the caller has access to, and references the file in the conversation. The size of a single file ranges from 1 byte to 10,485,760 bytes (10 MiB). The caller must have access permissions to the target session and the dataworks:UploadAgentSessionFile permission.
       * Call sequence.
       * 1. Use the SessionId of an existing session, set UploadMode to prepare, and pass the original file name, the byte size Size, and the 32-character lowercase hexadecimal ContentMd5 of the original bytes. The prepare mode returns UploadId and Signature. It only issues an upload URL and does not start a cold session instance.
       * 2. Within the validity period of the signature, send an HTTP PUT request to Signature.Url. Set the request body to the original bytes of the file and use all the request headers returned in Signature.Headers. The URL and request headers must be used exactly as returned. The ContentMd5 parameter is in hexadecimal format, whereas the Content-MD5 signature header is Base64-encoded. The two formats are not interchangeable. The signature is valid for 5 minutes. For the exact expiration time, see ExpiresAt.
       * 3. After the PUT request succeeds, set UploadMode to complete, pass the UploadId returned by prepare, and keep SessionId, Name, Size, and ContentMd5 consistent. The server resumes the session. The runtime in the instance downloads the staged object, verifies the size and MD5 hash, writes the file to the working directory, and returns Id, Name, RelativePath, and Size. Repeated complete calls use the same UploadId. The same attachment receipt is returned only when the existing file content is identical.
       * 4. Call PromptAgentSession. Add a content block with Type set to resource_link, Name set to the original file name, and Uri set to dataagent-attachment: followed by RelativePath in Params.Prompt, and send it together with the text content block. The backend resolves the reference to the working directory of the session based on the current authenticated session.
       * For the sample file sample.csv, the original bytes are hello followed by a line feed. Size is 6, and ContentMd5 is b1946ac92492d2347c6235b4d2611184. The SessionId example session and the upload identifier examples are used only to illustrate the parameter structure. For actual calls, you must use a created session and the values returned by prepare. The Signature.Url example is used only to illustrate the format. For the actual PUT request, you must use the complete signed URL returned by the current prepare call.
       * Error handling.
       * You must check the outer POP/BFF failures, JsonRpcResponse.Error, and the expected result fields at the same time. Missing upload stages or oversized files may result in an HTTP 400 error returned by the gateway, such as MissingUploadMode or InvalidSize. Business rejections such as non-existent objects or metadata mismatches return an HTTP 400 error and a general Code 400 in the public POP. The Message field retains the actual business code, such as SESSION_ATTACHMENT_OBJECT_MISMATCH. Dependency failures, HTTP 5xx errors, timeouts, and unknown execution results must not be treated as parameter rejections or successful uploads. Do not automatically retry the write operation. When the result is unknown, retain the original upload metadata and UploadId, and verify the result first.
       * This API operation does not accept ContentBase64. Signature expiration only invalidates the upload authorization and does not indicate that the staged object is deleted. This documentation does not guarantee an automatic cleanup cycle for objects.
       *
       * @param request UploadAgentSessionFileRequest
       * @return UploadAgentSessionFileResponse
       */
      Models::UploadAgentSessionFileResponse uploadAgentSessionFile(const Models::UploadAgentSessionFileRequest &request);

      /**
       * @summary Requests a temporary OSS PUT upload URL. Complete the PUT upload before the URL expires, then pass the returned FileId to the ReferenceFileIds parameter of CreateSemanticJob.
       *
       * @description ## Scenarios
       * Requests an upload slot for a reference file to prepare a file for the `singleTableFile` source of `CreateSemanticJob`.
       * ## Procedure
       * 1. Pass the file name, MIME type, and actual size to this operation to obtain `Data.UploadUrl` and `Data.FileId`.
       * 2. Perform an HTTP PUT upload with the same `Content-Type` before the `UploadUrl` expires.
       * 3. After the upload is complete, use `FileId` as the only element of `CreateSemanticJob.ReferenceFileIds`.
       * ## Security considerations
       * `UploadUrl` is a short-lived pre-signed PUT URL. The holder can write to the corresponding object. Do not log, share, or persist this URL.
       *
       * @param request UploadSemanticFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UploadSemanticFileResponse
       */
      Models::UploadSemanticFileResponse uploadSemanticFileWithOptions(const Models::UploadSemanticFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Requests a temporary OSS PUT upload URL. Complete the PUT upload before the URL expires, then pass the returned FileId to the ReferenceFileIds parameter of CreateSemanticJob.
       *
       * @description ## Scenarios
       * Requests an upload slot for a reference file to prepare a file for the `singleTableFile` source of `CreateSemanticJob`.
       * ## Procedure
       * 1. Pass the file name, MIME type, and actual size to this operation to obtain `Data.UploadUrl` and `Data.FileId`.
       * 2. Perform an HTTP PUT upload with the same `Content-Type` before the `UploadUrl` expires.
       * 3. After the upload is complete, use `FileId` as the only element of `CreateSemanticJob.ReferenceFileIds`.
       * ## Security considerations
       * `UploadUrl` is a short-lived pre-signed PUT URL. The holder can write to the corresponding object. Do not log, share, or persist this URL.
       *
       * @param request UploadSemanticFileRequest
       * @return UploadSemanticFileResponse
       */
      Models::UploadSemanticFileResponse uploadSemanticFile(const Models::UploadSemanticFileRequest &request);

      Darabonba::Json _uploadOSSObject(const string &bucketName, const Darabonba::Json &form, const bool &useAccelerate, const Darabonba::RuntimeOptions &runtime);
  };
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
