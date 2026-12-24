#include <darabonba/Core.hpp>
#include <alibabacloud/EdsUser20210308.hpp>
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
using namespace AlibabaCloud::EdsUser20210308::Models;
namespace AlibabaCloud
{
namespace EdsUser20210308
{

AlibabaCloud::EdsUser20210308::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "eds-user";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("eds-user", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Associates specified user groups with a specified logon policy.
 *
 * @param request AttachUserLoginPolicyUserGroupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AttachUserLoginPolicyUserGroupsResponse
 */
AttachUserLoginPolicyUserGroupsResponse Client::attachUserLoginPolicyUserGroupsWithOptions(const AttachUserLoginPolicyUserGroupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasPolicyId()) {
    query["PolicyId"] = request.getPolicyId();
  }

  if (!!request.hasUserGroupIds()) {
    query["UserGroupIds"] = request.getUserGroupIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AttachUserLoginPolicyUserGroups"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AttachUserLoginPolicyUserGroupsResponse>();
}

/**
 * @summary Associates specified user groups with a specified logon policy.
 *
 * @param request AttachUserLoginPolicyUserGroupsRequest
 * @return AttachUserLoginPolicyUserGroupsResponse
 */
AttachUserLoginPolicyUserGroupsResponse Client::attachUserLoginPolicyUserGroups(const AttachUserLoginPolicyUserGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return attachUserLoginPolicyUserGroupsWithOptions(request, runtime);
}

/**
 * @summary Grants SASE service authorization.
 *
 * @param request AuthorizeSaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AuthorizeSaseResponse
 */
AuthorizeSaseResponse Client::authorizeSaseWithOptions(const AuthorizeSaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AuthorizeSase"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AuthorizeSaseResponse>();
}

/**
 * @summary Grants SASE service authorization.
 *
 * @param request AuthorizeSaseRequest
 * @return AuthorizeSaseResponse
 */
AuthorizeSaseResponse Client::authorizeSase(const AuthorizeSaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return authorizeSaseWithOptions(request, runtime);
}

/**
 * @summary Deletes custom user properties in batches.
 *
 * @param request BatchDeleteUserPropertiesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchDeleteUserPropertiesResponse
 */
BatchDeleteUserPropertiesResponse Client::batchDeleteUserPropertiesWithOptions(const BatchDeleteUserPropertiesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasProperties()) {
    query["Properties"] = request.getProperties();
  }

  if (!!request.hasUsers()) {
    query["Users"] = request.getUsers();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BatchDeleteUserProperties"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchDeleteUserPropertiesResponse>();
}

/**
 * @summary Deletes custom user properties in batches.
 *
 * @param request BatchDeleteUserPropertiesRequest
 * @return BatchDeleteUserPropertiesResponse
 */
BatchDeleteUserPropertiesResponse Client::batchDeleteUserProperties(const BatchDeleteUserPropertiesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchDeleteUserPropertiesWithOptions(request, runtime);
}

/**
 * @summary Grants or revokes local administrator permissions on a cloud desktop for a convenience account.
 *
 * @description A convenience account with local administrator permissions can install software or modify specific system settings on the cloud desktop.
 *
 * @param request BatchSetDesktopManagerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchSetDesktopManagerResponse
 */
BatchSetDesktopManagerResponse Client::batchSetDesktopManagerWithOptions(const BatchSetDesktopManagerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasIsDesktopManager()) {
    body["IsDesktopManager"] = request.getIsDesktopManager();
  }

  if (!!request.hasUsers()) {
    body["Users"] = request.getUsers();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "BatchSetDesktopManager"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchSetDesktopManagerResponse>();
}

/**
 * @summary Grants or revokes local administrator permissions on a cloud desktop for a convenience account.
 *
 * @description A convenience account with local administrator permissions can install software or modify specific system settings on the cloud desktop.
 *
 * @param request BatchSetDesktopManagerRequest
 * @return BatchSetDesktopManagerResponse
 */
BatchSetDesktopManagerResponse Client::batchSetDesktopManager(const BatchSetDesktopManagerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchSetDesktopManagerWithOptions(request, runtime);
}

/**
 * @summary Sets custom user properties in batches.
 *
 * @param request BatchSetUserPropertiesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchSetUserPropertiesResponse
 */
BatchSetUserPropertiesResponse Client::batchSetUserPropertiesWithOptions(const BatchSetUserPropertiesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasProperties()) {
    query["Properties"] = request.getProperties();
  }

  if (!!request.hasUsers()) {
    query["Users"] = request.getUsers();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BatchSetUserProperties"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchSetUserPropertiesResponse>();
}

/**
 * @summary Sets custom user properties in batches.
 *
 * @param request BatchSetUserPropertiesRequest
 * @return BatchSetUserPropertiesResponse
 */
BatchSetUserPropertiesResponse Client::batchSetUserProperties(const BatchSetUserPropertiesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchSetUserPropertiesWithOptions(request, runtime);
}

/**
 * @summary Cancels SASE tasks.
 *
 * @param request CancelSaseTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelSaseTasksResponse
 */
CancelSaseTasksResponse Client::cancelSaseTasksWithOptions(const CancelSaseTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasTaskIds()) {
    query["TaskIds"] = request.getTaskIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelSaseTasks"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelSaseTasksResponse>();
}

/**
 * @summary Cancels SASE tasks.
 *
 * @param request CancelSaseTasksRequest
 * @return CancelSaseTasksResponse
 */
CancelSaseTasksResponse Client::cancelSaseTasks(const CancelSaseTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelSaseTasksWithOptions(request, runtime);
}

/**
 * @summary Modifies the logon password of a user in administrator activation mode.
 *
 * @param request ChangeUserPasswordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeUserPasswordResponse
 */
ChangeUserPasswordResponse Client::changeUserPasswordWithOptions(const ChangeUserPasswordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasEndUserId()) {
    body["EndUserId"] = request.getEndUserId();
  }

  if (!!request.hasNewPassword()) {
    body["NewPassword"] = request.getNewPassword();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ChangeUserPassword"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeUserPasswordResponse>();
}

/**
 * @summary Modifies the logon password of a user in administrator activation mode.
 *
 * @param request ChangeUserPasswordRequest
 * @return ChangeUserPasswordResponse
 */
ChangeUserPasswordResponse Client::changeUserPassword(const ChangeUserPasswordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return changeUserPasswordWithOptions(request, runtime);
}

/**
 * @summary Queries whether the current caller has SASE service authorization.
 *
 * @param request CheckSasePermissionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckSasePermissionResponse
 */
CheckSasePermissionResponse Client::checkSasePermissionWithOptions(const CheckSasePermissionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "CheckSasePermission"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckSasePermissionResponse>();
}

/**
 * @summary Queries whether the current caller has SASE service authorization.
 *
 * @param request CheckSasePermissionRequest
 * @return CheckSasePermissionResponse
 */
CheckSasePermissionResponse Client::checkSasePermission(const CheckSasePermissionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkSasePermissionWithOptions(request, runtime);
}

/**
 * @summary Queries the number of convenience accounts associated with a specified custom property.
 *
 * @param request CheckUsedPropertyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckUsedPropertyResponse
 */
CheckUsedPropertyResponse Client::checkUsedPropertyWithOptions(const CheckUsedPropertyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasPropertyId()) {
    query["PropertyId"] = request.getPropertyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckUsedProperty"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckUsedPropertyResponse>();
}

/**
 * @summary Queries the number of convenience accounts associated with a specified custom property.
 *
 * @param request CheckUsedPropertyRequest
 * @return CheckUsedPropertyResponse
 */
CheckUsedPropertyResponse Client::checkUsedProperty(const CheckUsedPropertyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkUsedPropertyWithOptions(request, runtime);
}

/**
 * @summary Queries the number of convenience accounts associated with a specified custom property value.
 *
 * @param request CheckUsedPropertyValueRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckUsedPropertyValueResponse
 */
CheckUsedPropertyValueResponse Client::checkUsedPropertyValueWithOptions(const CheckUsedPropertyValueRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasPropertyId()) {
    query["PropertyId"] = request.getPropertyId();
  }

  if (!!request.hasPropertyValueId()) {
    query["PropertyValueId"] = request.getPropertyValueId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckUsedPropertyValue"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckUsedPropertyValueResponse>();
}

/**
 * @summary Queries the number of convenience accounts associated with a specified custom property value.
 *
 * @param request CheckUsedPropertyValueRequest
 * @return CheckUsedPropertyValueResponse
 */
CheckUsedPropertyValueResponse Client::checkUsedPropertyValue(const CheckUsedPropertyValueRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkUsedPropertyValueWithOptions(request, runtime);
}

/**
 * @summary Creates a user group.
 *
 * @param request CreateGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateGroupResponse
 */
CreateGroupResponse Client::createGroupWithOptions(const CreateGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizType()) {
    query["BizType"] = request.getBizType();
  }

  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasParentGroupId()) {
    query["ParentGroupId"] = request.getParentGroupId();
  }

  if (!!request.hasSolutionId()) {
    query["SolutionId"] = request.getSolutionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateGroup"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGroupResponse>();
}

/**
 * @summary Creates a user group.
 *
 * @param request CreateGroupRequest
 * @return CreateGroupResponse
 */
CreateGroupResponse Client::createGroup(const CreateGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createGroupWithOptions(request, runtime);
}

/**
 * @summary Creates an organization.
 *
 * @param request CreateOrgRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateOrgResponse
 */
CreateOrgResponse Client::createOrgWithOptions(const CreateOrgRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasOrgName()) {
    query["OrgName"] = request.getOrgName();
  }

