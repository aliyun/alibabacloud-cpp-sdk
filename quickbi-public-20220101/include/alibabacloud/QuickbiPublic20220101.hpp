// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_QUICKBIPUBLIC20220101_HPP_
#define ALIBABACLOUD_QUICKBIPUBLIC20220101_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/QuickbiPublic20220101Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/QuickbiPublic20220101.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QuickbiPublic20220101
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Adds selected users and user groups to a specific row-column permission rule.
       *
       * @description > Note: This operation supports only the new row-column permission model of Quick BI. If you are still using the legacy row-column permissions, migrate to the new row-column permission model before you call this operation. To migrate to the new row-column permission model, go to **Organization Management** > **Security Configuration** > **Row-Column Permission Upgrade**, and click **One-Click Upgrade** to upgrade to the new row-level permissions.
       *
       * @param request AddDataLevelPermissionRuleUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddDataLevelPermissionRuleUsersResponse
       */
      Models::AddDataLevelPermissionRuleUsersResponse addDataLevelPermissionRuleUsersWithOptions(const Models::AddDataLevelPermissionRuleUsersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds selected users and user groups to a specific row-column permission rule.
       *
       * @description > Note: This operation supports only the new row-column permission model of Quick BI. If you are still using the legacy row-column permissions, migrate to the new row-column permission model before you call this operation. To migrate to the new row-column permission model, go to **Organization Management** > **Security Configuration** > **Row-Column Permission Upgrade**, and click **One-Click Upgrade** to upgrade to the new row-level permissions.
       *
       * @param request AddDataLevelPermissionRuleUsersRequest
       * @return AddDataLevelPermissionRuleUsersResponse
       */
      Models::AddDataLevelPermissionRuleUsersResponse addDataLevelPermissionRuleUsers(const Models::AddDataLevelPermissionRuleUsersRequest &request);

      /**
       * @summary Modifies the whitelist for row and column permissions of a specified dataset.
       *
       * @description > : This operation only supports the new row and column permission model of Quick BI. If you are still using the legacy row and column permissions, perform a one-click migration to the new row and column permission model before calling this operation. To perform a one-click migration to the new row and column permission model, go to **Organization management** > **Security configuration** > **Row and column permission upgrade**, and click **One-click upgrade** to upgrade to the new row-level permissions.
       *
       * @param request AddDataLevelPermissionWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddDataLevelPermissionWhiteListResponse
       */
      Models::AddDataLevelPermissionWhiteListResponse addDataLevelPermissionWhiteListWithOptions(const Models::AddDataLevelPermissionWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the whitelist for row and column permissions of a specified dataset.
       *
       * @description > : This operation only supports the new row and column permission model of Quick BI. If you are still using the legacy row and column permissions, perform a one-click migration to the new row and column permission model before calling this operation. To perform a one-click migration to the new row and column permission model, go to **Organization management** > **Security configuration** > **Row and column permission upgrade**, and click **One-click upgrade** to upgrade to the new row-level permissions.
       *
       * @param request AddDataLevelPermissionWhiteListRequest
       * @return AddDataLevelPermissionWhiteListResponse
       */
      Models::AddDataLevelPermissionWhiteListResponse addDataLevelPermissionWhiteList(const Models::AddDataLevelPermissionWhiteListRequest &request);

      /**
       * @summary Creates a data source connection.
       *
       * @param request AddDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddDataSourceResponse
       */
      Models::AddDataSourceResponse addDataSourceWithOptions(const Models::AddDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data source connection.
       *
       * @param request AddDataSourceRequest
       * @return AddDataSourceResponse
       */
      Models::AddDataSourceResponse addDataSource(const Models::AddDataSourceRequest &request);

      /**
       * @summary Adds a sharing configuration for a data work.
       *
       * @param request AddShareReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddShareReportResponse
       */
      Models::AddShareReportResponse addShareReportWithOptions(const Models::AddShareReportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a sharing configuration for a data work.
       *
       * @param request AddShareReportRequest
       * @return AddShareReportResponse
       */
      Models::AddShareReportResponse addShareReport(const Models::AddShareReportRequest &request);

      /**
       * @summary Adds an organization member.
       *
       * @param request AddUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddUserResponse
       */
      Models::AddUserResponse addUserWithOptions(const Models::AddUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an organization member.
       *
       * @param request AddUserRequest
       * @return AddUserResponse
       */
      Models::AddUserResponse addUser(const Models::AddUserRequest &request);

      /**
       * @summary Adds organization members to a specified user group.
       *
       * @param request AddUserGroupMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddUserGroupMemberResponse
       */
      Models::AddUserGroupMemberResponse addUserGroupMemberWithOptions(const Models::AddUserGroupMemberRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds organization members to a specified user group.
       *
       * @param request AddUserGroupMemberRequest
       * @return AddUserGroupMemberResponse
       */
      Models::AddUserGroupMemberResponse addUserGroupMember(const Models::AddUserGroupMemberRequest &request);

      /**
       * @summary Adds multiple users to a specified user group.
       *
       * @param request AddUserGroupMembersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddUserGroupMembersResponse
       */
      Models::AddUserGroupMembersResponse addUserGroupMembersWithOptions(const Models::AddUserGroupMembersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds multiple users to a specified user group.
       *
       * @param request AddUserGroupMembersRequest
       * @return AddUserGroupMembersResponse
       */
      Models::AddUserGroupMembersResponse addUserGroupMembers(const Models::AddUserGroupMembersRequest &request);

      /**
       * @summary Creates metadata for an organization member tag.
       *
       * @param request AddUserTagMetaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddUserTagMetaResponse
       */
      Models::AddUserTagMetaResponse addUserTagMetaWithOptions(const Models::AddUserTagMetaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates metadata for an organization member tag.
       *
       * @param request AddUserTagMetaRequest
       * @return AddUserTagMetaResponse
       */
      Models::AddUserTagMetaResponse addUserTagMeta(const Models::AddUserTagMetaRequest &request);

      /**
       * @summary Adds a member to a specified workspace.
       *
       * @param request AddUserToWorkspaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddUserToWorkspaceResponse
       */
      Models::AddUserToWorkspaceResponse addUserToWorkspaceWithOptions(const Models::AddUserToWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a member to a specified workspace.
       *
       * @param request AddUserToWorkspaceRequest
       * @return AddUserToWorkspaceResponse
       */
      Models::AddUserToWorkspaceResponse addUserToWorkspace(const Models::AddUserToWorkspaceRequest &request);

      /**
       * @summary Creates a collaborative authorization record for a resource.
       *
       * @param request AddWorksAuthorizationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddWorksAuthorizationResponse
       */
      Models::AddWorksAuthorizationResponse addWorksAuthorizationWithOptions(const Models::AddWorksAuthorizationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a collaborative authorization record for a resource.
       *
       * @param request AddWorksAuthorizationRequest
       * @return AddWorksAuthorizationResponse
       */
      Models::AddWorksAuthorizationResponse addWorksAuthorization(const Models::AddWorksAuthorizationRequest &request);

      /**
       * @summary Adds members to a workspace in batches.
       *
       * @param request AddWorkspaceUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddWorkspaceUsersResponse
       */
      Models::AddWorkspaceUsersResponse addWorkspaceUsersWithOptions(const Models::AddWorkspaceUsersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds members to a workspace in batches.
       *
       * @param request AddWorkspaceUsersRequest
       * @return AddWorkspaceUsersResponse
       */
      Models::AddWorkspaceUsersResponse addWorkspaceUsers(const Models::AddWorkspaceUsersRequest &request);

      /**
       * @summary Triggers the extraction acceleration of the Quick engine for a dataset.
       *
       * @param request AllotDatasetAccelerationTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AllotDatasetAccelerationTaskResponse
       */
      Models::AllotDatasetAccelerationTaskResponse allotDatasetAccelerationTaskWithOptions(const Models::AllotDatasetAccelerationTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Triggers the extraction acceleration of the Quick engine for a dataset.
       *
       * @param request AllotDatasetAccelerationTaskRequest
       * @return AllotDatasetAccelerationTaskResponse
       */
      Models::AllotDatasetAccelerationTaskResponse allotDatasetAccelerationTask(const Models::AllotDatasetAccelerationTaskRequest &request);

      /**
       * @summary Grants batch permissions for data portal menus. Already authorized menus are automatically skipped.
       *
       * @param request AuthorizeMenuRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AuthorizeMenuResponse
       */
      Models::AuthorizeMenuResponse authorizeMenuWithOptions(const Models::AuthorizeMenuRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants batch permissions for data portal menus. Already authorized menus are automatically skipped.
       *
       * @param request AuthorizeMenuRequest
       * @return AuthorizeMenuResponse
       */
      Models::AuthorizeMenuResponse authorizeMenu(const Models::AuthorizeMenuRequest &request);

      /**
       * @deprecated OpenAPI BatchAddFeishuUsers is deprecated
       *
       * @summary Adds multiple Lark users.
       *
       * @param request BatchAddFeishuUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchAddFeishuUsersResponse
       */
      Models::BatchAddFeishuUsersResponse batchAddFeishuUsersWithOptions(const Models::BatchAddFeishuUsersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI BatchAddFeishuUsers is deprecated
       *
       * @summary Adds multiple Lark users.
       *
       * @param request BatchAddFeishuUsersRequest
       * @return BatchAddFeishuUsersResponse
       */
      Models::BatchAddFeishuUsersResponse batchAddFeishuUsers(const Models::BatchAddFeishuUsersRequest &request);

      /**
       * @summary Revokes authorization records for specified users and user groups based on portal menu IDs.
       *
       * @param request CancelAuthorizationMenuRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelAuthorizationMenuResponse
       */
      Models::CancelAuthorizationMenuResponse cancelAuthorizationMenuWithOptions(const Models::CancelAuthorizationMenuRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Revokes authorization records for specified users and user groups based on portal menu IDs.
       *
       * @param request CancelAuthorizationMenuRequest
       * @return CancelAuthorizationMenuResponse
       */
      Models::CancelAuthorizationMenuResponse cancelAuthorizationMenu(const Models::CancelAuthorizationMenuRequest &request);

      /**
       * @summary Removes a data work from a user\\"s favorites.
       *
       * @param request CancelCollectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelCollectionResponse
       */
      Models::CancelCollectionResponse cancelCollectionWithOptions(const Models::CancelCollectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a data work from a user\\"s favorites.
       *
       * @param request CancelCollectionRequest
       * @return CancelCollectionResponse
       */
      Models::CancelCollectionResponse cancelCollection(const Models::CancelCollectionRequest &request);

      /**
       * @summary Deletes a sharing authorization for a data work.
       *
       * @param request CancelReportShareRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelReportShareResponse
       */
      Models::CancelReportShareResponse cancelReportShareWithOptions(const Models::CancelReportShareRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a sharing authorization for a data work.
       *
       * @param request CancelReportShareRequest
       * @return CancelReportShareResponse
       */
      Models::CancelReportShareResponse cancelReportShare(const Models::CancelReportShareRequest &request);

      /**
       * @summary Modifies the visibility of data portal menus and specifies whether the menus are visible only to authorized users.
       *
       * @param request ChangeVisibilityModelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeVisibilityModelResponse
       */
      Models::ChangeVisibilityModelResponse changeVisibilityModelWithOptions(const Models::ChangeVisibilityModelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the visibility of data portal menus and specifies whether the menus are visible only to authorized users.
       *
       * @param request ChangeVisibilityModelRequest
       * @return ChangeVisibilityModelResponse
       */
      Models::ChangeVisibilityModelResponse changeVisibilityModel(const Models::ChangeVisibilityModelRequest &request);

      /**
       * @summary Checks whether a dataset with the specified CubeId exists.
       *
       * @param request CheckDatasetExistedRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckDatasetExistedResponse
       */
      Models::CheckDatasetExistedResponse checkDatasetExistedWithOptions(const Models::CheckDatasetExistedRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether a dataset with the specified CubeId exists.
       *
       * @param request CheckDatasetExistedRequest
       * @return CheckDatasetExistedResponse
       */
      Models::CheckDatasetExistedResponse checkDatasetExisted(const Models::CheckDatasetExistedRequest &request);

      /**
       * @summary Checks whether a user belongs to an organization.
       *
       * @param request CheckOrganizationMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckOrganizationMemberResponse
       */
      Models::CheckOrganizationMemberResponse checkOrganizationMemberWithOptions(const Models::CheckOrganizationMemberRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether a user belongs to an organization.
       *
       * @param request CheckOrganizationMemberRequest
       * @return CheckOrganizationMemberResponse
       */
      Models::CheckOrganizationMemberResponse checkOrganizationMember(const Models::CheckOrganizationMemberRequest &request);

      /**
       * @summary Queries whether a user has permissions to view data works, such as dashboards and workbooks.
       *
       * @param request CheckReadableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckReadableResponse
       */
      Models::CheckReadableResponse checkReadableWithOptions(const Models::CheckReadableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether a user has permissions to view data works, such as dashboards and workbooks.
       *
       * @param request CheckReadableRequest
       * @return CheckReadableResponse
       */
      Models::CheckReadableResponse checkReadable(const Models::CheckReadableRequest &request);

      /**
       * @summary Deletes the tag value cache for a single configuration.
       *
       * @param request ClearDynamicTagCacheRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ClearDynamicTagCacheResponse
       */
      Models::ClearDynamicTagCacheResponse clearDynamicTagCacheWithOptions(const Models::ClearDynamicTagCacheRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the tag value cache for a single configuration.
       *
       * @param request ClearDynamicTagCacheRequest
       * @return ClearDynamicTagCacheResponse
       */
      Models::ClearDynamicTagCacheResponse clearDynamicTagCache(const Models::ClearDynamicTagCacheRequest &request);

      /**
       * @summary Creates a dataset based on a custom SQL statement.
       *
       * @param request CreateCubeBySqlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCubeBySqlResponse
       */
      Models::CreateCubeBySqlResponse createCubeBySqlWithOptions(const Models::CreateCubeBySqlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a dataset based on a custom SQL statement.
       *
       * @param request CreateCubeBySqlRequest
       * @return CreateCubeBySqlResponse
       */
      Models::CreateCubeBySqlResponse createCubeBySql(const Models::CreateCubeBySqlRequest &request);

      /**
       * @summary Creates a dataset from a physical table.
       *
       * @param request CreateDatasetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDatasetResponse
       */
      Models::CreateDatasetResponse createDatasetWithOptions(const Models::CreateDatasetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a dataset from a physical table.
       *
       * @param request CreateDatasetRequest
       * @return CreateDatasetResponse
       */
      Models::CreateDatasetResponse createDataset(const Models::CreateDatasetRequest &request);

      /**
       * @summary Generates a ticket required for embedded report access.
       *
       * @description For more information, see [Security enhancement for data permission control and parameter passing in embedded reports](https://help.aliyun.com/document_detail/391291.html).
       *
       * @param request CreateTicketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTicketResponse
       */
      Models::CreateTicketResponse createTicketWithOptions(const Models::CreateTicketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a ticket required for embedded report access.
       *
       * @description For more information, see [Security enhancement for data permission control and parameter passing in embedded reports](https://help.aliyun.com/document_detail/391291.html).
       *
       * @param request CreateTicketRequest
       * @return CreateTicketResponse
       */
      Models::CreateTicketResponse createTicket(const Models::CreateTicketRequest &request);

      /**
       * @summary Generates an embedding ticket for the AIPro Super Box.
       *
       * @param request CreateTicket4AiProRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTicket4AiProResponse
       */
      Models::CreateTicket4AiProResponse createTicket4AiProWithOptions(const Models::CreateTicket4AiProRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates an embedding ticket for the AIPro Super Box.
       *
       * @param request CreateTicket4AiProRequest
       * @return CreateTicket4AiProResponse
       */
      Models::CreateTicket4AiProResponse createTicket4AiPro(const Models::CreateTicket4AiProRequest &request);

      /**
       * @summary Generates a ticket to embed Copilot.
       *
       * @param request CreateTicket4CopilotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTicket4CopilotResponse
       */
      Models::CreateTicket4CopilotResponse createTicket4CopilotWithOptions(const Models::CreateTicket4CopilotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a ticket to embed Copilot.
       *
       * @param request CreateTicket4CopilotRequest
       * @return CreateTicket4CopilotResponse
       */
      Models::CreateTicket4CopilotResponse createTicket4Copilot(const Models::CreateTicket4CopilotRequest &request);

      /**
       * @summary Create a user group. You can specify a parent user group.
       *
       * @param request CreateUserGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUserGroupResponse
       */
      Models::CreateUserGroupResponse createUserGroupWithOptions(const Models::CreateUserGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Create a user group. You can specify a parent user group.
       *
       * @param request CreateUserGroupRequest
       * @return CreateUserGroupResponse
       */
      Models::CreateUserGroupResponse createUserGroup(const Models::CreateUserGroupRequest &request);

      /**
       * @summary Creates a workspace.
       *
       * @param request CreateWorkspaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWorkspaceResponse
       */
      Models::CreateWorkspaceResponse createWorkspaceWithOptions(const Models::CreateWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a workspace.
       *
       * @param request CreateWorkspaceRequest
       * @return CreateWorkspaceResponse
       */
      Models::CreateWorkspaceResponse createWorkspace(const Models::CreateWorkspaceRequest &request);

      /**
       * @summary 数据解读开放接口
       *
       * @param request DataInterpretationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DataInterpretationResponse
       */
      Models::DataInterpretationResponse dataInterpretationWithOptions(const Models::DataInterpretationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 数据解读开放接口
       *
       * @param request DataInterpretationRequest
       * @return DataInterpretationResponse
       */
      Models::DataInterpretationResponse dataInterpretation(const Models::DataInterpretationRequest &request);

      /**
       * @summary Query works information under the specified dataset.
       *
       * @param request DataSetBloodRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DataSetBloodResponse
       */
      Models::DataSetBloodResponse dataSetBloodWithOptions(const Models::DataSetBloodRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query works information under the specified dataset.
       *
       * @param request DataSetBloodRequest
       * @return DataSetBloodResponse
       */
      Models::DataSetBloodResponse dataSetBlood(const Models::DataSetBloodRequest &request);

      /**
       * @summary Query dataset information under the specified data source
       *
       * @param request DataSourceBloodRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DataSourceBloodResponse
       */
      Models::DataSourceBloodResponse dataSourceBloodWithOptions(const Models::DataSourceBloodRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query dataset information under the specified data source
       *
       * @param request DataSourceBloodRequest
       * @return DataSourceBloodResponse
       */
      Models::DataSourceBloodResponse dataSourceBlood(const Models::DataSourceBloodRequest &request);

      /**
       * @summary Update the expiration time of the ticket embedded in the report.
       *
       * @param request DelayTicketExpireTimeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DelayTicketExpireTimeResponse
       */
      Models::DelayTicketExpireTimeResponse delayTicketExpireTimeWithOptions(const Models::DelayTicketExpireTimeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Update the expiration time of the ticket embedded in the report.
       *
       * @param request DelayTicketExpireTimeRequest
       * @return DelayTicketExpireTimeResponse
       */
      Models::DelayTicketExpireTimeResponse delayTicketExpireTime(const Models::DelayTicketExpireTimeRequest &request);

      /**
       * @summary Deletes the collaborative authorization record of a specified user.
       *
       * @param request DeleteAuthorizationByUserIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAuthorizationByUserIdResponse
       */
      Models::DeleteAuthorizationByUserIdResponse deleteAuthorizationByUserIdWithOptions(const Models::DeleteAuthorizationByUserIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the collaborative authorization record of a specified user.
       *
       * @param request DeleteAuthorizationByUserIdRequest
       * @return DeleteAuthorizationByUserIdResponse
       */
      Models::DeleteAuthorizationByUserIdResponse deleteAuthorizationByUserId(const Models::DeleteAuthorizationByUserIdRequest &request);

      /**
       * @summary Deletes specified users from a row-level permission rule.
       *
       * @description > This API supports only the new row-level permission model of Quick BI. If you use the old row-level permissions, you must migrate to the new model before you call this API. To migrate, go to Organization Management > Security Settings > Upgrade to New Row-level Permissions and click **One-click Upgrade**.
       *
       * @param request DeleteDataLevelPermissionRuleUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataLevelPermissionRuleUsersResponse
       */
      Models::DeleteDataLevelPermissionRuleUsersResponse deleteDataLevelPermissionRuleUsersWithOptions(const Models::DeleteDataLevelPermissionRuleUsersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes specified users from a row-level permission rule.
       *
       * @description > This API supports only the new row-level permission model of Quick BI. If you use the old row-level permissions, you must migrate to the new model before you call this API. To migrate, go to Organization Management > Security Settings > Upgrade to New Row-level Permissions and click **One-click Upgrade**.
       *
       * @param request DeleteDataLevelPermissionRuleUsersRequest
       * @return DeleteDataLevelPermissionRuleUsersResponse
       */
      Models::DeleteDataLevelPermissionRuleUsersResponse deleteDataLevelPermissionRuleUsers(const Models::DeleteDataLevelPermissionRuleUsersRequest &request);

      /**
       * @summary Deletes a row-level permission rule.
       *
       * @description > This operation supports only the new Quick BI row-level permission model. If you are using the old model, you must upgrade before you call this operation. To upgrade, go to Organization Management > Security Configurations > Upgrade Row-level Permissions and click **Upgrade Now**.
       *
       * @param request DeleteDataLevelRuleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataLevelRuleConfigResponse
       */
      Models::DeleteDataLevelRuleConfigResponse deleteDataLevelRuleConfigWithOptions(const Models::DeleteDataLevelRuleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a row-level permission rule.
       *
       * @description > This operation supports only the new Quick BI row-level permission model. If you are using the old model, you must upgrade before you call this operation. To upgrade, go to Organization Management > Security Configurations > Upgrade Row-level Permissions and click **Upgrade Now**.
       *
       * @param request DeleteDataLevelRuleConfigRequest
       * @return DeleteDataLevelRuleConfigResponse
       */
      Models::DeleteDataLevelRuleConfigResponse deleteDataLevelRuleConfig(const Models::DeleteDataLevelRuleConfigRequest &request);

      /**
       * @summary Delete Third-Party Embedded Ticket
       *
       * @param request DeleteTicketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTicketResponse
       */
      Models::DeleteTicketResponse deleteTicketWithOptions(const Models::DeleteTicketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Delete Third-Party Embedded Ticket
       *
       * @param request DeleteTicketRequest
       * @return DeleteTicketResponse
       */
      Models::DeleteTicketResponse deleteTicket(const Models::DeleteTicketRequest &request);

      /**
       * @summary Delete the specified organization user.
       *
       * @param request DeleteUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUserResponse
       */
      Models::DeleteUserResponse deleteUserWithOptions(const Models::DeleteUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Delete the specified organization user.
       *
       * @param request DeleteUserRequest
       * @return DeleteUserResponse
       */
      Models::DeleteUserResponse deleteUser(const Models::DeleteUserRequest &request);

      /**
       * @summary Delete a member from the specified workspace.
       *
       * @param request DeleteUserFromWorkspaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUserFromWorkspaceResponse
       */
      Models::DeleteUserFromWorkspaceResponse deleteUserFromWorkspaceWithOptions(const Models::DeleteUserFromWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Delete a member from the specified workspace.
       *
       * @param request DeleteUserFromWorkspaceRequest
       * @return DeleteUserFromWorkspaceResponse
       */
      Models::DeleteUserFromWorkspaceResponse deleteUserFromWorkspace(const Models::DeleteUserFromWorkspaceRequest &request);

      /**
       * @summary Deletes a user group in an organization.
       *
       * @param request DeleteUserGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUserGroupResponse
       */
      Models::DeleteUserGroupResponse deleteUserGroupWithOptions(const Models::DeleteUserGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a user group in an organization.
       *
       * @param request DeleteUserGroupRequest
       * @return DeleteUserGroupResponse
       */
      Models::DeleteUserGroupResponse deleteUserGroup(const Models::DeleteUserGroupRequest &request);

      /**
       * @summary Deletes a specified member from a specified user group.
       *
       * @param request DeleteUserGroupMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUserGroupMemberResponse
       */
      Models::DeleteUserGroupMemberResponse deleteUserGroupMemberWithOptions(const Models::DeleteUserGroupMemberRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified member from a specified user group.
       *
       * @param request DeleteUserGroupMemberRequest
       * @return DeleteUserGroupMemberResponse
       */
      Models::DeleteUserGroupMemberResponse deleteUserGroupMember(const Models::DeleteUserGroupMemberRequest &request);

      /**
       * @summary Batch remove specified users from user groups.
       *
       * @param request DeleteUserGroupMembersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUserGroupMembersResponse
       */
      Models::DeleteUserGroupMembersResponse deleteUserGroupMembersWithOptions(const Models::DeleteUserGroupMembersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Batch remove specified users from user groups.
       *
       * @param request DeleteUserGroupMembersRequest
       * @return DeleteUserGroupMembersResponse
       */
      Models::DeleteUserGroupMembersResponse deleteUserGroupMembers(const Models::DeleteUserGroupMembersRequest &request);

      /**
       * @summary Deletes the tag metadata of an organization member.
       *
       * @param request DeleteUserTagMetaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUserTagMetaResponse
       */
      Models::DeleteUserTagMetaResponse deleteUserTagMetaWithOptions(const Models::DeleteUserTagMetaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the tag metadata of an organization member.
       *
       * @param request DeleteUserTagMetaRequest
       * @return DeleteUserTagMetaResponse
       */
      Models::DeleteUserTagMetaResponse deleteUserTagMeta(const Models::DeleteUserTagMetaRequest &request);

      /**
       * @summary Get Data Source Information
       *
       * @param request GetDataSourceConnectionInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataSourceConnectionInfoResponse
       */
      Models::GetDataSourceConnectionInfoResponse getDataSourceConnectionInfoWithOptions(const Models::GetDataSourceConnectionInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Get Data Source Information
       *
       * @param request GetDataSourceConnectionInfoRequest
       * @return GetDataSourceConnectionInfoResponse
       */
      Models::GetDataSourceConnectionInfoResponse getDataSourceConnectionInfo(const Models::GetDataSourceConnectionInfoRequest &request);

      /**
       * @summary Retrieves a list of subscription tasks. Note: If the AccessKey of the caller does not have the permissions to view the subscription tasks of other users, only the tasks that the caller has permissions to view are returned.
       *
       * @param request GetMailTaskListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMailTaskListResponse
       */
      Models::GetMailTaskListResponse getMailTaskListWithOptions(const Models::GetMailTaskListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of subscription tasks. Note: If the AccessKey of the caller does not have the permissions to view the subscription tasks of other users, only the tasks that the caller has permissions to view are returned.
       *
       * @param request GetMailTaskListRequest
       * @return GetMailTaskListResponse
       */
      Models::GetMailTaskListResponse getMailTaskList(const Models::GetMailTaskListRequest &request);

      /**
       * @summary Check the running status of mail tasks within an organization
       *
       * @param request GetMailTaskStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMailTaskStatusResponse
       */
      Models::GetMailTaskStatusResponse getMailTaskStatusWithOptions(const Models::GetMailTaskStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Check the running status of mail tasks within an organization
       *
       * @param request GetMailTaskStatusRequest
       * @return GetMailTaskStatusResponse
       */
      Models::GetMailTaskStatusResponse getMailTaskStatus(const Models::GetMailTaskStatusRequest &request);

      /**
       * @summary Retrieves or generates a personal identification number for a user.
       *
       * @param request GetPersonalICodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPersonalICodeResponse
       */
      Models::GetPersonalICodeResponse getPersonalICodeWithOptions(const Models::GetPersonalICodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves or generates a personal identification number for a user.
       *
       * @param request GetPersonalICodeRequest
       * @return GetPersonalICodeResponse
       */
      Models::GetPersonalICodeResponse getPersonalICode(const Models::GetPersonalICodeRequest &request);

      /**
       * @summary Searches for user group information by user group name keyword.
       *
       * @param request GetUserGroupInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserGroupInfoResponse
       */
      Models::GetUserGroupInfoResponse getUserGroupInfoWithOptions(const Models::GetUserGroupInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches for user group information by user group name keyword.
       *
       * @param request GetUserGroupInfoRequest
       * @return GetUserGroupInfoResponse
       */
      Models::GetUserGroupInfoResponse getUserGroupInfo(const Models::GetUserGroupInfoRequest &request);

      /**
       * @summary Queries a list of embedded reports.
       *
       * @param request GetWorksEmbedListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorksEmbedListResponse
       */
      Models::GetWorksEmbedListResponse getWorksEmbedListWithOptions(const Models::GetWorksEmbedListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of embedded reports.
       *
       * @param request GetWorksEmbedListRequest
       * @return GetWorksEmbedListResponse
       */
      Models::GetWorksEmbedListResponse getWorksEmbedList(const Models::GetWorksEmbedListRequest &request);

      /**
       * @summary Configures the IP whitelist for data security.
       *
       * @param request IpWhiteListConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return IpWhiteListConfigResponse
       */
      Models::IpWhiteListConfigResponse ipWhiteListConfigWithOptions(const Models::IpWhiteListConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures the IP whitelist for data security.
       *
       * @param request IpWhiteListConfigRequest
       * @return IpWhiteListConfigResponse
       */
      Models::IpWhiteListConfigResponse ipWhiteListConfig(const Models::IpWhiteListConfigRequest &request);

      /**
       * @summary Retrieves task information from the acceleration engine management page in a workspace.
       *
       * @param request ListAccelerationOfWorkspaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAccelerationOfWorkspaceResponse
       */
      Models::ListAccelerationOfWorkspaceResponse listAccelerationOfWorkspaceWithOptions(const Models::ListAccelerationOfWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves task information from the acceleration engine management page in a workspace.
       *
       * @param request ListAccelerationOfWorkspaceRequest
       * @return ListAccelerationOfWorkspaceResponse
       */
      Models::ListAccelerationOfWorkspaceResponse listAccelerationOfWorkspace(const Models::ListAccelerationOfWorkspaceRequest &request);

      /**
       * @summary Queries the list of API data sources.
       *
       * @description For more information about the parameter description, see [Create an API data source.](https://help.aliyun.com/document_detail/409330.html)
       *
       * @param request ListApiDatasourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListApiDatasourceResponse
       */
      Models::ListApiDatasourceResponse listApiDatasourceWithOptions(const Models::ListApiDatasourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of API data sources.
       *
       * @description For more information about the parameter description, see [Create an API data source.](https://help.aliyun.com/document_detail/409330.html)
       *
       * @param request ListApiDatasourceRequest
       * @return ListApiDatasourceResponse
       */
      Models::ListApiDatasourceResponse listApiDatasource(const Models::ListApiDatasourceRequest &request);

      /**
       * @summary Queries the list of collaborative authorization records for a resource.
       *
       * @param request ListAuthConfigByResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAuthConfigByResourceResponse
       */
      Models::ListAuthConfigByResourceResponse listAuthConfigByResourceWithOptions(const Models::ListAuthConfigByResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of collaborative authorization records for a resource.
       *
       * @param request ListAuthConfigByResourceRequest
       * @return ListAuthConfigByResourceResponse
       */
      Models::ListAuthConfigByResourceResponse listAuthConfigByResource(const Models::ListAuthConfigByResourceRequest &request);

      /**
       * @summary Queries information about user groups in batch by user group ID.
       *
       * @param request ListByUserGroupIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListByUserGroupIdResponse
       */
      Models::ListByUserGroupIdResponse listByUserGroupIdWithOptions(const Models::ListByUserGroupIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about user groups in batch by user group ID.
       *
       * @param request ListByUserGroupIdRequest
       * @return ListByUserGroupIdResponse
       */
      Models::ListByUserGroupIdResponse listByUserGroupId(const Models::ListByUserGroupIdRequest &request);

      /**
       * @summary Retrieve the list of works that a user has favorited.
       *
       * @param request ListCollectionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCollectionsResponse
       */
      Models::ListCollectionsResponse listCollectionsWithOptions(const Models::ListCollectionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieve the list of works that a user has favorited.
       *
       * @param request ListCollectionsRequest
       * @return ListCollectionsResponse
       */
      Models::ListCollectionsResponse listCollections(const Models::ListCollectionsRequest &request);

      /**
       * @summary You can this operation to obtain a list of row and column permission configurations for a specified dataset.
       *
       * @description > : You can only Quick BI the new row-column permission model. If you are still using the old row-column permission model, migrate to the new row-column permission model before you call this operation. To migrate row-level permissions to the new row-level permission model, perform the following steps: Choose Organizations> Security Configurations> Upgrade Row-Level Permissions. On the Upgrade Row-Level Permissions page, click **Upgrade**.
       *
       * @param request ListCubeDataLevelPermissionConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCubeDataLevelPermissionConfigResponse
       */
      Models::ListCubeDataLevelPermissionConfigResponse listCubeDataLevelPermissionConfigWithOptions(const Models::ListCubeDataLevelPermissionConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can this operation to obtain a list of row and column permission configurations for a specified dataset.
       *
       * @description > : You can only Quick BI the new row-column permission model. If you are still using the old row-column permission model, migrate to the new row-column permission model before you call this operation. To migrate row-level permissions to the new row-level permission model, perform the following steps: Choose Organizations> Security Configurations> Upgrade Row-Level Permissions. On the Upgrade Row-Level Permissions page, click **Upgrade**.
       *
       * @param request ListCubeDataLevelPermissionConfigRequest
       * @return ListCubeDataLevelPermissionConfigResponse
       */
      Models::ListCubeDataLevelPermissionConfigResponse listCubeDataLevelPermissionConfig(const Models::ListCubeDataLevelPermissionConfigRequest &request);

      /**
       * @summary Retrieves the whitelist of row-level or column-level permissions for a dataset based on the specified permission type.
       *
       * @description >: This operation supports only the new row and column permission model of Quick BI. If you are still using the legacy row and column permissions, migrate to the new model before calling this operation. To migrate to the new row and column permission model: In Organization Management > Security Configuration > Row and Column Permission Upgrade, click **One-Click Upgrade** to upgrade to the new row-level permissions.
       *
       * @param request ListDataLevelPermissionWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataLevelPermissionWhiteListResponse
       */
      Models::ListDataLevelPermissionWhiteListResponse listDataLevelPermissionWhiteListWithOptions(const Models::ListDataLevelPermissionWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the whitelist of row-level or column-level permissions for a dataset based on the specified permission type.
       *
       * @description >: This operation supports only the new row and column permission model of Quick BI. If you are still using the legacy row and column permissions, migrate to the new model before calling this operation. To migrate to the new row and column permission model: In Organization Management > Security Configuration > Row and Column Permission Upgrade, click **One-Click Upgrade** to upgrade to the new row-level permissions.
       *
       * @param request ListDataLevelPermissionWhiteListRequest
       * @return ListDataLevelPermissionWhiteListResponse
       */
      Models::ListDataLevelPermissionWhiteListResponse listDataLevelPermissionWhiteList(const Models::ListDataLevelPermissionWhiteListRequest &request);

      /**
       * @summary Query all data sources under the specified space
       *
       * @param request ListDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataSourceResponse
       */
      Models::ListDataSourceResponse listDataSourceWithOptions(const Models::ListDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query all data sources under the specified space
       *
       * @param request ListDataSourceRequest
       * @return ListDataSourceResponse
       */
      Models::ListDataSourceResponse listDataSource(const Models::ListDataSourceRequest &request);

      /**
       * @summary Retrieves the list of dynamic labels for the current organization.
       *
       * @param request ListDynamicTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDynamicTagResponse
       */
      Models::ListDynamicTagResponse listDynamicTagWithOptions(const Models::ListDynamicTagRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of dynamic labels for the current organization.
       *
       * @param request ListDynamicTagRequest
       * @return ListDynamicTagResponse
       */
      Models::ListDynamicTagResponse listDynamicTag(const Models::ListDynamicTagRequest &request);

      /**
       * @summary Overview
       *
       * @param request ListFavoriteReportsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFavoriteReportsResponse
       */
      Models::ListFavoriteReportsResponse listFavoriteReportsWithOptions(const Models::ListFavoriteReportsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Overview
       *
       * @param request ListFavoriteReportsRequest
       * @return ListFavoriteReportsResponse
       */
      Models::ListFavoriteReportsResponse listFavoriteReports(const Models::ListFavoriteReportsRequest &request);

      /**
       * @summary Get user list under the specified organization role.
       *
       * @param request ListOrganizationRoleUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOrganizationRoleUsersResponse
       */
      Models::ListOrganizationRoleUsersResponse listOrganizationRoleUsersWithOptions(const Models::ListOrganizationRoleUsersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Get user list under the specified organization role.
       *
       * @param request ListOrganizationRoleUsersRequest
       * @return ListOrganizationRoleUsersResponse
       */
      Models::ListOrganizationRoleUsersResponse listOrganizationRoleUsers(const Models::ListOrganizationRoleUsersRequest &request);

      /**
       * @summary Retrieve the list of custom roles at the organization level.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOrganizationRolesResponse
       */
      Models::ListOrganizationRolesResponse listOrganizationRolesWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieve the list of custom roles at the organization level.
       *
       * @return ListOrganizationRolesResponse
       */
      Models::ListOrganizationRolesResponse listOrganizationRoles();

      /**
       * @summary Retrieves a list of authorization details for the menus in a BI portal.
       *
       * @param request ListPortalMenuAuthorizationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPortalMenuAuthorizationResponse
       */
      Models::ListPortalMenuAuthorizationResponse listPortalMenuAuthorizationWithOptions(const Models::ListPortalMenuAuthorizationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of authorization details for the menus in a BI portal.
       *
       * @param request ListPortalMenuAuthorizationRequest
       * @return ListPortalMenuAuthorizationResponse
       */
      Models::ListPortalMenuAuthorizationResponse listPortalMenuAuthorization(const Models::ListPortalMenuAuthorizationRequest &request);

      /**
       * @summary Gets a hierarchical list of menus under a specific BI portal.
       *
       * @param request ListPortalMenusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPortalMenusResponse
       */
      Models::ListPortalMenusResponse listPortalMenusWithOptions(const Models::ListPortalMenusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Gets a hierarchical list of menus under a specific BI portal.
       *
       * @param request ListPortalMenusRequest
       * @return ListPortalMenusResponse
       */
      Models::ListPortalMenusResponse listPortalMenus(const Models::ListPortalMenusRequest &request);

      /**
       * @summary Retrieves the frequently viewed items and footprint list displayed on the homepage dashboard for a specified user.
       *
       * @param request ListRecentViewReportsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRecentViewReportsResponse
       */
      Models::ListRecentViewReportsResponse listRecentViewReportsWithOptions(const Models::ListRecentViewReportsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the frequently viewed items and footprint list displayed on the homepage dashboard for a specified user.
       *
       * @param request ListRecentViewReportsRequest
       * @return ListRecentViewReportsResponse
       */
      Models::ListRecentViewReportsResponse listRecentViewReports(const Models::ListRecentViewReportsRequest &request);

      /**
       * @summary You can this operation to obtain the list of authorized works displayed on the homepage of a specified user.
       *
       * @param request ListSharedReportsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSharedReportsResponse
       */
      Models::ListSharedReportsResponse listSharedReportsWithOptions(const Models::ListSharedReportsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can this operation to obtain the list of authorized works displayed on the homepage of a specified user.
       *
       * @param request ListSharedReportsRequest
       * @return ListSharedReportsResponse
       */
      Models::ListSharedReportsResponse listSharedReports(const Models::ListSharedReportsRequest &request);

      /**
       * @summary Queries all user groups to which a user belongs based on the user ID.
       *
       * @param request ListUserGroupsByUserIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserGroupsByUserIdResponse
       */
      Models::ListUserGroupsByUserIdResponse listUserGroupsByUserIdWithOptions(const Models::ListUserGroupsByUserIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all user groups to which a user belongs based on the user ID.
       *
       * @param request ListUserGroupsByUserIdRequest
       * @return ListUserGroupsByUserIdResponse
       */
      Models::ListUserGroupsByUserIdResponse listUserGroupsByUserId(const Models::ListUserGroupsByUserIdRequest &request);

      /**
       * @summary Retrieves the whitelist for a BI portal menu.
       *
       * @param request ListWhitePortalMenuRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWhitePortalMenuResponse
       */
      Models::ListWhitePortalMenuResponse listWhitePortalMenuWithOptions(const Models::ListWhitePortalMenuRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the whitelist for a BI portal menu.
       *
       * @param request ListWhitePortalMenuRequest
       * @return ListWhitePortalMenuResponse
       */
      Models::ListWhitePortalMenuResponse listWhitePortalMenu(const Models::ListWhitePortalMenuRequest &request);

      /**
       * @summary Get user list under the specified workspace role.
       *
       * @param request ListWorkspaceRoleUsersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkspaceRoleUsersResponse
       */
      Models::ListWorkspaceRoleUsersResponse listWorkspaceRoleUsersWithOptions(const Models::ListWorkspaceRoleUsersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Get user list under the specified workspace role.
       *
       * @param request ListWorkspaceRoleUsersRequest
       * @return ListWorkspaceRoleUsersResponse
       */
      Models::ListWorkspaceRoleUsersResponse listWorkspaceRoleUsers(const Models::ListWorkspaceRoleUsersRequest &request);

      /**
       * @summary Get the list of workspace roles.
       *
       * @param request ListWorkspaceRolesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkspaceRolesResponse
       */
      Models::ListWorkspaceRolesResponse listWorkspaceRolesWithOptions(const Models::ListWorkspaceRolesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Get the list of workspace roles.
       *
       * @param request ListWorkspaceRolesRequest
       * @return ListWorkspaceRolesResponse
       */
      Models::ListWorkspaceRolesResponse listWorkspaceRoles(const Models::ListWorkspaceRolesRequest &request);

      /**
       * @summary Queries all workspace roles of a user.
       *
       * @param request ListWorkspaceUserRolesByUserIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkspaceUserRolesByUserIdResponse
       */
      Models::ListWorkspaceUserRolesByUserIdResponse listWorkspaceUserRolesByUserIdWithOptions(const Models::ListWorkspaceUserRolesByUserIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all workspace roles of a user.
       *
       * @param request ListWorkspaceUserRolesByUserIdRequest
       * @return ListWorkspaceUserRolesByUserIdResponse
       */
      Models::ListWorkspaceUserRolesByUserIdResponse listWorkspaceUserRolesByUserId(const Models::ListWorkspaceUserRolesByUserIdRequest &request);

      /**
       * @summary Manually Execute Email Task
       *
       * @param request ManualRunMailTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ManualRunMailTaskResponse
       */
      Models::ManualRunMailTaskResponse manualRunMailTaskWithOptions(const Models::ManualRunMailTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Manually Execute Email Task
       *
       * @param request ManualRunMailTaskRequest
       * @return ManualRunMailTaskResponse
       */
      Models::ManualRunMailTaskResponse manualRunMailTask(const Models::ManualRunMailTaskRequest &request);

      /**
       * @summary Creates or updates an AIPro embedding configuration.
       *
       * @param request ModifyAiproEmbedConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAiproEmbedConfigResponse
       */
      Models::ModifyAiproEmbedConfigResponse modifyAiproEmbedConfigWithOptions(const Models::ModifyAiproEmbedConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or updates an AIPro embedding configuration.
       *
       * @param request ModifyAiproEmbedConfigRequest
       * @return ModifyAiproEmbedConfigResponse
       */
      Models::ModifyAiproEmbedConfigResponse modifyAiproEmbedConfig(const Models::ModifyAiproEmbedConfigRequest &request);

      /**
       * @summary Modifies the configurations of a specified API data source.
       *
       * @description When you modify a query statement, you can modify only the top-level JsonObject. You cannot modify parameters that are nested in multiple layers. For more information about the parameters, see [Create an API data source](https://help.aliyun.com/document_detail/409330.html).
       *
       * @param request ModifyApiDatasourceParametersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyApiDatasourceParametersResponse
       */
      Models::ModifyApiDatasourceParametersResponse modifyApiDatasourceParametersWithOptions(const Models::ModifyApiDatasourceParametersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configurations of a specified API data source.
       *
       * @description When you modify a query statement, you can modify only the top-level JsonObject. You cannot modify parameters that are nested in multiple layers. For more information about the parameters, see [Create an API data source](https://help.aliyun.com/document_detail/409330.html).
       *
       * @param request ModifyApiDatasourceParametersRequest
       * @return ModifyApiDatasourceParametersResponse
       */
      Models::ModifyApiDatasourceParametersResponse modifyApiDatasourceParameters(const Models::ModifyApiDatasourceParametersRequest &request);

      /**
       * @summary Modify Intelligent Query Embedding Configuration
       *
       * @param request ModifyCopilotEmbedConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCopilotEmbedConfigResponse
       */
      Models::ModifyCopilotEmbedConfigResponse modifyCopilotEmbedConfigWithOptions(const Models::ModifyCopilotEmbedConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modify Intelligent Query Embedding Configuration
       *
       * @param request ModifyCopilotEmbedConfigRequest
       * @return ModifyCopilotEmbedConfigResponse
       */
      Models::ModifyCopilotEmbedConfigResponse modifyCopilotEmbedConfig(const Models::ModifyCopilotEmbedConfigRequest &request);

      /**
       * @summary Modifies the Q-Assistant status for multiple dashboards.
       *
       * @param request ModifyDashboardNl2sqlStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDashboardNl2sqlStatusResponse
       */
      Models::ModifyDashboardNl2sqlStatusResponse modifyDashboardNl2sqlStatusWithOptions(const Models::ModifyDashboardNl2sqlStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the Q-Assistant status for multiple dashboards.
       *
       * @param request ModifyDashboardNl2sqlStatusRequest
       * @return ModifyDashboardNl2sqlStatusResponse
       */
      Models::ModifyDashboardNl2sqlStatusResponse modifyDashboardNl2sqlStatus(const Models::ModifyDashboardNl2sqlStatusRequest &request);

      /**
       * @summary Retrieves the execution logs of acceleration tasks for a specified dataset.
       *
       * @param request QueryAccelerationLogByCubeIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAccelerationLogByCubeIdResponse
       */
      Models::QueryAccelerationLogByCubeIdResponse queryAccelerationLogByCubeIdWithOptions(const Models::QueryAccelerationLogByCubeIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the execution logs of acceleration tasks for a specified dataset.
       *
       * @param request QueryAccelerationLogByCubeIdRequest
       * @return QueryAccelerationLogByCubeIdResponse
       */
      Models::QueryAccelerationLogByCubeIdResponse queryAccelerationLogByCubeId(const Models::QueryAccelerationLogByCubeIdRequest &request);

      /**
       * @summary Retrieves a list of AIPro embed configurations.
       *
       * @param request QueryAiproEmbedConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAiproEmbedConfigResponse
       */
      Models::QueryAiproEmbedConfigResponse queryAiproEmbedConfigWithOptions(const Models::QueryAiproEmbedConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of AIPro embed configurations.
       *
       * @param request QueryAiproEmbedConfigRequest
       * @return QueryAiproEmbedConfigResponse
       */
      Models::QueryAiproEmbedConfigResponse queryAiproEmbedConfig(const Models::QueryAiproEmbedConfigRequest &request);

      /**
       * @summary Retrieves the approval flow information based on the approver.
       *
       * @param request QueryApprovalInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryApprovalInfoResponse
       */
      Models::QueryApprovalInfoResponse queryApprovalInfoWithOptions(const Models::QueryApprovalInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the approval flow information based on the approver.
       *
       * @param request QueryApprovalInfoRequest
       * @return QueryApprovalInfoResponse
       */
      Models::QueryApprovalInfoResponse queryApprovalInfo(const Models::QueryApprovalInfoRequest &request);

      /**
       * @summary Queries audit log information.
       *
       * @param request QueryAuditLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAuditLogResponse
       */
      Models::QueryAuditLogResponse queryAuditLogWithOptions(const Models::QueryAuditLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries audit log information.
       *
       * @param request QueryAuditLogRequest
       * @return QueryAuditLogResponse
       */
      Models::QueryAuditLogResponse queryAuditLog(const Models::QueryAuditLogRequest &request);

      /**
       * @summary Queries component performance logs.
       *
       * @param request QueryComponentPerformanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryComponentPerformanceResponse
       */
      Models::QueryComponentPerformanceResponse queryComponentPerformanceWithOptions(const Models::QueryComponentPerformanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries component performance logs.
       *
       * @param request QueryComponentPerformanceRequest
       * @return QueryComponentPerformanceResponse
       */
      Models::QueryComponentPerformanceResponse queryComponentPerformance(const Models::QueryComponentPerformanceRequest &request);

      /**
       * @summary Retrieves the list of configurations for Xiao Q embedding.
       *
       * @param request QueryCopilotEmbedConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryCopilotEmbedConfigResponse
       */
      Models::QueryCopilotEmbedConfigResponse queryCopilotEmbedConfigWithOptions(const Models::QueryCopilotEmbedConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of configurations for Xiao Q embedding.
       *
       * @param request QueryCopilotEmbedConfigRequest
       * @return QueryCopilotEmbedConfigResponse
       */
      Models::QueryCopilotEmbedConfigResponse queryCopilotEmbedConfig(const Models::QueryCopilotEmbedConfigRequest &request);

      /**
       * @summary Queries optimization suggestions for datasets.
       *
       * @param request QueryCubeOptimizationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryCubeOptimizationResponse
       */
      Models::QueryCubeOptimizationResponse queryCubeOptimizationWithOptions(const Models::QueryCubeOptimizationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries optimization suggestions for datasets.
       *
       * @param request QueryCubeOptimizationRequest
       * @return QueryCubeOptimizationResponse
       */
      Models::QueryCubeOptimizationResponse queryCubeOptimization(const Models::QueryCubeOptimizationRequest &request);

      /**
       * @summary Queries the performance logs of a dataset.
       *
       * @param request QueryCubePerformanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryCubePerformanceResponse
       */
      Models::QueryCubePerformanceResponse queryCubePerformanceWithOptions(const Models::QueryCubePerformanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the performance logs of a dataset.
       *
       * @param request QueryCubePerformanceRequest
       * @return QueryCubePerformanceResponse
       */
      Models::QueryCubePerformanceResponse queryCubePerformance(const Models::QueryCubePerformanceRequest &request);

      /**
       * @summary Queries the NL2SQL resource information of a dashboard.
       *
       * @param request QueryDashboardNl2sqlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDashboardNl2sqlResponse
       */
      Models::QueryDashboardNl2sqlResponse queryDashboardNl2sqlWithOptions(const Models::QueryDashboardNl2sqlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the NL2SQL resource information of a dashboard.
       *
       * @param request QueryDashboardNl2sqlRequest
       * @return QueryDashboardNl2sqlResponse
       */
      Models::QueryDashboardNl2sqlResponse queryDashboardNl2sql(const Models::QueryDashboardNl2sqlRequest &request);

      /**
       * @summary Calls an API that is created in Data Service.
       *
       * @description ### Before you begin
       * You must first create a Data Service API by using the Data Service feature of Quick BI. For more information, see [Data Service](https://help.aliyun.com/document_detail/144980.html).
       * ### Limits
       * * The Data Service feature is available only to Professional Edition users.
       * * For Data Service API calls, the API timeout period is 60s, and the queries per second (QPS) limit for a single API is 10.
       * * If row-level permissions are enabled for the dataset referenced by a Data Service API, API calls are also intercepted by the row-level access policy.
       *
       * @param request QueryDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDataResponse
       */
      Models::QueryDataResponse queryDataWithOptions(const Models::QueryDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Calls an API that is created in Data Service.
       *
       * @description ### Before you begin
       * You must first create a Data Service API by using the Data Service feature of Quick BI. For more information, see [Data Service](https://help.aliyun.com/document_detail/144980.html).
       * ### Limits
       * * The Data Service feature is available only to Professional Edition users.
       * * For Data Service API calls, the API timeout period is 60s, and the queries per second (QPS) limit for a single API is 10.
       * * If row-level permissions are enabled for the dataset referenced by a Data Service API, API calls are also intercepted by the row-level access policy.
       *
       * @param request QueryDataRequest
       * @return QueryDataResponse
       */
      Models::QueryDataResponse queryData(const Models::QueryDataRequest &request);

      /**
       * @summary Retrieves the list of data scope directories for the embedded configuration page.
       *
       * @param request QueryDataRangeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDataRangeResponse
       */
      Models::QueryDataRangeResponse queryDataRangeWithOptions(const Models::QueryDataRangeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of data scope directories for the embedded configuration page.
       *
       * @param request QueryDataRangeRequest
       * @return QueryDataRangeResponse
       */
      Models::QueryDataRangeResponse queryDataRange(const Models::QueryDataRangeRequest &request);

      /**
       * @deprecated OpenAPI QueryDataService is deprecated, please use quickbi-public::2022-01-01::QueryData instead.
       *
       * @summary Calls an API created in Data Service.
       *
       * @description #### Before you begin
       * You have created an API in Data Service of Quick BI. For more information, see [Data Service](https://help.aliyun.com/document_detail/144980.html).
       * #### Limits
       * * The Data Service feature is available only to Quick BI Professional Edition users. 
       * * When you invoke a Data Service API, the timeout period is 60 seconds, and the queries per second (QPS) limit for a single API is 10.
       * * If row-level permissions are enabled for the dataset referenced by a Data Service API, the invocation may be blocked by the row-level access policy.
       *
       * @param request QueryDataServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDataServiceResponse
       */
      Models::QueryDataServiceResponse queryDataServiceWithOptions(const Models::QueryDataServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI QueryDataService is deprecated, please use quickbi-public::2022-01-01::QueryData instead.
       *
       * @summary Calls an API created in Data Service.
       *
       * @description #### Before you begin
       * You have created an API in Data Service of Quick BI. For more information, see [Data Service](https://help.aliyun.com/document_detail/144980.html).
       * #### Limits
       * * The Data Service feature is available only to Quick BI Professional Edition users. 
       * * When you invoke a Data Service API, the timeout period is 60 seconds, and the queries per second (QPS) limit for a single API is 10.
       * * If row-level permissions are enabled for the dataset referenced by a Data Service API, the invocation may be blocked by the row-level access policy.
       *
       * @param request QueryDataServiceRequest
       * @return QueryDataServiceResponse
       */
      Models::QueryDataServiceResponse queryDataService(const Models::QueryDataServiceRequest &request);

      /**
       * @summary Queries the list of data service APIs.
       *
       * @param request QueryDataServiceListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDataServiceListResponse
       */
      Models::QueryDataServiceListResponse queryDataServiceListWithOptions(const Models::QueryDataServiceListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of data service APIs.
       *
       * @param request QueryDataServiceListRequest
       * @return QueryDataServiceListResponse
       */
      Models::QueryDataServiceListResponse queryDataServiceList(const Models::QueryDataServiceListRequest &request);

      /**
       * @summary Queries the details of a specified dataset, including the associated data source, folder, and dataset model.
       *
       * @description The details include the associated data source, folder, and dataset model, which contains information such as dimensions, measures, physical fields, custom SQL text, and associations.
       *
       * @param request QueryDatasetDetailInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDatasetDetailInfoResponse
       */
      Models::QueryDatasetDetailInfoResponse queryDatasetDetailInfoWithOptions(const Models::QueryDatasetDetailInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified dataset, including the associated data source, folder, and dataset model.
       *
       * @description The details include the associated data source, folder, and dataset model, which contains information such as dimensions, measures, physical fields, custom SQL text, and associations.
       *
       * @param request QueryDatasetDetailInfoRequest
       * @return QueryDatasetDetailInfoResponse
       */
      Models::QueryDatasetDetailInfoResponse queryDatasetDetailInfo(const Models::QueryDatasetDetailInfoRequest &request);

      /**
       * @summary Queries the information of a specified dataset.
       *
       * @param request QueryDatasetInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDatasetInfoResponse
       */
      Models::QueryDatasetInfoResponse queryDatasetInfoWithOptions(const Models::QueryDatasetInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information of a specified dataset.
       *
       * @param request QueryDatasetInfoRequest
       * @return QueryDatasetInfoResponse
       */
      Models::QueryDatasetInfoResponse queryDatasetInfo(const Models::QueryDatasetInfoRequest &request);

      /**
       * @summary Queries the list of datasets in a specified workspace, sorted by creation time in descending order.
       *
       * @param request QueryDatasetListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDatasetListResponse
       */
      Models::QueryDatasetListResponse queryDatasetListWithOptions(const Models::QueryDatasetListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of datasets in a specified workspace, sorted by creation time in descending order.
       *
       * @param request QueryDatasetListRequest
       * @return QueryDatasetListResponse
       */
      Models::QueryDatasetListResponse queryDatasetList(const Models::QueryDatasetListRequest &request);

      /**
       * @summary Checks whether Intelligent Q&A is enabled for a dataset.
       *
       * @param request QueryDatasetSmartqStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDatasetSmartqStatusResponse
       */
      Models::QueryDatasetSmartqStatusResponse queryDatasetSmartqStatusWithOptions(const Models::QueryDatasetSmartqStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether Intelligent Q&A is enabled for a dataset.
       *
       * @param request QueryDatasetSmartqStatusRequest
       * @return QueryDatasetSmartqStatusResponse
       */
      Models::QueryDatasetSmartqStatusResponse queryDatasetSmartqStatus(const Models::QueryDatasetSmartqStatusRequest &request);

      /**
       * @summary Retrieves the status of the row-level permission switch for a specified dataset.
       *
       * @description > : This operation supports only the new row- and column-level permission model of Quick BI. If you are still using the legacy row- and column-level permissions, migrate to the new row- and column-level permission model before you call this operation. To migrate to the new model, go to **Organization management** > **Security settings** > **Upgrade row- and column-level permissions to new version**, and click **One-click upgrade**.
       *
       * @param request QueryDatasetSwitchInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDatasetSwitchInfoResponse
       */
      Models::QueryDatasetSwitchInfoResponse queryDatasetSwitchInfoWithOptions(const Models::QueryDatasetSwitchInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the status of the row-level permission switch for a specified dataset.
       *
       * @description > : This operation supports only the new row- and column-level permission model of Quick BI. If you are still using the legacy row- and column-level permissions, migrate to the new row- and column-level permission model before you call this operation. To migrate to the new model, go to **Organization management** > **Security settings** > **Upgrade row- and column-level permissions to new version**, and click **One-click upgrade**.
       *
       * @param request QueryDatasetSwitchInfoRequest
       * @return QueryDatasetSwitchInfoResponse
       */
      Models::QueryDatasetSwitchInfoResponse queryDatasetSwitchInfo(const Models::QueryDatasetSwitchInfoRequest &request);

      /**
       * @summary Obtain the embedding configuration in the organization, including the maximum number of embeddings and the number of embeddings.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryEmbeddedInfoResponse
       */
      Models::QueryEmbeddedInfoResponse queryEmbeddedInfoWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtain the embedding configuration in the organization, including the maximum number of embeddings and the number of embeddings.
       *
       * @return QueryEmbeddedInfoResponse
       */
      Models::QueryEmbeddedInfoResponse queryEmbeddedInfo();

      /**
       * @summary Queries whether embedding is enabled for a report.
       *
       * @param request QueryEmbeddedStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryEmbeddedStatusResponse
       */
      Models::QueryEmbeddedStatusResponse queryEmbeddedStatusWithOptions(const Models::QueryEmbeddedStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether embedding is enabled for a report.
       *
       * @param request QueryEmbeddedStatusRequest
       * @return QueryEmbeddedStatusResponse
       */
      Models::QueryEmbeddedStatusResponse queryEmbeddedStatus(const Models::QueryEmbeddedStatusRequest &request);

      /**
       * @summary Query the Most Recent Acceleration Task by Dataset ID
       *
       * @param request QueryLastAccelerationEngineJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryLastAccelerationEngineJobResponse
       */
      Models::QueryLastAccelerationEngineJobResponse queryLastAccelerationEngineJobWithOptions(const Models::QueryLastAccelerationEngineJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query the Most Recent Acceleration Task by Dataset ID
       *
       * @param request QueryLastAccelerationEngineJobRequest
       * @return QueryLastAccelerationEngineJobResponse
       */
      Models::QueryLastAccelerationEngineJobResponse queryLastAccelerationEngineJob(const Models::QueryLastAccelerationEngineJobRequest &request);

      /**
       * @summary Queries the smart query authorizations for datasets and analysis themes of a user.
       *
       * @param request QueryLlmCubeWithThemeListByUserIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryLlmCubeWithThemeListByUserIdResponse
       */
      Models::QueryLlmCubeWithThemeListByUserIdResponse queryLlmCubeWithThemeListByUserIdWithOptions(const Models::QueryLlmCubeWithThemeListByUserIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the smart query authorizations for datasets and analysis themes of a user.
       *
       * @param request QueryLlmCubeWithThemeListByUserIdRequest
       * @return QueryLlmCubeWithThemeListByUserIdResponse
       */
      Models::QueryLlmCubeWithThemeListByUserIdResponse queryLlmCubeWithThemeListByUserId(const Models::QueryLlmCubeWithThemeListByUserIdRequest &request);

      /**
       * @summary Gets the configuration of the specified organization role.
       *
       * @param request QueryOrganizationRoleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryOrganizationRoleConfigResponse
       */
      Models::QueryOrganizationRoleConfigResponse queryOrganizationRoleConfigWithOptions(const Models::QueryOrganizationRoleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Gets the configuration of the specified organization role.
       *
       * @param request QueryOrganizationRoleConfigRequest
       * @return QueryOrganizationRoleConfigResponse
       */
      Models::QueryOrganizationRoleConfigResponse queryOrganizationRoleConfig(const Models::QueryOrganizationRoleConfigRequest &request);

      /**
       * @summary Queries the list of workspaces in the current organization.
       *
       * @param request QueryOrganizationWorkspaceListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryOrganizationWorkspaceListResponse
       */
      Models::QueryOrganizationWorkspaceListResponse queryOrganizationWorkspaceListWithOptions(const Models::QueryOrganizationWorkspaceListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of workspaces in the current organization.
       *
       * @param request QueryOrganizationWorkspaceListRequest
       * @return QueryOrganizationWorkspaceListResponse
       */
      Models::QueryOrganizationWorkspaceListResponse queryOrganizationWorkspaceList(const Models::QueryOrganizationWorkspaceListRequest &request);

      /**
       * @deprecated OpenAPI QueryReadableResourcesListByUserId is deprecated, please use quickbi-public::2022-01-01::QueryReadableResourcesListByUserIdV2 instead.
       *
       * @summary Queries the list of works that a user has permission to view, including reports in workspaces and those shared through authorization.
       *
       * @param request QueryReadableResourcesListByUserIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryReadableResourcesListByUserIdResponse
       */
      Models::QueryReadableResourcesListByUserIdResponse queryReadableResourcesListByUserIdWithOptions(const Models::QueryReadableResourcesListByUserIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI QueryReadableResourcesListByUserId is deprecated, please use quickbi-public::2022-01-01::QueryReadableResourcesListByUserIdV2 instead.
       *
       * @summary Queries the list of works that a user has permission to view, including reports in workspaces and those shared through authorization.
       *
       * @param request QueryReadableResourcesListByUserIdRequest
       * @return QueryReadableResourcesListByUserIdResponse
       */
      Models::QueryReadableResourcesListByUserIdResponse queryReadableResourcesListByUserId(const Models::QueryReadableResourcesListByUserIdRequest &request);

      /**
       * @summary Query list of works user has permission to view (new)
       *
       * @param request QueryReadableResourcesListByUserIdV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryReadableResourcesListByUserIdV2Response
       */
      Models::QueryReadableResourcesListByUserIdV2Response queryReadableResourcesListByUserIdV2WithOptions(const Models::QueryReadableResourcesListByUserIdV2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query list of works user has permission to view (new)
       *
       * @param request QueryReadableResourcesListByUserIdV2Request
       * @return QueryReadableResourcesListByUserIdV2Response
       */
      Models::QueryReadableResourcesListByUserIdV2Response queryReadableResourcesListByUserIdV2(const Models::QueryReadableResourcesListByUserIdV2Request &request);

      /**
       * @summary Queries report performance logs.
       *
       * @param request QueryReportPerformanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryReportPerformanceResponse
       */
      Models::QueryReportPerformanceResponse queryReportPerformanceWithOptions(const Models::QueryReportPerformanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries report performance logs.
       *
       * @param request QueryReportPerformanceRequest
       * @return QueryReportPerformanceResponse
       */
      Models::QueryReportPerformanceResponse queryReportPerformance(const Models::QueryReportPerformanceRequest &request);

      /**
       * @summary Query the list of objects to which a work has been shared, returning only the sharing configurations that are still within their validity period.
       *
       * @param request QueryShareListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryShareListResponse
       */
      Models::QueryShareListResponse queryShareListWithOptions(const Models::QueryShareListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query the list of objects to which a work has been shared, returning only the sharing configurations that are still within their validity period.
       *
       * @param request QueryShareListRequest
       * @return QueryShareListResponse
       */
      Models::QueryShareListResponse queryShareList(const Models::QueryShareListRequest &request);

      /**
       * @summary You can call this operation to query the list of works authorized to a user.
       *
       * @param request QuerySharesToUserListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySharesToUserListResponse
       */
      Models::QuerySharesToUserListResponse querySharesToUserListWithOptions(const Models::QuerySharesToUserListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can call this operation to query the list of works authorized to a user.
       *
       * @param request QuerySharesToUserListRequest
       * @return QuerySharesToUserListResponse
       */
      Models::QuerySharesToUserListResponse querySharesToUserList(const Models::QuerySharesToUserListRequest &request);

      /**
       * @summary Queries the permissions of a user on a Smart Q&A dataset.
       *
       * @param request QuerySmartqPermissionByCubeIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySmartqPermissionByCubeIdResponse
       */
      Models::QuerySmartqPermissionByCubeIdResponse querySmartqPermissionByCubeIdWithOptions(const Models::QuerySmartqPermissionByCubeIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the permissions of a user on a Smart Q&A dataset.
       *
       * @param request QuerySmartqPermissionByCubeIdRequest
       * @return QuerySmartqPermissionByCubeIdResponse
       */
      Models::QuerySmartqPermissionByCubeIdResponse querySmartqPermissionByCubeId(const Models::QuerySmartqPermissionByCubeIdRequest &request);

      /**
       * @summary Retrieves the details of a specified ticket for logon-free embedded reports.
       *
       * @param request QueryTicketInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTicketInfoResponse
       */
      Models::QueryTicketInfoResponse queryTicketInfoWithOptions(const Models::QueryTicketInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified ticket for logon-free embedded reports.
       *
       * @param request QueryTicketInfoRequest
       * @return QueryTicketInfoResponse
       */
      Models::QueryTicketInfoResponse queryTicketInfo(const Models::QueryTicketInfoRequest &request);

      /**
       * @summary Queries the user ID based on the bound third-party account ID.
       *
       * @param request QueryUserByMobileAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryUserByMobileAccountResponse
       */
      Models::QueryUserByMobileAccountResponse queryUserByMobileAccountWithOptions(const Models::QueryUserByMobileAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the user ID based on the bound third-party account ID.
       *
       * @param request QueryUserByMobileAccountRequest
       * @return QueryUserByMobileAccountResponse
       */
      Models::QueryUserByMobileAccountResponse queryUserByMobileAccount(const Models::QueryUserByMobileAccountRequest &request);

      /**
       * @summary Queries the credit usage of users.
       *
       * @param request QueryUserCreditUsageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryUserCreditUsageResponse
       */
      Models::QueryUserCreditUsageResponse queryUserCreditUsageWithOptions(const Models::QueryUserCreditUsageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the credit usage of users.
       *
       * @param request QueryUserCreditUsageRequest
       * @return QueryUserCreditUsageResponse
       */
      Models::QueryUserCreditUsageResponse queryUserCreditUsage(const Models::QueryUserCreditUsageRequest &request);

      /**
       * @summary You can this operation to obtain information about child user groups under a specified parent user group.
       *
       * @param request QueryUserGroupListByParentIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryUserGroupListByParentIdResponse
       */
      Models::QueryUserGroupListByParentIdResponse queryUserGroupListByParentIdWithOptions(const Models::QueryUserGroupListByParentIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can this operation to obtain information about child user groups under a specified parent user group.
       *
       * @param request QueryUserGroupListByParentIdRequest
       * @return QueryUserGroupListByParentIdResponse
       */
      Models::QueryUserGroupListByParentIdResponse queryUserGroupListByParentId(const Models::QueryUserGroupListByParentIdRequest &request);

      /**
       * @summary Retrieves the list of members in a user group.
       *
       * @param request QueryUserGroupMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryUserGroupMemberResponse
       */
      Models::QueryUserGroupMemberResponse queryUserGroupMemberWithOptions(const Models::QueryUserGroupMemberRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of members in a user group.
       *
       * @param request QueryUserGroupMemberRequest
       * @return QueryUserGroupMemberResponse
       */
      Models::QueryUserGroupMemberResponse queryUserGroupMember(const Models::QueryUserGroupMemberRequest &request);

      /**
       * @summary Queries user information by Alibaba Cloud ID or Alibaba Cloud account name.
       *
       * @param request QueryUserInfoByAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryUserInfoByAccountResponse
       */
      Models::QueryUserInfoByAccountResponse queryUserInfoByAccountWithOptions(const Models::QueryUserInfoByAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries user information by Alibaba Cloud ID or Alibaba Cloud account name.
       *
       * @param request QueryUserInfoByAccountRequest
       * @return QueryUserInfoByAccountResponse
       */
      Models::QueryUserInfoByAccountResponse queryUserInfoByAccount(const Models::QueryUserInfoByAccountRequest &request);

      /**
       * @summary Queries user information by user ID.
       *
       * @param request QueryUserInfoByUserIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryUserInfoByUserIdResponse
       */
      Models::QueryUserInfoByUserIdResponse queryUserInfoByUserIdWithOptions(const Models::QueryUserInfoByUserIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries user information by user ID.
       *
       * @param request QueryUserInfoByUserIdRequest
       * @return QueryUserInfoByUserIdResponse
       */
      Models::QueryUserInfoByUserIdResponse queryUserInfoByUserId(const Models::QueryUserInfoByUserIdRequest &request);

      /**
       * @summary Queries the list of organization members.
       *
       * @param request QueryUserListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryUserListResponse
       */
      Models::QueryUserListResponse queryUserListWithOptions(const Models::QueryUserListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of organization members.
       *
       * @param request QueryUserListRequest
       * @return QueryUserListResponse
       */
      Models::QueryUserListResponse queryUserList(const Models::QueryUserListRequest &request);

      /**
       * @summary Get the preset workspace role information for a specified workspace member.
       *
       * @param request QueryUserRoleInfoInWorkspaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryUserRoleInfoInWorkspaceResponse
       */
      Models::QueryUserRoleInfoInWorkspaceResponse queryUserRoleInfoInWorkspaceWithOptions(const Models::QueryUserRoleInfoInWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Get the preset workspace role information for a specified workspace member.
       *
       * @param request QueryUserRoleInfoInWorkspaceRequest
       * @return QueryUserRoleInfoInWorkspaceResponse
       */
      Models::QueryUserRoleInfoInWorkspaceResponse queryUserRoleInfoInWorkspace(const Models::QueryUserRoleInfoInWorkspaceRequest &request);

      /**
       * @summary Queries the list of member tag metadata in an organization.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryUserTagMetaListResponse
       */
      Models::QueryUserTagMetaListResponse queryUserTagMetaListWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of member tag metadata in an organization.
       *
       * @return QueryUserTagMetaListResponse
       */
      Models::QueryUserTagMetaListResponse queryUserTagMetaList();

      /**
       * @summary Query the list of specific user tag values.
       *
       * @param request QueryUserTagValueListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryUserTagValueListResponse
       */
      Models::QueryUserTagValueListResponse queryUserTagValueListWithOptions(const Models::QueryUserTagValueListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query the list of specific user tag values.
       *
       * @param request QueryUserTagValueListRequest
       * @return QueryUserTagValueListResponse
       */
      Models::QueryUserTagValueListResponse queryUserTagValueList(const Models::QueryUserTagValueListRequest &request);

      /**
       * @summary Queries the details of a specified data work.
       *
       * @param request QueryWorksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryWorksResponse
       */
      Models::QueryWorksResponse queryWorksWithOptions(const Models::QueryWorksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified data work.
       *
       * @param request QueryWorksRequest
       * @return QueryWorksResponse
       */
      Models::QueryWorksResponse queryWorks(const Models::QueryWorksRequest &request);

      /**
       * @summary Retrieves the lineage of a data work, including the datasets referenced by each component and the query field information. Currently, only dashboards, workbooks, and ad hoc queries are supported.
       *
       * @param request QueryWorksBloodRelationshipRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryWorksBloodRelationshipResponse
       */
      Models::QueryWorksBloodRelationshipResponse queryWorksBloodRelationshipWithOptions(const Models::QueryWorksBloodRelationshipRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the lineage of a data work, including the datasets referenced by each component and the query field information. Currently, only dashboards, workbooks, and ad hoc queries are supported.
       *
       * @param request QueryWorksBloodRelationshipRequest
       * @return QueryWorksBloodRelationshipResponse
       */
      Models::QueryWorksBloodRelationshipResponse queryWorksBloodRelationship(const Models::QueryWorksBloodRelationshipRequest &request);

      /**
       * @summary Queries all works in an organization. You can specify the work type.
       *
       * @param request QueryWorksByOrganizationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryWorksByOrganizationResponse
       */
      Models::QueryWorksByOrganizationResponse queryWorksByOrganizationWithOptions(const Models::QueryWorksByOrganizationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all works in an organization. You can specify the work type.
       *
       * @param request QueryWorksByOrganizationRequest
       * @return QueryWorksByOrganizationResponse
       */
      Models::QueryWorksByOrganizationResponse queryWorksByOrganization(const Models::QueryWorksByOrganizationRequest &request);

      /**
       * @summary Queries all works in a workspace under an organization. You can specify the type of work.
       *
       * @param request QueryWorksByWorkspaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryWorksByWorkspaceResponse
       */
      Models::QueryWorksByWorkspaceResponse queryWorksByWorkspaceWithOptions(const Models::QueryWorksByWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all works in a workspace under an organization. You can specify the type of work.
       *
       * @param request QueryWorksByWorkspaceRequest
       * @return QueryWorksByWorkspaceResponse
       */
      Models::QueryWorksByWorkspaceResponse queryWorksByWorkspace(const Models::QueryWorksByWorkspaceRequest &request);

      /**
       * @summary Get Configuration Information for a Specified Workspace Role
       *
       * @param request QueryWorkspaceRoleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryWorkspaceRoleConfigResponse
       */
      Models::QueryWorkspaceRoleConfigResponse queryWorkspaceRoleConfigWithOptions(const Models::QueryWorkspaceRoleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Get Configuration Information for a Specified Workspace Role
       *
       * @param request QueryWorkspaceRoleConfigRequest
       * @return QueryWorkspaceRoleConfigResponse
       */
      Models::QueryWorkspaceRoleConfigResponse queryWorkspaceRoleConfig(const Models::QueryWorkspaceRoleConfigRequest &request);

      /**
       * @summary Query the list of members under a specified workspace.
       *
       * @param request QueryWorkspaceUserListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryWorkspaceUserListResponse
       */
      Models::QueryWorkspaceUserListResponse queryWorkspaceUserListWithOptions(const Models::QueryWorkspaceUserListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query the list of members under a specified workspace.
       *
       * @param request QueryWorkspaceUserListRequest
       * @return QueryWorkspaceUserListResponse
       */
      Models::QueryWorkspaceUserListResponse queryWorkspaceUserList(const Models::QueryWorkspaceUserListRequest &request);

      /**
       * @summary You can customize the callback interface for approval processes to process Quick BI approval processes.
       *
       * @param request ResultCallbackRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResultCallbackResponse
       */
      Models::ResultCallbackResponse resultCallbackWithOptions(const Models::ResultCallbackRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can customize the callback interface for approval processes to process Quick BI approval processes.
       *
       * @param request ResultCallbackRequest
       * @return ResultCallbackResponse
       */
      Models::ResultCallbackResponse resultCallback(const Models::ResultCallbackRequest &request);

      /**
       * @summary Add a user\\"s favorite work
       *
       * @param request SaveFavoritesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveFavoritesResponse
       */
      Models::SaveFavoritesResponse saveFavoritesWithOptions(const Models::SaveFavoritesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Add a user\\"s favorite work
       *
       * @param request SaveFavoritesRequest
       * @return SaveFavoritesResponse
       */
      Models::SaveFavoritesResponse saveFavorites(const Models::SaveFavoritesRequest &request);

      /**
       * @summary Set extra configuration for row and column permissions.
       *
       * @description > This interface only supports the new version of Quick BI\\"s row and column permission model. If you are still using the old row and column permissions, please migrate to the new row and column permission model before calling this interface. The steps to migrate to the new row and column permission model: In Organization Management --> Security Configuration --> Upgrade Row and Column Permissions to New Version, click **One-Click Upgrade** to upgrade to the new row-level permissions.
       *
       * @param request SetDataLevelPermissionExtraConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetDataLevelPermissionExtraConfigResponse
       */
      Models::SetDataLevelPermissionExtraConfigResponse setDataLevelPermissionExtraConfigWithOptions(const Models::SetDataLevelPermissionExtraConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Set extra configuration for row and column permissions.
       *
       * @description > This interface only supports the new version of Quick BI\\"s row and column permission model. If you are still using the old row and column permissions, please migrate to the new row and column permission model before calling this interface. The steps to migrate to the new row and column permission model: In Organization Management --> Security Configuration --> Upgrade Row and Column Permissions to New Version, click **One-Click Upgrade** to upgrade to the new row-level permissions.
       *
       * @param request SetDataLevelPermissionExtraConfigRequest
       * @return SetDataLevelPermissionExtraConfigResponse
       */
      Models::SetDataLevelPermissionExtraConfigResponse setDataLevelPermissionExtraConfig(const Models::SetDataLevelPermissionExtraConfigRequest &request);

      /**
       * @summary Set single dataset row and column permission configuration information (addition and update)
       *
       * @description > This interface only supports the new row and column permission model of Quick BI. If you are still using the old row and column permissions, please migrate to the new row and column permission model before calling this interface. Steps to migrate to the new row and column permission model: In Organization Management --> Security Configuration --> Upgrade Row and Column Permissions to New Version, click **One-Click Upgrade** to upgrade to the new row-level permissions.
       *
       * @param request SetDataLevelPermissionRuleConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetDataLevelPermissionRuleConfigResponse
       */
      Models::SetDataLevelPermissionRuleConfigResponse setDataLevelPermissionRuleConfigWithOptions(const Models::SetDataLevelPermissionRuleConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Set single dataset row and column permission configuration information (addition and update)
       *
       * @description > This interface only supports the new row and column permission model of Quick BI. If you are still using the old row and column permissions, please migrate to the new row and column permission model before calling this interface. Steps to migrate to the new row and column permission model: In Organization Management --> Security Configuration --> Upgrade Row and Column Permissions to New Version, click **One-Click Upgrade** to upgrade to the new row-level permissions.
       *
       * @param request SetDataLevelPermissionRuleConfigRequest
       * @return SetDataLevelPermissionRuleConfigResponse
       */
      Models::SetDataLevelPermissionRuleConfigResponse setDataLevelPermissionRuleConfig(const Models::SetDataLevelPermissionRuleConfigRequest &request);

      /**
       * @summary Sets the whitelist for the specified row-level permissions.
       *
       * @description > : You can only Quick BI the new row-column permission model. If you are still using the old row-column permission model, migrate to the new row-column permission model before you call this operation. To migrate row-level permissions to the new row-level permission model, perform the following steps: Choose Organizations> Security Configurations> Upgrade Row-Level Permissions. On the Upgrade Row-Level Permissions page, click **Upgrade**.
       *
       * @param request SetDataLevelPermissionWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetDataLevelPermissionWhiteListResponse
       */
      Models::SetDataLevelPermissionWhiteListResponse setDataLevelPermissionWhiteListWithOptions(const Models::SetDataLevelPermissionWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the whitelist for the specified row-level permissions.
       *
       * @description > : You can only Quick BI the new row-column permission model. If you are still using the old row-column permission model, migrate to the new row-column permission model before you call this operation. To migrate row-level permissions to the new row-level permission model, perform the following steps: Choose Organizations> Security Configurations> Upgrade Row-Level Permissions. On the Upgrade Row-Level Permissions page, click **Upgrade**.
       *
       * @param request SetDataLevelPermissionWhiteListRequest
       * @return SetDataLevelPermissionWhiteListResponse
       */
      Models::SetDataLevelPermissionWhiteListResponse setDataLevelPermissionWhiteList(const Models::SetDataLevelPermissionWhiteListRequest &request);

      /**
       * @summary Sets the credit limit for users.
       *
       * @param request SetUserCreditLimitRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetUserCreditLimitResponse
       */
      Models::SetUserCreditLimitResponse setUserCreditLimitWithOptions(const Models::SetUserCreditLimitRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the credit limit for users.
       *
       * @param request SetUserCreditLimitRequest
       * @return SetUserCreditLimitResponse
       */
      Models::SetUserCreditLimitResponse setUserCreditLimit(const Models::SetUserCreditLimitRequest &request);

      /**
       * @summary Synchronize the question count permissions of a specified user to other users
       *
       * @param request SmartqAuthTransferRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SmartqAuthTransferResponse
       */
      Models::SmartqAuthTransferResponse smartqAuthTransferWithOptions(const Models::SmartqAuthTransferRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Synchronize the question count permissions of a specified user to other users
       *
       * @param request SmartqAuthTransferRequest
       * @return SmartqAuthTransferResponse
       */
      Models::SmartqAuthTransferResponse smartqAuthTransfer(const Models::SmartqAuthTransferRequest &request);

      /**
       * @summary Manages authorizations for Intelligent Q&A in batches.
       *
       * @description Manages authorizations for Intelligent Q\\&A in batches. Granting an existing authorization is treated as a new grant operation. By default, an attempt to delete an authorization that does not exist is skipped and no audit log is recorded.
       *
       * @param request SmartqAuthorizeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SmartqAuthorizeResponse
       */
      Models::SmartqAuthorizeResponse smartqAuthorizeWithOptions(const Models::SmartqAuthorizeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Manages authorizations for Intelligent Q&A in batches.
       *
       * @description Manages authorizations for Intelligent Q\\&A in batches. Granting an existing authorization is treated as a new grant operation. By default, an attempt to delete an authorization that does not exist is skipped and no audit log is recorded.
       *
       * @param request SmartqAuthorizeRequest
       * @return SmartqAuthorizeResponse
       */
      Models::SmartqAuthorizeResponse smartqAuthorize(const Models::SmartqAuthorizeRequest &request);

      /**
       * @summary Queries data by using the Smart Q&A feature.
       *
       * @description Note: When a user is authorized to call this API, the user can query data as a specified user by passing in the userId parameter.
       *
       * @param request SmartqQueryAbilityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SmartqQueryAbilityResponse
       */
      Models::SmartqQueryAbilityResponse smartqQueryAbilityWithOptions(const Models::SmartqQueryAbilityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries data by using the Smart Q&A feature.
       *
       * @description Note: When a user is authorized to call this API, the user can query data as a specified user by passing in the userId parameter.
       *
       * @param request SmartqQueryAbilityRequest
       * @return SmartqQueryAbilityResponse
       */
      Models::SmartqQueryAbilityResponse smartqQueryAbility(const Models::SmartqQueryAbilityRequest &request);

      /**
       * @summary Migrates a user group.
       *
       * @param request TransferUsergroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TransferUsergroupResponse
       */
      Models::TransferUsergroupResponse transferUsergroupWithOptions(const Models::TransferUsergroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Migrates a user group.
       *
       * @param request TransferUsergroupRequest
       * @return TransferUsergroupResponse
       */
      Models::TransferUsergroupResponse transferUsergroup(const Models::TransferUsergroupRequest &request);

      /**
       * @summary Modifies the permission attributes of collaborative resource authorization.
       *
       * @param request UpdateAuthorizationAttributesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAuthorizationAttributesResponse
       */
      Models::UpdateAuthorizationAttributesResponse updateAuthorizationAttributesWithOptions(const Models::UpdateAuthorizationAttributesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the permission attributes of collaborative resource authorization.
       *
       * @param request UpdateAuthorizationAttributesRequest
       * @return UpdateAuthorizationAttributesResponse
       */
      Models::UpdateAuthorizationAttributesResponse updateAuthorizationAttributes(const Models::UpdateAuthorizationAttributesRequest &request);

      /**
       * @summary Updates a custom SQL dataset.
       *
       * @param request UpdateCubeBySqlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCubeBySqlResponse
       */
      Models::UpdateCubeBySqlResponse updateCubeBySqlWithOptions(const Models::UpdateCubeBySqlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a custom SQL dataset.
       *
       * @param request UpdateCubeBySqlRequest
       * @return UpdateCubeBySqlResponse
       */
      Models::UpdateCubeBySqlResponse updateCubeBySql(const Models::UpdateCubeBySqlRequest &request);

      /**
       * @summary Updates the row-level and column-level permission status for a dataset.
       *
       * @description > This API operation supports only the new row-level and column-level permission model in Quick BI. If you are using the old permission model, you must migrate to the new model before calling this operation. To migrate, navigate to Organization Management > Security Configuration > Upgrade to New Row-level and Column-level Permissions, and then click **One-click Upgrade**.
       *
       * @param request UpdateDataLevelPermissionStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataLevelPermissionStatusResponse
       */
      Models::UpdateDataLevelPermissionStatusResponse updateDataLevelPermissionStatusWithOptions(const Models::UpdateDataLevelPermissionStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the row-level and column-level permission status for a dataset.
       *
       * @description > This API operation supports only the new row-level and column-level permission model in Quick BI. If you are using the old permission model, you must migrate to the new model before calling this operation. To migrate, navigate to Organization Management > Security Configuration > Upgrade to New Row-level and Column-level Permissions, and then click **One-click Upgrade**.
       *
       * @param request UpdateDataLevelPermissionStatusRequest
       * @return UpdateDataLevelPermissionStatusResponse
       */
      Models::UpdateDataLevelPermissionStatusResponse updateDataLevelPermissionStatus(const Models::UpdateDataLevelPermissionStatusRequest &request);

      /**
       * @summary Modifies a data source configuration.
       *
       * @param request UpdateDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataSourceResponse
       */
      Models::UpdateDataSourceResponse updateDataSourceWithOptions(const Models::UpdateDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a data source configuration.
       *
       * @param request UpdateDataSourceRequest
       * @return UpdateDataSourceResponse
       */
      Models::UpdateDataSourceResponse updateDataSource(const Models::UpdateDataSourceRequest &request);

      /**
       * @summary Updates the basic properties of a data source.
       *
       * @param request UpdateDataSourcePropertiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataSourcePropertiesResponse
       */
      Models::UpdateDataSourcePropertiesResponse updateDataSourcePropertiesWithOptions(const Models::UpdateDataSourcePropertiesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the basic properties of a data source.
       *
       * @param request UpdateDataSourcePropertiesRequest
       * @return UpdateDataSourcePropertiesResponse
       */
      Models::UpdateDataSourcePropertiesResponse updateDataSourceProperties(const Models::UpdateDataSourcePropertiesRequest &request);

      /**
       * @summary Change the embedding status of a report, turn on embedding, or turn off embedding.
       *
       * @param request UpdateEmbeddedStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEmbeddedStatusResponse
       */
      Models::UpdateEmbeddedStatusResponse updateEmbeddedStatusWithOptions(const Models::UpdateEmbeddedStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Change the embedding status of a report, turn on embedding, or turn off embedding.
       *
       * @param request UpdateEmbeddedStatusRequest
       * @return UpdateEmbeddedStatusResponse
       */
      Models::UpdateEmbeddedStatusResponse updateEmbeddedStatus(const Models::UpdateEmbeddedStatusRequest &request);

      /**
       * @summary Updates the personal identification number of a user.
       *
       * @param request UpdatePersonalICodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePersonalICodeResponse
       */
      Models::UpdatePersonalICodeResponse updatePersonalICodeWithOptions(const Models::UpdatePersonalICodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the personal identification number of a user.
       *
       * @param request UpdatePersonalICodeRequest
       * @return UpdatePersonalICodeResponse
       */
      Models::UpdatePersonalICodeResponse updatePersonalICode(const Models::UpdatePersonalICodeRequest &request);

      /**
       * @summary Update the ticket quantity on the specified ticket used for the exemption embedded report.
       *
       * @param request UpdateTicketNumRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTicketNumResponse
       */
      Models::UpdateTicketNumResponse updateTicketNumWithOptions(const Models::UpdateTicketNumRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Update the ticket quantity on the specified ticket used for the exemption embedded report.
       *
       * @param request UpdateTicketNumRequest
       * @return UpdateTicketNumResponse
       */
      Models::UpdateTicketNumResponse updateTicketNum(const Models::UpdateTicketNumRequest &request);

      /**
       * @summary Updates the information of a specified member in an organization.
       *
       * @param request UpdateUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUserResponse
       */
      Models::UpdateUserResponse updateUserWithOptions(const Models::UpdateUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information of a specified member in an organization.
       *
       * @param request UpdateUserRequest
       * @return UpdateUserResponse
       */
      Models::UpdateUserResponse updateUser(const Models::UpdateUserRequest &request);

      /**
       * @summary Updates information about a specified user group in an organization.
       *
       * @param request UpdateUserGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUserGroupResponse
       */
      Models::UpdateUserGroupResponse updateUserGroupWithOptions(const Models::UpdateUserGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates information about a specified user group in an organization.
       *
       * @param request UpdateUserGroupRequest
       * @return UpdateUserGroupResponse
       */
      Models::UpdateUserGroupResponse updateUserGroup(const Models::UpdateUserGroupRequest &request);

      /**
       * @summary Updates the metadata of an organization member tag.
       *
       * @param request UpdateUserTagMetaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUserTagMetaResponse
       */
      Models::UpdateUserTagMetaResponse updateUserTagMetaWithOptions(const Models::UpdateUserTagMetaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the metadata of an organization member tag.
       *
       * @param request UpdateUserTagMetaRequest
       * @return UpdateUserTagMetaResponse
       */
      Models::UpdateUserTagMetaResponse updateUserTagMeta(const Models::UpdateUserTagMetaRequest &request);

      /**
       * @summary Update the tag value of an organization member.
       *
       * @param request UpdateUserTagValueRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUserTagValueResponse
       */
      Models::UpdateUserTagValueResponse updateUserTagValueWithOptions(const Models::UpdateUserTagValueRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Update the tag value of an organization member.
       *
       * @param request UpdateUserTagValueRequest
       * @return UpdateUserTagValueResponse
       */
      Models::UpdateUserTagValueResponse updateUserTagValue(const Models::UpdateUserTagValueRequest &request);

      /**
       * @summary Modifies the role of a specified member in a workspace. Existing roles are overwritten.
       *
       * @param request UpdateWorkspaceUserRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWorkspaceUserRoleResponse
       */
      Models::UpdateWorkspaceUserRoleResponse updateWorkspaceUserRoleWithOptions(const Models::UpdateWorkspaceUserRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the role of a specified member in a workspace. Existing roles are overwritten.
       *
       * @param request UpdateWorkspaceUserRoleRequest
       * @return UpdateWorkspaceUserRoleResponse
       */
      Models::UpdateWorkspaceUserRoleResponse updateWorkspaceUserRole(const Models::UpdateWorkspaceUserRoleRequest &request);

      /**
       * @summary Updates the roles of workspace members in batches. Existing roles are overwritten.
       *
       * @param request UpdateWorkspaceUsersRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWorkspaceUsersRoleResponse
       */
      Models::UpdateWorkspaceUsersRoleResponse updateWorkspaceUsersRoleWithOptions(const Models::UpdateWorkspaceUsersRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the roles of workspace members in batches. Existing roles are overwritten.
       *
       * @param request UpdateWorkspaceUsersRoleRequest
       * @return UpdateWorkspaceUsersRoleResponse
       */
      Models::UpdateWorkspaceUsersRoleResponse updateWorkspaceUsersRole(const Models::UpdateWorkspaceUsersRoleRequest &request);

      /**
       * @summary Make the user exit all user groups. This process is irreversible. Exercise caution when performing this operation.
       *
       * @param request WithdrawAllUserGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return WithdrawAllUserGroupsResponse
       */
      Models::WithdrawAllUserGroupsResponse withdrawAllUserGroupsWithOptions(const Models::WithdrawAllUserGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Make the user exit all user groups. This process is irreversible. Exercise caution when performing this operation.
       *
       * @param request WithdrawAllUserGroupsRequest
       * @return WithdrawAllUserGroupsResponse
       */
      Models::WithdrawAllUserGroupsResponse withdrawAllUserGroups(const Models::WithdrawAllUserGroupsRequest &request);
  };
} // namespace AlibabaCloud
} // namespace QuickbiPublic20220101
#endif
