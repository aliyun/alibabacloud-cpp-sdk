#include <darabonba/Core.hpp>
#include <alibabacloud/QuickbiPublic20220101.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::QuickbiPublic20220101::Models;
namespace AlibabaCloud
{
namespace QuickbiPublic20220101
{

AlibabaCloud::QuickbiPublic20220101::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "quickbi-public";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("quickbi-public", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
}


string Client::getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint) {
  if (!Darabonba::isNull(endpoint)) {
    return endpoint;
  }

  if (!Darabonba::isNull(endpointMap) && !Darabonba::isNull(endpointMap.at(regionId))) {
    return endpointMap.at(regionId);
  }

  return Utils::Utils::getEndpointRules(productId, regionId, endpointRule, network, suffix);
}

/**
 * @summary Adds selected users and user groups to a specific row-column permission rule.
 *
 * @description > Note: This operation supports only the new row-column permission model of Quick BI. If you are still using the legacy row-column permissions, migrate to the new row-column permission model before you call this operation. To migrate to the new row-column permission model, go to **Organization Management** > **Security Configuration** > **Row-Column Permission Upgrade**, and click **One-Click Upgrade** to upgrade to the new row-level permissions.
 *
 * @param request AddDataLevelPermissionRuleUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddDataLevelPermissionRuleUsersResponse
 */
AddDataLevelPermissionRuleUsersResponse Client::addDataLevelPermissionRuleUsersWithOptions(const AddDataLevelPermissionRuleUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddUserModel()) {
    query["AddUserModel"] = request.getAddUserModel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddDataLevelPermissionRuleUsers"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddDataLevelPermissionRuleUsersResponse>();
}

/**
 * @summary Adds selected users and user groups to a specific row-column permission rule.
 *
 * @description > Note: This operation supports only the new row-column permission model of Quick BI. If you are still using the legacy row-column permissions, migrate to the new row-column permission model before you call this operation. To migrate to the new row-column permission model, go to **Organization Management** > **Security Configuration** > **Row-Column Permission Upgrade**, and click **One-Click Upgrade** to upgrade to the new row-level permissions.
 *
 * @param request AddDataLevelPermissionRuleUsersRequest
 * @return AddDataLevelPermissionRuleUsersResponse
 */
AddDataLevelPermissionRuleUsersResponse Client::addDataLevelPermissionRuleUsers(const AddDataLevelPermissionRuleUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addDataLevelPermissionRuleUsersWithOptions(request, runtime);
}

/**
 * @summary Modifies the whitelist for row and column permissions of a specified dataset.
 *
 * @description > : This operation only supports the new row and column permission model of Quick BI. If you are still using the legacy row and column permissions, perform a one-click migration to the new row and column permission model before calling this operation. To perform a one-click migration to the new row and column permission model, go to **Organization management** > **Security configuration** > **Row and column permission upgrade**, and click **One-click upgrade** to upgrade to the new row-level permissions.
 *
 * @param request AddDataLevelPermissionWhiteListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddDataLevelPermissionWhiteListResponse
 */
AddDataLevelPermissionWhiteListResponse Client::addDataLevelPermissionWhiteListWithOptions(const AddDataLevelPermissionWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCubeId()) {
    query["CubeId"] = request.getCubeId();
  }

  if (!!request.hasOperateType()) {
    query["OperateType"] = request.getOperateType();
  }

  if (!!request.hasRuleType()) {
    query["RuleType"] = request.getRuleType();
  }

  if (!!request.hasTargetIds()) {
    query["TargetIds"] = request.getTargetIds();
  }

  if (!!request.hasTargetType()) {
    query["TargetType"] = request.getTargetType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddDataLevelPermissionWhiteList"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddDataLevelPermissionWhiteListResponse>();
}

/**
 * @summary Modifies the whitelist for row and column permissions of a specified dataset.
 *
 * @description > : This operation only supports the new row and column permission model of Quick BI. If you are still using the legacy row and column permissions, perform a one-click migration to the new row and column permission model before calling this operation. To perform a one-click migration to the new row and column permission model, go to **Organization management** > **Security configuration** > **Row and column permission upgrade**, and click **One-click upgrade** to upgrade to the new row-level permissions.
 *
 * @param request AddDataLevelPermissionWhiteListRequest
 * @return AddDataLevelPermissionWhiteListResponse
 */
AddDataLevelPermissionWhiteListResponse Client::addDataLevelPermissionWhiteList(const AddDataLevelPermissionWhiteListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addDataLevelPermissionWhiteListWithOptions(request, runtime);
}

/**
 * @summary Creates a data source connection.
 *
 * @param request AddDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddDataSourceResponse
 */
AddDataSourceResponse Client::addDataSourceWithOptions(const AddDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddModel()) {
    query["AddModel"] = request.getAddModel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddDataSource"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddDataSourceResponse>();
}

/**
 * @summary Creates a data source connection.
 *
 * @param request AddDataSourceRequest
 * @return AddDataSourceResponse
 */
AddDataSourceResponse Client::addDataSource(const AddDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addDataSourceWithOptions(request, runtime);
}

/**
 * @summary Adds a sharing configuration for a data work.
 *
 * @param request AddShareReportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddShareReportResponse
 */
AddShareReportResponse Client::addShareReportWithOptions(const AddShareReportRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthPoint()) {
    query["AuthPoint"] = request.getAuthPoint();
  }

  if (!!request.hasExpireDate()) {
    query["ExpireDate"] = request.getExpireDate();
  }

  if (!!request.hasShareToId()) {
    query["ShareToId"] = request.getShareToId();
  }

  if (!!request.hasShareToType()) {
    query["ShareToType"] = request.getShareToType();
  }

  if (!!request.hasWorksId()) {
    query["WorksId"] = request.getWorksId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddShareReport"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddShareReportResponse>();
}

/**
 * @summary Adds a sharing configuration for a data work.
 *
 * @param request AddShareReportRequest
 * @return AddShareReportResponse
 */
AddShareReportResponse Client::addShareReport(const AddShareReportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addShareReportWithOptions(request, runtime);
}

/**
 * @summary Adds an organization member.
 *
 * @param request AddUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddUserResponse
 */
AddUserResponse Client::addUserWithOptions(const AddUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountId()) {
    query["AccountId"] = request.getAccountId();
  }

  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAdminUser()) {
    query["AdminUser"] = request.getAdminUser();
  }

  if (!!request.hasAuthAdminUser()) {
    query["AuthAdminUser"] = request.getAuthAdminUser();
  }

  if (!!request.hasCopilotModules()) {
    query["CopilotModules"] = request.getCopilotModules();
  }

  if (!!request.hasNickName()) {
    query["NickName"] = request.getNickName();
  }

  if (!!request.hasUserType()) {
    query["UserType"] = request.getUserType();
  }

  json body = {};
  if (!!request.hasRoleIds()) {
    body["RoleIds"] = request.getRoleIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddUser"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddUserResponse>();
}

/**
 * @summary Adds an organization member.
 *
 * @param request AddUserRequest
 * @return AddUserResponse
 */
AddUserResponse Client::addUser(const AddUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addUserWithOptions(request, runtime);
}

/**
 * @summary Adds organization members to a specified user group.
 *
 * @param request AddUserGroupMemberRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddUserGroupMemberResponse
 */
AddUserGroupMemberResponse Client::addUserGroupMemberWithOptions(const AddUserGroupMemberRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserGroupId()) {
    query["UserGroupId"] = request.getUserGroupId();
  }

  if (!!request.hasUserIdList()) {
    query["UserIdList"] = request.getUserIdList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddUserGroupMember"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddUserGroupMemberResponse>();
}

/**
 * @summary Adds organization members to a specified user group.
 *
 * @param request AddUserGroupMemberRequest
 * @return AddUserGroupMemberResponse
 */
AddUserGroupMemberResponse Client::addUserGroupMember(const AddUserGroupMemberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addUserGroupMemberWithOptions(request, runtime);
}

/**
 * @summary Adds multiple users to a specified user group.
 *
 * @param request AddUserGroupMembersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddUserGroupMembersResponse
 */
AddUserGroupMembersResponse Client::addUserGroupMembersWithOptions(const AddUserGroupMembersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserGroupIds()) {
    query["UserGroupIds"] = request.getUserGroupIds();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddUserGroupMembers"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddUserGroupMembersResponse>();
}

/**
 * @summary Adds multiple users to a specified user group.
 *
 * @param request AddUserGroupMembersRequest
 * @return AddUserGroupMembersResponse
 */
AddUserGroupMembersResponse Client::addUserGroupMembers(const AddUserGroupMembersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addUserGroupMembersWithOptions(request, runtime);
}

/**
 * @summary Creates metadata for an organization member tag.
 *
 * @param request AddUserTagMetaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddUserTagMetaResponse
 */
AddUserTagMetaResponse Client::addUserTagMetaWithOptions(const AddUserTagMetaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTagDescription()) {
    query["TagDescription"] = request.getTagDescription();
  }

  if (!!request.hasTagName()) {
    query["TagName"] = request.getTagName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddUserTagMeta"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddUserTagMetaResponse>();
}

/**
 * @summary Creates metadata for an organization member tag.
 *
 * @param request AddUserTagMetaRequest
 * @return AddUserTagMetaResponse
 */
AddUserTagMetaResponse Client::addUserTagMeta(const AddUserTagMetaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addUserTagMetaWithOptions(request, runtime);
}

/**
 * @summary Adds a member to a specified workspace.
 *
 * @param request AddUserToWorkspaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddUserToWorkspaceResponse
 */
AddUserToWorkspaceResponse Client::addUserToWorkspaceWithOptions(const AddUserToWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRoleId()) {
    query["RoleId"] = request.getRoleId();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddUserToWorkspace"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddUserToWorkspaceResponse>();
}

/**
 * @summary Adds a member to a specified workspace.
 *
 * @param request AddUserToWorkspaceRequest
 * @return AddUserToWorkspaceResponse
 */
AddUserToWorkspaceResponse Client::addUserToWorkspace(const AddUserToWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addUserToWorkspaceWithOptions(request, runtime);
}

/**
 * @summary Creates a collaborative authorization record for a resource.
 *
 * @param request AddWorksAuthorizationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddWorksAuthorizationResponse
 */
AddWorksAuthorizationResponse Client::addWorksAuthorizationWithOptions(const AddWorksAuthorizationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthPoints()) {
    query["AuthPoints"] = request.getAuthPoints();
  }

  if (!!request.hasAuthorizeScope()) {
    query["AuthorizeScope"] = request.getAuthorizeScope();
  }

  if (!!request.hasAuthorizedId()) {
    query["AuthorizedId"] = request.getAuthorizedId();
  }

  if (!!request.hasExpireDay()) {
    query["ExpireDay"] = request.getExpireDay();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddWorksAuthorization"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddWorksAuthorizationResponse>();
}

/**
 * @summary Creates a collaborative authorization record for a resource.
 *
 * @param request AddWorksAuthorizationRequest
 * @return AddWorksAuthorizationResponse
 */
AddWorksAuthorizationResponse Client::addWorksAuthorization(const AddWorksAuthorizationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addWorksAuthorizationWithOptions(request, runtime);
}

/**
 * @summary Adds members to a workspace in batches.
 *
 * @param request AddWorkspaceUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddWorkspaceUsersResponse
 */
AddWorkspaceUsersResponse Client::addWorkspaceUsersWithOptions(const AddWorkspaceUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRoleId()) {
    query["RoleId"] = request.getRoleId();
  }

  if (!!request.hasUserIds()) {
    query["UserIds"] = request.getUserIds();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddWorkspaceUsers"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddWorkspaceUsersResponse>();
}

/**
 * @summary Adds members to a workspace in batches.
 *
 * @param request AddWorkspaceUsersRequest
 * @return AddWorkspaceUsersResponse
 */
AddWorkspaceUsersResponse Client::addWorkspaceUsers(const AddWorkspaceUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addWorkspaceUsersWithOptions(request, runtime);
}

/**
 * @summary Triggers the extraction acceleration of the Quick engine for a dataset.
 *
 * @param request AllotDatasetAccelerationTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AllotDatasetAccelerationTaskResponse
 */
AllotDatasetAccelerationTaskResponse Client::allotDatasetAccelerationTaskWithOptions(const AllotDatasetAccelerationTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCubeId()) {
    query["CubeId"] = request.getCubeId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AllotDatasetAccelerationTask"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AllotDatasetAccelerationTaskResponse>();
}

/**
 * @summary Triggers the extraction acceleration of the Quick engine for a dataset.
 *
 * @param request AllotDatasetAccelerationTaskRequest
 * @return AllotDatasetAccelerationTaskResponse
 */
AllotDatasetAccelerationTaskResponse Client::allotDatasetAccelerationTask(const AllotDatasetAccelerationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return allotDatasetAccelerationTaskWithOptions(request, runtime);
}

/**
 * @summary Grants batch permissions for data portal menus. Already authorized menus are automatically skipped.
 *
 * @param request AuthorizeMenuRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AuthorizeMenuResponse
 */
AuthorizeMenuResponse Client::authorizeMenuWithOptions(const AuthorizeMenuRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthPointsValue()) {
    query["AuthPointsValue"] = request.getAuthPointsValue();
  }

  if (!!request.hasDataPortalId()) {
    query["DataPortalId"] = request.getDataPortalId();
  }

  if (!!request.hasMenuIds()) {
    query["MenuIds"] = request.getMenuIds();
  }

  if (!!request.hasUserGroupIds()) {
    query["UserGroupIds"] = request.getUserGroupIds();
  }

  if (!!request.hasUserIds()) {
    query["UserIds"] = request.getUserIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AuthorizeMenu"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AuthorizeMenuResponse>();
}

/**
 * @summary Grants batch permissions for data portal menus. Already authorized menus are automatically skipped.
 *
 * @param request AuthorizeMenuRequest
 * @return AuthorizeMenuResponse
 */