  if (!!request.hasParentOrgId()) {
    query["ParentOrgId"] = request.getParentOrgId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateOrg"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateOrgResponse>();
}

/**
 * @summary Creates an organization.
 *
 * @param request CreateOrgRequest
 * @return CreateOrgResponse
 */
CreateOrgResponse Client::createOrg(const CreateOrgRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createOrgWithOptions(request, runtime);
}

/**
 * @summary Creates a user property.
 *
 * @description - You can create up to 10 different properties under an Alibaba Cloud account. Each property includes a property key (PropertyKey) and multiple property values (PropertyValue).
 * - You can add up to 50 different property values to a single property.
 *
 * @param request CreatePropertyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePropertyResponse
 */
CreatePropertyResponse Client::createPropertyWithOptions(const CreatePropertyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasPropertyKey()) {
    body["PropertyKey"] = request.getPropertyKey();
  }

  if (!!request.hasPropertyValues()) {
    body["PropertyValues"] = request.getPropertyValues();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateProperty"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePropertyResponse>();
}

/**
 * @summary Creates a user property.
 *
 * @description - You can create up to 10 different properties under an Alibaba Cloud account. Each property includes a property key (PropertyKey) and multiple property values (PropertyValue).
 * - You can add up to 50 different property values to a single property.
 *
 * @param request CreatePropertyRequest
 * @return CreatePropertyResponse
 */
CreatePropertyResponse Client::createProperty(const CreatePropertyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createPropertyWithOptions(request, runtime);
}

/**
 * @summary Creates a resource group.
 *
 * @description The number of resource groups in each categorization is subject to the enterprise resource group quota limit. By default, a maximum of 20 resource groups are allowed for each categorization, but the quota limit configured for your enterprise may vary. If the quota limit is reached, the ExceedNumberQuota error is returned. You can invoke the DescribeResourceGroups operation to query the number of existing resource groups in the corresponding categorization.
 *
 * @param request CreateResourceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateResourceGroupResponse
 */
CreateResourceGroupResponse Client::createResourceGroupWithOptions(const CreateResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentType()) {
    query["AgentType"] = request.getAgentType();
  }

  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasEnableAliyunResourceGroup()) {
    query["EnableAliyunResourceGroup"] = request.getEnableAliyunResourceGroup();
  }

  if (!!request.hasIsResourceGroupWithOfficeSite()) {
    query["IsResourceGroupWithOfficeSite"] = request.getIsResourceGroupWithOfficeSite();
  }

  if (!!request.hasPlatform()) {
    query["Platform"] = request.getPlatform();
  }

  if (!!request.hasResourceClassification()) {
    query["ResourceClassification"] = request.getResourceClassification();
  }

  if (!!request.hasResourceGroupDescription()) {
    query["ResourceGroupDescription"] = request.getResourceGroupDescription();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateResourceGroup"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateResourceGroupResponse>();
}

/**
 * @summary Creates a resource group.
 *
 * @description The number of resource groups in each categorization is subject to the enterprise resource group quota limit. By default, a maximum of 20 resource groups are allowed for each categorization, but the quota limit configured for your enterprise may vary. If the quota limit is reached, the ExceedNumberQuota error is returned. You can invoke the DescribeResourceGroups operation to query the number of existing resource groups in the corresponding categorization.
 *
 * @param request CreateResourceGroupRequest
 * @return CreateResourceGroupResponse
 */
CreateResourceGroupResponse Client::createResourceGroup(const CreateResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Creates a convenience account for an end user.
 *
 * @description <props="china">A convenience account is an account system dedicated to Wuying Workspace, which is suitable for simple scenarios where you do not want to connect to an enterprise Active Directory (AD). The information of a convenience account includes the username, email address, and phone number. The username is required, and you must specify at least one of the email address and phone number.
 * <props="intl">A convenience account is an account system dedicated to Wuying Workspace, which is suitable for simple scenarios where you do not want to connect to an enterprise Active Directory (AD). The information of a convenience account includes the username and email address, both of which are required.
 *
 * @param request CreateUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateUsersResponse
 */
CreateUsersResponse Client::createUsersWithOptions(const CreateUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoLockTime()) {
    query["AutoLockTime"] = request.getAutoLockTime();
  }

  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasIsLocalAdmin()) {
    query["IsLocalAdmin"] = request.getIsLocalAdmin();
  }

  if (!!request.hasPasswordExpireDays()) {
    query["PasswordExpireDays"] = request.getPasswordExpireDays();
  }

  json body = {};
  if (!!request.hasPassword()) {
    body["Password"] = request.getPassword();
  }

  if (!!request.hasUsers()) {
    body["Users"] = request.getUsers();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateUsers"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateUsersResponse>();
}

/**
 * @summary Creates a convenience account for an end user.
 *
 * @description <props="china">A convenience account is an account system dedicated to Wuying Workspace, which is suitable for simple scenarios where you do not want to connect to an enterprise Active Directory (AD). The information of a convenience account includes the username, email address, and phone number. The username is required, and you must specify at least one of the email address and phone number.
 * <props="intl">A convenience account is an account system dedicated to Wuying Workspace, which is suitable for simple scenarios where you do not want to connect to an enterprise Active Directory (AD). The information of a convenience account includes the username and email address, both of which are required.
 *
 * @param request CreateUsersRequest
 * @return CreateUsersResponse
 */
CreateUsersResponse Client::createUsers(const CreateUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createUsersWithOptions(request, runtime);
}

/**
 * @summary Deletes a resource group.
 *
 * @param request DeleteResourceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteResourceGroupResponse
 */
DeleteResourceGroupResponse Client::deleteResourceGroupWithOptions(const DeleteResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceGroupIds()) {
    query["ResourceGroupIds"] = request.getResourceGroupIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteResourceGroup"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteResourceGroupResponse>();
}

/**
 * @summary Deletes a resource group.
 *
 * @param request DeleteResourceGroupRequest
 * @return DeleteResourceGroupResponse
 */
DeleteResourceGroupResponse Client::deleteResourceGroup(const DeleteResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Deletes the identity provider metadata of a specified SAML identity source.
 *
 * @param request DeleteSamlIdpMetadataRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSamlIdpMetadataResponse
 */
DeleteSamlIdpMetadataResponse Client::deleteSamlIdpMetadataWithOptions(const DeleteSamlIdpMetadataRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasIdpId()) {
    body["IdpId"] = request.getIdpId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteSamlIdpMetadata"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSamlIdpMetadataResponse>();
}

/**
 * @summary Deletes the identity provider metadata of a specified SAML identity source.
 *
 * @param request DeleteSamlIdpMetadataRequest
 * @return DeleteSamlIdpMetadataResponse
 */
DeleteSamlIdpMetadataResponse Client::deleteSamlIdpMetadata(const DeleteSamlIdpMetadataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSamlIdpMetadataWithOptions(request, runtime);
}

/**
 * @summary Dissociates a user from a user property.
 *
 * @param request DeleteUserPropertyValueRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUserPropertyValueResponse
 */
DeleteUserPropertyValueResponse Client::deleteUserPropertyValueWithOptions(const DeleteUserPropertyValueRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasPropertyId()) {
    body["PropertyId"] = request.getPropertyId();
  }

  if (!!request.hasPropertyValueId()) {
    body["PropertyValueId"] = request.getPropertyValueId();
  }

  if (!!request.hasUserId()) {
    body["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteUserPropertyValue"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUserPropertyValueResponse>();
}

/**
 * @summary Dissociates a user from a user property.
 *
 * @param request DeleteUserPropertyValueRequest
 * @return DeleteUserPropertyValueResponse
 */
DeleteUserPropertyValueResponse Client::deleteUserPropertyValue(const DeleteUserPropertyValueRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteUserPropertyValueWithOptions(request, runtime);
}

/**
 * @summary Queries the list of bound RAM user IDs.
 *
 * @param request DescribeBoundRamUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeBoundRamUsersResponse
 */
DescribeBoundRamUsersResponse Client::describeBoundRamUsersWithOptions(const DescribeBoundRamUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeBoundRamUsers"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeBoundRamUsersResponse>();
}

/**
 * @summary Queries the list of bound RAM user IDs.
 *
 * @param request DescribeBoundRamUsersRequest
 * @return DescribeBoundRamUsersResponse
 */
DescribeBoundRamUsersResponse Client::describeBoundRamUsers(const DescribeBoundRamUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeBoundRamUsersWithOptions(request, runtime);
}

/**
 * @summary Queries the members of a user group.
 *
 * @param request DescribeGroupUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGroupUserResponse
 */
DescribeGroupUserResponse Client::describeGroupUserWithOptions(const DescribeGroupUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizType()) {
    query["BizType"] = request.getBizType();
  }

  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasFilter()) {
    query["Filter"] = request.getFilter();
  }

  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSolutionId()) {
    query["SolutionId"] = request.getSolutionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGroupUser"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGroupUserResponse>();
}

/**
 * @summary Queries the members of a user group.
 *
 * @param request DescribeGroupUserRequest
 * @return DescribeGroupUserResponse
 */
DescribeGroupUserResponse Client::describeGroupUser(const DescribeGroupUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGroupUserWithOptions(request, runtime);
}

/**
 * @summary Queries user groups.
 *
 * @param request DescribeGroupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGroupsResponse
 */
DescribeGroupsResponse Client::describeGroupsWithOptions(const DescribeGroupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizType()) {
    query["BizType"] = request.getBizType();
  }

  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasExcludeAttachedLoginPolicyGroups()) {
    query["ExcludeAttachedLoginPolicyGroups"] = request.getExcludeAttachedLoginPolicyGroups();
  }

  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasIdpId()) {
    query["IdpId"] = request.getIdpId();
  }

  if (!!request.hasLoginPolicyId()) {
    query["LoginPolicyId"] = request.getLoginPolicyId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSolutionId()) {
    query["SolutionId"] = request.getSolutionId();
  }

  if (!!request.hasTransferFileNeedApproval()) {
    query["TransferFileNeedApproval"] = request.getTransferFileNeedApproval();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGroups"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGroupsResponse>();
}

/**
 * @summary Queries user groups.
 *
 * @param request DescribeGroupsRequest
 * @return DescribeGroupsResponse
 */
DescribeGroupsResponse Client::describeGroups(const DescribeGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGroupsWithOptions(request, runtime);
}

