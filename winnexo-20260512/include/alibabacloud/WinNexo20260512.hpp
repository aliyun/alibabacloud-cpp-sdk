// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_WINNEXO20260512_HPP_
#define ALIBABACLOUD_WINNEXO20260512_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/WinNexo20260512Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/WinNexo20260512.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);

      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Incrementally binds digital employees that the caller is authorized to use based on the current workspace list. Already bound employees are excluded from the affected count, and the current workspace version is returned upon success.
       *
       * @description Incrementally binds digital employees that the caller is authorized to use to the workspace. Already bound items are not included in the affected count.
       *
       * @param tmpReq AddCollaborationGroupAgentsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddCollaborationGroupAgentsResponse
       */
      Models::AddCollaborationGroupAgentsResponse addCollaborationGroupAgentsWithOptions(const Models::AddCollaborationGroupAgentsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Incrementally binds digital employees that the caller is authorized to use based on the current workspace list. Already bound employees are excluded from the affected count, and the current workspace version is returned upon success.
       *
       * @description Incrementally binds digital employees that the caller is authorized to use to the workspace. Already bound items are not included in the affected count.
       *
       * @param request AddCollaborationGroupAgentsRequest
       * @return AddCollaborationGroupAgentsResponse
       */
      Models::AddCollaborationGroupAgentsResponse addCollaborationGroupAgents(const Models::AddCollaborationGroupAgentsRequest &request);

      /**
       * @summary Adds regular members to a collaboration workspace for valid platform users in the current tenant. Existing members retain their current roles. The response counts only the newly added members.
       *
       * @description Adds real users in the current tenant as regular members in batches and returns the number of members that are actually added.
       *
       * @param tmpReq AddCollaborationGroupMembersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddCollaborationGroupMembersResponse
       */
      Models::AddCollaborationGroupMembersResponse addCollaborationGroupMembersWithOptions(const Models::AddCollaborationGroupMembersRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds regular members to a collaboration workspace for valid platform users in the current tenant. Existing members retain their current roles. The response counts only the newly added members.
       *
       * @description Adds real users in the current tenant as regular members in batches and returns the number of members that are actually added.
       *
       * @param request AddCollaborationGroupMembersRequest
       * @return AddCollaborationGroupMembersResponse
       */
      Models::AddCollaborationGroupMembersResponse addCollaborationGroupMembers(const Models::AddCollaborationGroupMembersRequest &request);

      /**
       * @summary Adds multiple tenant members to a specified user group at a time.
       *
       * @description ## Request description
       * - This operation supports the batch addition of members by providing a user group ID and one or more user IDs.
       * - Duplicate items in the user ID list do not cause faults. The system automatically processes the list to ensure that each user is added only once.
       * - The invoker must have the required permissions to execute this operation.
       * - This API operation is suitable for scenarios where you need to quickly manage team structures or adjust access control policy.
       *
       * @param tmpReq AddUserGroupMembersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddUserGroupMembersResponse
       */
      Models::AddUserGroupMembersResponse addUserGroupMembersWithOptions(const Models::AddUserGroupMembersRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds multiple tenant members to a specified user group at a time.
       *
       * @description ## Request description
       * - This operation supports the batch addition of members by providing a user group ID and one or more user IDs.
       * - Duplicate items in the user ID list do not cause faults. The system automatically processes the list to ensure that each user is added only once.
       * - The invoker must have the required permissions to execute this operation.
       * - This API operation is suitable for scenarios where you need to quickly manage team structures or adjust access control policy.
       *
       * @param request AddUserGroupMembersRequest
       * @return AddUserGroupMembersResponse
       */
      Models::AddUserGroupMembersResponse addUserGroupMembers(const Models::AddUserGroupMembersRequest &request);

      /**
       * @summary Invalidates to-do items in bulk.
       *
       * @description Invalidates to-do items in bulk by a list of IDs. No error is reported for completed or non-existent items to ensure idempotence.
       *
       * @param tmpReq BatchCancelTodosRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchCancelTodosResponse
       */
      Models::BatchCancelTodosResponse batchCancelTodosWithOptions(const Models::BatchCancelTodosRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invalidates to-do items in bulk.
       *
       * @description Invalidates to-do items in bulk by a list of IDs. No error is reported for completed or non-existent items to ensure idempotence.
       *
       * @param request BatchCancelTodosRequest
       * @return BatchCancelTodosResponse
       */
      Models::BatchCancelTodosResponse batchCancelTodos(const Models::BatchCancelTodosRequest &request);

      /**
       * @summary Schedules, pauses, resumes, or deletes work items in batches for valid members. A failure of a single item does not roll back other items.
       *
       * @description Schedules, pauses, resumes, or deletes work items in batches for valid members. A failure of a single item does not roll back other items.
       *
       * @param tmpReq BatchOperateWorkItemsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchOperateWorkItemsResponse
       */
      Models::BatchOperateWorkItemsResponse batchOperateWorkItemsWithOptions(const Models::BatchOperateWorkItemsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Schedules, pauses, resumes, or deletes work items in batches for valid members. A failure of a single item does not roll back other items.
       *
       * @description Schedules, pauses, resumes, or deletes work items in batches for valid members. A failure of a single item does not roll back other items.
       *
       * @param request BatchOperateWorkItemsRequest
       * @return BatchOperateWorkItemsResponse
       */
      Models::BatchOperateWorkItemsResponse batchOperateWorkItems(const Models::BatchOperateWorkItemsRequest &request);

      /**
       * @summary Removes the favorites of a digital worker for exact object types in batches.
       *
       * @description Idempotently removes favorites based on three independent dimensions: graphName, operatingObjectName, and objectType. A single request accepts an array of 1 to 200 items. Each item must be a non-empty string up to 128 characters in length. The server validates the input, preserves the original order, and removes duplicates. Requests are rejected if they contain non-string values, exceed the maximum length, or exceed the array limit. Deletion, item-level status updates, and the calculation of the remaining valid count are performed within the same transaction. To safely remove all favorites, you must also call ClearOperatingObjectFavorites to clear historical, missing, or permission-hidden records that are invisible in the list, and then read the data back to confirm that the total count is 0.
       *
       * @param tmpReq BatchRemoveOperatingObjectFavoritesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchRemoveOperatingObjectFavoritesResponse
       */
      Models::BatchRemoveOperatingObjectFavoritesResponse batchRemoveOperatingObjectFavoritesWithOptions(const Models::BatchRemoveOperatingObjectFavoritesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes the favorites of a digital worker for exact object types in batches.
       *
       * @description Idempotently removes favorites based on three independent dimensions: graphName, operatingObjectName, and objectType. A single request accepts an array of 1 to 200 items. Each item must be a non-empty string up to 128 characters in length. The server validates the input, preserves the original order, and removes duplicates. Requests are rejected if they contain non-string values, exceed the maximum length, or exceed the array limit. Deletion, item-level status updates, and the calculation of the remaining valid count are performed within the same transaction. To safely remove all favorites, you must also call ClearOperatingObjectFavorites to clear historical, missing, or permission-hidden records that are invisible in the list, and then read the data back to confirm that the total count is 0.
       *
       * @param request BatchRemoveOperatingObjectFavoritesRequest
       * @return BatchRemoveOperatingObjectFavoritesResponse
       */
      Models::BatchRemoveOperatingObjectFavoritesResponse batchRemoveOperatingObjectFavorites(const Models::BatchRemoveOperatingObjectFavoritesRequest &request);

      /**
       * @summary Cancels to-do items.
       *
       * @description Cancels to-do items. If the to-do item specified by todoId does not exist, a 404 error is returned. For batch cancellations by workItemId, the system makes a best effort to cancel the items.
       *
       * @param request CancelTodoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelTodoResponse
       */
      Models::CancelTodoResponse cancelTodoWithOptions(const Models::CancelTodoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels to-do items.
       *
       * @description Cancels to-do items. If the to-do item specified by todoId does not exist, a 404 error is returned. For batch cancellations by workItemId, the system makes a best effort to cancel the items.
       *
       * @param request CancelTodoRequest
       * @return CancelTodoResponse
       */
      Models::CancelTodoResponse cancelTodo(const Models::CancelTodoRequest &request);

      /**
       * @summary Checks the resource permissions within an application.
       *
       * @description Requires the APP/VIEW permission for checking your own resources, and the APP/MANAGE permission for checking resources on behalf of others.
       *
       * @param request CheckAppResourcePermissionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckAppResourcePermissionResponse
       */
      Models::CheckAppResourcePermissionResponse checkAppResourcePermissionWithOptions(const Models::CheckAppResourcePermissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks the resource permissions within an application.
       *
       * @description Requires the APP/VIEW permission for checking your own resources, and the APP/MANAGE permission for checking resources on behalf of others.
       *
       * @param request CheckAppResourcePermissionRequest
       * @return CheckAppResourcePermissionResponse
       */
      Models::CheckAppResourcePermissionResponse checkAppResourcePermission(const Models::CheckAppResourcePermissionRequest &request);

      /**
       * @summary Checks the resource permissions within an application in batches.
       *
       * @description Reuses constant-time service queries after authenticating applications in batches.
       *
       * @param tmpReq CheckAppResourcePermissionsBatchRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckAppResourcePermissionsBatchResponse
       */
      Models::CheckAppResourcePermissionsBatchResponse checkAppResourcePermissionsBatchWithOptions(const Models::CheckAppResourcePermissionsBatchRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks the resource permissions within an application in batches.
       *
       * @description Reuses constant-time service queries after authenticating applications in batches.
       *
       * @param request CheckAppResourcePermissionsBatchRequest
       * @return CheckAppResourcePermissionsBatchResponse
       */
      Models::CheckAppResourcePermissionsBatchResponse checkAppResourcePermissionsBatch(const Models::CheckAppResourcePermissionsBatchRequest &request);

      /**
       * @summary Performs a service health check.
       *
       * @param request CheckHealthRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckHealthResponse
       */
      Models::CheckHealthResponse checkHealthWithOptions(const Models::CheckHealthRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a service health check.
       *
       * @param request CheckHealthRequest
       * @return CheckHealthResponse
       */
      Models::CheckHealthResponse checkHealth(const Models::CheckHealthRequest &request);

      /**
       * @summary Clears automatic memory.
       *
       * @description Manages personal or specified writing collaboration workspace memory based on the authenticated user. The workspace mode inherits active member permissions.
       *
       * @param request ClearAutoMemoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ClearAutoMemoryResponse
       */
      Models::ClearAutoMemoryResponse clearAutoMemoryWithOptions(const Models::ClearAutoMemoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Clears automatic memory.
       *
       * @description Manages personal or specified writing collaboration workspace memory based on the authenticated user. The workspace mode inherits active member permissions.
       *
       * @param request ClearAutoMemoryRequest
       * @return ClearAutoMemoryResponse
       */
      Models::ClearAutoMemoryResponse clearAutoMemory(const Models::ClearAutoMemoryRequest &request);

      /**
       * @summary Clears all followed objects of the specified object type for a digital employee.
       *
       * @description Clears all persistent follow records of the current calling user based on three independent dimensions: graphName, operatingObjectName, and objectType. This includes historical, MISSING, and permission-hidden records that are invisible in lists. The operation does not return the IDs of invisible objects and verifies that the remaining physical records are zero within the same transaction.
       *
       * @param request ClearOperatingObjectFavoritesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ClearOperatingObjectFavoritesResponse
       */
      Models::ClearOperatingObjectFavoritesResponse clearOperatingObjectFavoritesWithOptions(const Models::ClearOperatingObjectFavoritesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Clears all followed objects of the specified object type for a digital employee.
       *
       * @description Clears all persistent follow records of the current calling user based on three independent dimensions: graphName, operatingObjectName, and objectType. This includes historical, MISSING, and permission-hidden records that are invisible in lists. The operation does not return the IDs of invisible objects and verifies that the remaining physical records are zero within the same transaction.
       *
       * @param request ClearOperatingObjectFavoritesRequest
       * @return ClearOperatingObjectFavoritesResponse
       */
      Models::ClearOperatingObjectFavoritesResponse clearOperatingObjectFavorites(const Models::ClearOperatingObjectFavoritesRequest &request);

      /**
       * @summary Closes workflow to-do items in batches.
       *
       * @description Closes to-do items in batches by workflow. This operation targets all PENDING to-do items of the specified workflow run in the workspace and is idempotent.
       *
       * @param request CloseWorkflowTodosRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CloseWorkflowTodosResponse
       */
      Models::CloseWorkflowTodosResponse closeWorkflowTodosWithOptions(const Models::CloseWorkflowTodosRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Closes workflow to-do items in batches.
       *
       * @description Closes to-do items in batches by workflow. This operation targets all PENDING to-do items of the specified workflow run in the workspace and is idempotent.
       *
       * @param request CloseWorkflowTodosRequest
       * @return CloseWorkflowTodosResponse
       */
      Models::CloseWorkflowTodosResponse closeWorkflowTodos(const Models::CloseWorkflowTodosRequest &request);

      /**
       * @summary Converts a direct session to a work session.
       *
       * @description Freezes the currently valid and completed direct model history of the source session for replication into a new work session, while retaining the source session. For hybrid sessions, the system performs a transform only on the direct history. Ordinary work history or old history with only display records is not included. The transform scope is not limited by directMaxHistoryRounds. The transform itself does not initiate a chat or run a skill. If you invoke the operation repeatedly for the same source session to query or continue the same transform, it produces at most one successful target. After success, the system always returns the original target, and subsequent messages in the source session do not trigger automatic synchronization. Only status=succeeded indicates that the target is ready for use. When the status is processing, continue to query using the same source sessionId. You cannot send messages to, fork, or share a target that is not yet ready. Returns SourceBusy if the source session is generating, NoConvertibleHistory if there is no valid model history, and ConvertedTargetUnavailable if a successful target has been deleted or its history cannot be recovered. The target is not rebuilt. Only ordinary sessions that are operable by the user and have work permissions are allowed. The system will deny restricted sources such as group_shared, task_follow_up, skill_follow_up, and skill_output_backfill. Backend view permissions do not grant transform rights.
       *
       * @param request ConvertDirectConversationToWorkRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConvertDirectConversationToWorkResponse
       */
      Models::ConvertDirectConversationToWorkResponse convertDirectConversationToWorkWithOptions(const Models::ConvertDirectConversationToWorkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Converts a direct session to a work session.
       *
       * @description Freezes the currently valid and completed direct model history of the source session for replication into a new work session, while retaining the source session. For hybrid sessions, the system performs a transform only on the direct history. Ordinary work history or old history with only display records is not included. The transform scope is not limited by directMaxHistoryRounds. The transform itself does not initiate a chat or run a skill. If you invoke the operation repeatedly for the same source session to query or continue the same transform, it produces at most one successful target. After success, the system always returns the original target, and subsequent messages in the source session do not trigger automatic synchronization. Only status=succeeded indicates that the target is ready for use. When the status is processing, continue to query using the same source sessionId. You cannot send messages to, fork, or share a target that is not yet ready. Returns SourceBusy if the source session is generating, NoConvertibleHistory if there is no valid model history, and ConvertedTargetUnavailable if a successful target has been deleted or its history cannot be recovered. The target is not rebuilt. Only ordinary sessions that are operable by the user and have work permissions are allowed. The system will deny restricted sources such as group_shared, task_follow_up, skill_follow_up, and skill_output_backfill. Backend view permissions do not grant transform rights.
       *
       * @param request ConvertDirectConversationToWorkRequest
       * @return ConvertDirectConversationToWorkResponse
       */
      Models::ConvertDirectConversationToWorkResponse convertDirectConversationToWork(const Models::ConvertDirectConversationToWorkRequest &request);

      /**
       * @summary Retrieves the to-do badge counts.
       *
       * @description Retrieves the to-do badge counts for the current user, including the number of pending and unread items.
       *
       * @param request CountTodosRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CountTodosResponse
       */
      Models::CountTodosResponse countTodosWithOptions(const Models::CountTodosRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the to-do badge counts.
       *
       * @description Retrieves the to-do badge counts for the current user, including the number of pending and unread items.
       *
       * @param request CountTodosRequest
       * @return CountTodosResponse
       */
      Models::CountTodosResponse countTodos(const Models::CountTodosRequest &request);

      /**
       * @summary Creates a digital employee in the current tenant and returns the employee ID. The caller must have development or management permissions for digital employees. By default, specified user authorization is used, and the creator is granted usage and management permissions.
       *
       * @description Creates a digital employee based on business configurations and returns the digital employee ID. The creator is granted usage and management permissions, and can query the details by ID later.
       *
       * @param tmpReq CreateAgentRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAgentResponse
       */
      Models::CreateAgentResponse createAgentWithOptions(const Models::CreateAgentRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a digital employee in the current tenant and returns the employee ID. The caller must have development or management permissions for digital employees. By default, specified user authorization is used, and the creator is granted usage and management permissions.
       *
       * @description Creates a digital employee based on business configurations and returns the digital employee ID. The creator is granted usage and management permissions, and can query the details by ID later.
       *
       * @param request CreateAgentRequest
       * @return CreateAgentResponse
       */
      Models::CreateAgentResponse createAgent(const Models::CreateAgentRequest &request);

      /**
       * @summary Creates Service notices.
       *
       * @description ## Request description
       * Creates a platform announcement. The calling identity must be mapped to a real platform user in the system O&M tenant and have the announcement management permission.
       * - `priority`: the importance of the announcement. Valid values: URGENT, IMPORTANT, and GENERAL.
       * - `targetTenantIds` / `targetRoleCodes`: used only when the corresponding target mode is SPECIFIED. Pass the values as a JSON array.
       * - `effectiveStart` / `effectiveEnd`: the time in ISO 8601 format with a time zone.
       * - `publishNow`: if set to true, the announcement is published immediately after creation. Otherwise, it is saved as a draft.
       *
       * @param tmpReq CreateAnnouncementRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAnnouncementResponse
       */
      Models::CreateAnnouncementResponse createAnnouncementWithOptions(const Models::CreateAnnouncementRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates Service notices.
       *
       * @description ## Request description
       * Creates a platform announcement. The calling identity must be mapped to a real platform user in the system O&M tenant and have the announcement management permission.
       * - `priority`: the importance of the announcement. Valid values: URGENT, IMPORTANT, and GENERAL.
       * - `targetTenantIds` / `targetRoleCodes`: used only when the corresponding target mode is SPECIFIED. Pass the values as a JSON array.
       * - `effectiveStart` / `effectiveEnd`: the time in ISO 8601 format with a time zone.
       * - `publishNow`: if set to true, the announcement is published immediately after creation. Otherwise, it is saved as a draft.
       *
       * @param request CreateAnnouncementRequest
       * @return CreateAnnouncementResponse
       */
      Models::CreateAnnouncementResponse createAnnouncement(const Models::CreateAnnouncementRequest &request);

      /**
       * @summary Creates a collaboration workspace and binds one to ten digital employees. You can also specify the workspace goal and additional human members. The creator automatically becomes the primary administrator, and the scope version is initialized to 0. Do not automatically retry if the creation result is unknown.
       *
       * @description Binds initial digital employees and optional human members. The creator automatically becomes the primary administrator, and the initial scope version is 0.
       *
       * @param tmpReq CreateCollaborationGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCollaborationGroupResponse
       */
      Models::CreateCollaborationGroupResponse createCollaborationGroupWithOptions(const Models::CreateCollaborationGroupRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a collaboration workspace and binds one to ten digital employees. You can also specify the workspace goal and additional human members. The creator automatically becomes the primary administrator, and the scope version is initialized to 0. Do not automatically retry if the creation result is unknown.
       *
       * @description Binds initial digital employees and optional human members. The creator automatically becomes the primary administrator, and the initial scope version is 0.
       *
       * @param request CreateCollaborationGroupRequest
       * @return CreateCollaborationGroupResponse
       */
      Models::CreateCollaborationGroupResponse createCollaborationGroup(const Models::CreateCollaborationGroupRequest &request);

      /**
       * @summary Creates a session.
       *
       * @param tmpReq CreateConversationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateConversationResponse
       */
      Models::CreateConversationResponse createConversationWithOptions(const Models::CreateConversationRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a session.
       *
       * @param request CreateConversationRequest
       * @return CreateConversationResponse
       */
      Models::CreateConversationResponse createConversation(const Models::CreateConversationRequest &request);

      /**
       * @summary Registers a purely custom organization.
       *
       * @description Registers a purely custom organization to subsequently push the department tree by using syncOrgStructure.
       *     Registration logic:
       *     1. Validates the corpId format (must start with a lowercase letter or digit, be 3 to 64 characters in length, and can contain hyphens).
       *     2. Delegates the registration to OrgSyncAuthorizedService, which performs permission validation and checks for uniqueness within the tenant.
       *     3. Returns the registration result.
       *     Note: Purely custom organizations support only department tree synchronization and do not support member relationship synchronization.
       *
       * @param request CreateCustomOrgRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCustomOrgResponse
       */
      Models::CreateCustomOrgResponse createCustomOrgWithOptions(const Models::CreateCustomOrgRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers a purely custom organization.
       *
       * @description Registers a purely custom organization to subsequently push the department tree by using syncOrgStructure.
       *     Registration logic:
       *     1. Validates the corpId format (must start with a lowercase letter or digit, be 3 to 64 characters in length, and can contain hyphens).
       *     2. Delegates the registration to OrgSyncAuthorizedService, which performs permission validation and checks for uniqueness within the tenant.
       *     3. Returns the registration result.
       *     Note: Purely custom organizations support only department tree synchronization and do not support member relationship synchronization.
       *
       * @param request CreateCustomOrgRequest
       * @return CreateCustomOrgResponse
       */
      Models::CreateCustomOrgResponse createCustomOrg(const Models::CreateCustomOrgRequest &request);

      /**
       * @summary Creates a free exploration work item and a group topic consistent with the page, and configures digital employees and the visibility scope.
       *
       * @description Creates a free exploration work item and a group topic consistent with the page, and configures digital employees and the visibility scope. This operation does not send messages or execute automatically. It is not idempotent. If a timeout occurs, query queryWorkItemFeed first.
       *
       * @param tmpReq CreateFreeExplorationWorkItemRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFreeExplorationWorkItemResponse
       */
      Models::CreateFreeExplorationWorkItemResponse createFreeExplorationWorkItemWithOptions(const Models::CreateFreeExplorationWorkItemRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a free exploration work item and a group topic consistent with the page, and configures digital employees and the visibility scope.
       *
       * @description Creates a free exploration work item and a group topic consistent with the page, and configures digital employees and the visibility scope. This operation does not send messages or execute automatically. It is not idempotent. If a timeout occurs, query queryWorkItemFeed first.
       *
       * @param request CreateFreeExplorationWorkItemRequest
       * @return CreateFreeExplorationWorkItemResponse
       */
      Models::CreateFreeExplorationWorkItemResponse createFreeExplorationWorkItem(const Models::CreateFreeExplorationWorkItemRequest &request);

      /**
       * @summary Creates a semantic graph and binds a data source.
       *
       * @description Creates a semantic graph by using OpenAPI (synchronously creates a placeholder record with version 0.0.0) and binds a data source during creation.
       *     Content editing is performed by using the personal draft API, and official publishing is performed in the product console.
       *     Business orchestration:
       *     1. Permission verification: verifies semantic management permissions for personal tokens, and allows deployment or system-level tokens.
       *     2. Synchronously writes an active placeholder record to the database (schemaVersion is fixed to 0.0.0) and binds the data source. History is not written, and runtime reconstruction is not triggered.
       *     3. The graph content is subsequently edited through personal drafts and officially published in the console.
       *     Error codes:
       *     - ERR.GraphSchema.GraphNameInvalid: The graph name is invalid.
       *     - ERR.GraphSchema.GraphNameDuplicated: The graph name already exists.
       *     - ERR.GraphSchema.DisplayNameInvalid: The display name is invalid or duplicated.
       *     - ERR.GraphDataSource.*: The data source does not exist or cannot be bound because it is not of the RDB type.
       *
       * @param request CreateGraphRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGraphResponse
       */
      Models::CreateGraphResponse createGraphWithOptions(const Models::CreateGraphRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a semantic graph and binds a data source.
       *
       * @description Creates a semantic graph by using OpenAPI (synchronously creates a placeholder record with version 0.0.0) and binds a data source during creation.
       *     Content editing is performed by using the personal draft API, and official publishing is performed in the product console.
       *     Business orchestration:
       *     1. Permission verification: verifies semantic management permissions for personal tokens, and allows deployment or system-level tokens.
       *     2. Synchronously writes an active placeholder record to the database (schemaVersion is fixed to 0.0.0) and binds the data source. History is not written, and runtime reconstruction is not triggered.
       *     3. The graph content is subsequently edited through personal drafts and officially published in the console.
       *     Error codes:
       *     - ERR.GraphSchema.GraphNameInvalid: The graph name is invalid.
       *     - ERR.GraphSchema.GraphNameDuplicated: The graph name already exists.
       *     - ERR.GraphSchema.DisplayNameInvalid: The display name is invalid or duplicated.
       *     - ERR.GraphDataSource.*: The data source does not exist or cannot be bound because it is not of the RDB type.
       *
       * @param request CreateGraphRequest
       * @return CreateGraphResponse
       */
      Models::CreateGraphResponse createGraph(const Models::CreateGraphRequest &request);

      /**
       * @summary Creates DingTalk group chat knowledge for a group.
       *
       * @description ## Request description
       * - Connects a specified DingTalk group chat to the group knowledge base that the caller has joined.
       * - The resource type is fixed to ALI_DING, the scope is fixed to GROUP, and the owning user is parsed from the gateway authentication identity.
       * - groupId, chatId, and historyStartTime are required.
       * - You can configure the subsequent synchronization frequency for updateFrequency by using preset or a five-part cron expression.
       * - The server verifies the group membership of the caller, the directory permissions of the target group, and the uniqueness of the chatId within the scope.
       *
       * @param tmpReq CreateGroupAliDingChatRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGroupAliDingChatResponse
       */
      Models::CreateGroupAliDingChatResponse createGroupAliDingChatWithOptions(const Models::CreateGroupAliDingChatRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates DingTalk group chat knowledge for a group.
       *
       * @description ## Request description
       * - Connects a specified DingTalk group chat to the group knowledge base that the caller has joined.
       * - The resource type is fixed to ALI_DING, the scope is fixed to GROUP, and the owning user is parsed from the gateway authentication identity.
       * - groupId, chatId, and historyStartTime are required.
       * - You can configure the subsequent synchronization frequency for updateFrequency by using preset or a five-part cron expression.
       * - The server verifies the group membership of the caller, the directory permissions of the target group, and the uniqueness of the chatId within the scope.
       *
       * @param request CreateGroupAliDingChatRequest
       * @return CreateGroupAliDingChatResponse
       */
      Models::CreateGroupAliDingChatResponse createGroupAliDingChat(const Models::CreateGroupAliDingChatRequest &request);

      /**
       * @summary Imports DingTalk online documents into a collaborative workspace.
       *
       * @description Allows valid members to import documents into the physical directory of a workspace. Uses the fixed ALI_DING/Vacuum channel. You can query the document status after the asynchronous request is accepted.
       *
       * @param request CreateGroupAliDingDocRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGroupAliDingDocResponse
       */
      Models::CreateGroupAliDingDocResponse createGroupAliDingDocWithOptions(const Models::CreateGroupAliDingDocRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports DingTalk online documents into a collaborative workspace.
       *
       * @description Allows valid members to import documents into the physical directory of a workspace. Uses the fixed ALI_DING/Vacuum channel. You can query the document status after the asynchronous request is accepted.
       *
       * @param request CreateGroupAliDingDocRequest
       * @return CreateGroupAliDingDocResponse
       */
      Models::CreateGroupAliDingDocResponse createGroupAliDingDoc(const Models::CreateGroupAliDingDocRequest &request);

      /**
       * @summary Creates standard DingTalk group chat knowledge for a group.
       *
       * @description ## Request description
       * - Connects a specified standard DingTalk group chat to the group knowledge base that the caller has joined.
       * - The resource type is fixed to DINGTALK, the scope is fixed to GROUP, and the owning user is parsed from the gateway authentication identity.
       * - groupId, chatId, and historyStartTime are required.
       * - You can configure the subsequent synchronization frequency for updateFrequency by using preset or a five-part cron expression.
       * - The server verifies the group member identity of the caller and the target group directory permissions. The same group chat can be created as different sources.
       *
       * @param tmpReq CreateGroupDingtalkChatRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGroupDingtalkChatResponse
       */
      Models::CreateGroupDingtalkChatResponse createGroupDingtalkChatWithOptions(const Models::CreateGroupDingtalkChatRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates standard DingTalk group chat knowledge for a group.
       *
       * @description ## Request description
       * - Connects a specified standard DingTalk group chat to the group knowledge base that the caller has joined.
       * - The resource type is fixed to DINGTALK, the scope is fixed to GROUP, and the owning user is parsed from the gateway authentication identity.
       * - groupId, chatId, and historyStartTime are required.
       * - You can configure the subsequent synchronization frequency for updateFrequency by using preset or a five-part cron expression.
       * - The server verifies the group member identity of the caller and the target group directory permissions. The same group chat can be created as different sources.
       *
       * @param request CreateGroupDingtalkChatRequest
       * @return CreateGroupDingtalkChatResponse
       */
      Models::CreateGroupDingtalkChatResponse createGroupDingtalkChat(const Models::CreateGroupDingtalkChatRequest &request);

      /**
       * @summary Creates a material directory in a collaborative workspace.
       *
       * @description Valid workspace members can create physical subdirectories. If the parent directory is omitted or set to root, the internal root is used and created lazily on the first attempt. The parent directory must belong to the current workspace.
       *
       * @param request CreateGroupDirectoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGroupDirectoryResponse
       */
      Models::CreateGroupDirectoryResponse createGroupDirectoryWithOptions(const Models::CreateGroupDirectoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a material directory in a collaborative workspace.
       *
       * @description Valid workspace members can create physical subdirectories. If the parent directory is omitted or set to root, the internal root is used and created lazily on the first attempt. The parent directory must belong to the current workspace.
       *
       * @param request CreateGroupDirectoryRequest
       * @return CreateGroupDirectoryResponse
       */
      Models::CreateGroupDirectoryResponse createGroupDirectory(const Models::CreateGroupDirectoryRequest &request);

      /**
       * @summary Collects Lark group chats to a workspace.
       *
       * @description A trusted platform user acts as a Lark connector user. After workspace authentication is passed, data is collected asynchronously. The frontend queries the actual status by retrieving the details.
       *
       * @param tmpReq CreateGroupFeishuChatRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGroupFeishuChatResponse
       */
      Models::CreateGroupFeishuChatResponse createGroupFeishuChatWithOptions(const Models::CreateGroupFeishuChatRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Collects Lark group chats to a workspace.
       *
       * @description A trusted platform user acts as a Lark connector user. After workspace authentication is passed, data is collected asynchronously. The frontend queries the actual status by retrieving the details.
       *
       * @param request CreateGroupFeishuChatRequest
       * @return CreateGroupFeishuChatResponse
       */
      Models::CreateGroupFeishuChatResponse createGroupFeishuChat(const Models::CreateGroupFeishuChatRequest &request);

      /**
       * @summary Creates a group knowledge resource from a single Lark online document by using the current user\\"s Lark authorization.
       *
       * @description ## Request description\\n\\nFixed to `ONLINE_DOC + FEISHU + GROUP`. `groupId` is required. If `directoryId` is omitted, the root directory of the group knowledge base is used. Group membership and directory write permissions are verified by the backend.
       *
       * @param tmpReq CreateGroupFeishuDocRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGroupFeishuDocResponse
       */
      Models::CreateGroupFeishuDocResponse createGroupFeishuDocWithOptions(const Models::CreateGroupFeishuDocRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a group knowledge resource from a single Lark online document by using the current user\\"s Lark authorization.
       *
       * @description ## Request description\\n\\nFixed to `ONLINE_DOC + FEISHU + GROUP`. `groupId` is required. If `directoryId` is omitted, the root directory of the group knowledge base is used. Group membership and directory write permissions are verified by the backend.
       *
       * @param request CreateGroupFeishuDocRequest
       * @return CreateGroupFeishuDocResponse
       */
      Models::CreateGroupFeishuDocResponse createGroupFeishuDoc(const Models::CreateGroupFeishuDocRequest &request);

      /**
       * @summary Upload a local file to a collaboration space
       *
       * @description First use getSourceUploadSignature to complete a local file PUT, then submit the fileRecordId of the current tenant\\"s own SOURCE/OSS. The file path and name are read by the server and fixed as FILE/LOCAL/GROUP. Writable members can write to the physical directory of the space; when directoryId is omitted or set to root, the space root is used. Returns the creation result; subsequent parsing status requires a query.
       *
       * @param request CreateGroupFileRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGroupFileResponse
       */
      Models::CreateGroupFileResponse createGroupFileWithOptions(const Models::CreateGroupFileRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upload a local file to a collaboration space
       *
       * @description First use getSourceUploadSignature to complete a local file PUT, then submit the fileRecordId of the current tenant\\"s own SOURCE/OSS. The file path and name are read by the server and fixed as FILE/LOCAL/GROUP. Writable members can write to the physical directory of the space; when directoryId is omitted or set to root, the space root is used. Returns the creation result; subsequent parsing status requires a query.
       *
       * @param request CreateGroupFileRequest
       * @return CreateGroupFileResponse
       */
      Models::CreateGroupFileResponse createGroupFile(const Models::CreateGroupFileRequest &request);

      /**
       * @summary Collects public web pages into a collaboration workspace.
       *
       * @description Allows valid members to collect web pages into the physical directory of a workspace. Uses a fixed PUBLIC_URL or GROUP and the getGroupSource operation to query the backend status.
       *
       * @param request CreateGroupPublicUrlRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGroupPublicUrlResponse
       */
      Models::CreateGroupPublicUrlResponse createGroupPublicUrlWithOptions(const Models::CreateGroupPublicUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Collects public web pages into a collaboration workspace.
       *
       * @description Allows valid members to collect web pages into the physical directory of a workspace. Uses a fixed PUBLIC_URL or GROUP and the getGroupSource operation to query the backend status.
       *
       * @param request CreateGroupPublicUrlRequest
       * @return CreateGroupPublicUrlResponse
       */
      Models::CreateGroupPublicUrlResponse createGroupPublicUrl(const Models::CreateGroupPublicUrlRequest &request);

      /**
       * @summary Uploads plain text to a collaboration workspace.
       *
       * @description Allows valid workspace members to upload plain text to a physical directory. The type is fixed to TEXT or GROUP. If directoryId or root is omitted, the workspace root is resolved. The body and final name follow the provider processing rules. The response returns the actual status and real directory, which does not indicate that the resolution is complete.
       *
       * @param request CreateGroupTextRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGroupTextResponse
       */
      Models::CreateGroupTextResponse createGroupTextWithOptions(const Models::CreateGroupTextRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads plain text to a collaboration workspace.
       *
       * @description Allows valid workspace members to upload plain text to a physical directory. The type is fixed to TEXT or GROUP. If directoryId or root is omitted, the workspace root is resolved. The body and final name follow the provider processing rules. The response returns the actual status and real directory, which does not indicate that the resolution is complete.
       *
       * @param request CreateGroupTextRequest
       * @return CreateGroupTextResponse
       */
      Models::CreateGroupTextResponse createGroupText(const Models::CreateGroupTextRequest &request);

      /**
       * @summary Uploads an Ali Ding online document to the enterprise knowledge base. Management permissions are required.
       *
       * @description ## Request description
       * - This operation adds an Ali Ding online document to a specified enterprise knowledge base.
       * - The caller must have the DEVELOPMENT_KB_MANAGE feature permission.
       * - Set source_type to ONLINE_DOC, platform to ALI_DING, and scope to TENANT.
       * - If directoryId is not provided, the document is bound to the root directory of the current digital employee by default. If provided, it must be a valid directory ID under the current tenant.
       * - The filePublicUrl parameter is required and specifies the public access URL of the Ali Ding online document to be uploaded.
       * - Optional parameters include operatingObjectName (digital employee name), description (resource description), knowledgeId (knowledge base ID), and sourceTags (resource tags).
       * - A successful response returns information about the newly created resource, such as sourceId, name, status, directoryId, and creation time.
       *
       * @param request CreateKnowledgeBaseAliDingDocRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeBaseAliDingDocResponse
       */
      Models::CreateKnowledgeBaseAliDingDocResponse createKnowledgeBaseAliDingDocWithOptions(const Models::CreateKnowledgeBaseAliDingDocRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads an Ali Ding online document to the enterprise knowledge base. Management permissions are required.
       *
       * @description ## Request description
       * - This operation adds an Ali Ding online document to a specified enterprise knowledge base.
       * - The caller must have the DEVELOPMENT_KB_MANAGE feature permission.
       * - Set source_type to ONLINE_DOC, platform to ALI_DING, and scope to TENANT.
       * - If directoryId is not provided, the document is bound to the root directory of the current digital employee by default. If provided, it must be a valid directory ID under the current tenant.
       * - The filePublicUrl parameter is required and specifies the public access URL of the Ali Ding online document to be uploaded.
       * - Optional parameters include operatingObjectName (digital employee name), description (resource description), knowledgeId (knowledge base ID), and sourceTags (resource tags).
       * - A successful response returns information about the newly created resource, such as sourceId, name, status, directoryId, and creation time.
       *
       * @param request CreateKnowledgeBaseAliDingDocRequest
       * @return CreateKnowledgeBaseAliDingDocResponse
       */
      Models::CreateKnowledgeBaseAliDingDocResponse createKnowledgeBaseAliDingDoc(const Models::CreateKnowledgeBaseAliDingDocRequest &request);

      /**
       * @summary Creates a new category directory in the enterprise knowledge base.
       *
       * @description ## Request description
       * - This operation allows users with the DEVELOPMENT_KB_MANAGE permission to create a new category for the enterprise knowledge base.
       * - You can specify a parent category ID during creation. If not specified, the new category is mounted directly under the root directory of the enterprise knowledge base.
       * - The system automatically checks for issues such as name conflicts and directory depth limits.
       * - The tenant_id and user_id are obtained only through the authenticated identity. Even if provided in the request body, they are ignored.
       * - Ensure that the provided parentDirectoryId, if any, belongs to the current tenant.
       *
       * @param request CreateKnowledgeBaseDirectoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeBaseDirectoryResponse
       */
      Models::CreateKnowledgeBaseDirectoryResponse createKnowledgeBaseDirectoryWithOptions(const Models::CreateKnowledgeBaseDirectoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a new category directory in the enterprise knowledge base.
       *
       * @description ## Request description
       * - This operation allows users with the DEVELOPMENT_KB_MANAGE permission to create a new category for the enterprise knowledge base.
       * - You can specify a parent category ID during creation. If not specified, the new category is mounted directly under the root directory of the enterprise knowledge base.
       * - The system automatically checks for issues such as name conflicts and directory depth limits.
       * - The tenant_id and user_id are obtained only through the authenticated identity. Even if provided in the request body, they are ignored.
       * - Ensure that the provided parentDirectoryId, if any, belongs to the current tenant.
       *
       * @param request CreateKnowledgeBaseDirectoryRequest
       * @return CreateKnowledgeBaseDirectoryResponse
       */
      Models::CreateKnowledgeBaseDirectoryResponse createKnowledgeBaseDirectory(const Models::CreateKnowledgeBaseDirectoryRequest &request);

      /**
       * @summary Creates a single Lark online document in the enterprise knowledge base by using the current user\\"s Lark authorization.
       *
       * @description ## Request description\\n\\nFixed to `ONLINE_DOC + FEISHU + TENANT`. `directoryId` is required. To invoke this operation, you must have the enterprise knowledge base feature permissions and the knowledge base management permissions for the target knowledge base.
       *
       * @param tmpReq CreateKnowledgeBaseFeishuDocRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeBaseFeishuDocResponse
       */
      Models::CreateKnowledgeBaseFeishuDocResponse createKnowledgeBaseFeishuDocWithOptions(const Models::CreateKnowledgeBaseFeishuDocRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a single Lark online document in the enterprise knowledge base by using the current user\\"s Lark authorization.
       *
       * @description ## Request description\\n\\nFixed to `ONLINE_DOC + FEISHU + TENANT`. `directoryId` is required. To invoke this operation, you must have the enterprise knowledge base feature permissions and the knowledge base management permissions for the target knowledge base.
       *
       * @param request CreateKnowledgeBaseFeishuDocRequest
       * @return CreateKnowledgeBaseFeishuDocResponse
       */
      Models::CreateKnowledgeBaseFeishuDocResponse createKnowledgeBaseFeishuDoc(const Models::CreateKnowledgeBaseFeishuDocRequest &request);

      /**
       * @summary Uploads a specified file to the enterprise knowledge base. Management permissions are required.
       *
       * @description ## Request description
       * - This operation uploads a file to the enterprise knowledge base.
       * - You must have the DEVELOPMENT_KB_MANAGE feature permission to call this API operation.
       * - When uploading a file, you must provide the Object Storage Service (OSS) persistence URL of the file (filePath).
       * - Optional parameters include the public access URL and the original file name to improve the completeness of the file information.
       * - If directoryId is specified, the file is placed in the specified directory of the enterprise knowledge base. Otherwise, the file is bound to the default root directory of the current digital employee.
       * - You can use sourceTags to add tags to resources for subsequent management and retrieval.
       * - This operation triggers billing for unstructured data parsing (UNSTRUCTURED_PARSE). Make sure that your account balance is sufficient.
       *
       * @param request CreateKnowledgeBaseFileRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeBaseFileResponse
       */
      Models::CreateKnowledgeBaseFileResponse createKnowledgeBaseFileWithOptions(const Models::CreateKnowledgeBaseFileRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads a specified file to the enterprise knowledge base. Management permissions are required.
       *
       * @description ## Request description
       * - This operation uploads a file to the enterprise knowledge base.
       * - You must have the DEVELOPMENT_KB_MANAGE feature permission to call this API operation.
       * - When uploading a file, you must provide the Object Storage Service (OSS) persistence URL of the file (filePath).
       * - Optional parameters include the public access URL and the original file name to improve the completeness of the file information.
       * - If directoryId is specified, the file is placed in the specified directory of the enterprise knowledge base. Otherwise, the file is bound to the default root directory of the current digital employee.
       * - You can use sourceTags to add tags to resources for subsequent management and retrieval.
       * - This operation triggers billing for unstructured data parsing (UNSTRUCTURED_PARSE). Make sure that your account balance is sufficient.
       *
       * @param request CreateKnowledgeBaseFileRequest
       * @return CreateKnowledgeBaseFileResponse
       */
      Models::CreateKnowledgeBaseFileResponse createKnowledgeBaseFile(const Models::CreateKnowledgeBaseFileRequest &request);

      /**
       * @summary Ingests a single public web page into the enterprise knowledge base of the current user.
       *
       * @description ## Request description\\n\\nThe scope is fixed to `PUBLIC_URL + TENANT`, and the user is determined by the trusted OpenAPI identity. A successful creation only indicates that the request is accepted. You can invoke the getKnowledgeBaseSource operation to query the background ingestion status. The `directoryId` parameter is required, and the caller must have knowledge base management permissions for the target knowledge base.
       *
       * @param request CreateKnowledgeBasePublicUrlRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeBasePublicUrlResponse
       */
      Models::CreateKnowledgeBasePublicUrlResponse createKnowledgeBasePublicUrlWithOptions(const Models::CreateKnowledgeBasePublicUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Ingests a single public web page into the enterprise knowledge base of the current user.
       *
       * @description ## Request description\\n\\nThe scope is fixed to `PUBLIC_URL + TENANT`, and the user is determined by the trusted OpenAPI identity. A successful creation only indicates that the request is accepted. You can invoke the getKnowledgeBaseSource operation to query the background ingestion status. The `directoryId` parameter is required, and the caller must have knowledge base management permissions for the target knowledge base.
       *
       * @param request CreateKnowledgeBasePublicUrlRequest
       * @return CreateKnowledgeBasePublicUrlResponse
       */
      Models::CreateKnowledgeBasePublicUrlResponse createKnowledgeBasePublicUrl(const Models::CreateKnowledgeBasePublicUrlRequest &request);

      /**
       * @summary Adds plain text content to a specified enterprise knowledge base.
       *
       * @description ## Request description
       * - This API operation is used to upload plain text information to an enterprise knowledge base. The invoker must have the corresponding management permissions.
       * - The textContent field is required and represents the plain text content to be uploaded.
       * - Optional parameters include the digital employee name (operatingObjectName) and resource description (description), which allow users to customize more details.
       * - If directoryId is provided, the uploaded text is attached to the specified knowledge base folder. If not provided, it is attached to the root folder of the current digital employee by default.
       * - You can use sourceTags to label resources, making it easier to manage and retrieve them later.
       * - Before invoking this API operation, ensure that the identity verification method is correctly configured to authenticate via AK, BearerToken, or APP, and that you have the DEVELOPMENT_KB_MANAGE permission.
       *
       * @param request CreateKnowledgeBaseTextRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeBaseTextResponse
       */
      Models::CreateKnowledgeBaseTextResponse createKnowledgeBaseTextWithOptions(const Models::CreateKnowledgeBaseTextRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds plain text content to a specified enterprise knowledge base.
       *
       * @description ## Request description
       * - This API operation is used to upload plain text information to an enterprise knowledge base. The invoker must have the corresponding management permissions.
       * - The textContent field is required and represents the plain text content to be uploaded.
       * - Optional parameters include the digital employee name (operatingObjectName) and resource description (description), which allow users to customize more details.
       * - If directoryId is provided, the uploaded text is attached to the specified knowledge base folder. If not provided, it is attached to the root folder of the current digital employee by default.
       * - You can use sourceTags to label resources, making it easier to manage and retrieve them later.
       * - Before invoking this API operation, ensure that the identity verification method is correctly configured to authenticate via AK, BearerToken, or APP, and that you have the DEVELOPMENT_KB_MANAGE permission.
       *
       * @param request CreateKnowledgeBaseTextRequest
       * @return CreateKnowledgeBaseTextResponse
       */
      Models::CreateKnowledgeBaseTextResponse createKnowledgeBaseText(const Models::CreateKnowledgeBaseTextRequest &request);

      /**
       * @summary Creates an offline recording in an enterprise knowledge base.
       *
       * @description Creates an uploaded recording as an offline meeting resource in an enterprise knowledge base. The sourceType is fixed to VOICE_MEETING, the scope is fixed to TENANT, and the meeting mode is fixed to OFFLINE. You must specify the target enterprise knowledge base directory directoryId and have administrative permissions for the knowledge base. Personal directories, collaborative workspace directories, and directories of other tenants cannot be used as targets. Call GetSourceUploadSignature with scope=knowledge and PUT the file first, and then pass the returned fileUrl. OSS object keys supported by existing recording services are also compatible. The API itself does not transmit audio binaries. This API reuses the internal offline recording storage, metering and billing, and background transcription pipelines. The resource status returned upon creation does not indicate that transcription is complete. During the creation phase, a transcription task is submitted and the media duration is synchronously detected. The gateway timeout is 300,000 milliseconds. This API does not provide an idempotency key. If a request times out or the connection is disconnected, query the target knowledge base first to confirm whether the resource has been created to avoid duplicate resources or duplicate billing caused by direct retries. The identity is obtained from the unified authentication chain. Specifying the tenant, user, scope, sourceType, or settings in the request body is not accepted.
       *
       * @param request CreateKnowledgeBaseVoiceMeetingRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeBaseVoiceMeetingResponse
       */
      Models::CreateKnowledgeBaseVoiceMeetingResponse createKnowledgeBaseVoiceMeetingWithOptions(const Models::CreateKnowledgeBaseVoiceMeetingRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an offline recording in an enterprise knowledge base.
       *
       * @description Creates an uploaded recording as an offline meeting resource in an enterprise knowledge base. The sourceType is fixed to VOICE_MEETING, the scope is fixed to TENANT, and the meeting mode is fixed to OFFLINE. You must specify the target enterprise knowledge base directory directoryId and have administrative permissions for the knowledge base. Personal directories, collaborative workspace directories, and directories of other tenants cannot be used as targets. Call GetSourceUploadSignature with scope=knowledge and PUT the file first, and then pass the returned fileUrl. OSS object keys supported by existing recording services are also compatible. The API itself does not transmit audio binaries. This API reuses the internal offline recording storage, metering and billing, and background transcription pipelines. The resource status returned upon creation does not indicate that transcription is complete. During the creation phase, a transcription task is submitted and the media duration is synchronously detected. The gateway timeout is 300,000 milliseconds. This API does not provide an idempotency key. If a request times out or the connection is disconnected, query the target knowledge base first to confirm whether the resource has been created to avoid duplicate resources or duplicate billing caused by direct retries. The identity is obtained from the unified authentication chain. Specifying the tenant, user, scope, sourceType, or settings in the request body is not accepted.
       *
       * @param request CreateKnowledgeBaseVoiceMeetingRequest
       * @return CreateKnowledgeBaseVoiceMeetingResponse
       */
      Models::CreateKnowledgeBaseVoiceMeetingResponse createKnowledgeBaseVoiceMeeting(const Models::CreateKnowledgeBaseVoiceMeetingRequest &request);

      /**
       * @summary Creates personal knowledge from an Alibaba DingTalk group chat.
       *
       * @description ## Request description
       * - Connects a specified Alibaba DingTalk group chat to the personal knowledge base of the current user.
       * - The resource type is fixed to ALI_DING, the scope is fixed to PERSONAL, and the owning user is parsed from the gateway authentication identity.
       * - historyStartTime is required and supports the YYYY-MM-DD or YYYY-MM-DD HH:MM:SS format.
       * - updateFrequency allows you to configure the subsequent synchronization frequency by using a preset or a five-part cron expression.
       * - chatId must be unique within the target personal scope.
       *
       * @param tmpReq CreatePersonalAliDingChatRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePersonalAliDingChatResponse
       */
      Models::CreatePersonalAliDingChatResponse createPersonalAliDingChatWithOptions(const Models::CreatePersonalAliDingChatRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates personal knowledge from an Alibaba DingTalk group chat.
       *
       * @description ## Request description
       * - Connects a specified Alibaba DingTalk group chat to the personal knowledge base of the current user.
       * - The resource type is fixed to ALI_DING, the scope is fixed to PERSONAL, and the owning user is parsed from the gateway authentication identity.
       * - historyStartTime is required and supports the YYYY-MM-DD or YYYY-MM-DD HH:MM:SS format.
       * - updateFrequency allows you to configure the subsequent synchronization frequency by using a preset or a five-part cron expression.
       * - chatId must be unique within the target personal scope.
       *
       * @param request CreatePersonalAliDingChatRequest
       * @return CreatePersonalAliDingChatResponse
       */
      Models::CreatePersonalAliDingChatResponse createPersonalAliDingChat(const Models::CreatePersonalAliDingChatRequest &request);

      /**
       * @summary Uploads DingTalk meeting files to the personal resource library of the current digital employee.
       *
       * @description ## Request description
       * - This API is used to upload DingTalk meeting materials, such as audio and video files and Shanji links, to the My Resources section of a specified digital employee.
       * - The source_type is fixed to ALI_DING_MEETING, and the scope is fixed to PERSONAL.
       * - You must provide a public audio and video OSS URL (ossUrl) and the original Shanji link (shanjiUrl).
       * - Optionally, you can specify the target personal directory ID (directoryId). If not specified, it is automatically bound to the default root directory of the current digital employee.
       * - You can add a resource description (description) and meeting notes (notes). The meeting notes can be used for auxiliary analysis.
       * - This operation requires appropriate authentication. It supports one of the following three authentication methods: AK, BearerToken, and APP.
       *
       * @param request CreatePersonalAliDingMeetingRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePersonalAliDingMeetingResponse
       */
      Models::CreatePersonalAliDingMeetingResponse createPersonalAliDingMeetingWithOptions(const Models::CreatePersonalAliDingMeetingRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads DingTalk meeting files to the personal resource library of the current digital employee.
       *
       * @description ## Request description
       * - This API is used to upload DingTalk meeting materials, such as audio and video files and Shanji links, to the My Resources section of a specified digital employee.
       * - The source_type is fixed to ALI_DING_MEETING, and the scope is fixed to PERSONAL.
       * - You must provide a public audio and video OSS URL (ossUrl) and the original Shanji link (shanjiUrl).
       * - Optionally, you can specify the target personal directory ID (directoryId). If not specified, it is automatically bound to the default root directory of the current digital employee.
       * - You can add a resource description (description) and meeting notes (notes). The meeting notes can be used for auxiliary analysis.
       * - This operation requires appropriate authentication. It supports one of the following three authentication methods: AK, BearerToken, and APP.
       *
       * @param request CreatePersonalAliDingMeetingRequest
       * @return CreatePersonalAliDingMeetingResponse
       */
      Models::CreatePersonalAliDingMeetingResponse createPersonalAliDingMeeting(const Models::CreatePersonalAliDingMeetingRequest &request);

      /**
       * @summary Uploads a DingTalk online document to the personal resources of the current digital employee.
       *
       * @description ## Request description
       * - This API is used to add a DingTalk online document to My Resources of a specified digital employee.
       * - Fixed parameters include `source_type=ONLINE_DOC`, `platform=ALI_DING`, and `scope=PERSONAL`.
       * - If `directoryId` is not provided, the document is attached to the root folder of the current digital employee by default. If it is provided, make sure that the folder belongs to the current user and exists under the current digital employee.
       * - When you invoke the API, metering is started and logs of Related operations are recorded.
       * - For security purposes, `tenant_id` and `user_id` are obtained only from the authentication identity. The values of these fields provided by the caller are ignored.
       * - If any validation fails or the system fails to execute the request, an exception is thrown through the service, which is transformed into a POP error code and returned to the caller.
       *
       * @param request CreatePersonalAlidingDocRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePersonalAlidingDocResponse
       */
      Models::CreatePersonalAlidingDocResponse createPersonalAlidingDocWithOptions(const Models::CreatePersonalAlidingDocRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads a DingTalk online document to the personal resources of the current digital employee.
       *
       * @description ## Request description
       * - This API is used to add a DingTalk online document to My Resources of a specified digital employee.
       * - Fixed parameters include `source_type=ONLINE_DOC`, `platform=ALI_DING`, and `scope=PERSONAL`.
       * - If `directoryId` is not provided, the document is attached to the root folder of the current digital employee by default. If it is provided, make sure that the folder belongs to the current user and exists under the current digital employee.
       * - When you invoke the API, metering is started and logs of Related operations are recorded.
       * - For security purposes, `tenant_id` and `user_id` are obtained only from the authentication identity. The values of these fields provided by the caller are ignored.
       * - If any validation fails or the system fails to execute the request, an exception is thrown through the service, which is transformed into a POP error code and returned to the caller.
       *
       * @param request CreatePersonalAlidingDocRequest
       * @return CreatePersonalAlidingDocResponse
       */
      Models::CreatePersonalAlidingDocResponse createPersonalAlidingDoc(const Models::CreatePersonalAlidingDocRequest &request);

      /**
       * @summary Adds the entire DingTalk knowledge base to the personal resources of the current digital employee.
       *
       * @description ## Request description
       * - This API creates a DingTalk knowledge base and mounts it to the personal resource directory of a specified digital employee.
       * - The platform parameter is fixed to ALI_DING, and the directory_type parameter is fixed to PERSONAL.
       * - If directoryId is provided, the system verifies whether the directory exists and belongs to the current tenant and the personal type.
       * - During creation, the root directory of the knowledge base is initialized with the status set to RUNNING. Background tasks are dispatched based on the provided synchronization configuration to pull the remote directory tree and create child nodes.
       * - For security purposes, tenant_id and user_id are obtained only from the authenticated identity. These fields in the request body are ignored.
       * - The synchronization configuration is optional. If enabled, a cron expression must be provided. If not provided or disabled, scheduled synchronization is not performed by default.
       * - The knowledge base name can be customized. If not provided, it is automatically populated after background synchronization.
       * - Multi-value object binding is supported. Related information is serialized and stored in the knowledge base metadata.
       *
       * @param tmpReq CreatePersonalAlidingKnowledgeBaseRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePersonalAlidingKnowledgeBaseResponse
       */
      Models::CreatePersonalAlidingKnowledgeBaseResponse createPersonalAlidingKnowledgeBaseWithOptions(const Models::CreatePersonalAlidingKnowledgeBaseRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds the entire DingTalk knowledge base to the personal resources of the current digital employee.
       *
       * @description ## Request description
       * - This API creates a DingTalk knowledge base and mounts it to the personal resource directory of a specified digital employee.
       * - The platform parameter is fixed to ALI_DING, and the directory_type parameter is fixed to PERSONAL.
       * - If directoryId is provided, the system verifies whether the directory exists and belongs to the current tenant and the personal type.
       * - During creation, the root directory of the knowledge base is initialized with the status set to RUNNING. Background tasks are dispatched based on the provided synchronization configuration to pull the remote directory tree and create child nodes.
       * - For security purposes, tenant_id and user_id are obtained only from the authenticated identity. These fields in the request body are ignored.
       * - The synchronization configuration is optional. If enabled, a cron expression must be provided. If not provided or disabled, scheduled synchronization is not performed by default.
       * - The knowledge base name can be customized. If not provided, it is automatically populated after background synchronization.
       * - Multi-value object binding is supported. Related information is serialized and stored in the knowledge base metadata.
       *
       * @param request CreatePersonalAlidingKnowledgeBaseRequest
       * @return CreatePersonalAlidingKnowledgeBaseResponse
       */
      Models::CreatePersonalAlidingKnowledgeBaseResponse createPersonalAlidingKnowledgeBase(const Models::CreatePersonalAlidingKnowledgeBaseRequest &request);

      /**
       * @summary Creates personal knowledge for a regular DingTalk group chat.
       *
       * @description ## Request description
       * - Integrates a specified regular DingTalk group chat into the personal knowledge base of the current user.
       * - The resource type is fixed to DINGTALK, the scope is fixed to PERSONAL, and the owning user is parsed from the gateway authentication identity.
       * - historyStartTime is required and supports the YYYY-MM-DD or YYYY-MM-DD HH:MM:SS format.
       * - updateFrequency can be configured with a preset or a five-part cron expression for the subsequent synchronization frequency.
       * - The same group chat can be created as different sources, and each source is isolated by sourceId.
       *
       * @param tmpReq CreatePersonalDingtalkChatRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePersonalDingtalkChatResponse
       */
      Models::CreatePersonalDingtalkChatResponse createPersonalDingtalkChatWithOptions(const Models::CreatePersonalDingtalkChatRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates personal knowledge for a regular DingTalk group chat.
       *
       * @description ## Request description
       * - Integrates a specified regular DingTalk group chat into the personal knowledge base of the current user.
       * - The resource type is fixed to DINGTALK, the scope is fixed to PERSONAL, and the owning user is parsed from the gateway authentication identity.
       * - historyStartTime is required and supports the YYYY-MM-DD or YYYY-MM-DD HH:MM:SS format.
       * - updateFrequency can be configured with a preset or a five-part cron expression for the subsequent synchronization frequency.
       * - The same group chat can be created as different sources, and each source is isolated by sourceId.
       *
       * @param request CreatePersonalDingtalkChatRequest
       * @return CreatePersonalDingtalkChatResponse
       */
      Models::CreatePersonalDingtalkChatResponse createPersonalDingtalkChat(const Models::CreatePersonalDingtalkChatRequest &request);

      /**
       * @deprecated OpenAPI CreatePersonalDingtalkMeeting is deprecated
       *
       * @summary Uploads a DingTalk meeting to the personal resource library of the current digital employee.
       *
       * @description ## Request description
       * - This operation uploads a DingTalk meeting as a resource to the My Resources section of a specified digital employee.
       * - The source_type parameter is fixed to DINGTALK_MEETING, and the scope parameter is fixed to PERSONAL.
       * - If credentialId is not provided, the system default configurations are used.
       * - If directoryId is not specified, the resource is automatically attached to the default root folder of the current digital employee. If specified, it must be an existing personal folder of the invoker under the digital employee.
       * - The optional parameters description and notes are used to describe the resource and record meeting notes, respectively. The notes parameter is used for auxiliary analysis.
       *
       * @param request CreatePersonalDingtalkMeetingRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePersonalDingtalkMeetingResponse
       */
      Models::CreatePersonalDingtalkMeetingResponse createPersonalDingtalkMeetingWithOptions(const Models::CreatePersonalDingtalkMeetingRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreatePersonalDingtalkMeeting is deprecated
       *
       * @summary Uploads a DingTalk meeting to the personal resource library of the current digital employee.
       *
       * @description ## Request description
       * - This operation uploads a DingTalk meeting as a resource to the My Resources section of a specified digital employee.
       * - The source_type parameter is fixed to DINGTALK_MEETING, and the scope parameter is fixed to PERSONAL.
       * - If credentialId is not provided, the system default configurations are used.
       * - If directoryId is not specified, the resource is automatically attached to the default root folder of the current digital employee. If specified, it must be an existing personal folder of the invoker under the digital employee.
       * - The optional parameters description and notes are used to describe the resource and record meeting notes, respectively. The notes parameter is used for auxiliary analysis.
       *
       * @param request CreatePersonalDingtalkMeetingRequest
       * @return CreatePersonalDingtalkMeetingResponse
       */
      Models::CreatePersonalDingtalkMeetingResponse createPersonalDingtalkMeeting(const Models::CreatePersonalDingtalkMeetingRequest &request);

      /**
       * @summary Uploads a meeting to the personal knowledge base of the current user by using a standard DingTalk Minutes URL.
       *
       * @description ## Request description
       * - This API creates a meeting resource by using a standard DingTalk Minutes link. The collection method is fixed to the DWS corresponding to personal OAuth.
       * - `source_type` is fixed to `DINGTALK_MEETING`, and `scope` is fixed to `PERSONAL`.
       * - You must provide a standard DingTalk Minutes link or taskUuid (`shanjiUrl`).
       * - You can optionally specify the target personal folder ID (`directoryId`). If not specified, the default root folder of the current digital employee is used.
       * - You can add a resource description (`description`) and meeting notes (`notes`).
       * - This operation supports one of the following three authentication methods: AK, BearerToken, and APP.
       *
       * @param request CreatePersonalDingtalkMinutesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePersonalDingtalkMinutesResponse
       */
      Models::CreatePersonalDingtalkMinutesResponse createPersonalDingtalkMinutesWithOptions(const Models::CreatePersonalDingtalkMinutesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads a meeting to the personal knowledge base of the current user by using a standard DingTalk Minutes URL.
       *
       * @description ## Request description
       * - This API creates a meeting resource by using a standard DingTalk Minutes link. The collection method is fixed to the DWS corresponding to personal OAuth.
       * - `source_type` is fixed to `DINGTALK_MEETING`, and `scope` is fixed to `PERSONAL`.
       * - You must provide a standard DingTalk Minutes link or taskUuid (`shanjiUrl`).
       * - You can optionally specify the target personal folder ID (`directoryId`). If not specified, the default root folder of the current digital employee is used.
       * - You can add a resource description (`description`) and meeting notes (`notes`).
       * - This operation supports one of the following three authentication methods: AK, BearerToken, and APP.
       *
       * @param request CreatePersonalDingtalkMinutesRequest
       * @return CreatePersonalDingtalkMinutesResponse
       */
      Models::CreatePersonalDingtalkMinutesResponse createPersonalDingtalkMinutes(const Models::CreatePersonalDingtalkMinutesRequest &request);

      /**
       * @summary Creates a personal directory (category) under My Resources.
       *
       * @description ## Request description
       * - This API creates a personal directory (category) under My Resources.
       * - If parentDirectoryId is not provided, the system automatically uses or creates the default root directory of the current digital employee as the parent directory.
       * - If parentDirectoryId is provided, it must be an existing personal directory of the current user under the current digital employee.
       * - tenant_id and user_id are derived only from the authenticated identity. These fields are ignored if passed in the request body by the caller.
       *
       * @param request CreatePersonalDirectoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePersonalDirectoryResponse
       */
      Models::CreatePersonalDirectoryResponse createPersonalDirectoryWithOptions(const Models::CreatePersonalDirectoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a personal directory (category) under My Resources.
       *
       * @description ## Request description
       * - This API creates a personal directory (category) under My Resources.
       * - If parentDirectoryId is not provided, the system automatically uses or creates the default root directory of the current digital employee as the parent directory.
       * - If parentDirectoryId is provided, it must be an existing personal directory of the current user under the current digital employee.
       * - tenant_id and user_id are derived only from the authenticated identity. These fields are ignored if passed in the request body by the caller.
       *
       * @param request CreatePersonalDirectoryRequest
       * @return CreatePersonalDirectoryResponse
       */
      Models::CreatePersonalDirectoryResponse createPersonalDirectory(const Models::CreatePersonalDirectoryRequest &request);

      /**
       * @summary Creates a single Lark group chat as a personal knowledge resource by using the current user\\"s Lark authorization.
       *
       * @description ## Request description
       * This API uses the Lark application connection managed by the user corresponding to the current OpenAPI identity. It pulls the name and historical messages of the specified group chat through the built-in CLI of the project, and creates them in the user\\"s personal knowledge base.
       * - chatId: The Lark group chat ID, which must start with oc_.
       * - directoryId (optional): The ID of the destination personal directory. If omitted, the default personal root directory of the current user is used.
       * - historyStartTime (optional): The start time of historical messages. The YYYY-MM-DD or YYYY-MM-DD HH:MM:SS format is supported.
       * - updateFrequency (optional): The scheduled synchronization configuration at the source level. Preset frequencies or a five-part cron expression are supported.
       * - description, operatingObjectName, notes, and sourceTags: Optional source metadata.
       * Security constraints: The source type is fixed to FEISHU, and the knowledge scope is fixed to PERSONAL. The Lark connector user is determined by the POP trusted identity, and credentials or user IDs passed by the caller are not accepted.
       *
       * @param tmpReq CreatePersonalFeishuChatRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePersonalFeishuChatResponse
       */
      Models::CreatePersonalFeishuChatResponse createPersonalFeishuChatWithOptions(const Models::CreatePersonalFeishuChatRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a single Lark group chat as a personal knowledge resource by using the current user\\"s Lark authorization.
       *
       * @description ## Request description
       * This API uses the Lark application connection managed by the user corresponding to the current OpenAPI identity. It pulls the name and historical messages of the specified group chat through the built-in CLI of the project, and creates them in the user\\"s personal knowledge base.
       * - chatId: The Lark group chat ID, which must start with oc_.
       * - directoryId (optional): The ID of the destination personal directory. If omitted, the default personal root directory of the current user is used.
       * - historyStartTime (optional): The start time of historical messages. The YYYY-MM-DD or YYYY-MM-DD HH:MM:SS format is supported.
       * - updateFrequency (optional): The scheduled synchronization configuration at the source level. Preset frequencies or a five-part cron expression are supported.
       * - description, operatingObjectName, notes, and sourceTags: Optional source metadata.
       * Security constraints: The source type is fixed to FEISHU, and the knowledge scope is fixed to PERSONAL. The Lark connector user is determined by the POP trusted identity, and credentials or user IDs passed by the caller are not accepted.
       *
       * @param request CreatePersonalFeishuChatRequest
       * @return CreatePersonalFeishuChatResponse
       */
      Models::CreatePersonalFeishuChatResponse createPersonalFeishuChat(const Models::CreatePersonalFeishuChatRequest &request);

      /**
       * @summary Creates a personal knowledge resource from a single Lark online document by using the current user\\"s Lark authorization.
       *
       * @description ## Request description\\n\\nThe value is fixed to `ONLINE_DOC + FEISHU + PERSONAL`. The user of the Lark connector is determined by the trusted OpenAPI identity. If `directoryId` is omitted, the default personal root directory of the current user is used.
       *
       * @param tmpReq CreatePersonalFeishuDocRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePersonalFeishuDocResponse
       */
      Models::CreatePersonalFeishuDocResponse createPersonalFeishuDocWithOptions(const Models::CreatePersonalFeishuDocRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a personal knowledge resource from a single Lark online document by using the current user\\"s Lark authorization.
       *
       * @description ## Request description\\n\\nThe value is fixed to `ONLINE_DOC + FEISHU + PERSONAL`. The user of the Lark connector is determined by the trusted OpenAPI identity. If `directoryId` is omitted, the default personal root directory of the current user is used.
       *
       * @param request CreatePersonalFeishuDocRequest
       * @return CreatePersonalFeishuDocResponse
       */
      Models::CreatePersonalFeishuDocResponse createPersonalFeishuDoc(const Models::CreatePersonalFeishuDocRequest &request);

      /**
       * @summary Uploads a Lark Minutes meeting file to the personal resource library of the current digital worker.
       *
       * @description ## Request description
       * This API uploads meeting records from Lark Minutes to the My Resources section of a specified digital worker. By providing required parameters such as the unique identifier of the Lark Minutes record (`minuteToken`) and the credential ID (`credentialId`), you can migrate and save the meeting content. If the target directory is not specified, the resource is bound to the root directory of the current digital worker by default.
       * - `operatingObjectName`: the name of the digital worker that performs the operation.
       * - `name`: the display name of the uploaded resource in the system.
       * - `minuteToken`: the unique identifier of the meeting from the Lark Minutes platform.
       * - `credentialId`: the ID associated with specific authentication information, used to verify the validity of the request.
       * - `directoryId` (optional): the ID of the target personal directory where the resource is to be stored. If this field is omitted, the resource is automatically placed in the default location.
       * - `description` (optional): a short description or remark for the uploaded resource.
       * Precautions:
       * - Ensure the validity of the provided `minuteToken` and `credentialId`.
       * - When `directoryId` is specified, make sure it belongs to one of the available personal directories for the caller in the current digital worker environment.
       *
       * @param request CreatePersonalFeishuMinuteRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePersonalFeishuMinuteResponse
       */
      Models::CreatePersonalFeishuMinuteResponse createPersonalFeishuMinuteWithOptions(const Models::CreatePersonalFeishuMinuteRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads a Lark Minutes meeting file to the personal resource library of the current digital worker.
       *
       * @description ## Request description
       * This API uploads meeting records from Lark Minutes to the My Resources section of a specified digital worker. By providing required parameters such as the unique identifier of the Lark Minutes record (`minuteToken`) and the credential ID (`credentialId`), you can migrate and save the meeting content. If the target directory is not specified, the resource is bound to the root directory of the current digital worker by default.
       * - `operatingObjectName`: the name of the digital worker that performs the operation.
       * - `name`: the display name of the uploaded resource in the system.
       * - `minuteToken`: the unique identifier of the meeting from the Lark Minutes platform.
       * - `credentialId`: the ID associated with specific authentication information, used to verify the validity of the request.
       * - `directoryId` (optional): the ID of the target personal directory where the resource is to be stored. If this field is omitted, the resource is automatically placed in the default location.
       * - `description` (optional): a short description or remark for the uploaded resource.
       * Precautions:
       * - Ensure the validity of the provided `minuteToken` and `credentialId`.
       * - When `directoryId` is specified, make sure it belongs to one of the available personal directories for the caller in the current digital worker environment.
       *
       * @param request CreatePersonalFeishuMinuteRequest
       * @return CreatePersonalFeishuMinuteResponse
       */
      Models::CreatePersonalFeishuMinuteResponse createPersonalFeishuMinute(const Models::CreatePersonalFeishuMinuteRequest &request);

      /**
       * @summary Uploads a file to the personal resource library of the current digital employee.
       *
       * @description ## Request description
       * - This API uploads a file to the "My Resources" section of a specified digital employee.
       * - `source_type` is fixed to `FILE`, `scope` is fixed to `PERSONAL`, and `platform` is fixed to `LOCAL`.
       * - An OSS persistence address (`filePath`) must be provided for the file. Other information such as the public access URL and original file name is optional.
       * - If the destination directory ID (`directoryId`) is not specified, the file is automatically attached to the default root directory of the current digital employee. If it is specified, ensure that the directory belongs to the personal directory of the invoker.
       * - Multiple authentication methods such as AK, BearerToken, and APP are supported to authenticate securely.
       * - The operation type is write (`write`), and operation logs are recorded for subsequent auditing.
       *
       * @param request CreatePersonalFileRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePersonalFileResponse
       */
      Models::CreatePersonalFileResponse createPersonalFileWithOptions(const Models::CreatePersonalFileRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads a file to the personal resource library of the current digital employee.
       *
       * @description ## Request description
       * - This API uploads a file to the "My Resources" section of a specified digital employee.
       * - `source_type` is fixed to `FILE`, `scope` is fixed to `PERSONAL`, and `platform` is fixed to `LOCAL`.
       * - An OSS persistence address (`filePath`) must be provided for the file. Other information such as the public access URL and original file name is optional.
       * - If the destination directory ID (`directoryId`) is not specified, the file is automatically attached to the default root directory of the current digital employee. If it is specified, ensure that the directory belongs to the personal directory of the invoker.
       * - Multiple authentication methods such as AK, BearerToken, and APP are supported to authenticate securely.
       * - The operation type is write (`write`), and operation logs are recorded for subsequent auditing.
       *
       * @param request CreatePersonalFileRequest
       * @return CreatePersonalFileResponse
       */
      Models::CreatePersonalFileResponse createPersonalFile(const Models::CreatePersonalFileRequest &request);

      /**
       * @summary Collects a single public web page into the personal knowledge base of the current user.
       *
       * @description ## Request description\\n\\nThe type is fixed to PUBLIC_URL + PERSONAL, and the user is determined by the trusted OpenAPI identity. A creation request only indicates that the request is accepted. You can call the getSource operation to query the background collection status. If directoryId is omitted, the default personal root directory of the current user is used.
       *
       * @param request CreatePersonalPublicUrlRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePersonalPublicUrlResponse
       */
      Models::CreatePersonalPublicUrlResponse createPersonalPublicUrlWithOptions(const Models::CreatePersonalPublicUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Collects a single public web page into the personal knowledge base of the current user.
       *
       * @description ## Request description\\n\\nThe type is fixed to PUBLIC_URL + PERSONAL, and the user is determined by the trusted OpenAPI identity. A creation request only indicates that the request is accepted. You can call the getSource operation to query the background collection status. If directoryId is omitted, the default personal root directory of the current user is used.
       *
       * @param request CreatePersonalPublicUrlRequest
       * @return CreatePersonalPublicUrlResponse
       */
      Models::CreatePersonalPublicUrlResponse createPersonalPublicUrl(const Models::CreatePersonalPublicUrlRequest &request);

      /**
       * @summary Uploads plain text content to the personal resource library of the current digital employee.
       *
       * @description ## Request description
       * - This API adds plain text content to the personal resources of a specified digital employee.
       * - `source_type` is fixed to `TEXT`, and `scope` is fixed to `PERSONAL`.
       * - If `directoryId` is not provided, the content is bound to the root directory of the current digital employee by default. If provided, it must be an existing personal directory of the caller under the digital employee.
       * - `tenant_id` and `user_id` can only be obtained from the authentication identity information. Passing these parameters in the request body will be ignored.
       * - Metering is started and a corresponding `billing_id` is generated during the call.
       * - The text content is written to `unstructured_docs`, and an initial resource record is generated.
       * - Any validation or execution failure throws a `RobjectException`, which is converted into a POP error code by the global middleware and returned to the caller.
       *
       * @param request CreatePersonalTextRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePersonalTextResponse
       */
      Models::CreatePersonalTextResponse createPersonalTextWithOptions(const Models::CreatePersonalTextRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads plain text content to the personal resource library of the current digital employee.
       *
       * @description ## Request description
       * - This API adds plain text content to the personal resources of a specified digital employee.
       * - `source_type` is fixed to `TEXT`, and `scope` is fixed to `PERSONAL`.
       * - If `directoryId` is not provided, the content is bound to the root directory of the current digital employee by default. If provided, it must be an existing personal directory of the caller under the digital employee.
       * - `tenant_id` and `user_id` can only be obtained from the authentication identity information. Passing these parameters in the request body will be ignored.
       * - Metering is started and a corresponding `billing_id` is generated during the call.
       * - The text content is written to `unstructured_docs`, and an initial resource record is generated.
       * - Any validation or execution failure throws a `RobjectException`, which is converted into a POP error code by the global middleware and returned to the caller.
       *
       * @param request CreatePersonalTextRequest
       * @return CreatePersonalTextResponse
       */
      Models::CreatePersonalTextResponse createPersonalText(const Models::CreatePersonalTextRequest &request);

      /**
       * @summary Uploads an offline meeting audio file to the personal resources of the current digital employee.
       *
       * @description ## Request description
       * - This API operation uploads an audio file of an offline meeting to My Resources of a specified digital employee.
       * - The source_type parameter is fixed to VOICE_MEETING, the scope parameter is fixed to PERSONAL, and the voice_meeting_type parameter is fixed to OFFLINE.
       * - If directoryId is not provided in the request body, the resource is automatically bound to the default root directory. If directoryId is provided, it must be an existing personal directory of the current user under the current digital employee.
       * - Calling this API operation starts a background process to transcribe the audio file and returns the information about the newly created resource.
       * - For security purposes, tenant_id and user_id are obtained only from the authenticated identity. Even if these fields are included in the request body, they are ignored.
       * - Any validation or execution failure throws an RobjectException, which is converted into a POP error code by the global middleware.
       *
       * @param request CreatePersonalVoiceMeetingRequest
       * @param headers CreatePersonalVoiceMeetingHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePersonalVoiceMeetingResponse
       */
      Models::CreatePersonalVoiceMeetingResponse createPersonalVoiceMeetingWithOptions(const Models::CreatePersonalVoiceMeetingRequest &request, const Models::CreatePersonalVoiceMeetingHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads an offline meeting audio file to the personal resources of the current digital employee.
       *
       * @description ## Request description
       * - This API operation uploads an audio file of an offline meeting to My Resources of a specified digital employee.
       * - The source_type parameter is fixed to VOICE_MEETING, the scope parameter is fixed to PERSONAL, and the voice_meeting_type parameter is fixed to OFFLINE.
       * - If directoryId is not provided in the request body, the resource is automatically bound to the default root directory. If directoryId is provided, it must be an existing personal directory of the current user under the current digital employee.
       * - Calling this API operation starts a background process to transcribe the audio file and returns the information about the newly created resource.
       * - For security purposes, tenant_id and user_id are obtained only from the authenticated identity. Even if these fields are included in the request body, they are ignored.
       * - Any validation or execution failure throws an RobjectException, which is converted into a POP error code by the global middleware.
       *
       * @param request CreatePersonalVoiceMeetingRequest
       * @return CreatePersonalVoiceMeetingResponse
       */
      Models::CreatePersonalVoiceMeetingResponse createPersonalVoiceMeeting(const Models::CreatePersonalVoiceMeetingRequest &request);

      /**
       * @summary Creates a scheduled task.
       *
       * @description ## Request description
       * - This API operation is used to upload files to the enterprise knowledge base.
       * - You must have the DEVELOPMENT_KB_MANAGE feature permission to call this API operation.
       * - When uploading a file, you must provide the OSS persistence address of the file (filePath).
       * - Optional parameters include the public access URL of the file and the original file name to enhance the completeness of the file information.
       * - If directoryId is specified, the file is placed in the corresponding enterprise knowledge base directory. Otherwise, the file is bound to the default root directory of the current digital employee by default.
       * - You can add tags to resources by using sourceTags for subsequent management and retrieval.
       * - This operation triggers a billing statement (UNSTRUCTURED_PARSE). Make sure that your account balance is sufficient.
       *
       * @param tmpReq CreateScheduledTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateScheduledTaskResponse
       */
      Models::CreateScheduledTaskResponse createScheduledTaskWithOptions(const Models::CreateScheduledTaskRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a scheduled task.
       *
       * @description ## Request description
       * - This API operation is used to upload files to the enterprise knowledge base.
       * - You must have the DEVELOPMENT_KB_MANAGE feature permission to call this API operation.
       * - When uploading a file, you must provide the OSS persistence address of the file (filePath).
       * - Optional parameters include the public access URL of the file and the original file name to enhance the completeness of the file information.
       * - If directoryId is specified, the file is placed in the corresponding enterprise knowledge base directory. Otherwise, the file is bound to the default root directory of the current digital employee by default.
       * - You can add tags to resources by using sourceTags for subsequent management and retrieval.
       * - This operation triggers a billing statement (UNSTRUCTURED_PARSE). Make sure that your account balance is sufficient.
       *
       * @param request CreateScheduledTaskRequest
       * @return CreateScheduledTaskResponse
       */
      Models::CreateScheduledTaskResponse createScheduledTask(const Models::CreateScheduledTaskRequest &request);

      /**
       * @summary Submits a follow-up question for session scan results. Follow-up questions are supported only for general analysis, thumbs-up and thumbs-down analysis, and credit consumption. After the request is accepted, use the execution ID and turn ID to query the response.
       *
       * @description Follow-up questions are supported only for general analysis, thumbs-up and thumbs-down analysis, and credit consumption. After the request is accepted, use the execution ID and turn ID to query the response.
       *
       * @param tmpReq CreateSessionScanMessageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSessionScanMessageResponse
       */
      Models::CreateSessionScanMessageResponse createSessionScanMessageWithOptions(const Models::CreateSessionScanMessageRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a follow-up question for session scan results. Follow-up questions are supported only for general analysis, thumbs-up and thumbs-down analysis, and credit consumption. After the request is accepted, use the execution ID and turn ID to query the response.
       *
       * @description Follow-up questions are supported only for general analysis, thumbs-up and thumbs-down analysis, and credit consumption. After the request is accepted, use the execution ID and turn ID to query the response.
       *
       * @param request CreateSessionScanMessageRequest
       * @return CreateSessionScanMessageResponse
       */
      Models::CreateSessionScanMessageResponse createSessionScanMessage(const Models::CreateSessionScanMessageRequest &request);

      /**
       * @summary Saves a manual or scheduled task. A manual task can be submitted for immediate first execution, while a scheduled task returns its enabled status and next run time.
       *
       * @description Saves a manual or scheduled task. A manual task can be submitted for immediate first execution, while a scheduled task returns its enabled status and next run time.
       *
       * @param tmpReq CreateSessionScanTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSessionScanTaskResponse
       */
      Models::CreateSessionScanTaskResponse createSessionScanTaskWithOptions(const Models::CreateSessionScanTaskRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves a manual or scheduled task. A manual task can be submitted for immediate first execution, while a scheduled task returns its enabled status and next run time.
       *
       * @description Saves a manual or scheduled task. A manual task can be submitted for immediate first execution, while a scheduled task returns its enabled status and next run time.
       *
       * @param request CreateSessionScanTaskRequest
       * @return CreateSessionScanTaskResponse
       */
      Models::CreateSessionScanTaskResponse createSessionScanTask(const Models::CreateSessionScanTaskRequest &request);

      /**
       * @summary Creates an enterprise knowledge base root directory or subdirectory in the current tenant, and configures digital employee associations and AI version summaries for standard enterprise root directories.
       *
       * @description Creating an enterprise knowledge base root directory requires the knowledge base management feature permission. Creating a subdirectory requires the management permission of the associated knowledge base. The newly added digital employee association and version summary fields are supported only for standard enterprise knowledge base root directories and cannot be submitted together with a non-null parentId. The directory creation and these configurations are atomically saved in the same operation. After the directory is created, you can use the returned directoryId to call GetKnowledgeBaseConfiguration or the intelligent index configuration API. This API does not have an idempotency key. If a timeout occurs, verify the creation result first to avoid duplicate creations.
       *
       * @param tmpReq CreateTenantDirectoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTenantDirectoryResponse
       */
      Models::CreateTenantDirectoryResponse createTenantDirectoryWithOptions(const Models::CreateTenantDirectoryRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an enterprise knowledge base root directory or subdirectory in the current tenant, and configures digital employee associations and AI version summaries for standard enterprise root directories.
       *
       * @description Creating an enterprise knowledge base root directory requires the knowledge base management feature permission. Creating a subdirectory requires the management permission of the associated knowledge base. The newly added digital employee association and version summary fields are supported only for standard enterprise knowledge base root directories and cannot be submitted together with a non-null parentId. The directory creation and these configurations are atomically saved in the same operation. After the directory is created, you can use the returned directoryId to call GetKnowledgeBaseConfiguration or the intelligent index configuration API. This API does not have an idempotency key. If a timeout occurs, verify the creation result first to avoid duplicate creations.
       *
       * @param request CreateTenantDirectoryRequest
       * @return CreateTenantDirectoryResponse
       */
      Models::CreateTenantDirectoryResponse createTenantDirectory(const Models::CreateTenantDirectoryRequest &request);

      /**
       * @summary Creates a to-do item.
       *
       * @description Creates a to-do item. The sourceType parameter only accepts OPEN_API. The existence of assignees is not verified. The caller must ensure the correct mapping.
       *
       * @param tmpReq CreateTodoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTodoResponse
       */
      Models::CreateTodoResponse createTodoWithOptions(const Models::CreateTodoRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a to-do item.
       *
       * @description Creates a to-do item. The sourceType parameter only accepts OPEN_API. The existence of assignees is not verified. The caller must ensure the correct mapping.
       *
       * @param request CreateTodoRequest
       * @return CreateTodoResponse
       */
      Models::CreateTodoResponse createTodo(const Models::CreateTodoRequest &request);

      /**
       * @summary Creates a user and adds the user to a tenant.
       *
       * @description Creates a user.
       *     Business orchestration:
       *     1. Parses roleCodes into role_ids (validates system role enumerations).
       *     2. Checks whether the user already exists (used to return the isNewUser flag).
       *     3. Calls UserManagementService.add_tenant_member to create the user or add the user to the tenant (the password must be passed as an RSA ciphertext by the caller).
       *     4. Returns the creation result (including the isNewUser flag).
       *     Error codes:
       *     - ERR.User.DeactivatedInTenant: The user is deactivated in the tenant. Use updateUser to resume the user.
       *     - ERR.User.AlreadyInTenant: The user is already an active member of the tenant.
       *     - ERR.User.DisplayNameDuplicateInTenant: The display name is duplicated in the tenant.
       *
       * @param tmpReq CreateUserRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUserResponse
       */
      Models::CreateUserResponse createUserWithOptions(const Models::CreateUserRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a user and adds the user to a tenant.
       *
       * @description Creates a user.
       *     Business orchestration:
       *     1. Parses roleCodes into role_ids (validates system role enumerations).
       *     2. Checks whether the user already exists (used to return the isNewUser flag).
       *     3. Calls UserManagementService.add_tenant_member to create the user or add the user to the tenant (the password must be passed as an RSA ciphertext by the caller).
       *     4. Returns the creation result (including the isNewUser flag).
       *     Error codes:
       *     - ERR.User.DeactivatedInTenant: The user is deactivated in the tenant. Use updateUser to resume the user.
       *     - ERR.User.AlreadyInTenant: The user is already an active member of the tenant.
       *     - ERR.User.DisplayNameDuplicateInTenant: The display name is duplicated in the tenant.
       *
       * @param request CreateUserRequest
       * @return CreateUserResponse
       */
      Models::CreateUserResponse createUser(const Models::CreateUserRequest &request);

      /**
       * @summary Creates a new user group under the tenant to which the authenticated identity belongs.
       *
       * @description ## Operation description
       * You can use this operation to create a new user group in a specified tenant. The user group name must be unique under the same parent node. If the `parentId` parameter is not provided, the user group is created under the root node by default. Additionally, you can optionally add a description for the new user group.
       * ### Precautions
       * - As a common parameter, `tenantId` can be explicitly passed by using the `--tenant-id` option in winnexo-cli.
       * - After the user group is created, the returned details of the new user group include but are not limited to the user group ID, name, and level.
       *
       * @param request CreateUserGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUserGroupResponse
       */
      Models::CreateUserGroupResponse createUserGroupWithOptions(const Models::CreateUserGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a new user group under the tenant to which the authenticated identity belongs.
       *
       * @description ## Operation description
       * You can use this operation to create a new user group in a specified tenant. The user group name must be unique under the same parent node. If the `parentId` parameter is not provided, the user group is created under the root node by default. Additionally, you can optionally add a description for the new user group.
       * ### Precautions
       * - As a common parameter, `tenantId` can be explicitly passed by using the `--tenant-id` option in winnexo-cli.
       * - After the user group is created, the returned details of the new user group include but are not limited to the user group ID, name, and level.
       *
       * @param request CreateUserGroupRequest
       * @return CreateUserGroupResponse
       */
      Models::CreateUserGroupResponse createUserGroup(const Models::CreateUserGroupRequest &request);

      /**
       * @summary Creates a WINNEXO user in the current tenant and assigns roles and user groups to the user.
       *
       * @description ## Request description
       * - This operation creates a WINNEXO user in the specified tenant and allows you to set system roles and user groups for the user at the same time.
       * - The `accountId` parameter serves as the logon account for the user and must be unique.
       * - The `displayName` parameter specifies the display name of the user, which must be unique within the tenant and cannot exceed 100 characters in length.
       * - The optional `roleCodes` parameter allows you to specify a list of roles for the user. By default, the `APPLICATION_USER` role is assigned.
       * - The `userGroupIds` parameter allows you to add up to 100 user group IDs to the new user. Make sure that these user groups belong to the same tenant.
       * - The password must be encrypted by using the RSA-OAEP-SHA256 algorithm and submitted in Base64 format.
       * - This API operation can be called over HTTPS and requires the request body to be in JSON format.
       * - For security authentication, AccessKey (AK), bearer token, and application authentication methods are supported.
       *
       * @param tmpReq CreateUserWithGroupsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUserWithGroupsResponse
       */
      Models::CreateUserWithGroupsResponse createUserWithGroupsWithOptions(const Models::CreateUserWithGroupsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a WINNEXO user in the current tenant and assigns roles and user groups to the user.
       *
       * @description ## Request description
       * - This operation creates a WINNEXO user in the specified tenant and allows you to set system roles and user groups for the user at the same time.
       * - The `accountId` parameter serves as the logon account for the user and must be unique.
       * - The `displayName` parameter specifies the display name of the user, which must be unique within the tenant and cannot exceed 100 characters in length.
       * - The optional `roleCodes` parameter allows you to specify a list of roles for the user. By default, the `APPLICATION_USER` role is assigned.
       * - The `userGroupIds` parameter allows you to add up to 100 user group IDs to the new user. Make sure that these user groups belong to the same tenant.
       * - The password must be encrypted by using the RSA-OAEP-SHA256 algorithm and submitted in Base64 format.
       * - This API operation can be called over HTTPS and requires the request body to be in JSON format.
       * - For security authentication, AccessKey (AK), bearer token, and application authentication methods are supported.
       *
       * @param request CreateUserWithGroupsRequest
       * @return CreateUserWithGroupsResponse
       */
      Models::CreateUserWithGroupsResponse createUserWithGroups(const Models::CreateUserWithGroupsRequest &request);

      /**
       * @summary Creates a Workflow work item and copies the template execution snapshot. Only the WORKFLOW type is accepted.
       *
       * @description Creates a Workflow work item and copies the template execution snapshot. Only the WORKFLOW type is accepted.
       *
       * @param tmpReq CreateWorkItemRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWorkItemResponse
       */
      Models::CreateWorkItemResponse createWorkItemWithOptions(const Models::CreateWorkItemRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Workflow work item and copies the template execution snapshot. Only the WORKFLOW type is accepted.
       *
       * @description Creates a Workflow work item and copies the template execution snapshot. Only the WORKFLOW type is accepted.
       *
       * @param request CreateWorkItemRequest
       * @return CreateWorkItemResponse
       */
      Models::CreateWorkItemResponse createWorkItem(const Models::CreateWorkItemRequest &request);

      /**
       * @summary Creates a work item idempotently by business ID in a specified collaboration workspace, starts an actual run based on a workflow template, and returns the logical instance and the current execution view.
       *
       * @description Combines creation and scheduling without bypassing work item permissions or run admission controls.
       *
       * @param tmpReq CreateWorkflowInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWorkflowInstanceResponse
       */
      Models::CreateWorkflowInstanceResponse createWorkflowInstanceWithOptions(const Models::CreateWorkflowInstanceRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a work item idempotently by business ID in a specified collaboration workspace, starts an actual run based on a workflow template, and returns the logical instance and the current execution view.
       *
       * @description Combines creation and scheduling without bypassing work item permissions or run admission controls.
       *
       * @param request CreateWorkflowInstanceRequest
       * @return CreateWorkflowInstanceResponse
       */
      Models::CreateWorkflowInstanceResponse createWorkflowInstance(const Models::CreateWorkflowInstanceRequest &request);

      /**
       * @summary Creates a new workflow template. Templates with the same name are not overwritten.
       *
       * @description Creates a new workflow template. Templates with the same name are not overwritten.
       *
       * @param tmpReq CreateWorkflowTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWorkflowTemplateResponse
       */
      Models::CreateWorkflowTemplateResponse createWorkflowTemplateWithOptions(const Models::CreateWorkflowTemplateRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a new workflow template. Templates with the same name are not overwritten.
       *
       * @description Creates a new workflow template. Templates with the same name are not overwritten.
       *
       * @param request CreateWorkflowTemplateRequest
       * @return CreateWorkflowTemplateResponse
       */
      Models::CreateWorkflowTemplateResponse createWorkflowTemplate(const Models::CreateWorkflowTemplateRequest &request);

      /**
       * @summary Creates a draft of a workflow template.
       *
       * @description Generates an editable draft version of a workflow template for storage management administrators. If the selected version is a draft, it is returned as-is, which is idempotent and does not create a new version. If the selected version is committed, a replication of its content is used for content generation to produce a draft with the version number incremented by one. The effective version remains unchanged. You can subsequently pass the returned version to UpdateWorkflowTemplate to save or commit it.
       *
       * @param request CreateWorkflowTemplateDraftVersionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWorkflowTemplateDraftVersionResponse
       */
      Models::CreateWorkflowTemplateDraftVersionResponse createWorkflowTemplateDraftVersionWithOptions(const Models::CreateWorkflowTemplateDraftVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a draft of a workflow template.
       *
       * @description Generates an editable draft version of a workflow template for storage management administrators. If the selected version is a draft, it is returned as-is, which is idempotent and does not create a new version. If the selected version is committed, a replication of its content is used for content generation to produce a draft with the version number incremented by one. The effective version remains unchanged. You can subsequently pass the returned version to UpdateWorkflowTemplate to save or commit it.
       *
       * @param request CreateWorkflowTemplateDraftVersionRequest
       * @return CreateWorkflowTemplateDraftVersionResponse
       */
      Models::CreateWorkflowTemplateDraftVersionResponse createWorkflowTemplateDraftVersion(const Models::CreateWorkflowTemplateDraftVersionRequest &request);

      /**
       * @summary Physically deletes a digital employee and their exclusive associations by digital employee ID. Returns a resource not found error if the deleted ID is requested again.
       *
       * @description Deletes a digital employee and their exclusive associations by ID. This operation physically deletes the record. If a deleted ID is requested again, a resource not found error is returned. The caller must be a valid member of the current tenant. Otherwise, ERR.Robject.Auth.PermissionDenied is returned.
       *
       * @param request DeleteAgentRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAgentResponse
       */
      Models::DeleteAgentResponse deleteAgentWithOptions(const Models::DeleteAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Physically deletes a digital employee and their exclusive associations by digital employee ID. Returns a resource not found error if the deleted ID is requested again.
       *
       * @description Deletes a digital employee and their exclusive associations by ID. This operation physically deletes the record. If a deleted ID is requested again, a resource not found error is returned. The caller must be a valid member of the current tenant. Otherwise, ERR.Robject.Auth.PermissionDenied is returned.
       *
       * @param request DeleteAgentRequest
       * @return DeleteAgentResponse
       */
      Models::DeleteAgentResponse deleteAgent(const Models::DeleteAgentRequest &request);

      /**
       * @summary Deletes the CodeAgent sandbox resources associated with the specified session. If the env parameter is not provided, the default CodeAgent environment is used. This operation does not delete session records or chat messages on the WINNEXO platform.
       *
       * @description Deletes the CodeAgent sandbox resources associated with the specified session. This operation only cleans up resources on the CodeAgent side and does not delete session records or chat messages on the WINNEXO platform.
       *
       * @param request DeleteAgentSessionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAgentSessionResponse
       */
      Models::DeleteAgentSessionResponse deleteAgentSessionWithOptions(const Models::DeleteAgentSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the CodeAgent sandbox resources associated with the specified session. If the env parameter is not provided, the default CodeAgent environment is used. This operation does not delete session records or chat messages on the WINNEXO platform.
       *
       * @description Deletes the CodeAgent sandbox resources associated with the specified session. This operation only cleans up resources on the CodeAgent side and does not delete session records or chat messages on the WINNEXO platform.
       *
       * @param request DeleteAgentSessionRequest
       * @return DeleteAgentSessionResponse
       */
      Models::DeleteAgentSessionResponse deleteAgentSession(const Models::DeleteAgentSessionRequest &request);

      /**
       * @summary Deletes multiple resource permissions within an application.
       *
       * @description Invokes the original atomic deletion capability after passing MANAGE verification on a per-application basis.
       *
       * @param tmpReq DeleteAppResourcePermissionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAppResourcePermissionsResponse
       */
      Models::DeleteAppResourcePermissionsResponse deleteAppResourcePermissionsWithOptions(const Models::DeleteAppResourcePermissionsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes multiple resource permissions within an application.
       *
       * @description Invokes the original atomic deletion capability after passing MANAGE verification on a per-application basis.
       *
       * @param request DeleteAppResourcePermissionsRequest
       * @return DeleteAppResourcePermissionsResponse
       */
      Models::DeleteAppResourcePermissionsResponse deleteAppResourcePermissions(const Models::DeleteAppResourcePermissionsRequest &request);

      /**
       * @summary Deletes a session.
       *
       * @description ## Request description
       * - This API is used to upload a file to the "My Resources" section of a specified digital employee.
       * - `source_type` is fixed to `FILE`, `scope` is fixed to `PERSONAL`, and `platform` is fixed to `LOCAL`.
       * - An OSS persistence address (`filePath`) must be provided for the file. Other information, such as the public access URL and original file name, is optional.
       * - If the target folder ID (`directoryId`) is not specified, the file is automatically attached to the default root folder of the current digital employee. If it is specified, ensure that the folder belongs to the personal folder of the invoker.
       * - Security authentication is supported. You can authenticate through multiple methods, such as AK, BearerToken, and APP.
       * - The operation type is write (`write`), and operation logs are recorded for subsequent auditing.
       *
       * @param request DeleteChatSessionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteChatSessionResponse
       */
      Models::DeleteChatSessionResponse deleteChatSessionWithOptions(const Models::DeleteChatSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a session.
       *
       * @description ## Request description
       * - This API is used to upload a file to the "My Resources" section of a specified digital employee.
       * - `source_type` is fixed to `FILE`, `scope` is fixed to `PERSONAL`, and `platform` is fixed to `LOCAL`.
       * - An OSS persistence address (`filePath`) must be provided for the file. Other information, such as the public access URL and original file name, is optional.
       * - If the target folder ID (`directoryId`) is not specified, the file is automatically attached to the default root folder of the current digital employee. If it is specified, ensure that the folder belongs to the personal folder of the invoker.
       * - Security authentication is supported. You can authenticate through multiple methods, such as AK, BearerToken, and APP.
       * - The operation type is write (`write`), and operation logs are recorded for subsequent auditing.
       *
       * @param request DeleteChatSessionRequest
       * @return DeleteChatSessionResponse
       */
      Models::DeleteChatSessionResponse deleteChatSession(const Models::DeleteChatSessionRequest &request);

      /**
       * @summary Deletes a specified source.
       *
       * @description ## Request description
       * - `tenantId` is obtained only from the authenticated identity. Any value passed by the caller is ignored.
       * - `sourceId` is passed in the request body. The registered path is the flat `/openapi/deleteSource` and does not contain the `{sourceId}` path template. Do not append the resource ID as a path segment. The gateway routes requests based on exact matches of flat URIs and returns `InvalidAction.NotFound` if the path is modified.
       * - Deletion is an irreversible operation. The parsing results and bindings associated with the resource also become invalid.
       *
       * @param request DeleteSourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSourceResponse
       */
      Models::DeleteSourceResponse deleteSourceWithOptions(const Models::DeleteSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified source.
       *
       * @description ## Request description
       * - `tenantId` is obtained only from the authenticated identity. Any value passed by the caller is ignored.
       * - `sourceId` is passed in the request body. The registered path is the flat `/openapi/deleteSource` and does not contain the `{sourceId}` path template. Do not append the resource ID as a path segment. The gateway routes requests based on exact matches of flat URIs and returns `InvalidAction.NotFound` if the path is modified.
       * - Deletion is an irreversible operation. The parsing results and bindings associated with the resource also become invalid.
       *
       * @param request DeleteSourceRequest
       * @return DeleteSourceResponse
       */
      Models::DeleteSourceResponse deleteSource(const Models::DeleteSourceRequest &request);

      /**
       * @summary Deletes the enterprise knowledge base and its subdirectories.
       *
       * @description ## Request description
       * - This operation allows you to delete a specific enterprise knowledge base directory.
       * - You can set the `deleteMode` parameter to select different deletion strategies, including rejecting deletion (reject), recursive deletion (recursive), or moving the directory to the root directory (move_to_root).
       * - If `deleteMode` is not provided, the default behavior is to reject deletion.
       * - The enterprise directory boundary is verified before the deletion operation.
       *
       * @param request DeleteTenantDirectoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTenantDirectoryResponse
       */
      Models::DeleteTenantDirectoryResponse deleteTenantDirectoryWithOptions(const Models::DeleteTenantDirectoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the enterprise knowledge base and its subdirectories.
       *
       * @description ## Request description
       * - This operation allows you to delete a specific enterprise knowledge base directory.
       * - You can set the `deleteMode` parameter to select different deletion strategies, including rejecting deletion (reject), recursive deletion (recursive), or moving the directory to the root directory (move_to_root).
       * - If `deleteMode` is not provided, the default behavior is to reject deletion.
       * - The enterprise directory boundary is verified before the deletion operation.
       *
       * @param request DeleteTenantDirectoryRequest
       * @return DeleteTenantDirectoryResponse
       */
      Models::DeleteTenantDirectoryResponse deleteTenantDirectory(const Models::DeleteTenantDirectoryRequest &request);

      /**
       * @summary Deletes a non-processing work item as a valid member and cascades the cleanup of to-do items, node topics, and runtimes.
       *
       * @description Deletes a non-processing work item as a valid member and cascades the cleanup of to-do items, node topics, and runtimes.
       *
       * @param request DeleteWorkItemRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteWorkItemResponse
       */
      Models::DeleteWorkItemResponse deleteWorkItemWithOptions(const Models::DeleteWorkItemRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a non-processing work item as a valid member and cascades the cleanup of to-do items, node topics, and runtimes.
       *
       * @description Deletes a non-processing work item as a valid member and cascades the cleanup of to-do items, node topics, and runtimes.
       *
       * @param request DeleteWorkItemRequest
       * @return DeleteWorkItemResponse
       */
      Models::DeleteWorkItemResponse deleteWorkItem(const Models::DeleteWorkItemRequest &request);

      /**
       * @summary Physically deletes a workflow template and its steps for active members without performing work item dependency validation.
       *
       * @description Physically deletes a workflow template and its steps for active members without performing work item dependency validation.
       *
       * @param request DeleteWorkflowTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteWorkflowTemplateResponse
       */
      Models::DeleteWorkflowTemplateResponse deleteWorkflowTemplateWithOptions(const Models::DeleteWorkflowTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Physically deletes a workflow template and its steps for active members without performing work item dependency validation.
       *
       * @description Physically deletes a workflow template and its steps for active members without performing work item dependency validation.
       *
       * @param request DeleteWorkflowTemplateRequest
       * @return DeleteWorkflowTemplateResponse
       */
      Models::DeleteWorkflowTemplateResponse deleteWorkflowTemplate(const Models::DeleteWorkflowTemplateRequest &request);

      /**
       * @summary Deletes a specified version of a workflow template.
       *
       * @description A workspace administrator deletes a specified version of a workflow template. Only inactive versions can be deleted. The system denies requests to delete the active version or the last version of the template with a 409 error. After deletion, a list of the remaining versions is returned.
       *
       * @param request DeleteWorkflowTemplateVersionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteWorkflowTemplateVersionResponse
       */
      Models::DeleteWorkflowTemplateVersionResponse deleteWorkflowTemplateVersionWithOptions(const Models::DeleteWorkflowTemplateVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified version of a workflow template.
       *
       * @description A workspace administrator deletes a specified version of a workflow template. Only inactive versions can be deleted. The system denies requests to delete the active version or the last version of the template with a 409 error. After deletion, a list of the remaining versions is returned.
       *
       * @param request DeleteWorkflowTemplateVersionRequest
       * @return DeleteWorkflowTemplateVersionResponse
       */
      Models::DeleteWorkflowTemplateVersionResponse deleteWorkflowTemplateVersion(const Models::DeleteWorkflowTemplateVersionRequest &request);

      /**
       * @summary Disables session sharing.
       *
       * @description Idempotently disables session sharing for sessions owned by the current caller. Previous sharing links are immediately invalidated.
       *
       * @param request DisableConversationShareRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableConversationShareResponse
       */
      Models::DisableConversationShareResponse disableConversationShareWithOptions(const Models::DisableConversationShareRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables session sharing.
       *
       * @description Idempotently disables session sharing for sessions owned by the current caller. Previous sharing links are immediately invalidated.
       *
       * @param request DisableConversationShareRequest
       * @return DisableConversationShareResponse
       */
      Models::DisableConversationShareResponse disableConversationShare(const Models::DisableConversationShareRequest &request);

      /**
       * @summary Disables sharing for an output item.
       *
       * @description Idempotently disables sharing for an output item owned by the current caller. Existing share links become invalid immediately. You can locate the output item by outputItemId, or precisely by sessionId and outputItemName.
       *
       * @param request DisableOutputItemShareRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableOutputItemShareResponse
       */
      Models::DisableOutputItemShareResponse disableOutputItemShareWithOptions(const Models::DisableOutputItemShareRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables sharing for an output item.
       *
       * @description Idempotently disables sharing for an output item owned by the current caller. Existing share links become invalid immediately. You can locate the output item by outputItemId, or precisely by sessionId and outputItemName.
       *
       * @param request DisableOutputItemShareRequest
       * @return DisableOutputItemShareResponse
       */
      Models::DisableOutputItemShareResponse disableOutputItemShare(const Models::DisableOutputItemShareRequest &request);

      /**
       * @summary Disables an API token.
       *
       * @description Disables the INSTANCE token of a user.
       *     Business logic:
       *     1. Retrieves user_id from identity (caller_type=user is enforced).
       *     2. Constructs an AuthContext and delegates permission verification to UserTokenAuthorizedService.
       *     3. Calls disable_token (ACTIVE → INACTIVE).
       *     4. Returns disabled=True.
       *     Idempotence: If no ACTIVE token exists, deactivate_all affects 0 rows and does not return an error.
       *
       * @param request DisableTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableTokenResponse
       */
      Models::DisableTokenResponse disableTokenWithOptions(const Models::DisableTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables an API token.
       *
       * @description Disables the INSTANCE token of a user.
       *     Business logic:
       *     1. Retrieves user_id from identity (caller_type=user is enforced).
       *     2. Constructs an AuthContext and delegates permission verification to UserTokenAuthorizedService.
       *     3. Calls disable_token (ACTIVE → INACTIVE).
       *     4. Returns disabled=True.
       *     Idempotence: If no ACTIVE token exists, deactivate_all affects 0 rows and does not return an error.
       *
       * @param request DisableTokenRequest
       * @return DisableTokenResponse
       */
      Models::DisableTokenResponse disableToken(const Models::DisableTokenRequest &request);

      /**
       * @summary Enables session sharing and retrieves the share link.
       *
       * @description Enables sharing for a session owned by the current calling user and returns the share link. The first time sharing is enabled, a snapshot of the currently shareable messages is taken. Subsequent enabling retains the original link.
       *
       * @param tmpReq EnableConversationShareRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableConversationShareResponse
       */
      Models::EnableConversationShareResponse enableConversationShareWithOptions(const Models::EnableConversationShareRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables session sharing and retrieves the share link.
       *
       * @description Enables sharing for a session owned by the current calling user and returns the share link. The first time sharing is enabled, a snapshot of the currently shareable messages is taken. Subsequent enabling retains the original link.
       *
       * @param request EnableConversationShareRequest
       * @return EnableConversationShareResponse
       */
      Models::EnableConversationShareResponse enableConversationShare(const Models::EnableConversationShareRequest &request);

      /**
       * @summary Enables sharing for output item details and retrieves the share link.
       *
       * @description Enables sharing for output item details owned by the current calling user and returns a share link. You can locate the output item by outputItemId, or precisely locate it by using sessionId and outputItemName. If both methods are provided, outputItemId takes precedence.
       *
       * @param tmpReq EnableOutputItemShareRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableOutputItemShareResponse
       */
      Models::EnableOutputItemShareResponse enableOutputItemShareWithOptions(const Models::EnableOutputItemShareRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables sharing for output item details and retrieves the share link.
       *
       * @description Enables sharing for output item details owned by the current calling user and returns a share link. You can locate the output item by outputItemId, or precisely locate it by using sessionId and outputItemName. If both methods are provided, outputItemId takes precedence.
       *
       * @param request EnableOutputItemShareRequest
       * @return EnableOutputItemShareResponse
       */
      Models::EnableOutputItemShareResponse enableOutputItemShare(const Models::EnableOutputItemShareRequest &request);

      /**
       * @summary Enables an API token.
       *
       * @description Enables the INSTANCE token for a user (idempotent).
       *     Business logic:
       *     1. Retrieves user_id from identity (caller_type=user is required).
       *     2. Constructs an AuthContext and delegates permission verification to UserTokenAuthorizedService.
       *     3. Calls enable_token:
       *        - If an ACTIVE token exists, returns idempotently (only the masked value is returned, and the plaintext is not issued again).
       *        - If an INACTIVE token exists, reactivates it (returns the plaintext).
       *        - If no token exists, creates one (returns the plaintext).
       *     Security constraint: The token plaintext is returned only once when the token is first enabled. Subsequent idempotent calls do not return the plaintext.
       *
       * @param request EnableTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableTokenResponse
       */
      Models::EnableTokenResponse enableTokenWithOptions(const Models::EnableTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables an API token.
       *
       * @description Enables the INSTANCE token for a user (idempotent).
       *     Business logic:
       *     1. Retrieves user_id from identity (caller_type=user is required).
       *     2. Constructs an AuthContext and delegates permission verification to UserTokenAuthorizedService.
       *     3. Calls enable_token:
       *        - If an ACTIVE token exists, returns idempotently (only the masked value is returned, and the plaintext is not issued again).
       *        - If an INACTIVE token exists, reactivates it (returns the plaintext).
       *        - If no token exists, creates one (returns the plaintext).
       *     Security constraint: The token plaintext is returned only once when the token is first enabled. Subsequent idempotent calls do not return the plaintext.
       *
       * @param request EnableTokenRequest
       * @return EnableTokenResponse
       */
      Models::EnableTokenResponse enableToken(const Models::EnableTokenRequest &request);

      /**
       * @summary Executes a scheduled task immediately.
       *
       * @param request ExecuteScheduledTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteScheduledTaskResponse
       */
      Models::ExecuteScheduledTaskResponse executeScheduledTaskWithOptions(const Models::ExecuteScheduledTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a scheduled task immediately.
       *
       * @param request ExecuteScheduledTaskRequest
       * @return ExecuteScheduledTaskResponse
       */
      Models::ExecuteScheduledTaskResponse executeScheduledTask(const Models::ExecuteScheduledTaskRequest &request);

      /**
       * @summary Exports a simplified template definition that can be re-imported by valid members.
       *
       * @description Exports a simplified template definition that can be re-imported by valid members.
       *
       * @param request ExportWorkflowTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportWorkflowTemplateResponse
       */
      Models::ExportWorkflowTemplateResponse exportWorkflowTemplateWithOptions(const Models::ExportWorkflowTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Exports a simplified template definition that can be re-imported by valid members.
       *
       * @description Exports a simplified template definition that can be re-imported by valid members.
       *
       * @param request ExportWorkflowTemplateRequest
       * @return ExportWorkflowTemplateResponse
       */
      Models::ExportWorkflowTemplateResponse exportWorkflowTemplate(const Models::ExportWorkflowTemplateRequest &request);

      /**
       * @summary Generates a non-persistent template draft by calling a large language model (LLM) as a valid member and consumes the LLM quota of the tenant.
       *
       * @description Generates a non-persistent template draft by calling a large language model (LLM) as a valid member and consumes the LLM quota of the tenant.
       *
       * @param tmpReq GenerateWorkflowTemplateDraftRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateWorkflowTemplateDraftResponse
       */
      Models::GenerateWorkflowTemplateDraftResponse generateWorkflowTemplateDraftWithOptions(const Models::GenerateWorkflowTemplateDraftRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a non-persistent template draft by calling a large language model (LLM) as a valid member and consumes the LLM quota of the tenant.
       *
       * @description Generates a non-persistent template draft by calling a large language model (LLM) as a valid member and consumes the LLM quota of the tenant.
       *
       * @param request GenerateWorkflowTemplateDraftRequest
       * @return GenerateWorkflowTemplateDraftResponse
       */
      Models::GenerateWorkflowTemplateDraftResponse generateWorkflowTemplateDraft(const Models::GenerateWorkflowTemplateDraftRequest &request);

      /**
       * @summary Queries the configuration of a digital worker by ID or technical name. The caller must have both view and management permissions for the worker. When querying by technical name, you can specify a graph to distinguish historical records with the same name.
       *
       * @description Queries the configuration details of a digital worker by ID or technical name. When querying by technical name, you can specify a graph name to distinguish historical records with the same name.
       *
       * @param request GetAgentRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentResponse
       */
      Models::GetAgentResponse getAgentWithOptions(const Models::GetAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configuration of a digital worker by ID or technical name. The caller must have both view and management permissions for the worker. When querying by technical name, you can specify a graph to distinguish historical records with the same name.
       *
       * @description Queries the configuration details of a digital worker by ID or technical name. When querying by technical name, you can specify a graph name to distinguish historical records with the same name.
       *
       * @param request GetAgentRequest
       * @return GetAgentResponse
       */
      Models::GetAgentResponse getAgent(const Models::GetAgentRequest &request);

      /**
       * @summary Queries the workflow agent operation logs.
       *
       * @description Queries the operation logs of a workflow agent.
       *
       * @param request GetAgentWorkLogRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentWorkLogResponse
       */
      Models::GetAgentWorkLogResponse getAgentWorkLogWithOptions(const Models::GetAgentWorkLogRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the workflow agent operation logs.
       *
       * @description Queries the operation logs of a workflow agent.
       *
       * @param request GetAgentWorkLogRequest
       * @return GetAgentWorkLogResponse
       */
      Models::GetAgentWorkLogResponse getAgentWorkLog(const Models::GetAgentWorkLogRequest &request);

      /**
       * @summary Retrieves DingTalk meeting content for the Winnexo lightweight workspace.
       *
       * @description ## Request description
       * - For use only with the Winnexo lightweight workspace.
       * - Retrieves the title, meeting summary, to-do items, and full transcription based on the DingTalk meeting minutes ID.
       * - Does not download audio or video. The entire operation fails if any content fails to be read.
       *
       * @param request GetAliDingMinutesContentRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAliDingMinutesContentResponse
       */
      Models::GetAliDingMinutesContentResponse getAliDingMinutesContentWithOptions(const Models::GetAliDingMinutesContentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves DingTalk meeting content for the Winnexo lightweight workspace.
       *
       * @description ## Request description
       * - For use only with the Winnexo lightweight workspace.
       * - Retrieves the title, meeting summary, to-do items, and full transcription based on the DingTalk meeting minutes ID.
       * - Does not download audio or video. The entire operation fails if any content fails to be read.
       *
       * @param request GetAliDingMinutesContentRequest
       * @return GetAliDingMinutesContentResponse
       */
      Models::GetAliDingMinutesContentResponse getAliDingMinutesContent(const Models::GetAliDingMinutesContentRequest &request);

      /**
       * @summary Retrieves the session details.
       *
       * @description ## Request description
       * - This API uploads a file to the My Resources section of a specified digital employee.
       * - The `source_type` parameter is fixed to `FILE`, the `scope` parameter is fixed to `PERSONAL`, and the `platform` parameter is fixed to `LOCAL`.
       * - You must provide an OSS persistence URL (`filePath`) for the file. Other information, such as the public access URL and original file name, is optional.
       * - If you do not specify a target folder ID (`directoryId`), the file is automatically attached to the default root folder of the current digital employee. If you specify a folder ID, make sure that the folder belongs to the personal folder of the invoker.
       * - This API supports security authentication and uses multiple methods (such as AK, BearerToken, and APP) to authenticate requests.
       * - The operation type is write (`write`), and operation logs are recorded for subsequent auditing.
       *
       * @param request GetChatSessionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetChatSessionResponse
       */
      Models::GetChatSessionResponse getChatSessionWithOptions(const Models::GetChatSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the session details.
       *
       * @description ## Request description
       * - This API uploads a file to the My Resources section of a specified digital employee.
       * - The `source_type` parameter is fixed to `FILE`, the `scope` parameter is fixed to `PERSONAL`, and the `platform` parameter is fixed to `LOCAL`.
       * - You must provide an OSS persistence URL (`filePath`) for the file. Other information, such as the public access URL and original file name, is optional.
       * - If you do not specify a target folder ID (`directoryId`), the file is automatically attached to the default root folder of the current digital employee. If you specify a folder ID, make sure that the folder belongs to the personal folder of the invoker.
       * - This API supports security authentication and uses multiple methods (such as AK, BearerToken, and APP) to authenticate requests.
       * - The operation type is write (`write`), and operation logs are recorded for subsequent auditing.
       *
       * @param request GetChatSessionRequest
       * @return GetChatSessionResponse
       */
      Models::GetChatSessionResponse getChatSession(const Models::GetChatSessionRequest &request);

      /**
       * @summary Queries the name, goal, digital worker list, versions, and visible business scope of a workspace accessible to the administrator. The scope is empty if it is not configured. If the scope readback is incomplete, you must reselect the complete configuration before saving.
       *
       * @description Queries the basic information, digital worker list, and visible business scope of the workspace for version confirmation and rereading after conflicts.
       *
       * @param request GetCollaborationGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCollaborationGroupResponse
       */
      Models::GetCollaborationGroupResponse getCollaborationGroupWithOptions(const Models::GetCollaborationGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the name, goal, digital worker list, versions, and visible business scope of a workspace accessible to the administrator. The scope is empty if it is not configured. If the scope readback is incomplete, you must reselect the complete configuration before saving.
       *
       * @description Queries the basic information, digital worker list, and visible business scope of the workspace for version confirmation and rereading after conflicts.
       *
       * @param request GetCollaborationGroupRequest
       * @return GetCollaborationGroupResponse
       */
      Models::GetCollaborationGroupResponse getCollaborationGroup(const Models::GetCollaborationGroupRequest &request);

      /**
       * @summary Queries the configuration candidates for the business scope of a collaboration space.
       *
       * @description Returns the graphs, core object types, direct associates, two-hop associates, analysis views, and property candidates required to configure the business scope. This operation is read-only and can only be queried by storage management administrators. The invoker must be a valid member of the current tenant. Otherwise, ERR.Robject.Auth.PermissionDenied is returned.
       *
       * @param tmpReq GetCollaborationGroupBusinessScopeOptionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCollaborationGroupBusinessScopeOptionsResponse
       */
      Models::GetCollaborationGroupBusinessScopeOptionsResponse getCollaborationGroupBusinessScopeOptionsWithOptions(const Models::GetCollaborationGroupBusinessScopeOptionsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configuration candidates for the business scope of a collaboration space.
       *
       * @description Returns the graphs, core object types, direct associates, two-hop associates, analysis views, and property candidates required to configure the business scope. This operation is read-only and can only be queried by storage management administrators. The invoker must be a valid member of the current tenant. Otherwise, ERR.Robject.Auth.PermissionDenied is returned.
       *
       * @param request GetCollaborationGroupBusinessScopeOptionsRequest
       * @return GetCollaborationGroupBusinessScopeOptionsResponse
       */
      Models::GetCollaborationGroupBusinessScopeOptionsResponse getCollaborationGroupBusinessScopeOptions(const Models::GetCollaborationGroupBusinessScopeOptionsRequest &request);

      /**
       * @summary Retrieves the body, preview URL, or short-term download URL of a file generated by a digital employee conversation.
       *
       * @description Retrieves the body, preview URL, or short-term download URL of a file generated by a digital employee conversation. This operation supports USER_OUTPUT_ITEM file references in workflow nodes. The caller must pass permission verification for the tenant, space member, and file source. You do not need to register the file as a work item artifact. This operation does not accept artifactId.
       *
       * @param request GetCollaborationGroupOutputItemPreviewRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCollaborationGroupOutputItemPreviewResponse
       */
      Models::GetCollaborationGroupOutputItemPreviewResponse getCollaborationGroupOutputItemPreviewWithOptions(const Models::GetCollaborationGroupOutputItemPreviewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the body, preview URL, or short-term download URL of a file generated by a digital employee conversation.
       *
       * @description Retrieves the body, preview URL, or short-term download URL of a file generated by a digital employee conversation. This operation supports USER_OUTPUT_ITEM file references in workflow nodes. The caller must pass permission verification for the tenant, space member, and file source. You do not need to register the file as a work item artifact. This operation does not accept artifactId.
       *
       * @param request GetCollaborationGroupOutputItemPreviewRequest
       * @return GetCollaborationGroupOutputItemPreviewResponse
       */
      Models::GetCollaborationGroupOutputItemPreviewResponse getCollaborationGroupOutputItemPreview(const Models::GetCollaborationGroupOutputItemPreviewRequest &request);

      /**
       * @summary Retrieves the full schema by merging the active schema with the personal draft.
       *
       * @description This OpenAPI operation retrieves the full Schema YAML by merging the active schema with the user\\"s personal draft (personal token only).
       *     Workflow:
       *     1. Identity verification in the draft domain (personal token only; deployment or system-level tokens are rejected) and semantic view permission check.
       *     2. Returns the full active YAML if no personal draft exists (underlying short path); returns the merged full YAML if a draft exists for editor display and pre-publish preview.
       *     Error codes:
       *     - ERR.User.TokenUserOnly: Personal drafts support only user tokens.
       *     - ERR.GraphSchema.*: The graph does not exist.
       *
       * @param request GetGraphDraftAssembledRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGraphDraftAssembledResponse
       */
      Models::GetGraphDraftAssembledResponse getGraphDraftAssembledWithOptions(const Models::GetGraphDraftAssembledRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the full schema by merging the active schema with the personal draft.
       *
       * @description This OpenAPI operation retrieves the full Schema YAML by merging the active schema with the user\\"s personal draft (personal token only).
       *     Workflow:
       *     1. Identity verification in the draft domain (personal token only; deployment or system-level tokens are rejected) and semantic view permission check.
       *     2. Returns the full active YAML if no personal draft exists (underlying short path); returns the merged full YAML if a draft exists for editor display and pre-publish preview.
       *     Error codes:
       *     - ERR.User.TokenUserOnly: Personal drafts support only user tokens.
       *     - ERR.GraphSchema.*: The graph does not exist.
       *
       * @param request GetGraphDraftAssembledRequest
       * @return GetGraphDraftAssembledResponse
       */
      Models::GetGraphDraftAssembledResponse getGraphDraftAssembled(const Models::GetGraphDraftAssembledRequest &request);

      /**
       * @summary Retrieves the active graph schema readable by the current user.
       *
       * @description Reads the active schema_content and securely trims it based on the READ permissions for semantic resources of the token user.
       *
       * @param request GetGraphSchemaRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGraphSchemaResponse
       */
      Models::GetGraphSchemaResponse getGraphSchemaWithOptions(const Models::GetGraphSchemaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the active graph schema readable by the current user.
       *
       * @description Reads the active schema_content and securely trims it based on the READ permissions for semantic resources of the token user.
       *
       * @param request GetGraphSchemaRequest
       * @return GetGraphSchemaResponse
       */
      Models::GetGraphSchemaResponse getGraphSchema(const Models::GetGraphSchemaRequest &request);

      /**
       * @summary Retrieves the complete schema of a semantic graph from the management perspective.
       *
       * @description Retrieves the complete active schema of a graph from the management perspective through OpenAPI. This operation does not perform resource-level permission trimming and requires semantic view permissions at the entry point.
       *     The graphStatus and hasDraft fields reflect the personal draft and publish status from the perspective of the current caller.
       *     Deployment or system-level tokens do not have personal identities, so hasDraft is always false.
       *     Error codes:
       *     - ERR.GraphSchema.GraphSchemaNotFound: The graph does not exist.
       *
       * @param request GetGraphSchemaDetailRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGraphSchemaDetailResponse
       */
      Models::GetGraphSchemaDetailResponse getGraphSchemaDetailWithOptions(const Models::GetGraphSchemaDetailRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the complete schema of a semantic graph from the management perspective.
       *
       * @description Retrieves the complete active schema of a graph from the management perspective through OpenAPI. This operation does not perform resource-level permission trimming and requires semantic view permissions at the entry point.
       *     The graphStatus and hasDraft fields reflect the personal draft and publish status from the perspective of the current caller.
       *     Deployment or system-level tokens do not have personal identities, so hasDraft is always false.
       *     Error codes:
       *     - ERR.GraphSchema.GraphSchemaNotFound: The graph does not exist.
       *
       * @param request GetGraphSchemaDetailRequest
       * @return GetGraphSchemaDetailResponse
       */
      Models::GetGraphSchemaDetailResponse getGraphSchemaDetail(const Models::GetGraphSchemaDetailRequest &request);

      /**
       * @summary Retrieves the details of materials in a collaboration space.
       *
       * @description Queries visible materials in a specified space in read-only mode. Unauthorized and invalid references are rejected, and the space directory is not initialized.
       *
       * @param request GetGroupSourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGroupSourceResponse
       */
      Models::GetGroupSourceResponse getGroupSourceWithOptions(const Models::GetGroupSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of materials in a collaboration space.
       *
       * @description Queries visible materials in a specified space in read-only mode. Unauthorized and invalid references are rejected, and the space directory is not initialized.
       *
       * @param request GetGroupSourceRequest
       * @return GetGroupSourceResponse
       */
      Models::GetGroupSourceResponse getGroupSource(const Models::GetGroupSourceRequest &request);

      /**
       * @summary Queries the expiration time of the latest standard package instance created for a tenant.
       *
       * @description ## Request description
       * - This API queries the expiration time of the latest standard package instance created for a specified tenant.
       * - If no relevant standard package instance is found, the `found` field returns `False`.
       * - You can specify the tenant ID to query by using the `tenantId` parameter. By default, the tenant ID of the caller is used.
       * - The request method is POST, and the request must be sent over HTTPS.
       * - Valid authentication information, such as an AccessKey pair, bearer token, or application credential, is required to complete the request.
       *
       * @param request GetInstanceExpireTimeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstanceExpireTimeResponse
       */
      Models::GetInstanceExpireTimeResponse getInstanceExpireTimeWithOptions(const Models::GetInstanceExpireTimeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the expiration time of the latest standard package instance created for a tenant.
       *
       * @description ## Request description
       * - This API queries the expiration time of the latest standard package instance created for a specified tenant.
       * - If no relevant standard package instance is found, the `found` field returns `False`.
       * - You can specify the tenant ID to query by using the `tenantId` parameter. By default, the tenant ID of the caller is used.
       * - The request method is POST, and the request must be sent over HTTPS.
       * - Valid authentication information, such as an AccessKey pair, bearer token, or application credential, is required to complete the request.
       *
       * @param request GetInstanceExpireTimeRequest
       * @return GetInstanceExpireTimeResponse
       */
      Models::GetInstanceExpireTimeResponse getInstanceExpireTime(const Models::GetInstanceExpireTimeRequest &request);

      /**
       * @summary Queries the digital employee association mode, explicit association list, and AI version summary switch for a standard enterprise knowledge base.
       *
       * @description Requires the platform user identity of the current tenant and knowledge base management permissions for the target knowledge base. Read-only content permissions are insufficient to call this operation. Only the root folder of a standard enterprise self-managed knowledge base is supported. Personal spaces, group knowledge bases, any subdirectory, and special knowledge bases are not supported. This operation does not create configurations. If the Settings for ALL were not explicitly configured historically for the associate pattern, SPECIFIED is returned. The meaning of an empty list must be interpreted in conjunction with the pattern. The historical default value for the version summary is false. To modify these configurations, call UpdateTenantDirectory. To read LLM Wiki configurations, call GetKnowledgeBaseSmartIndexConfiguration.
       *
       * @param request GetKnowledgeBaseConfigurationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKnowledgeBaseConfigurationResponse
       */
      Models::GetKnowledgeBaseConfigurationResponse getKnowledgeBaseConfigurationWithOptions(const Models::GetKnowledgeBaseConfigurationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the digital employee association mode, explicit association list, and AI version summary switch for a standard enterprise knowledge base.
       *
       * @description Requires the platform user identity of the current tenant and knowledge base management permissions for the target knowledge base. Read-only content permissions are insufficient to call this operation. Only the root folder of a standard enterprise self-managed knowledge base is supported. Personal spaces, group knowledge bases, any subdirectory, and special knowledge bases are not supported. This operation does not create configurations. If the Settings for ALL were not explicitly configured historically for the associate pattern, SPECIFIED is returned. The meaning of an empty list must be interpreted in conjunction with the pattern. The historical default value for the version summary is false. To modify these configurations, call UpdateTenantDirectory. To read LLM Wiki configurations, call GetKnowledgeBaseSmartIndexConfiguration.
       *
       * @param request GetKnowledgeBaseConfigurationRequest
       * @return GetKnowledgeBaseConfigurationResponse
       */
      Models::GetKnowledgeBaseConfigurationResponse getKnowledgeBaseConfiguration(const Models::GetKnowledgeBaseConfigurationRequest &request);

      /**
       * @summary Queries the LLM Wiki (OKF) switch, execution plan, configuration version, artifact references, and task status for a standard enterprise knowledge base.
       *
       * @description Requires an active member identity in the current tenant. Target knowledge base management or users with visibility permissions to the knowledge base content can read it. Only the root folder of a standard enterprise knowledge base is supported. If not configured, it returns enabled=false, revision=0, and lifecycle=DISABLED, without creating a configuration, node, or bill. Read the revision before updating to use as the expectedRevision for UpdateKnowledgeBaseSmartIndexConfiguration. After updating, you can use this operation to query the asynchronous build and cleanup status.
       *
       * @param request GetKnowledgeBaseSmartIndexConfigurationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKnowledgeBaseSmartIndexConfigurationResponse
       */
      Models::GetKnowledgeBaseSmartIndexConfigurationResponse getKnowledgeBaseSmartIndexConfigurationWithOptions(const Models::GetKnowledgeBaseSmartIndexConfigurationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the LLM Wiki (OKF) switch, execution plan, configuration version, artifact references, and task status for a standard enterprise knowledge base.
       *
       * @description Requires an active member identity in the current tenant. Target knowledge base management or users with visibility permissions to the knowledge base content can read it. Only the root folder of a standard enterprise knowledge base is supported. If not configured, it returns enabled=false, revision=0, and lifecycle=DISABLED, without creating a configuration, node, or bill. Read the revision before updating to use as the expectedRevision for UpdateKnowledgeBaseSmartIndexConfiguration. After updating, you can use this operation to query the asynchronous build and cleanup status.
       *
       * @param request GetKnowledgeBaseSmartIndexConfigurationRequest
       * @return GetKnowledgeBaseSmartIndexConfigurationResponse
       */
      Models::GetKnowledgeBaseSmartIndexConfigurationResponse getKnowledgeBaseSmartIndexConfiguration(const Models::GetKnowledgeBaseSmartIndexConfigurationRequest &request);

      /**
       * @summary Queries the details of a specific knowledge entry in the enterprise knowledge base.
       *
       * @description ## Request description
       * - This API operation is used to retrieve the details of a specific knowledge entry in the enterprise knowledge base.
       * - To call this operation, you must have the DEVELOPMENT_KB_VIEW feature permission.
       * - The knowledge entry details include but are not limited to the knowledge type, name, and description.
       * - You must provide the sourceId parameter in the request to identify the knowledge entry to query.
       * - The tenantId parameter is optional. By default, the tenant ID of the caller is used.
       * - Authentication is supported through AK, BearerToken, or APP.
       * - Security constraint: tenant_id and user_id can only be derived from the authenticated identity.
       *
       * @param request GetKnowledgeBaseSourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKnowledgeBaseSourceResponse
       */
      Models::GetKnowledgeBaseSourceResponse getKnowledgeBaseSourceWithOptions(const Models::GetKnowledgeBaseSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specific knowledge entry in the enterprise knowledge base.
       *
       * @description ## Request description
       * - This API operation is used to retrieve the details of a specific knowledge entry in the enterprise knowledge base.
       * - To call this operation, you must have the DEVELOPMENT_KB_VIEW feature permission.
       * - The knowledge entry details include but are not limited to the knowledge type, name, and description.
       * - You must provide the sourceId parameter in the request to identify the knowledge entry to query.
       * - The tenantId parameter is optional. By default, the tenant ID of the caller is used.
       * - Authentication is supported through AK, BearerToken, or APP.
       * - Security constraint: tenant_id and user_id can only be derived from the authenticated identity.
       *
       * @param request GetKnowledgeBaseSourceRequest
       * @return GetKnowledgeBaseSourceResponse
       */
      Models::GetKnowledgeBaseSourceResponse getKnowledgeBaseSource(const Models::GetKnowledgeBaseSourceRequest &request);

      /**
       * @summary Queries the automatic memory collection switch.
       *
       * @description Manages memory for personal or specified writing collaboration workspaces based on the authenticated user. The workspace mode inherits the permissions of active members.
       *
       * @param request GetMemoryAutoExtractionSwitchRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMemoryAutoExtractionSwitchResponse
       */
      Models::GetMemoryAutoExtractionSwitchResponse getMemoryAutoExtractionSwitchWithOptions(const Models::GetMemoryAutoExtractionSwitchRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the automatic memory collection switch.
       *
       * @description Manages memory for personal or specified writing collaboration workspaces based on the authenticated user. The workspace mode inherits the permissions of active members.
       *
       * @param request GetMemoryAutoExtractionSwitchRequest
       * @return GetMemoryAutoExtractionSwitchResponse
       */
      Models::GetMemoryAutoExtractionSwitchResponse getMemoryAutoExtractionSwitch(const Models::GetMemoryAutoExtractionSwitchRequest &request);

      /**
       * @summary Queries memory details.
       *
       * @description Manages personal memories or memories in a specified writing collaboration workspace based on the authenticated user. In workspace mode, the permissions of active members are applied.
       *
       * @param request GetMemoryDetailRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMemoryDetailResponse
       */
      Models::GetMemoryDetailResponse getMemoryDetailWithOptions(const Models::GetMemoryDetailRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries memory details.
       *
       * @description Manages personal memories or memories in a specified writing collaboration workspace based on the authenticated user. In workspace mode, the permissions of active members are applied.
       *
       * @param request GetMemoryDetailRequest
       * @return GetMemoryDetailResponse
       */
      Models::GetMemoryDetailResponse getMemoryDetail(const Models::GetMemoryDetailRequest &request);

      /**
       * @summary Queries the details of an instance node.
       *
       * @description Queries the complete details of an instance node.
       *
       * @param request GetNodeDetailRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNodeDetailResponse
       */
      Models::GetNodeDetailResponse getNodeDetailWithOptions(const Models::GetNodeDetailRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an instance node.
       *
       * @description Queries the complete details of an instance node.
       *
       * @param request GetNodeDetailRequest
       * @return GetNodeDetailResponse
       */
      Models::GetNodeDetailResponse getNodeDetail(const Models::GetNodeDetailRequest &request);

      /**
       * @summary Queries personal scheduled task sessions.
       *
       * @description ## Request description
       * - This API operation is used to upload files to the enterprise knowledge base.
       * - You must have the DEVELOPMENT_KB_MANAGE feature permission to call this API operation.
       * - When uploading a file, you must provide the OSS persistence address of the file (filePath).
       * - Optional parameters include the public access URL and original file name of the file to enhance the completeness of the file information.
       * - If directoryId is specified, the file is placed in the corresponding enterprise knowledge base directory. Otherwise, the file is bound to the default root directory of the current digital employee by default.
       * - You can use sourceTags to add tags to resources for subsequent management and retrieval.
       * - This operation triggers a billing bill (UNSTRUCTURED_PARSE). Make sure that your account balance is sufficient.
       *
       * @param request GetScheduledTaskConversationRecordsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetScheduledTaskConversationRecordsResponse
       */
      Models::GetScheduledTaskConversationRecordsResponse getScheduledTaskConversationRecordsWithOptions(const Models::GetScheduledTaskConversationRecordsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries personal scheduled task sessions.
       *
       * @description ## Request description
       * - This API operation is used to upload files to the enterprise knowledge base.
       * - You must have the DEVELOPMENT_KB_MANAGE feature permission to call this API operation.
       * - When uploading a file, you must provide the OSS persistence address of the file (filePath).
       * - Optional parameters include the public access URL and original file name of the file to enhance the completeness of the file information.
       * - If directoryId is specified, the file is placed in the corresponding enterprise knowledge base directory. Otherwise, the file is bound to the default root directory of the current digital employee by default.
       * - You can use sourceTags to add tags to resources for subsequent management and retrieval.
       * - This operation triggers a billing bill (UNSTRUCTURED_PARSE). Make sure that your account balance is sufficient.
       *
       * @param request GetScheduledTaskConversationRecordsRequest
       * @return GetScheduledTaskConversationRecordsResponse
       */
      Models::GetScheduledTaskConversationRecordsResponse getScheduledTaskConversationRecords(const Models::GetScheduledTaskConversationRecordsRequest &request);

      /**
       * @summary Retrieves the execution details of a scheduled task.
       *
       * @description ## Request description
       * - This API operation is used to upload files to the enterprise knowledge base.
       * - You must have the DEVELOPMENT_KB_MANAGE feature permission to call this API operation.
       * - When uploading a file, you must provide the OSS persistence address of the file (filePath).
       * - Optional parameters include the public access URL of the file and the original file name to enhance the completeness of the file information.
       * - If directoryId is specified, the file is placed in the corresponding enterprise knowledge base directory. Otherwise, the file is bound to the default root directory of the current digital employee by default.
       * - You can add tags to resources by using sourceTags for subsequent management and retrieval.
       * - This operation starts a billing bill (UNSTRUCTURED_PARSE). Make sure that your account balance is sufficient.
       *
       * @param request GetScheduledTaskExecutionDetailRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetScheduledTaskExecutionDetailResponse
       */
      Models::GetScheduledTaskExecutionDetailResponse getScheduledTaskExecutionDetailWithOptions(const Models::GetScheduledTaskExecutionDetailRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the execution details of a scheduled task.
       *
       * @description ## Request description
       * - This API operation is used to upload files to the enterprise knowledge base.
       * - You must have the DEVELOPMENT_KB_MANAGE feature permission to call this API operation.
       * - When uploading a file, you must provide the OSS persistence address of the file (filePath).
       * - Optional parameters include the public access URL of the file and the original file name to enhance the completeness of the file information.
       * - If directoryId is specified, the file is placed in the corresponding enterprise knowledge base directory. Otherwise, the file is bound to the default root directory of the current digital employee by default.
       * - You can add tags to resources by using sourceTags for subsequent management and retrieval.
       * - This operation starts a billing bill (UNSTRUCTURED_PARSE). Make sure that your account balance is sufficient.
       *
       * @param request GetScheduledTaskExecutionDetailRequest
       * @return GetScheduledTaskExecutionDetailResponse
       */
      Models::GetScheduledTaskExecutionDetailResponse getScheduledTaskExecutionDetail(const Models::GetScheduledTaskExecutionDetailRequest &request);

      /**
       * @summary Retrieves the execution records of scheduled tasks.
       *
       * @description ## Request description
       * - This API operation uploads files to the enterprise knowledge base.
       * - You must have the `DEVELOPMENT_KB_MANAGE` feature permission to call this API operation.
       * - You must provide the OSS persistence address (`filePath`) of the file when uploading a file.
       * - Optional parameters include the public access URL and original file name to improve the completeness of file information.
       * - If you specify `directoryId`, the file is placed in the specified enterprise knowledge base directory. Otherwise, the file is bound to the default root directory of the current digital employee.
       * - You can use `sourceTags` to add tags to resources for subsequent management and retrieval.
       * - This operation generates a bill (UNSTRUCTURED_PARSE). Make sure that your account balance is sufficient.
       *
       * @param request GetScheduledTaskExecutionRecordsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetScheduledTaskExecutionRecordsResponse
       */
      Models::GetScheduledTaskExecutionRecordsResponse getScheduledTaskExecutionRecordsWithOptions(const Models::GetScheduledTaskExecutionRecordsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the execution records of scheduled tasks.
       *
       * @description ## Request description
       * - This API operation uploads files to the enterprise knowledge base.
       * - You must have the `DEVELOPMENT_KB_MANAGE` feature permission to call this API operation.
       * - You must provide the OSS persistence address (`filePath`) of the file when uploading a file.
       * - Optional parameters include the public access URL and original file name to improve the completeness of file information.
       * - If you specify `directoryId`, the file is placed in the specified enterprise knowledge base directory. Otherwise, the file is bound to the default root directory of the current digital employee.
       * - You can use `sourceTags` to add tags to resources for subsequent management and retrieval.
       * - This operation generates a bill (UNSTRUCTURED_PARSE). Make sure that your account balance is sufficient.
       *
       * @param request GetScheduledTaskExecutionRecordsRequest
       * @return GetScheduledTaskExecutionRecordsResponse
       */
      Models::GetScheduledTaskExecutionRecordsResponse getScheduledTaskExecutionRecords(const Models::GetScheduledTaskExecutionRecordsRequest &request);

      /**
       * @summary Retrieves the push configuration options for scheduled tasks.
       *
       * @description Queries the channels and methods available to the current user for scheduled task push notifications.
       *
       * @param request GetScheduledTaskPushOptionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetScheduledTaskPushOptionsResponse
       */
      Models::GetScheduledTaskPushOptionsResponse getScheduledTaskPushOptionsWithOptions(const Models::GetScheduledTaskPushOptionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the push configuration options for scheduled tasks.
       *
       * @description Queries the channels and methods available to the current user for scheduled task push notifications.
       *
       * @param request GetScheduledTaskPushOptionsRequest
       * @return GetScheduledTaskPushOptionsResponse
       */
      Models::GetScheduledTaskPushOptionsResponse getScheduledTaskPushOptions(const Models::GetScheduledTaskPushOptionsRequest &request);

      /**
       * @deprecated OpenAPI GetScheduledTaskUnderstandDetail is deprecated
       *
       * @summary Retrieves the understanding details of a scheduled task.
       *
       * @description ## Request description
       * - This operation uploads files to the enterprise knowledge base.
       * - You must have the DEVELOPMENT_KB_MANAGE feature permission to call this API.
       * - When uploading a file, you must provide the OSS persistence address of the file (filePath).
       * - Optional parameters include the public access URL and original file name of the file to enhance the completeness of the file information.
       * - If directoryId is specified, the file is placed in the corresponding enterprise knowledge base directory. Otherwise, the file is bound to the default root directory of the current digital employee.
       * - You can use sourceTags to add tags to resources for subsequent management and retrieval.
       * - This operation triggers a bill (UNSTRUCTURED_PARSE). Make sure that your account balance is sufficient.
       *
       * @param tmpReq GetScheduledTaskUnderstandDetailRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetScheduledTaskUnderstandDetailResponse
       */
      Models::GetScheduledTaskUnderstandDetailResponse getScheduledTaskUnderstandDetailWithOptions(const Models::GetScheduledTaskUnderstandDetailRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI GetScheduledTaskUnderstandDetail is deprecated
       *
       * @summary Retrieves the understanding details of a scheduled task.
       *
       * @description ## Request description
       * - This operation uploads files to the enterprise knowledge base.
       * - You must have the DEVELOPMENT_KB_MANAGE feature permission to call this API.
       * - When uploading a file, you must provide the OSS persistence address of the file (filePath).
       * - Optional parameters include the public access URL and original file name of the file to enhance the completeness of the file information.
       * - If directoryId is specified, the file is placed in the corresponding enterprise knowledge base directory. Otherwise, the file is bound to the default root directory of the current digital employee.
       * - You can use sourceTags to add tags to resources for subsequent management and retrieval.
       * - This operation triggers a bill (UNSTRUCTURED_PARSE). Make sure that your account balance is sufficient.
       *
       * @param request GetScheduledTaskUnderstandDetailRequest
       * @return GetScheduledTaskUnderstandDetailResponse
       */
      Models::GetScheduledTaskUnderstandDetailResponse getScheduledTaskUnderstandDetail(const Models::GetScheduledTaskUnderstandDetailRequest &request);

      /**
       * @summary Queries the status, progress, and whether follow-up questions are allowed for a specified execution.
       *
       * @description Queries the status, progress, and whether follow-up questions are allowed for a specified execution.
       *
       * @param request GetSessionScanExecutionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSessionScanExecutionResponse
       */
      Models::GetSessionScanExecutionResponse getSessionScanExecutionWithOptions(const Models::GetSessionScanExecutionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status, progress, and whether follow-up questions are allowed for a specified execution.
       *
       * @description Queries the status, progress, and whether follow-up questions are allowed for a specified execution.
       *
       * @param request GetSessionScanExecutionRequest
       * @return GetSessionScanExecutionResponse
       */
      Models::GetSessionScanExecutionResponse getSessionScanExecution(const Models::GetSessionScanExecutionRequest &request);

      /**
       * @summary Retrieves semantic optimization suggestions accessible to the user in a paginated format. For custom analysis, returns the initial report by default or the response for a specified turn.
       *
       * @description Retrieves semantic optimization suggestions accessible to the user in a paginated format. For custom analysis, returns the initial report by default or the response for a specified turn.
       *
       * @param request GetSessionScanResultRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSessionScanResultResponse
       */
      Models::GetSessionScanResultResponse getSessionScanResultWithOptions(const Models::GetSessionScanResultRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves semantic optimization suggestions accessible to the user in a paginated format. For custom analysis, returns the initial report by default or the response for a specified turn.
       *
       * @description Retrieves semantic optimization suggestions accessible to the user in a paginated format. For custom analysis, returns the initial report by default or the response for a specified turn.
       *
       * @param request GetSessionScanResultRequest
       * @return GetSessionScanResultResponse
       */
      Models::GetSessionScanResultResponse getSessionScanResult(const Models::GetSessionScanResultRequest &request);

      /**
       * @summary Retrieves the current version, full configuration, and available operations of a task for confirmation before editing or running.
       *
       * @description Retrieves the current version, full configuration, and available operations of a task for confirmation before editing or running.
       *
       * @param request GetSessionScanTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSessionScanTaskResponse
       */
      Models::GetSessionScanTaskResponse getSessionScanTaskWithOptions(const Models::GetSessionScanTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the current version, full configuration, and available operations of a task for confirmation before editing or running.
       *
       * @description Retrieves the current version, full configuration, and available operations of a task for confirmation before editing or running.
       *
       * @param request GetSessionScanTaskRequest
       * @return GetSessionScanTaskResponse
       */
      Models::GetSessionScanTaskResponse getSessionScanTask(const Models::GetSessionScanTaskRequest &request);

      /**
       * @summary Retrieves the details of a skill.
       *
       * @description ## Request description
       * Queries skill details by SkillCode or SkillName, including metadata, input parameter schema, and SKILL.md summary.
       * - **TenantId**: Optional common parameter. Passed through to the backend header by the gateway. If not provided, the default tenant of the current caller is used.
       * - **SkillCode**: Mutually exclusive with SkillName. If both are provided, SkillCode takes precedence.
       * - **SkillName**: Mutually exclusive with SkillCode. Returns `ERR.SkillHub.SkillNameAmbiguous` if the name is not unique within the tenant.
       * - **ViewMode**: Optional. `draft` (draft/edit view) or `published` (published view, default).
       * - **IncludeSkillFiles**: Optional. Specifies whether to return the complete skill file tree (SKILL.md / scripts / templates). Default value: `false`.
       *
       * @param request GetSkillRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSkillResponse
       */
      Models::GetSkillResponse getSkillWithOptions(const Models::GetSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a skill.
       *
       * @description ## Request description
       * Queries skill details by SkillCode or SkillName, including metadata, input parameter schema, and SKILL.md summary.
       * - **TenantId**: Optional common parameter. Passed through to the backend header by the gateway. If not provided, the default tenant of the current caller is used.
       * - **SkillCode**: Mutually exclusive with SkillName. If both are provided, SkillCode takes precedence.
       * - **SkillName**: Mutually exclusive with SkillCode. Returns `ERR.SkillHub.SkillNameAmbiguous` if the name is not unique within the tenant.
       * - **ViewMode**: Optional. `draft` (draft/edit view) or `published` (published view, default).
       * - **IncludeSkillFiles**: Optional. Specifies whether to return the complete skill file tree (SKILL.md / scripts / templates). Default value: `false`.
       *
       * @param request GetSkillRequest
       * @return GetSkillResponse
       */
      Models::GetSkillResponse getSkill(const Models::GetSkillRequest &request);

      /**
       * @summary Queries the execution result of a skill.
       *
       * @description ## Request description
       * Queries the current status and result of an asynchronous task by using RunId.
       * - **State machine**: Running (PENDING/RUNNING) → Succeeded / Failed / Cancelled
       * - **TenantId**: Optional common parameter passed through by the gateway. The backend verifies that RunId belongs to the current tenant. Otherwise, ERR.SkillHub.RunNotFound is returned to prevent existence leakage.
       * - **IncludeLogs**: Optional. Specifies whether to return execution logs. Default value: false.
       * If the execution succeeds, Result.Content[] is an array of MCP-style content blocks (Text / File / Image).
       *
       * @param request GetSkillRunRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSkillRunResponse
       */
      Models::GetSkillRunResponse getSkillRunWithOptions(const Models::GetSkillRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the execution result of a skill.
       *
       * @description ## Request description
       * Queries the current status and result of an asynchronous task by using RunId.
       * - **State machine**: Running (PENDING/RUNNING) → Succeeded / Failed / Cancelled
       * - **TenantId**: Optional common parameter passed through by the gateway. The backend verifies that RunId belongs to the current tenant. Otherwise, ERR.SkillHub.RunNotFound is returned to prevent existence leakage.
       * - **IncludeLogs**: Optional. Specifies whether to return execution logs. Default value: false.
       * If the execution succeeds, Result.Content[] is an array of MCP-style content blocks (Text / File / Image).
       *
       * @param request GetSkillRunRequest
       * @return GetSkillRunResponse
       */
      Models::GetSkillRunResponse getSkillRun(const Models::GetSkillRunRequest &request);

      /**
       * @summary Queries the details of a specified knowledge resource and supports returning large detail fields on demand.
       *
       * @description ## Request description
       * - The tenant_id parameter is derived only from the authenticated identity. If passed in the request body, it is ignored.
       * - The response does not expose audit fields such as creator or modifier. The unstructured_docs[].content field is not returned by default to avoid large response payloads.
       * - Set the includeDetails parameter to true to retrieve additional details, including settings, notes, structuredTables, and unstructuredDocs.
       *
       * @param request GetSourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSourceResponse
       */
      Models::GetSourceResponse getSourceWithOptions(const Models::GetSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified knowledge resource and supports returning large detail fields on demand.
       *
       * @description ## Request description
       * - The tenant_id parameter is derived only from the authenticated identity. If passed in the request body, it is ignored.
       * - The response does not expose audit fields such as creator or modifier. The unstructured_docs[].content field is not returned by default to avoid large response payloads.
       * - Set the includeDetails parameter to true to retrieve additional details, including settings, notes, structuredTables, and unstructuredDocs.
       *
       * @param request GetSourceRequest
       * @return GetSourceResponse
       */
      Models::GetSourceResponse getSource(const Models::GetSourceRequest &request);

      /**
       * @summary Generates a signed URL for uploading files directly to OSS.
       *
       * @description ## Request description
       * This API generates a signed URL for uploading files directly to Alibaba Cloud Object Storage Service (OSS) based on provided information such as the file name. Users can upload files directly to the specified OSS location without routing through an intermediate server, which improves efficiency and security.
       * - **Security constraints**: The tenant_id and user_id are derived solely from the authenticated identity. Even if provided in the request body, they are ignored.
       * - **Default value**: If the expires parameter is not specified, the default expiration time is 3600 seconds (1 hour).
       * - **Content-Type**: If contentType is not provided, the system attempts to automatically infer the file type.
       * - **Scope**: The scope parameter defines whether the data source belongs to a personal or enterprise knowledge base. By default, this parameter may not need to be set.
       *
       * @param request GetSourceUploadSignatureRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSourceUploadSignatureResponse
       */
      Models::GetSourceUploadSignatureResponse getSourceUploadSignatureWithOptions(const Models::GetSourceUploadSignatureRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a signed URL for uploading files directly to OSS.
       *
       * @description ## Request description
       * This API generates a signed URL for uploading files directly to Alibaba Cloud Object Storage Service (OSS) based on provided information such as the file name. Users can upload files directly to the specified OSS location without routing through an intermediate server, which improves efficiency and security.
       * - **Security constraints**: The tenant_id and user_id are derived solely from the authenticated identity. Even if provided in the request body, they are ignored.
       * - **Default value**: If the expires parameter is not specified, the default expiration time is 3600 seconds (1 hour).
       * - **Content-Type**: If contentType is not provided, the system attempts to automatically infer the file type.
       * - **Scope**: The scope parameter defines whether the data source belongs to a personal or enterprise knowledge base. By default, this parameter may not need to be set.
       *
       * @param request GetSourceUploadSignatureRequest
       * @return GetSourceUploadSignatureResponse
       */
      Models::GetSourceUploadSignatureResponse getSourceUploadSignature(const Models::GetSourceUploadSignatureRequest &request);

      /**
       * @summary Queries to-do items.
       *
       * @description Queries to-do items without triggering the read status side effect. Specify one of the following parameters: todoId, workItemId, or messageId. The priority order is todoId > workItemId > messageId.
       *
       * @param request GetTodoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTodoResponse
       */
      Models::GetTodoResponse getTodoWithOptions(const Models::GetTodoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries to-do items.
       *
       * @description Queries to-do items without triggering the read status side effect. Specify one of the following parameters: todoId, workItemId, or messageId. The priority order is todoId > workItemId > messageId.
       *
       * @param request GetTodoRequest
       * @return GetTodoResponse
       */
      Models::GetTodoResponse getTodo(const Models::GetTodoRequest &request);

      /**
       * @summary Queries the details of a to-do item.
       *
       * @description Queries the details of a to-do item. If the current caller is a pending assignee, the readAt field is automatically populated to mark the item as read.
       *
       * @param request GetTodoDetailRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTodoDetailResponse
       */
      Models::GetTodoDetailResponse getTodoDetailWithOptions(const Models::GetTodoDetailRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a to-do item.
       *
       * @description Queries the details of a to-do item. If the current caller is a pending assignee, the readAt field is automatically populated to mark the item as read.
       *
       * @param request GetTodoDetailRequest
       * @return GetTodoDetailResponse
       */
      Models::GetTodoDetailResponse getTodoDetail(const Models::GetTodoDetailRequest &request);

      /**
       * @summary Retrieves an API token and ensures that it is active.
       *
       * @description Retrieves the INSTANCE token for a user and ensures that it is in an active state (idempotent).
       *     Business logic:
       *     1. Obtains user_id from identity (caller_type=user is enforced).
       *     2. Constructs an AuthContext and delegates permission verification to UserTokenAuthorizedService.
       *     3. Calls ensure_active_token:
       *        - If an ACTIVE token exists, returns the token in plaintext as-is (no reset, no key rotation).
       *        - If an INACTIVE token exists, automatically re-enables it and returns the plaintext.
       *        - If no token exists (or only expired RESET records exist), creates a new token and returns the plaintext.
       *     Difference from EnableToken: When an ACTIVE token already exists, EnableToken returns only the masked value. This operation guarantees that a usable plaintext credential is returned without destroying the existing token.
       *
       * @param request GetTokenEnsureEnableRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTokenEnsureEnableResponse
       */
      Models::GetTokenEnsureEnableResponse getTokenEnsureEnableWithOptions(const Models::GetTokenEnsureEnableRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves an API token and ensures that it is active.
       *
       * @description Retrieves the INSTANCE token for a user and ensures that it is in an active state (idempotent).
       *     Business logic:
       *     1. Obtains user_id from identity (caller_type=user is enforced).
       *     2. Constructs an AuthContext and delegates permission verification to UserTokenAuthorizedService.
       *     3. Calls ensure_active_token:
       *        - If an ACTIVE token exists, returns the token in plaintext as-is (no reset, no key rotation).
       *        - If an INACTIVE token exists, automatically re-enables it and returns the plaintext.
       *        - If no token exists (or only expired RESET records exist), creates a new token and returns the plaintext.
       *     Difference from EnableToken: When an ACTIVE token already exists, EnableToken returns only the masked value. This operation guarantees that a usable plaintext credential is returned without destroying the existing token.
       *
       * @param request GetTokenEnsureEnableRequest
       * @return GetTokenEnsureEnableResponse
       */
      Models::GetTokenEnsureEnableResponse getTokenEnsureEnable(const Models::GetTokenEnsureEnableRequest &request);

      /**
       * @summary Queries the token status of a user.
       *
       * @description Queries the INSTANCE token status of a user.
       *     Business logic:
       *     1. Retrieves user_id from identity (caller_type=user is required).
       *     2. Constructs an AuthContext and delegates permission verification to UserTokenAuthorizedService.
       *     3. Queries the ACTIVE INSTANCE token.
       *     4. If the token exists, returns enabled=True with the masked value and creation time.
       *     5. If the token does not exist, returns enabled=False.
       *
       * @param request GetTokenInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTokenInfoResponse
       */
      Models::GetTokenInfoResponse getTokenInfoWithOptions(const Models::GetTokenInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the token status of a user.
       *
       * @description Queries the INSTANCE token status of a user.
       *     Business logic:
       *     1. Retrieves user_id from identity (caller_type=user is required).
       *     2. Constructs an AuthContext and delegates permission verification to UserTokenAuthorizedService.
       *     3. Queries the ACTIVE INSTANCE token.
       *     4. If the token exists, returns enabled=True with the masked value and creation time.
       *     5. If the token does not exist, returns enabled=False.
       *
       * @param request GetTokenInfoRequest
       * @return GetTokenInfoResponse
       */
      Models::GetTokenInfoResponse getTokenInfo(const Models::GetTokenInfoRequest &request);

      /**
       * @summary Queries the details of a user.
       *
       * @description Queries user details by using OpenAPI.
       *     Business orchestration:
       *     1. Locate the user by wnUserId or accountId.
       *     2. Query the mapping information of the user in the current tenant, including the status, join time, and last logon time.
       *     3. Query the list of roles assigned to the user in the current tenant.
       *     4. Query the list of user groups to which the user belongs in the current tenant.
       *     5. Assemble the response.
       *     Error codes:
       *     - ERR.User.NotFound: The user does not exist.
       *     - ERR.User.NotInTenant: The user does not belong to the current tenant.
       *
       * @param request GetUserRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserResponse
       */
      Models::GetUserResponse getUserWithOptions(const Models::GetUserRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a user.
       *
       * @description Queries user details by using OpenAPI.
       *     Business orchestration:
       *     1. Locate the user by wnUserId or accountId.
       *     2. Query the mapping information of the user in the current tenant, including the status, join time, and last logon time.
       *     3. Query the list of roles assigned to the user in the current tenant.
       *     4. Query the list of user groups to which the user belongs in the current tenant.
       *     5. Assemble the response.
       *     Error codes:
       *     - ERR.User.NotFound: The user does not exist.
       *     - ERR.User.NotInTenant: The user does not belong to the current tenant.
       *
       * @param request GetUserRequest
       * @return GetUserResponse
       */
      Models::GetUserResponse getUser(const Models::GetUserRequest &request);

      /**
       * @summary Queries the real-time credit consumption, limit, and remaining balance of the current logged-on user.
       *
       * @description ## Request description
       * - This API retrieves the credit usage details of the current logged-on user, including the credit limit, consumed credits, and remaining credits.
       * - The data is sourced from the real-time Redis cache to ensure the immediacy of the information.
       * - You can specify a tenant ID to query the credit usage of users under a specific tenant. By default, the default tenant of the caller is used.
       * - You can optionally provide RequestId as a request identifier, but it is not required.
       *
       * @param request GetUserCreditUsageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserCreditUsageResponse
       */
      Models::GetUserCreditUsageResponse getUserCreditUsageWithOptions(const Models::GetUserCreditUsageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the real-time credit consumption, limit, and remaining balance of the current logged-on user.
       *
       * @description ## Request description
       * - This API retrieves the credit usage details of the current logged-on user, including the credit limit, consumed credits, and remaining credits.
       * - The data is sourced from the real-time Redis cache to ensure the immediacy of the information.
       * - You can specify a tenant ID to query the credit usage of users under a specific tenant. By default, the default tenant of the caller is used.
       * - You can optionally provide RequestId as a request identifier, but it is not required.
       *
       * @param request GetUserCreditUsageRequest
       * @return GetUserCreditUsageResponse
       */
      Models::GetUserCreditUsageResponse getUserCreditUsage(const Models::GetUserCreditUsageRequest &request);

      /**
       * @summary Queries the details of a specified user group, including its parent user group, child user groups, and members.
       *
       * @description ## Request description
       * - This operation retrieves the details of a specified user group, including the basic information of the user group, parent user group information, list of direct child user groups, and list of direct members.
       * - `userGroupId` is a required parameter and must be provided in the request body.
       * - `tenantId` is an optional parameter and can be passed as a query string.
       * - The operation supports multiple authentication methods, including AK, BearerToken, and APP authentication.
       * - The content type for both requests and responses is `application/json`.
       * - Make sure you have the required permissions, such as `winnexo:GetUserGroup`, to successfully call this operation.
       *
       * @param request GetUserGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserGroupResponse
       */
      Models::GetUserGroupResponse getUserGroupWithOptions(const Models::GetUserGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified user group, including its parent user group, child user groups, and members.
       *
       * @description ## Request description
       * - This operation retrieves the details of a specified user group, including the basic information of the user group, parent user group information, list of direct child user groups, and list of direct members.
       * - `userGroupId` is a required parameter and must be provided in the request body.
       * - `tenantId` is an optional parameter and can be passed as a query string.
       * - The operation supports multiple authentication methods, including AK, BearerToken, and APP authentication.
       * - The content type for both requests and responses is `application/json`.
       * - Make sure you have the required permissions, such as `winnexo:GetUserGroup`, to successfully call this operation.
       *
       * @param request GetUserGroupRequest
       * @return GetUserGroupResponse
       */
      Models::GetUserGroupResponse getUserGroup(const Models::GetUserGroupRequest &request);

      /**
       * @summary Retrieves the complete information of an authenticated user, including basic information and the tenant list.
       *
       * @description - This operation returns the detailed information of the current authenticated user.
       * - If the tenant information is invalid, the corresponding error message is returned.
       * - `tenantId` is an optional parameter. If it is not provided, the default tenant ID of the caller is used.
       * - The returned data includes the user profile (such as the username and avatar URL), role preference settings, and details of all affiliated tenants.
       * - Note that if the currently logged-on tenant is a system tenant (that is, `tenantId=10000`), it is explicitly identified in the response.
       *
       * @param request GetUserInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserInfoResponse
       */
      Models::GetUserInfoResponse getUserInfoWithOptions(const Models::GetUserInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the complete information of an authenticated user, including basic information and the tenant list.
       *
       * @description - This operation returns the detailed information of the current authenticated user.
       * - If the tenant information is invalid, the corresponding error message is returned.
       * - `tenantId` is an optional parameter. If it is not provided, the default tenant ID of the caller is used.
       * - The returned data includes the user profile (such as the username and avatar URL), role preference settings, and details of all affiliated tenants.
       * - Note that if the currently logged-on tenant is a system tenant (that is, `tenantId=10000`), it is explicitly identified in the response.
       *
       * @param request GetUserInfoRequest
       * @return GetUserInfoResponse
       */
      Models::GetUserInfoResponse getUserInfo(const Models::GetUserInfoRequest &request);

      /**
       * @summary Retrieves the details of a work item visible to valid members in the current collaboration space.
       *
       * @description Retrieves the details of a work item visible to valid members in the current collaboration space.
       *
       * @param request GetWorkItemRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkItemResponse
       */
      Models::GetWorkItemResponse getWorkItemWithOptions(const Models::GetWorkItemRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a work item visible to valid members in the current collaboration space.
       *
       * @description Retrieves the details of a work item visible to valid members in the current collaboration space.
       *
       * @param request GetWorkItemRequest
       * @return GetWorkItemResponse
       */
      Models::GetWorkItemResponse getWorkItem(const Models::GetWorkItemRequest &request);

      /**
       * @summary Redirects to the short-term signed download URL of an artifact with an HTTP 302 status code after validating the caller\\"s work item permissions.
       *
       * @description Redirects to the short-term signed download URL of an artifact with an HTTP 302 status code after validating the caller\\"s work item permissions.
       *
       * @param request GetWorkItemArtifactAccessRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkItemArtifactAccessResponse
       */
      Models::GetWorkItemArtifactAccessResponse getWorkItemArtifactAccessWithOptions(const Models::GetWorkItemArtifactAccessRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Redirects to the short-term signed download URL of an artifact with an HTTP 302 status code after validating the caller\\"s work item permissions.
       *
       * @description Redirects to the short-term signed download URL of an artifact with an HTTP 302 status code after validating the caller\\"s work item permissions.
       *
       * @param request GetWorkItemArtifactAccessRequest
       * @return GetWorkItemArtifactAccessResponse
       */
      Models::GetWorkItemArtifactAccessResponse getWorkItemArtifactAccess(const Models::GetWorkItemArtifactAccessRequest &request);

      /**
       * @summary Redirects to the short-term preview URL of the specified attachment with an HTTP 302 status code after validating the caller\\"s work item permissions.
       *
       * @description Redirects to the short-term preview URL of the specified attachment with an HTTP 302 status code after validating the caller\\"s work item permissions.
       *
       * @param request GetWorkItemAttachmentAccessRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkItemAttachmentAccessResponse
       */
      Models::GetWorkItemAttachmentAccessResponse getWorkItemAttachmentAccessWithOptions(const Models::GetWorkItemAttachmentAccessRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Redirects to the short-term preview URL of the specified attachment with an HTTP 302 status code after validating the caller\\"s work item permissions.
       *
       * @description Redirects to the short-term preview URL of the specified attachment with an HTTP 302 status code after validating the caller\\"s work item permissions.
       *
       * @param request GetWorkItemAttachmentAccessRequest
       * @return GetWorkItemAttachmentAccessResponse
       */
      Models::GetWorkItemAttachmentAccessResponse getWorkItemAttachmentAccess(const Models::GetWorkItemAttachmentAccessRequest &request);

      /**
       * @summary Queries the complete audit event records of a work item.
       *
       * @param request GetWorkItemAuditRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkItemAuditResponse
       */
      Models::GetWorkItemAuditResponse getWorkItemAuditWithOptions(const Models::GetWorkItemAuditRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the complete audit event records of a work item.
       *
       * @param request GetWorkItemAuditRequest
       * @return GetWorkItemAuditResponse
       */
      Models::GetWorkItemAuditResponse getWorkItemAudit(const Models::GetWorkItemAuditRequest &request);

      /**
       * @summary Queries the run summaries of each node in a work item.
       *
       * @description Queries the run summaries of each node in a work item.
       *
       * @param request GetWorkItemRunSummariesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkItemRunSummariesResponse
       */
      Models::GetWorkItemRunSummariesResponse getWorkItemRunSummariesWithOptions(const Models::GetWorkItemRunSummariesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the run summaries of each node in a work item.
       *
       * @description Queries the run summaries of each node in a work item.
       *
       * @param request GetWorkItemRunSummariesRequest
       * @return GetWorkItemRunSummariesResponse
       */
      Models::GetWorkItemRunSummariesResponse getWorkItemRunSummaries(const Models::GetWorkItemRunSummariesRequest &request);

      /**
       * @summary Queries the current running, review, and pause statuses of a work item, along with the actual active nodes and execution progress, by using the stable logical instance ID.
       *
       * @description Reads the instance based on the current member and work item visibility.
       *
       * @param request GetWorkflowInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkflowInstanceResponse
       */
      Models::GetWorkflowInstanceResponse getWorkflowInstanceWithOptions(const Models::GetWorkflowInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the current running, review, and pause statuses of a work item, along with the actual active nodes and execution progress, by using the stable logical instance ID.
       *
       * @description Reads the instance based on the current member and work item visibility.
       *
       * @param request GetWorkflowInstanceRequest
       * @return GetWorkflowInstanceResponse
       */
      Models::GetWorkflowInstanceResponse getWorkflowInstance(const Models::GetWorkflowInstanceRequest &request);

      /**
       * @summary Queries the current and effective configurations of a workflow node.
       *
       * @param request GetWorkflowNodeConfigurationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkflowNodeConfigurationResponse
       */
      Models::GetWorkflowNodeConfigurationResponse getWorkflowNodeConfigurationWithOptions(const Models::GetWorkflowNodeConfigurationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the current and effective configurations of a workflow node.
       *
       * @param request GetWorkflowNodeConfigurationRequest
       * @return GetWorkflowNodeConfigurationResponse
       */
      Models::GetWorkflowNodeConfigurationResponse getWorkflowNodeConfiguration(const Models::GetWorkflowNodeConfigurationRequest &request);

      /**
       * @summary Retrieves the current configuration of a workflow template in a collaboration space as a valid member.
       *
       * @description Retrieves the current configuration of a workflow template in a collaboration space as a valid member.
       *
       * @param request GetWorkflowTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkflowTemplateResponse
       */
      Models::GetWorkflowTemplateResponse getWorkflowTemplateWithOptions(const Models::GetWorkflowTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the current configuration of a workflow template in a collaboration space as a valid member.
       *
       * @description Retrieves the current configuration of a workflow template in a collaboration space as a valid member.
       *
       * @param request GetWorkflowTemplateRequest
       * @return GetWorkflowTemplateResponse
       */
      Models::GetWorkflowTemplateResponse getWorkflowTemplate(const Models::GetWorkflowTemplateRequest &request);

      /**
       * @summary Grants authorization to an authorized user or user group to use a digital worker.
       *
       * @description Grants authorization to an authorized user or user group to use a specified digital worker.
       *     Business logic:
       *     1. Constructs an AuthContext from the identity.
       *     2. Validates mutual exclusivity in the request body: either userIds or userGroupIds must be specified.
       *     3. Delegates execution to AgentAuthorizationAuthorizedService.grant_authorization.
       *     4. Performs pre-checks: MANAGE permission and agent existence. The AuthorizedService layer executes this, performing authentication before proceeding to expose the existence.
       *     5. Updates existing authorization records, including expire_date and permissions.
       *
       * @param tmpReq GrantAgentUsersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GrantAgentUsersResponse
       */
      Models::GrantAgentUsersResponse grantAgentUsersWithOptions(const Models::GrantAgentUsersRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants authorization to an authorized user or user group to use a digital worker.
       *
       * @description Grants authorization to an authorized user or user group to use a specified digital worker.
       *     Business logic:
       *     1. Constructs an AuthContext from the identity.
       *     2. Validates mutual exclusivity in the request body: either userIds or userGroupIds must be specified.
       *     3. Delegates execution to AgentAuthorizationAuthorizedService.grant_authorization.
       *     4. Performs pre-checks: MANAGE permission and agent existence. The AuthorizedService layer executes this, performing authentication before proceeding to expose the existence.
       *     5. Updates existing authorization records, including expire_date and permissions.
       *
       * @param request GrantAgentUsersRequest
       * @return GrantAgentUsersResponse
       */
      Models::GrantAgentUsersResponse grantAgentUsers(const Models::GrantAgentUsersRequest &request);

      /**
       * @summary Imports a portable template in JSON format and creates a new template, regardless of whether a template with the same name already exists.
       *
       * @description Imports a portable template in JSON format and creates a new template, regardless of whether a template with the same name already exists.
       *
       * @param tmpReq ImportWorkflowTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImportWorkflowTemplateResponse
       */
      Models::ImportWorkflowTemplateResponse importWorkflowTemplateWithOptions(const Models::ImportWorkflowTemplateRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports a portable template in JSON format and creates a new template, regardless of whether a template with the same name already exists.
       *
       * @description Imports a portable template in JSON format and creates a new template, regardless of whether a template with the same name already exists.
       *
       * @param request ImportWorkflowTemplateRequest
       * @return ImportWorkflowTemplateResponse
       */
      Models::ImportWorkflowTemplateResponse importWorkflowTemplate(const Models::ImportWorkflowTemplateRequest &request);

      /**
       * @summary Queries the currently effective service notices.
       *
       * @description ## Request description
       * Uses paging to query published platform announcements that are effective within the current database time window. The identity used to invoke the operation must be a real user with the announcement viewing permission in the system O&M tenant.
       *
       * @param request ListActiveAnnouncementsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListActiveAnnouncementsResponse
       */
      Models::ListActiveAnnouncementsResponse listActiveAnnouncementsWithOptions(const Models::ListActiveAnnouncementsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the currently effective service notices.
       *
       * @description ## Request description
       * Uses paging to query published platform announcements that are effective within the current database time window. The identity used to invoke the operation must be a real user with the announcement viewing permission in the system O&M tenant.
       *
       * @param request ListActiveAnnouncementsRequest
       * @return ListActiveAnnouncementsResponse
       */
      Models::ListActiveAnnouncementsResponse listActiveAnnouncements(const Models::ListActiveAnnouncementsRequest &request);

      /**
       * @summary Queries the enterprise knowledge base list for a tenant or drills down to view its contents.
       *
       * @description ## Request description
       * - This operation supports two modes. If directoryId is empty or set to \\"root\\", it returns the top-level list of the knowledge base. If directoryId has a specific value, it performs a drill-down operation and returns the subdirectories and resources under the specified directory.
       * - tenantId is a common parameter. If you do not specify this parameter, the tenant ID of the caller is used by default.
       * - In drill-down mode (when directoryId is not empty), you can use the sourceTypes parameter to filter resources of specific types.
       * - You can customize the sort field (sortField) and sort order (sortOrder). Invalid values are reset to the default settings.
       * - The search feature applies only when retrieving the top-level list and supports only fuzzy matching for names or descriptions.
       * - For security purposes, tenant_id is strictly obtained from the authentication identity and cannot be passed in the request body.
       *
       * @param tmpReq ListAdminKnowledgeBasesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAdminKnowledgeBasesResponse
       */
      Models::ListAdminKnowledgeBasesResponse listAdminKnowledgeBasesWithOptions(const Models::ListAdminKnowledgeBasesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the enterprise knowledge base list for a tenant or drills down to view its contents.
       *
       * @description ## Request description
       * - This operation supports two modes. If directoryId is empty or set to \\"root\\", it returns the top-level list of the knowledge base. If directoryId has a specific value, it performs a drill-down operation and returns the subdirectories and resources under the specified directory.
       * - tenantId is a common parameter. If you do not specify this parameter, the tenant ID of the caller is used by default.
       * - In drill-down mode (when directoryId is not empty), you can use the sourceTypes parameter to filter resources of specific types.
       * - You can customize the sort field (sortField) and sort order (sortOrder). Invalid values are reset to the default settings.
       * - The search feature applies only when retrieving the top-level list and supports only fuzzy matching for names or descriptions.
       * - For security purposes, tenant_id is strictly obtained from the authentication identity and cannot be passed in the request body.
       *
       * @param request ListAdminKnowledgeBasesRequest
       * @return ListAdminKnowledgeBasesResponse
       */
      Models::ListAdminKnowledgeBasesResponse listAdminKnowledgeBases(const Models::ListAdminKnowledgeBasesRequest &request);

      /**
       * @summary Queries the list of application connections for a digital worker.
       *
       * @description Queries the enterprise public connections visible to the current user and the connections bound to a specified digital worker. Query separately for multiple workers. After selecting an available connection, send the connection code and the applicable environment identifier with the message.
       *
       * @param request ListAgentConnectionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentConnectionsResponse
       */
      Models::ListAgentConnectionsResponse listAgentConnectionsWithOptions(const Models::ListAgentConnectionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of application connections for a digital worker.
       *
       * @description Queries the enterprise public connections visible to the current user and the connections bound to a specified digital worker. Query separately for multiple workers. After selecting an available connection, send the connection code and the applicable environment identifier with the message.
       *
       * @param request ListAgentConnectionsRequest
       * @return ListAgentConnectionsResponse
       */
      Models::ListAgentConnectionsResponse listAgentConnections(const Models::ListAgentConnectionsRequest &request);

      /**
       * @summary Queries all digital employees of a tenant.
       *
       * @description Queries all digital employees of a tenant, including deactivated ones.
       *     Business logic:
       *     1. Constructs an AuthContext from the identity.
       *     2. Delegates to AgentAuthorizationAuthorizedService.list_agents to perform permission verification (APPLICATION_AGENT_VIEW).
       *     3. Returns the rich fields of all digital employees of the tenant (operatingObjectName, displayName, authMode, and isActive).
       *     4. System-level tokens are automatically allowed through ctx.skip_permission.
       *     Difference from listAuthorizedAgents: This operation returns all digital employees of the tenant (including deactivated ones and without authorization filtering), and carries rich fields such as displayName and isActive for display on the management end.
       *
       * @param request ListAgentsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentsResponse
       */
      Models::ListAgentsResponse listAgentsWithOptions(const Models::ListAgentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all digital employees of a tenant.
       *
       * @description Queries all digital employees of a tenant, including deactivated ones.
       *     Business logic:
       *     1. Constructs an AuthContext from the identity.
       *     2. Delegates to AgentAuthorizationAuthorizedService.list_agents to perform permission verification (APPLICATION_AGENT_VIEW).
       *     3. Returns the rich fields of all digital employees of the tenant (operatingObjectName, displayName, authMode, and isActive).
       *     4. System-level tokens are automatically allowed through ctx.skip_permission.
       *     Difference from listAuthorizedAgents: This operation returns all digital employees of the tenant (including deactivated ones and without authorization filtering), and carries rich fields such as displayName and isActive for display on the management end.
       *
       * @param request ListAgentsRequest
       * @return ListAgentsResponse
       */
      Models::ListAgentsResponse listAgents(const Models::ListAgentsRequest &request);

      /**
       * @summary Retrieves DingTalk group chat records for the Winnexo lightweight workspace.
       *
       * @description ## Request description
       * - For use only with the Winnexo lightweight workspace.
       * - Uses the existing time, direction, and pageSize time watermark protocol to read messages in a specified group chat.
       * - Does not add start and end time ranges. The response does not include DWS raw objects, attachment locators, or temporary download URLs.
       *
       * @param request ListAliDingGroupMessagesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAliDingGroupMessagesResponse
       */
      Models::ListAliDingGroupMessagesResponse listAliDingGroupMessagesWithOptions(const Models::ListAliDingGroupMessagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves DingTalk group chat records for the Winnexo lightweight workspace.
       *
       * @description ## Request description
       * - For use only with the Winnexo lightweight workspace.
       * - Uses the existing time, direction, and pageSize time watermark protocol to read messages in a specified group chat.
       * - Does not add start and end time ranges. The response does not include DWS raw objects, attachment locators, or temporary download URLs.
       *
       * @param request ListAliDingGroupMessagesRequest
       * @return ListAliDingGroupMessagesResponse
       */
      Models::ListAliDingGroupMessagesResponse listAliDingGroupMessages(const Models::ListAliDingGroupMessagesRequest &request);

      /**
       * @summary Retrieves a list of DingTalk meeting minutes for the Winnexo lightweight workspace.
       *
       * @description ## Request description
       * - For use only with the Winnexo lightweight workspace.
       * - Queries DingTalk meeting transcripts that the current platform user has permission to access, based on the startTime and endTime provided by the caller.
       * - The time must include a time zone. The API does not use recentDays and does not determine the time range on behalf of the caller.
       *
       * @param request ListAliDingMinutesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAliDingMinutesResponse
       */
      Models::ListAliDingMinutesResponse listAliDingMinutesWithOptions(const Models::ListAliDingMinutesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of DingTalk meeting minutes for the Winnexo lightweight workspace.
       *
       * @description ## Request description
       * - For use only with the Winnexo lightweight workspace.
       * - Queries DingTalk meeting transcripts that the current platform user has permission to access, based on the startTime and endTime provided by the caller.
       * - The time must include a time zone. The API does not use recentDays and does not determine the time range on behalf of the caller.
       *
       * @param request ListAliDingMinutesRequest
       * @return ListAliDingMinutesResponse
       */
      Models::ListAliDingMinutesResponse listAliDingMinutes(const Models::ListAliDingMinutesRequest &request);

      /**
       * @summary Queries the resource authorization records within an application.
       *
       * @description Paginates authorization records by secure application prefix after APP/MANAGE authorization.
       *
       * @param tmpReq ListAppResourcePermissionRecordsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppResourcePermissionRecordsResponse
       */
      Models::ListAppResourcePermissionRecordsResponse listAppResourcePermissionRecordsWithOptions(const Models::ListAppResourcePermissionRecordsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the resource authorization records within an application.
       *
       * @description Paginates authorization records by secure application prefix after APP/MANAGE authorization.
       *
       * @param request ListAppResourcePermissionRecordsRequest
       * @return ListAppResourcePermissionRecordsResponse
       */
      Models::ListAppResourcePermissionRecordsResponse listAppResourcePermissionRecords(const Models::ListAppResourcePermissionRecordsRequest &request);

      /**
       * @summary Queries the effective resource permissions within a user application.
       *
       * @description Enforces the application prefix. The VIEW permission is required for querying your own resources, and the MANAGE permission is required for querying resources on behalf of others.
       *
       * @param tmpReq ListAppResourceUserPermissionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppResourceUserPermissionsResponse
       */
      Models::ListAppResourceUserPermissionsResponse listAppResourceUserPermissionsWithOptions(const Models::ListAppResourceUserPermissionsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the effective resource permissions within a user application.
       *
       * @description Enforces the application prefix. The VIEW permission is required for querying your own resources, and the MANAGE permission is required for querying resources on behalf of others.
       *
       * @param request ListAppResourceUserPermissionsRequest
       * @return ListAppResourceUserPermissionsResponse
       */
      Models::ListAppResourceUserPermissionsResponse listAppResourceUserPermissions(const Models::ListAppResourceUserPermissionsRequest &request);

      /**
       * @summary Queries a list of agent names for which the caller has the specified permissions.
       *
       * @description Queries a list of agent names for which the current caller (or a specified target user) has the specified permissions (USE or MANAGE).
       *     Business logic:
       *     1. Constructs an AuthContext from the identity.
       *     2. Delegates the query to AgentAuthorizationAuthorizedService.list_authorized_agents.
       *     3. Returns all active agents in the tenant when skip_permission is set to True.
       *     4. Filters results for regular users based on authorization records and auth_mode.
       *     5. Requires the APPLICATION_AGENT_VIEW permission when targetUserId is passed to query on behalf of another user, and restricts the query to the current tenant.
       *        Throws a USER_NOT_IN_TENANT error if the target user is not a member of the current tenant, instead of silently returning an empty list.
       *
       * @param request ListAuthorizedAgentsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAuthorizedAgentsResponse
       */
      Models::ListAuthorizedAgentsResponse listAuthorizedAgentsWithOptions(const Models::ListAuthorizedAgentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of agent names for which the caller has the specified permissions.
       *
       * @description Queries a list of agent names for which the current caller (or a specified target user) has the specified permissions (USE or MANAGE).
       *     Business logic:
       *     1. Constructs an AuthContext from the identity.
       *     2. Delegates the query to AgentAuthorizationAuthorizedService.list_authorized_agents.
       *     3. Returns all active agents in the tenant when skip_permission is set to True.
       *     4. Filters results for regular users based on authorization records and auth_mode.
       *     5. Requires the APPLICATION_AGENT_VIEW permission when targetUserId is passed to query on behalf of another user, and restricts the query to the current tenant.
       *        Throws a USER_NOT_IN_TENANT error if the target user is not a member of the current tenant, instead of silently returning an empty list.
       *
       * @param request ListAuthorizedAgentsRequest
       * @return ListAuthorizedAgentsResponse
       */
      Models::ListAuthorizedAgentsResponse listAuthorizedAgents(const Models::ListAuthorizedAgentsRequest &request);

      /**
       * @summary Queries the list of users and user groups authorized for a digital employee.
       *
       * @description Queries the list of users and user groups authorized for a specific digital employee.
       * Business logic:
       * 1. Constructs an AuthContext from the identity.
       * 2. Delegates the query execution to AgentAuthorizationAuthorizedService.list_authorized_users.
       * 3. Performs permission verification at the AuthorizedService layer by using @require_permission(APPLICATION_AGENT_VIEW).
       * 4. Displays only records with MANAGE permissions when auth_mode is set to ALL_USERS.
       *
       * @param request ListAuthorizedUsersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAuthorizedUsersResponse
       */
      Models::ListAuthorizedUsersResponse listAuthorizedUsersWithOptions(const Models::ListAuthorizedUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of users and user groups authorized for a digital employee.
       *
       * @description Queries the list of users and user groups authorized for a specific digital employee.
       * Business logic:
       * 1. Constructs an AuthContext from the identity.
       * 2. Delegates the query execution to AgentAuthorizationAuthorizedService.list_authorized_users.
       * 3. Performs permission verification at the AuthorizedService layer by using @require_permission(APPLICATION_AGENT_VIEW).
       * 4. Displays only records with MANAGE permissions when auth_mode is set to ALL_USERS.
       *
       * @param request ListAuthorizedUsersRequest
       * @return ListAuthorizedUsersResponse
       */
      Models::ListAuthorizedUsersResponse listAuthorizedUsers(const Models::ListAuthorizedUsersRequest &request);

      /**
       * @summary Queries available business actions.
       *
       * @description Queries published business actions visible to the current user. Supports joint matching with multiple digital employees, where matched items take priority. This query does not execute actions. After an action is selected, the action ID, published version, and name are sent along with the chat message.
       *
       * @param tmpReq ListAvailableBusinessActionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAvailableBusinessActionsResponse
       */
      Models::ListAvailableBusinessActionsResponse listAvailableBusinessActionsWithOptions(const Models::ListAvailableBusinessActionsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries available business actions.
       *
       * @description Queries published business actions visible to the current user. Supports joint matching with multiple digital employees, where matched items take priority. This query does not execute actions. After an action is selected, the action ID, published version, and name are sent along with the chat message.
       *
       * @param request ListAvailableBusinessActionsRequest
       * @return ListAvailableBusinessActionsResponse
       */
      Models::ListAvailableBusinessActionsResponse listAvailableBusinessActions(const Models::ListAvailableBusinessActionsRequest &request);

      /**
       * @summary Enumerates the available organization synchronization configurations.
       *
       * @description Enumerates all available organization synchronization configurations under the current tenant.
       *     Returns a list of configs in a unified format, covering four platform types:
       *     - **wecom**: Retrieves active WeCom SSO configurations from SsoProviderRegistry.
       *     - **saml**: Retrieves active SAML SSO configurations from SsoProviderRegistry, using idpEntityId as the corpId.
       *     - **oauth2**: Retrieves active OAuth2 SSO configurations from SsoProviderRegistry, using clientId as the corpId.
       *     - **custom**: Queries the database for purely custom organizations registered under the tenant.
       *     The client distinguishes processing logic based on the returned platformType. The corpId is a required parameter for subsequent synchronization API operations.
       *
       * @param request ListAvailableConfigsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAvailableConfigsResponse
       */
      Models::ListAvailableConfigsResponse listAvailableConfigsWithOptions(const Models::ListAvailableConfigsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enumerates the available organization synchronization configurations.
       *
       * @description Enumerates all available organization synchronization configurations under the current tenant.
       *     Returns a list of configs in a unified format, covering four platform types:
       *     - **wecom**: Retrieves active WeCom SSO configurations from SsoProviderRegistry.
       *     - **saml**: Retrieves active SAML SSO configurations from SsoProviderRegistry, using idpEntityId as the corpId.
       *     - **oauth2**: Retrieves active OAuth2 SSO configurations from SsoProviderRegistry, using clientId as the corpId.
       *     - **custom**: Queries the database for purely custom organizations registered under the tenant.
       *     The client distinguishes processing logic based on the returned platformType. The corpId is a required parameter for subsequent synchronization API operations.
       *
       * @param request ListAvailableConfigsRequest
       * @return ListAvailableConfigsResponse
       */
      Models::ListAvailableConfigsResponse listAvailableConfigs(const Models::ListAvailableConfigsRequest &request);

      /**
       * @summary Queries and filters a list of bills by using OpenAPI with multiple filter conditions.
       *
       * @description ## Operation description
       * - This operation queries a list of bills based on specified conditions.
       * - You can filter bills by tenant, user, operation type, status, time range, business source, and other conditions.
       * - Returns paginated bill data. The default number of entries per page is 20.
       * - You can specify whether to filter out bills with zero credit consumption. By default, these bills are filtered out.
       * - You must provide necessary authentication information, such as an AccessKey pair, bearer token, or application authentication, when you make a request.
       *
       * @param request ListBillingRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListBillingResponse
       */
      Models::ListBillingResponse listBillingWithOptions(const Models::ListBillingRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries and filters a list of bills by using OpenAPI with multiple filter conditions.
       *
       * @description ## Operation description
       * - This operation queries a list of bills based on specified conditions.
       * - You can filter bills by tenant, user, operation type, status, time range, business source, and other conditions.
       * - Returns paginated bill data. The default number of entries per page is 20.
       * - You can specify whether to filter out bills with zero credit consumption. By default, these bills are filtered out.
       * - You must provide necessary authentication information, such as an AccessKey pair, bearer token, or application authentication, when you make a request.
       *
       * @param request ListBillingRequest
       * @return ListBillingResponse
       */
      Models::ListBillingResponse listBilling(const Models::ListBillingRequest &request);

      /**
       * @summary Retrieves the text and multimedia content of group chats in message order.
       *
       * @description Reads the connected DingTalk, AliDing, or WeCom group chat sources, paginated in ascending order by send time and message record ID. Each message includes the original text, as well as document content, image descriptions, or audio and video transcriptions arranged in the order they appear within the message. The caller must have read permissions for the source. Reading does not trigger attachment parsing. Pagination provides a real-time view, and historical backfilling may change pagination positions. Attachment content is provided by the Document Agent. For unparsed items, found=false and the local processing status are returned. Upstream failures return errors.
       *
       * @param request ListChatMessageContentsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListChatMessageContentsResponse
       */
      Models::ListChatMessageContentsResponse listChatMessageContentsWithOptions(const Models::ListChatMessageContentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the text and multimedia content of group chats in message order.
       *
       * @description Reads the connected DingTalk, AliDing, or WeCom group chat sources, paginated in ascending order by send time and message record ID. Each message includes the original text, as well as document content, image descriptions, or audio and video transcriptions arranged in the order they appear within the message. The caller must have read permissions for the source. Reading does not trigger attachment parsing. Pagination provides a real-time view, and historical backfilling may change pagination positions. Attachment content is provided by the Document Agent. For unparsed items, found=false and the local processing status are returned. Upstream failures return errors.
       *
       * @param request ListChatMessageContentsRequest
       * @return ListChatMessageContentsResponse
       */
      Models::ListChatMessageContentsResponse listChatMessageContents(const Models::ListChatMessageContentsRequest &request);

      /**
       * @summary Lists the chat sessions of the current user in descending order of creation time.
       *
       * @description ## Request description
       * - This API supports filtering and sorting by multiple parameters, including tenant ID, page size, pagination token, keyword search, digital employee name, and update time range.
       * - By default, the results are sorted in descending order by the `UpdatedAt` field.
       * - If an invalid `NextToken` is provided or the `PageSize` exceeds the allowed range (1-100), the API returns a 400 error.
       *
       * @param request ListChatSessionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListChatSessionsResponse
       */
      Models::ListChatSessionsResponse listChatSessionsWithOptions(const Models::ListChatSessionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the chat sessions of the current user in descending order of creation time.
       *
       * @description ## Request description
       * - This API supports filtering and sorting by multiple parameters, including tenant ID, page size, pagination token, keyword search, digital employee name, and update time range.
       * - By default, the results are sorted in descending order by the `UpdatedAt` field.
       * - If an invalid `NextToken` is provided or the `PageSize` exceeds the allowed range (1-100), the API returns a 400 error.
       *
       * @param request ListChatSessionsRequest
       * @return ListChatSessionsResponse
       */
      Models::ListChatSessionsResponse listChatSessions(const Models::ListChatSessionsRequest &request);

      /**
       * @summary Queries the member list of a collaboration workspace by using paging.
       *
       * @description Queries active members of a specified workspace by using paging and supports searching by member display name. The caller must be an active member of the workspace in the current tenant. The isActive field indicates the enabling status of the tenant account and does not represent the employment status.
       *
       * @param request ListCollaborationGroupMembersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCollaborationGroupMembersResponse
       */
      Models::ListCollaborationGroupMembersResponse listCollaborationGroupMembersWithOptions(const Models::ListCollaborationGroupMembersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the member list of a collaboration workspace by using paging.
       *
       * @description Queries active members of a specified workspace by using paging and supports searching by member display name. The caller must be an active member of the workspace in the current tenant. The isActive field indicates the enabling status of the tenant account and does not represent the employment status.
       *
       * @param request ListCollaborationGroupMembersRequest
       * @return ListCollaborationGroupMembersResponse
       */
      Models::ListCollaborationGroupMembersResponse listCollaborationGroupMembers(const Models::ListCollaborationGroupMembersRequest &request);

      /**
       * @summary Performs a paging query for the list of collaboration spaces visible to the current user.
       *
       * @description Performs a paging query for the collaboration spaces that the user who invokes the operation has validly joined in the current tenant. Supports searching by space name. Only ACTIVE spaces are returned. An identity used to invoke the operation that is associated with a platform user is required, and deployment credentials without a user identity are not supported.
       *
       * @param request ListCollaborationGroupsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCollaborationGroupsResponse
       */
      Models::ListCollaborationGroupsResponse listCollaborationGroupsWithOptions(const Models::ListCollaborationGroupsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for the list of collaboration spaces visible to the current user.
       *
       * @description Performs a paging query for the collaboration spaces that the user who invokes the operation has validly joined in the current tenant. Supports searching by space name. Only ACTIVE spaces are returned. An identity used to invoke the operation that is associated with a platform user is required, and deployment credentials without a user identity are not supported.
       *
       * @param request ListCollaborationGroupsRequest
       * @return ListCollaborationGroupsResponse
       */
      Models::ListCollaborationGroupsResponse listCollaborationGroups(const Models::ListCollaborationGroupsRequest &request);

      /**
       * @summary Queries the personal draft changes in a semantic graph.
       *
       * @description Queries the personal draft changes of the current user in a specified graph by using OpenAPI (personal token only).
       *     Business orchestration:
       *     1. Draft domain identity verification (personal token only; deployment or system-level tokens are rejected) and semantic view permission verification.
       *     2. Returns the active drafts of the current user, including online change risks. In permission revocation scenarios, the underlying system automatically cleans up drafts without permissions (existing behavior).
       *     Online risk aggregation (riskCode and riskMessage) is serialized as a JSON string.
       *     Error codes:
       *     - ERR.User.TokenUserOnly: Personal drafts support only user tokens.
       *     - ERR.GraphSchema.*: The graph does not exist.
       *
       * @param request ListGraphDraftResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGraphDraftResourcesResponse
       */
      Models::ListGraphDraftResourcesResponse listGraphDraftResourcesWithOptions(const Models::ListGraphDraftResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the personal draft changes in a semantic graph.
       *
       * @description Queries the personal draft changes of the current user in a specified graph by using OpenAPI (personal token only).
       *     Business orchestration:
       *     1. Draft domain identity verification (personal token only; deployment or system-level tokens are rejected) and semantic view permission verification.
       *     2. Returns the active drafts of the current user, including online change risks. In permission revocation scenarios, the underlying system automatically cleans up drafts without permissions (existing behavior).
       *     Online risk aggregation (riskCode and riskMessage) is serialized as a JSON string.
       *     Error codes:
       *     - ERR.User.TokenUserOnly: Personal drafts support only user tokens.
       *     - ERR.GraphSchema.*: The graph does not exist.
       *
       * @param request ListGraphDraftResourcesRequest
       * @return ListGraphDraftResourcesResponse
       */
      Models::ListGraphDraftResourcesResponse listGraphDraftResources(const Models::ListGraphDraftResourcesRequest &request);

      /**
       * @summary Queries the list of graphs in the management view.
       *
       * @description Lists graphs from the management perspective in OpenAPI, including those in draft or publishing status.
       * Returns tenant-level active graphs. The graphStatus parameter has three states: PUBLISHED, DEVELOPING (the current user has an active draft), and
       * PUBLISHING (the current user is publishing). Deployment or system-level tokens do not have personal identities, so hasDraft is always false.
       * The keyword parameter matches graphName or displayName in a case-insensitive manner. If semanticTags is specified, graphs that match any of the specified tags are retained.
       *
       * @param tmpReq ListGraphSchemasRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGraphSchemasResponse
       */
      Models::ListGraphSchemasResponse listGraphSchemasWithOptions(const Models::ListGraphSchemasRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of graphs in the management view.
       *
       * @description Lists graphs from the management perspective in OpenAPI, including those in draft or publishing status.
       * Returns tenant-level active graphs. The graphStatus parameter has three states: PUBLISHED, DEVELOPING (the current user has an active draft), and
       * PUBLISHING (the current user is publishing). Deployment or system-level tokens do not have personal identities, so hasDraft is always false.
       * The keyword parameter matches graphName or displayName in a case-insensitive manner. If semanticTags is specified, graphs that match any of the specified tags are retained.
       *
       * @param request ListGraphSchemasRequest
       * @return ListGraphSchemasResponse
       */
      Models::ListGraphSchemasResponse listGraphSchemas(const Models::ListGraphSchemasRequest &request);

      /**
       * @summary Queries the graphs available for semantic queries for a tenant.
       *
       * @description Lists the published graphs under an identity tenant.
       *     The CLI mapping is ``winnexo graph list``. ``tenantId`` is a required common parameter and is not included in the request body.
       *     The returned ``graphName`` can be directly used in ``querySemanticKnowledge``. This query is consistent with the existing frontend graph list and does not filter by digital employee permissions. Specific semantic queries still verify the agent USE permission.
       *     Database exceptions are directly handled by the unified 5xx error handling and are not masked as a successful empty list.
       *
       * @param request ListGraphsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGraphsResponse
       */
      Models::ListGraphsResponse listGraphsWithOptions(const Models::ListGraphsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the graphs available for semantic queries for a tenant.
       *
       * @description Lists the published graphs under an identity tenant.
       *     The CLI mapping is ``winnexo graph list``. ``tenantId`` is a required common parameter and is not included in the request body.
       *     The returned ``graphName`` can be directly used in ``querySemanticKnowledge``. This query is consistent with the existing frontend graph list and does not filter by digital employee permissions. Specific semantic queries still verify the agent USE permission.
       *     Database exceptions are directly handled by the unified 5xx error handling and are not masked as a successful empty list.
       *
       * @param request ListGraphsRequest
       * @return ListGraphsResponse
       */
      Models::ListGraphsResponse listGraphs(const Models::ListGraphsRequest &request);

      /**
       * @summary Lists the directories in a collaboration workspace.
       *
       * @description Allows valid members to list the root directory and all its descendant directories, including visible referenced directories marked as read-only. Results are not paginated and do not include resources. For the initial query, the internal root is initialized by using the existing service.
       *
       * @param request ListGroupDirectoriesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGroupDirectoriesResponse
       */
      Models::ListGroupDirectoriesResponse listGroupDirectoriesWithOptions(const Models::ListGroupDirectoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the directories in a collaboration workspace.
       *
       * @description Allows valid members to list the root directory and all its descendant directories, including visible referenced directories marked as read-only. Results are not paginated and do not include resources. For the initial query, the internal root is initialized by using the existing service.
       *
       * @param request ListGroupDirectoriesRequest
       * @return ListGroupDirectoriesResponse
       */
      Models::ListGroupDirectoriesResponse listGroupDirectories(const Models::ListGroupDirectoriesRequest &request);

      /**
       * @summary Executes a paged query on the folder and resource contents of a collaboration workspace by using paging.
       *
       * @description Corresponds to the list-resources operation of the workspace. Valid members query direct child directories and resources based on the directory visibility scope. The results are paginated uniformly, with directories listed first, and include read-only references. If the directory is omitted or set to /root, the existing root initialization is used. If sourceTypes has a value, only resources are returned. The sourceStatus parameter follows the existing behavior where physical directories are retained and direct reference directories are not returned.
       *
       * @param tmpReq ListGroupDirectoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGroupDirectoryResponse
       */
      Models::ListGroupDirectoryResponse listGroupDirectoryWithOptions(const Models::ListGroupDirectoryRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a paged query on the folder and resource contents of a collaboration workspace by using paging.
       *
       * @description Corresponds to the list-resources operation of the workspace. Valid members query direct child directories and resources based on the directory visibility scope. The results are paginated uniformly, with directories listed first, and include read-only references. If the directory is omitted or set to /root, the existing root initialization is used. If sourceTypes has a value, only resources are returned. The sourceStatus parameter follows the existing behavior where physical directories are retained and direct reference directories are not returned.
       *
       * @param request ListGroupDirectoryRequest
       * @return ListGroupDirectoryResponse
       */
      Models::ListGroupDirectoryResponse listGroupDirectory(const Models::ListGroupDirectoryRequest &request);

      /**
       * @summary Queries the Winnexo conversation history associated with an IM group.
       *
       * @description Queries the in-site visible messages of an IM group bound to a Winnexo conversation by conversation ID. The caller must have member permissions for the corresponding workspace to read the complete history or paginate from the latest messages to older ones.
       *
       * @param request ListImGroupConversationMessagesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListImGroupConversationMessagesResponse
       */
      Models::ListImGroupConversationMessagesResponse listImGroupConversationMessagesWithOptions(const Models::ListImGroupConversationMessagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Winnexo conversation history associated with an IM group.
       *
       * @description Queries the in-site visible messages of an IM group bound to a Winnexo conversation by conversation ID. The caller must have member permissions for the corresponding workspace to read the complete history or paginate from the latest messages to older ones.
       *
       * @param request ListImGroupConversationMessagesRequest
       * @return ListImGroupConversationMessagesResponse
       */
      Models::ListImGroupConversationMessagesResponse listImGroupConversationMessages(const Models::ListImGroupConversationMessagesRequest &request);

      /**
       * @summary Queries the node list of an instance.
       *
       * @description Queries the node list of an instance.
       *
       * @param request ListInstanceNodesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstanceNodesResponse
       */
      Models::ListInstanceNodesResponse listInstanceNodesWithOptions(const Models::ListInstanceNodesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the node list of an instance.
       *
       * @description Queries the node list of an instance.
       *
       * @param request ListInstanceNodesRequest
       * @return ListInstanceNodesResponse
       */
      Models::ListInstanceNodesResponse listInstanceNodes(const Models::ListInstanceNodesRequest &request);

      /**
       * @summary Queries the category directory tree of an enterprise knowledge base and supports sorting by specified fields.
       *
       * @description ## Request description
       * - This API retrieves the category list (subdirectory tree) of an enterprise knowledge base. You must have the knowledge base view permission.
       * - If the directoryId parameter is not provided, all category trees under the root directory of the enterprise knowledge base are returned. If directoryId is provided, the subdirectory tree with this directory as the root is returned.
       * - You can use the sortField and sortOrder parameters to sort the results. By default, the results are sorted in descending order of creation time.
       * - Security constraints: The tenant_id and user_id parameters are obtained only from the authenticated identity, and the caller must have the DEVELOPMENT_KB_VIEW feature permission.
       *
       * @param request ListKnowledgeBaseDirectoriesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKnowledgeBaseDirectoriesResponse
       */
      Models::ListKnowledgeBaseDirectoriesResponse listKnowledgeBaseDirectoriesWithOptions(const Models::ListKnowledgeBaseDirectoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the category directory tree of an enterprise knowledge base and supports sorting by specified fields.
       *
       * @description ## Request description
       * - This API retrieves the category list (subdirectory tree) of an enterprise knowledge base. You must have the knowledge base view permission.
       * - If the directoryId parameter is not provided, all category trees under the root directory of the enterprise knowledge base are returned. If directoryId is provided, the subdirectory tree with this directory as the root is returned.
       * - You can use the sortField and sortOrder parameters to sort the results. By default, the results are sorted in descending order of creation time.
       * - Security constraints: The tenant_id and user_id parameters are obtained only from the authenticated identity, and the caller must have the DEVELOPMENT_KB_VIEW feature permission.
       *
       * @param request ListKnowledgeBaseDirectoriesRequest
       * @return ListKnowledgeBaseDirectoriesResponse
       */
      Models::ListKnowledgeBaseDirectoriesResponse listKnowledgeBaseDirectories(const Models::ListKnowledgeBaseDirectoriesRequest &request);

      /**
       * @summary Queries enterprise knowledge base resources by bound object.
       *
       * @description Queries bound sources precisely by the graphName, objectType, and objectId triplet. The target object must exist and be readable by the current user. The identity is derived from the unified authentication chain. Specifying a user, tenant, or scope in the request body is not accepted.
       * Queries only TENANT resources visible to the current user within the current tenant. The knowledge base root, directory ancestors, and source content ACLs must all pass validation. Uses content visibility semantics. It does not require knowledge base management permissions and does not bypass content ACLs due to management permissions. For multi-directory bindings, only legally readable directories are displayed.
       * Does not return group, orphaned, or internally hidden knowledge assets. Binding filtering, resource permissions, hidden filtering, and deduplication all occur before total count calculation and pagination. The totalCount does not include invisible resources. Multiple bindings of the same source are counted only once, regardless of the processing status.
       * Returns sources, totalCount, page, and pageSize upon success. Returns an empty list and 0 if no matches are found. Returns an empty list and the actual authorized total count for out-of-bounds pages. Returns only basic resource fields. It does not return settings, signed URLs, or other object bindings. Pagination is based on real-time queries and does not provide cross-request snapshots.
       *
       * @param request ListKnowledgeBaseSourcesByObjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKnowledgeBaseSourcesByObjectResponse
       */
      Models::ListKnowledgeBaseSourcesByObjectResponse listKnowledgeBaseSourcesByObjectWithOptions(const Models::ListKnowledgeBaseSourcesByObjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries enterprise knowledge base resources by bound object.
       *
       * @description Queries bound sources precisely by the graphName, objectType, and objectId triplet. The target object must exist and be readable by the current user. The identity is derived from the unified authentication chain. Specifying a user, tenant, or scope in the request body is not accepted.
       * Queries only TENANT resources visible to the current user within the current tenant. The knowledge base root, directory ancestors, and source content ACLs must all pass validation. Uses content visibility semantics. It does not require knowledge base management permissions and does not bypass content ACLs due to management permissions. For multi-directory bindings, only legally readable directories are displayed.
       * Does not return group, orphaned, or internally hidden knowledge assets. Binding filtering, resource permissions, hidden filtering, and deduplication all occur before total count calculation and pagination. The totalCount does not include invisible resources. Multiple bindings of the same source are counted only once, regardless of the processing status.
       * Returns sources, totalCount, page, and pageSize upon success. Returns an empty list and 0 if no matches are found. Returns an empty list and the actual authorized total count for out-of-bounds pages. Returns only basic resource fields. It does not return settings, signed URLs, or other object bindings. Pagination is based on real-time queries and does not provide cross-request snapshots.
       *
       * @param request ListKnowledgeBaseSourcesByObjectRequest
       * @return ListKnowledgeBaseSourcesByObjectResponse
       */
      Models::ListKnowledgeBaseSourcesByObjectResponse listKnowledgeBaseSourcesByObject(const Models::ListKnowledgeBaseSourcesByObjectRequest &request);

      /**
       * @summary Performs a paging query of the digital employees that the current caller is authorized to manage. The caller must have view permissions. This operation supports filtering by keyword, activation status, and graph, and calculates the total count based on the authorization scope and filter conditions.
       *
       * @description Queries the digital employees that the current caller is authorized to manage. This operation supports filtering by keyword, activation status, and graph, and sorts the results by technical name and digital employee ID. Null values for optional fields are treated as omitted, and pagination uses default values. The caller must be a valid member of the current tenant. Otherwise, the ERR.Robject.Auth.PermissionDenied error is returned.
       *
       * @param request ListManagedAgentsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListManagedAgentsResponse
       */
      Models::ListManagedAgentsResponse listManagedAgentsWithOptions(const Models::ListManagedAgentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query of the digital employees that the current caller is authorized to manage. The caller must have view permissions. This operation supports filtering by keyword, activation status, and graph, and calculates the total count based on the authorization scope and filter conditions.
       *
       * @description Queries the digital employees that the current caller is authorized to manage. This operation supports filtering by keyword, activation status, and graph, and sorts the results by technical name and digital employee ID. Null values for optional fields are treated as omitted, and pagination uses default values. The caller must be a valid member of the current tenant. Otherwise, the ERR.Robject.Auth.PermissionDenied error is returned.
       *
       * @param request ListManagedAgentsRequest
       * @return ListManagedAgentsResponse
       */
      Models::ListManagedAgentsResponse listManagedAgents(const Models::ListManagedAgentsRequest &request);

      /**
       * @summary Performs a paging query for the exact object type subscriptions of a digital worker.
       *
       * @description Queries subscriptions based on three independent dimensions: graphName, operatingObjectName, and objectType. Supports primary objects and explicit first-level associated objects. Uses opaque cursor pagination and is not limited by the 1,000-item display window of the subscription panel.
       *
       * @param request ListOperatingObjectFavoritesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOperatingObjectFavoritesResponse
       */
      Models::ListOperatingObjectFavoritesResponse listOperatingObjectFavoritesWithOptions(const Models::ListOperatingObjectFavoritesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for the exact object type subscriptions of a digital worker.
       *
       * @description Queries subscriptions based on three independent dimensions: graphName, operatingObjectName, and objectType. Supports primary objects and explicit first-level associated objects. Uses opaque cursor pagination and is not limited by the 1,000-item display window of the subscription panel.
       *
       * @param request ListOperatingObjectFavoritesRequest
       * @return ListOperatingObjectFavoritesResponse
       */
      Models::ListOperatingObjectFavoritesResponse listOperatingObjectFavorites(const Models::ListOperatingObjectFavoritesRequest &request);

      /**
       * @summary Performs a paged query of the visible outputs and the latest published file versions for the current user or a specified collaboration workspace. Supports filtering by session, label, and business ID. The paging and total count are calculated based on the primary output records.
       *
       * @description If collaborationGroupId is not provided, queries the personal outputs of the current caller. If provided, queries the outputs of the specified collaboration workspace and verifies the real-time access permissions of the current workspace members and source resources. The caller identity and tenant permissions are determined by the authentication context.
       * The sessionId parameter requires an exact match for a regular session, skill session, or node execution session. The tags parameter requires all specified labels to match simultaneously. The bizId parameter requires an exact match for the business ID of the file registration or associated workflow instance. The new conditions are combined with the existing operatingObjectName, itemType, keyword, and sharedOnly conditions using the AND operator, and are executed before counting and paging.
       * Tags and business IDs are derived from file registrations or workflow instance associations. Unregistered tags or business IDs are not inferred from titles. Pagination defaults to page 1 with 20 items per page, up to a maximum of 100 items, sorted in descending order by update time. The response structure remains compatible with the original API operation.
       * For versioned files, the latest published version is returned by default without expanding historical versions. This API operation does not currently support querying specific versions. Pagination and the total count are still based on the primary output records, deduplicated by outputId, and are not counted by the number of files or historical versions.
       * For versioned files, fileInfo.path is a time-sensitive download link attached to the published version and content revisions selected during the query. Downloads do not perform an automatic switchover to other versions published later. Invoke this API operation again to obtain a new link after the current one expires. Historical files that have not yet formed a published version may not return download information.
       *
       * @param tmpReq ListOutputFilesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOutputFilesResponse
       */
      Models::ListOutputFilesResponse listOutputFilesWithOptions(const Models::ListOutputFilesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query of the visible outputs and the latest published file versions for the current user or a specified collaboration workspace. Supports filtering by session, label, and business ID. The paging and total count are calculated based on the primary output records.
       *
       * @description If collaborationGroupId is not provided, queries the personal outputs of the current caller. If provided, queries the outputs of the specified collaboration workspace and verifies the real-time access permissions of the current workspace members and source resources. The caller identity and tenant permissions are determined by the authentication context.
       * The sessionId parameter requires an exact match for a regular session, skill session, or node execution session. The tags parameter requires all specified labels to match simultaneously. The bizId parameter requires an exact match for the business ID of the file registration or associated workflow instance. The new conditions are combined with the existing operatingObjectName, itemType, keyword, and sharedOnly conditions using the AND operator, and are executed before counting and paging.
       * Tags and business IDs are derived from file registrations or workflow instance associations. Unregistered tags or business IDs are not inferred from titles. Pagination defaults to page 1 with 20 items per page, up to a maximum of 100 items, sorted in descending order by update time. The response structure remains compatible with the original API operation.
       * For versioned files, the latest published version is returned by default without expanding historical versions. This API operation does not currently support querying specific versions. Pagination and the total count are still based on the primary output records, deduplicated by outputId, and are not counted by the number of files or historical versions.
       * For versioned files, fileInfo.path is a time-sensitive download link attached to the published version and content revisions selected during the query. Downloads do not perform an automatic switchover to other versions published later. Invoke this API operation again to obtain a new link after the current one expires. Historical files that have not yet formed a published version may not return download information.
       *
       * @param request ListOutputFilesRequest
       * @return ListOutputFilesResponse
       */
      Models::ListOutputFilesResponse listOutputFiles(const Models::ListOutputFilesRequest &request);

      /**
       * @summary Queries the subdirectories and resources in the resource directory of a specified digital employee.
       *
       * @description ## Request description
       * - This API drills down to query the subdirectories and resources in the My Resources directory.
       * - When directoryId is set to \\"root\\", the service automatically parses and returns the content in the default root directory of the current digital employee. If a specific directory ID is provided, the service returns the subdirectories and resources in that directory.
       * - Security constraint: tenant_id and user_id must be derived from the authenticated identity information. These fields provided in the request body are ignored.
       * - You can use the sourceTypes parameter to filter resources of specific types. When this parameter is specified, only resources that match the specified types are returned, and subdirectories are excluded.
       * - Results can be sorted in ascending or descending order by the name, gmt_create, or gmt_modified field.
       * - Pagination allows you to specify the number of items per page (up to 100) and the current page number.
       *
       * @param tmpReq ListPersonalDirectoryContentsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPersonalDirectoryContentsResponse
       */
      Models::ListPersonalDirectoryContentsResponse listPersonalDirectoryContentsWithOptions(const Models::ListPersonalDirectoryContentsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the subdirectories and resources in the resource directory of a specified digital employee.
       *
       * @description ## Request description
       * - This API drills down to query the subdirectories and resources in the My Resources directory.
       * - When directoryId is set to \\"root\\", the service automatically parses and returns the content in the default root directory of the current digital employee. If a specific directory ID is provided, the service returns the subdirectories and resources in that directory.
       * - Security constraint: tenant_id and user_id must be derived from the authenticated identity information. These fields provided in the request body are ignored.
       * - You can use the sourceTypes parameter to filter resources of specific types. When this parameter is specified, only resources that match the specified types are returned, and subdirectories are excluded.
       * - Results can be sorted in ascending or descending order by the name, gmt_create, or gmt_modified field.
       * - Pagination allows you to specify the number of items per page (up to 100) and the current page number.
       *
       * @param request ListPersonalDirectoryContentsRequest
       * @return ListPersonalDirectoryContentsResponse
       */
      Models::ListPersonalDirectoryContentsResponse listPersonalDirectoryContents(const Models::ListPersonalDirectoryContentsRequest &request);

      /**
       * @summary Queries personal resources by bound object.
       *
       * @description Queries the bound sources based on the graphName, objectType, and objectId triplet. The target object must exist and be readable by the current user. The identity is derived from the unified authentication chain. The request body does not accept specified users, tenants, or scopes.
       * Queries only PERSONAL resources created by the current user within the current tenant and located under their valid personal directory tree. The directory root does not depend on the name. All directory ancestors must belong to the same tenant, have the same owner, and be of the personal type.
       * Does not return group, orphaned, or internally hidden knowledge assets. Binding filtering, resource permissions, hidden filtering, and deduplication occur before the total count calculation and pagination. The totalCount does not include invisible resources. Multiple bindings of the same source are counted only once, regardless of the processing status.
       * Returns sources, totalCount, page, and pageSize upon success. Returns an empty list and 0 if no match is found. Returns an empty list and the actual authorized total count for out-of-bounds pages. Returns only basic resource fields. Does not return settings, signed URLs, or other object bindings. Pagination is a real-time query and does not provide cross-request snapshots.
       *
       * @param request ListPersonalSourcesByObjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPersonalSourcesByObjectResponse
       */
      Models::ListPersonalSourcesByObjectResponse listPersonalSourcesByObjectWithOptions(const Models::ListPersonalSourcesByObjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries personal resources by bound object.
       *
       * @description Queries the bound sources based on the graphName, objectType, and objectId triplet. The target object must exist and be readable by the current user. The identity is derived from the unified authentication chain. The request body does not accept specified users, tenants, or scopes.
       * Queries only PERSONAL resources created by the current user within the current tenant and located under their valid personal directory tree. The directory root does not depend on the name. All directory ancestors must belong to the same tenant, have the same owner, and be of the personal type.
       * Does not return group, orphaned, or internally hidden knowledge assets. Binding filtering, resource permissions, hidden filtering, and deduplication occur before the total count calculation and pagination. The totalCount does not include invisible resources. Multiple bindings of the same source are counted only once, regardless of the processing status.
       * Returns sources, totalCount, page, and pageSize upon success. Returns an empty list and 0 if no match is found. Returns an empty list and the actual authorized total count for out-of-bounds pages. Returns only basic resource fields. Does not return settings, signed URLs, or other object bindings. Pagination is a real-time query and does not provide cross-request snapshots.
       *
       * @param request ListPersonalSourcesByObjectRequest
       * @return ListPersonalSourcesByObjectResponse
       */
      Models::ListPersonalSourcesByObjectResponse listPersonalSourcesByObject(const Models::ListPersonalSourcesByObjectRequest &request);

      /**
       * @summary Queries the list of built-in system roles.
       *
       * @description Queries the list of built-in system roles.
       *     Business logic:
       *     1. Constructs an AuthContext from the identity.
       *     2. Delegates to UserManagementAuthorizedService.list_system_roles to perform permission verification (PLATFORM_USER_VIEW).
       *     3. Renders role names and descriptions based on the Accept-Language header in the request.
       *     4. Returns a fixed list of 7 built-in system roles.
       *     The returned roleCode field can be directly used for the roleCodes parameter in createUser or updateUser.
       *
       * @param request ListRolesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRolesResponse
       */
      Models::ListRolesResponse listRolesWithOptions(const Models::ListRolesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of built-in system roles.
       *
       * @description Queries the list of built-in system roles.
       *     Business logic:
       *     1. Constructs an AuthContext from the identity.
       *     2. Delegates to UserManagementAuthorizedService.list_system_roles to perform permission verification (PLATFORM_USER_VIEW).
       *     3. Renders role names and descriptions based on the Accept-Language header in the request.
       *     4. Returns a fixed list of 7 built-in system roles.
       *     The returned roleCode field can be directly used for the roleCodes parameter in createUser or updateUser.
       *
       * @param request ListRolesRequest
       * @return ListRolesResponse
       */
      Models::ListRolesResponse listRoles(const Models::ListRolesRequest &request);

      /**
       * @summary Retrieves a list of scheduled tasks.
       *
       * @description ## Request description
       * - This API operation is used to upload files to the enterprise knowledge base.
       * - You must have the `DEVELOPMENT_KB_MANAGE` feature permission to call this API.
       * - When uploading a file, you must provide the OSS persistence address of the file (`filePath`).
       * - Optional parameters include the public access URL and original file name to enhance the completeness of file information.
       * - If `directoryId` is specified, the file is placed in the corresponding enterprise knowledge base directory. Otherwise, it is bound to the default root directory of the current digital employee by default.
       * - You can use `sourceTags` to add tags to resources for subsequent management and retrieval.
       * - This operation triggers a billing statement (UNSTRUCTURED_PARSE). Make sure your account balance is sufficient.
       *
       * @param tmpReq ListScheduledTasksRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListScheduledTasksResponse
       */
      Models::ListScheduledTasksResponse listScheduledTasksWithOptions(const Models::ListScheduledTasksRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of scheduled tasks.
       *
       * @description ## Request description
       * - This API operation is used to upload files to the enterprise knowledge base.
       * - You must have the `DEVELOPMENT_KB_MANAGE` feature permission to call this API.
       * - When uploading a file, you must provide the OSS persistence address of the file (`filePath`).
       * - Optional parameters include the public access URL and original file name to enhance the completeness of file information.
       * - If `directoryId` is specified, the file is placed in the corresponding enterprise knowledge base directory. Otherwise, it is bound to the default root directory of the current digital employee by default.
       * - You can use `sourceTags` to add tags to resources for subsequent management and retrieval.
       * - This operation triggers a billing statement (UNSTRUCTURED_PARSE). Make sure your account balance is sufficient.
       *
       * @param request ListScheduledTasksRequest
       * @return ListScheduledTasksResponse
       */
      Models::ListScheduledTasksResponse listScheduledTasks(const Models::ListScheduledTasksRequest &request);

      /**
       * @summary Lists execution records in descending order of creation time with pagination. You can filter records by task definition.
       *
       * @description Lists execution records in descending order of creation time with pagination. You can filter records by task definition.
       *
       * @param request ListSessionScanExecutionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSessionScanExecutionsResponse
       */
      Models::ListSessionScanExecutionsResponse listSessionScanExecutionsWithOptions(const Models::ListSessionScanExecutionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists execution records in descending order of creation time with pagination. You can filter records by task definition.
       *
       * @description Lists execution records in descending order of creation time with pagination. You can filter records by task definition.
       *
       * @param request ListSessionScanExecutionsRequest
       * @return ListSessionScanExecutionsResponse
       */
      Models::ListSessionScanExecutionsResponse listSessionScanExecutions(const Models::ListSessionScanExecutionsRequest &request);

      /**
       * @summary Retrieves the conversation history and unaccepted failed turns of a specified custom analysis execution by cursor.
       *
       * @description Retrieves the conversation history and unaccepted failed turns of a specified custom analysis execution by cursor.
       *
       * @param request ListSessionScanMessagesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSessionScanMessagesResponse
       */
      Models::ListSessionScanMessagesResponse listSessionScanMessagesWithOptions(const Models::ListSessionScanMessagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the conversation history and unaccepted failed turns of a specified custom analysis execution by cursor.
       *
       * @description Retrieves the conversation history and unaccepted failed turns of a specified custom analysis execution by cursor.
       *
       * @param request ListSessionScanMessagesRequest
       * @return ListSessionScanMessagesResponse
       */
      Models::ListSessionScanMessagesResponse listSessionScanMessages(const Models::ListSessionScanMessagesRequest &request);

      /**
       * @summary Lists the tasks of the current tenant in descending order of update time with pagination and allows filtering by execution mode.
       *
       * @description Lists the tasks of the current tenant in descending order of update time with pagination and allows filtering by execution mode.
       *
       * @param request ListSessionScanTasksRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSessionScanTasksResponse
       */
      Models::ListSessionScanTasksResponse listSessionScanTasksWithOptions(const Models::ListSessionScanTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the tasks of the current tenant in descending order of update time with pagination and allows filtering by execution mode.
       *
       * @description Lists the tasks of the current tenant in descending order of update time with pagination and allows filtering by execution mode.
       *
       * @param request ListSessionScanTasksRequest
       * @return ListSessionScanTasksResponse
       */
      Models::ListSessionScanTasksResponse listSessionScanTasks(const Models::ListSessionScanTasksRequest &request);

      /**
       * @summary Lists the skills visible to the current tenant.
       *
       * @description ## Request description
       * This API retrieves a list of all skills visible to the current tenant. It supports filtering by digital worker binding relationship, skill source, tags, and keywords, and supports pagination.
       * ### Request parameters
       * - **TenantId**: Optional. Common parameter. Passed through to the backend header by the gateway. If not specified, the default tenant of the current caller is used.
       * - **FilterType**: Optional. The skill filtering dimension. Valid values: `ALL` (all published skills), `BUILTIN` (published built-in skills), `CUSTOM` (published custom skills), and `DRAFT` (drafts, including published skills with unpublished changes). Default value: `ALL`.
       * - **Tags**: Optional. Filters by tags. A match occurs if any tag in the array is hit.
       * - **Keyword**: Optional. Performs fuzzy matching by skill name or description.
       * - **Page**: Optional. The page number. Minimum value: 1. Default value: 1.
       * - **PageSize**: Optional. The number of entries per page. Valid values: 1 to 100. Default value: 20.
       * - **OperatingObjectName**: Optional. The name of the digital worker. If specified, filters by binding relationship. Must be used together with BindStatus.
       * - **BindStatus**: Optional. The binding status. Valid values: `BOUND` (bound) and `UNBOUND` (unbound global skills).
       * ### Response parameters
       * The response includes the skill list `items`, the total count `total`, the current page `page`, and the number of entries per page `pageSize`.
       *
       * @param tmpReq ListSkillsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSkillsResponse
       */
      Models::ListSkillsResponse listSkillsWithOptions(const Models::ListSkillsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the skills visible to the current tenant.
       *
       * @description ## Request description
       * This API retrieves a list of all skills visible to the current tenant. It supports filtering by digital worker binding relationship, skill source, tags, and keywords, and supports pagination.
       * ### Request parameters
       * - **TenantId**: Optional. Common parameter. Passed through to the backend header by the gateway. If not specified, the default tenant of the current caller is used.
       * - **FilterType**: Optional. The skill filtering dimension. Valid values: `ALL` (all published skills), `BUILTIN` (published built-in skills), `CUSTOM` (published custom skills), and `DRAFT` (drafts, including published skills with unpublished changes). Default value: `ALL`.
       * - **Tags**: Optional. Filters by tags. A match occurs if any tag in the array is hit.
       * - **Keyword**: Optional. Performs fuzzy matching by skill name or description.
       * - **Page**: Optional. The page number. Minimum value: 1. Default value: 1.
       * - **PageSize**: Optional. The number of entries per page. Valid values: 1 to 100. Default value: 20.
       * - **OperatingObjectName**: Optional. The name of the digital worker. If specified, filters by binding relationship. Must be used together with BindStatus.
       * - **BindStatus**: Optional. The binding status. Valid values: `BOUND` (bound) and `UNBOUND` (unbound global skills).
       * ### Response parameters
       * The response includes the skill list `items`, the total count `total`, the current page `page`, and the number of entries per page `pageSize`.
       *
       * @param request ListSkillsRequest
       * @return ListSkillsResponse
       */
      Models::ListSkillsResponse listSkills(const Models::ListSkillsRequest &request);

      /**
       * @summary Retrieves sources and usage statistics through paged query and paging.
       *
       * @description Performs a paged query with paging to retrieve sources and usage statistics. Returns only the data for the current query purpose without other report sections. For enterprises, only knowledge base super administrators are allowed. For a single workspace, storage management administrators or the SUPER_ADMIN of the current tenant platform are allowed. For all workspaces, only the platform SUPER_ADMIN is allowed. This feature is not available for individual users, and group credentials cannot be used across workspaces. The time refers to the reporting and ingestion time, which is left-closed and right-open, with a maximum span of 366 days. Knowledge bases are filtered based on the current attach. The three API operations do not guarantee the same snapshot across requests.
       *
       * @param tmpReq ListSourceUsageStatisticsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSourceUsageStatisticsResponse
       */
      Models::ListSourceUsageStatisticsResponse listSourceUsageStatisticsWithOptions(const Models::ListSourceUsageStatisticsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves sources and usage statistics through paged query and paging.
       *
       * @description Performs a paged query with paging to retrieve sources and usage statistics. Returns only the data for the current query purpose without other report sections. For enterprises, only knowledge base super administrators are allowed. For a single workspace, storage management administrators or the SUPER_ADMIN of the current tenant platform are allowed. For all workspaces, only the platform SUPER_ADMIN is allowed. This feature is not available for individual users, and group credentials cannot be used across workspaces. The time refers to the reporting and ingestion time, which is left-closed and right-open, with a maximum span of 366 days. Knowledge bases are filtered based on the current attach. The three API operations do not guarantee the same snapshot across requests.
       *
       * @param request ListSourceUsageStatisticsRequest
       * @return ListSourceUsageStatisticsResponse
       */
      Models::ListSourceUsageStatisticsResponse listSourceUsageStatistics(const Models::ListSourceUsageStatisticsRequest &request);

      /**
       * @summary Retrieves a list of knowledge bases.
       *
       * @description ## Request description
       * - This API performs a paged query of folder contents and resources in an enterprise knowledge base with paging support.
       * - It supports filtering and sorting by multiple parameters, such as directoryId, page, pageSize, sortField, and sortOrder.
       * - The sourceTypes parameter allows you to filter by resource type. Separate multiple types with commas.
       * - If directoryId is not provided or is set to root, the root folder list of the knowledge base is queried by default.
       * - The default sorting field is name, and the default sorting order is ascending (asc).
       *
       * @param request ListTenantDirectoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTenantDirectoryResponse
       */
      Models::ListTenantDirectoryResponse listTenantDirectoryWithOptions(const Models::ListTenantDirectoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of knowledge bases.
       *
       * @description ## Request description
       * - This API performs a paged query of folder contents and resources in an enterprise knowledge base with paging support.
       * - It supports filtering and sorting by multiple parameters, such as directoryId, page, pageSize, sortField, and sortOrder.
       * - The sourceTypes parameter allows you to filter by resource type. Separate multiple types with commas.
       * - If directoryId is not provided or is set to root, the root folder list of the knowledge base is queried by default.
       * - The default sorting field is name, and the default sorting order is ascending (asc).
       *
       * @param request ListTenantDirectoryRequest
       * @return ListTenantDirectoryResponse
       */
      Models::ListTenantDirectoryResponse listTenantDirectory(const Models::ListTenantDirectoryRequest &request);

      /**
       * @summary Performs a paging query for the to-do list.
       *
       * @description Performs a paging query for the to-do list of the current user. Filters within a group use union, and filters across groups use intersection. If no filters are specified, all items are returned.
       *
       * @param tmpReq ListTodosRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTodosResponse
       */
      Models::ListTodosResponse listTodosWithOptions(const Models::ListTodosRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for the to-do list.
       *
       * @description Performs a paging query for the to-do list of the current user. Filters within a group use union, and filters across groups use intersection. If no filters are specified, all items are returned.
       *
       * @param request ListTodosRequest
       * @return ListTodosResponse
       */
      Models::ListTodosResponse listTodos(const Models::ListTodosRequest &request);

      /**
       * @summary Retrieves the multi-level user group tree of the current tenant.
       *
       * @description ## Request description
       * This operation queries the complete user group hierarchy for a specified tenant, including the basic information of each user group and the list of its direct child user groups. You can use the `tenantId` parameter to specify the ID of the tenant that you want to query. If you do not specify this parameter, the tenant ID of the caller is used by default.
       * ### Considerations
       * - This operation returns only the number of direct members and the number of direct child user groups. It does not include information about indirect members or child groups.
       * - The external synchronization status field is empty when data is normal. It is populated only when data is out of sync between an external system, such as WeCom, and the internal system.
       *
       * @param request ListUserGroupsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserGroupsResponse
       */
      Models::ListUserGroupsResponse listUserGroupsWithOptions(const Models::ListUserGroupsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the multi-level user group tree of the current tenant.
       *
       * @description ## Request description
       * This operation queries the complete user group hierarchy for a specified tenant, including the basic information of each user group and the list of its direct child user groups. You can use the `tenantId` parameter to specify the ID of the tenant that you want to query. If you do not specify this parameter, the tenant ID of the caller is used by default.
       * ### Considerations
       * - This operation returns only the number of direct members and the number of direct child user groups. It does not include information about indirect members or child groups.
       * - The external synchronization status field is empty when data is normal. It is populated only when data is out of sync between an external system, such as WeCom, and the internal system.
       *
       * @param request ListUserGroupsRequest
       * @return ListUserGroupsResponse
       */
      Models::ListUserGroupsResponse listUserGroups(const Models::ListUserGroupsRequest &request);

      /**
       * @summary Queries the knowledge base directory content visible to the current OpenAPI user.
       *
       * @description ## Request description
       * - This operation returns the subdirectories and READY resources of a specified directory based on the frontend criteria of the enterprise knowledge base.
       * - The user identity and directory visibility scope are derived from the OpenAPI authentication context.
       * - If sourceTypes is specified, only resources are returned. The keyword parameter only searches the current directory level.
       *
       * @param request ListUserVisibleKnowledgeBaseContentsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserVisibleKnowledgeBaseContentsResponse
       */
      Models::ListUserVisibleKnowledgeBaseContentsResponse listUserVisibleKnowledgeBaseContentsWithOptions(const Models::ListUserVisibleKnowledgeBaseContentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the knowledge base directory content visible to the current OpenAPI user.
       *
       * @description ## Request description
       * - This operation returns the subdirectories and READY resources of a specified directory based on the frontend criteria of the enterprise knowledge base.
       * - The user identity and directory visibility scope are derived from the OpenAPI authentication context.
       * - If sourceTypes is specified, only resources are returned. The keyword parameter only searches the current directory level.
       *
       * @param request ListUserVisibleKnowledgeBaseContentsRequest
       * @return ListUserVisibleKnowledgeBaseContentsResponse
       */
      Models::ListUserVisibleKnowledgeBaseContentsResponse listUserVisibleKnowledgeBaseContents(const Models::ListUserVisibleKnowledgeBaseContentsRequest &request);

      /**
       * @summary Queries the list of enterprise knowledge bases visible to the current OpenAPI user.
       *
       * @description ## Request description
       * - This operation queries the visible enterprise knowledge bases for the platform user mapped by the OpenAPI authentication identity.
       * - Both the tenant and user identities are determined by the authentication context. Callers cannot expand the visibility scope through business parameters.
       * - `tenantId` is an optional common parameter. `keyword` can be used to filter by knowledge base name or description.
       *
       * @param request ListUserVisibleKnowledgeBasesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserVisibleKnowledgeBasesResponse
       */
      Models::ListUserVisibleKnowledgeBasesResponse listUserVisibleKnowledgeBasesWithOptions(const Models::ListUserVisibleKnowledgeBasesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of enterprise knowledge bases visible to the current OpenAPI user.
       *
       * @description ## Request description
       * - This operation queries the visible enterprise knowledge bases for the platform user mapped by the OpenAPI authentication identity.
       * - Both the tenant and user identities are determined by the authentication context. Callers cannot expand the visibility scope through business parameters.
       * - `tenantId` is an optional common parameter. `keyword` can be used to filter by knowledge base name or description.
       *
       * @param request ListUserVisibleKnowledgeBasesRequest
       * @return ListUserVisibleKnowledgeBasesResponse
       */
      Models::ListUserVisibleKnowledgeBasesResponse listUserVisibleKnowledgeBases(const Models::ListUserVisibleKnowledgeBasesRequest &request);

      /**
       * @summary Performs a paging query for the list of tenant members.
       *
       * @description Performs a paging query for the list of tenant members by using OpenAPI.
       *     Business orchestration:
       *     1. Parse filter conditions (roleCodes → role_ids).
       *     2. Invoke UserTenantMappingRepository.query_paged_tenant_members to perform a paging query.
       *     3. Convert role_id in the result to roleCode and assemble the response.
       *     Error codes:
       *     - Throws a fault when the roleCode parameter is invalid.
       *
       * @param tmpReq ListUsersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUsersResponse
       */
      Models::ListUsersResponse listUsersWithOptions(const Models::ListUsersRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for the list of tenant members.
       *
       * @description Performs a paging query for the list of tenant members by using OpenAPI.
       *     Business orchestration:
       *     1. Parse filter conditions (roleCodes → role_ids).
       *     2. Invoke UserTenantMappingRepository.query_paged_tenant_members to perform a paging query.
       *     3. Convert role_id in the result to roleCode and assemble the response.
       *     Error codes:
       *     - Throws a fault when the roleCode parameter is invalid.
       *
       * @param request ListUsersRequest
       * @return ListUsersResponse
       */
      Models::ListUsersResponse listUsers(const Models::ListUsersRequest &request);

      /**
       * @summary Queries the subdirectories and resources under a specified knowledge base directory visible to a digital employee.
       *
       * @description ## Request description
       * - This operation queries all subdirectories and resources under a specified knowledge base directory for a specific digital employee.
       * - The user must have the USE permission on the target digital employee, and the digital employee must have access to the directory and its subdirectories specified in the request.
       * - You must provide the digital employee name (operatingObjectName) and the ID of the directory to query (directoryId) in the request. Other parameters such as pagination information and sorting methods are optional.
       * - The response includes a list of subdirectories and resources under the directory, and supports pagination by page number.
       * - The sourceStatus field is fixed to filter resources in the READY state.
       * - For security purposes, tenant_id and user_id are obtained only from the authenticated identity. Even if the caller passes them in the request body, they are ignored.
       *
       * @param tmpReq ListVisibleKnowledgeBaseContentsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVisibleKnowledgeBaseContentsResponse
       */
      Models::ListVisibleKnowledgeBaseContentsResponse listVisibleKnowledgeBaseContentsWithOptions(const Models::ListVisibleKnowledgeBaseContentsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the subdirectories and resources under a specified knowledge base directory visible to a digital employee.
       *
       * @description ## Request description
       * - This operation queries all subdirectories and resources under a specified knowledge base directory for a specific digital employee.
       * - The user must have the USE permission on the target digital employee, and the digital employee must have access to the directory and its subdirectories specified in the request.
       * - You must provide the digital employee name (operatingObjectName) and the ID of the directory to query (directoryId) in the request. Other parameters such as pagination information and sorting methods are optional.
       * - The response includes a list of subdirectories and resources under the directory, and supports pagination by page number.
       * - The sourceStatus field is fixed to filter resources in the READY state.
       * - For security purposes, tenant_id and user_id are obtained only from the authenticated identity. Even if the caller passes them in the request body, they are ignored.
       *
       * @param request ListVisibleKnowledgeBaseContentsRequest
       * @return ListVisibleKnowledgeBaseContentsResponse
       */
      Models::ListVisibleKnowledgeBaseContentsResponse listVisibleKnowledgeBaseContents(const Models::ListVisibleKnowledgeBaseContentsRequest &request);

      /**
       * @summary Queries the top-level directories of the enterprise knowledge base accessible to a digital employee.
       *
       * @description ## Request description
       * - This API operation retrieves the list of top-level directories in the knowledge base that are visible to a specified digital employee (operation object) within the enterprise.
       *
       * @param request ListVisibleKnowledgeBasesRequest
       * @param headers ListVisibleKnowledgeBasesHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVisibleKnowledgeBasesResponse
       */
      Models::ListVisibleKnowledgeBasesResponse listVisibleKnowledgeBasesWithOptions(const Models::ListVisibleKnowledgeBasesRequest &request, const Models::ListVisibleKnowledgeBasesHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the top-level directories of the enterprise knowledge base accessible to a digital employee.
       *
       * @description ## Request description
       * - This API operation retrieves the list of top-level directories in the knowledge base that are visible to a specified digital employee (operation object) within the enterprise.
       *
       * @param request ListVisibleKnowledgeBasesRequest
       * @return ListVisibleKnowledgeBasesResponse
       */
      Models::ListVisibleKnowledgeBasesResponse listVisibleKnowledgeBases(const Models::ListVisibleKnowledgeBasesRequest &request);

      /**
       * @summary Lists all historical artifacts of a work item that authorized members can access.
       *
       * @description Lists all historical artifacts of a work item that authorized members can access.
       *
       * @param request ListWorkItemArtifactsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkItemArtifactsResponse
       */
      Models::ListWorkItemArtifactsResponse listWorkItemArtifactsWithOptions(const Models::ListWorkItemArtifactsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all historical artifacts of a work item that authorized members can access.
       *
       * @description Lists all historical artifacts of a work item that authorized members can access.
       *
       * @param request ListWorkItemArtifactsRequest
       * @return ListWorkItemArtifactsResponse
       */
      Models::ListWorkItemArtifactsResponse listWorkItemArtifacts(const Models::ListWorkItemArtifactsRequest &request);

      /**
       * @summary Lists work items visible to valid members in the current workspace with pagination. Supports both page/pageSize and nextToken/maxResults parameters, with token-based pagination taking precedence.
       *
       * @description Lists work items visible to valid members in the current workspace with pagination. Supports both page/pageSize and nextToken/maxResults parameters, with token-based pagination taking precedence.
       *
       * @param tmpReq ListWorkItemsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkItemsResponse
       */
      Models::ListWorkItemsResponse listWorkItemsWithOptions(const Models::ListWorkItemsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists work items visible to valid members in the current workspace with pagination. Supports both page/pageSize and nextToken/maxResults parameters, with token-based pagination taking precedence.
       *
       * @description Lists work items visible to valid members in the current workspace with pagination. Supports both page/pageSize and nextToken/maxResults parameters, with token-based pagination taking precedence.
       *
       * @param request ListWorkItemsRequest
       * @return ListWorkItemsResponse
       */
      Models::ListWorkItemsResponse listWorkItems(const Models::ListWorkItemsRequest &request);

      /**
       * @summary Performs a paged query of workflow instances visible to the current invoker in a specified collaboration space, and supports paging, filtering by status, external requirement ID, initiator, keyword, and sorting conditions.
       *
       * @description Reuses the detail projection to avoid mixing the work item list with the instance status.
       *
       * @param request ListWorkflowInstancesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkflowInstancesResponse
       */
      Models::ListWorkflowInstancesResponse listWorkflowInstancesWithOptions(const Models::ListWorkflowInstancesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query of workflow instances visible to the current invoker in a specified collaboration space, and supports paging, filtering by status, external requirement ID, initiator, keyword, and sorting conditions.
       *
       * @description Reuses the detail projection to avoid mixing the work item list with the instance status.
       *
       * @param request ListWorkflowInstancesRequest
       * @return ListWorkflowInstancesResponse
       */
      Models::ListWorkflowInstancesResponse listWorkflowInstances(const Models::ListWorkflowInstancesRequest &request);

      /**
       * @summary Queries the list of workflow template versions.
       *
       * @description Queries all versions of a workflow template for valid members. Returns draft and submitted versions in descending order of version number, and marks the unique effective version.
       *
       * @param request ListWorkflowTemplateVersionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkflowTemplateVersionsResponse
       */
      Models::ListWorkflowTemplateVersionsResponse listWorkflowTemplateVersionsWithOptions(const Models::ListWorkflowTemplateVersionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of workflow template versions.
       *
       * @description Queries all versions of a workflow template for valid members. Returns draft and submitted versions in descending order of version number, and marks the unique effective version.
       *
       * @param request ListWorkflowTemplateVersionsRequest
       * @return ListWorkflowTemplateVersionsResponse
       */
      Models::ListWorkflowTemplateVersionsResponse listWorkflowTemplateVersions(const Models::ListWorkflowTemplateVersionsRequest &request);

      /**
       * @summary Lists valid templates in the current collaboration space with pagination. Both page/pageSize and nextToken/maxResults are supported, and tokens take precedence.
       *
       * @description Searches for valid templates in the current collaboration workspace with pagination for valid members. Both page/pageSize and nextToken/maxResults are supported, but the token takes precedence.
       *
       * @param request ListWorkflowTemplatesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkflowTemplatesResponse
       */
      Models::ListWorkflowTemplatesResponse listWorkflowTemplatesWithOptions(const Models::ListWorkflowTemplatesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists valid templates in the current collaboration space with pagination. Both page/pageSize and nextToken/maxResults are supported, and tokens take precedence.
       *
       * @description Searches for valid templates in the current collaboration workspace with pagination for valid members. Both page/pageSize and nextToken/maxResults are supported, but the token takes precedence.
       *
       * @param request ListWorkflowTemplatesRequest
       * @return ListWorkflowTemplatesResponse
       */
      Models::ListWorkflowTemplatesResponse listWorkflowTemplates(const Models::ListWorkflowTemplatesRequest &request);

      /**
       * @summary Marks to-do items as read.
       *
       * @description Marks to-do items as read for the current user. The markAllRead parameter takes precedence over todoIds. If both are empty, no error is returned.
       *
       * @param tmpReq MarkTodosReadRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return MarkTodosReadResponse
       */
      Models::MarkTodosReadResponse markTodosReadWithOptions(const Models::MarkTodosReadRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Marks to-do items as read.
       *
       * @description Marks to-do items as read for the current user. The markAllRead parameter takes precedence over todoIds. If both are empty, no error is returned.
       *
       * @param request MarkTodosReadRequest
       * @return MarkTodosReadResponse
       */
      Models::MarkTodosReadResponse markTodosRead(const Models::MarkTodosReadRequest &request);

      /**
       * @summary Moves a resource in a collaboration workspace.
       *
       * @description Only active members who created the resource or storage management administrators can shift a resource within the physical folder tree of the same workspace. The source and target must be valid and distinct folder IDs, and the resource must reside in the source folder. Referenced resources are read-only. The sourceId is preserved and not re-parsed. A successful local attach does not guarantee downstream path synchronization. Duplicate requests may report that the resource is not in the source folder. Query the location first.
       *
       * @param request MoveGroupResourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return MoveGroupResourceResponse
       */
      Models::MoveGroupResourceResponse moveGroupResourceWithOptions(const Models::MoveGroupResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Moves a resource in a collaboration workspace.
       *
       * @description Only active members who created the resource or storage management administrators can shift a resource within the physical folder tree of the same workspace. The source and target must be valid and distinct folder IDs, and the resource must reside in the source folder. Referenced resources are read-only. The sourceId is preserved and not re-parsed. A successful local attach does not guarantee downstream path synchronization. Duplicate requests may report that the resource is not in the source folder. Query the location first.
       *
       * @param request MoveGroupResourceRequest
       * @return MoveGroupResourceResponse
       */
      Models::MoveGroupResourceResponse moveGroupResource(const Models::MoveGroupResourceRequest &request);

      /**
       * @summary Moves a specified resource between directories in an enterprise knowledge base. Management permissions are required.
       *
       * @description ## Request description
       * - **Authentication process**:
       *   1. Basic authentication is handled uniformly by the root router (`request.state.openapi_identity`).
       *   2. This handler verifies the `DEVELOPMENT_KB_MANAGE` feature permission.
       * - **Operation steps**:
       *   1. Check that the source directory and target directory are not the same.
       *   2. Confirm that the target directory exists.
       *   3. Verify that the resource to be moved is actually located in the source directory.
       *   4. Update the directory binding relationship of the resource.
       *   5. Make a best-effort attempt to update `source.settings["knowledge_id"]` to the target knowledge base ID.
       *   6. Make a best-effort attempt to notify DocumentAgent to synchronize `knowledge_id` and `update_time`.
       * - **Security constraints**:
       *   - `tenant_id` and `user_id` must come from the authenticated identity.
       *   - The caller must have KB management permissions.
       *
       * @param request MoveKnowledgeBaseResourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return MoveKnowledgeBaseResourceResponse
       */
      Models::MoveKnowledgeBaseResourceResponse moveKnowledgeBaseResourceWithOptions(const Models::MoveKnowledgeBaseResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Moves a specified resource between directories in an enterprise knowledge base. Management permissions are required.
       *
       * @description ## Request description
       * - **Authentication process**:
       *   1. Basic authentication is handled uniformly by the root router (`request.state.openapi_identity`).
       *   2. This handler verifies the `DEVELOPMENT_KB_MANAGE` feature permission.
       * - **Operation steps**:
       *   1. Check that the source directory and target directory are not the same.
       *   2. Confirm that the target directory exists.
       *   3. Verify that the resource to be moved is actually located in the source directory.
       *   4. Update the directory binding relationship of the resource.
       *   5. Make a best-effort attempt to update `source.settings["knowledge_id"]` to the target knowledge base ID.
       *   6. Make a best-effort attempt to notify DocumentAgent to synchronize `knowledge_id` and `update_time`.
       * - **Security constraints**:
       *   - `tenant_id` and `user_id` must come from the authenticated identity.
       *   - The caller must have KB management permissions.
       *
       * @param request MoveKnowledgeBaseResourceRequest
       * @return MoveKnowledgeBaseResourceResponse
       */
      Models::MoveKnowledgeBaseResourceResponse moveKnowledgeBaseResource(const Models::MoveKnowledgeBaseResourceRequest &request);

      /**
       * @summary Moves a specified resource between the personal directories of a user.
       *
       * @description ## Request description
       * - **The source directory and the destination directory cannot be the same**. Otherwise, the `ERR.Robject.UserDirectory.InvalidOperation` error is returned.
       * - **The destination directory must exist**. Otherwise, the `ERR.Robject.UserDirectory.DirectoryNotFound` error is returned.
       * - **The resource to be moved must exist in the source directory**. Otherwise, the `ERR.Robject.UserDirectory.ResourceNotInDirectory` error is returned.
       * - After the resource is moved, the system attempts to notify DocumentAgent to update the new path (source_path) of the resource. This step is best-effort. Even if it fails, the overall success status of the operation is not affected, and only an error log is recorded.
       * - For security purposes, the value of tenant_id can only be obtained from the authenticated identity information.
       *
       * @param request MoveResourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return MoveResourceResponse
       */
      Models::MoveResourceResponse moveResourceWithOptions(const Models::MoveResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Moves a specified resource between the personal directories of a user.
       *
       * @description ## Request description
       * - **The source directory and the destination directory cannot be the same**. Otherwise, the `ERR.Robject.UserDirectory.InvalidOperation` error is returned.
       * - **The destination directory must exist**. Otherwise, the `ERR.Robject.UserDirectory.DirectoryNotFound` error is returned.
       * - **The resource to be moved must exist in the source directory**. Otherwise, the `ERR.Robject.UserDirectory.ResourceNotInDirectory` error is returned.
       * - After the resource is moved, the system attempts to notify DocumentAgent to update the new path (source_path) of the resource. This step is best-effort. Even if it fails, the overall success status of the operation is not affected, and only an error log is recorded.
       * - For security purposes, the value of tenant_id can only be obtained from the authenticated identity information.
       *
       * @param request MoveResourceRequest
       * @return MoveResourceResponse
       */
      Models::MoveResourceResponse moveResource(const Models::MoveResourceRequest &request);

      /**
       * @summary Takes service notices offline.
       *
       * @description ## Request description
       * Takes a platform announcement offline idempotently based on the announcement ID. Returns `changed=true` when a PUBLISHED announcement is taken offline for the first time. Returns `changed=false` if the announcement is already offline or expired.
       * The calling identity must belong to the system O&M tenant and have announcement management permissions.
       *
       * @param request OfflineAnnouncementRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return OfflineAnnouncementResponse
       */
      Models::OfflineAnnouncementResponse offlineAnnouncementWithOptions(const Models::OfflineAnnouncementRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Takes service notices offline.
       *
       * @description ## Request description
       * Takes a platform announcement offline idempotently based on the announcement ID. Returns `changed=true` when a PUBLISHED announcement is taken offline for the first time. Returns `changed=false` if the announcement is already offline or expired.
       * The calling identity must belong to the system O&M tenant and have announcement management permissions.
       *
       * @param request OfflineAnnouncementRequest
       * @return OfflineAnnouncementResponse
       */
      Models::OfflineAnnouncementResponse offlineAnnouncement(const Models::OfflineAnnouncementRequest &request);

      /**
       * @summary Pauses the entire workflow bound to a work item by an active member.
       *
       * @description Pauses the entire workflow bound to a work item by an active member.
       *
       * @param request PauseWorkItemRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return PauseWorkItemResponse
       */
      Models::PauseWorkItemResponse pauseWorkItemWithOptions(const Models::PauseWorkItemRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pauses the entire workflow bound to a work item by an active member.
       *
       * @description Pauses the entire workflow bound to a work item by an active member.
       *
       * @param request PauseWorkItemRequest
       * @return PauseWorkItemResponse
       */
      Models::PauseWorkItemResponse pauseWorkItem(const Models::PauseWorkItemRequest &request);

      /**
       * @summary Previews materials in a collaboration workspace.
       *
       * @description Valid members can preview physical or referenced materials in a specified workspace. Read access is denied for cross-workspace, unreferenced, or invisible materials.
       *
       * @param request PreviewGroupSourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return PreviewGroupSourceResponse
       */
      Models::PreviewGroupSourceResponse previewGroupSourceWithOptions(const Models::PreviewGroupSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Previews materials in a collaboration workspace.
       *
       * @description Valid members can preview physical or referenced materials in a specified workspace. Read access is denied for cross-workspace, unreferenced, or invisible materials.
       *
       * @param request PreviewGroupSourceRequest
       * @return PreviewGroupSourceResponse
       */
      Models::PreviewGroupSourceResponse previewGroupSource(const Models::PreviewGroupSourceRequest &request);

      /**
       * @summary Previews the content of a specified knowledge item in an enterprise knowledge base.
       *
       * @description ## Request description
       * - This operation previews the content of a specified knowledge item in an enterprise knowledge base.
       * - You must have the `DEVELOPMENT_KB_VIEW` feature permission to call this API operation.
       * - `sourceId` is a required parameter used to identify the knowledge item to preview.
       * - The optional `tenantId` parameter allows you to specify a tenant ID. If not provided, the default tenant ID of the caller is used.
       * - Multiple preview types are supported, including but not limited to images, audio, video, and text.
       *
       * @param request PreviewKnowledgeBaseSourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return PreviewKnowledgeBaseSourceResponse
       */
      Models::PreviewKnowledgeBaseSourceResponse previewKnowledgeBaseSourceWithOptions(const Models::PreviewKnowledgeBaseSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Previews the content of a specified knowledge item in an enterprise knowledge base.
       *
       * @description ## Request description
       * - This operation previews the content of a specified knowledge item in an enterprise knowledge base.
       * - You must have the `DEVELOPMENT_KB_VIEW` feature permission to call this API operation.
       * - `sourceId` is a required parameter used to identify the knowledge item to preview.
       * - The optional `tenantId` parameter allows you to specify a tenant ID. If not provided, the default tenant ID of the caller is used.
       * - Multiple preview types are supported, including but not limited to images, audio, video, and text.
       *
       * @param request PreviewKnowledgeBaseSourceRequest
       * @return PreviewKnowledgeBaseSourceResponse
       */
      Models::PreviewKnowledgeBaseSourceResponse previewKnowledgeBaseSource(const Models::PreviewKnowledgeBaseSourceRequest &request);

      /**
       * @summary Previews output files or non-file outputs.
       *
       * @description Previews the outputs that the current calling user has permission to access based on the output item ID. This operation supports managed versions, archived history, unversioned history, and non-file outputs such as emails and slide decks. If a short-term preview or download URL is returned, you must call this operation again after the URL expires.
       *
       * @param request PreviewOutputFileRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return PreviewOutputFileResponse
       */
      Models::PreviewOutputFileResponse previewOutputFileWithOptions(const Models::PreviewOutputFileRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Previews output files or non-file outputs.
       *
       * @description Previews the outputs that the current calling user has permission to access based on the output item ID. This operation supports managed versions, archived history, unversioned history, and non-file outputs such as emails and slide decks. If a short-term preview or download URL is returned, you must call this operation again after the URL expires.
       *
       * @param request PreviewOutputFileRequest
       * @return PreviewOutputFileResponse
       */
      Models::PreviewOutputFileResponse previewOutputFile(const Models::PreviewOutputFileRequest &request);

      /**
       * @summary Previews specified knowledge content in a user\\"s personal directory.
       *
       * @description ## Request description
       * - This operation allows users to preview only resources in their own personal directory.
       * - The authentication process includes basic authentication and data source ownership verification to ensure that requesters can access only the knowledge in their personal directory.
       * - You must provide the unique identifier of the knowledge, sourceId, in the request. The system queries and returns the corresponding preview information based on this ID and the tenant information of the user.
       * - Multiple preview types are supported, such as images, audio, and video. The system returns the corresponding preview URL or direct content display based on the type.
       *
       * @param request PreviewPersonalSourceRequest
       * @param headers PreviewPersonalSourceHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return PreviewPersonalSourceResponse
       */
      Models::PreviewPersonalSourceResponse previewPersonalSourceWithOptions(const Models::PreviewPersonalSourceRequest &request, const Models::PreviewPersonalSourceHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Previews specified knowledge content in a user\\"s personal directory.
       *
       * @description ## Request description
       * - This operation allows users to preview only resources in their own personal directory.
       * - The authentication process includes basic authentication and data source ownership verification to ensure that requesters can access only the knowledge in their personal directory.
       * - You must provide the unique identifier of the knowledge, sourceId, in the request. The system queries and returns the corresponding preview information based on this ID and the tenant information of the user.
       * - Multiple preview types are supported, such as images, audio, and video. The system returns the corresponding preview URL or direct content display based on the type.
       *
       * @param request PreviewPersonalSourceRequest
       * @return PreviewPersonalSourceResponse
       */
      Models::PreviewPersonalSourceResponse previewPersonalSource(const Models::PreviewPersonalSourceRequest &request);

      /**
       * @summary Performs a paged query on primary object data by operating object name, supporting paging, filtering, and search.
       *
       * @description ## Request description
       * - This API is used to perform a paged query for related primary object data with paging based on a given operating object name (such as customer_1).
       * - Supports searching by keyword and allows you to configure the Settings for whether to return only objects marked as favorites.
       * - You can use complex filter conditions to further filter the results, including but not limited to logical operators such as equal to, not equal to, greater than, and less than.
       * - If the primary object type is not configured, an empty result set is returned.
       * - The data included in the request undergoes authentication and filtering to ensure security and accuracy.
       *
       * @param request QueryPrimaryObjectDataRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryPrimaryObjectDataResponse
       */
      Models::QueryPrimaryObjectDataResponse queryPrimaryObjectDataWithOptions(const Models::QueryPrimaryObjectDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on primary object data by operating object name, supporting paging, filtering, and search.
       *
       * @description ## Request description
       * - This API is used to perform a paged query for related primary object data with paging based on a given operating object name (such as customer_1).
       * - Supports searching by keyword and allows you to configure the Settings for whether to return only objects marked as favorites.
       * - You can use complex filter conditions to further filter the results, including but not limited to logical operators such as equal to, not equal to, greater than, and less than.
       * - If the primary object type is not configured, an empty result set is returned.
       * - The data included in the request undergoes authentication and filtering to ensure security and accuracy.
       *
       * @param request QueryPrimaryObjectDataRequest
       * @return QueryPrimaryObjectDataResponse
       */
      Models::QueryPrimaryObjectDataResponse queryPrimaryObjectData(const Models::QueryPrimaryObjectDataRequest &request);

      /**
       * @summary Queries the semantic knowledge related to user queries.
       *
       * @description Exposes only the schema_knowledge semantic recall capability of smart-query. The CLI maps to ``winnexo semantic query``. The ``tenantId`` is passed as a common parameter, and the ``userId`` is read only from the token identity. Overriding it in the request body is prohibited. The service validates the ownership of ``graphName + agentName``, the active graph, the agent enablement status, and the USE permissions of the current user. If an agent with the same name exists across graphs, the operation fails and closes, and then ``outputs=[schema_knowledge]`` is fixed.
       *
       * @param request QuerySemanticKnowledgeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySemanticKnowledgeResponse
       */
      Models::QuerySemanticKnowledgeResponse querySemanticKnowledgeWithOptions(const Models::QuerySemanticKnowledgeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the semantic knowledge related to user queries.
       *
       * @description Exposes only the schema_knowledge semantic recall capability of smart-query. The CLI maps to ``winnexo semantic query``. The ``tenantId`` is passed as a common parameter, and the ``userId`` is read only from the token identity. Overriding it in the request body is prohibited. The service validates the ownership of ``graphName + agentName``, the active graph, the agent enablement status, and the USE permissions of the current user. If an agent with the same name exists across graphs, the operation fails and closes, and then ``outputs=[schema_knowledge]`` is fixed.
       *
       * @param request QuerySemanticKnowledgeRequest
       * @return QuerySemanticKnowledgeResponse
       */
      Models::QuerySemanticKnowledgeResponse querySemanticKnowledge(const Models::QuerySemanticKnowledgeRequest &request);

      /**
       * @summary Queries the overview of source retrieval and usage.
       *
       * @description Queries the overview of source retrieve and usage. Returns only the data for the current query purpose without other report sections. For enterprises, only knowledge base super administrators are allowed. For a single workspace, storage management administrators or the SUPER_ADMIN of the current tenant platform are allowed. For all workspaces, only the platform SUPER_ADMIN is allowed. This feature is not available for individual users, and group credentials cannot be used across workspaces. The time range is based on the reporting and ingestion time, which is left-closed and right-open, with a maximum span of 366 days. Knowledge bases are filtered based on the current attach. The three APIs do not guarantee the same snapshot across requests.
       *
       * @param tmpReq QuerySourceUsageSummaryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySourceUsageSummaryResponse
       */
      Models::QuerySourceUsageSummaryResponse querySourceUsageSummaryWithOptions(const Models::QuerySourceUsageSummaryRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the overview of source retrieval and usage.
       *
       * @description Queries the overview of source retrieve and usage. Returns only the data for the current query purpose without other report sections. For enterprises, only knowledge base super administrators are allowed. For a single workspace, storage management administrators or the SUPER_ADMIN of the current tenant platform are allowed. For all workspaces, only the platform SUPER_ADMIN is allowed. This feature is not available for individual users, and group credentials cannot be used across workspaces. The time range is based on the reporting and ingestion time, which is left-closed and right-open, with a maximum span of 366 days. Knowledge bases are filtered based on the current attach. The three APIs do not guarantee the same snapshot across requests.
       *
       * @param request QuerySourceUsageSummaryRequest
       * @return QuerySourceUsageSummaryResponse
       */
      Models::QuerySourceUsageSummaryResponse querySourceUsageSummary(const Models::QuerySourceUsageSummaryRequest &request);

      /**
       * @summary Queries the retrieval and usage trends of sources over time.
       *
       * @description Queries the source retrieve and usage time trends. Returns only the data for the current query purpose without attaching other report sections. For enterprises, only knowledge base super administrators are allowed. For a single workspace, storage management administrators or the SUPER_ADMIN of the current tenant platform are allowed. For all workspaces, only the platform SUPER_ADMIN is allowed. This feature is not available for individual users, and group credentials cannot be used across workspaces. The time refers to the reported ingestion time, which is left-closed and right-open, with a maximum span of 366 days. Knowledge bases are filtered based on current bindings. The three APIs do not guarantee the same snapshot across requests.
       *
       * @param tmpReq QuerySourceUsageTrendRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySourceUsageTrendResponse
       */
      Models::QuerySourceUsageTrendResponse querySourceUsageTrendWithOptions(const Models::QuerySourceUsageTrendRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the retrieval and usage trends of sources over time.
       *
       * @description Queries the source retrieve and usage time trends. Returns only the data for the current query purpose without attaching other report sections. For enterprises, only knowledge base super administrators are allowed. For a single workspace, storage management administrators or the SUPER_ADMIN of the current tenant platform are allowed. For all workspaces, only the platform SUPER_ADMIN is allowed. This feature is not available for individual users, and group credentials cannot be used across workspaces. The time refers to the reported ingestion time, which is left-closed and right-open, with a maximum span of 366 days. Knowledge bases are filtered based on current bindings. The three APIs do not guarantee the same snapshot across requests.
       *
       * @param request QuerySourceUsageTrendRequest
       * @return QuerySourceUsageTrendResponse
       */
      Models::QuerySourceUsageTrendResponse querySourceUsageTrend(const Models::QuerySourceUsageTrendRequest &request);

      /**
       * @summary Queries the organization synchronization results.
       *
       * @description Queries the execution status and results of an organization synchronization task based on the task ID.
       *     Task status transitions: PENDING → RUNNING → COMPLETED / FAILED / TIMEOUT / CANCELED.
       *     Recommended client polling interval: 3 to 5 seconds.
       *
       * @param request QuerySyncResultRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySyncResultResponse
       */
      Models::QuerySyncResultResponse querySyncResultWithOptions(const Models::QuerySyncResultRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the organization synchronization results.
       *
       * @description Queries the execution status and results of an organization synchronization task based on the task ID.
       *     Task status transitions: PENDING → RUNNING → COMPLETED / FAILED / TIMEOUT / CANCELED.
       *     Recommended client polling interval: 3 to 5 seconds.
       *
       * @param request QuerySyncResultRequest
       * @return QuerySyncResultResponse
       */
      Models::QuerySyncResultResponse querySyncResult(const Models::QuerySyncResultRequest &request);

      /**
       * @summary Queries the grouped view of the work item feed for valid members by using server-side cursor pagination.
       *
       * @description Queries the grouped view of the work item feed for valid members by using server-side cursor pagination.
       *
       * @param tmpReq QueryWorkItemFeedRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryWorkItemFeedResponse
       */
      Models::QueryWorkItemFeedResponse queryWorkItemFeedWithOptions(const Models::QueryWorkItemFeedRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the grouped view of the work item feed for valid members by using server-side cursor pagination.
       *
       * @description Queries the grouped view of the work item feed for valid members by using server-side cursor pagination.
       *
       * @param request QueryWorkItemFeedRequest
       * @return QueryWorkItemFeedResponse
       */
      Models::QueryWorkItemFeedResponse queryWorkItemFeed(const Models::QueryWorkItemFeedRequest &request);

      /**
       * @summary Generates next-step recommendations for a session.
       *
       * @description ## Request description
       * Invokes an LLM to generate 0 to 3 next-step recommendations, such as follow-up questions or recommended skills to execute, based on the most recent N messages in a session and the skills attached to the agent.
       * - `sessionId`: The session ID. This parameter is required. You can only specify a session that the current authentication user has permissions to access.
       * - `recentMessageCount`: The number of recent messages used to assemble the contextual information. Valid values: 1 to 30. Default value: 10, which is approximately 5 rounds of user and assistant conversations.
       * - `customPrompt`: The custom recommendation instruction, which can be up to 10,000 characters in length. This instruction is injected into the default recommendation template before the output format constraints. The output is still subject to the JSON format and type constraints of the template.
       * - `outputType`: The output type filter. Valid values: followUpOnly for follow-up recommendations only (default), skillOnly for skill recommendations only, and both for generating both types.
       * Unlike internal endpoints, OpenAPI API calls are not restricted by the next-step recommendation toggle in user personal settings and always execute recommendation generation.
       *
       * @param request RecommendNextActionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RecommendNextActionsResponse
       */
      Models::RecommendNextActionsResponse recommendNextActionsWithOptions(const Models::RecommendNextActionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates next-step recommendations for a session.
       *
       * @description ## Request description
       * Invokes an LLM to generate 0 to 3 next-step recommendations, such as follow-up questions or recommended skills to execute, based on the most recent N messages in a session and the skills attached to the agent.
       * - `sessionId`: The session ID. This parameter is required. You can only specify a session that the current authentication user has permissions to access.
       * - `recentMessageCount`: The number of recent messages used to assemble the contextual information. Valid values: 1 to 30. Default value: 10, which is approximately 5 rounds of user and assistant conversations.
       * - `customPrompt`: The custom recommendation instruction, which can be up to 10,000 characters in length. This instruction is injected into the default recommendation template before the output format constraints. The output is still subject to the JSON format and type constraints of the template.
       * - `outputType`: The output type filter. Valid values: followUpOnly for follow-up recommendations only (default), skillOnly for skill recommendations only, and both for generating both types.
       * Unlike internal endpoints, OpenAPI API calls are not restricted by the next-step recommendation toggle in user personal settings and always execute recommendation generation.
       *
       * @param request RecommendNextActionsRequest
       * @return RecommendNextActionsResponse
       */
      Models::RecommendNextActionsResponse recommendNextActions(const Models::RecommendNextActionsRequest &request);

      /**
       * @summary Registers permissions for in-app resources in batches.
       *
       * @description Checks the MANAGE permissions for all applications and then performs an atomic batch registration.
       *
       * @param tmpReq RegisterAppResourcePermissionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RegisterAppResourcePermissionsResponse
       */
      Models::RegisterAppResourcePermissionsResponse registerAppResourcePermissionsWithOptions(const Models::RegisterAppResourcePermissionsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers permissions for in-app resources in batches.
       *
       * @description Checks the MANAGE permissions for all applications and then performs an atomic batch registration.
       *
       * @param request RegisterAppResourcePermissionsRequest
       * @return RegisterAppResourcePermissionsResponse
       */
      Models::RegisterAppResourcePermissionsResponse registerAppResourcePermissions(const Models::RegisterAppResourcePermissionsRequest &request);

      /**
       * @summary Incrementally dissociates digital employees from the current workspace. The workspace must retain at least one employee. If a business scope is configured, the workspace must also retain employees that match the scope graph.
       *
       * @description Removes the bindings of digital employees in the workspace and retains the graph employees required by the configured business scope.
       *
       * @param tmpReq RemoveCollaborationGroupAgentsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveCollaborationGroupAgentsResponse
       */
      Models::RemoveCollaborationGroupAgentsResponse removeCollaborationGroupAgentsWithOptions(const Models::RemoveCollaborationGroupAgentsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Incrementally dissociates digital employees from the current workspace. The workspace must retain at least one employee. If a business scope is configured, the workspace must also retain employees that match the scope graph.
       *
       * @description Removes the bindings of digital employees in the workspace and retains the graph employees required by the configured business scope.
       *
       * @param request RemoveCollaborationGroupAgentsRequest
       * @return RemoveCollaborationGroupAgentsResponse
       */
      Models::RemoveCollaborationGroupAgentsResponse removeCollaborationGroupAgents(const Models::RemoveCollaborationGroupAgentsRequest &request);

      /**
       * @summary Removes specified human members from a workspace and clears their associations within the workspace. Primary administrators and the caller are protected. If the list includes a protected member, the entire batch is rejected.
       *
       * @description Removes human members in batches. Primary administrators and the caller are protected.
       *
       * @param tmpReq RemoveCollaborationGroupMembersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveCollaborationGroupMembersResponse
       */
      Models::RemoveCollaborationGroupMembersResponse removeCollaborationGroupMembersWithOptions(const Models::RemoveCollaborationGroupMembersRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes specified human members from a workspace and clears their associations within the workspace. Primary administrators and the caller are protected. If the list includes a protected member, the entire batch is rejected.
       *
       * @description Removes human members in batches. Primary administrators and the caller are protected.
       *
       * @param request RemoveCollaborationGroupMembersRequest
       * @return RemoveCollaborationGroupMembersResponse
       */
      Models::RemoveCollaborationGroupMembersResponse removeCollaborationGroupMembers(const Models::RemoveCollaborationGroupMembersRequest &request);

      /**
       * @summary Removes a user from a tenant.
       *
       * @description Removes a user from a tenant through OpenAPI.
       *     Business orchestration:
       *     1. Obtain the tenant_id from the identity.
       *     2. Call delete_user_from_tenant (which includes built-in protection for the last super administrator).
       *     3. Return a success response.
       *     This operation performs the following actions:
       *     - Removes all role associations of the user within the tenant.
       *     - Removes all user group associations of the user within the tenant.
       *     - Revokes all digital employee usage authorizations of the user within the tenant.
       *     - Deletes the user-tenant mapping.
       *
       * @param request RemoveUserRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveUserResponse
       */
      Models::RemoveUserResponse removeUserWithOptions(const Models::RemoveUserRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a user from a tenant.
       *
       * @description Removes a user from a tenant through OpenAPI.
       *     Business orchestration:
       *     1. Obtain the tenant_id from the identity.
       *     2. Call delete_user_from_tenant (which includes built-in protection for the last super administrator).
       *     3. Return a success response.
       *     This operation performs the following actions:
       *     - Removes all role associations of the user within the tenant.
       *     - Removes all user group associations of the user within the tenant.
       *     - Revokes all digital employee usage authorizations of the user within the tenant.
       *     - Deletes the user-tenant mapping.
       *
       * @param request RemoveUserRequest
       * @return RemoveUserResponse
       */
      Models::RemoveUserResponse removeUser(const Models::RemoveUserRequest &request);

      /**
       * @summary Removes direct membership of multiple users from a specified user group.
       *
       * @description ## Request description
       * - This API operation removes the direct membership of one or more users from a specified user group by using the user group ID and user IDs.
       * - The `userIds` parameter accepts an array of integers, which represents the list of platform user IDs to be removed.
       * - If a user to be removed is not a direct member of the user group, the final result count is not affected.
       * - After the API operation is called, the actual number of removed members and the number of members before the request are returned.
       * - This operation requires the corresponding permissions and is recorded in ActionTrail.
       *
       * @param tmpReq RemoveUserGroupMembersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveUserGroupMembersResponse
       */
      Models::RemoveUserGroupMembersResponse removeUserGroupMembersWithOptions(const Models::RemoveUserGroupMembersRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes direct membership of multiple users from a specified user group.
       *
       * @description ## Request description
       * - This API operation removes the direct membership of one or more users from a specified user group by using the user group ID and user IDs.
       * - The `userIds` parameter accepts an array of integers, which represents the list of platform user IDs to be removed.
       * - If a user to be removed is not a direct member of the user group, the final result count is not affected.
       * - After the API operation is called, the actual number of removed members and the number of members before the request are returned.
       * - This operation requires the corresponding permissions and is recorded in ActionTrail.
       *
       * @param request RemoveUserGroupMembersRequest
       * @return RemoveUserGroupMembersResponse
       */
      Models::RemoveUserGroupMembersResponse removeUserGroupMembers(const Models::RemoveUserGroupMembersRequest &request);

      /**
       * @summary Modifies the name of a specified data source in an enterprise knowledge base.
       *
       * @description ## Request description
       * - This operation allows users with the required permissions to modify the name of a specific data source in an enterprise knowledge base.
       * - You must provide the ID of the data source to be modified (``sourceId``) and the new name (``newName``).
       * - The modification operation only updates the name field of the data source and does not trigger other processing workflows.
       * - After the system successfully executes the operation, it publishes a ``SOURCE_CHANGED`` event for the frontend to refresh the display, and attempts to notify DocumentAgent for synchronization of the latest source_name information. However, a failed step does not affect the completion status of the main workflow.
       * - If the provided ``sourceId`` does not exist, the error code ``ERR.Robject.Source.NotFound`` is returned.
       * - To invoke this API, you must have the ``DEVELOPMENT_KB_MANAGE`` feature permission.
       * - The system supports identity verification. You can authenticate through AccessKey, Bearer token, or APP methods.
       *
       * @param request RenameKnowledgeBaseSourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenameKnowledgeBaseSourceResponse
       */
      Models::RenameKnowledgeBaseSourceResponse renameKnowledgeBaseSourceWithOptions(const Models::RenameKnowledgeBaseSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name of a specified data source in an enterprise knowledge base.
       *
       * @description ## Request description
       * - This operation allows users with the required permissions to modify the name of a specific data source in an enterprise knowledge base.
       * - You must provide the ID of the data source to be modified (``sourceId``) and the new name (``newName``).
       * - The modification operation only updates the name field of the data source and does not trigger other processing workflows.
       * - After the system successfully executes the operation, it publishes a ``SOURCE_CHANGED`` event for the frontend to refresh the display, and attempts to notify DocumentAgent for synchronization of the latest source_name information. However, a failed step does not affect the completion status of the main workflow.
       * - If the provided ``sourceId`` does not exist, the error code ``ERR.Robject.Source.NotFound`` is returned.
       * - To invoke this API, you must have the ``DEVELOPMENT_KB_MANAGE`` feature permission.
       * - The system supports identity verification. You can authenticate through AccessKey, Bearer token, or APP methods.
       *
       * @param request RenameKnowledgeBaseSourceRequest
       * @return RenameKnowledgeBaseSourceResponse
       */
      Models::RenameKnowledgeBaseSourceResponse renameKnowledgeBaseSource(const Models::RenameKnowledgeBaseSourceRequest &request);

      /**
       * @summary Updates the name of a specified data source. This is a lightweight operation.
       *
       * @description ## Request description
       * - This API only updates the `name` field of the data source and does not trigger `process_source`.
       * - Upon success, a `SOURCE_CHANGED` event is published for the frontend to refresh the display.
       * - The system makes a best-effort attempt to notify DocumentAgent to synchronize the new `source_name`. Even if the synchronization fails, the main process is not blocked.
       * - If the specified data source does not exist, an `ERR.Robject.Source.NotFound` error is thrown and uniformly converted to a POP error code by the global middleware.
       * - Security constraint: `tenant_id` and `user_id` must be derived from the authenticated identity.
       *
       * @param request RenameSourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenameSourceResponse
       */
      Models::RenameSourceResponse renameSourceWithOptions(const Models::RenameSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the name of a specified data source. This is a lightweight operation.
       *
       * @description ## Request description
       * - This API only updates the `name` field of the data source and does not trigger `process_source`.
       * - Upon success, a `SOURCE_CHANGED` event is published for the frontend to refresh the display.
       * - The system makes a best-effort attempt to notify DocumentAgent to synchronize the new `source_name`. Even if the synchronization fails, the main process is not blocked.
       * - If the specified data source does not exist, an `ERR.Robject.Source.NotFound` error is thrown and uniformly converted to a POP error code by the global middleware.
       * - Security constraint: `tenant_id` and `user_id` must be derived from the authenticated identity.
       *
       * @param request RenameSourceRequest
       * @return RenameSourceResponse
       */
      Models::RenameSourceResponse renameSource(const Models::RenameSourceRequest &request);

      /**
       * @summary Reparses the materials in a collaboration workspace.
       *
       * @description Valid members who are the creator or a storage management administrator can reparse physical materials. Referenced materials are read-only. This operation is asynchronous by default. The forceSync parameter only makes the request wait for completion and does not force a re-fetch. If the online document remains unchanged, the system may return the result directly.
       *
       * @param request ReparseGroupSourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReparseGroupSourceResponse
       */
      Models::ReparseGroupSourceResponse reparseGroupSourceWithOptions(const Models::ReparseGroupSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reparses the materials in a collaboration workspace.
       *
       * @description Valid members who are the creator or a storage management administrator can reparse physical materials. Referenced materials are read-only. This operation is asynchronous by default. The forceSync parameter only makes the request wait for completion and does not force a re-fetch. If the online document remains unchanged, the system may return the result directly.
       *
       * @param request ReparseGroupSourceRequest
       * @return ReparseGroupSourceResponse
       */
      Models::ReparseGroupSourceResponse reparseGroupSource(const Models::ReparseGroupSourceRequest &request);

      /**
       * @summary Reparses a resource.
       *
       * @description ## Request description
       * This operation reparses a specified data source and supports synchronous or asynchronous execution. You must provide the data source ID in the request and can optionally specify whether to synchronously wait for the reparsing to complete. By default, the request is processed asynchronously in a queue. You can also specify the tenant ID by using the `tenantId` parameter, which is optional.
       * - **forceSync**: If you set this parameter to `true`, the operation synchronously waits for the reparsing to complete. Default value: `false`, which indicates that the request is processed asynchronously.
       * - If the service returns `None`, it is converted into a `SourceNotFound` exception. Other exceptions are handled by the global exception chain of OpenAPI.
       *
       * @param request ReparseSourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReparseSourceResponse
       */
      Models::ReparseSourceResponse reparseSourceWithOptions(const Models::ReparseSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reparses a resource.
       *
       * @description ## Request description
       * This operation reparses a specified data source and supports synchronous or asynchronous execution. You must provide the data source ID in the request and can optionally specify whether to synchronously wait for the reparsing to complete. By default, the request is processed asynchronously in a queue. You can also specify the tenant ID by using the `tenantId` parameter, which is optional.
       * - **forceSync**: If you set this parameter to `true`, the operation synchronously waits for the reparsing to complete. Default value: `false`, which indicates that the request is processed asynchronously.
       * - If the service returns `None`, it is converted into a `SourceNotFound` exception. Other exceptions are handled by the global exception chain of OpenAPI.
       *
       * @param request ReparseSourceRequest
       * @return ReparseSourceResponse
       */
      Models::ReparseSourceResponse reparseSource(const Models::ReparseSourceRequest &request);

      /**
       * @summary Replaces a material file in a collaboration workspace.
       *
       * @description Valid members who are the creator or storage management administrators can replace physical group materials. References are read-only. Upload the new file first and then commit the upload result. This applies only to FILE types. The source ID is retained and parse is triggered. This operation is asynchronous by default. A no-op result may occur after the write operation, returning an execute error instead of a not-found error.
       *
       * @param request ReplaceGroupSourceFileRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReplaceGroupSourceFileResponse
       */
      Models::ReplaceGroupSourceFileResponse replaceGroupSourceFileWithOptions(const Models::ReplaceGroupSourceFileRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Replaces a material file in a collaboration workspace.
       *
       * @description Valid members who are the creator or storage management administrators can replace physical group materials. References are read-only. Upload the new file first and then commit the upload result. This applies only to FILE types. The source ID is retained and parse is triggered. This operation is asynchronous by default. A no-op result may occur after the write operation, returning an execute error instead of a not-found error.
       *
       * @param request ReplaceGroupSourceFileRequest
       * @return ReplaceGroupSourceFileResponse
       */
      Models::ReplaceGroupSourceFileResponse replaceGroupSourceFile(const Models::ReplaceGroupSourceFileRequest &request);

      /**
       * @summary Sets the administrator of a single enterprise knowledge base.
       *
       * @description Replaces all mutable user and user group administrators of the knowledge base. Omitting the parameter or passing an empty array clears the corresponding mutable principals. The creator of a standard enterprise knowledge base is retained. Only the root folder of the knowledge base is supported. For help library configurations, only platform super administrators or knowledge base super administrators are allowed.
       *
       * @param tmpReq ReplaceKnowledgeBaseAdminsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReplaceKnowledgeBaseAdminsResponse
       */
      Models::ReplaceKnowledgeBaseAdminsResponse replaceKnowledgeBaseAdminsWithOptions(const Models::ReplaceKnowledgeBaseAdminsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the administrator of a single enterprise knowledge base.
       *
       * @description Replaces all mutable user and user group administrators of the knowledge base. Omitting the parameter or passing an empty array clears the corresponding mutable principals. The creator of a standard enterprise knowledge base is retained. Only the root folder of the knowledge base is supported. For help library configurations, only platform super administrators or knowledge base super administrators are allowed.
       *
       * @param request ReplaceKnowledgeBaseAdminsRequest
       * @return ReplaceKnowledgeBaseAdminsResponse
       */
      Models::ReplaceKnowledgeBaseAdminsResponse replaceKnowledgeBaseAdmins(const Models::ReplaceKnowledgeBaseAdminsRequest &request);

      /**
       * @summary Replaces a specified FILE resource in an enterprise knowledge base and triggers re-parsing.
       *
       * @description ## Request description
       * This API allows you to update a specific FILE-type data source in a self-managed enterprise knowledge base and triggers the system to re-parse the data source by providing a new file path and a public access URL. It supports synchronous or asynchronous execution. In synchronous mode, the client waits until the parsing process is complete.
       * - The **forceSync** parameter specifies whether to process the request synchronously. The default value is `false`, which means asynchronous processing.
       * - If **fileName** is not provided or is empty, the newly uploaded file retains the original file name.
       * - You must ensure that the provided **filePath** and **filePublicUrl** are valid and point to the same file entity.
       *
       * @param request ReplaceKnowledgeBaseSourceFileRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReplaceKnowledgeBaseSourceFileResponse
       */
      Models::ReplaceKnowledgeBaseSourceFileResponse replaceKnowledgeBaseSourceFileWithOptions(const Models::ReplaceKnowledgeBaseSourceFileRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Replaces a specified FILE resource in an enterprise knowledge base and triggers re-parsing.
       *
       * @description ## Request description
       * This API allows you to update a specific FILE-type data source in a self-managed enterprise knowledge base and triggers the system to re-parse the data source by providing a new file path and a public access URL. It supports synchronous or asynchronous execution. In synchronous mode, the client waits until the parsing process is complete.
       * - The **forceSync** parameter specifies whether to process the request synchronously. The default value is `false`, which means asynchronous processing.
       * - If **fileName** is not provided or is empty, the newly uploaded file retains the original file name.
       * - You must ensure that the provided **filePath** and **filePublicUrl** are valid and point to the same file entity.
       *
       * @param request ReplaceKnowledgeBaseSourceFileRequest
       * @return ReplaceKnowledgeBaseSourceFileResponse
       */
      Models::ReplaceKnowledgeBaseSourceFileResponse replaceKnowledgeBaseSourceFile(const Models::ReplaceKnowledgeBaseSourceFileRequest &request);

      /**
       * @summary Replaces all object bindings for enterprise knowledge base resources.
       *
       * @description Only TENANT resources can be modified: the current user must have administrative ACLs for all enterprise knowledge bases that are actually bound to the resource. Write permissions cannot be obtained by verifying only a single knowledge base.
       * The identity is obtained from the unified authentication chain. Users, tenants, or scopes in the request body are not accepted. The resource must be within the current tenant. This operation does not support GROUP, mixed personal and enterprise directory bindings, broken-link directories, or internal assets of system or external knowledge bases.
       * The objectBindings parameter performs a full replacement and supports up to 20 items. An empty array clears all bindings, and the clear operation also checks the write permissions of the resource. A non-empty list verifies the object type, object existence, and the current user\\"s object row read permissions grouped by graphName. Multiple graphs are supported, and normalized object bindings are returned.
       * The local binding replacement is completed in the same transaction, and then DocumentAgent is synchronously notified to update semantics.object_bindings. The gateway timeout is 300,000 milliseconds. If the synchronization fails, an error is returned, and the local bindings may have already been committed. You can retry with the same binding list. This operation does not provide cross-service transactions.
       *
       * @param tmpReq ReplaceKnowledgeBaseSourceObjectBindingsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReplaceKnowledgeBaseSourceObjectBindingsResponse
       */
      Models::ReplaceKnowledgeBaseSourceObjectBindingsResponse replaceKnowledgeBaseSourceObjectBindingsWithOptions(const Models::ReplaceKnowledgeBaseSourceObjectBindingsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Replaces all object bindings for enterprise knowledge base resources.
       *
       * @description Only TENANT resources can be modified: the current user must have administrative ACLs for all enterprise knowledge bases that are actually bound to the resource. Write permissions cannot be obtained by verifying only a single knowledge base.
       * The identity is obtained from the unified authentication chain. Users, tenants, or scopes in the request body are not accepted. The resource must be within the current tenant. This operation does not support GROUP, mixed personal and enterprise directory bindings, broken-link directories, or internal assets of system or external knowledge bases.
       * The objectBindings parameter performs a full replacement and supports up to 20 items. An empty array clears all bindings, and the clear operation also checks the write permissions of the resource. A non-empty list verifies the object type, object existence, and the current user\\"s object row read permissions grouped by graphName. Multiple graphs are supported, and normalized object bindings are returned.
       * The local binding replacement is completed in the same transaction, and then DocumentAgent is synchronously notified to update semantics.object_bindings. The gateway timeout is 300,000 milliseconds. If the synchronization fails, an error is returned, and the local bindings may have already been committed. You can retry with the same binding list. This operation does not provide cross-service transactions.
       *
       * @param request ReplaceKnowledgeBaseSourceObjectBindingsRequest
       * @return ReplaceKnowledgeBaseSourceObjectBindingsResponse
       */
      Models::ReplaceKnowledgeBaseSourceObjectBindingsResponse replaceKnowledgeBaseSourceObjectBindings(const Models::ReplaceKnowledgeBaseSourceObjectBindingsRequest &request);

      /**
       * @summary Overwrites or clears manual memory.
       *
       * @description Manages personal or specified writing workspace memory based on the authenticated user. The workspace mode inherits the permissions of active members.
       *
       * @param request ReplaceManualMemoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReplaceManualMemoryResponse
       */
      Models::ReplaceManualMemoryResponse replaceManualMemoryWithOptions(const Models::ReplaceManualMemoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Overwrites or clears manual memory.
       *
       * @description Manages personal or specified writing workspace memory based on the authenticated user. The workspace mode inherits the permissions of active members.
       *
       * @param request ReplaceManualMemoryRequest
       * @return ReplaceManualMemoryResponse
       */
      Models::ReplaceManualMemoryResponse replaceManualMemory(const Models::ReplaceManualMemoryRequest &request);

      /**
       * @deprecated OpenAPI ReplaceObjectBindings is deprecated
       *
       * @summary Replaces all object bindings for a specified data source.
       *
       * @description ## Request description
       * This API fully replaces the object bindings of a specific data source (deleting existing bindings first, and then inserting new ones). If an empty list is passed, all bindings are cleared.
       * - **Security constraints**: `tenant_id` and `user_id` must be derived from the authenticated identity.
       * - **Error handling**: If the specified data source does not exist, an `ERR.Robject.InvalidParameter` error is thrown and converted to a POP error code by the global middleware.
       * - **Synchronous notification**: After a successful replacement, a best-effort synchronous notification is sent to DocumentAgent to update `semantics.object_bindings`. However, failures are only logged and do not block the main process.
       *
       * @param tmpReq ReplaceObjectBindingsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReplaceObjectBindingsResponse
       */
      Models::ReplaceObjectBindingsResponse replaceObjectBindingsWithOptions(const Models::ReplaceObjectBindingsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ReplaceObjectBindings is deprecated
       *
       * @summary Replaces all object bindings for a specified data source.
       *
       * @description ## Request description
       * This API fully replaces the object bindings of a specific data source (deleting existing bindings first, and then inserting new ones). If an empty list is passed, all bindings are cleared.
       * - **Security constraints**: `tenant_id` and `user_id` must be derived from the authenticated identity.
       * - **Error handling**: If the specified data source does not exist, an `ERR.Robject.InvalidParameter` error is thrown and converted to a POP error code by the global middleware.
       * - **Synchronous notification**: After a successful replacement, a best-effort synchronous notification is sent to DocumentAgent to update `semantics.object_bindings`. However, failures are only logged and do not block the main process.
       *
       * @param request ReplaceObjectBindingsRequest
       * @return ReplaceObjectBindingsResponse
       */
      Models::ReplaceObjectBindingsResponse replaceObjectBindings(const Models::ReplaceObjectBindingsRequest &request);

      /**
       * @summary Replaces all object bindings for a personal resource.
       *
       * @description Only PERSONAL resources can be modified. The current user must be both the creator of the resource and the owner of all actual bound directories, and the directory ownership must match the resource scope. Identity is obtained from the unified authentication chain. Users, tenants, or scopes in the request body are not accepted. The resource must be within the current tenant. This operation does not support GROUP, mixed personal and enterprise directory bindings, broken-link directories, or internal assets of system or external knowledge bases. The objectBindings parameter performs a full replacement and supports up to 20 items. An empty array clears all bindings, and the clear operation also checks the write permissions of the resource. A non-empty list validates the object type, object existence, and the current user\\"s object row read permissions grouped by graphName. Multiple graphs are supported, and normalized object bindings are returned. Local binding replacement is completed in the same transaction, followed by a synchronous notification to DocumentAgent to update semantics.object_bindings. The gateway timeout is 300,000 milliseconds. If the synchronization fails, an error is returned, and the local bindings may have already been committed. You can retry with the same binding list. This operation does not provide cross-service transactions.
       *
       * @param tmpReq ReplacePersonalSourceObjectBindingsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReplacePersonalSourceObjectBindingsResponse
       */
      Models::ReplacePersonalSourceObjectBindingsResponse replacePersonalSourceObjectBindingsWithOptions(const Models::ReplacePersonalSourceObjectBindingsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Replaces all object bindings for a personal resource.
       *
       * @description Only PERSONAL resources can be modified. The current user must be both the creator of the resource and the owner of all actual bound directories, and the directory ownership must match the resource scope. Identity is obtained from the unified authentication chain. Users, tenants, or scopes in the request body are not accepted. The resource must be within the current tenant. This operation does not support GROUP, mixed personal and enterprise directory bindings, broken-link directories, or internal assets of system or external knowledge bases. The objectBindings parameter performs a full replacement and supports up to 20 items. An empty array clears all bindings, and the clear operation also checks the write permissions of the resource. A non-empty list validates the object type, object existence, and the current user\\"s object row read permissions grouped by graphName. Multiple graphs are supported, and normalized object bindings are returned. Local binding replacement is completed in the same transaction, followed by a synchronous notification to DocumentAgent to update semantics.object_bindings. The gateway timeout is 300,000 milliseconds. If the synchronization fails, an error is returned, and the local bindings may have already been committed. You can retry with the same binding list. This operation does not provide cross-service transactions.
       *
       * @param request ReplacePersonalSourceObjectBindingsRequest
       * @return ReplacePersonalSourceObjectBindingsResponse
       */
      Models::ReplacePersonalSourceObjectBindingsResponse replacePersonalSourceObjectBindings(const Models::ReplacePersonalSourceObjectBindingsRequest &request);

      /**
       * @summary Replaces a personal file resource created by the user and triggers the system to reparse the file.
       *
       * @description ## Request description
       * - This API operation replaces a personal FILE resource created by the current platform user and triggers the system to reparse the file.
       * - The `tenant_id`, operator, and creator constraints only read the authenticated identity. Requests are rejected when the platform user is missing to prevent bypassing ownership verification.
       * - If the server returns `None`, it is converted to a `NotFound` exception. Other exceptions are handled by the OpenAPI global exception chain.
       * - This API operation supports synchronous or asynchronous waiting for reparsing to complete. By default, it uses asynchronous queuing, which is controlled by setting the `forceSync` parameter.
       *
       * @param request ReplaceSourceFileRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReplaceSourceFileResponse
       */
      Models::ReplaceSourceFileResponse replaceSourceFileWithOptions(const Models::ReplaceSourceFileRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Replaces a personal file resource created by the user and triggers the system to reparse the file.
       *
       * @description ## Request description
       * - This API operation replaces a personal FILE resource created by the current platform user and triggers the system to reparse the file.
       * - The `tenant_id`, operator, and creator constraints only read the authenticated identity. Requests are rejected when the platform user is missing to prevent bypassing ownership verification.
       * - If the server returns `None`, it is converted to a `NotFound` exception. Other exceptions are handled by the OpenAPI global exception chain.
       * - This API operation supports synchronous or asynchronous waiting for reparsing to complete. By default, it uses asynchronous queuing, which is controlled by setting the `forceSync` parameter.
       *
       * @param request ReplaceSourceFileRequest
       * @return ReplaceSourceFileResponse
       */
      Models::ReplaceSourceFileResponse replaceSourceFile(const Models::ReplaceSourceFileRequest &request);

      /**
       * @summary Reruns a workflow node.
       *
       * @description Reruns a failed workflow node.
       *
       * @param request RerunNodeAIRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RerunNodeAIResponse
       */
      Models::RerunNodeAIResponse rerunNodeAIWithOptions(const Models::RerunNodeAIRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reruns a workflow node.
       *
       * @description Reruns a failed workflow node.
       *
       * @param request RerunNodeAIRequest
       * @return RerunNodeAIResponse
       */
      Models::RerunNodeAIResponse rerunNodeAI(const Models::RerunNodeAIRequest &request);

      /**
       * @summary Reruns a workflow from a specified node of a work item.
       *
       * @description Reruns a workflow from a specified node of a work item. This operation retains the existing business permissions and status checks. Acceptance of the command does not indicate that the asynchronous execution is complete.
       *
       * @param request RerunWorkflowNodeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RerunWorkflowNodeResponse
       */
      Models::RerunWorkflowNodeResponse rerunWorkflowNodeWithOptions(const Models::RerunWorkflowNodeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reruns a workflow from a specified node of a work item.
       *
       * @description Reruns a workflow from a specified node of a work item. This operation retains the existing business permissions and status checks. Acceptance of the command does not indicate that the asynchronous execution is complete.
       *
       * @param request RerunWorkflowNodeRequest
       * @return RerunWorkflowNodeResponse
       */
      Models::RerunWorkflowNodeResponse rerunWorkflowNode(const Models::RerunWorkflowNodeRequest &request);

      /**
       * @summary Resets a user password.
       *
       * @description Resets a user password through OpenAPI.
       *     Service orchestration:
       *     1. Call UserManagementService.reset_member_password and pass in password_encrypted (required).
       *        → The service internally performs RSA decryption, complexity validation, bcrypt hashing, and data writing.
       *     2. Return the reset result.
       *     Error codes:
       *     - ERR.User.NotFound: The user does not exist.
       *     - ERR.User.NotInTenant: The user does not belong to the current tenant.
       *     - ERR.User.WinnexoPasswordRequired: The user has no password credentials (not of the WINNEXO type).
       *
       * @param request ResetPasswordRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetPasswordResponse
       */
      Models::ResetPasswordResponse resetPasswordWithOptions(const Models::ResetPasswordRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets a user password.
       *
       * @description Resets a user password through OpenAPI.
       *     Service orchestration:
       *     1. Call UserManagementService.reset_member_password and pass in password_encrypted (required).
       *        → The service internally performs RSA decryption, complexity validation, bcrypt hashing, and data writing.
       *     2. Return the reset result.
       *     Error codes:
       *     - ERR.User.NotFound: The user does not exist.
       *     - ERR.User.NotInTenant: The user does not belong to the current tenant.
       *     - ERR.User.WinnexoPasswordRequired: The user has no password credentials (not of the WINNEXO type).
       *
       * @param request ResetPasswordRequest
       * @return ResetPasswordResponse
       */
      Models::ResetPasswordResponse resetPassword(const Models::ResetPasswordRequest &request);

      /**
       * @summary Resets an API token.
       *
       * @description Resets the token of a user.
       *     Business logic:
       *     1. Retrieves user_id from identity (caller_type=user is required).
       *     2. Constructs an AuthContext and delegates permission verification to UserTokenAuthorizedService.
       *     3. Calls reset_token:
       *        - Changes the old ACTIVE token to RESET (permanently invalidated).
       *        - Generates a new ACTIVE token.
       *     4. Returns the new token in plaintext and the masked value.
       *     Note: After the reset, the old token is permanently invalidated and cannot be recovered. The new token in plaintext is returned only in this response.
       *
       * @param request ResetTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetTokenResponse
       */
      Models::ResetTokenResponse resetTokenWithOptions(const Models::ResetTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets an API token.
       *
       * @description Resets the token of a user.
       *     Business logic:
       *     1. Retrieves user_id from identity (caller_type=user is required).
       *     2. Constructs an AuthContext and delegates permission verification to UserTokenAuthorizedService.
       *     3. Calls reset_token:
       *        - Changes the old ACTIVE token to RESET (permanently invalidated).
       *        - Generates a new ACTIVE token.
       *     4. Returns the new token in plaintext and the masked value.
       *     Note: After the reset, the old token is permanently invalidated and cannot be recovered. The new token in plaintext is returned only in this response.
       *
       * @param request ResetTokenRequest
       * @return ResetTokenResponse
       */
      Models::ResetTokenResponse resetToken(const Models::ResetTokenRequest &request);

      /**
       * @summary Resets the workflow node configuration to the default values.
       *
       * @description Resets the workflow node configuration to the default values.
       *
       * @param request ResetWorkflowNodeConfigurationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetWorkflowNodeConfigurationResponse
       */
      Models::ResetWorkflowNodeConfigurationResponse resetWorkflowNodeConfigurationWithOptions(const Models::ResetWorkflowNodeConfigurationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the workflow node configuration to the default values.
       *
       * @description Resets the workflow node configuration to the default values.
       *
       * @param request ResetWorkflowNodeConfigurationRequest
       * @return ResetWorkflowNodeConfigurationResponse
       */
      Models::ResetWorkflowNodeConfigurationResponse resetWorkflowNodeConfiguration(const Models::ResetWorkflowNodeConfigurationRequest &request);

      /**
       * @summary Retrieves the short-term signed download URL for a work item artifact in valid member resolution.
       *
       * @description The short-term signed download URL for a work item artifact in valid member resolution.
       *
       * @param request ResolveWorkItemArtifactAccessRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResolveWorkItemArtifactAccessResponse
       */
      Models::ResolveWorkItemArtifactAccessResponse resolveWorkItemArtifactAccessWithOptions(const Models::ResolveWorkItemArtifactAccessRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the short-term signed download URL for a work item artifact in valid member resolution.
       *
       * @description The short-term signed download URL for a work item artifact in valid member resolution.
       *
       * @param request ResolveWorkItemArtifactAccessRequest
       * @return ResolveWorkItemArtifactAccessResponse
       */
      Models::ResolveWorkItemArtifactAccessResponse resolveWorkItemArtifactAccess(const Models::ResolveWorkItemArtifactAccessRequest &request);

      /**
       * @summary Retrieves the short-term preview URL for an input attachment of a work item in valid member parsing.
       *
       * @description Retrieves the short-term preview URL for an input attachment of a work item in valid member parsing.
       *
       * @param request ResolveWorkItemAttachmentAccessRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResolveWorkItemAttachmentAccessResponse
       */
      Models::ResolveWorkItemAttachmentAccessResponse resolveWorkItemAttachmentAccessWithOptions(const Models::ResolveWorkItemAttachmentAccessRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the short-term preview URL for an input attachment of a work item in valid member parsing.
       *
       * @description Retrieves the short-term preview URL for an input attachment of a work item in valid member parsing.
       *
       * @param request ResolveWorkItemAttachmentAccessRequest
       * @return ResolveWorkItemAttachmentAccessResponse
       */
      Models::ResolveWorkItemAttachmentAccessResponse resolveWorkItemAttachmentAccess(const Models::ResolveWorkItemAttachmentAccessRequest &request);

      /**
       * @summary Resumes a work item from the pause point of the current plan.
       *
       * @description Resumes a work item from the pause point of the current plan.
       *
       * @param request ResumeWorkItemRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResumeWorkItemResponse
       */
      Models::ResumeWorkItemResponse resumeWorkItemWithOptions(const Models::ResumeWorkItemRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resumes a work item from the pause point of the current plan.
       *
       * @description Resumes a work item from the pause point of the current plan.
       *
       * @param request ResumeWorkItemRequest
       * @return ResumeWorkItemResponse
       */
      Models::ResumeWorkItemResponse resumeWorkItem(const Models::ResumeWorkItemRequest &request);

      /**
       * @summary Retries all failed data sources in the specified directory and its subdirectories.
       *
       * @description ## Operation description
       * This API retrieves and retries data sources with a FAILED status in the specified user\\"s personal directory, including all its subdirectories. The request returns immediately, and the actual retry task is executed asynchronously in the background. Note that only resources created by and accessible to the current logged-in user can be retried.
       * ### Security and permissions
       * - This operation requires appropriate RAM permissions.
       * - You can only operate on resources within the tenant to which the current user belongs.
       * - Ensure that tenantId and userId are from verified identity information.
       * ### Precautions
       * - directoryId is a required parameter that specifies the target directory to check and retry failed data sources.
       * - If tenantId is not provided, the caller\\"s tenant ID is used by default.
       * - The API supports multiple authentication methods, including AK, BearerToken, and APP authentication.
       *
       * @param request RetryDirectoryFailedSourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RetryDirectoryFailedSourcesResponse
       */
      Models::RetryDirectoryFailedSourcesResponse retryDirectoryFailedSourcesWithOptions(const Models::RetryDirectoryFailedSourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retries all failed data sources in the specified directory and its subdirectories.
       *
       * @description ## Operation description
       * This API retrieves and retries data sources with a FAILED status in the specified user\\"s personal directory, including all its subdirectories. The request returns immediately, and the actual retry task is executed asynchronously in the background. Note that only resources created by and accessible to the current logged-in user can be retried.
       * ### Security and permissions
       * - This operation requires appropriate RAM permissions.
       * - You can only operate on resources within the tenant to which the current user belongs.
       * - Ensure that tenantId and userId are from verified identity information.
       * ### Precautions
       * - directoryId is a required parameter that specifies the target directory to check and retry failed data sources.
       * - If tenantId is not provided, the caller\\"s tenant ID is used by default.
       * - The API supports multiple authentication methods, including AK, BearerToken, and APP authentication.
       *
       * @param request RetryDirectoryFailedSourcesRequest
       * @return RetryDirectoryFailedSourcesResponse
       */
      Models::RetryDirectoryFailedSourcesResponse retryDirectoryFailedSources(const Models::RetryDirectoryFailedSourcesRequest &request);

      /**
       * @summary Retries all failed data sources in a specified directory.
       *
       * @description ## Request description
       * This API retrieves and retries all data sources in the FAILED state under a specified enterprise knowledge base directory, including its subdirectories. The request returns immediately, and the actual retry operation is executed asynchronously in the background.
       * - **Authentication**: In addition to basic authentication, the `DEVELOPMENT_KB_MANAGE` permission is required.
       * - **Security constraints**: Only callers with the corresponding tenant and user identity are allowed access, and KB management permissions are required. Administrators can initiate retries for failed resources of any user.
       * - **Parameters**:
       *   - `directoryId` (Required): The ID of the enterprise knowledge base directory to check and retry failed data sources.
       *   - `tenantId` (Optional): The tenant ID. By default, the default tenant of the caller is used.
       * - **Response**: Upon success, returns the number and details of data sources that have been enqueued for retry.
       *
       * @param request RetryKnowledgeBaseFailedSourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RetryKnowledgeBaseFailedSourcesResponse
       */
      Models::RetryKnowledgeBaseFailedSourcesResponse retryKnowledgeBaseFailedSourcesWithOptions(const Models::RetryKnowledgeBaseFailedSourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retries all failed data sources in a specified directory.
       *
       * @description ## Request description
       * This API retrieves and retries all data sources in the FAILED state under a specified enterprise knowledge base directory, including its subdirectories. The request returns immediately, and the actual retry operation is executed asynchronously in the background.
       * - **Authentication**: In addition to basic authentication, the `DEVELOPMENT_KB_MANAGE` permission is required.
       * - **Security constraints**: Only callers with the corresponding tenant and user identity are allowed access, and KB management permissions are required. Administrators can initiate retries for failed resources of any user.
       * - **Parameters**:
       *   - `directoryId` (Required): The ID of the enterprise knowledge base directory to check and retry failed data sources.
       *   - `tenantId` (Optional): The tenant ID. By default, the default tenant of the caller is used.
       * - **Response**: Upon success, returns the number and details of data sources that have been enqueued for retry.
       *
       * @param request RetryKnowledgeBaseFailedSourcesRequest
       * @return RetryKnowledgeBaseFailedSourcesResponse
       */
      Models::RetryKnowledgeBaseFailedSourcesResponse retryKnowledgeBaseFailedSources(const Models::RetryKnowledgeBaseFailedSourcesRequest &request);

      /**
       * @summary Revokes a single semantic resource draft.
       *
       * @description Revokes a single semantic resource draft through OpenAPI (personal token only).
       *     Workflow:
       *     1. Verifies identity in the draft domain (personal tokens only; deployment or system-level tokens are rejected) and checks semantic management permissions.
       *     2. If graphName is provided, verifies the consistency of draft ownership to prevent accidental deletion across graphs. If the draft no longer exists, returns reverted=false (idempotent semantics, no error is reported).
       *     Error codes:
       *     - ERR.User.TokenUserOnly: Personal drafts support only user tokens.
       *     - ERR.Robject.Global.InvalidParameter: The draftChangeId does not belong to the specified graph.
       *
       * @param request RevertGraphDraftResourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RevertGraphDraftResourceResponse
       */
      Models::RevertGraphDraftResourceResponse revertGraphDraftResourceWithOptions(const Models::RevertGraphDraftResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Revokes a single semantic resource draft.
       *
       * @description Revokes a single semantic resource draft through OpenAPI (personal token only).
       *     Workflow:
       *     1. Verifies identity in the draft domain (personal tokens only; deployment or system-level tokens are rejected) and checks semantic management permissions.
       *     2. If graphName is provided, verifies the consistency of draft ownership to prevent accidental deletion across graphs. If the draft no longer exists, returns reverted=false (idempotent semantics, no error is reported).
       *     Error codes:
       *     - ERR.User.TokenUserOnly: Personal drafts support only user tokens.
       *     - ERR.Robject.Global.InvalidParameter: The draftChangeId does not belong to the specified graph.
       *
       * @param request RevertGraphDraftResourceRequest
       * @return RevertGraphDraftResourceResponse
       */
      Models::RevertGraphDraftResourceResponse revertGraphDraftResource(const Models::RevertGraphDraftResourceRequest &request);

      /**
       * @summary Revokes the permissions of users or user groups to use an agent.
       *
       * @description Revokes the permissions of users or user groups to use a specified agent.
       *     Business logic:
       *     1. Construct an AuthContext from the identity.
       *     2. Validate mutual exclusivity in the request body: either userIds or userGroupIds must be specified.
       *     3. Delegate the execution to AgentAuthorizationAuthorizedService.revoke_authorization.
       *     4. Perform pre-validation for the MANAGE permission and agent existence. This is executed by the AuthorizedService layer, which authenticates the request before exposing the existence of the agent.
       *     5. After direct authorization is revoked for a user, the user may still be authorized through a user group.
       *
       * @param tmpReq RevokeAgentUsersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RevokeAgentUsersResponse
       */
      Models::RevokeAgentUsersResponse revokeAgentUsersWithOptions(const Models::RevokeAgentUsersRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Revokes the permissions of users or user groups to use an agent.
       *
       * @description Revokes the permissions of users or user groups to use a specified agent.
       *     Business logic:
       *     1. Construct an AuthContext from the identity.
       *     2. Validate mutual exclusivity in the request body: either userIds or userGroupIds must be specified.
       *     3. Delegate the execution to AgentAuthorizationAuthorizedService.revoke_authorization.
       *     4. Perform pre-validation for the MANAGE permission and agent existence. This is executed by the AuthorizedService layer, which authenticates the request before exposing the existence of the agent.
       *     5. After direct authorization is revoked for a user, the user may still be authorized through a user group.
       *
       * @param request RevokeAgentUsersRequest
       * @return RevokeAgentUsersResponse
       */
      Models::RevokeAgentUsersResponse revokeAgentUsers(const Models::RevokeAgentUsersRequest &request);

      /**
       * @summary Performs an asynchronous commit for a scan with the current configuration and returns an execute ID to query the progress.
       *
       * @description Performs an asynchronous commit for a scan with the current configuration. You can use the returned execute ID to query the progress.
       *
       * @param request RunSessionScanTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RunSessionScanTaskResponse
       */
      Models::RunSessionScanTaskResponse runSessionScanTaskWithOptions(const Models::RunSessionScanTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs an asynchronous commit for a scan with the current configuration and returns an execute ID to query the progress.
       *
       * @description Performs an asynchronous commit for a scan with the current configuration. You can use the returned execute ID to query the progress.
       *
       * @param request RunSessionScanTaskRequest
       * @return RunSessionScanTaskResponse
       */
      Models::RunSessionScanTaskResponse runSessionScanTask(const Models::RunSessionScanTaskRequest &request);

      /**
       * @summary Triggers the asynchronous execution of a skill and immediately returns the run ID.
       *
       * @description ## Request description
       * This operation supports only the asynchronous mode. After a request is submitted, the system immediately returns `RunId` and `Status=Running`. The client polls for the final result by using `GetSkillRun`.
       * - **TenantId**: an optional common parameter. The gateway passes this parameter through to the backend header.
       * - **SkillCode** or **SkillName**: specify one of the two parameters. **SkillCode** takes precedence. If **SkillName** is not unique, `ERR.SkillHub.SkillNameAmbiguous` is returned.
       * - **Arguments**: required. The input parameter object of the skill. The structure is described by the inputConfig returned by `GetSkill`.
       * - **ClientToken**: an optional idempotency key. In the current version, this parameter is only recorded in the task metadata and is not used for strict idempotent deduplication.
       * Note: The synchronous mode (Async=false), Stream, and CallbackUrl are not supported in the first phase and will be available in subsequent versions.
       *
       * @param tmpReq RunSkillRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RunSkillResponse
       */
      Models::RunSkillResponse runSkillWithOptions(const Models::RunSkillRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Triggers the asynchronous execution of a skill and immediately returns the run ID.
       *
       * @description ## Request description
       * This operation supports only the asynchronous mode. After a request is submitted, the system immediately returns `RunId` and `Status=Running`. The client polls for the final result by using `GetSkillRun`.
       * - **TenantId**: an optional common parameter. The gateway passes this parameter through to the backend header.
       * - **SkillCode** or **SkillName**: specify one of the two parameters. **SkillCode** takes precedence. If **SkillName** is not unique, `ERR.SkillHub.SkillNameAmbiguous` is returned.
       * - **Arguments**: required. The input parameter object of the skill. The structure is described by the inputConfig returned by `GetSkill`.
       * - **ClientToken**: an optional idempotency key. In the current version, this parameter is only recorded in the task metadata and is not used for strict idempotent deduplication.
       * Note: The synchronous mode (Async=false), Stream, and CallbackUrl are not supported in the first phase and will be available in subsequent versions.
       *
       * @param request RunSkillRequest
       * @return RunSkillResponse
       */
      Models::RunSkillResponse runSkill(const Models::RunSkillRequest &request);

      /**
       * @summary Saves personal semantic drafts in batches.
       *
       * @description Saves personal semantic drafts in batches. Only personal tokens are supported.
       *     Business orchestration:
       *     1. Identity verification in the draft domain (only personal tokens are supported; deployment or system-level tokens are rejected) and semantic management permission verification.
       *     2. saveMode dispatch: FULL_YAML (default) performs differential saving of the full YAML for the entire graph. This includes discarding invalid drafts and verifying write permissions for the order collection. PARTIAL_YAML performs partial YAML saving within the scope specified by draftChangeIds.
       *     3. The diff baseline is always read from the online active version by the backend. The base parameter in the request is not trusted.
       *     Error codes:
       *     - ERR.User.TokenUserOnly: Personal drafts support only user tokens.
       *     - ERR.Robject.Global.InvalidParameter: The saveMode parameter is invalid, or draftChangeIds is not provided for PARTIAL_YAML.
       *     - ERR.GraphSchema.*: The graph does not exist, YAML structure verification fails, or the self-managed physical table contract is invalid.
       *     - ERR.Robject.Global.BusinessStateConflict: The involved resources are being published.
       *     - ERR.Robject.Permission.*: Write permission verification for the order collection fails.
       *
       * @param tmpReq SaveGraphDraftBatchDefineRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveGraphDraftBatchDefineResponse
       */
      Models::SaveGraphDraftBatchDefineResponse saveGraphDraftBatchDefineWithOptions(const Models::SaveGraphDraftBatchDefineRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves personal semantic drafts in batches.
       *
       * @description Saves personal semantic drafts in batches. Only personal tokens are supported.
       *     Business orchestration:
       *     1. Identity verification in the draft domain (only personal tokens are supported; deployment or system-level tokens are rejected) and semantic management permission verification.
       *     2. saveMode dispatch: FULL_YAML (default) performs differential saving of the full YAML for the entire graph. This includes discarding invalid drafts and verifying write permissions for the order collection. PARTIAL_YAML performs partial YAML saving within the scope specified by draftChangeIds.
       *     3. The diff baseline is always read from the online active version by the backend. The base parameter in the request is not trusted.
       *     Error codes:
       *     - ERR.User.TokenUserOnly: Personal drafts support only user tokens.
       *     - ERR.Robject.Global.InvalidParameter: The saveMode parameter is invalid, or draftChangeIds is not provided for PARTIAL_YAML.
       *     - ERR.GraphSchema.*: The graph does not exist, YAML structure verification fails, or the self-managed physical table contract is invalid.
       *     - ERR.Robject.Global.BusinessStateConflict: The involved resources are being published.
       *     - ERR.Robject.Permission.*: Write permission verification for the order collection fails.
       *
       * @param request SaveGraphDraftBatchDefineRequest
       * @return SaveGraphDraftBatchDefineResponse
       */
      Models::SaveGraphDraftBatchDefineResponse saveGraphDraftBatchDefine(const Models::SaveGraphDraftBatchDefineRequest &request);

      /**
       * @summary Saves a single semantic resource draft.
       *
       * @description Saves a single semantic resource draft (personal token only).
       *     Business orchestration:
       *     1. Verifies the draft domain identity (only personal tokens are supported; deployment or system-level tokens are rejected) and semantic management permissions.
       *     2. Delegates the save operation to the personal draft service (the source is fixed to YAML), which includes underlying resource-level write permission verification. If the content is identical to the online version, the database write is skipped, and the summary field returns null.
       *     Error codes:
       *     - ERR.User.TokenUserOnly: Personal drafts support only user tokens.
       *     - ERR.Robject.Global.InvalidParameter: The resourceType or elementType combination is invalid.
       *     - ERR.GraphSchema.*: The graph does not exist, or resource naming and ownership verification failed.
       *     - ERR.Robject.Global.ResourceNotFound: The resource does not exist, or other underlying verification failed.
       *
       * @param request SaveGraphDraftResourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveGraphDraftResourceResponse
       */
      Models::SaveGraphDraftResourceResponse saveGraphDraftResourceWithOptions(const Models::SaveGraphDraftResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves a single semantic resource draft.
       *
       * @description Saves a single semantic resource draft (personal token only).
       *     Business orchestration:
       *     1. Verifies the draft domain identity (only personal tokens are supported; deployment or system-level tokens are rejected) and semantic management permissions.
       *     2. Delegates the save operation to the personal draft service (the source is fixed to YAML), which includes underlying resource-level write permission verification. If the content is identical to the online version, the database write is skipped, and the summary field returns null.
       *     Error codes:
       *     - ERR.User.TokenUserOnly: Personal drafts support only user tokens.
       *     - ERR.Robject.Global.InvalidParameter: The resourceType or elementType combination is invalid.
       *     - ERR.GraphSchema.*: The graph does not exist, or resource naming and ownership verification failed.
       *     - ERR.Robject.Global.ResourceNotFound: The resource does not exist, or other underlying verification failed.
       *
       * @param request SaveGraphDraftResourceRequest
       * @return SaveGraphDraftResourceResponse
       */
      Models::SaveGraphDraftResourceResponse saveGraphDraftResource(const Models::SaveGraphDraftResourceRequest &request);

      /**
       * @summary Saves group deliverables to collaboration group materials in batches.
       *
       * @description ## Request description
       * - Saves specified group deliverables to the material directory of the same collaboration group.
       * - Supports two modes: link (maintains deliverable association) and copy (creates an independent snapshot).
       * - The caller must be a platform user and a member of the target group. The caller can archive group deliverables visible to them, including those created by other members.
       * - If directoryId is not provided, the default material directory of the target group is used.
       * - A single batch can process up to 50 deliverables. All entries are validated together before saving. If any entry does not exist, is invisible, or cannot be operated on, the entire batch fails.
       * - After passing the unified validation, entries are saved one by one. The response results maintain the same order as itemIds. The failure of a single entry does not affect other entries.
       *
       * @param tmpReq SaveGroupOutputFileToGroupResourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveGroupOutputFileToGroupResourceResponse
       */
      Models::SaveGroupOutputFileToGroupResourceResponse saveGroupOutputFileToGroupResourceWithOptions(const Models::SaveGroupOutputFileToGroupResourceRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves group deliverables to collaboration group materials in batches.
       *
       * @description ## Request description
       * - Saves specified group deliverables to the material directory of the same collaboration group.
       * - Supports two modes: link (maintains deliverable association) and copy (creates an independent snapshot).
       * - The caller must be a platform user and a member of the target group. The caller can archive group deliverables visible to them, including those created by other members.
       * - If directoryId is not provided, the default material directory of the target group is used.
       * - A single batch can process up to 50 deliverables. All entries are validated together before saving. If any entry does not exist, is invisible, or cannot be operated on, the entire batch fails.
       * - After passing the unified validation, entries are saved one by one. The response results maintain the same order as itemIds. The failure of a single entry does not affect other entries.
       *
       * @param request SaveGroupOutputFileToGroupResourceRequest
       * @return SaveGroupOutputFileToGroupResourceResponse
       */
      Models::SaveGroupOutputFileToGroupResourceResponse saveGroupOutputFileToGroupResource(const Models::SaveGroupOutputFileToGroupResourceRequest &request);

      /**
       * @summary Saves group deliverables in batches to the personal knowledge base of the current operator.
       *
       * @description ## Request description
       * - Saves the specified group deliverables to the personal knowledge base of the current operator.
       * - Supports two modes: link (maintains deliverable association) and copy (creates an independent snapshot).
       * - The caller must be a member of the target group associated with a platform user. Regular members can only archive deliverables they created. Group administrators can archive deliverables created by other members that are visible to them. Personal ownership is always determined by the gateway authentication identity.
       * - If directoryId is not provided, the default personal directory of the current operator is used.
       * - A single batch can process up to 50 deliverables. All entries are validated together before saving. If any entry does not exist, is invisible, or cannot be operated on, the entire batch fails.
       * - After passing the unified validation, entries are saved one by one. The response results maintain the same order as itemIds. The failure of a single entry does not affect other entries.
       *
       * @param tmpReq SaveGroupOutputFileToPersonalResourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveGroupOutputFileToPersonalResourceResponse
       */
      Models::SaveGroupOutputFileToPersonalResourceResponse saveGroupOutputFileToPersonalResourceWithOptions(const Models::SaveGroupOutputFileToPersonalResourceRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves group deliverables in batches to the personal knowledge base of the current operator.
       *
       * @description ## Request description
       * - Saves the specified group deliverables to the personal knowledge base of the current operator.
       * - Supports two modes: link (maintains deliverable association) and copy (creates an independent snapshot).
       * - The caller must be a member of the target group associated with a platform user. Regular members can only archive deliverables they created. Group administrators can archive deliverables created by other members that are visible to them. Personal ownership is always determined by the gateway authentication identity.
       * - If directoryId is not provided, the default personal directory of the current operator is used.
       * - A single batch can process up to 50 deliverables. All entries are validated together before saving. If any entry does not exist, is invisible, or cannot be operated on, the entire batch fails.
       * - After passing the unified validation, entries are saved one by one. The response results maintain the same order as itemIds. The failure of a single entry does not affect other entries.
       *
       * @param request SaveGroupOutputFileToPersonalResourceRequest
       * @return SaveGroupOutputFileToPersonalResourceResponse
       */
      Models::SaveGroupOutputFileToPersonalResourceResponse saveGroupOutputFileToPersonalResource(const Models::SaveGroupOutputFileToPersonalResourceRequest &request);

      /**
       * @summary Saves a batch of output details as personal resources, supporting link or copy modes.
       *
       * @description ## Request description
       * - This API saves a batch of output details as personal resources for a user.
       * - Two save modes are supported: `link` and `copy`. If `link` is selected, edits to the output are synchronized to the resource. If `copy` is selected, a snapshot is created with no limit on the number of copies.
       * - The `tenant_id` and `user_id` are derived exclusively from the authenticated identity.
       * - If the `operating_object` values in the batch are inconsistent and `directoryId` is not provided, the entire batch request fails upfront.
       * - The processing result of a single record does not affect the results of other records. Failure information for individual records is returned in the response.
       * - A batch operation supports up to 50 records.
       * - For upfront failures of the entire batch, the global exception middleware returns a POP-compatible error format.
       *
       * @param tmpReq SaveOutputFileToResourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveOutputFileToResourceResponse
       */
      Models::SaveOutputFileToResourceResponse saveOutputFileToResourceWithOptions(const Models::SaveOutputFileToResourceRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves a batch of output details as personal resources, supporting link or copy modes.
       *
       * @description ## Request description
       * - This API saves a batch of output details as personal resources for a user.
       * - Two save modes are supported: `link` and `copy`. If `link` is selected, edits to the output are synchronized to the resource. If `copy` is selected, a snapshot is created with no limit on the number of copies.
       * - The `tenant_id` and `user_id` are derived exclusively from the authenticated identity.
       * - If the `operating_object` values in the batch are inconsistent and `directoryId` is not provided, the entire batch request fails upfront.
       * - The processing result of a single record does not affect the results of other records. Failure information for individual records is returned in the response.
       * - A batch operation supports up to 50 records.
       * - For upfront failures of the entire batch, the global exception middleware returns a POP-compatible error format.
       *
       * @param request SaveOutputFileToResourceRequest
       * @return SaveOutputFileToResourceResponse
       */
      Models::SaveOutputFileToResourceResponse saveOutputFileToResource(const Models::SaveOutputFileToResourceRequest &request);

      /**
       * @summary Idempotently schedules work items for valid members and materializes a fixed plan.
       *
       * @description Idempotently schedules work items for valid members and materializes a fixed plan.
       *
       * @param request ScheduleWorkItemRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ScheduleWorkItemResponse
       */
      Models::ScheduleWorkItemResponse scheduleWorkItemWithOptions(const Models::ScheduleWorkItemRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Idempotently schedules work items for valid members and materializes a fixed plan.
       *
       * @description Idempotently schedules work items for valid members and materializes a fixed plan.
       *
       * @param request ScheduleWorkItemRequest
       * @return ScheduleWorkItemResponse
       */
      Models::ScheduleWorkItemResponse scheduleWorkItem(const Models::ScheduleWorkItemRequest &request);

      /**
       * @summary Searches DingTalk group chats in the Winnexo lightweight workspace.
       *
       * @description ## Request description
       * - Only for use in the Winnexo lightweight workspace.
       * - Searches DingTalk group chats visible to the current platform user by keyword with pagination.
       * - The response does not include DWS raw objects.
       *
       * @param request SearchAliDingGroupChatsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchAliDingGroupChatsResponse
       */
      Models::SearchAliDingGroupChatsResponse searchAliDingGroupChatsWithOptions(const Models::SearchAliDingGroupChatsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches DingTalk group chats in the Winnexo lightweight workspace.
       *
       * @description ## Request description
       * - Only for use in the Winnexo lightweight workspace.
       * - Searches DingTalk group chats visible to the current platform user by keyword with pagination.
       * - The response does not include DWS raw objects.
       *
       * @param request SearchAliDingGroupChatsRequest
       * @return SearchAliDingGroupChatsResponse
       */
      Models::SearchAliDingGroupChatsResponse searchAliDingGroupChats(const Models::SearchAliDingGroupChatsRequest &request);

      /**
       * @summary Asynchronously sends a session message.
       *
       * @description Asynchronously sends a session message.
       *
       * @param tmpReq SendAsyncChatMessageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendAsyncChatMessageResponse
       */
      Models::SendAsyncChatMessageResponse sendAsyncChatMessageWithOptions(const Models::SendAsyncChatMessageRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Asynchronously sends a session message.
       *
       * @description Asynchronously sends a session message.
       *
       * @param request SendAsyncChatMessageRequest
       * @return SendAsyncChatMessageResponse
       */
      Models::SendAsyncChatMessageResponse sendAsyncChatMessage(const Models::SendAsyncChatMessageRequest &request);

      /**
       * @summary Sends a message.
       *
       * @description ## Request description
       * - This API is used to upload a file to My Resources of a specified digital employee.
       * - `source_type` is fixed to `FILE`, `scope` is fixed to `PERSONAL`, and `platform` is fixed to `LOCAL`.
       * - The file must be provided with an OSS persistence address (`filePath`). Other information such as the public access URL and original file name is optional.
       * - If the target folder ID (`directoryId`) is not specified, the file is automatically attached to the default root folder of the current digital employee. If specified, ensure that the folder belongs to the invoker\\"s personal folder.
       * - Security authentication is supported through multiple authentication methods (AK, BearerToken, and APP) to authenticate requests.
       * - The operation type is write (`write`), and operation logs are recorded for subsequent auditing.
       *
       * @param tmpReq SendChatMessageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendChatMessageResponse
       */
      FutureGenerator<Models::SendChatMessageResponse> sendChatMessageWithSSE(const Models::SendChatMessageRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a message.
       *
       * @description ## Request description
       * - This API is used to upload a file to My Resources of a specified digital employee.
       * - `source_type` is fixed to `FILE`, `scope` is fixed to `PERSONAL`, and `platform` is fixed to `LOCAL`.
       * - The file must be provided with an OSS persistence address (`filePath`). Other information such as the public access URL and original file name is optional.
       * - If the target folder ID (`directoryId`) is not specified, the file is automatically attached to the default root folder of the current digital employee. If specified, ensure that the folder belongs to the invoker\\"s personal folder.
       * - Security authentication is supported through multiple authentication methods (AK, BearerToken, and APP) to authenticate requests.
       * - The operation type is write (`write`), and operation logs are recorded for subsequent auditing.
       *
       * @param tmpReq SendChatMessageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendChatMessageResponse
       */
      Models::SendChatMessageResponse sendChatMessageWithOptions(const Models::SendChatMessageRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a message.
       *
       * @description ## Request description
       * - This API is used to upload a file to My Resources of a specified digital employee.
       * - `source_type` is fixed to `FILE`, `scope` is fixed to `PERSONAL`, and `platform` is fixed to `LOCAL`.
       * - The file must be provided with an OSS persistence address (`filePath`). Other information such as the public access URL and original file name is optional.
       * - If the target folder ID (`directoryId`) is not specified, the file is automatically attached to the default root folder of the current digital employee. If specified, ensure that the folder belongs to the invoker\\"s personal folder.
       * - Security authentication is supported through multiple authentication methods (AK, BearerToken, and APP) to authenticate requests.
       * - The operation type is write (`write`), and operation logs are recorded for subsequent auditing.
       *
       * @param request SendChatMessageRequest
       * @return SendChatMessageResponse
       */
      Models::SendChatMessageResponse sendChatMessage(const Models::SendChatMessageRequest &request);

      /**
       * @summary Sends a user message to a work item topic.
       *
       * @description Sends a text message to an existing free exploration session within the current tenant and a specified collaboration space. Returns a message submission receipt immediately, and the AI reply is generated asynchronously in the background. The caller must be associated with a platform user and have the permission to send messages to topics. You must specify at least one of workItemId and conversationId. If both are specified, they must point to the same session. This operation does not create a new session and does not support workflow node topics or Master topics.
       *
       * @param request SendWorkItemMessageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendWorkItemMessageResponse
       */
      Models::SendWorkItemMessageResponse sendWorkItemMessageWithOptions(const Models::SendWorkItemMessageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a user message to a work item topic.
       *
       * @description Sends a text message to an existing free exploration session within the current tenant and a specified collaboration space. Returns a message submission receipt immediately, and the AI reply is generated asynchronously in the background. The caller must be associated with a platform user and have the permission to send messages to topics. You must specify at least one of workItemId and conversationId. If both are specified, they must point to the same session. This operation does not create a new session and does not support workflow node topics or Master topics.
       *
       * @param request SendWorkItemMessageRequest
       * @return SendWorkItemMessageResponse
       */
      Models::SendWorkItemMessageResponse sendWorkItemMessage(const Models::SendWorkItemMessageRequest &request);

      /**
       * @summary Saves the specified objects or the dynamic full scope in bulk based on the scope version, and verifies the permissions of the creator and the configurator. Upon success, synchronizes row and column permission mappings, and overwrites omitted relation or analysis view lists with empty lists.
       *
       * @description Saves the business scope in bulk based on the scope version, verifies the permissions of the creator and the configurator, and synchronizes row and column permission mappings.
       *
       * @param tmpReq SetCollaborationGroupBusinessScopeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetCollaborationGroupBusinessScopeResponse
       */
      Models::SetCollaborationGroupBusinessScopeResponse setCollaborationGroupBusinessScopeWithOptions(const Models::SetCollaborationGroupBusinessScopeRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves the specified objects or the dynamic full scope in bulk based on the scope version, and verifies the permissions of the creator and the configurator. Upon success, synchronizes row and column permission mappings, and overwrites omitted relation or analysis view lists with empty lists.
       *
       * @description Saves the business scope in bulk based on the scope version, verifies the permissions of the creator and the configurator, and synchronizes row and column permission mappings.
       *
       * @param request SetCollaborationGroupBusinessScopeRequest
       * @return SetCollaborationGroupBusinessScopeResponse
       */
      Models::SetCollaborationGroupBusinessScopeResponse setCollaborationGroupBusinessScope(const Models::SetCollaborationGroupBusinessScopeRequest &request);

      /**
       * @summary Sets the visibility scope of an enterprise knowledge base.
       *
       * @description Configures the Settings for the read access scope of a knowledge base, folder, or resource. To invoke this operation, you must have knowledge base management permissions on the target knowledge base, because knowledge base management permissions do not automatically grant read access to the content.
       *
       * @param tmpReq SetKnowledgeBaseVisibilityRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetKnowledgeBaseVisibilityResponse
       */
      Models::SetKnowledgeBaseVisibilityResponse setKnowledgeBaseVisibilityWithOptions(const Models::SetKnowledgeBaseVisibilityRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the visibility scope of an enterprise knowledge base.
       *
       * @description Configures the Settings for the read access scope of a knowledge base, folder, or resource. To invoke this operation, you must have knowledge base management permissions on the target knowledge base, because knowledge base management permissions do not automatically grant read access to the content.
       *
       * @param request SetKnowledgeBaseVisibilityRequest
       * @return SetKnowledgeBaseVisibilityResponse
       */
      Models::SetKnowledgeBaseVisibilityResponse setKnowledgeBaseVisibility(const Models::SetKnowledgeBaseVisibilityRequest &request);

      /**
       * @summary Pins a work item for a valid member.
       *
       * @description Pins a work item for a valid member.
       *
       * @param request SetWorkItemPinnedRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetWorkItemPinnedResponse
       */
      Models::SetWorkItemPinnedResponse setWorkItemPinnedWithOptions(const Models::SetWorkItemPinnedRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pins a work item for a valid member.
       *
       * @description Pins a work item for a valid member.
       *
       * @param request SetWorkItemPinnedRequest
       * @return SetWorkItemPinnedResponse
       */
      Models::SetWorkItemPinnedResponse setWorkItemPinned(const Models::SetWorkItemPinnedRequest &request);

      /**
       * @summary Configures the effective version Settings of a workflow template. Only commit versions are allowed, and each template can have only one effective version. Before taking effect, the version is revalidated by the storage management administrator against current workspace members, digital workers, and capabilities. Existing work items use their own execute snapshots and remain unaffected.
       *
       * @description Configures the effective version Settings of a workflow template. Only commit versions are allowed, and each template can have only one effective version. Before taking effect, the version is revalidated by the storage management administrator against current workspace members, digital workers, and capabilities. Existing work items use their own execute snapshots and remain unaffected
       *
       * @param request SetWorkflowTemplateEffectiveVersionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetWorkflowTemplateEffectiveVersionResponse
       */
      Models::SetWorkflowTemplateEffectiveVersionResponse setWorkflowTemplateEffectiveVersionWithOptions(const Models::SetWorkflowTemplateEffectiveVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures the effective version Settings of a workflow template. Only commit versions are allowed, and each template can have only one effective version. Before taking effect, the version is revalidated by the storage management administrator against current workspace members, digital workers, and capabilities. Existing work items use their own execute snapshots and remain unaffected.
       *
       * @description Configures the effective version Settings of a workflow template. Only commit versions are allowed, and each template can have only one effective version. Before taking effect, the version is revalidated by the storage management administrator against current workspace members, digital workers, and capabilities. Existing work items use their own execute snapshots and remain unaffected
       *
       * @param request SetWorkflowTemplateEffectiveVersionRequest
       * @return SetWorkflowTemplateEffectiveVersionResponse
       */
      Models::SetWorkflowTemplateEffectiveVersionResponse setWorkflowTemplateEffectiveVersion(const Models::SetWorkflowTemplateEffectiveVersionRequest &request);

      /**
       * @summary Stops conversation generation.
       *
       * @param request StopChatMessageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopChatMessageResponse
       */
      Models::StopChatMessageResponse stopChatMessageWithOptions(const Models::StopChatMessageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops conversation generation.
       *
       * @param request StopChatMessageRequest
       * @return StopChatMessageResponse
       */
      Models::StopChatMessageResponse stopChatMessage(const Models::StopChatMessageRequest &request);

      /**
       * @summary Subscribes to the session message stream.
       *
       * @description Subscribes to the session message stream.
       *
       * @param request StreamChatMessageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StreamChatMessageResponse
       */
      FutureGenerator<Models::StreamChatMessageResponse> streamChatMessageWithSSE(const string &messageId, const Models::StreamChatMessageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Subscribes to the session message stream.
       *
       * @description Subscribes to the session message stream.
       *
       * @param request StreamChatMessageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StreamChatMessageResponse
       */
      Models::StreamChatMessageResponse streamChatMessageWithOptions(const string &messageId, const Models::StreamChatMessageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Subscribes to the session message stream.
       *
       * @description Subscribes to the session message stream.
       *
       * @param request StreamChatMessageRequest
       * @return StreamChatMessageResponse
       */
      Models::StreamChatMessageResponse streamChatMessage(const string &messageId, const Models::StreamChatMessageRequest &request);

      /**
       * @summary Submits answers to a to-do task.
       *
       * @description Submits answers to a to-do task. Repeated submissions by the same user are idempotent and return the first result. If another user completes the task first, a 409 AlreadyCompleted error is returned.
       *
       * @param tmpReq SubmitTodoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitTodoResponse
       */
      Models::SubmitTodoResponse submitTodoWithOptions(const Models::SubmitTodoRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits answers to a to-do task.
       *
       * @description Submits answers to a to-do task. Repeated submissions by the same user are idempotent and return the first result. If another user completes the task first, a 409 AlreadyCompleted error is returned.
       *
       * @param request SubmitTodoRequest
       * @return SubmitTodoResponse
       */
      Models::SubmitTodoResponse submitTodo(const Models::SubmitTodoRequest &request);

      /**
       * @summary Performs an asynchronous commit of a message to a workflow streaming node.
       *
       * @description Submits a text message to an existing writable session of a specified workflow node and returns a receipt after the message is queued. The caller must have permissions to view the node and send messages. You can query the node details to track the background execution process.
       *
       * @param request SubmitWorkflowNodeMessageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitWorkflowNodeMessageResponse
       */
      Models::SubmitWorkflowNodeMessageResponse submitWorkflowNodeMessageWithOptions(const Models::SubmitWorkflowNodeMessageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs an asynchronous commit of a message to a workflow streaming node.
       *
       * @description Submits a text message to an existing writable session of a specified workflow node and returns a receipt after the message is queued. The caller must have permissions to view the node and send messages. You can query the node details to track the background execution process.
       *
       * @param request SubmitWorkflowNodeMessageRequest
       * @return SubmitWorkflowNodeMessageResponse
       */
      Models::SubmitWorkflowNodeMessageResponse submitWorkflowNodeMessage(const Models::SubmitWorkflowNodeMessageRequest &request);

      /**
       * @summary Pushes organization structure synchronization.
       *
       * @description Receives the department tree and member relationships pushed by the client, and creates an asynchronous synchronization task.
       *     Processing flow:
       *     1. Validates platformType (only saml, oauth2, and custom are allowed).
       *     2. Validates the data volume limit (departments + members <= 50000).
       *     3. Validates the compatibility between syncMembers and platformType.
       *     4. SAML/OAuth2 scenarios: parses or automatically derives ssoSettingsId.
       *     5. Custom scenario: validates that corpId has been registered through createCustomOrg.
       *     6. Delegates to OrgSyncAuthorizedService to create the task (includes permission validation).
       *     7. Returns taskId for polling.
       *
       * @param tmpReq SyncOrgStructureRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SyncOrgStructureResponse
       */
      Models::SyncOrgStructureResponse syncOrgStructureWithOptions(const Models::SyncOrgStructureRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pushes organization structure synchronization.
       *
       * @description Receives the department tree and member relationships pushed by the client, and creates an asynchronous synchronization task.
       *     Processing flow:
       *     1. Validates platformType (only saml, oauth2, and custom are allowed).
       *     2. Validates the data volume limit (departments + members <= 50000).
       *     3. Validates the compatibility between syncMembers and platformType.
       *     4. SAML/OAuth2 scenarios: parses or automatically derives ssoSettingsId.
       *     5. Custom scenario: validates that corpId has been registered through createCustomOrg.
       *     6. Delegates to OrgSyncAuthorizedService to create the task (includes permission validation).
       *     7. Returns taskId for polling.
       *
       * @param request SyncOrgStructureRequest
       * @return SyncOrgStructureResponse
       */
      Models::SyncOrgStructureResponse syncOrgStructure(const Models::SyncOrgStructureRequest &request);

      /**
       * @summary Terminates a workflow instance.
       *
       * @description Terminates the current workflow instance.
       *
       * @param request TerminateInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return TerminateInstanceResponse
       */
      Models::TerminateInstanceResponse terminateInstanceWithOptions(const Models::TerminateInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Terminates a workflow instance.
       *
       * @description Terminates the current workflow instance.
       *
       * @param request TerminateInstanceRequest
       * @return TerminateInstanceResponse
       */
      Models::TerminateInstanceResponse terminateInstance(const Models::TerminateInstanceRequest &request);

      /**
       * @summary Favorites or unfavorites a specified primary object.
       *
       * @description ## Request description
       * - **Precheck**:
       *   1. When adding a favorite: The system checks whether the primary object is already favorited to prevent duplicates, and authenticates whether the primary object exists.
       *   2. When removing a favorite: This is an idempotent operation. The system returns `success=true` regardless of whether the user has previously favorited the object.
       * - **Security**: Supports AK, Bearer token, and APP authentication methods.
       * - **Request frequency limit**: You can send up to 100 requests per second.
       * - **Response logging**: The response log record feature is enabled.
       * - **Tenant relevance**: This API is associated with a specific tenant. By default, the tenant ID used to invoke the API is that of the caller.
       * - **Operation type**: Write operation.
       * - **Backend service**: Requests are forwarded to an internal service for processing. The timeout period is 3 seconds.
       *
       * @param tmpReq TogglePrimaryObjectFavoriteRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return TogglePrimaryObjectFavoriteResponse
       */
      Models::TogglePrimaryObjectFavoriteResponse togglePrimaryObjectFavoriteWithOptions(const Models::TogglePrimaryObjectFavoriteRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Favorites or unfavorites a specified primary object.
       *
       * @description ## Request description
       * - **Precheck**:
       *   1. When adding a favorite: The system checks whether the primary object is already favorited to prevent duplicates, and authenticates whether the primary object exists.
       *   2. When removing a favorite: This is an idempotent operation. The system returns `success=true` regardless of whether the user has previously favorited the object.
       * - **Security**: Supports AK, Bearer token, and APP authentication methods.
       * - **Request frequency limit**: You can send up to 100 requests per second.
       * - **Response logging**: The response log record feature is enabled.
       * - **Tenant relevance**: This API is associated with a specific tenant. By default, the tenant ID used to invoke the API is that of the caller.
       * - **Operation type**: Write operation.
       * - **Backend service**: Requests are forwarded to an internal service for processing. The timeout period is 3 seconds.
       *
       * @param request TogglePrimaryObjectFavoriteRequest
       * @return TogglePrimaryObjectFavoriteResponse
       */
      Models::TogglePrimaryObjectFavoriteResponse togglePrimaryObjectFavorite(const Models::TogglePrimaryObjectFavoriteRequest &request);

      /**
       * @summary Transcribes speech to text.
       *
       * @description ## Request description
       * This API is used for automatic speech recognition (ASR) and adopts the **file transfer upload** mode (`fileTransfer`). Audio files are not transmitted through the request body of this API. Instead, they are first uploaded to Object Storage Service (OSS), and then the OSS URL is passed to the backend through the `FileUrl` request parameter. The backend retrieves the audio bytes from the URL and calls the ASR model to transcribe the audio into text.
       * ### Call methods
       * - **Recommended**: Use the `TranscribeChatVoiceAdvance` method generated by the SDK and pass the local audio file stream. The SDK automatically completes the transfer upload and populates the `FileUrl` parameter.
       * - **Direct upload**: Upload the audio file to an OSS URL accessible by the server, and then directly call this API and pass the `FileUrl` parameter.
       * ### Request parameters
       * - **FileUrl**: Required. The OSS URL of the audio file. When you use the Advance method, the SDK automatically populates this parameter. You do not need to manually assign a value.
       * - **FileName**: Required. The original file name, including the extension, such as `meeting.mp3`. The OSS URL generated by the transfer upload does not contain the original file name. The backend determines the audio format based on this parameter, so it must be explicitly passed.
       * - **ContentType**: Optional. The MIME type of the audio, such as `audio/mpeg`. If this parameter is not passed, the format is determined based on the file name extension.
       * - Supported audio formats: MP3, WAV, M4A, MP4, WebM, OGG, OGA, Opus, FLAC, and AMR. Maximum size: 25 MB.
       * ### Response parameters
       * Returns the recognized text content in the `text` field.
       * ### Prerequisites
       * The tenant must have configured a speech recognition model (model_audio_flash). If the model is not configured, the `ERR.Robject.Chat.VoiceAudioNotConfigured` error is returned.
       *
       * @param request TranscribeChatVoiceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return TranscribeChatVoiceResponse
       */
      Models::TranscribeChatVoiceResponse transcribeChatVoiceWithOptions(const Models::TranscribeChatVoiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Transcribes speech to text.
       *
       * @description ## Request description
       * This API is used for automatic speech recognition (ASR) and adopts the **file transfer upload** mode (`fileTransfer`). Audio files are not transmitted through the request body of this API. Instead, they are first uploaded to Object Storage Service (OSS), and then the OSS URL is passed to the backend through the `FileUrl` request parameter. The backend retrieves the audio bytes from the URL and calls the ASR model to transcribe the audio into text.
       * ### Call methods
       * - **Recommended**: Use the `TranscribeChatVoiceAdvance` method generated by the SDK and pass the local audio file stream. The SDK automatically completes the transfer upload and populates the `FileUrl` parameter.
       * - **Direct upload**: Upload the audio file to an OSS URL accessible by the server, and then directly call this API and pass the `FileUrl` parameter.
       * ### Request parameters
       * - **FileUrl**: Required. The OSS URL of the audio file. When you use the Advance method, the SDK automatically populates this parameter. You do not need to manually assign a value.
       * - **FileName**: Required. The original file name, including the extension, such as `meeting.mp3`. The OSS URL generated by the transfer upload does not contain the original file name. The backend determines the audio format based on this parameter, so it must be explicitly passed.
       * - **ContentType**: Optional. The MIME type of the audio, such as `audio/mpeg`. If this parameter is not passed, the format is determined based on the file name extension.
       * - Supported audio formats: MP3, WAV, M4A, MP4, WebM, OGG, OGA, Opus, FLAC, and AMR. Maximum size: 25 MB.
       * ### Response parameters
       * Returns the recognized text content in the `text` field.
       * ### Prerequisites
       * The tenant must have configured a speech recognition model (model_audio_flash). If the model is not configured, the `ERR.Robject.Chat.VoiceAudioNotConfigured` error is returned.
       *
       * @param request TranscribeChatVoiceRequest
       * @return TranscribeChatVoiceResponse
       */
      Models::TranscribeChatVoiceResponse transcribeChatVoice(const Models::TranscribeChatVoiceRequest &request);

      Models::TranscribeChatVoiceResponse transcribeChatVoiceAdvance(const Models::TranscribeChatVoiceAdvanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Transfers a to-do task.
       *
       * @description Transfers a to-do task to specified users. The operator is excluded from the target users, and atomic validation is performed for the entire task.
       *
       * @param tmpReq TransferTodoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return TransferTodoResponse
       */
      Models::TransferTodoResponse transferTodoWithOptions(const Models::TransferTodoRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Transfers a to-do task.
       *
       * @description Transfers a to-do task to specified users. The operator is excluded from the target users, and atomic validation is performed for the entire task.
       *
       * @param request TransferTodoRequest
       * @return TransferTodoResponse
       */
      Models::TransferTodoResponse transferTodo(const Models::TransferTodoRequest &request);

      /**
       * @summary Updates the configuration of a digital employee that you have permission to manage by digital employee ID. You must provide at least one configuration field or explicitly clear the department affiliation. When adjusting the graph object configuration, you must submit the primary object type and three complete lists simultaneously.
       *
       * @description Modifies the configuration by digital employee ID. Unprovided fields retain their original values. You can pass an empty array to remove bindings of a specified category.
       *
       * @param tmpReq UpdateAgentRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAgentResponse
       */
      Models::UpdateAgentResponse updateAgentWithOptions(const Models::UpdateAgentRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a digital employee that you have permission to manage by digital employee ID. You must provide at least one configuration field or explicitly clear the department affiliation. When adjusting the graph object configuration, you must submit the primary object type and three complete lists simultaneously.
       *
       * @description Modifies the configuration by digital employee ID. Unprovided fields retain their original values. You can pass an empty array to remove bindings of a specified category.
       *
       * @param request UpdateAgentRequest
       * @return UpdateAgentResponse
       */
      Models::UpdateAgentResponse updateAgent(const Models::UpdateAgentRequest &request);

      /**
       * @summary Updates the authorization mode for digital employee usage permissions.
       *
       * @description Switches the authorization mode for digital employee usage permissions.
       *     Business logic:
       *     1. Constructs an AuthContext from the identity.
       *     2. Delegates the execution to AgentAuthorizationAuthorizedService.update_auth_mode.
       *     3. Pre-checks: MANAGE permission and agent existence (executed by the AuthorizedService layer, authenticating before exposing existence).
       *     4. SPECIFIED_USERS: Requires explicit authorization for usage.
       *     5. ALL_USERS: All users can use it without authorization (management permissions are not affected).
       *
       * @param request UpdateAgentAuthModeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAgentAuthModeResponse
       */
      Models::UpdateAgentAuthModeResponse updateAgentAuthModeWithOptions(const Models::UpdateAgentAuthModeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the authorization mode for digital employee usage permissions.
       *
       * @description Switches the authorization mode for digital employee usage permissions.
       *     Business logic:
       *     1. Constructs an AuthContext from the identity.
       *     2. Delegates the execution to AgentAuthorizationAuthorizedService.update_auth_mode.
       *     3. Pre-checks: MANAGE permission and agent existence (executed by the AuthorizedService layer, authenticating before exposing existence).
       *     4. SPECIFIED_USERS: Requires explicit authorization for usage.
       *     5. ALL_USERS: All users can use it without authorization (management permissions are not affected).
       *
       * @param request UpdateAgentAuthModeRequest
       * @return UpdateAgentAuthModeResponse
       */
      Models::UpdateAgentAuthModeResponse updateAgentAuthMode(const Models::UpdateAgentAuthModeRequest &request);

      /**
       * @summary Updates a session.
       *
       * @description Updates a session.
       *
       * @param request UpdateChatSessionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateChatSessionResponse
       */
      Models::UpdateChatSessionResponse updateChatSessionWithOptions(const Models::UpdateChatSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a session.
       *
       * @description Updates a session.
       *
       * @param request UpdateChatSessionRequest
       * @return UpdateChatSessionResponse
       */
      Models::UpdateChatSessionResponse updateChatSession(const Models::UpdateChatSessionRequest &request);

      /**
       * @summary Updates the name, goal, or both of a collaboration workspace based on the workspace version. Omitted fields retain their original values. Pass an empty character string for the goal to clear it. If a version conflict occurs, query the storage management summary first.
       *
       * @description Edits the name and goal based on the workspace version. Omitted fields retain their existing values. Pass an empty string for the goal to clear it.
       *
       * @param request UpdateCollaborationGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCollaborationGroupResponse
       */
      Models::UpdateCollaborationGroupResponse updateCollaborationGroupWithOptions(const Models::UpdateCollaborationGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the name, goal, or both of a collaboration workspace based on the workspace version. Omitted fields retain their original values. Pass an empty character string for the goal to clear it. If a version conflict occurs, query the storage management summary first.
       *
       * @description Edits the name and goal based on the workspace version. Omitted fields retain their existing values. Pass an empty string for the goal to clear it.
       *
       * @param request UpdateCollaborationGroupRequest
       * @return UpdateCollaborationGroupResponse
       */
      Models::UpdateCollaborationGroupResponse updateCollaborationGroup(const Models::UpdateCollaborationGroupRequest &request);

      /**
       * @summary Replaces the entire list of attached digital employees based on the current workspace version. Omitting an attached digital employee detaches it from the workspace. You can query the storage management summary before committing.
       *
       * @description Replaces the entire list of bound digital employees based on the workspace version. Bound digital employees omitted from the list are unbound.
       *
       * @param tmpReq UpdateCollaborationGroupAgentsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCollaborationGroupAgentsResponse
       */
      Models::UpdateCollaborationGroupAgentsResponse updateCollaborationGroupAgentsWithOptions(const Models::UpdateCollaborationGroupAgentsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Replaces the entire list of attached digital employees based on the current workspace version. Omitting an attached digital employee detaches it from the workspace. You can query the storage management summary before committing.
       *
       * @description Replaces the entire list of bound digital employees based on the workspace version. Bound digital employees omitted from the list are unbound.
       *
       * @param request UpdateCollaborationGroupAgentsRequest
       * @return UpdateCollaborationGroupAgentsResponse
       */
      Models::UpdateCollaborationGroupAgentsResponse updateCollaborationGroupAgents(const Models::UpdateCollaborationGroupAgentsRequest &request);

      /**
       * @summary Updates the basic information of a user\\"s personal directory.
       *
       * @description ## Request description
       * This API operation updates the personal directory information of a specified user, including the name, description, and parent directory. When making a request, ensure that the directory corresponding to the provided directoryId exists and belongs to the current user. Additionally, if the name or path of the directory is changed, the system automatically and recursively updates the paths of all subdirectories to maintain consistency. Note that when adjusting the parent directory, you must ensure the validity of the new parent directory. Specifically, the new parent directory cannot be the directory itself or cause a circular reference.
       * - **Security constraints**: The tenant_id and user_id must be derived from the authenticated identity.
       * - **Permission requirements**: Performing this operation requires the corresponding Resource Access Management (RAM) permissions.
       * - **Request parameters**:
       *   - directoryId: Required. The unique identifier of the directory to be updated.
       *   - name: Optional. The new name of the directory.
       *   - description: Optional. The new description of the directory.
       *   - parentId: Optional. The ID of the new parent directory.
       *   - path: Optional. If specified, the paths of the current directory and all its subdirectories are updated in a cascading manner.
       *
       * @param request UpdateDirectoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDirectoryResponse
       */
      Models::UpdateDirectoryResponse updateDirectoryWithOptions(const Models::UpdateDirectoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the basic information of a user\\"s personal directory.
       *
       * @description ## Request description
       * This API operation updates the personal directory information of a specified user, including the name, description, and parent directory. When making a request, ensure that the directory corresponding to the provided directoryId exists and belongs to the current user. Additionally, if the name or path of the directory is changed, the system automatically and recursively updates the paths of all subdirectories to maintain consistency. Note that when adjusting the parent directory, you must ensure the validity of the new parent directory. Specifically, the new parent directory cannot be the directory itself or cause a circular reference.
       * - **Security constraints**: The tenant_id and user_id must be derived from the authenticated identity.
       * - **Permission requirements**: Performing this operation requires the corresponding Resource Access Management (RAM) permissions.
       * - **Request parameters**:
       *   - directoryId: Required. The unique identifier of the directory to be updated.
       *   - name: Optional. The new name of the directory.
       *   - description: Optional. The new description of the directory.
       *   - parentId: Optional. The ID of the new parent directory.
       *   - path: Optional. If specified, the paths of the current directory and all its subdirectories are updated in a cascading manner.
       *
       * @param request UpdateDirectoryRequest
       * @return UpdateDirectoryResponse
       */
      Models::UpdateDirectoryResponse updateDirectory(const Models::UpdateDirectoryRequest &request);

      /**
       * @summary Updates the basic information of a semantic graph.
       *
       * @description Quickly updates the metadata (displayName or businessProfile) of a graph through OpenAPI and synchronously updates the active record.
       *     You must specify at least one of displayName and businessProfile. Otherwise, the ERR.GraphSchema.QuickUpdateNoFieldsToUpdate error is returned.
       *     Error codes:
       *     - ERR.GraphSchema.QuickUpdateNoFieldsToUpdate: No updatable fields are specified.
       *     - ERR.GraphSchema.GraphNameInvalid: The graph name is invalid.
       *     - ERR.GraphSchema.GraphSchemaNotFound: The graph does not exist.
       *     - ERR.GraphSchema.DisplayNameInvalid: The display name is invalid or duplicate.
       *
       * @param request UpdateGraphInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGraphInfoResponse
       */
      Models::UpdateGraphInfoResponse updateGraphInfoWithOptions(const Models::UpdateGraphInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the basic information of a semantic graph.
       *
       * @description Quickly updates the metadata (displayName or businessProfile) of a graph through OpenAPI and synchronously updates the active record.
       *     You must specify at least one of displayName and businessProfile. Otherwise, the ERR.GraphSchema.QuickUpdateNoFieldsToUpdate error is returned.
       *     Error codes:
       *     - ERR.GraphSchema.QuickUpdateNoFieldsToUpdate: No updatable fields are specified.
       *     - ERR.GraphSchema.GraphNameInvalid: The graph name is invalid.
       *     - ERR.GraphSchema.GraphSchemaNotFound: The graph does not exist.
       *     - ERR.GraphSchema.DisplayNameInvalid: The display name is invalid or duplicate.
       *
       * @param request UpdateGraphInfoRequest
       * @return UpdateGraphInfoResponse
       */
      Models::UpdateGraphInfoResponse updateGraphInfo(const Models::UpdateGraphInfoRequest &request);

      /**
       * @summary Modifies a material directory in a collaboration workspace.
       *
       * @description Only the folder creator or a workspace administrator with storage management permissions who is an active member can modify the folder. Internal root folders and referenced folders cannot be modified. An empty character string clears the description, while null or an omitted value leaves it unchanged. At least one of the name or description parameters must be non-null.
       *
       * @param request UpdateGroupDirectoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGroupDirectoryResponse
       */
      Models::UpdateGroupDirectoryResponse updateGroupDirectoryWithOptions(const Models::UpdateGroupDirectoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a material directory in a collaboration workspace.
       *
       * @description Only the folder creator or a workspace administrator with storage management permissions who is an active member can modify the folder. Internal root folders and referenced folders cannot be modified. An empty character string clears the description, while null or an omitted value leaves it unchanged. At least one of the name or description parameters must be non-null.
       *
       * @param request UpdateGroupDirectoryRequest
       * @return UpdateGroupDirectoryResponse
       */
      Models::UpdateGroupDirectoryResponse updateGroupDirectory(const Models::UpdateGroupDirectoryRequest &request);

      /**
       * @summary Modifies the body of a collaboration workspace material.
       *
       * @description Valid members who are the creator or workspace administrators with storage management permissions can edit physical materials. References are read-only. TEXT and local txt/md formats are generally supported. Leading and trailing whitespaces are removed from TEXT. Existing materials with skip_parse continue to follow the parsing exemption and local file name extension rules.
       *
       * @param request UpdateGroupSourceContentRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGroupSourceContentResponse
       */
      Models::UpdateGroupSourceContentResponse updateGroupSourceContentWithOptions(const Models::UpdateGroupSourceContentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the body of a collaboration workspace material.
       *
       * @description Valid members who are the creator or workspace administrators with storage management permissions can edit physical materials. References are read-only. TEXT and local txt/md formats are generally supported. Leading and trailing whitespaces are removed from TEXT. Existing materials with skip_parse continue to follow the parsing exemption and local file name extension rules.
       *
       * @param request UpdateGroupSourceContentRequest
       * @return UpdateGroupSourceContentResponse
       */
      Models::UpdateGroupSourceContentResponse updateGroupSourceContent(const Models::UpdateGroupSourceContentRequest &request);

      /**
       * @summary Updates the information of a specified enterprise knowledge base directory, including the name, description, and parent directory.
       *
       * @description ## Request description
       * - This operation is used to modify a directory in the enterprise knowledge base.
       * - You must have the `DEVELOPMENT_KB_MANAGE` feature permission to call this API operation.
       * - The `tenantId` parameter is optional. If it is not provided, the tenant ID of the caller is used by default.
       * - The `directoryId` of the directory to be modified is required. The `name`, `description`, and `parentDirectoryId` parameters are optional. If they are not provided, these fields remain unchanged.
       * - When a new `parentDirectoryId` is specified, the system checks whether the new parent directory belongs to the current tenant and does not cause circular reference issues.
       * - For security, this API operation supports multiple authentication methods (AK, BearerToken, and APP) and enables RAM permission control and operation auditing.
       *
       * @param request UpdateKnowledgeBaseDirectoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKnowledgeBaseDirectoryResponse
       */
      Models::UpdateKnowledgeBaseDirectoryResponse updateKnowledgeBaseDirectoryWithOptions(const Models::UpdateKnowledgeBaseDirectoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information of a specified enterprise knowledge base directory, including the name, description, and parent directory.
       *
       * @description ## Request description
       * - This operation is used to modify a directory in the enterprise knowledge base.
       * - You must have the `DEVELOPMENT_KB_MANAGE` feature permission to call this API operation.
       * - The `tenantId` parameter is optional. If it is not provided, the tenant ID of the caller is used by default.
       * - The `directoryId` of the directory to be modified is required. The `name`, `description`, and `parentDirectoryId` parameters are optional. If they are not provided, these fields remain unchanged.
       * - When a new `parentDirectoryId` is specified, the system checks whether the new parent directory belongs to the current tenant and does not cause circular reference issues.
       * - For security, this API operation supports multiple authentication methods (AK, BearerToken, and APP) and enables RAM permission control and operation auditing.
       *
       * @param request UpdateKnowledgeBaseDirectoryRequest
       * @return UpdateKnowledgeBaseDirectoryResponse
       */
      Models::UpdateKnowledgeBaseDirectoryResponse updateKnowledgeBaseDirectory(const Models::UpdateKnowledgeBaseDirectoryRequest &request);

      /**
       * @summary Saves the LLM Wiki (OKF) switch and automatic execution schedule for a standard enterprise knowledge base, and returns the saved configuration and task status.
       *
       * @description Requires an active member identity in the current tenant and knowledge base management permissions for the target knowledge base. Invoke GetKnowledgeBaseSmartIndexConfiguration first to obtain the revision, and use expectedRevision to prevent concurrent overwrites. This operation performs a full save. Omitting cronExpression changes the schedule to manual. To retain the original schedule, you must commit both cronExpression and timezone. Switching from disabled to enabled creates a new artifact directory, an asynchronous full build task, and a bill. If the quota pre-check fails, the system will deny the enabling request. Keeping it enabled only updates the schedule and does not proactively trigger new builds. You cannot toggle the switch when you execute the task. If artifacts exist when disabled, asynchronous cleanup is initiated, and you cannot re-enable it until cleanup is complete. A successful save does not indicate that the build or billing is complete. The revision increments by 1 after each successful save. In case of a timeout, read the actual result first and do not blindly replay requests with old versions.
       *
       * @param request UpdateKnowledgeBaseSmartIndexConfigurationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKnowledgeBaseSmartIndexConfigurationResponse
       */
      Models::UpdateKnowledgeBaseSmartIndexConfigurationResponse updateKnowledgeBaseSmartIndexConfigurationWithOptions(const Models::UpdateKnowledgeBaseSmartIndexConfigurationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves the LLM Wiki (OKF) switch and automatic execution schedule for a standard enterprise knowledge base, and returns the saved configuration and task status.
       *
       * @description Requires an active member identity in the current tenant and knowledge base management permissions for the target knowledge base. Invoke GetKnowledgeBaseSmartIndexConfiguration first to obtain the revision, and use expectedRevision to prevent concurrent overwrites. This operation performs a full save. Omitting cronExpression changes the schedule to manual. To retain the original schedule, you must commit both cronExpression and timezone. Switching from disabled to enabled creates a new artifact directory, an asynchronous full build task, and a bill. If the quota pre-check fails, the system will deny the enabling request. Keeping it enabled only updates the schedule and does not proactively trigger new builds. You cannot toggle the switch when you execute the task. If artifacts exist when disabled, asynchronous cleanup is initiated, and you cannot re-enable it until cleanup is complete. A successful save does not indicate that the build or billing is complete. The revision increments by 1 after each successful save. In case of a timeout, read the actual result first and do not blindly replay requests with old versions.
       *
       * @param request UpdateKnowledgeBaseSmartIndexConfigurationRequest
       * @return UpdateKnowledgeBaseSmartIndexConfigurationResponse
       */
      Models::UpdateKnowledgeBaseSmartIndexConfigurationResponse updateKnowledgeBaseSmartIndexConfiguration(const Models::UpdateKnowledgeBaseSmartIndexConfigurationRequest &request);

      /**
       * @summary Updates the content of a resource in a self-managed enterprise knowledge base and triggers re-parsing.
       *
       * @description ## Request description
       * This operation allows you to update the content of a specified data source in an enterprise knowledge base and choose whether to wait synchronously for the parsing to complete. By setting the `forceSync` parameter, you can control whether the parsing process is executed synchronously or asynchronously. The default value is asynchronous processing.
       * - **Note**: When the `content` field is an empty string, the original content is cleared.
       * - **Permission requirements**: To call this operation, you must have the corresponding RAM operation permission (`winnexo:UpdateKnowledgeBaseSourceContent`).
       *
       * @param request UpdateKnowledgeBaseSourceContentRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKnowledgeBaseSourceContentResponse
       */
      Models::UpdateKnowledgeBaseSourceContentResponse updateKnowledgeBaseSourceContentWithOptions(const Models::UpdateKnowledgeBaseSourceContentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the content of a resource in a self-managed enterprise knowledge base and triggers re-parsing.
       *
       * @description ## Request description
       * This operation allows you to update the content of a specified data source in an enterprise knowledge base and choose whether to wait synchronously for the parsing to complete. By setting the `forceSync` parameter, you can control whether the parsing process is executed synchronously or asynchronously. The default value is asynchronous processing.
       * - **Note**: When the `content` field is an empty string, the original content is cleared.
       * - **Permission requirements**: To call this operation, you must have the corresponding RAM operation permission (`winnexo:UpdateKnowledgeBaseSourceContent`).
       *
       * @param request UpdateKnowledgeBaseSourceContentRequest
       * @return UpdateKnowledgeBaseSourceContentResponse
       */
      Models::UpdateKnowledgeBaseSourceContentResponse updateKnowledgeBaseSourceContent(const Models::UpdateKnowledgeBaseSourceContentRequest &request);

      /**
       * @summary Updates the resource tags of a specified data source in an enterprise knowledge base.
       *
       * @description ## Request description
       * - This API operation is used to update the labels of a specific data source in an enterprise knowledge base.
       * - Knowledge base management permissions are required to invoke this API operation.
       * - The sourceTags parameter accepts a list of JSON character strings, such as `["tagA", "tagB"]`. If `null` is passed, all existing labels are cleared.
       * - The update operation only affects the sourceTags and gmt_modified fields and does not trigger the process_source flow.
       * - If the specified data source does not exist, an ERR.Robject.Source.NotFound fault is thrown.
       * - This API operation uses AK, BearerToken, or APP to authenticate identities.
       * - When invoking this API operation, ensure that tenant_id and user_id are derived from valid authentication identity information.
       *
       * @param request UpdateKnowledgeBaseSourceTagsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKnowledgeBaseSourceTagsResponse
       */
      Models::UpdateKnowledgeBaseSourceTagsResponse updateKnowledgeBaseSourceTagsWithOptions(const Models::UpdateKnowledgeBaseSourceTagsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the resource tags of a specified data source in an enterprise knowledge base.
       *
       * @description ## Request description
       * - This API operation is used to update the labels of a specific data source in an enterprise knowledge base.
       * - Knowledge base management permissions are required to invoke this API operation.
       * - The sourceTags parameter accepts a list of JSON character strings, such as `["tagA", "tagB"]`. If `null` is passed, all existing labels are cleared.
       * - The update operation only affects the sourceTags and gmt_modified fields and does not trigger the process_source flow.
       * - If the specified data source does not exist, an ERR.Robject.Source.NotFound fault is thrown.
       * - This API operation uses AK, BearerToken, or APP to authenticate identities.
       * - When invoking this API operation, ensure that tenant_id and user_id are derived from valid authentication identity information.
       *
       * @param request UpdateKnowledgeBaseSourceTagsRequest
       * @return UpdateKnowledgeBaseSourceTagsResponse
       */
      Models::UpdateKnowledgeBaseSourceTagsResponse updateKnowledgeBaseSourceTags(const Models::UpdateKnowledgeBaseSourceTagsRequest &request);

      /**
       * @summary Updates the automatic memory collection toggle.
       *
       * @description Manages personal or specified writing collaborative workspace memory based on the authenticated user. The workspace mode inherits the permissions of active members.
       *
       * @param request UpdateMemoryAutoExtractionSwitchRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMemoryAutoExtractionSwitchResponse
       */
      Models::UpdateMemoryAutoExtractionSwitchResponse updateMemoryAutoExtractionSwitchWithOptions(const Models::UpdateMemoryAutoExtractionSwitchRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the automatic memory collection toggle.
       *
       * @description Manages personal or specified writing collaborative workspace memory based on the authenticated user. The workspace mode inherits the permissions of active members.
       *
       * @param request UpdateMemoryAutoExtractionSwitchRequest
       * @return UpdateMemoryAutoExtractionSwitchResponse
       */
      Models::UpdateMemoryAutoExtractionSwitchResponse updateMemoryAutoExtractionSwitch(const Models::UpdateMemoryAutoExtractionSwitchRequest &request);

      /**
       * @summary Updates a scheduled task.
       *
       * @description Updates a scheduled task.
       *
       * @param tmpReq UpdateScheduledTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateScheduledTaskResponse
       */
      Models::UpdateScheduledTaskResponse updateScheduledTaskWithOptions(const Models::UpdateScheduledTaskRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a scheduled task.
       *
       * @description Updates a scheduled task.
       *
       * @param request UpdateScheduledTaskRequest
       * @return UpdateScheduledTaskResponse
       */
      Models::UpdateScheduledTaskResponse updateScheduledTask(const Models::UpdateScheduledTaskRequest &request);

      /**
       * @summary Replaces the configuration of a manual task by version without affecting historical execution records or triggering a run.
       *
       * @description Replaces the configuration of a manual task by version without affecting historical execution records or triggering a run.
       *
       * @param tmpReq UpdateSessionScanTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSessionScanTaskResponse
       */
      Models::UpdateSessionScanTaskResponse updateSessionScanTaskWithOptions(const Models::UpdateSessionScanTaskRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Replaces the configuration of a manual task by version without affecting historical execution records or triggering a run.
       *
       * @description Replaces the configuration of a manual task by version without affecting historical execution records or triggering a run.
       *
       * @param request UpdateSessionScanTaskRequest
       * @return UpdateSessionScanTaskResponse
       */
      Models::UpdateSessionScanTaskResponse updateSessionScanTask(const Models::UpdateSessionScanTaskRequest &request);

      /**
       * @summary Updates the sharing status, scope, or output link.
       *
       * @description Updates the sharing status and scope of a session or output item. Only output items support refreshing the sharing link. For session targets, use sessionId. For output targets, use outputItemId or a combination of sessionId and outputItemName.
       *
       * @param tmpReq UpdateShareRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateShareResponse
       */
      Models::UpdateShareResponse updateShareWithOptions(const Models::UpdateShareRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the sharing status, scope, or output link.
       *
       * @description Updates the sharing status and scope of a session or output item. Only output items support refreshing the sharing link. For session targets, use sessionId. For output targets, use outputItemId or a combination of sessionId and outputItemName.
       *
       * @param request UpdateShareRequest
       * @return UpdateShareResponse
       */
      Models::UpdateShareResponse updateShare(const Models::UpdateShareRequest &request);

      /**
       * @summary Updates the content of an editable data source within a tenant and triggers re-parsing.
       *
       * @description ## Request description
       * - This API updates the content of a specified data source within a tenant and triggers synchronous or asynchronous re-parsing of the data source as needed.
       * - `tenant_id` and `user_id` are used only for authentication and do not participate in actual business logic processing.
       * - When the provided content is an empty string, the system performs the operation according to the existing service contract.
       * - If the specified data source does not exist, a standard NotFound error is returned. Other exceptions are handled by the global exception chain.
       * - You can set the `forceSync` parameter to specify whether to wait for the parsing process to complete. By default, the task is enqueued asynchronously.
       *
       * @param request UpdateSourceContentRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSourceContentResponse
       */
      Models::UpdateSourceContentResponse updateSourceContentWithOptions(const Models::UpdateSourceContentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the content of an editable data source within a tenant and triggers re-parsing.
       *
       * @description ## Request description
       * - This API updates the content of a specified data source within a tenant and triggers synchronous or asynchronous re-parsing of the data source as needed.
       * - `tenant_id` and `user_id` are used only for authentication and do not participate in actual business logic processing.
       * - When the provided content is an empty string, the system performs the operation according to the existing service contract.
       * - If the specified data source does not exist, a standard NotFound error is returned. Other exceptions are handled by the global exception chain.
       * - You can set the `forceSync` parameter to specify whether to wait for the parsing process to complete. By default, the task is enqueued asynchronously.
       *
       * @param request UpdateSourceContentRequest
       * @return UpdateSourceContentResponse
       */
      Models::UpdateSourceContentResponse updateSourceContent(const Models::UpdateSourceContentRequest &request);

      /**
       * @summary Updates the directory information of an enterprise knowledge base and modifies the digital employee association and AI version summary configurations for a standard enterprise root directory.
       *
       * @description Requires management permissions on the target knowledge base. For a standard enterprise root directory, directory information, digital employee associations, and version summaries can be saved simultaneously. If validation or writing fails, the entire operation is rolled back. When modifying configurations, you cannot pass a non-null parentId to move the directory to a subdirectory. Omitted or null configuration fields retain their original values. false and empty arrays are treated as explicit configuration values. Smart indexes are saved separately by calling UpdateKnowledgeBaseSmartIndexConfiguration. The two calls do not form a cross-API transaction.
       *
       * @param tmpReq UpdateTenantDirectoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTenantDirectoryResponse
       */
      Models::UpdateTenantDirectoryResponse updateTenantDirectoryWithOptions(const Models::UpdateTenantDirectoryRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the directory information of an enterprise knowledge base and modifies the digital employee association and AI version summary configurations for a standard enterprise root directory.
       *
       * @description Requires management permissions on the target knowledge base. For a standard enterprise root directory, directory information, digital employee associations, and version summaries can be saved simultaneously. If validation or writing fails, the entire operation is rolled back. When modifying configurations, you cannot pass a non-null parentId to move the directory to a subdirectory. Omitted or null configuration fields retain their original values. false and empty arrays are treated as explicit configuration values. Smart indexes are saved separately by calling UpdateKnowledgeBaseSmartIndexConfiguration. The two calls do not form a cross-API transaction.
       *
       * @param request UpdateTenantDirectoryRequest
       * @return UpdateTenantDirectoryResponse
       */
      Models::UpdateTenantDirectoryResponse updateTenantDirectory(const Models::UpdateTenantDirectoryRequest &request);

      /**
       * @summary Modifies user information, including enabling or disabling the user.
       *
       * @description Modifies user information.
       *     Workflow:
       *     1. Parse roleCodes into role_ids.
       *     2. If isActive changes, switch the status first, including protection for the last super administrator.
       *     3. Call update_tenant_member to modify other fields such as displayName, roleCodes, and userGroupIds.
       *     4. Return HTTP 200 if all steps succeed.
       *     Execution sequence:
       *     - The isActive status change is written before other fields. The two steps are not in the same transaction.
       *     - If validation fails, such as protection for the last super administrator, an exception is thrown and subsequent steps are not executed.
       *     - If the isActive change is persisted to the database but a subsequent step throws an exception, the isActive change is not rolled back.
       *
       * @param tmpReq UpdateUserRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUserResponse
       */
      Models::UpdateUserResponse updateUserWithOptions(const Models::UpdateUserRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies user information, including enabling or disabling the user.
       *
       * @description Modifies user information.
       *     Workflow:
       *     1. Parse roleCodes into role_ids.
       *     2. If isActive changes, switch the status first, including protection for the last super administrator.
       *     3. Call update_tenant_member to modify other fields such as displayName, roleCodes, and userGroupIds.
       *     4. Return HTTP 200 if all steps succeed.
       *     Execution sequence:
       *     - The isActive status change is written before other fields. The two steps are not in the same transaction.
       *     - If validation fails, such as protection for the last super administrator, an exception is thrown and subsequent steps are not executed.
       *     - If the isActive change is persisted to the database but a subsequent step throws an exception, the isActive change is not rolled back.
       *
       * @param request UpdateUserRequest
       * @return UpdateUserResponse
       */
      Models::UpdateUserResponse updateUser(const Models::UpdateUserRequest &request);

      /**
       * @summary Updates the name, description, and parent relationship of a specified user group.
       *
       * @description ## Request description
       * This operation supports atomic updates to user group information, including but not limited to the user group name, description, and its position in the organizational structure (by setting a new parent user group ID or moving it to the root node). Note that when attempting to move a user group to the root node, you must not provide a non-null `parentId` value at the same time. Additionally, if you do not want to modify certain fields (such as `userGroupName` or `description`), you can omit these parameters.
       *
       * @param request UpdateUserGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUserGroupResponse
       */
      Models::UpdateUserGroupResponse updateUserGroupWithOptions(const Models::UpdateUserGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the name, description, and parent relationship of a specified user group.
       *
       * @description ## Request description
       * This operation supports atomic updates to user group information, including but not limited to the user group name, description, and its position in the organizational structure (by setting a new parent user group ID or moving it to the root node). Note that when attempting to move a user group to the root node, you must not provide a non-null `parentId` value at the same time. Additionally, if you do not want to modify certain fields (such as `userGroupName` or `description`), you can omit these parameters.
       *
       * @param request UpdateUserGroupRequest
       * @return UpdateUserGroupResponse
       */
      Models::UpdateUserGroupResponse updateUserGroup(const Models::UpdateUserGroupRequest &request);

      /**
       * @summary Updates specific fields of the current user information and returns the complete user information.
       *
       * @description ## Request description
       * - This API allows callers to update some or all optional fields of a specified user. Fields that are not provided retain their original values.
       * - You can specify the tenant ID by using the tenantId parameter. If this parameter is omitted, the default tenant of the caller is used.
       * - After a successful update, the response body contains the complete user information object.
       * - This API requires authentication and supports three security schemes: AK, BearerToken, and APP.
       * - The API consumes JSON format and is available only over HTTPS.
       * - Note: The profileRoleInfo field is valid only when the user role is set to Others. It is used to describe the specific role information of the user.
       *
       * @param request UpdateUserInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUserInfoResponse
       */
      Models::UpdateUserInfoResponse updateUserInfoWithOptions(const Models::UpdateUserInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates specific fields of the current user information and returns the complete user information.
       *
       * @description ## Request description
       * - This API allows callers to update some or all optional fields of a specified user. Fields that are not provided retain their original values.
       * - You can specify the tenant ID by using the tenantId parameter. If this parameter is omitted, the default tenant of the caller is used.
       * - After a successful update, the response body contains the complete user information object.
       * - This API requires authentication and supports three security schemes: AK, BearerToken, and APP.
       * - The API consumes JSON format and is available only over HTTPS.
       * - Note: The profileRoleInfo field is valid only when the user role is set to Others. It is used to describe the specific role information of the user.
       *
       * @param request UpdateUserInfoRequest
       * @return UpdateUserInfoResponse
       */
      Models::UpdateUserInfoResponse updateUserInfo(const Models::UpdateUserInfoRequest &request);

      /**
       * @summary Updates a work item using optimistic versioning. If workflowTemplateIds is not specified, the existing bindings are retained.
       *
       * @description Updates a work item using optimistic versioning. If workflowTemplateIds is not specified, the existing bindings are retained.
       *
       * @param tmpReq UpdateWorkItemRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWorkItemResponse
       */
      Models::UpdateWorkItemResponse updateWorkItemWithOptions(const Models::UpdateWorkItemRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a work item using optimistic versioning. If workflowTemplateIds is not specified, the existing bindings are retained.
       *
       * @description Updates a work item using optimistic versioning. If workflowTemplateIds is not specified, the existing bindings are retained.
       *
       * @param request UpdateWorkItemRequest
       * @return UpdateWorkItemResponse
       */
      Models::UpdateWorkItemResponse updateWorkItem(const Models::UpdateWorkItemRequest &request);

      /**
       * @summary Updates the executor and model configurations of a workflow node.
       *
       * @param tmpReq UpdateWorkflowNodeConfigurationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWorkflowNodeConfigurationResponse
       */
      Models::UpdateWorkflowNodeConfigurationResponse updateWorkflowNodeConfigurationWithOptions(const Models::UpdateWorkflowNodeConfigurationRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the executor and model configurations of a workflow node.
       *
       * @param request UpdateWorkflowNodeConfigurationRequest
       * @return UpdateWorkflowNodeConfigurationResponse
       */
      Models::UpdateWorkflowNodeConfigurationResponse updateWorkflowNodeConfiguration(const Models::UpdateWorkflowNodeConfigurationRequest &request);

      /**
       * @summary Updates a workflow template by overwriting it with valid members. The last save takes effect.
       *
       * @description Updates a workflow template by overwriting it with valid members. The last save takes effect.
       *
       * @param tmpReq UpdateWorkflowTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWorkflowTemplateResponse
       */
      Models::UpdateWorkflowTemplateResponse updateWorkflowTemplateWithOptions(const Models::UpdateWorkflowTemplateRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a workflow template by overwriting it with valid members. The last save takes effect.
       *
       * @description Updates a workflow template by overwriting it with valid members. The last save takes effect.
       *
       * @param request UpdateWorkflowTemplateRequest
       * @return UpdateWorkflowTemplateResponse
       */
      Models::UpdateWorkflowTemplateResponse updateWorkflowTemplate(const Models::UpdateWorkflowTemplateRequest &request);

      /**
       * @deprecated OpenAPI UploadChatFile is deprecated
       *
       * @summary Uploads a local file for a session.
       *
       * @description ## Request description
       * This API uploads temporary files for a session and uses the **file transfer upload** mode (fileTransfer). The file binary is not transmitted through the request body of this API. Instead, the file is first uploaded to Object Storage Service (OSS), and then the OSS URL is passed to the backend through the FileUrl request parameter. The backend retrieves the bytes from this URL, writes them to its own OSS, and creates a temporary file record for the session.
       * ### Call methods
       * - **Recommended**: Use the UploadChatFileAdvance method generated by the SDK and pass in the local file stream. The SDK automatically completes the transfer upload and backfills the FileUrl parameter.
       * - **Direct upload**: Upload the file to an OSS URL accessible by the server, and then directly call this API and pass in the FileUrl parameter.
       * ### Request parameters
       * - **FileUrl**: Required. The OSS URL of the file. If you use the Advance method, the SDK automatically backfills this parameter. You do not need to manually assign a value.
       * - **FileName**: Required. The original file name, including the extension, such as report.pdf. The OSS URL generated by the transfer does not contain the original file name. The backend determines the file extension and display name based on this parameter. Therefore, you must explicitly pass this parameter.
       * - **ContentType**: Optional. The MIME type of the file. If this parameter is not passed, the file is processed as application/octet-stream.
       * - **OperatingObjectName**: Optional. The namespace identifier of the agent, which determines the storage path of the file.
       * ### Response parameters
       * Returns the OSS object path objectName, the storage URL fileUrl, the public access URL filePublicUrl (valid for 1 hour), the file record ID fileRecordId, and other information. The uploadSignatureUrl parameter is always empty in this mode.
       *
       * @param request UploadChatFileRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UploadChatFileResponse
       */
      Models::UploadChatFileResponse uploadChatFileWithOptions(const Models::UploadChatFileRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI UploadChatFile is deprecated
       *
       * @summary Uploads a local file for a session.
       *
       * @description ## Request description
       * This API uploads temporary files for a session and uses the **file transfer upload** mode (fileTransfer). The file binary is not transmitted through the request body of this API. Instead, the file is first uploaded to Object Storage Service (OSS), and then the OSS URL is passed to the backend through the FileUrl request parameter. The backend retrieves the bytes from this URL, writes them to its own OSS, and creates a temporary file record for the session.
       * ### Call methods
       * - **Recommended**: Use the UploadChatFileAdvance method generated by the SDK and pass in the local file stream. The SDK automatically completes the transfer upload and backfills the FileUrl parameter.
       * - **Direct upload**: Upload the file to an OSS URL accessible by the server, and then directly call this API and pass in the FileUrl parameter.
       * ### Request parameters
       * - **FileUrl**: Required. The OSS URL of the file. If you use the Advance method, the SDK automatically backfills this parameter. You do not need to manually assign a value.
       * - **FileName**: Required. The original file name, including the extension, such as report.pdf. The OSS URL generated by the transfer does not contain the original file name. The backend determines the file extension and display name based on this parameter. Therefore, you must explicitly pass this parameter.
       * - **ContentType**: Optional. The MIME type of the file. If this parameter is not passed, the file is processed as application/octet-stream.
       * - **OperatingObjectName**: Optional. The namespace identifier of the agent, which determines the storage path of the file.
       * ### Response parameters
       * Returns the OSS object path objectName, the storage URL fileUrl, the public access URL filePublicUrl (valid for 1 hour), the file record ID fileRecordId, and other information. The uploadSignatureUrl parameter is always empty in this mode.
       *
       * @param request UploadChatFileRequest
       * @return UploadChatFileResponse
       */
      Models::UploadChatFileResponse uploadChatFile(const Models::UploadChatFileRequest &request);

      Models::UploadChatFileResponse uploadChatFileAdvance(const Models::UploadChatFileAdvanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads a Base64-encoded session file.
       *
       * @description Submits a local attachment by using standard Base64 encoding with a maximum decoding limit of 50 MiB on the application side, and returns the session file record ID.
       *
       * @param request UploadChatFileByBase64Request
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UploadChatFileByBase64Response
       */
      Models::UploadChatFileByBase64Response uploadChatFileByBase64WithOptions(const Models::UploadChatFileByBase64Request &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads a Base64-encoded session file.
       *
       * @description Submits a local attachment by using standard Base64 encoding with a maximum decoding limit of 50 MiB on the application side, and returns the session file record ID.
       *
       * @param request UploadChatFileByBase64Request
       * @return UploadChatFileByBase64Response
       */
      Models::UploadChatFileByBase64Response uploadChatFileByBase64(const Models::UploadChatFileByBase64Request &request);

      Darabonba::Json _uploadOSSObject(const string &bucketName, const Darabonba::Json &form, const bool &useAccelerate, const Darabonba::RuntimeOptions &runtime);
  };
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