AuthorizeMenuResponse Client::authorizeMenu(const AuthorizeMenuRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return authorizeMenuWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI BatchAddFeishuUsers is deprecated
 *
 * @summary Adds multiple Lark users.
 *
 * @param request BatchAddFeishuUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchAddFeishuUsersResponse
 */
BatchAddFeishuUsersResponse Client::batchAddFeishuUsersWithOptions(const BatchAddFeishuUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFeishuUsers()) {
    query["FeishuUsers"] = request.getFeishuUsers();
  }

  if (!!request.hasIsAdmin()) {
    query["IsAdmin"] = request.getIsAdmin();
  }

  if (!!request.hasIsAuthAdmin()) {
    query["IsAuthAdmin"] = request.getIsAuthAdmin();
  }

  if (!!request.hasUserGroupIds()) {
    query["UserGroupIds"] = request.getUserGroupIds();
  }

  if (!!request.hasUserType()) {
    query["UserType"] = request.getUserType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BatchAddFeishuUsers"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchAddFeishuUsersResponse>();
}

/**
 * @deprecated OpenAPI BatchAddFeishuUsers is deprecated
 *
 * @summary Adds multiple Lark users.
 *
 * @param request BatchAddFeishuUsersRequest
 * @return BatchAddFeishuUsersResponse
 */
BatchAddFeishuUsersResponse Client::batchAddFeishuUsers(const BatchAddFeishuUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchAddFeishuUsersWithOptions(request, runtime);
}

/**
 * @summary Revokes authorization records for specified users and user groups based on portal menu IDs.
 *
 * @param request CancelAuthorizationMenuRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelAuthorizationMenuResponse
 */
CancelAuthorizationMenuResponse Client::cancelAuthorizationMenuWithOptions(const CancelAuthorizationMenuRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDataPortalId()) {
    query["DataPortalId"] = request.getDataPortalId();
  }

  if (!!request.hasMenuIds()) {
    query["MenuIds"] = request.getMenuIds();
  }

  if (!!request.hasUserGroupIds()) {
    query["UserGroupIds"] = request.getUserGroupIds();
  }

  if (!!request.hasUserIds()) {
    query["UserIds"] = request.getUserIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelAuthorizationMenu"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelAuthorizationMenuResponse>();
}

/**
 * @summary Revokes authorization records for specified users and user groups based on portal menu IDs.
 *
 * @param request CancelAuthorizationMenuRequest
 * @return CancelAuthorizationMenuResponse
 */
CancelAuthorizationMenuResponse Client::cancelAuthorizationMenu(const CancelAuthorizationMenuRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelAuthorizationMenuWithOptions(request, runtime);
}

/**
 * @summary Removes a data work from a user\\"s favorites.
 *
 * @param request CancelCollectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelCollectionResponse
 */
CancelCollectionResponse Client::cancelCollectionWithOptions(const CancelCollectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasWorksId()) {
    query["WorksId"] = request.getWorksId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelCollection"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelCollectionResponse>();
}

/**
 * @summary Removes a data work from a user\\"s favorites.
 *
 * @param request CancelCollectionRequest
 * @return CancelCollectionResponse
 */
CancelCollectionResponse Client::cancelCollection(const CancelCollectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelCollectionWithOptions(request, runtime);
}

/**
 * @summary Deletes a sharing authorization for a data work.
 *
 * @param request CancelReportShareRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelReportShareResponse
 */
CancelReportShareResponse Client::cancelReportShareWithOptions(const CancelReportShareRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasReportId()) {
    query["ReportId"] = request.getReportId();
  }

  if (!!request.hasShareToIds()) {
    query["ShareToIds"] = request.getShareToIds();
  }

  if (!!request.hasShareToType()) {
    query["ShareToType"] = request.getShareToType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelReportShare"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelReportShareResponse>();
}

/**
 * @summary Deletes a sharing authorization for a data work.
 *
 * @param request CancelReportShareRequest
 * @return CancelReportShareResponse
 */
CancelReportShareResponse Client::cancelReportShare(const CancelReportShareRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelReportShareWithOptions(request, runtime);
}

/**
 * @summary Modifies the visibility of data portal menus and specifies whether the menus are visible only to authorized users.
 *
 * @param request ChangeVisibilityModelRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeVisibilityModelResponse
 */
ChangeVisibilityModelResponse Client::changeVisibilityModelWithOptions(const ChangeVisibilityModelRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDataPortalId()) {
    query["DataPortalId"] = request.getDataPortalId();
  }

  if (!!request.hasMenuIds()) {
    query["MenuIds"] = request.getMenuIds();
  }

  if (!!request.hasShowOnlyWithAccess()) {
    query["ShowOnlyWithAccess"] = request.getShowOnlyWithAccess();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ChangeVisibilityModel"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeVisibilityModelResponse>();
}

/**
 * @summary Modifies the visibility of data portal menus and specifies whether the menus are visible only to authorized users.
 *
 * @param request ChangeVisibilityModelRequest
 * @return ChangeVisibilityModelResponse
 */
ChangeVisibilityModelResponse Client::changeVisibilityModel(const ChangeVisibilityModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return changeVisibilityModelWithOptions(request, runtime);
}

/**
 * @summary Checks whether a dataset with the specified CubeId exists.
 *
 * @param request CheckDatasetExistedRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckDatasetExistedResponse
 */
CheckDatasetExistedResponse Client::checkDatasetExistedWithOptions(const CheckDatasetExistedRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCubeId()) {
    query["CubeId"] = request.getCubeId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckDatasetExisted"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckDatasetExistedResponse>();
}

/**
 * @summary Checks whether a dataset with the specified CubeId exists.
 *
 * @param request CheckDatasetExistedRequest
 * @return CheckDatasetExistedResponse
 */
CheckDatasetExistedResponse Client::checkDatasetExisted(const CheckDatasetExistedRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkDatasetExistedWithOptions(request, runtime);
}

/**
 * @summary Checks whether a user belongs to an organization.
 *
 * @param request CheckOrganizationMemberRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckOrganizationMemberResponse
 */
CheckOrganizationMemberResponse Client::checkOrganizationMemberWithOptions(const CheckOrganizationMemberRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckOrganizationMember"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckOrganizationMemberResponse>();
}

/**
 * @summary Checks whether a user belongs to an organization.
 *
 * @param request CheckOrganizationMemberRequest
 * @return CheckOrganizationMemberResponse
 */
CheckOrganizationMemberResponse Client::checkOrganizationMember(const CheckOrganizationMemberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkOrganizationMemberWithOptions(request, runtime);
}

/**
 * @summary Queries whether a user has permissions to view data works, such as dashboards and workbooks.
 *
 * @param request CheckReadableRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckReadableResponse
 */
CheckReadableResponse Client::checkReadableWithOptions(const CheckReadableRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasWorksId()) {
    query["WorksId"] = request.getWorksId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckReadable"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckReadableResponse>();
}

/**
 * @summary Queries whether a user has permissions to view data works, such as dashboards and workbooks.
 *
 * @param request CheckReadableRequest
 * @return CheckReadableResponse
 */
CheckReadableResponse Client::checkReadable(const CheckReadableRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkReadableWithOptions(request, runtime);
}

/**
 * @summary Deletes the tag value cache for a single configuration.
 *
 * @param request ClearDynamicTagCacheRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ClearDynamicTagCacheResponse
 */
ClearDynamicTagCacheResponse Client::clearDynamicTagCacheWithOptions(const ClearDynamicTagCacheRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConfigId()) {
    query["ConfigId"] = request.getConfigId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ClearDynamicTagCache"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ClearDynamicTagCacheResponse>();
}

/**
 * @summary Deletes the tag value cache for a single configuration.
 *
 * @param request ClearDynamicTagCacheRequest
 * @return ClearDynamicTagCacheResponse
 */
ClearDynamicTagCacheResponse Client::clearDynamicTagCache(const ClearDynamicTagCacheRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return clearDynamicTagCacheWithOptions(request, runtime);
}

/**
 * @summary Creates a dataset based on a custom SQL statement.
 *
 * @param request CreateCubeBySqlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCubeBySqlResponse
 */
CreateCubeBySqlResponse Client::createCubeBySqlWithOptions(const CreateCubeBySqlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCaption()) {
    query["Caption"] = request.getCaption();
  }

  if (!!request.hasCustomSql()) {
    query["CustomSql"] = request.getCustomSql();
  }

  if (!!request.hasDsId()) {
    query["DsId"] = request.getDsId();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  json body = {};
  if (!!request.hasPlaceholders()) {
    body["Placeholders"] = request.getPlaceholders();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateCubeBySql"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCubeBySqlResponse>();
}

/**
 * @summary Creates a dataset based on a custom SQL statement.
 *
 * @param request CreateCubeBySqlRequest
 * @return CreateCubeBySqlResponse
 */
CreateCubeBySqlResponse Client::createCubeBySql(const CreateCubeBySqlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCubeBySqlWithOptions(request, runtime);
}

/**
 * @summary Creates a dataset from a physical table.
 *
 * @param request CreateDatasetRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDatasetResponse
 */
CreateDatasetResponse Client::createDatasetWithOptions(const CreateDatasetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDsId()) {
    query["DsId"] = request.getDsId();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  if (!!request.hasTargetDirectoryId()) {
    query["TargetDirectoryId"] = request.getTargetDirectoryId();
  }

  if (!!request.hasUserDefineCubeName()) {
    query["UserDefineCubeName"] = request.getUserDefineCubeName();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDataset"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDatasetResponse>();
}

/**
 * @summary Creates a dataset from a physical table.
 *
 * @param request CreateDatasetRequest
 * @return CreateDatasetResponse
 */
CreateDatasetResponse Client::createDataset(const CreateDatasetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDatasetWithOptions(request, runtime);
}

/**
 * @summary Generates a ticket required for embedded report access.
 *
 * @description For more information, see [Security enhancement for data permission control and parameter passing in embedded reports](https://help.aliyun.com/document_detail/391291.html).
 *
 * @param request CreateTicketRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTicketResponse
 */
CreateTicketResponse Client::createTicketWithOptions(const CreateTicketRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAccountType()) {
    query["AccountType"] = request.getAccountType();
  }

  if (!!request.hasCmptId()) {
    query["CmptId"] = request.getCmptId();
  }

  if (!!request.hasExpireTime()) {
    query["ExpireTime"] = request.getExpireTime();
  }

  if (!!request.hasTicketNum()) {
    query["TicketNum"] = request.getTicketNum();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasWatermarkParam()) {
    query["WatermarkParam"] = request.getWatermarkParam();
  }

  if (!!request.hasWorksId()) {
    query["WorksId"] = request.getWorksId();
  }

  json body = {};
  if (!!request.hasGlobalParam()) {
    body["GlobalParam"] = request.getGlobalParam();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateTicket"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTicketResponse>();
}

/**
 * @summary Generates a ticket required for embedded report access.
 *
 * @description For more information, see [Security enhancement for data permission control and parameter passing in embedded reports](https://help.aliyun.com/document_detail/391291.html).
 *
 * @param request CreateTicketRequest
 * @return CreateTicketResponse
 */
CreateTicketResponse Client::createTicket(const CreateTicketRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createTicketWithOptions(request, runtime);
}

/**
 * @summary Generates an embedding ticket for the AIPro Super Box.
 *
 * @param request CreateTicket4AiProRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTicket4AiProResponse
 */
CreateTicket4AiProResponse Client::createTicket4AiProWithOptions(const CreateTicket4AiProRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAccountType()) {
    query["AccountType"] = request.getAccountType();
  }

  if (!!request.hasAiProId()) {
    query["AiProId"] = request.getAiProId();
  }

  if (!!request.hasCustomParam()) {
    query["CustomParam"] = request.getCustomParam();
  }

  if (!!request.hasExpireTime()) {
    query["ExpireTime"] = request.getExpireTime();
  }

  if (!!request.hasQuickBIUserId()) {
    query["QuickBIUserId"] = request.getQuickBIUserId();
  }

  if (!!request.hasSystemUid()) {
    query["SystemUid"] = request.getSystemUid();
  }

  if (!!request.hasTicketNum()) {
    query["TicketNum"] = request.getTicketNum();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateTicket4AiPro"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTicket4AiProResponse>();
}

/**
 * @summary Generates an embedding ticket for the AIPro Super Box.
 *
 * @param request CreateTicket4AiProRequest
 * @return CreateTicket4AiProResponse
 */
CreateTicket4AiProResponse Client::createTicket4AiPro(const CreateTicket4AiProRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createTicket4AiProWithOptions(request, runtime);
}

/**
 * @summary Generates a ticket to embed Copilot.
 *
 * @param request CreateTicket4CopilotRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTicket4CopilotResponse
 */
CreateTicket4CopilotResponse Client::createTicket4CopilotWithOptions(const CreateTicket4CopilotRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAccountType()) {
    query["AccountType"] = request.getAccountType();
  }

  if (!!request.hasCopilotId()) {
    query["CopilotId"] = request.getCopilotId();
  }

  if (!!request.hasExpireTime()) {
    query["ExpireTime"] = request.getExpireTime();
  }

  if (!!request.hasTicketNum()) {
    query["TicketNum"] = request.getTicketNum();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateTicket4Copilot"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTicket4CopilotResponse>();
}

/**
 * @summary Generates a ticket to embed Copilot.
 *
 * @param request CreateTicket4CopilotRequest
 * @return CreateTicket4CopilotResponse
 */
CreateTicket4CopilotResponse Client::createTicket4Copilot(const CreateTicket4CopilotRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createTicket4CopilotWithOptions(request, runtime);
}

/**
 * @summary Create a user group. You can specify a parent user group.
 *
 * @param request CreateUserGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateUserGroupResponse
 */
CreateUserGroupResponse Client::createUserGroupWithOptions(const CreateUserGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasParentUserGroupId()) {
    query["ParentUserGroupId"] = request.getParentUserGroupId();
  }

  if (!!request.hasUserGroupDescription()) {
    query["UserGroupDescription"] = request.getUserGroupDescription();
  }

  if (!!request.hasUserGroupId()) {
    query["UserGroupId"] = request.getUserGroupId();
  }

  if (!!request.hasUserGroupName()) {
    query["UserGroupName"] = request.getUserGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateUserGroup"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateUserGroupResponse>();
}

/**
 * @summary Create a user group. You can specify a parent user group.
 *
 * @param request CreateUserGroupRequest
 * @return CreateUserGroupResponse
 */
CreateUserGroupResponse Client::createUserGroup(const CreateUserGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createUserGroupWithOptions(request, runtime);
}

/**
 * @summary Creates a workspace.
 *
 * @param request CreateWorkspaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateWorkspaceResponse
 */
CreateWorkspaceResponse Client::createWorkspaceWithOptions(const CreateWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAllowPublish()) {
    query["AllowPublish"] = request.getAllowPublish();
  }

  if (!!request.hasAllowShare()) {
    query["AllowShare"] = request.getAllowShare();
  }

  if (!!request.hasAllowViewAll()) {
    query["AllowViewAll"] = request.getAllowViewAll();
  }

  if (!!request.hasDefaultShareToAll()) {
    query["DefaultShareToAll"] = request.getDefaultShareToAll();
  }

  if (!!request.hasOnlyAdminCreateDatasource()) {
    query["OnlyAdminCreateDatasource"] = request.getOnlyAdminCreateDatasource();
  }

  if (!!request.hasUseComment()) {
    query["UseComment"] = request.getUseComment();
  }

  if (!!request.hasWorkspaceDescription()) {
    query["WorkspaceDescription"] = request.getWorkspaceDescription();
  }

  if (!!request.hasWorkspaceName()) {
    query["WorkspaceName"] = request.getWorkspaceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateWorkspace"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateWorkspaceResponse>();
}

/**
 * @summary Creates a workspace.
 *
 * @param request CreateWorkspaceRequest
 * @return CreateWorkspaceResponse
 */
CreateWorkspaceResponse Client::createWorkspace(const CreateWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createWorkspaceWithOptions(request, runtime);
}

/**
 * @summary 数据解读开放接口
 *
 * @param request DataInterpretationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DataInterpretationResponse
 */
DataInterpretationResponse Client::dataInterpretationWithOptions(const DataInterpretationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasData()) {
    query["Data"] = request.getData();
  }

  if (!!request.hasModelCode()) {
    query["ModelCode"] = request.getModelCode();
  }

  if (!!request.hasPromptForceOverride()) {
    query["PromptForceOverride"] = request.getPromptForceOverride();
  }

  if (!!request.hasUserPrompt()) {
    query["UserPrompt"] = request.getUserPrompt();
  }

  if (!!request.hasUserQuestion()) {
    query["UserQuestion"] = request.getUserQuestion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DataInterpretation"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DataInterpretationResponse>();
}

/**
 * @summary 数据解读开放接口
 *
 * @param request DataInterpretationRequest
 * @return DataInterpretationResponse
 */
DataInterpretationResponse Client::dataInterpretation(const DataInterpretationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return dataInterpretationWithOptions(request, runtime);
}

/**
 * @summary Query works information under the specified dataset.
 *
 * @param request DataSetBloodRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DataSetBloodResponse
 */
DataSetBloodResponse Client::dataSetBloodWithOptions(const DataSetBloodRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDataSetIds()) {
    query["DataSetIds"] = request.getDataSetIds();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasWorksType()) {
    query["WorksType"] = request.getWorksType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DataSetBlood"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DataSetBloodResponse>();
}

/**
 * @summary Query works information under the specified dataset.
 *
 * @param request DataSetBloodRequest
 * @return DataSetBloodResponse
 */
DataSetBloodResponse Client::dataSetBlood(const DataSetBloodRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return dataSetBloodWithOptions(request, runtime);
}

/**
 * @summary Query dataset information under the specified data source
 *
 * @param request DataSourceBloodRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DataSourceBloodResponse
 */
DataSourceBloodResponse Client::dataSourceBloodWithOptions(const DataSourceBloodRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDataSourceId()) {
    query["DataSourceId"] = request.getDataSourceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DataSourceBlood"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DataSourceBloodResponse>();
}

/**
 * @summary Query dataset information under the specified data source
 *
 * @param request DataSourceBloodRequest
 * @return DataSourceBloodResponse
 */
DataSourceBloodResponse Client::dataSourceBlood(const DataSourceBloodRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return dataSourceBloodWithOptions(request, runtime);
}

/**
 * @summary Update the expiration time of the ticket embedded in the report.
 *
 * @param request DelayTicketExpireTimeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DelayTicketExpireTimeResponse
 */
DelayTicketExpireTimeResponse Client::delayTicketExpireTimeWithOptions(const DelayTicketExpireTimeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpireTime()) {
    query["ExpireTime"] = request.getExpireTime();
  }

  if (!!request.hasTicket()) {
    query["Ticket"] = request.getTicket();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DelayTicketExpireTime"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DelayTicketExpireTimeResponse>();
}

/**
 * @summary Update the expiration time of the ticket embedded in the report.
 *
 * @param request DelayTicketExpireTimeRequest
 * @return DelayTicketExpireTimeResponse
 */
DelayTicketExpireTimeResponse Client::delayTicketExpireTime(const DelayTicketExpireTimeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return delayTicketExpireTimeWithOptions(request, runtime);
}

/**
 * @summary Deletes the collaborative authorization record of a specified user.
 *
 * @param request DeleteAuthorizationByUserIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAuthorizationByUserIdResponse
 */
DeleteAuthorizationByUserIdResponse Client::deleteAuthorizationByUserIdWithOptions(const DeleteAuthorizationByUserIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasQbiUserId()) {
    query["QbiUserId"] = request.getQbiUserId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAuthorizationByUserId"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAuthorizationByUserIdResponse>();
}

/**
 * @summary Deletes the collaborative authorization record of a specified user.
 *
 * @param request DeleteAuthorizationByUserIdRequest
 * @return DeleteAuthorizationByUserIdResponse
 */
DeleteAuthorizationByUserIdResponse Client::deleteAuthorizationByUserId(const DeleteAuthorizationByUserIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAuthorizationByUserIdWithOptions(request, runtime);
}

/**
 * @summary Deletes specified users from a row-level permission rule.
 *
 * @description > This API supports only the new row-level permission model of Quick BI. If you use the old row-level permissions, you must migrate to the new model before you call this API. To migrate, go to Organization Management > Security Settings > Upgrade to New Row-level Permissions and click **One-click Upgrade**.
 *
 * @param request DeleteDataLevelPermissionRuleUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataLevelPermissionRuleUsersResponse
 */
DeleteDataLevelPermissionRuleUsersResponse Client::deleteDataLevelPermissionRuleUsersWithOptions(const DeleteDataLevelPermissionRuleUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeleteUserModel()) {
    query["DeleteUserModel"] = request.getDeleteUserModel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDataLevelPermissionRuleUsers"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataLevelPermissionRuleUsersResponse>();
}

/**
 * @summary Deletes specified users from a row-level permission rule.
 *
 * @description > This API supports only the new row-level permission model of Quick BI. If you use the old row-level permissions, you must migrate to the new model before you call this API. To migrate, go to Organization Management > Security Settings > Upgrade to New Row-level Permissions and click **One-click Upgrade**.
 *
 * @param request DeleteDataLevelPermissionRuleUsersRequest
 * @return DeleteDataLevelPermissionRuleUsersResponse
 */
DeleteDataLevelPermissionRuleUsersResponse Client::deleteDataLevelPermissionRuleUsers(const DeleteDataLevelPermissionRuleUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDataLevelPermissionRuleUsersWithOptions(request, runtime);
}

/**
 * @summary Deletes a row-level permission rule.
 *
 * @description > This operation supports only the new Quick BI row-level permission model. If you are using the old model, you must upgrade before you call this operation. To upgrade, go to Organization Management > Security Configurations > Upgrade Row-level Permissions and click **Upgrade Now**.
 *
 * @param request DeleteDataLevelRuleConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataLevelRuleConfigResponse
 */
DeleteDataLevelRuleConfigResponse Client::deleteDataLevelRuleConfigWithOptions(const DeleteDataLevelRuleConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCubeId()) {
    query["CubeId"] = request.getCubeId();
  }

  if (!!request.hasRuleId()) {
    query["RuleId"] = request.getRuleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDataLevelRuleConfig"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataLevelRuleConfigResponse>();
}

/**
 * @summary Deletes a row-level permission rule.
 *
 * @description > This operation supports only the new Quick BI row-level permission model. If you are using the old model, you must upgrade before you call this operation. To upgrade, go to Organization Management > Security Configurations > Upgrade Row-level Permissions and click **Upgrade Now**.
 *
 * @param request DeleteDataLevelRuleConfigRequest
 * @return DeleteDataLevelRuleConfigResponse
 */
DeleteDataLevelRuleConfigResponse Client::deleteDataLevelRuleConfig(const DeleteDataLevelRuleConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDataLevelRuleConfigWithOptions(request, runtime);
}

/**
 * @summary Delete Third-Party Embedded Ticket
 *
 * @param request DeleteTicketRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteTicketResponse
 */
DeleteTicketResponse Client::deleteTicketWithOptions(const DeleteTicketRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTicket()) {
    query["Ticket"] = request.getTicket();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteTicket"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteTicketResponse>();
}

/**
 * @summary Delete Third-Party Embedded Ticket
 *
 * @param request DeleteTicketRequest
 * @return DeleteTicketResponse
 */
DeleteTicketResponse Client::deleteTicket(const DeleteTicketRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteTicketWithOptions(request, runtime);
}

/**
 * @summary Delete the specified organization user.
 *
 * @param request DeleteUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUserResponse
 */
DeleteUserResponse Client::deleteUserWithOptions(const DeleteUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTransferUserId()) {
    query["TransferUserId"] = request.getTransferUserId();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteUser"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUserResponse>();
}

/**
 * @summary Delete the specified organization user.
 *
 * @param request DeleteUserRequest
 * @return DeleteUserResponse
 */
DeleteUserResponse Client::deleteUser(const DeleteUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteUserWithOptions(request, runtime);
}

/**
 * @summary Delete a member from the specified workspace.
 *
 * @param request DeleteUserFromWorkspaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUserFromWorkspaceResponse
 */
DeleteUserFromWorkspaceResponse Client::deleteUserFromWorkspaceWithOptions(const DeleteUserFromWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteUserFromWorkspace"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUserFromWorkspaceResponse>();
}

/**
 * @summary Delete a member from the specified workspace.
 *
 * @param request DeleteUserFromWorkspaceRequest
 * @return DeleteUserFromWorkspaceResponse
 */
DeleteUserFromWorkspaceResponse Client::deleteUserFromWorkspace(const DeleteUserFromWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteUserFromWorkspaceWithOptions(request, runtime);
}

/**
 * @summary Deletes a user group in an organization.
 *
 * @param request DeleteUserGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUserGroupResponse
 */
DeleteUserGroupResponse Client::deleteUserGroupWithOptions(const DeleteUserGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserGroupId()) {
    query["UserGroupId"] = request.getUserGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteUserGroup"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUserGroupResponse>();
}

/**
 * @summary Deletes a user group in an organization.
 *
 * @param request DeleteUserGroupRequest
 * @return DeleteUserGroupResponse
 */
DeleteUserGroupResponse Client::deleteUserGroup(const DeleteUserGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteUserGroupWithOptions(request, runtime);
}

/**
 * @summary Deletes a specified member from a specified user group.
 *
 * @param request DeleteUserGroupMemberRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUserGroupMemberResponse
 */
DeleteUserGroupMemberResponse Client::deleteUserGroupMemberWithOptions(const DeleteUserGroupMemberRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserGroupId()) {
    query["UserGroupId"] = request.getUserGroupId();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteUserGroupMember"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUserGroupMemberResponse>();
}

/**
 * @summary Deletes a specified member from a specified user group.
 *
 * @param request DeleteUserGroupMemberRequest
 * @return DeleteUserGroupMemberResponse
 */
DeleteUserGroupMemberResponse Client::deleteUserGroupMember(const DeleteUserGroupMemberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteUserGroupMemberWithOptions(request, runtime);
}

/**
 * @summary Batch remove specified users from user groups.
 *
 * @param request DeleteUserGroupMembersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUserGroupMembersResponse
 */
DeleteUserGroupMembersResponse Client::deleteUserGroupMembersWithOptions(const DeleteUserGroupMembersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserGroupIds()) {
    query["UserGroupIds"] = request.getUserGroupIds();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteUserGroupMembers"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUserGroupMembersResponse>();
}

/**
 * @summary Batch remove specified users from user groups.
 *
 * @param request DeleteUserGroupMembersRequest
 * @return DeleteUserGroupMembersResponse
 */
DeleteUserGroupMembersResponse Client::deleteUserGroupMembers(const DeleteUserGroupMembersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteUserGroupMembersWithOptions(request, runtime);
}

/**
 * @summary Deletes the tag metadata of an organization member.
 *
 * @param request DeleteUserTagMetaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUserTagMetaResponse
 */
DeleteUserTagMetaResponse Client::deleteUserTagMetaWithOptions(const DeleteUserTagMetaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTagId()) {
    query["TagId"] = request.getTagId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteUserTagMeta"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUserTagMetaResponse>();
}

/**
 * @summary Deletes the tag metadata of an organization member.
 *
 * @param request DeleteUserTagMetaRequest
 * @return DeleteUserTagMetaResponse
 */
DeleteUserTagMetaResponse Client::deleteUserTagMeta(const DeleteUserTagMetaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteUserTagMetaWithOptions(request, runtime);
}

/**
 * @summary Get Data Source Information
 *
 * @param request GetDataSourceConnectionInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDataSourceConnectionInfoResponse
 */
GetDataSourceConnectionInfoResponse Client::getDataSourceConnectionInfoWithOptions(const GetDataSourceConnectionInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDsId()) {
    query["DsId"] = request.getDsId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDataSourceConnectionInfo"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDataSourceConnectionInfoResponse>();
}

/**
 * @summary Get Data Source Information
 *
 * @param request GetDataSourceConnectionInfoRequest
 * @return GetDataSourceConnectionInfoResponse
 */
GetDataSourceConnectionInfoResponse Client::getDataSourceConnectionInfo(const GetDataSourceConnectionInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDataSourceConnectionInfoWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of subscription tasks. Note: If the AccessKey of the caller does not have the permissions to view the subscription tasks of other users, only the tasks that the caller has permissions to view are returned.
 *
 * @param request GetMailTaskListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMailTaskListResponse
 */
GetMailTaskListResponse Client::getMailTaskListWithOptions(const GetMailTaskListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPaused()) {
    query["Paused"] = request.getPaused();
  }

  if (!!request.hasUserNick()) {
    query["UserNick"] = request.getUserNick();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMailTaskList"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMailTaskListResponse>();
}

/**
 * @summary Retrieves a list of subscription tasks. Note: If the AccessKey of the caller does not have the permissions to view the subscription tasks of other users, only the tasks that the caller has permissions to view are returned.
 *
 * @param request GetMailTaskListRequest
 * @return GetMailTaskListResponse
 */
GetMailTaskListResponse Client::getMailTaskList(const GetMailTaskListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getMailTaskListWithOptions(request, runtime);
}

/**
 * @summary Check the running status of mail tasks within an organization
 *
 * @param request GetMailTaskStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMailTaskStatusResponse
 */
GetMailTaskStatusResponse Client::getMailTaskStatusWithOptions(const GetMailTaskStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMailId()) {
    query["MailId"] = request.getMailId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMailTaskStatus"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMailTaskStatusResponse>();
}

/**
 * @summary Check the running status of mail tasks within an organization
 *
 * @param request GetMailTaskStatusRequest
 * @return GetMailTaskStatusResponse
 */
GetMailTaskStatusResponse Client::getMailTaskStatus(const GetMailTaskStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getMailTaskStatusWithOptions(request, runtime);
}

/**
 * @summary Retrieves or generates a personal identification number for a user.
 *
 * @param request GetPersonalICodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPersonalICodeResponse
 */
GetPersonalICodeResponse Client::getPersonalICodeWithOptions(const GetPersonalICodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasQuickBIUserId()) {
    query["QuickBIUserId"] = request.getQuickBIUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPersonalICode"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPersonalICodeResponse>();
}

/**
 * @summary Retrieves or generates a personal identification number for a user.
 *
 * @param request GetPersonalICodeRequest
 * @return GetPersonalICodeResponse
 */
GetPersonalICodeResponse Client::getPersonalICode(const GetPersonalICodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getPersonalICodeWithOptions(request, runtime);
}

/**
 * @summary Searches for user group information by user group name keyword.
 *
 * @param request GetUserGroupInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserGroupInfoResponse
 */
GetUserGroupInfoResponse Client::getUserGroupInfoWithOptions(const GetUserGroupInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetUserGroupInfo"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUserGroupInfoResponse>();
}

/**
 * @summary Searches for user group information by user group name keyword.
 *
 * @param request GetUserGroupInfoRequest
 * @return GetUserGroupInfoResponse
 */
GetUserGroupInfoResponse Client::getUserGroupInfo(const GetUserGroupInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getUserGroupInfoWithOptions(request, runtime);
}

/**
 * @summary Queries a list of embedded reports.
 *
 * @param request GetWorksEmbedListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetWorksEmbedListResponse
 */
GetWorksEmbedListResponse Client::getWorksEmbedListWithOptions(const GetWorksEmbedListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasWorksType()) {
    query["WorksType"] = request.getWorksType();
  }

  if (!!request.hasWsId()) {
    query["WsId"] = request.getWsId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetWorksEmbedList"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetWorksEmbedListResponse>();
}

/**
 * @summary Queries a list of embedded reports.
 *
 * @param request GetWorksEmbedListRequest
 * @return GetWorksEmbedListResponse
 */
GetWorksEmbedListResponse Client::getWorksEmbedList(const GetWorksEmbedListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getWorksEmbedListWithOptions(request, runtime);
}

/**
 * @summary Configures the IP whitelist for data security.
 *
 * @param request IpWhiteListConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return IpWhiteListConfigResponse
 */
IpWhiteListConfigResponse Client::ipWhiteListConfigWithOptions(const IpWhiteListConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIpWhiteList()) {
    query["IpWhiteList"] = request.getIpWhiteList();
  }

  if (!!request.hasOperation()) {
    query["Operation"] = request.getOperation();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "IpWhiteListConfig"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<IpWhiteListConfigResponse>();
}

/**
 * @summary Configures the IP whitelist for data security.
 *
 * @param request IpWhiteListConfigRequest
 * @return IpWhiteListConfigResponse
 */
IpWhiteListConfigResponse Client::ipWhiteListConfig(const IpWhiteListConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return ipWhiteListConfigWithOptions(request, runtime);
}

/**
 * @summary Retrieves task information from the acceleration engine management page in a workspace.
 *
 * @param request ListAccelerationOfWorkspaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAccelerationOfWorkspaceResponse
 */
ListAccelerationOfWorkspaceResponse Client::listAccelerationOfWorkspaceWithOptions(const ListAccelerationOfWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCreatorId()) {
    query["CreatorId"] = request.getCreatorId();
  }

  if (!!request.hasCubeName()) {
    query["CubeName"] = request.getCubeName();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAccelerationOfWorkspace"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAccelerationOfWorkspaceResponse>();
}

/**
 * @summary Retrieves task information from the acceleration engine management page in a workspace.
 *
 * @param request ListAccelerationOfWorkspaceRequest
 * @return ListAccelerationOfWorkspaceResponse
 */
ListAccelerationOfWorkspaceResponse Client::listAccelerationOfWorkspace(const ListAccelerationOfWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAccelerationOfWorkspaceWithOptions(request, runtime);
}

/**
 * @summary Queries the list of API data sources.
 *
 * @description For more information about the parameter description, see [Create an API data source.](https://help.aliyun.com/document_detail/409330.html)
 *
 * @param request ListApiDatasourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListApiDatasourceResponse
 */
ListApiDatasourceResponse Client::listApiDatasourceWithOptions(const ListApiDatasourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyWord()) {
    query["KeyWord"] = request.getKeyWord();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListApiDatasource"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListApiDatasourceResponse>();
}

/**
 * @summary Queries the list of API data sources.
 *
 * @description For more information about the parameter description, see [Create an API data source.](https://help.aliyun.com/document_detail/409330.html)
 *
 * @param request ListApiDatasourceRequest
 * @return ListApiDatasourceResponse
 */
ListApiDatasourceResponse Client::listApiDatasource(const ListApiDatasourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listApiDatasourceWithOptions(request, runtime);
}

/**
 * @summary Queries the list of collaborative authorization records for a resource.
 *
 * @param request ListAuthConfigByResourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAuthConfigByResourceResponse
 */
ListAuthConfigByResourceResponse Client::listAuthConfigByResourceWithOptions(const ListAuthConfigByResourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasHasAuth()) {
    query["HasAuth"] = request.getHasAuth();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasShareToType()) {
    query["ShareToType"] = request.getShareToType();
  }

  if (!!request.hasWorksType()) {
    query["WorksType"] = request.getWorksType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAuthConfigByResource"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAuthConfigByResourceResponse>();
}

/**
 * @summary Queries the list of collaborative authorization records for a resource.
 *
 * @param request ListAuthConfigByResourceRequest
 * @return ListAuthConfigByResourceResponse
 */
ListAuthConfigByResourceResponse Client::listAuthConfigByResource(const ListAuthConfigByResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAuthConfigByResourceWithOptions(request, runtime);
}

/**
 * @summary Queries information about user groups in batch by user group ID.
 *
 * @param request ListByUserGroupIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListByUserGroupIdResponse
 */
ListByUserGroupIdResponse Client::listByUserGroupIdWithOptions(const ListByUserGroupIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserGroupIds()) {
    query["UserGroupIds"] = request.getUserGroupIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListByUserGroupId"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListByUserGroupIdResponse>();
}

/**
 * @summary Queries information about user groups in batch by user group ID.
 *
 * @param request ListByUserGroupIdRequest
 * @return ListByUserGroupIdResponse
 */
ListByUserGroupIdResponse Client::listByUserGroupId(const ListByUserGroupIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listByUserGroupIdWithOptions(request, runtime);
}

/**
 * @summary Retrieve the list of works that a user has favorited.
 *
 * @param request ListCollectionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCollectionsResponse
 */
ListCollectionsResponse Client::listCollectionsWithOptions(const ListCollectionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCollections"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCollectionsResponse>();
}

/**
 * @summary Retrieve the list of works that a user has favorited.
 *
 * @param request ListCollectionsRequest
 * @return ListCollectionsResponse
 */
ListCollectionsResponse Client::listCollections(const ListCollectionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCollectionsWithOptions(request, runtime);
}

/**
 * @summary You can this operation to obtain a list of row and column permission configurations for a specified dataset.
 *
 * @description > : You can only Quick BI the new row-column permission model. If you are still using the old row-column permission model, migrate to the new row-column permission model before you call this operation. To migrate row-level permissions to the new row-level permission model, perform the following steps: Choose Organizations> Security Configurations> Upgrade Row-Level Permissions. On the Upgrade Row-Level Permissions page, click **Upgrade**.
 *
 * @param request ListCubeDataLevelPermissionConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCubeDataLevelPermissionConfigResponse
 */
ListCubeDataLevelPermissionConfigResponse Client::listCubeDataLevelPermissionConfigWithOptions(const ListCubeDataLevelPermissionConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCubeId()) {
    query["CubeId"] = request.getCubeId();
  }

  if (!!request.hasRuleType()) {
    query["RuleType"] = request.getRuleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCubeDataLevelPermissionConfig"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCubeDataLevelPermissionConfigResponse>();
}

/**
 * @summary You can this operation to obtain a list of row and column permission configurations for a specified dataset.
 *
 * @description > : You can only Quick BI the new row-column permission model. If you are still using the old row-column permission model, migrate to the new row-column permission model before you call this operation. To migrate row-level permissions to the new row-level permission model, perform the following steps: Choose Organizations> Security Configurations> Upgrade Row-Level Permissions. On the Upgrade Row-Level Permissions page, click **Upgrade**.
 *
 * @param request ListCubeDataLevelPermissionConfigRequest
 * @return ListCubeDataLevelPermissionConfigResponse
 */
ListCubeDataLevelPermissionConfigResponse Client::listCubeDataLevelPermissionConfig(const ListCubeDataLevelPermissionConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCubeDataLevelPermissionConfigWithOptions(request, runtime);
}

/**
 * @summary Retrieves the whitelist of row-level or column-level permissions for a dataset based on the specified permission type.
 *
 * @description >: This operation supports only the new row and column permission model of Quick BI. If you are still using the legacy row and column permissions, migrate to the new model before calling this operation. To migrate to the new row and column permission model: In Organization Management > Security Configuration > Row and Column Permission Upgrade, click **One-Click Upgrade** to upgrade to the new row-level permissions.
 *
 * @param request ListDataLevelPermissionWhiteListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataLevelPermissionWhiteListResponse
 */
ListDataLevelPermissionWhiteListResponse Client::listDataLevelPermissionWhiteListWithOptions(const ListDataLevelPermissionWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCubeId()) {
    query["CubeId"] = request.getCubeId();
  }

  if (!!request.hasRuleType()) {
    query["RuleType"] = request.getRuleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDataLevelPermissionWhiteList"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataLevelPermissionWhiteListResponse>();
}

/**
 * @summary Retrieves the whitelist of row-level or column-level permissions for a dataset based on the specified permission type.
 *
 * @description >: This operation supports only the new row and column permission model of Quick BI. If you are still using the legacy row and column permissions, migrate to the new model before calling this operation. To migrate to the new row and column permission model: In Organization Management > Security Configuration > Row and Column Permission Upgrade, click **One-Click Upgrade** to upgrade to the new row-level permissions.
 *
 * @param request ListDataLevelPermissionWhiteListRequest
 * @return ListDataLevelPermissionWhiteListResponse
 */
ListDataLevelPermissionWhiteListResponse Client::listDataLevelPermissionWhiteList(const ListDataLevelPermissionWhiteListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataLevelPermissionWhiteListWithOptions(request, runtime);
}

/**
 * @summary Query all data sources under the specified space
 *
 * @param request ListDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataSourceResponse
 */
ListDataSourceResponse Client::listDataSourceWithOptions(const ListDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDsType()) {
    query["DsType"] = request.getDsType();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDataSource"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataSourceResponse>();
}

/**
 * @summary Query all data sources under the specified space
 *
 * @param request ListDataSourceRequest
 * @return ListDataSourceResponse
 */
ListDataSourceResponse Client::listDataSource(const ListDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataSourceWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of dynamic labels for the current organization.
 *
 * @param request ListDynamicTagRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDynamicTagResponse
 */
ListDynamicTagResponse Client::listDynamicTagWithOptions(const ListDynamicTagRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "ListDynamicTag"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDynamicTagResponse>();
}

/**
 * @summary Retrieves the list of dynamic labels for the current organization.
 *
 * @param request ListDynamicTagRequest
 * @return ListDynamicTagResponse
 */
ListDynamicTagResponse Client::listDynamicTag(const ListDynamicTagRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDynamicTagWithOptions(request, runtime);
}

/**
 * @summary Overview
 *
 * @param request ListFavoriteReportsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListFavoriteReportsResponse
 */
ListFavoriteReportsResponse Client::listFavoriteReportsWithOptions(const ListFavoriteReportsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasTreeType()) {
    query["TreeType"] = request.getTreeType();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListFavoriteReports"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListFavoriteReportsResponse>();
}

/**
 * @summary Overview
 *
 * @param request ListFavoriteReportsRequest
 * @return ListFavoriteReportsResponse
 */
ListFavoriteReportsResponse Client::listFavoriteReports(const ListFavoriteReportsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listFavoriteReportsWithOptions(request, runtime);
}

/**
 * @summary Get user list under the specified organization role.
 *
 * @param request ListOrganizationRoleUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListOrganizationRoleUsersResponse
 */
ListOrganizationRoleUsersResponse Client::listOrganizationRoleUsersWithOptions(const ListOrganizationRoleUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRoleId()) {
    query["RoleId"] = request.getRoleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListOrganizationRoleUsers"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListOrganizationRoleUsersResponse>();
}

/**
 * @summary Get user list under the specified organization role.
 *
 * @param request ListOrganizationRoleUsersRequest
 * @return ListOrganizationRoleUsersResponse
 */
ListOrganizationRoleUsersResponse Client::listOrganizationRoleUsers(const ListOrganizationRoleUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listOrganizationRoleUsersWithOptions(request, runtime);
}

/**
 * @summary Retrieve the list of custom roles at the organization level.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListOrganizationRolesResponse
 */
ListOrganizationRolesResponse Client::listOrganizationRolesWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "ListOrganizationRoles"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListOrganizationRolesResponse>();
}

/**
 * @summary Retrieve the list of custom roles at the organization level.
 *
 * @return ListOrganizationRolesResponse
 */
ListOrganizationRolesResponse Client::listOrganizationRoles() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listOrganizationRolesWithOptions(runtime);
}

/**
 * @summary Retrieves a list of authorization details for the menus in a BI portal.
 *
 * @param request ListPortalMenuAuthorizationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPortalMenuAuthorizationResponse
 */
ListPortalMenuAuthorizationResponse Client::listPortalMenuAuthorizationWithOptions(const ListPortalMenuAuthorizationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDataPortalId()) {
    query["DataPortalId"] = request.getDataPortalId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPortalMenuAuthorization"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPortalMenuAuthorizationResponse>();
}

/**
 * @summary Retrieves a list of authorization details for the menus in a BI portal.
 *
 * @param request ListPortalMenuAuthorizationRequest
 * @return ListPortalMenuAuthorizationResponse
 */
ListPortalMenuAuthorizationResponse Client::listPortalMenuAuthorization(const ListPortalMenuAuthorizationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listPortalMenuAuthorizationWithOptions(request, runtime);
}

/**
 * @summary Gets a hierarchical list of menus under a specific BI portal.
 *
 * @param request ListPortalMenusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPortalMenusResponse
 */
ListPortalMenusResponse Client::listPortalMenusWithOptions(const ListPortalMenusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDataPortalId()) {
    query["DataPortalId"] = request.getDataPortalId();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPortalMenus"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPortalMenusResponse>();
}

/**
 * @summary Gets a hierarchical list of menus under a specific BI portal.
 *
 * @param request ListPortalMenusRequest
 * @return ListPortalMenusResponse
 */
ListPortalMenusResponse Client::listPortalMenus(const ListPortalMenusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listPortalMenusWithOptions(request, runtime);
}

/**
 * @summary Retrieves the frequently viewed items and footprint list displayed on the homepage dashboard for a specified user.
 *
 * @param request ListRecentViewReportsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRecentViewReportsResponse
 */
ListRecentViewReportsResponse Client::listRecentViewReportsWithOptions(const ListRecentViewReportsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasOffsetDay()) {
    query["OffsetDay"] = request.getOffsetDay();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQueryMode()) {
    query["QueryMode"] = request.getQueryMode();
  }

  if (!!request.hasTreeType()) {
    query["TreeType"] = request.getTreeType();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRecentViewReports"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRecentViewReportsResponse>();
}

/**
 * @summary Retrieves the frequently viewed items and footprint list displayed on the homepage dashboard for a specified user.
 *
 * @param request ListRecentViewReportsRequest
 * @return ListRecentViewReportsResponse
 */
ListRecentViewReportsResponse Client::listRecentViewReports(const ListRecentViewReportsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listRecentViewReportsWithOptions(request, runtime);
}

/**
 * @summary You can this operation to obtain the list of authorized works displayed on the homepage of a specified user.
 *
 * @param request ListSharedReportsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSharedReportsResponse
 */
ListSharedReportsResponse Client::listSharedReportsWithOptions(const ListSharedReportsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasTreeType()) {
    query["TreeType"] = request.getTreeType();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSharedReports"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSharedReportsResponse>();
}

/**
 * @summary You can this operation to obtain the list of authorized works displayed on the homepage of a specified user.
 *
 * @param request ListSharedReportsRequest
 * @return ListSharedReportsResponse
 */
ListSharedReportsResponse Client::listSharedReports(const ListSharedReportsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSharedReportsWithOptions(request, runtime);
}

/**
 * @summary Queries all user groups to which a user belongs based on the user ID.
 *
 * @param request ListUserGroupsByUserIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUserGroupsByUserIdResponse
 */
ListUserGroupsByUserIdResponse Client::listUserGroupsByUserIdWithOptions(const ListUserGroupsByUserIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListUserGroupsByUserId"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUserGroupsByUserIdResponse>();
}

/**
 * @summary Queries all user groups to which a user belongs based on the user ID.
 *
 * @param request ListUserGroupsByUserIdRequest
 * @return ListUserGroupsByUserIdResponse
 */
ListUserGroupsByUserIdResponse Client::listUserGroupsByUserId(const ListUserGroupsByUserIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listUserGroupsByUserIdWithOptions(request, runtime);
}

/**
 * @summary Retrieves the whitelist for a BI portal menu.
 *
 * @param request ListWhitePortalMenuRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWhitePortalMenuResponse
 */
ListWhitePortalMenuResponse Client::listWhitePortalMenuWithOptions(const ListWhitePortalMenuRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDataportalId()) {
    query["DataportalId"] = request.getDataportalId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWhitePortalMenu"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWhitePortalMenuResponse>();
}

/**
 * @summary Retrieves the whitelist for a BI portal menu.
 *
 * @param request ListWhitePortalMenuRequest
 * @return ListWhitePortalMenuResponse
 */
ListWhitePortalMenuResponse Client::listWhitePortalMenu(const ListWhitePortalMenuRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listWhitePortalMenuWithOptions(request, runtime);
}

/**
 * @summary Get user list under the specified workspace role.
 *
 * @param request ListWorkspaceRoleUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspaceRoleUsersResponse
 */
ListWorkspaceRoleUsersResponse Client::listWorkspaceRoleUsersWithOptions(const ListWorkspaceRoleUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRoleId()) {
    query["RoleId"] = request.getRoleId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkspaceRoleUsers"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspaceRoleUsersResponse>();
}

/**
 * @summary Get user list under the specified workspace role.
 *
 * @param request ListWorkspaceRoleUsersRequest
 * @return ListWorkspaceRoleUsersResponse
 */
ListWorkspaceRoleUsersResponse Client::listWorkspaceRoleUsers(const ListWorkspaceRoleUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listWorkspaceRoleUsersWithOptions(request, runtime);
}

/**
 * @summary Get the list of workspace roles.
 *
 * @param request ListWorkspaceRolesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspaceRolesResponse
 */
ListWorkspaceRolesResponse Client::listWorkspaceRolesWithOptions(const ListWorkspaceRolesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkspaceRoles"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspaceRolesResponse>();
}

/**
 * @summary Get the list of workspace roles.
 *
 * @param request ListWorkspaceRolesRequest
 * @return ListWorkspaceRolesResponse
 */
ListWorkspaceRolesResponse Client::listWorkspaceRoles(const ListWorkspaceRolesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listWorkspaceRolesWithOptions(request, runtime);
}

/**
 * @summary Queries all workspace roles of a user.
 *
 * @param request ListWorkspaceUserRolesByUserIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspaceUserRolesByUserIdResponse
 */
ListWorkspaceUserRolesByUserIdResponse Client::listWorkspaceUserRolesByUserIdWithOptions(const ListWorkspaceUserRolesByUserIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkspaceUserRolesByUserId"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspaceUserRolesByUserIdResponse>();
}

/**
 * @summary Queries all workspace roles of a user.
 *
 * @param request ListWorkspaceUserRolesByUserIdRequest
 * @return ListWorkspaceUserRolesByUserIdResponse
 */
ListWorkspaceUserRolesByUserIdResponse Client::listWorkspaceUserRolesByUserId(const ListWorkspaceUserRolesByUserIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listWorkspaceUserRolesByUserIdWithOptions(request, runtime);
}

/**
 * @summary Manually Execute Email Task
 *
 * @param request ManualRunMailTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ManualRunMailTaskResponse
 */
ManualRunMailTaskResponse Client::manualRunMailTaskWithOptions(const ManualRunMailTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMailId()) {
    query["MailId"] = request.getMailId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ManualRunMailTask"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ManualRunMailTaskResponse>();
}

/**
 * @summary Manually Execute Email Task
 *
 * @param request ManualRunMailTaskRequest
 * @return ManualRunMailTaskResponse
 */
ManualRunMailTaskResponse Client::manualRunMailTask(const ManualRunMailTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return manualRunMailTaskWithOptions(request, runtime);
}

/**
 * @summary Creates or updates an AIPro embedding configuration.
 *
 * @param request ModifyAiproEmbedConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyAiproEmbedConfigResponse
 */
ModifyAiproEmbedConfigResponse Client::modifyAiproEmbedConfigWithOptions(const ModifyAiproEmbedConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentName()) {
    query["AgentName"] = request.getAgentName();
  }

  if (!!request.hasAiProId()) {
    query["AiProId"] = request.getAiProId();
  }

  if (!!request.hasChatHistoryStatus()) {
    query["ChatHistoryStatus"] = request.getChatHistoryStatus();
  }

  if (!!request.hasConfig()) {
    query["Config"] = request.getConfig();
  }

  if (!!request.hasMemoryEnabled()) {
    query["MemoryEnabled"] = request.getMemoryEnabled();
  }

  if (!!request.hasShowName()) {
    query["ShowName"] = request.getShowName();
  }

  if (!!request.hasUploadEnabled()) {
    query["UploadEnabled"] = request.getUploadEnabled();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyAiproEmbedConfig"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyAiproEmbedConfigResponse>();
}

/**
 * @summary Creates or updates an AIPro embedding configuration.
 *
 * @param request ModifyAiproEmbedConfigRequest
 * @return ModifyAiproEmbedConfigResponse
 */
ModifyAiproEmbedConfigResponse Client::modifyAiproEmbedConfig(const ModifyAiproEmbedConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyAiproEmbedConfigWithOptions(request, runtime);
}

/**
 * @summary Modifies the configurations of a specified API data source.
 *
 * @description When you modify a query statement, you can modify only the top-level JsonObject. You cannot modify parameters that are nested in multiple layers. For more information about the parameters, see [Create an API data source](https://help.aliyun.com/document_detail/409330.html).
 *
 * @param request ModifyApiDatasourceParametersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyApiDatasourceParametersResponse
 */
ModifyApiDatasourceParametersResponse Client::modifyApiDatasourceParametersWithOptions(const ModifyApiDatasourceParametersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApiId()) {
    query["ApiId"] = request.getApiId();
  }

  if (!!request.hasParameters()) {
    query["Parameters"] = request.getParameters();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyApiDatasourceParameters"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyApiDatasourceParametersResponse>();
}

/**
 * @summary Modifies the configurations of a specified API data source.
 *
 * @description When you modify a query statement, you can modify only the top-level JsonObject. You cannot modify parameters that are nested in multiple layers. For more information about the parameters, see [Create an API data source](https://help.aliyun.com/document_detail/409330.html).
 *
 * @param request ModifyApiDatasourceParametersRequest
 * @return ModifyApiDatasourceParametersResponse
 */
ModifyApiDatasourceParametersResponse Client::modifyApiDatasourceParameters(const ModifyApiDatasourceParametersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyApiDatasourceParametersWithOptions(request, runtime);
}

/**
 * @summary Modify Intelligent Query Embedding Configuration
 *
 * @param request ModifyCopilotEmbedConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyCopilotEmbedConfigResponse
 */
ModifyCopilotEmbedConfigResponse Client::modifyCopilotEmbedConfigWithOptions(const ModifyCopilotEmbedConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentName()) {
    query["AgentName"] = request.getAgentName();
  }

  if (!!request.hasCopilotId()) {
    query["CopilotId"] = request.getCopilotId();
  }

  if (!!request.hasDataRange()) {
    query["DataRange"] = request.getDataRange();
  }

  if (!!request.hasModuleName()) {
    query["ModuleName"] = request.getModuleName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyCopilotEmbedConfig"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyCopilotEmbedConfigResponse>();
}

/**
 * @summary Modify Intelligent Query Embedding Configuration
 *
 * @param request ModifyCopilotEmbedConfigRequest
 * @return ModifyCopilotEmbedConfigResponse
 */
ModifyCopilotEmbedConfigResponse Client::modifyCopilotEmbedConfig(const ModifyCopilotEmbedConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyCopilotEmbedConfigWithOptions(request, runtime);
}

/**
 * @summary Modifies the Q-Assistant status for multiple dashboards.
 *
 * @param request ModifyDashboardNl2sqlStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDashboardNl2sqlStatusResponse
 */
ModifyDashboardNl2sqlStatusResponse Client::modifyDashboardNl2sqlStatusWithOptions(const ModifyDashboardNl2sqlStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDashboardIds()) {
    query["DashboardIds"] = request.getDashboardIds();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDashboardNl2sqlStatus"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDashboardNl2sqlStatusResponse>();
}

/**
 * @summary Modifies the Q-Assistant status for multiple dashboards.
 *
 * @param request ModifyDashboardNl2sqlStatusRequest
 * @return ModifyDashboardNl2sqlStatusResponse
 */
ModifyDashboardNl2sqlStatusResponse Client::modifyDashboardNl2sqlStatus(const ModifyDashboardNl2sqlStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDashboardNl2sqlStatusWithOptions(request, runtime);
}

/**
 * @summary Retrieves the execution logs of acceleration tasks for a specified dataset.
 *
 * @param request QueryAccelerationLogByCubeIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryAccelerationLogByCubeIdResponse
 */
QueryAccelerationLogByCubeIdResponse Client::queryAccelerationLogByCubeIdWithOptions(const QueryAccelerationLogByCubeIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCubeId()) {
    query["CubeId"] = request.getCubeId();
  }

  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryAccelerationLogByCubeId"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryAccelerationLogByCubeIdResponse>();
}

/**
 * @summary Retrieves the execution logs of acceleration tasks for a specified dataset.
 *
 * @param request QueryAccelerationLogByCubeIdRequest
 * @return QueryAccelerationLogByCubeIdResponse
 */
QueryAccelerationLogByCubeIdResponse Client::queryAccelerationLogByCubeId(const QueryAccelerationLogByCubeIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryAccelerationLogByCubeIdWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of AIPro embed configurations.
 *
 * @param request QueryAiproEmbedConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryAiproEmbedConfigResponse
 */
QueryAiproEmbedConfigResponse Client::queryAiproEmbedConfigWithOptions(const QueryAiproEmbedConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryAiproEmbedConfig"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryAiproEmbedConfigResponse>();
}

/**
 * @summary Retrieves a list of AIPro embed configurations.
 *
 * @param request QueryAiproEmbedConfigRequest
 * @return QueryAiproEmbedConfigResponse
 */
QueryAiproEmbedConfigResponse Client::queryAiproEmbedConfig(const QueryAiproEmbedConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryAiproEmbedConfigWithOptions(request, runtime);
}

/**
 * @summary Retrieves the approval flow information based on the approver.
 *
 * @param request QueryApprovalInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryApprovalInfoResponse
 */
QueryApprovalInfoResponse Client::queryApprovalInfoWithOptions(const QueryApprovalInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPage()) {
    query["Page"] = request.getPage();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryApprovalInfo"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryApprovalInfoResponse>();
}

/**
 * @summary Retrieves the approval flow information based on the approver.
 *
 * @param request QueryApprovalInfoRequest
 * @return QueryApprovalInfoResponse
 */
QueryApprovalInfoResponse Client::queryApprovalInfo(const QueryApprovalInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryApprovalInfoWithOptions(request, runtime);
}

/**
 * @summary Queries audit log information.
 *
 * @param request QueryAuditLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryAuditLogResponse
 */
QueryAuditLogResponse Client::queryAuditLogWithOptions(const QueryAuditLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessSourceFlag()) {
    query["AccessSourceFlag"] = request.getAccessSourceFlag();
  }

  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasLogType()) {
    query["LogType"] = request.getLogType();
  }

  if (!!request.hasOperatorId()) {
    query["OperatorId"] = request.getOperatorId();
  }

  if (!!request.hasOperatorTypes()) {
    query["OperatorTypes"] = request.getOperatorTypes();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  if (!!request.hasUserAccessDevice()) {
    query["UserAccessDevice"] = request.getUserAccessDevice();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryAuditLog"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryAuditLogResponse>();
}

/**
 * @summary Queries audit log information.
 *
 * @param request QueryAuditLogRequest
 * @return QueryAuditLogResponse
 */
QueryAuditLogResponse Client::queryAuditLog(const QueryAuditLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryAuditLogWithOptions(request, runtime);
}

/**
 * @summary Queries component performance logs.
 *
 * @param request QueryComponentPerformanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryComponentPerformanceResponse
 */
QueryComponentPerformanceResponse Client::queryComponentPerformanceWithOptions(const QueryComponentPerformanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCostTimeAvgMin()) {
    query["CostTimeAvgMin"] = request.getCostTimeAvgMin();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQueryType()) {
    query["QueryType"] = request.getQueryType();
  }

  if (!!request.hasReportId()) {
    query["ReportId"] = request.getReportId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryComponentPerformance"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryComponentPerformanceResponse>();
}

/**
 * @summary Queries component performance logs.
 *
 * @param request QueryComponentPerformanceRequest
 * @return QueryComponentPerformanceResponse
 */
QueryComponentPerformanceResponse Client::queryComponentPerformance(const QueryComponentPerformanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryComponentPerformanceWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of configurations for Xiao Q embedding.
 *
 * @param request QueryCopilotEmbedConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryCopilotEmbedConfigResponse
 */
QueryCopilotEmbedConfigResponse Client::queryCopilotEmbedConfigWithOptions(const QueryCopilotEmbedConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryCopilotEmbedConfig"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryCopilotEmbedConfigResponse>();
}

/**
 * @summary Retrieves the list of configurations for Xiao Q embedding.
 *
 * @param request QueryCopilotEmbedConfigRequest
 * @return QueryCopilotEmbedConfigResponse
 */
QueryCopilotEmbedConfigResponse Client::queryCopilotEmbedConfig(const QueryCopilotEmbedConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryCopilotEmbedConfigWithOptions(request, runtime);
}

/**
 * @summary Queries optimization suggestions for datasets.
 *
 * @param request QueryCubeOptimizationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryCubeOptimizationResponse
 */
QueryCubeOptimizationResponse Client::queryCubeOptimizationWithOptions(const QueryCubeOptimizationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryCubeOptimization"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryCubeOptimizationResponse>();
}

/**
 * @summary Queries optimization suggestions for datasets.
 *
 * @param request QueryCubeOptimizationRequest
 * @return QueryCubeOptimizationResponse
 */
QueryCubeOptimizationResponse Client::queryCubeOptimization(const QueryCubeOptimizationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryCubeOptimizationWithOptions(request, runtime);
}

/**
 * @summary Queries the performance logs of a dataset.
 *
 * @param request QueryCubePerformanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryCubePerformanceResponse
 */
QueryCubePerformanceResponse Client::queryCubePerformanceWithOptions(const QueryCubePerformanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCostTimeAvgMin()) {
    query["CostTimeAvgMin"] = request.getCostTimeAvgMin();
  }

  if (!!request.hasCubeId()) {
    query["CubeId"] = request.getCubeId();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQueryType()) {
    query["QueryType"] = request.getQueryType();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryCubePerformance"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryCubePerformanceResponse>();
}

/**
 * @summary Queries the performance logs of a dataset.
 *
 * @param request QueryCubePerformanceRequest
 * @return QueryCubePerformanceResponse
 */
QueryCubePerformanceResponse Client::queryCubePerformance(const QueryCubePerformanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryCubePerformanceWithOptions(request, runtime);
}

/**
 * @summary Queries the NL2SQL resource information of a dashboard.
 *
 * @param request QueryDashboardNl2sqlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryDashboardNl2sqlResponse
 */
QueryDashboardNl2sqlResponse Client::queryDashboardNl2sqlWithOptions(const QueryDashboardNl2sqlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryDashboardNl2sql"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryDashboardNl2sqlResponse>();
}

/**
 * @summary Queries the NL2SQL resource information of a dashboard.
 *
 * @param request QueryDashboardNl2sqlRequest
 * @return QueryDashboardNl2sqlResponse
 */
QueryDashboardNl2sqlResponse Client::queryDashboardNl2sql(const QueryDashboardNl2sqlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryDashboardNl2sqlWithOptions(request, runtime);
}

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
QueryDataResponse Client::queryDataWithOptions(const QueryDataRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApiId()) {
    query["ApiId"] = request.getApiId();
  }

  if (!!request.hasConditions()) {
    query["Conditions"] = request.getConditions();
  }

  if (!!request.hasReturnFields()) {
    query["ReturnFields"] = request.getReturnFields();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryData"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryDataResponse>();
}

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
QueryDataResponse Client::queryData(const QueryDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryDataWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of data scope directories for the embedded configuration page.
 *
 * @param request QueryDataRangeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryDataRangeResponse
 */
QueryDataRangeResponse Client::queryDataRangeWithOptions(const QueryDataRangeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryDataRange"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryDataRangeResponse>();
}

/**
 * @summary Retrieves the list of data scope directories for the embedded configuration page.
 *
 * @param request QueryDataRangeRequest
 * @return QueryDataRangeResponse
 */
QueryDataRangeResponse Client::queryDataRange(const QueryDataRangeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryDataRangeWithOptions(request, runtime);
}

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
QueryDataServiceResponse Client::queryDataServiceWithOptions(const QueryDataServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApiId()) {
    query["ApiId"] = request.getApiId();
  }

  if (!!request.hasConditions()) {
    query["Conditions"] = request.getConditions();
  }

  if (!!request.hasReturnFields()) {
    query["ReturnFields"] = request.getReturnFields();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryDataService"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryDataServiceResponse>();
}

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
QueryDataServiceResponse Client::queryDataService(const QueryDataServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryDataServiceWithOptions(request, runtime);
}

/**
 * @summary Queries the list of data service APIs.
 *
 * @param request QueryDataServiceListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryDataServiceListResponse
 */
QueryDataServiceListResponse Client::queryDataServiceListWithOptions(const QueryDataServiceListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryDataServiceList"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryDataServiceListResponse>();
}

/**
 * @summary Queries the list of data service APIs.
 *
 * @param request QueryDataServiceListRequest
 * @return QueryDataServiceListResponse
 */
QueryDataServiceListResponse Client::queryDataServiceList(const QueryDataServiceListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryDataServiceListWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a specified dataset, including the associated data source, folder, and dataset model.
 *
 * @description The details include the associated data source, folder, and dataset model, which contains information such as dimensions, measures, physical fields, custom SQL text, and associations.
 *
 * @param request QueryDatasetDetailInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryDatasetDetailInfoResponse
 */
QueryDatasetDetailInfoResponse Client::queryDatasetDetailInfoWithOptions(const QueryDatasetDetailInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDatasetId()) {
    query["DatasetId"] = request.getDatasetId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryDatasetDetailInfo"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryDatasetDetailInfoResponse>();
}

/**
 * @summary Queries the details of a specified dataset, including the associated data source, folder, and dataset model.
 *
 * @description The details include the associated data source, folder, and dataset model, which contains information such as dimensions, measures, physical fields, custom SQL text, and associations.
 *
 * @param request QueryDatasetDetailInfoRequest
 * @return QueryDatasetDetailInfoResponse
 */
QueryDatasetDetailInfoResponse Client::queryDatasetDetailInfo(const QueryDatasetDetailInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryDatasetDetailInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the information of a specified dataset.
 *
 * @param request QueryDatasetInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryDatasetInfoResponse
 */
QueryDatasetInfoResponse Client::queryDatasetInfoWithOptions(const QueryDatasetInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDatasetId()) {
    query["DatasetId"] = request.getDatasetId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryDatasetInfo"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryDatasetInfoResponse>();
}

/**
 * @summary Queries the information of a specified dataset.
 *
 * @param request QueryDatasetInfoRequest
 * @return QueryDatasetInfoResponse
 */
QueryDatasetInfoResponse Client::queryDatasetInfo(const QueryDatasetInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryDatasetInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the list of datasets in a specified workspace, sorted by creation time in descending order.
 *
 * @param request QueryDatasetListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryDatasetListResponse
 */
QueryDatasetListResponse Client::queryDatasetListWithOptions(const QueryDatasetListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDirectoryId()) {
    query["DirectoryId"] = request.getDirectoryId();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasWithChildren()) {
    query["WithChildren"] = request.getWithChildren();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryDatasetList"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryDatasetListResponse>();
}

/**
 * @summary Queries the list of datasets in a specified workspace, sorted by creation time in descending order.
 *
 * @param request QueryDatasetListRequest
 * @return QueryDatasetListResponse
 */
QueryDatasetListResponse Client::queryDatasetList(const QueryDatasetListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryDatasetListWithOptions(request, runtime);
}

/**
 * @summary Checks whether Intelligent Q&A is enabled for a dataset.
 *
 * @param request QueryDatasetSmartqStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryDatasetSmartqStatusResponse
 */
QueryDatasetSmartqStatusResponse Client::queryDatasetSmartqStatusWithOptions(const QueryDatasetSmartqStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCubeId()) {
    query["CubeId"] = request.getCubeId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryDatasetSmartqStatus"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryDatasetSmartqStatusResponse>();
}

/**
 * @summary Checks whether Intelligent Q&A is enabled for a dataset.
 *
 * @param request QueryDatasetSmartqStatusRequest
 * @return QueryDatasetSmartqStatusResponse
 */
QueryDatasetSmartqStatusResponse Client::queryDatasetSmartqStatus(const QueryDatasetSmartqStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryDatasetSmartqStatusWithOptions(request, runtime);
}

/**
 * @summary Retrieves the status of the row-level permission switch for a specified dataset.
 *
 * @description > : This operation supports only the new row- and column-level permission model of Quick BI. If you are still using the legacy row- and column-level permissions, migrate to the new row- and column-level permission model before you call this operation. To migrate to the new model, go to **Organization management** > **Security settings** > **Upgrade row- and column-level permissions to new version**, and click **One-click upgrade**.
 *
 * @param request QueryDatasetSwitchInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryDatasetSwitchInfoResponse
 */
QueryDatasetSwitchInfoResponse Client::queryDatasetSwitchInfoWithOptions(const QueryDatasetSwitchInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCubeId()) {
    query["CubeId"] = request.getCubeId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryDatasetSwitchInfo"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryDatasetSwitchInfoResponse>();
}

/**
 * @summary Retrieves the status of the row-level permission switch for a specified dataset.
 *
 * @description > : This operation supports only the new row- and column-level permission model of Quick BI. If you are still using the legacy row- and column-level permissions, migrate to the new row- and column-level permission model before you call this operation. To migrate to the new model, go to **Organization management** > **Security settings** > **Upgrade row- and column-level permissions to new version**, and click **One-click upgrade**.
 *
 * @param request QueryDatasetSwitchInfoRequest
 * @return QueryDatasetSwitchInfoResponse
 */
QueryDatasetSwitchInfoResponse Client::queryDatasetSwitchInfo(const QueryDatasetSwitchInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryDatasetSwitchInfoWithOptions(request, runtime);
}

/**
 * @summary Obtain the embedding configuration in the organization, including the maximum number of embeddings and the number of embeddings.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryEmbeddedInfoResponse
 */
QueryEmbeddedInfoResponse Client::queryEmbeddedInfoWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "QueryEmbeddedInfo"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryEmbeddedInfoResponse>();
}

/**
 * @summary Obtain the embedding configuration in the organization, including the maximum number of embeddings and the number of embeddings.
 *
 * @return QueryEmbeddedInfoResponse
 */
QueryEmbeddedInfoResponse Client::queryEmbeddedInfo() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryEmbeddedInfoWithOptions(runtime);
}

/**
 * @summary Queries whether embedding is enabled for a report.
 *
 * @param request QueryEmbeddedStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryEmbeddedStatusResponse
 */
QueryEmbeddedStatusResponse Client::queryEmbeddedStatusWithOptions(const QueryEmbeddedStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorksId()) {
    query["WorksId"] = request.getWorksId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryEmbeddedStatus"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryEmbeddedStatusResponse>();
}

/**
 * @summary Queries whether embedding is enabled for a report.
 *
 * @param request QueryEmbeddedStatusRequest
 * @return QueryEmbeddedStatusResponse
 */
QueryEmbeddedStatusResponse Client::queryEmbeddedStatus(const QueryEmbeddedStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryEmbeddedStatusWithOptions(request, runtime);
}

/**
 * @summary Query the Most Recent Acceleration Task by Dataset ID
 *
 * @param request QueryLastAccelerationEngineJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryLastAccelerationEngineJobResponse
 */
QueryLastAccelerationEngineJobResponse Client::queryLastAccelerationEngineJobWithOptions(const QueryLastAccelerationEngineJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCubeId()) {
    query["CubeId"] = request.getCubeId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryLastAccelerationEngineJob"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryLastAccelerationEngineJobResponse>();
}

/**
 * @summary Query the Most Recent Acceleration Task by Dataset ID
 *
 * @param request QueryLastAccelerationEngineJobRequest
 * @return QueryLastAccelerationEngineJobResponse
 */
QueryLastAccelerationEngineJobResponse Client::queryLastAccelerationEngineJob(const QueryLastAccelerationEngineJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryLastAccelerationEngineJobWithOptions(request, runtime);
}

/**
 * @summary Queries the smart query authorizations for datasets and analysis themes of a user.
 *
 * @param request QueryLlmCubeWithThemeListByUserIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryLlmCubeWithThemeListByUserIdResponse
 */
QueryLlmCubeWithThemeListByUserIdResponse Client::queryLlmCubeWithThemeListByUserIdWithOptions(const QueryLlmCubeWithThemeListByUserIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryLlmCubeWithThemeListByUserId"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryLlmCubeWithThemeListByUserIdResponse>();
}

/**
 * @summary Queries the smart query authorizations for datasets and analysis themes of a user.
 *
 * @param request QueryLlmCubeWithThemeListByUserIdRequest
 * @return QueryLlmCubeWithThemeListByUserIdResponse
 */
QueryLlmCubeWithThemeListByUserIdResponse Client::queryLlmCubeWithThemeListByUserId(const QueryLlmCubeWithThemeListByUserIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryLlmCubeWithThemeListByUserIdWithOptions(request, runtime);
}

/**
 * @summary Gets the configuration of the specified organization role.
 *
 * @param request QueryOrganizationRoleConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryOrganizationRoleConfigResponse
 */
QueryOrganizationRoleConfigResponse Client::queryOrganizationRoleConfigWithOptions(const QueryOrganizationRoleConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRoleId()) {
    query["RoleId"] = request.getRoleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryOrganizationRoleConfig"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryOrganizationRoleConfigResponse>();
}

/**
 * @summary Gets the configuration of the specified organization role.
 *
 * @param request QueryOrganizationRoleConfigRequest
 * @return QueryOrganizationRoleConfigResponse
 */
QueryOrganizationRoleConfigResponse Client::queryOrganizationRoleConfig(const QueryOrganizationRoleConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryOrganizationRoleConfigWithOptions(request, runtime);
}

/**
 * @summary Queries the list of workspaces in the current organization.
 *
 * @param request QueryOrganizationWorkspaceListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryOrganizationWorkspaceListResponse
 */
QueryOrganizationWorkspaceListResponse Client::queryOrganizationWorkspaceListWithOptions(const QueryOrganizationWorkspaceListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryOrganizationWorkspaceList"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryOrganizationWorkspaceListResponse>();
}

/**
 * @summary Queries the list of workspaces in the current organization.
 *
 * @param request QueryOrganizationWorkspaceListRequest
 * @return QueryOrganizationWorkspaceListResponse
 */
QueryOrganizationWorkspaceListResponse Client::queryOrganizationWorkspaceList(const QueryOrganizationWorkspaceListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryOrganizationWorkspaceListWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI QueryReadableResourcesListByUserId is deprecated, please use quickbi-public::2022-01-01::QueryReadableResourcesListByUserIdV2 instead.
 *
 * @summary Queries the list of works that a user has permission to view, including reports in workspaces and those shared through authorization.
 *
 * @param request QueryReadableResourcesListByUserIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryReadableResourcesListByUserIdResponse
 */
QueryReadableResourcesListByUserIdResponse Client::queryReadableResourcesListByUserIdWithOptions(const QueryReadableResourcesListByUserIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryReadableResourcesListByUserId"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryReadableResourcesListByUserIdResponse>();
}

/**
 * @deprecated OpenAPI QueryReadableResourcesListByUserId is deprecated, please use quickbi-public::2022-01-01::QueryReadableResourcesListByUserIdV2 instead.
 *
 * @summary Queries the list of works that a user has permission to view, including reports in workspaces and those shared through authorization.
 *
 * @param request QueryReadableResourcesListByUserIdRequest
 * @return QueryReadableResourcesListByUserIdResponse
 */
QueryReadableResourcesListByUserIdResponse Client::queryReadableResourcesListByUserId(const QueryReadableResourcesListByUserIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryReadableResourcesListByUserIdWithOptions(request, runtime);
}

/**
 * @summary Query list of works user has permission to view (new)
 *
 * @param request QueryReadableResourcesListByUserIdV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryReadableResourcesListByUserIdV2Response
 */
QueryReadableResourcesListByUserIdV2Response Client::queryReadableResourcesListByUserIdV2WithOptions(const QueryReadableResourcesListByUserIdV2Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasWorkType()) {
    query["WorkType"] = request.getWorkType();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryReadableResourcesListByUserIdV2"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryReadableResourcesListByUserIdV2Response>();
}

/**
 * @summary Query list of works user has permission to view (new)
 *
 * @param request QueryReadableResourcesListByUserIdV2Request
 * @return QueryReadableResourcesListByUserIdV2Response
 */
QueryReadableResourcesListByUserIdV2Response Client::queryReadableResourcesListByUserIdV2(const QueryReadableResourcesListByUserIdV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryReadableResourcesListByUserIdV2WithOptions(request, runtime);
}

/**
 * @summary Queries report performance logs.
 *
 * @param request QueryReportPerformanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryReportPerformanceResponse
 */
QueryReportPerformanceResponse Client::queryReportPerformanceWithOptions(const QueryReportPerformanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCostTimeAvgMin()) {
    query["CostTimeAvgMin"] = request.getCostTimeAvgMin();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQueryType()) {
    query["QueryType"] = request.getQueryType();
  }

  if (!!request.hasReportId()) {
    query["ReportId"] = request.getReportId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryReportPerformance"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryReportPerformanceResponse>();
}

/**
 * @summary Queries report performance logs.
 *
 * @param request QueryReportPerformanceRequest
 * @return QueryReportPerformanceResponse
 */
QueryReportPerformanceResponse Client::queryReportPerformance(const QueryReportPerformanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryReportPerformanceWithOptions(request, runtime);
}

/**
 * @summary Query the list of objects to which a work has been shared, returning only the sharing configurations that are still within their validity period.
 *
 * @param request QueryShareListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryShareListResponse
 */
QueryShareListResponse Client::queryShareListWithOptions(const QueryShareListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasReportId()) {
    query["ReportId"] = request.getReportId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryShareList"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryShareListResponse>();
}

/**
 * @summary Query the list of objects to which a work has been shared, returning only the sharing configurations that are still within their validity period.
 *
 * @param request QueryShareListRequest
 * @return QueryShareListResponse
 */
QueryShareListResponse Client::queryShareList(const QueryShareListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryShareListWithOptions(request, runtime);
}

/**
 * @summary You can call this operation to query the list of works authorized to a user.
 *
 * @param request QuerySharesToUserListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySharesToUserListResponse
 */
QuerySharesToUserListResponse Client::querySharesToUserListWithOptions(const QuerySharesToUserListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QuerySharesToUserList"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySharesToUserListResponse>();
}

/**
 * @summary You can call this operation to query the list of works authorized to a user.
 *
 * @param request QuerySharesToUserListRequest
 * @return QuerySharesToUserListResponse
 */
QuerySharesToUserListResponse Client::querySharesToUserList(const QuerySharesToUserListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySharesToUserListWithOptions(request, runtime);
}

/**
 * @summary Queries the permissions of a user on a Smart Q&A dataset.
 *
 * @param request QuerySmartqPermissionByCubeIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySmartqPermissionByCubeIdResponse
 */
QuerySmartqPermissionByCubeIdResponse Client::querySmartqPermissionByCubeIdWithOptions(const QuerySmartqPermissionByCubeIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCubeId()) {
    query["CubeId"] = request.getCubeId();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QuerySmartqPermissionByCubeId"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySmartqPermissionByCubeIdResponse>();
}

/**
 * @summary Queries the permissions of a user on a Smart Q&A dataset.
 *
 * @param request QuerySmartqPermissionByCubeIdRequest
 * @return QuerySmartqPermissionByCubeIdResponse
 */
QuerySmartqPermissionByCubeIdResponse Client::querySmartqPermissionByCubeId(const QuerySmartqPermissionByCubeIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySmartqPermissionByCubeIdWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a specified ticket for logon-free embedded reports.
 *
 * @param request QueryTicketInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTicketInfoResponse
 */
QueryTicketInfoResponse Client::queryTicketInfoWithOptions(const QueryTicketInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTicket()) {
    query["Ticket"] = request.getTicket();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryTicketInfo"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTicketInfoResponse>();
}

/**
 * @summary Retrieves the details of a specified ticket for logon-free embedded reports.
 *
 * @param request QueryTicketInfoRequest
 * @return QueryTicketInfoResponse
 */
QueryTicketInfoResponse Client::queryTicketInfo(const QueryTicketInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryTicketInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the user ID based on the bound third-party account ID.
 *
 * @param request QueryUserByMobileAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryUserByMobileAccountResponse
 */
QueryUserByMobileAccountResponse Client::queryUserByMobileAccountWithOptions(const QueryUserByMobileAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMobileType()) {
    query["MobileType"] = request.getMobileType();
  }

  if (!!request.hasMobileUserId()) {
    query["MobileUserId"] = request.getMobileUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryUserByMobileAccount"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryUserByMobileAccountResponse>();
}

/**
 * @summary Queries the user ID based on the bound third-party account ID.
 *
 * @param request QueryUserByMobileAccountRequest
 * @return QueryUserByMobileAccountResponse
 */
QueryUserByMobileAccountResponse Client::queryUserByMobileAccount(const QueryUserByMobileAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryUserByMobileAccountWithOptions(request, runtime);
}

/**
 * @summary Queries the credit usage of users.
 *
 * @param request QueryUserCreditUsageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryUserCreditUsageResponse
 */
QueryUserCreditUsageResponse Client::queryUserCreditUsageWithOptions(const QueryUserCreditUsageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasUserGroupIds()) {
    query["UserGroupIds"] = request.getUserGroupIds();
  }

  if (!!request.hasUserIds()) {
    query["UserIds"] = request.getUserIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryUserCreditUsage"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryUserCreditUsageResponse>();
}

/**
 * @summary Queries the credit usage of users.
 *
 * @param request QueryUserCreditUsageRequest
 * @return QueryUserCreditUsageResponse
 */
QueryUserCreditUsageResponse Client::queryUserCreditUsage(const QueryUserCreditUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryUserCreditUsageWithOptions(request, runtime);
}

/**
 * @summary You can this operation to obtain information about child user groups under a specified parent user group.
 *
 * @param request QueryUserGroupListByParentIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryUserGroupListByParentIdResponse
 */
QueryUserGroupListByParentIdResponse Client::queryUserGroupListByParentIdWithOptions(const QueryUserGroupListByParentIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasParentUserGroupId()) {
    query["ParentUserGroupId"] = request.getParentUserGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryUserGroupListByParentId"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryUserGroupListByParentIdResponse>();
}

/**
 * @summary You can this operation to obtain information about child user groups under a specified parent user group.
 *
 * @param request QueryUserGroupListByParentIdRequest
 * @return QueryUserGroupListByParentIdResponse
 */
QueryUserGroupListByParentIdResponse Client::queryUserGroupListByParentId(const QueryUserGroupListByParentIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryUserGroupListByParentIdWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of members in a user group.
 *
 * @param request QueryUserGroupMemberRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryUserGroupMemberResponse
 */
QueryUserGroupMemberResponse Client::queryUserGroupMemberWithOptions(const QueryUserGroupMemberRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasUserGroupId()) {
    query["UserGroupId"] = request.getUserGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryUserGroupMember"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryUserGroupMemberResponse>();
}

/**
 * @summary Retrieves the list of members in a user group.
 *
 * @param request QueryUserGroupMemberRequest
 * @return QueryUserGroupMemberResponse
 */
QueryUserGroupMemberResponse Client::queryUserGroupMember(const QueryUserGroupMemberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryUserGroupMemberWithOptions(request, runtime);
}

/**
 * @summary Queries user information by Alibaba Cloud ID or Alibaba Cloud account name.
 *
 * @param request QueryUserInfoByAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryUserInfoByAccountResponse
 */
QueryUserInfoByAccountResponse Client::queryUserInfoByAccountWithOptions(const QueryUserInfoByAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccount()) {
    query["Account"] = request.getAccount();
  }

  if (!!request.hasParentAccountName()) {
    query["ParentAccountName"] = request.getParentAccountName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryUserInfoByAccount"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryUserInfoByAccountResponse>();
}

/**
 * @summary Queries user information by Alibaba Cloud ID or Alibaba Cloud account name.
 *
 * @param request QueryUserInfoByAccountRequest
 * @return QueryUserInfoByAccountResponse
 */
QueryUserInfoByAccountResponse Client::queryUserInfoByAccount(const QueryUserInfoByAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryUserInfoByAccountWithOptions(request, runtime);
}

/**
 * @summary Queries user information by user ID.
 *
 * @param request QueryUserInfoByUserIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryUserInfoByUserIdResponse
 */
QueryUserInfoByUserIdResponse Client::queryUserInfoByUserIdWithOptions(const QueryUserInfoByUserIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryUserInfoByUserId"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryUserInfoByUserIdResponse>();
}

/**
 * @summary Queries user information by user ID.
 *
 * @param request QueryUserInfoByUserIdRequest
 * @return QueryUserInfoByUserIdResponse
 */
QueryUserInfoByUserIdResponse Client::queryUserInfoByUserId(const QueryUserInfoByUserIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryUserInfoByUserIdWithOptions(request, runtime);
}

/**
 * @summary Queries the list of organization members.
 *
 * @param request QueryUserListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryUserListResponse
 */
QueryUserListResponse Client::queryUserListWithOptions(const QueryUserListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryUserList"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryUserListResponse>();
}

/**
 * @summary Queries the list of organization members.
 *
 * @param request QueryUserListRequest
 * @return QueryUserListResponse
 */
QueryUserListResponse Client::queryUserList(const QueryUserListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryUserListWithOptions(request, runtime);
}

/**
 * @summary Get the preset workspace role information for a specified workspace member.
 *
 * @param request QueryUserRoleInfoInWorkspaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryUserRoleInfoInWorkspaceResponse
 */
QueryUserRoleInfoInWorkspaceResponse Client::queryUserRoleInfoInWorkspaceWithOptions(const QueryUserRoleInfoInWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryUserRoleInfoInWorkspace"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryUserRoleInfoInWorkspaceResponse>();
}

/**
 * @summary Get the preset workspace role information for a specified workspace member.
 *
 * @param request QueryUserRoleInfoInWorkspaceRequest
 * @return QueryUserRoleInfoInWorkspaceResponse
 */
QueryUserRoleInfoInWorkspaceResponse Client::queryUserRoleInfoInWorkspace(const QueryUserRoleInfoInWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryUserRoleInfoInWorkspaceWithOptions(request, runtime);
}

/**
 * @summary Queries the list of member tag metadata in an organization.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryUserTagMetaListResponse
 */
QueryUserTagMetaListResponse Client::queryUserTagMetaListWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "QueryUserTagMetaList"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryUserTagMetaListResponse>();
}

/**
 * @summary Queries the list of member tag metadata in an organization.
 *
 * @return QueryUserTagMetaListResponse
 */
QueryUserTagMetaListResponse Client::queryUserTagMetaList() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryUserTagMetaListWithOptions(runtime);
}

/**
 * @summary Query the list of specific user tag values.
 *
 * @param request QueryUserTagValueListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryUserTagValueListResponse
 */
QueryUserTagValueListResponse Client::queryUserTagValueListWithOptions(const QueryUserTagValueListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryUserTagValueList"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryUserTagValueListResponse>();
}

/**
 * @summary Query the list of specific user tag values.
 *
 * @param request QueryUserTagValueListRequest
 * @return QueryUserTagValueListResponse
 */
QueryUserTagValueListResponse Client::queryUserTagValueList(const QueryUserTagValueListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryUserTagValueListWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a specified data work.
 *
 * @param request QueryWorksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryWorksResponse
 */
QueryWorksResponse Client::queryWorksWithOptions(const QueryWorksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorksId()) {
    query["WorksId"] = request.getWorksId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryWorks"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryWorksResponse>();
}

/**
 * @summary Queries the details of a specified data work.
 *
 * @param request QueryWorksRequest
 * @return QueryWorksResponse
 */
QueryWorksResponse Client::queryWorks(const QueryWorksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryWorksWithOptions(request, runtime);
}

/**
 * @summary Retrieves the lineage of a data work, including the datasets referenced by each component and the query field information. Currently, only dashboards, workbooks, and ad hoc queries are supported.
 *
 * @param request QueryWorksBloodRelationshipRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryWorksBloodRelationshipResponse
 */
QueryWorksBloodRelationshipResponse Client::queryWorksBloodRelationshipWithOptions(const QueryWorksBloodRelationshipRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorksId()) {
    query["WorksId"] = request.getWorksId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryWorksBloodRelationship"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryWorksBloodRelationshipResponse>();
}

/**
 * @summary Retrieves the lineage of a data work, including the datasets referenced by each component and the query field information. Currently, only dashboards, workbooks, and ad hoc queries are supported.
 *
 * @param request QueryWorksBloodRelationshipRequest
 * @return QueryWorksBloodRelationshipResponse
 */
QueryWorksBloodRelationshipResponse Client::queryWorksBloodRelationship(const QueryWorksBloodRelationshipRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryWorksBloodRelationshipWithOptions(request, runtime);
}

/**
 * @summary Queries all works in an organization. You can specify the work type.
 *
 * @param request QueryWorksByOrganizationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryWorksByOrganizationResponse
 */
QueryWorksByOrganizationResponse Client::queryWorksByOrganizationWithOptions(const QueryWorksByOrganizationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasThirdPartAuthFlag()) {
    query["ThirdPartAuthFlag"] = request.getThirdPartAuthFlag();
  }

  if (!!request.hasWorksType()) {
    query["WorksType"] = request.getWorksType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryWorksByOrganization"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryWorksByOrganizationResponse>();
}

/**
 * @summary Queries all works in an organization. You can specify the work type.
 *
 * @param request QueryWorksByOrganizationRequest
 * @return QueryWorksByOrganizationResponse
 */
QueryWorksByOrganizationResponse Client::queryWorksByOrganization(const QueryWorksByOrganizationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryWorksByOrganizationWithOptions(request, runtime);
}

/**
 * @summary Queries all works in a workspace under an organization. You can specify the type of work.
 *
 * @param request QueryWorksByWorkspaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryWorksByWorkspaceResponse
 */
QueryWorksByWorkspaceResponse Client::queryWorksByWorkspaceWithOptions(const QueryWorksByWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasThirdPartAuthFlag()) {
    query["ThirdPartAuthFlag"] = request.getThirdPartAuthFlag();
  }

  if (!!request.hasWorksType()) {
    query["WorksType"] = request.getWorksType();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryWorksByWorkspace"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryWorksByWorkspaceResponse>();
}

/**
 * @summary Queries all works in a workspace under an organization. You can specify the type of work.
 *
 * @param request QueryWorksByWorkspaceRequest
 * @return QueryWorksByWorkspaceResponse
 */
QueryWorksByWorkspaceResponse Client::queryWorksByWorkspace(const QueryWorksByWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryWorksByWorkspaceWithOptions(request, runtime);
}

/**
 * @summary Get Configuration Information for a Specified Workspace Role
 *
 * @param request QueryWorkspaceRoleConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryWorkspaceRoleConfigResponse
 */
QueryWorkspaceRoleConfigResponse Client::queryWorkspaceRoleConfigWithOptions(const QueryWorkspaceRoleConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRoleId()) {
    query["RoleId"] = request.getRoleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryWorkspaceRoleConfig"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryWorkspaceRoleConfigResponse>();
}

/**
 * @summary Get Configuration Information for a Specified Workspace Role
 *
 * @param request QueryWorkspaceRoleConfigRequest
 * @return QueryWorkspaceRoleConfigResponse
 */
QueryWorkspaceRoleConfigResponse Client::queryWorkspaceRoleConfig(const QueryWorkspaceRoleConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryWorkspaceRoleConfigWithOptions(request, runtime);
}

/**
 * @summary Query the list of members under a specified workspace.
 *
 * @param request QueryWorkspaceUserListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryWorkspaceUserListResponse
 */
QueryWorkspaceUserListResponse Client::queryWorkspaceUserListWithOptions(const QueryWorkspaceUserListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryWorkspaceUserList"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryWorkspaceUserListResponse>();
}

/**
 * @summary Query the list of members under a specified workspace.
 *
 * @param request QueryWorkspaceUserListRequest
 * @return QueryWorkspaceUserListResponse
 */
QueryWorkspaceUserListResponse Client::queryWorkspaceUserList(const QueryWorkspaceUserListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryWorkspaceUserListWithOptions(request, runtime);
}

/**
 * @summary You can customize the callback interface for approval processes to process Quick BI approval processes.
 *
 * @param request ResultCallbackRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResultCallbackResponse
 */
ResultCallbackResponse Client::resultCallbackWithOptions(const ResultCallbackRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApplicationId()) {
    query["ApplicationId"] = request.getApplicationId();
  }

  if (!!request.hasHandleReason()) {
    query["HandleReason"] = request.getHandleReason();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ResultCallback"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResultCallbackResponse>();
}

/**
 * @summary You can customize the callback interface for approval processes to process Quick BI approval processes.
 *
 * @param request ResultCallbackRequest
 * @return ResultCallbackResponse
 */
ResultCallbackResponse Client::resultCallback(const ResultCallbackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return resultCallbackWithOptions(request, runtime);
}

/**
 * @summary Add a user\\"s favorite work
 *
 * @param request SaveFavoritesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SaveFavoritesResponse
 */
SaveFavoritesResponse Client::saveFavoritesWithOptions(const SaveFavoritesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasWorksId()) {
    query["WorksId"] = request.getWorksId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SaveFavorites"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SaveFavoritesResponse>();
}

/**
 * @summary Add a user\\"s favorite work
 *
 * @param request SaveFavoritesRequest
 * @return SaveFavoritesResponse
 */
SaveFavoritesResponse Client::saveFavorites(const SaveFavoritesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return saveFavoritesWithOptions(request, runtime);
}

/**
 * @summary Set extra configuration for row and column permissions.
 *
 * @description > This interface only supports the new version of Quick BI\\"s row and column permission model. If you are still using the old row and column permissions, please migrate to the new row and column permission model before calling this interface. The steps to migrate to the new row and column permission model: In Organization Management --> Security Configuration --> Upgrade Row and Column Permissions to New Version, click **One-Click Upgrade** to upgrade to the new row-level permissions.
 *
 * @param request SetDataLevelPermissionExtraConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetDataLevelPermissionExtraConfigResponse
 */
SetDataLevelPermissionExtraConfigResponse Client::setDataLevelPermissionExtraConfigWithOptions(const SetDataLevelPermissionExtraConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCubeId()) {
    query["CubeId"] = request.getCubeId();
  }

  if (!!request.hasMissHitPolicy()) {
    query["MissHitPolicy"] = request.getMissHitPolicy();
  }

  if (!!request.hasRuleType()) {
    query["RuleType"] = request.getRuleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SetDataLevelPermissionExtraConfig"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetDataLevelPermissionExtraConfigResponse>();
}

/**
 * @summary Set extra configuration for row and column permissions.
 *
 * @description > This interface only supports the new version of Quick BI\\"s row and column permission model. If you are still using the old row and column permissions, please migrate to the new row and column permission model before calling this interface. The steps to migrate to the new row and column permission model: In Organization Management --> Security Configuration --> Upgrade Row and Column Permissions to New Version, click **One-Click Upgrade** to upgrade to the new row-level permissions.
 *
 * @param request SetDataLevelPermissionExtraConfigRequest
 * @return SetDataLevelPermissionExtraConfigResponse
 */
SetDataLevelPermissionExtraConfigResponse Client::setDataLevelPermissionExtraConfig(const SetDataLevelPermissionExtraConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setDataLevelPermissionExtraConfigWithOptions(request, runtime);
}

/**
 * @summary Set single dataset row and column permission configuration information (addition and update)
 *
 * @description > This interface only supports the new row and column permission model of Quick BI. If you are still using the old row and column permissions, please migrate to the new row and column permission model before calling this interface. Steps to migrate to the new row and column permission model: In Organization Management --> Security Configuration --> Upgrade Row and Column Permissions to New Version, click **One-Click Upgrade** to upgrade to the new row-level permissions.
 *
 * @param request SetDataLevelPermissionRuleConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetDataLevelPermissionRuleConfigResponse
 */
SetDataLevelPermissionRuleConfigResponse Client::setDataLevelPermissionRuleConfigWithOptions(const SetDataLevelPermissionRuleConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRuleModel()) {
    query["RuleModel"] = request.getRuleModel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SetDataLevelPermissionRuleConfig"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetDataLevelPermissionRuleConfigResponse>();
}

/**
 * @summary Set single dataset row and column permission configuration information (addition and update)
 *
 * @description > This interface only supports the new row and column permission model of Quick BI. If you are still using the old row and column permissions, please migrate to the new row and column permission model before calling this interface. Steps to migrate to the new row and column permission model: In Organization Management --> Security Configuration --> Upgrade Row and Column Permissions to New Version, click **One-Click Upgrade** to upgrade to the new row-level permissions.
 *
 * @param request SetDataLevelPermissionRuleConfigRequest
 * @return SetDataLevelPermissionRuleConfigResponse
 */
SetDataLevelPermissionRuleConfigResponse Client::setDataLevelPermissionRuleConfig(const SetDataLevelPermissionRuleConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setDataLevelPermissionRuleConfigWithOptions(request, runtime);
}

/**
 * @summary Sets the whitelist for the specified row-level permissions.
 *
 * @description > : You can only Quick BI the new row-column permission model. If you are still using the old row-column permission model, migrate to the new row-column permission model before you call this operation. To migrate row-level permissions to the new row-level permission model, perform the following steps: Choose Organizations> Security Configurations> Upgrade Row-Level Permissions. On the Upgrade Row-Level Permissions page, click **Upgrade**.
 *
 * @param request SetDataLevelPermissionWhiteListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetDataLevelPermissionWhiteListResponse
 */
SetDataLevelPermissionWhiteListResponse Client::setDataLevelPermissionWhiteListWithOptions(const SetDataLevelPermissionWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWhiteListModel()) {
    query["WhiteListModel"] = request.getWhiteListModel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SetDataLevelPermissionWhiteList"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetDataLevelPermissionWhiteListResponse>();
}

/**
 * @summary Sets the whitelist for the specified row-level permissions.
 *
 * @description > : You can only Quick BI the new row-column permission model. If you are still using the old row-column permission model, migrate to the new row-column permission model before you call this operation. To migrate row-level permissions to the new row-level permission model, perform the following steps: Choose Organizations> Security Configurations> Upgrade Row-Level Permissions. On the Upgrade Row-Level Permissions page, click **Upgrade**.
 *
 * @param request SetDataLevelPermissionWhiteListRequest
 * @return SetDataLevelPermissionWhiteListResponse
 */
SetDataLevelPermissionWhiteListResponse Client::setDataLevelPermissionWhiteList(const SetDataLevelPermissionWhiteListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setDataLevelPermissionWhiteListWithOptions(request, runtime);
}

/**
 * @summary Sets the credit limit for users.
 *
 * @param request SetUserCreditLimitRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetUserCreditLimitResponse
 */
SetUserCreditLimitResponse Client::setUserCreditLimitWithOptions(const SetUserCreditLimitRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCreditLimit()) {
    query["CreditLimit"] = request.getCreditLimit();
  }

  if (!!request.hasUserGroupIds()) {
    query["UserGroupIds"] = request.getUserGroupIds();
  }

  if (!!request.hasUserIds()) {
    query["UserIds"] = request.getUserIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SetUserCreditLimit"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetUserCreditLimitResponse>();
}

/**
 * @summary Sets the credit limit for users.
 *
 * @param request SetUserCreditLimitRequest
 * @return SetUserCreditLimitResponse
 */
SetUserCreditLimitResponse Client::setUserCreditLimit(const SetUserCreditLimitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setUserCreditLimitWithOptions(request, runtime);
}

/**
 * @summary Synchronize the question count permissions of a specified user to other users
 *
 * @param request SmartqAuthTransferRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SmartqAuthTransferResponse
 */
SmartqAuthTransferResponse Client::smartqAuthTransferWithOptions(const SmartqAuthTransferRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOriginUserId()) {
    query["OriginUserId"] = request.getOriginUserId();
  }

  if (!!request.hasTargetUserIds()) {
    query["TargetUserIds"] = request.getTargetUserIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SmartqAuthTransfer"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SmartqAuthTransferResponse>();
}

/**
 * @summary Synchronize the question count permissions of a specified user to other users
 *
 * @param request SmartqAuthTransferRequest
 * @return SmartqAuthTransferResponse
 */
SmartqAuthTransferResponse Client::smartqAuthTransfer(const SmartqAuthTransferRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return smartqAuthTransferWithOptions(request, runtime);
}

/**
 * @summary Manages authorizations for Intelligent Q&A in batches.
 *
 * @description Manages authorizations for Intelligent Q\\&A in batches. Granting an existing authorization is treated as a new grant operation. By default, an attempt to delete an authorization that does not exist is skipped and no audit log is recorded.
 *
 * @param request SmartqAuthorizeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SmartqAuthorizeResponse
 */
SmartqAuthorizeResponse Client::smartqAuthorizeWithOptions(const SmartqAuthorizeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCubeIds()) {
    query["CubeIds"] = request.getCubeIds();
  }

  if (!!request.hasExpireDay()) {
    query["ExpireDay"] = request.getExpireDay();
  }

  if (!!request.hasLlmCubeThemes()) {
    query["LlmCubeThemes"] = request.getLlmCubeThemes();
  }

  if (!!request.hasLlmCubes()) {
    query["LlmCubes"] = request.getLlmCubes();
  }

  if (!!request.hasOperationType()) {
    query["OperationType"] = request.getOperationType();
  }

  if (!!request.hasUserIds()) {
    query["UserIds"] = request.getUserIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SmartqAuthorize"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SmartqAuthorizeResponse>();
}

/**
 * @summary Manages authorizations for Intelligent Q&A in batches.
 *
 * @description Manages authorizations for Intelligent Q\\&A in batches. Granting an existing authorization is treated as a new grant operation. By default, an attempt to delete an authorization that does not exist is skipped and no audit log is recorded.
 *
 * @param request SmartqAuthorizeRequest
 * @return SmartqAuthorizeResponse
 */
SmartqAuthorizeResponse Client::smartqAuthorize(const SmartqAuthorizeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return smartqAuthorizeWithOptions(request, runtime);
}

/**
 * @summary Queries data by using the Smart Q&A feature.
 *
 * @description Note: When a user is authorized to call this API, the user can query data as a specified user by passing in the userId parameter.
 *
 * @param request SmartqQueryAbilityRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SmartqQueryAbilityResponse
 */
SmartqQueryAbilityResponse Client::smartqQueryAbilityWithOptions(const SmartqQueryAbilityRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCubeId()) {
    query["CubeId"] = request.getCubeId();
  }

  if (!!request.hasMultipleCubeIds()) {
    query["MultipleCubeIds"] = request.getMultipleCubeIds();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasUserQuestion()) {
    query["UserQuestion"] = request.getUserQuestion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SmartqQueryAbility"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SmartqQueryAbilityResponse>();
}

/**
 * @summary Queries data by using the Smart Q&A feature.
 *
 * @description Note: When a user is authorized to call this API, the user can query data as a specified user by passing in the userId parameter.
 *
 * @param request SmartqQueryAbilityRequest
 * @return SmartqQueryAbilityResponse
 */
SmartqQueryAbilityResponse Client::smartqQueryAbility(const SmartqQueryAbilityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return smartqQueryAbilityWithOptions(request, runtime);
}

/**
 * @summary Migrates a user group.
 *
 * @param request TransferUsergroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TransferUsergroupResponse
 */
TransferUsergroupResponse Client::transferUsergroupWithOptions(const TransferUsergroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasParentUserGroupId()) {
    query["ParentUserGroupId"] = request.getParentUserGroupId();
  }

  if (!!request.hasUserGroupId()) {
    query["UserGroupId"] = request.getUserGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TransferUsergroup"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TransferUsergroupResponse>();
}

/**
 * @summary Migrates a user group.
 *
 * @param request TransferUsergroupRequest
 * @return TransferUsergroupResponse
 */
TransferUsergroupResponse Client::transferUsergroup(const TransferUsergroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return transferUsergroupWithOptions(request, runtime);
}

/**
 * @summary Modifies the permission attributes of collaborative resource authorization.
 *
 * @param request UpdateAuthorizationAttributesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAuthorizationAttributesResponse
 */
UpdateAuthorizationAttributesResponse Client::updateAuthorizationAttributesWithOptions(const UpdateAuthorizationAttributesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEditPermissionType()) {
    query["EditPermissionType"] = request.getEditPermissionType();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasUsePermissionType()) {
    query["UsePermissionType"] = request.getUsePermissionType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAuthorizationAttributes"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAuthorizationAttributesResponse>();
}

/**
 * @summary Modifies the permission attributes of collaborative resource authorization.
 *
 * @param request UpdateAuthorizationAttributesRequest
 * @return UpdateAuthorizationAttributesResponse
 */
UpdateAuthorizationAttributesResponse Client::updateAuthorizationAttributes(const UpdateAuthorizationAttributesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAuthorizationAttributesWithOptions(request, runtime);
}

/**
 * @summary Updates a custom SQL dataset.
 *
 * @param request UpdateCubeBySqlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateCubeBySqlResponse
 */
UpdateCubeBySqlResponse Client::updateCubeBySqlWithOptions(const UpdateCubeBySqlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCubeId()) {
    query["CubeId"] = request.getCubeId();
  }

  if (!!request.hasCustomSql()) {
    query["CustomSql"] = request.getCustomSql();
  }

  if (!!request.hasDsId()) {
    query["DsId"] = request.getDsId();
  }

  if (!!request.hasPlaceholders()) {
    query["Placeholders"] = request.getPlaceholders();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateCubeBySql"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateCubeBySqlResponse>();
}

/**
 * @summary Updates a custom SQL dataset.
 *
 * @param request UpdateCubeBySqlRequest
 * @return UpdateCubeBySqlResponse
 */
UpdateCubeBySqlResponse Client::updateCubeBySql(const UpdateCubeBySqlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateCubeBySqlWithOptions(request, runtime);
}

/**
 * @summary Updates the row-level and column-level permission status for a dataset.
 *
 * @description > This API operation supports only the new row-level and column-level permission model in Quick BI. If you are using the old permission model, you must migrate to the new model before calling this operation. To migrate, navigate to Organization Management > Security Configuration > Upgrade to New Row-level and Column-level Permissions, and then click **One-click Upgrade**.
 *
 * @param request UpdateDataLevelPermissionStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataLevelPermissionStatusResponse
 */
UpdateDataLevelPermissionStatusResponse Client::updateDataLevelPermissionStatusWithOptions(const UpdateDataLevelPermissionStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCubeId()) {
    query["CubeId"] = request.getCubeId();
  }

  if (!!request.hasIsOpen()) {
    query["IsOpen"] = request.getIsOpen();
  }

  if (!!request.hasRuleType()) {
    query["RuleType"] = request.getRuleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateDataLevelPermissionStatus"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataLevelPermissionStatusResponse>();
}

/**
 * @summary Updates the row-level and column-level permission status for a dataset.
 *
 * @description > This API operation supports only the new row-level and column-level permission model in Quick BI. If you are using the old permission model, you must migrate to the new model before calling this operation. To migrate, navigate to Organization Management > Security Configuration > Upgrade to New Row-level and Column-level Permissions, and then click **One-click Upgrade**.
 *
 * @param request UpdateDataLevelPermissionStatusRequest
 * @return UpdateDataLevelPermissionStatusResponse
 */
UpdateDataLevelPermissionStatusResponse Client::updateDataLevelPermissionStatus(const UpdateDataLevelPermissionStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataLevelPermissionStatusWithOptions(request, runtime);
}

/**
 * @summary Modifies a data source configuration.
 *
 * @param request UpdateDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataSourceResponse
 */
UpdateDataSourceResponse Client::updateDataSourceWithOptions(const UpdateDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUpdateModel()) {
    query["UpdateModel"] = request.getUpdateModel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateDataSource"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataSourceResponse>();
}

/**
 * @summary Modifies a data source configuration.
 *
 * @param request UpdateDataSourceRequest
 * @return UpdateDataSourceResponse
 */
UpdateDataSourceResponse Client::updateDataSource(const UpdateDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataSourceWithOptions(request, runtime);
}

/**
 * @summary Updates the basic properties of a data source.
 *
 * @param request UpdateDataSourcePropertiesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataSourcePropertiesResponse
 */
UpdateDataSourcePropertiesResponse Client::updateDataSourcePropertiesWithOptions(const UpdateDataSourcePropertiesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasDsId()) {
    query["DsId"] = request.getDsId();
  }

  if (!!request.hasQuickBIOwnerId()) {
    query["QuickBIOwnerId"] = request.getQuickBIOwnerId();
  }

  if (!!request.hasShowName()) {
    query["ShowName"] = request.getShowName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateDataSourceProperties"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataSourcePropertiesResponse>();
}

/**
 * @summary Updates the basic properties of a data source.
 *
 * @param request UpdateDataSourcePropertiesRequest
 * @return UpdateDataSourcePropertiesResponse
 */
UpdateDataSourcePropertiesResponse Client::updateDataSourceProperties(const UpdateDataSourcePropertiesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataSourcePropertiesWithOptions(request, runtime);
}

/**
 * @summary Change the embedding status of a report, turn on embedding, or turn off embedding.
 *
 * @param request UpdateEmbeddedStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEmbeddedStatusResponse
 */
UpdateEmbeddedStatusResponse Client::updateEmbeddedStatusWithOptions(const UpdateEmbeddedStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasThirdPartAuthFlag()) {
    query["ThirdPartAuthFlag"] = request.getThirdPartAuthFlag();
  }

  if (!!request.hasWorksId()) {
    query["WorksId"] = request.getWorksId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateEmbeddedStatus"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEmbeddedStatusResponse>();
}

/**
 * @summary Change the embedding status of a report, turn on embedding, or turn off embedding.
 *
 * @param request UpdateEmbeddedStatusRequest
 * @return UpdateEmbeddedStatusResponse
 */
UpdateEmbeddedStatusResponse Client::updateEmbeddedStatus(const UpdateEmbeddedStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateEmbeddedStatusWithOptions(request, runtime);
}

/**
 * @summary Updates the personal identification number of a user.
 *
 * @param request UpdatePersonalICodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePersonalICodeResponse
 */
UpdatePersonalICodeResponse Client::updatePersonalICodeWithOptions(const UpdatePersonalICodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasQuickBIUserId()) {
    query["QuickBIUserId"] = request.getQuickBIUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdatePersonalICode"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePersonalICodeResponse>();
}

/**
 * @summary Updates the personal identification number of a user.
 *
 * @param request UpdatePersonalICodeRequest
 * @return UpdatePersonalICodeResponse
 */
UpdatePersonalICodeResponse Client::updatePersonalICode(const UpdatePersonalICodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updatePersonalICodeWithOptions(request, runtime);
}

/**
 * @summary Update the ticket quantity on the specified ticket used for the exemption embedded report.
 *
 * @param request UpdateTicketNumRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateTicketNumResponse
 */
UpdateTicketNumResponse Client::updateTicketNumWithOptions(const UpdateTicketNumRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTicket()) {
    query["Ticket"] = request.getTicket();
  }

  if (!!request.hasTicketNum()) {
    query["TicketNum"] = request.getTicketNum();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateTicketNum"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateTicketNumResponse>();
}

/**
 * @summary Update the ticket quantity on the specified ticket used for the exemption embedded report.
 *
 * @param request UpdateTicketNumRequest
 * @return UpdateTicketNumResponse
 */
UpdateTicketNumResponse Client::updateTicketNum(const UpdateTicketNumRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateTicketNumWithOptions(request, runtime);
}

/**
 * @summary Updates the information of a specified member in an organization.
 *
 * @param request UpdateUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateUserResponse
 */
UpdateUserResponse Client::updateUserWithOptions(const UpdateUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAdminUser()) {
    query["AdminUser"] = request.getAdminUser();
  }

  if (!!request.hasAuthAdminUser()) {
    query["AuthAdminUser"] = request.getAuthAdminUser();
  }

  if (!!request.hasCopilotModules()) {
    query["CopilotModules"] = request.getCopilotModules();
  }

  if (!!request.hasIsDeleted()) {
    query["IsDeleted"] = request.getIsDeleted();
  }

  if (!!request.hasNickName()) {
    query["NickName"] = request.getNickName();
  }

  if (!!request.hasRoleIds()) {
    query["RoleIds"] = request.getRoleIds();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasUserType()) {
    query["UserType"] = request.getUserType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateUser"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateUserResponse>();
}

/**
 * @summary Updates the information of a specified member in an organization.
 *
 * @param request UpdateUserRequest
 * @return UpdateUserResponse
 */
UpdateUserResponse Client::updateUser(const UpdateUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateUserWithOptions(request, runtime);
}

/**
 * @summary Updates information about a specified user group in an organization.
 *
 * @param request UpdateUserGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateUserGroupResponse
 */
UpdateUserGroupResponse Client::updateUserGroupWithOptions(const UpdateUserGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserGroupDescription()) {
    query["UserGroupDescription"] = request.getUserGroupDescription();
  }

  if (!!request.hasUserGroupId()) {
    query["UserGroupId"] = request.getUserGroupId();
  }

  if (!!request.hasUserGroupName()) {
    query["UserGroupName"] = request.getUserGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateUserGroup"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateUserGroupResponse>();
}

/**
 * @summary Updates information about a specified user group in an organization.
 *
 * @param request UpdateUserGroupRequest
 * @return UpdateUserGroupResponse
 */
UpdateUserGroupResponse Client::updateUserGroup(const UpdateUserGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateUserGroupWithOptions(request, runtime);
}

/**
 * @summary Updates the metadata of an organization member tag.
 *
 * @param request UpdateUserTagMetaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateUserTagMetaResponse
 */
UpdateUserTagMetaResponse Client::updateUserTagMetaWithOptions(const UpdateUserTagMetaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTagDescription()) {
    query["TagDescription"] = request.getTagDescription();
  }

  if (!!request.hasTagId()) {
    query["TagId"] = request.getTagId();
  }

  if (!!request.hasTagName()) {
    query["TagName"] = request.getTagName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateUserTagMeta"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateUserTagMetaResponse>();
}

/**
 * @summary Updates the metadata of an organization member tag.
 *
 * @param request UpdateUserTagMetaRequest
 * @return UpdateUserTagMetaResponse
 */
UpdateUserTagMetaResponse Client::updateUserTagMeta(const UpdateUserTagMetaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateUserTagMetaWithOptions(request, runtime);
}

/**
 * @summary Update the tag value of an organization member.
 *
 * @param request UpdateUserTagValueRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateUserTagValueResponse
 */
UpdateUserTagValueResponse Client::updateUserTagValueWithOptions(const UpdateUserTagValueRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTagId()) {
    query["TagId"] = request.getTagId();
  }

  if (!!request.hasTagValue()) {
    query["TagValue"] = request.getTagValue();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateUserTagValue"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateUserTagValueResponse>();
}

/**
 * @summary Update the tag value of an organization member.
 *
 * @param request UpdateUserTagValueRequest
 * @return UpdateUserTagValueResponse
 */
UpdateUserTagValueResponse Client::updateUserTagValue(const UpdateUserTagValueRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateUserTagValueWithOptions(request, runtime);
}

/**
 * @summary Modifies the role of a specified member in a workspace. Existing roles are overwritten.
 *
 * @param request UpdateWorkspaceUserRoleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateWorkspaceUserRoleResponse
 */
UpdateWorkspaceUserRoleResponse Client::updateWorkspaceUserRoleWithOptions(const UpdateWorkspaceUserRoleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRoleId()) {
    query["RoleId"] = request.getRoleId();
  }

  if (!!request.hasRoleIds()) {
    query["RoleIds"] = request.getRoleIds();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateWorkspaceUserRole"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateWorkspaceUserRoleResponse>();
}

/**
 * @summary Modifies the role of a specified member in a workspace. Existing roles are overwritten.
 *
 * @param request UpdateWorkspaceUserRoleRequest
 * @return UpdateWorkspaceUserRoleResponse
 */
UpdateWorkspaceUserRoleResponse Client::updateWorkspaceUserRole(const UpdateWorkspaceUserRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateWorkspaceUserRoleWithOptions(request, runtime);
}

/**
 * @summary Updates the roles of workspace members in batches. Existing roles are overwritten.
 *
 * @param request UpdateWorkspaceUsersRoleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateWorkspaceUsersRoleResponse
 */
UpdateWorkspaceUsersRoleResponse Client::updateWorkspaceUsersRoleWithOptions(const UpdateWorkspaceUsersRoleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRoleId()) {
    query["RoleId"] = request.getRoleId();
  }

  if (!!request.hasUserIds()) {
    query["UserIds"] = request.getUserIds();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateWorkspaceUsersRole"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateWorkspaceUsersRoleResponse>();
}

/**
 * @summary Updates the roles of workspace members in batches. Existing roles are overwritten.
 *
 * @param request UpdateWorkspaceUsersRoleRequest
 * @return UpdateWorkspaceUsersRoleResponse
 */
UpdateWorkspaceUsersRoleResponse Client::updateWorkspaceUsersRole(const UpdateWorkspaceUsersRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateWorkspaceUsersRoleWithOptions(request, runtime);
}

/**
 * @summary Make the user exit all user groups. This process is irreversible. Exercise caution when performing this operation.
 *
 * @param request WithdrawAllUserGroupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return WithdrawAllUserGroupsResponse
 */
WithdrawAllUserGroupsResponse Client::withdrawAllUserGroupsWithOptions(const WithdrawAllUserGroupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "WithdrawAllUserGroups"},
    {"version" , "2022-01-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<WithdrawAllUserGroupsResponse>();
}

/**
 * @summary Make the user exit all user groups. This process is irreversible. Exercise caution when performing this operation.
 *
 * @param request WithdrawAllUserGroupsRequest
 * @return WithdrawAllUserGroupsResponse
 */
WithdrawAllUserGroupsResponse Client::withdrawAllUserGroups(const WithdrawAllUserGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return withdrawAllUserGroupsWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace QuickbiPublic20220101