/**
 * @summary Queries the content of an API key.
 *
 * @param request DescribeKeyContentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeKeyContentResponse
 */
DescribeKeyContentResponse Client::describeKeyContentWithOptions(const DescribeKeyContentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyId()) {
    query["KeyId"] = request.getKeyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeKeyContent"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeKeyContentResponse>();
}

/**
 * @summary Queries the content of an API key.
 *
 * @param request DescribeKeyContentRequest
 * @return DescribeKeyContentResponse
 */
DescribeKeyContentResponse Client::describeKeyContent(const DescribeKeyContentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeKeyContentWithOptions(request, runtime);
}

/**
 * @summary Queries the virtual MFA devices bound to convenience accounts.
 *
 * @param request DescribeMfaDevicesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeMfaDevicesResponse
 */
DescribeMfaDevicesResponse Client::describeMfaDevicesWithOptions(const DescribeMfaDevicesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAdDomain()) {
    query["AdDomain"] = request.getAdDomain();
  }

  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasEndUserIds()) {
    query["EndUserIds"] = request.getEndUserIds();
  }

  if (!!request.hasFilter()) {
    query["Filter"] = request.getFilter();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSerialNumbers()) {
    query["SerialNumbers"] = request.getSerialNumbers();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeMfaDevices"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeMfaDevicesResponse>();
}

/**
 * @summary Queries the virtual MFA devices bound to convenience accounts.
 *
 * @param request DescribeMfaDevicesRequest
 * @return DescribeMfaDevicesResponse
 */
DescribeMfaDevicesResponse Client::describeMfaDevices(const DescribeMfaDevicesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeMfaDevicesWithOptions(request, runtime);
}

/**
 * @summary Queries subordinate organizations.
 *
 * @param request DescribeOrgByLayerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOrgByLayerResponse
 */
DescribeOrgByLayerResponse Client::describeOrgByLayerWithOptions(const DescribeOrgByLayerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasOrgName()) {
    body["OrgName"] = request.getOrgName();
  }

  if (!!request.hasParentOrgId()) {
    body["ParentOrgId"] = request.getParentOrgId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeOrgByLayer"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOrgByLayerResponse>();
}

/**
 * @summary Queries subordinate organizations.
 *
 * @param request DescribeOrgByLayerRequest
 * @return DescribeOrgByLayerResponse
 */
DescribeOrgByLayerResponse Client::describeOrgByLayer(const DescribeOrgByLayerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOrgByLayerWithOptions(request, runtime);
}

/**
 * @summary Queries the list of organizations.
 *
 * @description Organizations use a tree structure. The root organization ID is org-aliyun-wy-org-id.
 *
 * @param tmpReq DescribeOrgsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOrgsResponse
 */
DescribeOrgsResponse Client::describeOrgsWithOptions(const DescribeOrgsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeOrgsShrinkRequest request = DescribeOrgsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasShowExtras()) {
    request.setShowExtrasShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getShowExtras(), "ShowExtras", "json"));
  }

  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasIncludeOrgIds()) {
    query["IncludeOrgIds"] = request.getIncludeOrgIds();
  }

  if (!!request.hasIsQueryAllSubOrgs()) {
    query["IsQueryAllSubOrgs"] = request.getIsQueryAllSubOrgs();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrgName()) {
    query["OrgName"] = request.getOrgName();
  }

  if (!!request.hasParentOrgId()) {
    query["ParentOrgId"] = request.getParentOrgId();
  }

  if (!!request.hasShowExtrasShrink()) {
    query["ShowExtras"] = request.getShowExtrasShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeOrgs"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOrgsResponse>();
}

/**
 * @summary Queries the list of organizations.
 *
 * @description Organizations use a tree structure. The root organization ID is org-aliyun-wy-org-id.
 *
 * @param request DescribeOrgsRequest
 * @return DescribeOrgsResponse
 */
DescribeOrgsResponse Client::describeOrgs(const DescribeOrgsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOrgsWithOptions(request, runtime);
}

/**
 * @summary Queries resource groups.
 *
 * @param request DescribeResourceGroupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeResourceGroupsResponse
 */
DescribeResourceGroupsResponse Client::describeResourceGroupsWithOptions(const DescribeResourceGroupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentType()) {
    query["AgentType"] = request.getAgentType();
  }

  if (!!request.hasAliyunResourceGroupIds()) {
    query["AliyunResourceGroupIds"] = request.getAliyunResourceGroupIds();
  }

  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasNeedContainResourceGroupWithOfficeSite()) {
    query["NeedContainResourceGroupWithOfficeSite"] = request.getNeedContainResourceGroupWithOfficeSite();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPlatform()) {
    query["Platform"] = request.getPlatform();
  }

  if (!!request.hasResourceClassification()) {
    query["ResourceClassification"] = request.getResourceClassification();
  }

  if (!!request.hasResourceGroupIds()) {
    query["ResourceGroupIds"] = request.getResourceGroupIds();
  }

  if (!!request.hasResourceGroupName()) {
    query["ResourceGroupName"] = request.getResourceGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeResourceGroups"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeResourceGroupsResponse>();
}

/**
 * @summary Queries resource groups.
 *
 * @param request DescribeResourceGroupsRequest
 * @return DescribeResourceGroupsResponse
 */
DescribeResourceGroupsResponse Client::describeResourceGroups(const DescribeResourceGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeResourceGroupsWithOptions(request, runtime);
}

/**
 * @summary Queries applications.
 *
 * @param request DescribeThirdAppsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeThirdAppsResponse
 */
DescribeThirdAppsResponse Client::describeThirdAppsWithOptions(const DescribeThirdAppsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppKeys()) {
    query["AppKeys"] = request.getAppKeys();
  }

  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeThirdApps"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeThirdAppsResponse>();
}

/**
 * @summary Queries applications.
 *
 * @param request DescribeThirdAppsRequest
 * @return DescribeThirdAppsResponse
 */
DescribeThirdAppsResponse Client::describeThirdApps(const DescribeThirdAppsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeThirdAppsWithOptions(request, runtime);
}

/**
 * @summary Queries the basic information of a user.
 *
 * @param request DescribeUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeUserResponse
 */
DescribeUserResponse Client::describeUserWithOptions(const DescribeUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasEndUserId()) {
    query["EndUserId"] = request.getEndUserId();
  }

  if (!!request.hasRequireExtraAttributes()) {
    query["RequireExtraAttributes"] = request.getRequireExtraAttributes();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeUser"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeUserResponse>();
}

/**
 * @summary Queries the basic information of a user.
 *
 * @param request DescribeUserRequest
 * @return DescribeUserResponse
 */
DescribeUserResponse Client::describeUser(const DescribeUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeUserWithOptions(request, runtime);
}

/**
 * @summary Queries logon policies.
 *
 * @param request DescribeUserLoginPoliciesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeUserLoginPoliciesResponse
 */
DescribeUserLoginPoliciesResponse Client::describeUserLoginPoliciesWithOptions(const DescribeUserLoginPoliciesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPolicyIds()) {
    query["PolicyIds"] = request.getPolicyIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeUserLoginPolicies"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeUserLoginPoliciesResponse>();
}

/**
 * @summary Queries logon policies.
 *
 * @param request DescribeUserLoginPoliciesRequest
 * @return DescribeUserLoginPoliciesResponse
 */
DescribeUserLoginPoliciesResponse Client::describeUserLoginPolicies(const DescribeUserLoginPoliciesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeUserLoginPoliciesWithOptions(request, runtime);
}

/**
 * @summary Queries the information about convenience accounts, such as usernames, email addresses, and remarks.
 *
 * @param tmpReq DescribeUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeUsersResponse
 */
DescribeUsersResponse Client::describeUsersWithOptions(const DescribeUsersRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeUsersShrinkRequest request = DescribeUsersShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilterMap()) {
    request.setFilterMapShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilterMap(), "FilterMap", "json"));
  }

  if (!!tmpReq.hasFilterWithAssignedResource()) {
    request.setFilterWithAssignedResourceShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilterWithAssignedResource(), "FilterWithAssignedResource", "json"));
  }

  if (!!tmpReq.hasFilterWithAssignedResources()) {
    request.setFilterWithAssignedResourcesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilterWithAssignedResources(), "FilterWithAssignedResources", "json"));
  }

  if (!!tmpReq.hasShowExtras()) {
    request.setShowExtrasShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getShowExtras(), "ShowExtras", "json"));
  }

  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasFilter()) {
    query["Filter"] = request.getFilter();
  }

  if (!!request.hasFilterMapShrink()) {
    query["FilterMap"] = request.getFilterMapShrink();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  json body = {};
  if (!!request.hasBizType()) {
    body["BizType"] = request.getBizType();
  }

  if (!!request.hasEndUserIds()) {
    body["EndUserIds"] = request.getEndUserIds();
  }

  if (!!request.hasExcludeEndUserIds()) {
    body["ExcludeEndUserIds"] = request.getExcludeEndUserIds();
  }

  if (!!request.hasExcludeGroupId()) {
    body["ExcludeGroupId"] = request.getExcludeGroupId();
  }

  if (!!request.hasFilterWithAssignedResourceShrink()) {
    body["FilterWithAssignedResource"] = request.getFilterWithAssignedResourceShrink();
  }

  if (!!request.hasFilterWithAssignedResourcesShrink()) {
    body["FilterWithAssignedResources"] = request.getFilterWithAssignedResourcesShrink();
  }

  if (!!request.hasGroupId()) {
    body["GroupId"] = request.getGroupId();
  }

  if (!!request.hasIsQueryAllSubOrgs()) {
    body["IsQueryAllSubOrgs"] = request.getIsQueryAllSubOrgs();
  }

  if (!!request.hasOrgId()) {
    body["OrgId"] = request.getOrgId();
  }

  if (!!request.hasShowExtrasShrink()) {
    body["ShowExtras"] = request.getShowExtrasShrink();
  }

  if (!!request.hasSolutionId()) {
    body["SolutionId"] = request.getSolutionId();
  }

  if (!!request.hasStatus()) {
    body["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DescribeUsers"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeUsersResponse>();
}

/**
 * @summary Queries the information about convenience accounts, such as usernames, email addresses, and remarks.
 *
 * @param request DescribeUsersRequest
 * @return DescribeUsersResponse
 */
DescribeUsersResponse Client::describeUsers(const DescribeUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeUsersWithOptions(request, runtime);
}

/**
 * @summary Queries the basic information of users.
 *
 * @param request DescribeUsersBasicInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeUsersBasicInfoResponse
 */
DescribeUsersBasicInfoResponse Client::describeUsersBasicInfoWithOptions(const DescribeUsersBasicInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasEndUserIds()) {
    query["EndUserIds"] = request.getEndUserIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeUsersBasicInfo"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeUsersBasicInfoResponse>();
}

/**
 * @summary Queries the basic information of users.
 *
 * @param request DescribeUsersBasicInfoRequest
 * @return DescribeUsersBasicInfoResponse
 */
DescribeUsersBasicInfoResponse Client::describeUsersBasicInfo(const DescribeUsersBasicInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeUsersBasicInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the basic user information by WyId.
 *
 * @param request DescribeUsersBasicInfoByWyIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeUsersBasicInfoByWyIdResponse
 */
DescribeUsersBasicInfoByWyIdResponse Client::describeUsersBasicInfoByWyIdWithOptions(const DescribeUsersBasicInfoByWyIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasWyIds()) {
    query["WyIds"] = request.getWyIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeUsersBasicInfoByWyId"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeUsersBasicInfoByWyIdResponse>();
}

/**
 * @summary Queries the basic user information by WyId.
 *
 * @param request DescribeUsersBasicInfoByWyIdRequest
 * @return DescribeUsersBasicInfoByWyIdResponse
 */
DescribeUsersBasicInfoByWyIdResponse Client::describeUsersBasicInfoByWyId(const DescribeUsersBasicInfoByWyIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeUsersBasicInfoByWyIdWithOptions(request, runtime);
}

/**
 * @summary Dissociates the specified user groups from the logon policy.
 *
 * @param request DetachUserLoginPolicyUserGroupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DetachUserLoginPolicyUserGroupsResponse
 */
DetachUserLoginPolicyUserGroupsResponse Client::detachUserLoginPolicyUserGroupsWithOptions(const DetachUserLoginPolicyUserGroupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasUserGroupIds()) {
    query["UserGroupIds"] = request.getUserGroupIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DetachUserLoginPolicyUserGroups"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DetachUserLoginPolicyUserGroupsResponse>();
}

/**
 * @summary Dissociates the specified user groups from the logon policy.
 *
 * @param request DetachUserLoginPolicyUserGroupsRequest
 * @return DetachUserLoginPolicyUserGroupsResponse
 */
DetachUserLoginPolicyUserGroupsResponse Client::detachUserLoginPolicyUserGroups(const DetachUserLoginPolicyUserGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return detachUserLoginPolicyUserGroupsWithOptions(request, runtime);
}

/**
 * @summary Imports users from a file.
 *
 * @param request FileImportUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FileImportUsersResponse
 */
FileImportUsersResponse Client::fileImportUsersWithOptions(const FileImportUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAutoLockTime()) {
    body["AutoLockTime"] = request.getAutoLockTime();
  }

  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasFilePath()) {
    body["FilePath"] = request.getFilePath();
  }

  if (!!request.hasIsLocalAdmin()) {
    body["IsLocalAdmin"] = request.getIsLocalAdmin();
  }

  if (!!request.hasOwnerType()) {
    body["OwnerType"] = request.getOwnerType();
  }

  if (!!request.hasPasswordExpireDays()) {
    body["PasswordExpireDays"] = request.getPasswordExpireDays();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "FileImportUsers"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FileImportUsersResponse>();
}

/**
 * @summary Imports users from a file.
 *
 * @param request FileImportUsersRequest
 * @return FileImportUsersResponse
 */
FileImportUsersResponse Client::fileImportUsers(const FileImportUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return fileImportUsersWithOptions(request, runtime);
}

/**
 * @summary Queries convenience account information filtered by user property.
 *
 * @param tmpReq FilterUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FilterUsersResponse
 */
FilterUsersResponse Client::filterUsersWithOptions(const FilterUsersRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  FilterUsersShrinkRequest request = FilterUsersShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilterMap()) {
    request.setFilterMapShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilterMap(), "FilterMap", "json"));
  }

  if (!!tmpReq.hasOrderParam()) {
    request.setOrderParamShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOrderParam(), "OrderParam", "json"));
  }

  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasExcludeEndUserIds()) {
    query["ExcludeEndUserIds"] = request.getExcludeEndUserIds();
  }

  if (!!request.hasFilter()) {
    query["Filter"] = request.getFilter();
  }

  if (!!request.hasFilterMapShrink()) {
    query["FilterMap"] = request.getFilterMapShrink();
  }

  if (!!request.hasIncludeDesktopCount()) {
    query["IncludeDesktopCount"] = request.getIncludeDesktopCount();
  }

  if (!!request.hasIncludeDesktopGroupCount()) {
    query["IncludeDesktopGroupCount"] = request.getIncludeDesktopGroupCount();
  }

  if (!!request.hasIncludeEndUserIds()) {
    query["IncludeEndUserIds"] = request.getIncludeEndUserIds();
  }

  if (!!request.hasIncludeOrgInfo()) {
    query["IncludeOrgInfo"] = request.getIncludeOrgInfo();
  }

  if (!!request.hasIncludeSupportIdps()) {
    query["IncludeSupportIdps"] = request.getIncludeSupportIdps();
  }

  if (!!request.hasIsQueryAllSubOrgs()) {
    query["IsQueryAllSubOrgs"] = request.getIsQueryAllSubOrgs();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderParamShrink()) {
    query["OrderParam"] = request.getOrderParamShrink();
  }

  if (!!request.hasOrgId()) {
    query["OrgId"] = request.getOrgId();
  }

  if (!!request.hasOwnerType()) {
    query["OwnerType"] = request.getOwnerType();
  }

  if (!!request.hasPropertyFilterParam()) {
    query["PropertyFilterParam"] = request.getPropertyFilterParam();
  }

  if (!!request.hasPropertyKeyValueFilterParam()) {
    query["PropertyKeyValueFilterParam"] = request.getPropertyKeyValueFilterParam();
  }

  if (!!request.hasShowExtras()) {
    query["ShowExtras"] = request.getShowExtras();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "FilterUsers"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FilterUsersResponse>();
}

/**
 * @summary Queries convenience account information filtered by user property.
 *
 * @param request FilterUsersRequest
 * @return FilterUsersResponse
 */
FilterUsersResponse Client::filterUsers(const FilterUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return filterUsersWithOptions(request, runtime);
}

/**
 * @summary Retrieves the number of Active Directory (AD) users.
 *
 * @description For security purposes, you can lock convenience accounts. Locked convenience users cannot log on to Wuying terminals and therefore cannot access any Wuying cloud resources.
 * > You can call [DescribeUsers](https://help.aliyun.com/document_detail/283609.html) to query convenience account information. If the returned `Status` value is 0, the convenience account is not locked. If the `Status` value is 9, the convenience account is locked.
 *
 * @param request GetAdUsersCountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAdUsersCountResponse
 */
GetAdUsersCountResponse Client::getAdUsersCountWithOptions(const GetAdUsersCountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  json body = {};
  if (!!request.hasBizType()) {
    body["BizType"] = request.getBizType();
  }

  if (!!request.hasSolutionId()) {
    body["SolutionId"] = request.getSolutionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetAdUsersCount"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAdUsersCountResponse>();
}

/**
 * @summary Retrieves the number of Active Directory (AD) users.
 *
 * @description For security purposes, you can lock convenience accounts. Locked convenience users cannot log on to Wuying terminals and therefore cannot access any Wuying cloud resources.
 * > You can call [DescribeUsers](https://help.aliyun.com/document_detail/283609.html) to query convenience account information. If the returned `Status` value is 0, the convenience account is not locked. If the `Status` value is 9, the convenience account is locked.
 *
 * @param request GetAdUsersCountRequest
 * @return GetAdUsersCountResponse
 */
GetAdUsersCountResponse Client::getAdUsersCount(const GetAdUsersCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAdUsersCountWithOptions(request, runtime);
}

/**
 * @summary Retrieves the information of the currently logged-on administrator based on the authorization code.
 *
 * @param request GetManagerInfoByAuthCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetManagerInfoByAuthCodeResponse
 */
GetManagerInfoByAuthCodeResponse Client::getManagerInfoByAuthCodeWithOptions(const GetManagerInfoByAuthCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthCode()) {
    query["AuthCode"] = request.getAuthCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetManagerInfoByAuthCode"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetManagerInfoByAuthCodeResponse>();
}

/**
 * @summary Retrieves the information of the currently logged-on administrator based on the authorization code.
 *
 * @param request GetManagerInfoByAuthCodeRequest
 * @return GetManagerInfoByAuthCodeResponse
 */
GetManagerInfoByAuthCodeResponse Client::getManagerInfoByAuthCode(const GetManagerInfoByAuthCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getManagerInfoByAuthCodeWithOptions(request, runtime);
}

/**
 * @summary Queries the password configuration of a tenant.
 *
 * @param request GetTenantPasswordStrategyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTenantPasswordStrategyResponse
 */
GetTenantPasswordStrategyResponse Client::getTenantPasswordStrategyWithOptions(const GetTenantPasswordStrategyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTenantPasswordStrategy"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTenantPasswordStrategyResponse>();
}

/**
 * @summary Queries the password configuration of a tenant.
 *
 * @param request GetTenantPasswordStrategyRequest
 * @return GetTenantPasswordStrategyResponse
 */
GetTenantPasswordStrategyResponse Client::getTenantPasswordStrategy(const GetTenantPasswordStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTenantPasswordStrategyWithOptions(request, runtime);
}

/**
 * @summary Retrieves the total number of Wuying convenience users.
 *
 * @description For security purposes, you can lock convenience accounts. Locked convenience users cannot log on to Wuying terminals and therefore cannot access any Wuying cloud resources.
 * > You can call [DescribeUsers](https://help.aliyun.com/document_detail/283609.html) to query convenience account information. If the `Status` value in the returned data is 0, the convenience account is not locked. If the `Status` value is 9, the convenience account is locked.
 *
 * @param request GetUsersCountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUsersCountResponse
 */
GetUsersCountResponse Client::getUsersCountWithOptions(const GetUsersCountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  json body = {};
  if (!!request.hasBizType()) {
    body["BizType"] = request.getBizType();
  }

  if (!!request.hasSolutionId()) {
    body["SolutionId"] = request.getSolutionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetUsersCount"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUsersCountResponse>();
}

/**
 * @summary Retrieves the total number of Wuying convenience users.
 *
 * @description For security purposes, you can lock convenience accounts. Locked convenience users cannot log on to Wuying terminals and therefore cannot access any Wuying cloud resources.
 * > You can call [DescribeUsers](https://help.aliyun.com/document_detail/283609.html) to query convenience account information. If the `Status` value in the returned data is 0, the convenience account is not locked. If the `Status` value is 9, the convenience account is locked.
 *
 * @param request GetUsersCountRequest
 * @return GetUsersCountResponse
 */
GetUsersCountResponse Client::getUsersCount(const GetUsersCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getUsersCountWithOptions(request, runtime);
}

/**
 * @summary Initializes the organization ID.
 *
 * @param request InitTenantAliasRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return InitTenantAliasResponse
 */
InitTenantAliasResponse Client::initTenantAliasWithOptions(const InitTenantAliasRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "InitTenantAlias"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InitTenantAliasResponse>();
}

/**
 * @summary Initializes the organization ID.
 *
 * @param request InitTenantAliasRequest
 * @return InitTenantAliasResponse
 */
InitTenantAliasResponse Client::initTenantAlias(const InitTenantAliasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return initTenantAliasWithOptions(request, runtime);
}

/**
 * @summary Queries all AD workspaces for a tenant.
 *
 * @param request ListAdOfficeSitesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAdOfficeSitesResponse
 */
ListAdOfficeSitesResponse Client::listAdOfficeSitesWithOptions(const ListAdOfficeSitesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAdOfficeSites"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAdOfficeSitesResponse>();
}

/**
 * @summary Queries all AD workspaces for a tenant.
 *
 * @param request ListAdOfficeSitesRequest
 * @return ListAdOfficeSitesResponse
 */
ListAdOfficeSitesResponse Client::listAdOfficeSites(const ListAdOfficeSitesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAdOfficeSitesWithOptions(request, runtime);
}

/**
 * @summary Queries the list of user properties under the current account.
 *
 * @param request ListPropertyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPropertyResponse
 */
ListPropertyResponse Client::listPropertyWithOptions(const ListPropertyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListProperty"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPropertyResponse>();
}

/**
 * @summary Queries the list of user properties under the current account.
 *
 * @param request ListPropertyRequest
 * @return ListPropertyResponse
 */
ListPropertyResponse Client::listProperty(const ListPropertyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listPropertyWithOptions(request, runtime);
}

/**
 * @summary Queries the list of property values for a specific user property.
 *
 * @param request ListPropertyValueRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPropertyValueResponse
 */
ListPropertyValueResponse Client::listPropertyValueWithOptions(const ListPropertyValueRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasPropertyId()) {
    query["PropertyId"] = request.getPropertyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPropertyValue"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPropertyValueResponse>();
}

/**
 * @summary Queries the list of property values for a specific user property.
 *
 * @param request ListPropertyValueRequest
 * @return ListPropertyValueResponse
 */
ListPropertyValueResponse Client::listPropertyValue(const ListPropertyValueRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listPropertyValueWithOptions(request, runtime);
}

/**
 * @summary Locks the virtual MFA device bound to a convenience account.
 *
 * @description After the device is locked, the status of the virtual MFA device changes to LOCKED. When the corresponding convenience account logs on to a Wuying terminal through an office network with MFA enabled, the logon fails because the MFA device cannot be authenticated. You can call [UnlockMfaDevice](~~UnlockMfaDevice~~) to unlock the device.
 *
 * @param request LockMfaDeviceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LockMfaDeviceResponse
 */
LockMfaDeviceResponse Client::lockMfaDeviceWithOptions(const LockMfaDeviceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAdDomain()) {
    query["AdDomain"] = request.getAdDomain();
  }

  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasSerialNumber()) {
    query["SerialNumber"] = request.getSerialNumber();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "LockMfaDevice"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LockMfaDeviceResponse>();
}

/**
 * @summary Locks the virtual MFA device bound to a convenience account.
 *
 * @description After the device is locked, the status of the virtual MFA device changes to LOCKED. When the corresponding convenience account logs on to a Wuying terminal through an office network with MFA enabled, the logon fails because the MFA device cannot be authenticated. You can call [UnlockMfaDevice](~~UnlockMfaDevice~~) to unlock the device.
 *
 * @param request LockMfaDeviceRequest
 * @return LockMfaDeviceResponse
 */
LockMfaDeviceResponse Client::lockMfaDevice(const LockMfaDeviceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return lockMfaDeviceWithOptions(request, runtime);
}

/**
 * @summary Locks one or more convenience accounts. Locked convenience accounts cannot log on to cloud desktop terminals.
 *
 * @description For security purposes, you can lock convenience accounts. Locked convenience users cannot log on to cloud desktop terminals and therefore cannot access any cloud desktop resources.
 * > You can call [DescribeUsers](https://help.aliyun.com/document_detail/283609.html) to query convenience account information. If the `Status` value in the response is 0, the convenience account is not locked. If the `Status` value is 9, the convenience account is locked.
 *
 * @param request LockUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LockUsersResponse
 */
LockUsersResponse Client::lockUsersWithOptions(const LockUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasLogoutSession()) {
    query["LogoutSession"] = request.getLogoutSession();
  }

  json body = {};
  if (!!request.hasUsers()) {
    body["Users"] = request.getUsers();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "LockUsers"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LockUsersResponse>();
}

/**
 * @summary Locks one or more convenience accounts. Locked convenience accounts cannot log on to cloud desktop terminals.
 *
 * @description For security purposes, you can lock convenience accounts. Locked convenience users cannot log on to cloud desktop terminals and therefore cannot access any cloud desktop resources.
 * > You can call [DescribeUsers](https://help.aliyun.com/document_detail/283609.html) to query convenience account information. If the `Status` value in the response is 0, the convenience account is not locked. If the `Status` value is 9, the convenience account is locked.
 *
 * @param request LockUsersRequest
 * @return LockUsersResponse
 */
LockUsersResponse Client::lockUsers(const LockUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return lockUsersWithOptions(request, runtime);
}

/**
 * @summary Updates the name and description of a user group.
 *
 * @param request ModifyGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyGroupResponse
 */
ModifyGroupResponse Client::modifyGroupWithOptions(const ModifyGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasNewGroupName()) {
    query["NewGroupName"] = request.getNewGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyGroup"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyGroupResponse>();
}

/**
 * @summary Updates the name and description of a user group.
 *
 * @param request ModifyGroupRequest
 * @return ModifyGroupResponse
 */
ModifyGroupResponse Client::modifyGroup(const ModifyGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyGroupWithOptions(request, runtime);
}

/**
 * @summary Modifies the status of an identity source.
 *
 * @param request ModifyIdpStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyIdpStatusResponse
 */
ModifyIdpStatusResponse Client::modifyIdpStatusWithOptions(const ModifyIdpStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasIdpId()) {
    query["IdpId"] = request.getIdpId();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyIdpStatus"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyIdpStatusResponse>();
}

/**
 * @summary Modifies the status of an identity source.
 *
 * @param request ModifyIdpStatusRequest
 * @return ModifyIdpStatusResponse
 */
ModifyIdpStatusResponse Client::modifyIdpStatus(const ModifyIdpStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyIdpStatusWithOptions(request, runtime);
}

/**
 * @summary Enables or disables the logon method for a specified identity source.
 *
 * @param request ModifyLoginMethodStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyLoginMethodStatusResponse
 */
ModifyLoginMethodStatusResponse Client::modifyLoginMethodStatusWithOptions(const ModifyLoginMethodStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasEnable()) {
    query["Enable"] = request.getEnable();
  }

  if (!!request.hasIdpId()) {
    query["IdpId"] = request.getIdpId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyLoginMethodStatus"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyLoginMethodStatusResponse>();
}

/**
 * @summary Enables or disables the logon method for a specified identity source.
 *
 * @param request ModifyLoginMethodStatusRequest
 * @return ModifyLoginMethodStatusResponse
 */
ModifyLoginMethodStatusResponse Client::modifyLoginMethodStatus(const ModifyLoginMethodStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyLoginMethodStatusWithOptions(request, runtime);
}

/**
 * @summary Updates an organization.
 *
 * @param request ModifyOrgRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyOrgResponse
 */
ModifyOrgResponse Client::modifyOrgWithOptions(const ModifyOrgRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasOrgId()) {
    query["OrgId"] = request.getOrgId();
  }

  if (!!request.hasOrgName()) {
    query["OrgName"] = request.getOrgName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyOrg"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyOrgResponse>();
}

/**
 * @summary Updates an organization.
 *
 * @param request ModifyOrgRequest
 * @return ModifyOrgResponse
 */
ModifyOrgResponse Client::modifyOrg(const ModifyOrgRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyOrgWithOptions(request, runtime);
}

/**
 * @summary Updates the contact information of a convenience account.
 *
 * @param request ModifyUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyUserResponse
 */
ModifyUserResponse Client::modifyUserWithOptions(const ModifyUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasEmail()) {
    query["Email"] = request.getEmail();
  }

  if (!!request.hasEndUserId()) {
    query["EndUserId"] = request.getEndUserId();
  }

  if (!!request.hasPhone()) {
    query["Phone"] = request.getPhone();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyUser"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyUserResponse>();
}

/**
 * @summary Updates the contact information of a convenience account.
 *
 * @param request ModifyUserRequest
 * @return ModifyUserResponse
 */
ModifyUserResponse Client::modifyUser(const ModifyUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyUserWithOptions(request, runtime);
}

/**
 * @summary Updates the basic information of a user.
 *
 * @param request ModifyUserBasicInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyUserBasicInfoResponse
 */
ModifyUserBasicInfoResponse Client::modifyUserBasicInfoWithOptions(const ModifyUserBasicInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasEmail()) {
    query["Email"] = request.getEmail();
  }

  if (!!request.hasEndUserId()) {
    query["EndUserId"] = request.getEndUserId();
  }

  if (!!request.hasPhone()) {
    query["Phone"] = request.getPhone();
  }

  if (!!request.hasRealNickName()) {
    query["RealNickName"] = request.getRealNickName();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyUserBasicInfo"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyUserBasicInfoResponse>();
}

/**
 * @summary Updates the basic information of a user.
 *
 * @param request ModifyUserBasicInfoRequest
 * @return ModifyUserBasicInfoResponse
 */
ModifyUserBasicInfoResponse Client::modifyUserBasicInfo(const ModifyUserBasicInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyUserBasicInfoWithOptions(request, runtime);
}

/**
 * @summary Modifies the order of logon policies. The request parameters provide the policy IDs arranged in the target order.
 *
 * @param request ModifyUserLoginPolicyOrderRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyUserLoginPolicyOrderResponse
 */
ModifyUserLoginPolicyOrderResponse Client::modifyUserLoginPolicyOrderWithOptions(const ModifyUserLoginPolicyOrderRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasPolicyIds()) {
    query["PolicyIds"] = request.getPolicyIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyUserLoginPolicyOrder"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyUserLoginPolicyOrderResponse>();
}

/**
 * @summary Modifies the order of logon policies. The request parameters provide the policy IDs arranged in the target order.
 *
 * @param request ModifyUserLoginPolicyOrderRequest
 * @return ModifyUserLoginPolicyOrderResponse
 */
ModifyUserLoginPolicyOrderResponse Client::modifyUserLoginPolicyOrder(const ModifyUserLoginPolicyOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyUserLoginPolicyOrderWithOptions(request, runtime);
}

/**
 * @summary Sets the password expiration period in days for the specified users in batches.
 *
 * @param request ModifyUserPasswordExpireDaysRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyUserPasswordExpireDaysResponse
 */
ModifyUserPasswordExpireDaysResponse Client::modifyUserPasswordExpireDaysWithOptions(const ModifyUserPasswordExpireDaysRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasEndUserIds()) {
    body["EndUserIds"] = request.getEndUserIds();
  }

  if (!!request.hasPasswordExpireDays()) {
    body["PasswordExpireDays"] = request.getPasswordExpireDays();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyUserPasswordExpireDays"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyUserPasswordExpireDaysResponse>();
}

/**
 * @summary Sets the password expiration period in days for the specified users in batches.
 *
 * @param request ModifyUserPasswordExpireDaysRequest
 * @return ModifyUserPasswordExpireDaysResponse
 */
ModifyUserPasswordExpireDaysResponse Client::modifyUserPasswordExpireDays(const ModifyUserPasswordExpireDaysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyUserPasswordExpireDaysWithOptions(request, runtime);
}

/**
 * @summary Modifies the logon policy.
 *
 * @param request ModifyUserPolicyBasicInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyUserPolicyBasicInfoResponse
 */
ModifyUserPolicyBasicInfoResponse Client::modifyUserPolicyBasicInfoWithOptions(const ModifyUserPolicyBasicInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPolicyId()) {
    query["PolicyId"] = request.getPolicyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyUserPolicyBasicInfo"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyUserPolicyBasicInfoResponse>();
}

/**
 * @summary Modifies the logon policy.
 *
 * @param request ModifyUserPolicyBasicInfoRequest
 * @return ModifyUserPolicyBasicInfoResponse
 */
ModifyUserPolicyBasicInfoResponse Client::modifyUserPolicyBasicInfo(const ModifyUserPolicyBasicInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyUserPolicyBasicInfoWithOptions(request, runtime);
}

/**
 * @summary Moves an organization.
 *
 * @param request MoveOrgRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return MoveOrgResponse
 */
MoveOrgResponse Client::moveOrgWithOptions(const MoveOrgRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasNewParentOrgId()) {
    body["NewParentOrgId"] = request.getNewParentOrgId();
  }

  if (!!request.hasOrgId()) {
    body["OrgId"] = request.getOrgId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "MoveOrg"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<MoveOrgResponse>();
}

/**
 * @summary Moves an organization.
 *
 * @param request MoveOrgRequest
 * @return MoveOrgResponse
 */
MoveOrgResponse Client::moveOrg(const MoveOrgRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return moveOrgWithOptions(request, runtime);
}

/**
 * @summary Moves users to the target organizational structure.
 *
 * @param request MoveUserOrgRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return MoveUserOrgResponse
 */
MoveUserOrgResponse Client::moveUserOrgWithOptions(const MoveUserOrgRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasEndUserIds()) {
    body["EndUserIds"] = request.getEndUserIds();
  }

  if (!!request.hasOrgId()) {
    body["OrgId"] = request.getOrgId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "MoveUserOrg"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<MoveUserOrgResponse>();
}

/**
 * @summary Moves users to the target organizational structure.
 *
 * @param request MoveUserOrgRequest
 * @return MoveUserOrgResponse
 */
MoveUserOrgResponse Client::moveUserOrg(const MoveUserOrgRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return moveUserOrgWithOptions(request, runtime);
}

/**
 * @summary Processes keys.
 *
 * @param request OperateThirdAppSecretsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OperateThirdAppSecretsResponse
 */
OperateThirdAppSecretsResponse Client::operateThirdAppSecretsWithOptions(const OperateThirdAppSecretsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasOperateType()) {
    query["OperateType"] = request.getOperateType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OperateThirdAppSecrets"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OperateThirdAppSecretsResponse>();
}

/**
 * @summary Processes keys.
 *
 * @param request OperateThirdAppSecretsRequest
 * @return OperateThirdAppSecretsResponse
 */
OperateThirdAppSecretsResponse Client::operateThirdAppSecrets(const OperateThirdAppSecretsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return operateThirdAppSecretsWithOptions(request, runtime);
}

/**
 * @summary Prepares MCP delegated access authorization for cloud desktop pool resources for a specified end user. If the user does not exist, automatic creation of a convenience account is performed and a delegated access credential is issued.
 *
 * @param tmpReq PrepareMcpAuthorizationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PrepareMcpAuthorizationResponse
 */
PrepareMcpAuthorizationResponse Client::prepareMcpAuthorizationWithOptions(const PrepareMcpAuthorizationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  PrepareMcpAuthorizationShrinkRequest request = PrepareMcpAuthorizationShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResource()) {
    request.setResourceShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResource(), "Resource", "json"));
  }

  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasEndUserId()) {
    body["EndUserId"] = request.getEndUserId();
  }

  if (!!request.hasExpiration()) {
    body["Expiration"] = request.getExpiration();
  }

  if (!!request.hasResourceShrink()) {
    body["Resource"] = request.getResourceShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "PrepareMcpAuthorization"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PrepareMcpAuthorizationResponse>();
}

/**
 * @summary Prepares MCP delegated access authorization for cloud desktop pool resources for a specified end user. If the user does not exist, automatic creation of a convenience account is performed and a delegated access credential is issued.
 *
 * @param request PrepareMcpAuthorizationRequest
 * @return PrepareMcpAuthorizationResponse
 */
PrepareMcpAuthorizationResponse Client::prepareMcpAuthorization(const PrepareMcpAuthorizationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return prepareMcpAuthorizationWithOptions(request, runtime);
}

/**
 * @summary Queries the user synchronization status.
 *
 * @param request QuerySyncStatusByAliUidRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySyncStatusByAliUidResponse
 */
QuerySyncStatusByAliUidResponse Client::querySyncStatusByAliUidWithOptions(const QuerySyncStatusByAliUidRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QuerySyncStatusByAliUid"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySyncStatusByAliUidResponse>();
}

/**
 * @summary Queries the user synchronization status.
 *
 * @param request QuerySyncStatusByAliUidRequest
 * @return QuerySyncStatusByAliUidResponse
 */
QuerySyncStatusByAliUidResponse Client::querySyncStatusByAliUid(const QuerySyncStatusByAliUidRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySyncStatusByAliUidWithOptions(request, runtime);
}

/**
 * @summary Deletes one or more user groups. Batch operations are supported.
 *
 * @param request RemoveGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveGroupResponse
 */
RemoveGroupResponse Client::removeGroupWithOptions(const RemoveGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasGroupIds()) {
    query["GroupIds"] = request.getGroupIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveGroup"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveGroupResponse>();
}

/**
 * @summary Deletes one or more user groups. Batch operations are supported.
 *
 * @param request RemoveGroupRequest
 * @return RemoveGroupResponse
 */
RemoveGroupResponse Client::removeGroup(const RemoveGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeGroupWithOptions(request, runtime);
}

/**
 * @summary Deletes the virtual MFA device bound to a convenience user.
 *
 * @description Deleting the virtual MFA device bound to a convenience user unbinds the MFA device, which is equivalent to resetting or disabling the MFA device. The convenience user must bind a new virtual MFA device when logging on to the Wuying terminal.
 *
 * @param request RemoveMfaDeviceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveMfaDeviceResponse
 */
RemoveMfaDeviceResponse Client::removeMfaDeviceWithOptions(const RemoveMfaDeviceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAdDomain()) {
    query["AdDomain"] = request.getAdDomain();
  }

  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasSerialNumber()) {
    query["SerialNumber"] = request.getSerialNumber();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveMfaDevice"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveMfaDeviceResponse>();
}

/**
 * @summary Deletes the virtual MFA device bound to a convenience user.
 *
 * @description Deleting the virtual MFA device bound to a convenience user unbinds the MFA device, which is equivalent to resetting or disabling the MFA device. The convenience user must bind a new virtual MFA device when logging on to the Wuying terminal.
 *
 * @param request RemoveMfaDeviceRequest
 * @return RemoveMfaDeviceResponse
 */
RemoveMfaDeviceResponse Client::removeMfaDevice(const RemoveMfaDeviceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeMfaDeviceWithOptions(request, runtime);
}

/**
 * @summary Removes an organization.
 *
 * @param request RemoveOrgRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveOrgResponse
 */
RemoveOrgResponse Client::removeOrgWithOptions(const RemoveOrgRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasOrgId()) {
    body["OrgId"] = request.getOrgId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "RemoveOrg"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveOrgResponse>();
}

/**
 * @summary Removes an organization.
 *
 * @param request RemoveOrgRequest
 * @return RemoveOrgResponse
 */
RemoveOrgResponse Client::removeOrg(const RemoveOrgRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeOrgWithOptions(request, runtime);
}

/**
 * @summary Removes an organization and its child organizations.
 *
 * @param request RemoveOrgChildrenRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveOrgChildrenResponse
 */
RemoveOrgChildrenResponse Client::removeOrgChildrenWithOptions(const RemoveOrgChildrenRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasOrgId()) {
    body["OrgId"] = request.getOrgId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "RemoveOrgChildren"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveOrgChildrenResponse>();
}

/**
 * @summary Removes an organization and its child organizations.
 *
 * @param request RemoveOrgChildrenRequest
 * @return RemoveOrgChildrenResponse
 */
RemoveOrgChildrenResponse Client::removeOrgChildren(const RemoveOrgChildrenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeOrgChildrenWithOptions(request, runtime);
}

/**
 * @summary Deletes a set of user properties.
 *
 * @param request RemovePropertyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemovePropertyResponse
 */
RemovePropertyResponse Client::removePropertyWithOptions(const RemovePropertyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  json body = {};
  if (!!request.hasPropertyId()) {
    body["PropertyId"] = request.getPropertyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RemoveProperty"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemovePropertyResponse>();
}

/**
 * @summary Deletes a set of user properties.
 *
 * @param request RemovePropertyRequest
 * @return RemovePropertyResponse
 */
RemovePropertyResponse Client::removeProperty(const RemovePropertyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removePropertyWithOptions(request, runtime);
}

/**
 * @summary Deletes an application.
 *
 * @param request RemoveThirdAppsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveThirdAppsResponse
 */
RemoveThirdAppsResponse Client::removeThirdAppsWithOptions(const RemoveThirdAppsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppKeys()) {
    query["AppKeys"] = request.getAppKeys();
  }

  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveThirdApps"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveThirdAppsResponse>();
}

/**
 * @summary Deletes an application.
 *
 * @param request RemoveThirdAppsRequest
 * @return RemoveThirdAppsResponse
 */
RemoveThirdAppsResponse Client::removeThirdApps(const RemoveThirdAppsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeThirdAppsWithOptions(request, runtime);
}

/**
 * @summary Deletes a logon policy.
 *
 * @param request RemoveUserLoginPoliciesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveUserLoginPoliciesResponse
 */
RemoveUserLoginPoliciesResponse Client::removeUserLoginPoliciesWithOptions(const RemoveUserLoginPoliciesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasPolicyIds()) {
    query["PolicyIds"] = request.getPolicyIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveUserLoginPolicies"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveUserLoginPoliciesResponse>();
}

/**
 * @summary Deletes a logon policy.
 *
 * @param request RemoveUserLoginPoliciesRequest
 * @return RemoveUserLoginPoliciesResponse
 */
RemoveUserLoginPoliciesResponse Client::removeUserLoginPolicies(const RemoveUserLoginPoliciesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeUserLoginPoliciesWithOptions(request, runtime);
}

/**
 * @summary Deletes one or more convenience users.
 *
 * @param request RemoveUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveUsersResponse
 */
RemoveUsersResponse Client::removeUsersWithOptions(const RemoveUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUnbindDesktops()) {
    query["UnbindDesktops"] = request.getUnbindDesktops();
  }

  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasUsers()) {
    body["Users"] = request.getUsers();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RemoveUsers"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveUsersResponse>();
}

/**
 * @summary Deletes one or more convenience users.
 *
 * @param request RemoveUsersRequest
 * @return RemoveUsersResponse
 */
RemoveUsersResponse Client::removeUsers(const RemoveUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeUsersWithOptions(request, runtime);
}

/**
 * @summary Deletes an administrator.
 *
 * @param request RemoveWaIdsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveWaIdsResponse
 */
RemoveWaIdsResponse Client::removeWaIdsWithOptions(const RemoveWaIdsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasPlatform()) {
    query["Platform"] = request.getPlatform();
  }

  if (!!request.hasWaIds()) {
    query["WaIds"] = request.getWaIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveWaIds"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveWaIdsResponse>();
}

/**
 * @summary Deletes an administrator.
 *
 * @param request RemoveWaIdsRequest
 * @return RemoveWaIdsResponse
 */
RemoveWaIdsResponse Client::removeWaIds(const RemoveWaIdsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeWaIdsWithOptions(request, runtime);
}

/**
 * @summary Resets the password of a convenience user, including generating a password reset token and sending a password reset email to the email address of the convenience user.
 *
 * @param request ResetUserPasswordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResetUserPasswordResponse
 */
ResetUserPasswordResponse Client::resetUserPasswordWithOptions(const ResetUserPasswordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasNotifyType()) {
    body["NotifyType"] = request.getNotifyType();
  }

  if (!!request.hasUsers()) {
    body["Users"] = request.getUsers();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ResetUserPassword"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResetUserPasswordResponse>();
}

/**
 * @summary Resets the password of a convenience user, including generating a password reset token and sending a password reset email to the email address of the convenience user.
 *
 * @param request ResetUserPasswordRequest
 * @return ResetUserPasswordResponse
 */
ResetUserPasswordResponse Client::resetUserPassword(const ResetUserPasswordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return resetUserPasswordWithOptions(request, runtime);
}

/**
 * @summary Sets the tenant administrator status for a specified convenience account.
 *
 * @param request SetManagerUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetManagerUserResponse
 */
SetManagerUserResponse Client::setManagerUserWithOptions(const SetManagerUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasEndUserId()) {
    query["EndUserId"] = request.getEndUserId();
  }

  if (!!request.hasIsTenantManager()) {
    query["IsTenantManager"] = request.getIsTenantManager();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SetManagerUser"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetManagerUserResponse>();
}

/**
 * @summary Sets the tenant administrator status for a specified convenience account.
 *
 * @param request SetManagerUserRequest
 * @return SetManagerUserResponse
 */
SetManagerUserResponse Client::setManagerUser(const SetManagerUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setManagerUserWithOptions(request, runtime);
}

/**
 * @summary Sets custom user property values.
 *
 * @param request SetUserPropertiesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetUserPropertiesResponse
 */
SetUserPropertiesResponse Client::setUserPropertiesWithOptions(const SetUserPropertiesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasProperties()) {
    query["Properties"] = request.getProperties();
  }

  json body = {};
  if (!!request.hasUserId()) {
    body["UserId"] = request.getUserId();
  }

  if (!!request.hasUserName()) {
    body["UserName"] = request.getUserName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SetUserProperties"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetUserPropertiesResponse>();
}

/**
 * @summary Sets custom user property values.
 *
 * @param request SetUserPropertiesRequest
 * @return SetUserPropertiesResponse
 */
SetUserPropertiesResponse Client::setUserProperties(const SetUserPropertiesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setUserPropertiesWithOptions(request, runtime);
}

/**
 * @summary Associates a user property with a specified user.
 *
 * @param request SetUserPropertyValueRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetUserPropertyValueResponse
 */
SetUserPropertyValueResponse Client::setUserPropertyValueWithOptions(const SetUserPropertyValueRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasPropertyId()) {
    body["PropertyId"] = request.getPropertyId();
  }

  if (!!request.hasPropertyValueId()) {
    body["PropertyValueId"] = request.getPropertyValueId();
  }

  if (!!request.hasUserId()) {
    body["UserId"] = request.getUserId();
  }

  if (!!request.hasUserName()) {
    body["UserName"] = request.getUserName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SetUserPropertyValue"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetUserPropertyValueResponse>();
}

/**
 * @summary Associates a user property with a specified user.
 *
 * @param request SetUserPropertyValueRequest
 * @return SetUserPropertyValueResponse
 */
SetUserPropertyValueResponse Client::setUserPropertyValue(const SetUserPropertyValueRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setUserPropertyValueWithOptions(request, runtime);
}

/**
 * @summary Stops a user synchronization task.
 *
 * @param request StopSyncRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopSyncResponse
 */
StopSyncResponse Client::stopSyncWithOptions(const StopSyncRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAdDomain()) {
    query["AdDomain"] = request.getAdDomain();
  }

  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasIdpId()) {
    query["IdpId"] = request.getIdpId();
  }

  if (!!request.hasOfficeSiteId()) {
    query["OfficeSiteId"] = request.getOfficeSiteId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopSync"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopSyncResponse>();
}

/**
 * @summary Stops a user synchronization task.
 *
 * @param request StopSyncRequest
 * @return StopSyncResponse
 */
StopSyncResponse Client::stopSync(const StopSyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return stopSyncWithOptions(request, runtime);
}

/**
 * @summary Enables or disables the workspace logon feature.
 *
 * @param request SwitchOfficeSiteLoginRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SwitchOfficeSiteLoginResponse
 */
SwitchOfficeSiteLoginResponse Client::switchOfficeSiteLoginWithOptions(const SwitchOfficeSiteLoginRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasEnabled()) {
    query["Enabled"] = request.getEnabled();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SwitchOfficeSiteLogin"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SwitchOfficeSiteLoginResponse>();
}

/**
 * @summary Enables or disables the workspace logon feature.
 *
 * @param request SwitchOfficeSiteLoginRequest
 * @return SwitchOfficeSiteLoginResponse
 */
SwitchOfficeSiteLoginResponse Client::switchOfficeSiteLogin(const SwitchOfficeSiteLoginRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return switchOfficeSiteLoginWithOptions(request, runtime);
}

/**
 * @summary Synchronizes all education information.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return SyncAllEduInfoResponse
 */
SyncAllEduInfoResponse Client::syncAllEduInfoWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "SyncAllEduInfo"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SyncAllEduInfoResponse>();
}

/**
 * @summary Synchronizes all education information.
 *
 * @return SyncAllEduInfoResponse
 */
SyncAllEduInfoResponse Client::syncAllEduInfo() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return syncAllEduInfoWithOptions(runtime);
}

/**
 * @summary Transfers resources to a resource group.
 *
 * @param request TransferResourcesIntoGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TransferResourcesIntoGroupResponse
 */
TransferResourcesIntoGroupResponse Client::transferResourcesIntoGroupWithOptions(const TransferResourcesIntoGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasPlatform()) {
    query["Platform"] = request.getPlatform();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResources()) {
    query["Resources"] = request.getResources();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TransferResourcesIntoGroup"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TransferResourcesIntoGroupResponse>();
}

/**
 * @summary Transfers resources to a resource group.
 *
 * @param request TransferResourcesIntoGroupRequest
 * @return TransferResourcesIntoGroupResponse
 */
TransferResourcesIntoGroupResponse Client::transferResourcesIntoGroup(const TransferResourcesIntoGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return transferResourcesIntoGroupWithOptions(request, runtime);
}

/**
 * @summary Moves resources out of a resource group.
 *
 * @param request TransferResourcesOutofGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TransferResourcesOutofGroupResponse
 */
TransferResourcesOutofGroupResponse Client::transferResourcesOutofGroupWithOptions(const TransferResourcesOutofGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppRuleId()) {
    query["AppRuleId"] = request.getAppRuleId();
  }

  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasPlatform()) {
    query["Platform"] = request.getPlatform();
  }

  if (!!request.hasPolicyId()) {
    query["PolicyId"] = request.getPolicyId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResources()) {
    query["Resources"] = request.getResources();
  }

  if (!!request.hasTargetResourceGroupId()) {
    query["TargetResourceGroupId"] = request.getTargetResourceGroupId();
  }

  if (!!request.hasTimerId()) {
    query["TimerId"] = request.getTimerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TransferResourcesOutofGroup"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TransferResourcesOutofGroupResponse>();
}

/**
 * @summary Moves resources out of a resource group.
 *
 * @param request TransferResourcesOutofGroupRequest
 * @return TransferResourcesOutofGroupResponse
 */
TransferResourcesOutofGroupResponse Client::transferResourcesOutofGroup(const TransferResourcesOutofGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return transferResourcesOutofGroupWithOptions(request, runtime);
}

/**
 * @summary Transfers user resources.
 *
 * @param request TransferUserResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TransferUserResourcesResponse
 */
TransferUserResourcesResponse Client::transferUserResourcesWithOptions(const TransferUserResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasSourceUser()) {
    query["SourceUser"] = request.getSourceUser();
  }

  if (!!request.hasTargetUser()) {
    query["TargetUser"] = request.getTargetUser();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TransferUserResources"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TransferUserResourcesResponse>();
}

/**
 * @summary Transfers user resources.
 *
 * @param request TransferUserResourcesRequest
 * @return TransferUserResourcesResponse
 */
TransferUserResourcesResponse Client::transferUserResources(const TransferUserResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return transferUserResourcesWithOptions(request, runtime);
}

/**
 * @summary Unlocks the virtual MFA device bound to a convenience account.
 *
 * @param request UnlockMfaDeviceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnlockMfaDeviceResponse
 */
UnlockMfaDeviceResponse Client::unlockMfaDeviceWithOptions(const UnlockMfaDeviceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAdDomain()) {
    query["AdDomain"] = request.getAdDomain();
  }

  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasSerialNumber()) {
    query["SerialNumber"] = request.getSerialNumber();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UnlockMfaDevice"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnlockMfaDeviceResponse>();
}

/**
 * @summary Unlocks the virtual MFA device bound to a convenience account.
 *
 * @param request UnlockMfaDeviceRequest
 * @return UnlockMfaDeviceResponse
 */
UnlockMfaDeviceResponse Client::unlockMfaDevice(const UnlockMfaDeviceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unlockMfaDeviceWithOptions(request, runtime);
}

/**
 * @summary Unlocks one or more convenience users. Unlocked convenience users can log on to Wuying terminals.
 *
 * @description Locked convenience users cannot log on to Wuying terminals and therefore cannot access any Wuying cloud resources. To allow a convenience user to log on to a Wuying terminal, you must unlock the user first.
 * > You can call [DescribeUsers](https://help.aliyun.com/document_detail/283609.html) to query the information of convenience users. If the `Status` parameter in the response is 0, the convenience user is not locked. If the `Status` parameter is 9, the convenience user is locked.
 *
 * @param request UnlockUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnlockUsersResponse
 */
UnlockUsersResponse Client::unlockUsersWithOptions(const UnlockUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoLockTime()) {
    query["AutoLockTime"] = request.getAutoLockTime();
  }

  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  json body = {};
  if (!!request.hasUsers()) {
    body["Users"] = request.getUsers();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UnlockUsers"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnlockUsersResponse>();
}

/**
 * @summary Unlocks one or more convenience users. Unlocked convenience users can log on to Wuying terminals.
 *
 * @description Locked convenience users cannot log on to Wuying terminals and therefore cannot access any Wuying cloud resources. To allow a convenience user to log on to a Wuying terminal, you must unlock the user first.
 * > You can call [DescribeUsers](https://help.aliyun.com/document_detail/283609.html) to query the information of convenience users. If the `Status` parameter in the response is 0, the convenience user is not locked. If the `Status` parameter is 9, the convenience user is locked.
 *
 * @param request UnlockUsersRequest
 * @return UnlockUsersResponse
 */
UnlockUsersResponse Client::unlockUsers(const UnlockUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unlockUsersWithOptions(request, runtime);
}

/**
 * @summary Updates user properties.
 *
 * @param request UpdatePropertyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePropertyResponse
 */
UpdatePropertyResponse Client::updatePropertyWithOptions(const UpdatePropertyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  json body = {};
  if (!!request.hasPropertyId()) {
    body["PropertyId"] = request.getPropertyId();
  }

  if (!!request.hasPropertyKey()) {
    body["PropertyKey"] = request.getPropertyKey();
  }

  if (!!request.hasPropertyValues()) {
    body["PropertyValues"] = request.getPropertyValues();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateProperty"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePropertyResponse>();
}

/**
 * @summary Updates user properties.
 *
 * @param request UpdatePropertyRequest
 * @return UpdatePropertyResponse
 */
UpdatePropertyResponse Client::updateProperty(const UpdatePropertyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updatePropertyWithOptions(request, runtime);
}

/**
 * @summary Adds users to a user group in batches.
 *
 * @param request UserBatchJoinGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UserBatchJoinGroupResponse
 */
UserBatchJoinGroupResponse Client::userBatchJoinGroupWithOptions(const UserBatchJoinGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasEndUserIds()) {
    body["EndUserIds"] = request.getEndUserIds();
  }

  if (!!request.hasGroupId()) {
    body["GroupId"] = request.getGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UserBatchJoinGroup"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UserBatchJoinGroupResponse>();
}

/**
 * @summary Adds users to a user group in batches.
 *
 * @param request UserBatchJoinGroupRequest
 * @return UserBatchJoinGroupResponse
 */
UserBatchJoinGroupResponse Client::userBatchJoinGroup(const UserBatchJoinGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return userBatchJoinGroupWithOptions(request, runtime);
}

/**
 * @summary Removes multiple users from a user group.
 *
 * @param request UserBatchQuitGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UserBatchQuitGroupResponse
 */
UserBatchQuitGroupResponse Client::userBatchQuitGroupWithOptions(const UserBatchQuitGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBusinessChannel()) {
    body["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasEndUserIds()) {
    body["EndUserIds"] = request.getEndUserIds();
  }

  if (!!request.hasGroupId()) {
    body["GroupId"] = request.getGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UserBatchQuitGroup"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UserBatchQuitGroupResponse>();
}

/**
 * @summary Removes multiple users from a user group.
 *
 * @param request UserBatchQuitGroupRequest
 * @return UserBatchQuitGroupResponse
 */
UserBatchQuitGroupResponse Client::userBatchQuitGroup(const UserBatchQuitGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return userBatchQuitGroupWithOptions(request, runtime);
}

/**
 * @summary Checks whether the resource ownership in a resource group is unique.
 *
 * @param request VerifyResourceOwnershipUniqueRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifyResourceOwnershipUniqueResponse
 */
VerifyResourceOwnershipUniqueResponse Client::verifyResourceOwnershipUniqueWithOptions(const VerifyResourceOwnershipUniqueRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessChannel()) {
    query["BusinessChannel"] = request.getBusinessChannel();
  }

  if (!!request.hasResourceGroupIds()) {
    query["ResourceGroupIds"] = request.getResourceGroupIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "VerifyResourceOwnershipUnique"},
    {"version" , "2021-03-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifyResourceOwnershipUniqueResponse>();
}

/**
 * @summary Checks whether the resource ownership in a resource group is unique.
 *
 * @param request VerifyResourceOwnershipUniqueRequest
 * @return VerifyResourceOwnershipUniqueResponse
 */
VerifyResourceOwnershipUniqueResponse Client::verifyResourceOwnershipUnique(const VerifyResourceOwnershipUniqueRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return verifyResourceOwnershipUniqueWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace EdsUser20210308