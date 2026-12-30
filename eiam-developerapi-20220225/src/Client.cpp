#include <darabonba/Core.hpp>
#include <alibabacloud/EiamDeveloperapi20220225.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
#include <darabonba/Convert.hpp>
#include <darabonba/encode/Encoder.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::EiamDeveloperapi20220225::Models;
namespace AlibabaCloud
{
namespace EiamDeveloperapi20220225
{

AlibabaCloud::EiamDeveloperapi20220225::Client::Client(Config &config): OpenApiClient(config){
  string endpointSource_ = this->_endpoint;
  this->_productId = "Eiam-developerapi";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("eiam-developerapi", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
  map<string, string> userAgentMetadata_ = this->_attributeMap.hasKey() ?
      this->_attributeMap.getKey() : map<string, string>();
#ifdef DARABONBA_PRODUCT_VERSION
  userAgentMetadata_["productVersion"] = DARABONBA_PRODUCT_VERSION;
#else
  userAgentMetadata_["productVersion"] = "u";
#endif
  userAgentMetadata_["endpointSource"] = this->_endpoint.empty() ? "u" : (this->_endpoint != endpointSource_ ? "l" : "p");
  this->_attributeMap.setKey(userAgentMetadata_);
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
 * @summary Adds an EIAM account to multiple EIAM organizations as subordinate organizations. If the account already belongs to the specified organizations, no update is performed.
 *
 * @param request AddUserToOrganizationalUnitsRequest
 * @param headers AddUserToOrganizationalUnitsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddUserToOrganizationalUnitsResponse
 */
AddUserToOrganizationalUnitsResponse Client::addUserToOrganizationalUnitsWithOptions(const string &instanceId, const string &applicationId, const string &userId, const AddUserToOrganizationalUnitsRequest &request, const AddUserToOrganizationalUnitsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasOrganizationalUnitIds()) {
    body["organizationalUnitIds"] = request.getOrganizationalUnitIds();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddUserToOrganizationalUnits"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/users/" , Darabonba::Encode::Encoder::percentEncode(userId) , "/actions/addUserToOrganizationalUnits")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<AddUserToOrganizationalUnitsResponse>();
}

/**
 * @summary Adds an EIAM account to multiple EIAM organizations as subordinate organizations. If the account already belongs to the specified organizations, no update is performed.
 *
 * @param request AddUserToOrganizationalUnitsRequest
 * @return AddUserToOrganizationalUnitsResponse
 */
AddUserToOrganizationalUnitsResponse Client::addUserToOrganizationalUnits(const string &instanceId, const string &applicationId, const string &userId, const AddUserToOrganizationalUnitsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  AddUserToOrganizationalUnitsHeaders headers = AddUserToOrganizationalUnitsHeaders();
  return addUserToOrganizationalUnitsWithOptions(instanceId, applicationId, userId, request, headers, runtime);
}

/**
 * @summary Adds multiple EIAM accounts to an EIAM group. If an account already belongs to the group, no update is performed.
 *
 * @param request AddUsersToGroupRequest
 * @param headers AddUsersToGroupHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddUsersToGroupResponse
 */
AddUsersToGroupResponse Client::addUsersToGroupWithOptions(const string &instanceId, const string &applicationId, const string &groupId, const AddUsersToGroupRequest &request, const AddUsersToGroupHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasUserIds()) {
    body["userIds"] = request.getUserIds();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddUsersToGroup"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/groups/" , Darabonba::Encode::Encoder::percentEncode(groupId) , "/actions/addUsersToGroup")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<AddUsersToGroupResponse>();
}

/**
 * @summary Adds multiple EIAM accounts to an EIAM group. If an account already belongs to the group, no update is performed.
 *
 * @param request AddUsersToGroupRequest
 * @return AddUsersToGroupResponse
 */
AddUsersToGroupResponse Client::addUsersToGroup(const string &instanceId, const string &applicationId, const string &groupId, const AddUsersToGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  AddUsersToGroupHeaders headers = AddUsersToGroupHeaders();
  return addUsersToGroupWithOptions(instanceId, applicationId, groupId, request, headers, runtime);
}

/**
 * @summary Creates a group.
 *
 * @param request CreateGroupRequest
 * @param headers CreateGroupHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateGroupResponse
 */
CreateGroupResponse Client::createGroupWithOptions(const string &instanceId, const string &applicationId, const CreateGroupRequest &request, const CreateGroupHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGroupExternalId()) {
    body["groupExternalId"] = request.getGroupExternalId();
  }

  if (!!request.hasGroupName()) {
    body["groupName"] = request.getGroupName();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateGroup"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/groups")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<CreateGroupResponse>();
}

/**
 * @summary Creates a group.
 *
 * @param request CreateGroupRequest
 * @return CreateGroupResponse
 */
CreateGroupResponse Client::createGroup(const string &instanceId, const string &applicationId, const CreateGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateGroupHeaders headers = CreateGroupHeaders();
  return createGroupWithOptions(instanceId, applicationId, request, headers, runtime);
}

/**
 * @summary Creates an organizational unit under a specified organization.
 *
 * @param request CreateOrganizationalUnitRequest
 * @param headers CreateOrganizationalUnitHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateOrganizationalUnitResponse
 */
CreateOrganizationalUnitResponse Client::createOrganizationalUnitWithOptions(const string &instanceId, const string &applicationId, const CreateOrganizationalUnitRequest &request, const CreateOrganizationalUnitHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasOrganizationalUnitExternalId()) {
    body["organizationalUnitExternalId"] = request.getOrganizationalUnitExternalId();
  }

  if (!!request.hasOrganizationalUnitName()) {
    body["organizationalUnitName"] = request.getOrganizationalUnitName();
  }

  if (!!request.hasParentId()) {
    body["parentId"] = request.getParentId();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateOrganizationalUnit"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/organizationalUnits")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<CreateOrganizationalUnitResponse>();
}

/**
 * @summary Creates an organizational unit under a specified organization.
 *
 * @param request CreateOrganizationalUnitRequest
 * @return CreateOrganizationalUnitResponse
 */
CreateOrganizationalUnitResponse Client::createOrganizationalUnit(const string &instanceId, const string &applicationId, const CreateOrganizationalUnitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateOrganizationalUnitHeaders headers = CreateOrganizationalUnitHeaders();
  return createOrganizationalUnitWithOptions(instanceId, applicationId, request, headers, runtime);
}

/**
 * @summary Creates an EIAM account in a specified organization.
 *
 * @param request CreateUserRequest
 * @param headers CreateUserHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateUserResponse
 */
CreateUserResponse Client::createUserWithOptions(const string &instanceId, const string &applicationId, const CreateUserRequest &request, const CreateUserHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCustomFields()) {
    body["customFields"] = request.getCustomFields();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEmail()) {
    body["email"] = request.getEmail();
  }

  if (!!request.hasEmailVerified()) {
    body["emailVerified"] = request.getEmailVerified();
  }

  if (!!request.hasPassword()) {
    body["password"] = request.getPassword();
  }

  if (!!request.hasPasswordInitializationConfig()) {
    body["passwordInitializationConfig"] = request.getPasswordInitializationConfig();
  }

  if (!!request.hasPhoneNumber()) {
    body["phoneNumber"] = request.getPhoneNumber();
  }

  if (!!request.hasPhoneNumberVerified()) {
    body["phoneNumberVerified"] = request.getPhoneNumberVerified();
  }

  if (!!request.hasPhoneRegion()) {
    body["phoneRegion"] = request.getPhoneRegion();
  }

  if (!!request.hasPrimaryOrganizationalUnitId()) {
    body["primaryOrganizationalUnitId"] = request.getPrimaryOrganizationalUnitId();
  }

  if (!!request.hasUserExternalId()) {
    body["userExternalId"] = request.getUserExternalId();
  }

  if (!!request.hasUsername()) {
    body["username"] = request.getUsername();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateUser"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/users")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<CreateUserResponse>();
}

/**
 * @summary Creates an EIAM account in a specified organization.
 *
 * @param request CreateUserRequest
 * @return CreateUserResponse
 */
CreateUserResponse Client::createUser(const string &instanceId, const string &applicationId, const CreateUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateUserHeaders headers = CreateUserHeaders();
  return createUserWithOptions(instanceId, applicationId, request, headers, runtime);
}

/**
 * @summary Creates an account-specific credential.
 *
 * @description This API uses an access token issued by IDaaS for authentication and authorization.
 * Ensure that the access token has the permission to manage static credentials for the built-in Privileged Access Management (PAM) application in IDaaS.
 * > The corresponding scope is `urn:cloud:idaas:pam|credential:manage`.
 *
 * @param request CreateUserExclusiveCredentialRequest
 * @param headers CreateUserExclusiveCredentialHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateUserExclusiveCredentialResponse
 */
CreateUserExclusiveCredentialResponse Client::createUserExclusiveCredentialWithOptions(const string &instanceId, const CreateUserExclusiveCredentialRequest &request, const CreateUserExclusiveCredentialHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCredentialContent()) {
    body["credentialContent"] = request.getCredentialContent();
  }

  if (!!request.hasCredentialExternalId()) {
    body["credentialExternalId"] = request.getCredentialExternalId();
  }

  if (!!request.hasCredentialIdentifier()) {
    body["credentialIdentifier"] = request.getCredentialIdentifier();
  }

  if (!!request.hasCredentialName()) {
    body["credentialName"] = request.getCredentialName();
  }

  if (!!request.hasCredentialScenarioLabel()) {
    body["credentialScenarioLabel"] = request.getCredentialScenarioLabel();
  }

  if (!!request.hasCredentialType()) {
    body["credentialType"] = request.getCredentialType();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasReturnCiphertext()) {
    body["returnCiphertext"] = request.getReturnCiphertext();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateUserExclusiveCredential"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/credentials/_/actions/createUserExclusive")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<CreateUserExclusiveCredentialResponse>();
}

/**
 * @summary Creates an account-specific credential.
 *
 * @description This API uses an access token issued by IDaaS for authentication and authorization.
 * Ensure that the access token has the permission to manage static credentials for the built-in Privileged Access Management (PAM) application in IDaaS.
 * > The corresponding scope is `urn:cloud:idaas:pam|credential:manage`.
 *
 * @param request CreateUserExclusiveCredentialRequest
 * @return CreateUserExclusiveCredentialResponse
 */
CreateUserExclusiveCredentialResponse Client::createUserExclusiveCredential(const string &instanceId, const CreateUserExclusiveCredentialRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  CreateUserExclusiveCredentialHeaders headers = CreateUserExclusiveCredentialHeaders();
  return createUserExclusiveCredentialWithOptions(instanceId, request, headers, runtime);
}

/**
 * @summary Deletes a specified group.
 *
 * @param request DeleteGroupRequest
 * @param headers DeleteGroupHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteGroupResponse
 */
DeleteGroupResponse Client::deleteGroupWithOptions(const string &instanceId, const string &applicationId, const string &groupId, const DeleteGroupRequest &request, const DeleteGroupHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGroup"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/groups/" , Darabonba::Encode::Encoder::percentEncode(groupId))},
    {"method" , "DELETE"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<DeleteGroupResponse>();
}

/**
 * @summary Deletes a specified group.
 *
 * @param request DeleteGroupRequest
 * @return DeleteGroupResponse
 */
DeleteGroupResponse Client::deleteGroup(const string &instanceId, const string &applicationId, const string &groupId, const DeleteGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteGroupHeaders headers = DeleteGroupHeaders();
  return deleteGroupWithOptions(instanceId, applicationId, groupId, request, headers, runtime);
}

/**
 * @summary Deletes a specified organizational unit.
 *
 * @param request DeleteOrganizationalUnitRequest
 * @param headers DeleteOrganizationalUnitHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteOrganizationalUnitResponse
 */
DeleteOrganizationalUnitResponse Client::deleteOrganizationalUnitWithOptions(const string &instanceId, const string &applicationId, const string &organizationalUnitId, const DeleteOrganizationalUnitRequest &request, const DeleteOrganizationalUnitHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteOrganizationalUnit"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/organizationalUnits/" , Darabonba::Encode::Encoder::percentEncode(organizationalUnitId))},
    {"method" , "DELETE"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<DeleteOrganizationalUnitResponse>();
}

/**
 * @summary Deletes a specified organizational unit.
 *
 * @param request DeleteOrganizationalUnitRequest
 * @return DeleteOrganizationalUnitResponse
 */
DeleteOrganizationalUnitResponse Client::deleteOrganizationalUnit(const string &instanceId, const string &applicationId, const string &organizationalUnitId, const DeleteOrganizationalUnitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteOrganizationalUnitHeaders headers = DeleteOrganizationalUnitHeaders();
  return deleteOrganizationalUnitWithOptions(instanceId, applicationId, organizationalUnitId, request, headers, runtime);
}

/**
 * @summary Deletes an EIAM account.
 *
 * @param request DeleteUserRequest
 * @param headers DeleteUserHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUserResponse
 */
DeleteUserResponse Client::deleteUserWithOptions(const string &instanceId, const string &applicationId, const string &userId, const DeleteUserRequest &request, const DeleteUserHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteUser"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/users/" , Darabonba::Encode::Encoder::percentEncode(userId))},
    {"method" , "DELETE"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<DeleteUserResponse>();
}

/**
 * @summary Deletes an EIAM account.
 *
 * @param request DeleteUserRequest
 * @return DeleteUserResponse
 */
DeleteUserResponse Client::deleteUser(const string &instanceId, const string &applicationId, const string &userId, const DeleteUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DeleteUserHeaders headers = DeleteUserHeaders();
  return deleteUserWithOptions(instanceId, applicationId, userId, request, headers, runtime);
}

/**
 * @summary Disables an Employee Identity and Access Management (EIAM) account.
 *
 * @param request DisableUserRequest
 * @param headers DisableUserHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableUserResponse
 */
DisableUserResponse Client::disableUserWithOptions(const string &instanceId, const string &applicationId, const string &userId, const DisableUserRequest &request, const DisableUserHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableUser"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/users/" , Darabonba::Encode::Encoder::percentEncode(userId) , "/actions/disable")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<DisableUserResponse>();
}

/**
 * @summary Disables an Employee Identity and Access Management (EIAM) account.
 *
 * @param request DisableUserRequest
 * @return DisableUserResponse
 */
DisableUserResponse Client::disableUser(const string &instanceId, const string &applicationId, const string &userId, const DisableUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  DisableUserHeaders headers = DisableUserHeaders();
  return disableUserWithOptions(instanceId, applicationId, userId, request, headers, runtime);
}

/**
 * @summary Enables a specified EIAM account.
 *
 * @param request EnableUserRequest
 * @param headers EnableUserHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableUserResponse
 */
EnableUserResponse Client::enableUserWithOptions(const string &instanceId, const string &applicationId, const string &userId, const EnableUserRequest &request, const EnableUserHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableUser"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/users/" , Darabonba::Encode::Encoder::percentEncode(userId) , "/actions/enable")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<EnableUserResponse>();
}

/**
 * @summary Enables a specified EIAM account.
 *
 * @param request EnableUserRequest
 * @return EnableUserResponse
 */
EnableUserResponse Client::enableUser(const string &instanceId, const string &applicationId, const string &userId, const EnableUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  EnableUserHeaders headers = EnableUserHeaders();
  return enableUserWithOptions(instanceId, applicationId, userId, request, headers, runtime);
}

/**
 * @summary Retrieves a valid OAuth authentication token.
 *
 * @description This API performs authentication and authorization based on an access token issued by IDaaS.
 * Make sure that the access token you pass has the functional authorization to access the built-in Privileged Access Management (PAM) application in IDaaS and obtain authentication tokens.
 * > The corresponding scope is `urn:cloud:idaas:pam|authentication_token:obtain`.
 *
 * @param request FetchOAuthAuthenticationTokenRequest
 * @param headers FetchOAuthAuthenticationTokenHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return FetchOAuthAuthenticationTokenResponse
 */
FetchOAuthAuthenticationTokenResponse Client::fetchOAuthAuthenticationTokenWithOptions(const string &instanceId, const FetchOAuthAuthenticationTokenRequest &request, const FetchOAuthAuthenticationTokenHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCredentialProviderIdentifier()) {
    body["credentialProviderIdentifier"] = request.getCredentialProviderIdentifier();
  }

  if (!!request.hasCustomParameters()) {
    body["customParameters"] = request.getCustomParameters();
  }

  if (!!request.hasForceAuthentication()) {
    body["forceAuthentication"] = request.getForceAuthentication();
  }

  if (!!request.hasScope()) {
    body["scope"] = request.getScope();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "FetchOAuthAuthenticationToken"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/authenticationTokens/_/actions/fetchOAuthAccessToken")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<FetchOAuthAuthenticationTokenResponse>();
}

/**
 * @summary Retrieves a valid OAuth authentication token.
 *
 * @description This API performs authentication and authorization based on an access token issued by IDaaS.
 * Make sure that the access token you pass has the functional authorization to access the built-in Privileged Access Management (PAM) application in IDaaS and obtain authentication tokens.
 * > The corresponding scope is `urn:cloud:idaas:pam|authentication_token:obtain`.
 *
 * @param request FetchOAuthAuthenticationTokenRequest
 * @return FetchOAuthAuthenticationTokenResponse
 */
FetchOAuthAuthenticationTokenResponse Client::fetchOAuthAuthenticationToken(const string &instanceId, const FetchOAuthAuthenticationTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  FetchOAuthAuthenticationTokenHeaders headers = FetchOAuthAuthenticationTokenHeaders();
  return fetchOAuthAuthenticationTokenWithOptions(instanceId, request, headers, runtime);
}

/**
 * @summary Generates a device flow code.
 *
 * @param request GenerateDeviceCodeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateDeviceCodeResponse
 */
GenerateDeviceCodeResponse Client::generateDeviceCodeWithOptions(const string &instanceId, const string &applicationId, const GenerateDeviceCodeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasScope()) {
    query["scope"] = request.getScope();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GenerateDeviceCode"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/oauth2/device/code")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<GenerateDeviceCodeResponse>();
}

/**
 * @summary Generates a device flow code.
 *
 * @param request GenerateDeviceCodeRequest
 * @return GenerateDeviceCodeResponse
 */
GenerateDeviceCodeResponse Client::generateDeviceCode(const string &instanceId, const string &applicationId, const GenerateDeviceCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return generateDeviceCodeWithOptions(instanceId, applicationId, request, headers, runtime);
}

/**
 * @summary Generates a JWT authentication token.
 *
 * @description This API performs authentication and authorization based on an access token issued by IDaaS.
 * Make sure that the passed access token has the functional authorization to access the built-in Privileged Access Management (PAM) application of IDaaS and obtain authentication tokens.
 * > The corresponding scope is `urn:cloud:idaas:pam|authentication_token:obtain`.
 *
 * @param request GenerateJwtAuthenticationTokenRequest
 * @param headers GenerateJwtAuthenticationTokenHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateJwtAuthenticationTokenResponse
 */
GenerateJwtAuthenticationTokenResponse Client::generateJwtAuthenticationTokenWithOptions(const string &instanceId, const GenerateJwtAuthenticationTokenRequest &request, const GenerateJwtAuthenticationTokenHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAudiences()) {
    body["audiences"] = request.getAudiences();
  }

  if (!!request.hasCredentialProviderIdentifier()) {
    body["credentialProviderIdentifier"] = request.getCredentialProviderIdentifier();
  }

  if (!!request.hasCustomClaims()) {
    body["customClaims"] = request.getCustomClaims();
  }

  if (!!request.hasExpiration()) {
    body["expiration"] = request.getExpiration();
  }

  if (!!request.hasIncludeDerivedShortToken()) {
    body["includeDerivedShortToken"] = request.getIncludeDerivedShortToken();
  }

  if (!!request.hasIssuer()) {
    body["issuer"] = request.getIssuer();
  }

  if (!!request.hasSubject()) {
    body["subject"] = request.getSubject();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GenerateJwtAuthenticationToken"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/authenticationTokens/_/actions/generateJwt")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<GenerateJwtAuthenticationTokenResponse>();
}

/**
 * @summary Generates a JWT authentication token.
 *
 * @description This API performs authentication and authorization based on an access token issued by IDaaS.
 * Make sure that the passed access token has the functional authorization to access the built-in Privileged Access Management (PAM) application of IDaaS and obtain authentication tokens.
 * > The corresponding scope is `urn:cloud:idaas:pam|authentication_token:obtain`.
 *
 * @param request GenerateJwtAuthenticationTokenRequest
 * @return GenerateJwtAuthenticationTokenResponse
 */
GenerateJwtAuthenticationTokenResponse Client::generateJwtAuthenticationToken(const string &instanceId, const GenerateJwtAuthenticationTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GenerateJwtAuthenticationTokenHeaders headers = GenerateJwtAuthenticationTokenHeaders();
  return generateJwtAuthenticationTokenWithOptions(instanceId, request, headers, runtime);
}

/**
 * @summary Generates an access token for an application in a specified IDaaS EIAM instance by using credential information.
 *
 * @description Supported grant types: authorization code, device flow, refresh token, client credentials, and password.
 * ### 1. Authorization code grant (Authorization Code)
 * Applicable scenario: Standard OAuth 2.0 authorization code flow, suitable for web applications with frontend interaction.
 * Call example:
 *  ```
 * POST /v2/{instanceId}/{applicationId}/oauth2/token
 * Content-Type: application/x-www-form-urlencoded
 * grant_type=authorization_code
 * &code={authorization_code}
 * &redirect_uri={redirect_uri}
 * &client_id={client_id}
 * &client_secret={client_secret}
 *  ```
 * Parameter description:
 * ● code: The authorization code obtained from the authorization endpoint.
 * ● redirect_uri: Must be the same as the redirect_uri used when obtaining the code.
 * ### 1.1 Authorization code grant for public clients
 * Applicable scenario: Suitable for applications that cannot securely store secrets, such as SPAs and native applications. In this flow, client_secret is not required, but the PKCE mechanism must be used. Call example:
 *  ```
 * POST /v2/{instanceId}/{applicationId}/oauth2/token
 * Content-Type: application/x-www-form-urlencoded
 * grant_type=authorization_code
 * &code={authorization_code}
 * &redirect_uri={redirect_uri}
 * &client_id={client_id}
 * &code_verifier={code_verifier}
 *  ```
 * Parameter description:
 * ● code_verifier: The verification key in the PKCE mechanism. It is generated by the client when initiating the authorization request and is used to derive the code_challenge. When exchanging the token, this value must be submitted as is and must match the value used to generate the code_challenge.
 * Java example for generating code_verifier and code_challenge:
 * ``` java
 * String codeVerifier = Base64.getUrlEncoder().withoutPadding().encodeToString(new SecureRandom().generateSeed(43));
 * String codeChallenge = Base64.getUrlEncoder().withoutPadding().encodeToString(java.security.MessageDigest.getInstance("SHA-256").digest(codeVerifier.getBytes()));
 * ```
 * ### 2. Device flow
 * Applicable scenario: Suitable for input-constrained devices such as TVs and IoT devices. Call example:
 * ```
 * POST /v2/{instanceId}/{applicationId}/oauth2/token
 * Content-Type: application/x-www-form-urlencoded
 * grant_type=urn:ietf:params:oauth:grant-type:device_code
 * &device_code={device_code}
 * &client_id={client_id}
 * &client_secret={client_secret}
 * ```
 * Obtaining the device code: You must first call `/oauth2/device/code` to obtain the device_code and user_code.
 * ### 2.1 Device flow for public clients
 * Applicable scenario: Suitable for public clients where interactive logon is inconvenient. Call example:
 * ```
 * POST /v2/{instanceId}/{applicationId}/oauth2/token
 * Content-Type: application/x-www-form-urlencoded
 * grant_type=urn:ietf:params:oauth:grant-type:device_code
 * &device_code={device_code}
 * &client_id={client_id}
 * ```
 * ### 3. Refresh token
 * Applicable scenario: Use a refresh_token to obtain a new access_token. Call example:
 * ```
 * POST /v2/{instanceId}/{applicationId}/oauth2/token
 * Content-Type: application/x-www-form-urlencoded
 * grant_type=refresh_token
 * &refresh_token={refresh_token}
 * &client_id={client_id}
 * &client_secret={client_secret}
 * ```
 * ### 4. Client credentials grant
 * Applicable scenario: Server-to-server authentication without user involvement. Call example:
 * ```
 * POST /v2/{instanceId}/{applicationId}/oauth2/token
 * Content-Type: application/x-www-form-urlencoded
 * grant_type=client_credentials
 * &client_id={client_id}
 * &client_secret={client_secret}
 * &scope={scope}
 * ```
 * ### 5. Password grant
 * Applicable scenario: Traditional username and password authentication (use with caution). Call example:
 * ```
 * POST /v2/{instanceId}/{applicationId}/oauth2/token
 * Content-Type: application/x-www-form-urlencoded
 * grant_type=password
 * &username={username}
 * &password={password}
 * &client_id={client_id}
 * &scope={scope}
 * ```
 *
 * @param request GenerateTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateTokenResponse
 */
GenerateTokenResponse Client::generateTokenWithOptions(const string &instanceId, const string &applicationId, const GenerateTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientId()) {
    query["client_id"] = request.getClientId();
  }

  if (!!request.hasClientSecret()) {
    query["client_secret"] = request.getClientSecret();
  }

  if (!!request.hasCode()) {
    query["code"] = request.getCode();
  }

  if (!!request.hasCodeVerifier()) {
    query["code_verifier"] = request.getCodeVerifier();
  }

  if (!!request.hasDeviceCode()) {
    query["device_code"] = request.getDeviceCode();
  }

  if (!!request.hasExclusiveTag()) {
    query["exclusive_tag"] = request.getExclusiveTag();
  }

  if (!!request.hasGrantType()) {
    query["grant_type"] = request.getGrantType();
  }

  if (!!request.hasPassword()) {
    query["password"] = request.getPassword();
  }

  if (!!request.hasRedirectUri()) {
    query["redirect_uri"] = request.getRedirectUri();
  }

  if (!!request.hasRefreshToken()) {
    query["refresh_token"] = request.getRefreshToken();
  }

  if (!!request.hasScope()) {
    query["scope"] = request.getScope();
  }

  if (!!request.hasUsername()) {
    query["username"] = request.getUsername();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GenerateToken"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/oauth2/token")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<GenerateTokenResponse>();
}

/**
 * @summary Generates an access token for an application in a specified IDaaS EIAM instance by using credential information.
 *
 * @description Supported grant types: authorization code, device flow, refresh token, client credentials, and password.
 * ### 1. Authorization code grant (Authorization Code)
 * Applicable scenario: Standard OAuth 2.0 authorization code flow, suitable for web applications with frontend interaction.
 * Call example:
 *  ```
 * POST /v2/{instanceId}/{applicationId}/oauth2/token
 * Content-Type: application/x-www-form-urlencoded
 * grant_type=authorization_code
 * &code={authorization_code}
 * &redirect_uri={redirect_uri}
 * &client_id={client_id}
 * &client_secret={client_secret}
 *  ```
 * Parameter description:
 * ● code: The authorization code obtained from the authorization endpoint.
 * ● redirect_uri: Must be the same as the redirect_uri used when obtaining the code.
 * ### 1.1 Authorization code grant for public clients
 * Applicable scenario: Suitable for applications that cannot securely store secrets, such as SPAs and native applications. In this flow, client_secret is not required, but the PKCE mechanism must be used. Call example:
 *  ```
 * POST /v2/{instanceId}/{applicationId}/oauth2/token
 * Content-Type: application/x-www-form-urlencoded
 * grant_type=authorization_code
 * &code={authorization_code}
 * &redirect_uri={redirect_uri}
 * &client_id={client_id}
 * &code_verifier={code_verifier}
 *  ```
 * Parameter description:
 * ● code_verifier: The verification key in the PKCE mechanism. It is generated by the client when initiating the authorization request and is used to derive the code_challenge. When exchanging the token, this value must be submitted as is and must match the value used to generate the code_challenge.
 * Java example for generating code_verifier and code_challenge:
 * ``` java
 * String codeVerifier = Base64.getUrlEncoder().withoutPadding().encodeToString(new SecureRandom().generateSeed(43));
 * String codeChallenge = Base64.getUrlEncoder().withoutPadding().encodeToString(java.security.MessageDigest.getInstance("SHA-256").digest(codeVerifier.getBytes()));
 * ```
 * ### 2. Device flow
 * Applicable scenario: Suitable for input-constrained devices such as TVs and IoT devices. Call example:
 * ```
 * POST /v2/{instanceId}/{applicationId}/oauth2/token
 * Content-Type: application/x-www-form-urlencoded
 * grant_type=urn:ietf:params:oauth:grant-type:device_code
 * &device_code={device_code}
 * &client_id={client_id}
 * &client_secret={client_secret}
 * ```
 * Obtaining the device code: You must first call `/oauth2/device/code` to obtain the device_code and user_code.
 * ### 2.1 Device flow for public clients
 * Applicable scenario: Suitable for public clients where interactive logon is inconvenient. Call example:
 * ```
 * POST /v2/{instanceId}/{applicationId}/oauth2/token
 * Content-Type: application/x-www-form-urlencoded
 * grant_type=urn:ietf:params:oauth:grant-type:device_code
 * &device_code={device_code}
 * &client_id={client_id}
 * ```
 * ### 3. Refresh token
 * Applicable scenario: Use a refresh_token to obtain a new access_token. Call example:
 * ```
 * POST /v2/{instanceId}/{applicationId}/oauth2/token
 * Content-Type: application/x-www-form-urlencoded
 * grant_type=refresh_token
 * &refresh_token={refresh_token}
 * &client_id={client_id}
 * &client_secret={client_secret}
 * ```
 * ### 4. Client credentials grant
 * Applicable scenario: Server-to-server authentication without user involvement. Call example:
 * ```
 * POST /v2/{instanceId}/{applicationId}/oauth2/token
 * Content-Type: application/x-www-form-urlencoded
 * grant_type=client_credentials
 * &client_id={client_id}
 * &client_secret={client_secret}
 * &scope={scope}
 * ```
 * ### 5. Password grant
 * Applicable scenario: Traditional username and password authentication (use with caution). Call example:
 * ```
 * POST /v2/{instanceId}/{applicationId}/oauth2/token
 * Content-Type: application/x-www-form-urlencoded
 * grant_type=password
 * &username={username}
 * &password={password}
 * &client_id={client_id}
 * &scope={scope}
 * ```
 *
 * @param request GenerateTokenRequest
 * @return GenerateTokenResponse
 */
GenerateTokenResponse Client::generateToken(const string &instanceId, const string &applicationId, const GenerateTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return generateTokenWithOptions(instanceId, applicationId, request, headers, runtime);
}

/**
 * @summary Generates an application authentication token from the instance-level authorization server token endpoint.
 *
 * @param request GenerateTokenByAuthorizationServerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateTokenByAuthorizationServerResponse
 */
GenerateTokenByAuthorizationServerResponse Client::generateTokenByAuthorizationServerWithOptions(const string &instanceId, const string &authorizationServerId, const GenerateTokenByAuthorizationServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApplicationFederatedCredentialName()) {
    query["application_federated_credential_name"] = request.getApplicationFederatedCredentialName();
  }

  if (!!request.hasClientAssertion()) {
    query["client_assertion"] = request.getClientAssertion();
  }

  if (!!request.hasClientAssertionType()) {
    query["client_assertion_type"] = request.getClientAssertionType();
  }

  if (!!request.hasClientId()) {
    query["client_id"] = request.getClientId();
  }

  if (!!request.hasClientSecret()) {
    query["client_secret"] = request.getClientSecret();
  }

  if (!!request.hasClientX509()) {
    query["client_x509"] = request.getClientX509();
  }

  if (!!request.hasClientX509Chain()) {
    query["client_x509_chain"] = request.getClientX509Chain();
  }

  if (!!request.hasCode()) {
    query["code"] = request.getCode();
  }

  if (!!request.hasCodeVerifier()) {
    query["code_verifier"] = request.getCodeVerifier();
  }

  if (!!request.hasDeviceCode()) {
    query["device_code"] = request.getDeviceCode();
  }

  if (!!request.hasGrantType()) {
    query["grant_type"] = request.getGrantType();
  }

  if (!!request.hasPassword()) {
    query["password"] = request.getPassword();
  }

  if (!!request.hasRedirectUri()) {
    query["redirect_uri"] = request.getRedirectUri();
  }

  if (!!request.hasRefreshToken()) {
    query["refresh_token"] = request.getRefreshToken();
  }

  if (!!request.hasScope()) {
    query["scope"] = request.getScope();
  }

  if (!!request.hasUsername()) {
    query["username"] = request.getUsername();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GenerateTokenByAuthorizationServer"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/authorizationServer/" , Darabonba::Encode::Encoder::percentEncode(authorizationServerId) , "/oauth2/token")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<GenerateTokenByAuthorizationServerResponse>();
}

/**
 * @summary Generates an application authentication token from the instance-level authorization server token endpoint.
 *
 * @param request GenerateTokenByAuthorizationServerRequest
 * @return GenerateTokenByAuthorizationServerResponse
 */
GenerateTokenByAuthorizationServerResponse Client::generateTokenByAuthorizationServer(const string &instanceId, const string &authorizationServerId, const GenerateTokenByAuthorizationServerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return generateTokenByAuthorizationServerWithOptions(instanceId, authorizationServerId, request, headers, runtime);
}

/**
 * @summary The GetApplicationProvisioningScope operation retrieves the synchronization scope of an application in a specific instance.
 *
 * @description > - You can set the synchronization scope in Application Management in the IDaaS console. After you create an application, you have permission to call this API by default.
 *
 * @param request GetApplicationProvisioningScopeRequest
 * @param headers GetApplicationProvisioningScopeHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetApplicationProvisioningScopeResponse
 */
GetApplicationProvisioningScopeResponse Client::getApplicationProvisioningScopeWithOptions(const string &instanceId, const string &applicationId, const GetApplicationProvisioningScopeRequest &request, const GetApplicationProvisioningScopeHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetApplicationProvisioningScope"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/provisioningScope")},
    {"method" , "GET"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<GetApplicationProvisioningScopeResponse>();
}

/**
 * @summary The GetApplicationProvisioningScope operation retrieves the synchronization scope of an application in a specific instance.
 *
 * @description > - You can set the synchronization scope in Application Management in the IDaaS console. After you create an application, you have permission to call this API by default.
 *
 * @param request GetApplicationProvisioningScopeRequest
 * @return GetApplicationProvisioningScopeResponse
 */
GetApplicationProvisioningScopeResponse Client::getApplicationProvisioningScope(const string &instanceId, const string &applicationId, const GetApplicationProvisioningScopeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetApplicationProvisioningScopeHeaders headers = GetApplicationProvisioningScopeHeaders();
  return getApplicationProvisioningScopeWithOptions(instanceId, applicationId, request, headers, runtime);
}

/**
 * @summary Queries the details of a specified group.
 *
 * @param request GetGroupRequest
 * @param headers GetGroupHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGroupResponse
 */
GetGroupResponse Client::getGroupWithOptions(const string &instanceId, const string &applicationId, const string &groupId, const GetGroupRequest &request, const GetGroupHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGroup"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/groups/" , Darabonba::Encode::Encoder::percentEncode(groupId))},
    {"method" , "GET"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<GetGroupResponse>();
}

/**
 * @summary Queries the details of a specified group.
 *
 * @param request GetGroupRequest
 * @return GetGroupResponse
 */
GetGroupResponse Client::getGroup(const string &instanceId, const string &applicationId, const string &groupId, const GetGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetGroupHeaders headers = GetGroupHeaders();
  return getGroupWithOptions(instanceId, applicationId, groupId, request, headers, runtime);
}

/**
 * @summary Queries the current status and authorization result of an OAuth authorization session.
 *
 * @param request GetOAuthAuthorizationSessionRequest
 * @param headers GetOAuthAuthorizationSessionHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOAuthAuthorizationSessionResponse
 */
GetOAuthAuthorizationSessionResponse Client::getOAuthAuthorizationSessionWithOptions(const string &instanceId, const GetOAuthAuthorizationSessionRequest &request, const GetOAuthAuthorizationSessionHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasSessionUri()) {
    body["sessionUri"] = request.getSessionUri();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetOAuthAuthorizationSession"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/oauthAuthorizationSessions/_/actions/get")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<GetOAuthAuthorizationSessionResponse>();
}

/**
 * @summary Queries the current status and authorization result of an OAuth authorization session.
 *
 * @param request GetOAuthAuthorizationSessionRequest
 * @return GetOAuthAuthorizationSessionResponse
 */
GetOAuthAuthorizationSessionResponse Client::getOAuthAuthorizationSession(const string &instanceId, const GetOAuthAuthorizationSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetOAuthAuthorizationSessionHeaders headers = GetOAuthAuthorizationSessionHeaders();
  return getOAuthAuthorizationSessionWithOptions(instanceId, request, headers, runtime);
}

/**
 * @summary Queries the details of a specified organizational unit.
 *
 * @param request GetOrganizationalUnitRequest
 * @param headers GetOrganizationalUnitHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOrganizationalUnitResponse
 */
GetOrganizationalUnitResponse Client::getOrganizationalUnitWithOptions(const string &instanceId, const string &applicationId, const string &organizationalUnitId, const GetOrganizationalUnitRequest &request, const GetOrganizationalUnitHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOrganizationalUnit"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/organizationalUnits/" , Darabonba::Encode::Encoder::percentEncode(organizationalUnitId))},
    {"method" , "GET"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<GetOrganizationalUnitResponse>();
}

/**
 * @summary Queries the details of a specified organizational unit.
 *
 * @param request GetOrganizationalUnitRequest
 * @return GetOrganizationalUnitResponse
 */
GetOrganizationalUnitResponse Client::getOrganizationalUnit(const string &instanceId, const string &applicationId, const string &organizationalUnitId, const GetOrganizationalUnitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetOrganizationalUnitHeaders headers = GetOrganizationalUnitHeaders();
  return getOrganizationalUnitWithOptions(instanceId, applicationId, organizationalUnitId, request, headers, runtime);
}

/**
 * @summary Obtains the ID of an organizational unit based on the external ID
 *
 * @param request GetOrganizationalUnitIdByExternalIdRequest
 * @param headers GetOrganizationalUnitIdByExternalIdHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOrganizationalUnitIdByExternalIdResponse
 */
GetOrganizationalUnitIdByExternalIdResponse Client::getOrganizationalUnitIdByExternalIdWithOptions(const string &instanceId, const string &applicationId, const GetOrganizationalUnitIdByExternalIdRequest &request, const GetOrganizationalUnitIdByExternalIdHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasOrganizationalUnitExternalId()) {
    body["organizationalUnitExternalId"] = request.getOrganizationalUnitExternalId();
  }

  if (!!request.hasOrganizationalUnitSourceId()) {
    body["organizationalUnitSourceId"] = request.getOrganizationalUnitSourceId();
  }

  if (!!request.hasOrganizationalUnitSourceType()) {
    body["organizationalUnitSourceType"] = request.getOrganizationalUnitSourceType();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetOrganizationalUnitIdByExternalId"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/organizationalUnits/_/actions/getOrganizationalUnitIdByExternalId")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<GetOrganizationalUnitIdByExternalIdResponse>();
}

/**
 * @summary Obtains the ID of an organizational unit based on the external ID
 *
 * @param request GetOrganizationalUnitIdByExternalIdRequest
 * @return GetOrganizationalUnitIdByExternalIdResponse
 */
GetOrganizationalUnitIdByExternalIdResponse Client::getOrganizationalUnitIdByExternalId(const string &instanceId, const string &applicationId, const GetOrganizationalUnitIdByExternalIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetOrganizationalUnitIdByExternalIdHeaders headers = GetOrganizationalUnitIdByExternalIdHeaders();
  return getOrganizationalUnitIdByExternalIdWithOptions(instanceId, applicationId, request, headers, runtime);
}

/**
 * @summary Queries the details of an EIAM account.
 *
 * @param request GetUserRequest
 * @param headers GetUserHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserResponse
 */
GetUserResponse Client::getUserWithOptions(const string &instanceId, const string &applicationId, const string &userId, const GetUserRequest &request, const GetUserHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetUser"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/users/" , Darabonba::Encode::Encoder::percentEncode(userId))},
    {"method" , "GET"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<GetUserResponse>();
}

/**
 * @summary Queries the details of an EIAM account.
 *
 * @param request GetUserRequest
 * @return GetUserResponse
 */
GetUserResponse Client::getUser(const string &instanceId, const string &applicationId, const string &userId, const GetUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetUserHeaders headers = GetUserHeaders();
  return getUserWithOptions(instanceId, applicationId, userId, request, headers, runtime);
}

/**
 * @summary Retrieves the EIAM account ID by email address.
 *
 * @param request GetUserIdByEmailRequest
 * @param headers GetUserIdByEmailHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserIdByEmailResponse
 */
GetUserIdByEmailResponse Client::getUserIdByEmailWithOptions(const string &instanceId, const string &applicationId, const GetUserIdByEmailRequest &request, const GetUserIdByEmailHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEmail()) {
    body["email"] = request.getEmail();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetUserIdByEmail"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/users/_/actions/getUserIdByEmail")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<GetUserIdByEmailResponse>();
}

/**
 * @summary Retrieves the EIAM account ID by email address.
 *
 * @param request GetUserIdByEmailRequest
 * @return GetUserIdByEmailResponse
 */
GetUserIdByEmailResponse Client::getUserIdByEmail(const string &instanceId, const string &applicationId, const GetUserIdByEmailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetUserIdByEmailHeaders headers = GetUserIdByEmailHeaders();
  return getUserIdByEmailWithOptions(instanceId, applicationId, request, headers, runtime);
}

/**
 * @summary Queries the ID of an Employee Identity and Access Management (EIAM) account based on the mobile number.
 *
 * @param request GetUserIdByPhoneNumberRequest
 * @param headers GetUserIdByPhoneNumberHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserIdByPhoneNumberResponse
 */
GetUserIdByPhoneNumberResponse Client::getUserIdByPhoneNumberWithOptions(const string &instanceId, const string &applicationId, const GetUserIdByPhoneNumberRequest &request, const GetUserIdByPhoneNumberHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasPhoneNumber()) {
    body["phoneNumber"] = request.getPhoneNumber();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetUserIdByPhoneNumber"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/users/_/actions/getUserIdByPhoneNumber")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<GetUserIdByPhoneNumberResponse>();
}

/**
 * @summary Queries the ID of an Employee Identity and Access Management (EIAM) account based on the mobile number.
 *
 * @param request GetUserIdByPhoneNumberRequest
 * @return GetUserIdByPhoneNumberResponse
 */
GetUserIdByPhoneNumberResponse Client::getUserIdByPhoneNumber(const string &instanceId, const string &applicationId, const GetUserIdByPhoneNumberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetUserIdByPhoneNumberHeaders headers = GetUserIdByPhoneNumberHeaders();
  return getUserIdByPhoneNumberWithOptions(instanceId, applicationId, request, headers, runtime);
}

/**
 * @summary Queries the ID of an Employee Identity and Access Management (EIAM) account based on the external ID.
 *
 * @param request GetUserIdByUserExternalIdRequest
 * @param headers GetUserIdByUserExternalIdHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserIdByUserExternalIdResponse
 */
GetUserIdByUserExternalIdResponse Client::getUserIdByUserExternalIdWithOptions(const string &instanceId, const string &applicationId, const GetUserIdByUserExternalIdRequest &request, const GetUserIdByUserExternalIdHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasUserExternalId()) {
    body["userExternalId"] = request.getUserExternalId();
  }

  if (!!request.hasUserSourceId()) {
    body["userSourceId"] = request.getUserSourceId();
  }

  if (!!request.hasUserSourceType()) {
    body["userSourceType"] = request.getUserSourceType();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetUserIdByUserExternalId"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/users/_/actions/getUserIdByExternalId")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<GetUserIdByUserExternalIdResponse>();
}

/**
 * @summary Queries the ID of an Employee Identity and Access Management (EIAM) account based on the external ID.
 *
 * @param request GetUserIdByUserExternalIdRequest
 * @return GetUserIdByUserExternalIdResponse
 */
GetUserIdByUserExternalIdResponse Client::getUserIdByUserExternalId(const string &instanceId, const string &applicationId, const GetUserIdByUserExternalIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetUserIdByUserExternalIdHeaders headers = GetUserIdByUserExternalIdHeaders();
  return getUserIdByUserExternalIdWithOptions(instanceId, applicationId, request, headers, runtime);
}

/**
 * @summary Queries the ID of an Employee Identity and Access Management (EIAM) account based on the username.
 *
 * @param request GetUserIdByUsernameRequest
 * @param headers GetUserIdByUsernameHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserIdByUsernameResponse
 */
GetUserIdByUsernameResponse Client::getUserIdByUsernameWithOptions(const string &instanceId, const string &applicationId, const GetUserIdByUsernameRequest &request, const GetUserIdByUsernameHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasUsername()) {
    body["username"] = request.getUsername();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetUserIdByUsername"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/users/_/actions/getUserIdByUsername")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<GetUserIdByUsernameResponse>();
}

/**
 * @summary Queries the ID of an Employee Identity and Access Management (EIAM) account based on the username.
 *
 * @param request GetUserIdByUsernameRequest
 * @return GetUserIdByUsernameResponse
 */
GetUserIdByUsernameResponse Client::getUserIdByUsername(const string &instanceId, const string &applicationId, const GetUserIdByUsernameRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetUserIdByUsernameHeaders headers = GetUserIdByUsernameHeaders();
  return getUserIdByUsernameWithOptions(instanceId, applicationId, request, headers, runtime);
}

/**
 * @summary Retrieves the information about a user by using the user token.
 *
 * @param request GetUserInfoRequest
 * @param headers GetUserInfoHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserInfoResponse
 */
GetUserInfoResponse Client::getUserInfoWithOptions(const string &instanceId, const string &applicationId, const GetUserInfoRequest &request, const GetUserInfoHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetUserInfo"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/oauth2/userinfo")},
    {"method" , "GET"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<GetUserInfoResponse>();
}

/**
 * @summary Retrieves the information about a user by using the user token.
 *
 * @param request GetUserInfoRequest
 * @return GetUserInfoResponse
 */
GetUserInfoResponse Client::getUserInfo(const string &instanceId, const string &applicationId, const GetUserInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetUserInfoHeaders headers = GetUserInfoHeaders();
  return getUserInfoWithOptions(instanceId, applicationId, request, headers, runtime);
}

/**
 * @summary Performs a paged query for cloud roles with authorization for the current user or application. You can use paging to simultaneously query roles with authorization through permission templates. This operation returns only role information and does not issue temporary access credentials.
 *
 * @description ## Prerequisites
 * Use an access token issued by IDaaS. The token must have the "Obtain cloud role access credentials" permission in Privileged Access Management (PAM), which corresponds to the OAuth scope `urn:cloud:idaas:pam|cloud_account_role:obtain_access_credential`. The query target is determined by the token, so you do not need to pass a user ID or application ID.
 * ## Query scope
 * - To query only directly authorized cloud roles, omit `includePermissionTemplateRoles` or set it to `false`.
 * - To also query cloud roles authorized through permission templates, pass `includePermissionTemplateRoles=true` on each page. Only templates that are enabled, have a usage type matching the current principal, and are associated with roles are merged. User principals correspond to human-user templates, and application principals correspond to machine-user templates. If a role has multiple authorization paths, it is deduplicated by role ID before pagination.
 * ## Pagination and credential exchange
 * Do not pass `nextToken` in the first request. To continue the query, keep the instance, calling principal, and query mode unchanged, and pass the `nextToken` returned from the previous page as is. When switching the query mode, restart the query from the first page.
 * The list may contain disabled roles. When temporary credentials are required, select an enabled target role from `entities` and pass its `cloudAccountRoleExternalId` to `ObtainCloudAccountRoleAccessCredential`. Access permissions are re-verified during credential exchange.
 *
 * @param request ListAssumableCloudAccountRolesRequest
 * @param headers ListAssumableCloudAccountRolesHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAssumableCloudAccountRolesResponse
 */
ListAssumableCloudAccountRolesResponse Client::listAssumableCloudAccountRolesWithOptions(const string &instanceId, const ListAssumableCloudAccountRolesRequest &request, const ListAssumableCloudAccountRolesHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIncludePermissionTemplateRoles()) {
    query["includePermissionTemplateRoles"] = request.getIncludePermissionTemplateRoles();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAssumableCloudAccountRoles"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/cloudAccountRoles/_/actions/listAssumableCloudAccountRoles")},
    {"method" , "GET"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<ListAssumableCloudAccountRolesResponse>();
}

/**
 * @summary Performs a paged query for cloud roles with authorization for the current user or application. You can use paging to simultaneously query roles with authorization through permission templates. This operation returns only role information and does not issue temporary access credentials.
 *
 * @description ## Prerequisites
 * Use an access token issued by IDaaS. The token must have the "Obtain cloud role access credentials" permission in Privileged Access Management (PAM), which corresponds to the OAuth scope `urn:cloud:idaas:pam|cloud_account_role:obtain_access_credential`. The query target is determined by the token, so you do not need to pass a user ID or application ID.
 * ## Query scope
 * - To query only directly authorized cloud roles, omit `includePermissionTemplateRoles` or set it to `false`.
 * - To also query cloud roles authorized through permission templates, pass `includePermissionTemplateRoles=true` on each page. Only templates that are enabled, have a usage type matching the current principal, and are associated with roles are merged. User principals correspond to human-user templates, and application principals correspond to machine-user templates. If a role has multiple authorization paths, it is deduplicated by role ID before pagination.
 * ## Pagination and credential exchange
 * Do not pass `nextToken` in the first request. To continue the query, keep the instance, calling principal, and query mode unchanged, and pass the `nextToken` returned from the previous page as is. When switching the query mode, restart the query from the first page.
 * The list may contain disabled roles. When temporary credentials are required, select an enabled target role from `entities` and pass its `cloudAccountRoleExternalId` to `ObtainCloudAccountRoleAccessCredential`. Access permissions are re-verified during credential exchange.
 *
 * @param request ListAssumableCloudAccountRolesRequest
 * @return ListAssumableCloudAccountRolesResponse
 */
ListAssumableCloudAccountRolesResponse Client::listAssumableCloudAccountRoles(const string &instanceId, const ListAssumableCloudAccountRolesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListAssumableCloudAccountRolesHeaders headers = ListAssumableCloudAccountRolesHeaders();
  return listAssumableCloudAccountRolesWithOptions(instanceId, request, headers, runtime);
}

/**
 * @summary Lists authentication tokens.
 *
 * @description This API authenticates and authorizes requests based on an access token issued by IDaaS.
 * Ensure that the provided access token is authorized to query authentication tokens in the built-in Privileged Access Management (PAM) application of IDaaS.
 * > The corresponding scope is `urn:cloud:idaas:pam|authentication_token:read`.
 *
 * @param request ListAuthenticationTokensRequest
 * @param headers ListAuthenticationTokensHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAuthenticationTokensResponse
 */
ListAuthenticationTokensResponse Client::listAuthenticationTokensWithOptions(const string &instanceId, const ListAuthenticationTokensRequest &request, const ListAuthenticationTokensHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConsumerId()) {
    query["consumerId"] = request.getConsumerId();
  }

  if (!!request.hasCredentialProviderIdentifier()) {
    query["credentialProviderIdentifier"] = request.getCredentialProviderIdentifier();
  }

  if (!!request.hasExpired()) {
    query["expired"] = request.getExpired();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasRevoked()) {
    query["revoked"] = request.getRevoked();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAuthenticationTokens"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/authenticationTokens")},
    {"method" , "GET"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<ListAuthenticationTokensResponse>();
}

/**
 * @summary Lists authentication tokens.
 *
 * @description This API authenticates and authorizes requests based on an access token issued by IDaaS.
 * Ensure that the provided access token is authorized to query authentication tokens in the built-in Privileged Access Management (PAM) application of IDaaS.
 * > The corresponding scope is `urn:cloud:idaas:pam|authentication_token:read`.
 *
 * @param request ListAuthenticationTokensRequest
 * @return ListAuthenticationTokensResponse
 */
ListAuthenticationTokensResponse Client::listAuthenticationTokens(const string &instanceId, const ListAuthenticationTokensRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListAuthenticationTokensHeaders headers = ListAuthenticationTokensHeaders();
  return listAuthenticationTokensWithOptions(instanceId, request, headers, runtime);
}

/**
 * @summary Retrieves information about Employee Identity and Access Management (EIAM) groups by page.
 *
 * @param request ListGroupsRequest
 * @param headers ListGroupsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGroupsResponse
 */
ListGroupsResponse Client::listGroupsWithOptions(const string &instanceId, const string &applicationId, const ListGroupsRequest &request, const ListGroupsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGroupNameStartWith()) {
    query["groupNameStartWith"] = request.getGroupNameStartWith();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGroups"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/groups")},
    {"method" , "GET"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<ListGroupsResponse>();
}

/**
 * @summary Retrieves information about Employee Identity and Access Management (EIAM) groups by page.
 *
 * @param request ListGroupsRequest
 * @return ListGroupsResponse
 */
ListGroupsResponse Client::listGroups(const string &instanceId, const string &applicationId, const ListGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListGroupsHeaders headers = ListGroupsHeaders();
  return listGroupsWithOptions(instanceId, applicationId, request, headers, runtime);
}

/**
 * @summary Lists the groups that an EIAM user is a member of.
 *
 * @param request ListGroupsForUserRequest
 * @param headers ListGroupsForUserHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGroupsForUserResponse
 */
ListGroupsForUserResponse Client::listGroupsForUserWithOptions(const string &instanceId, const string &applicationId, const string &userId, const ListGroupsForUserRequest &request, const ListGroupsForUserHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGroupsForUser"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/users/" , Darabonba::Encode::Encoder::percentEncode(userId) , "/actions/listGroupsForUser")},
    {"method" , "GET"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<ListGroupsForUserResponse>();
}

/**
 * @summary Lists the groups that an EIAM user is a member of.
 *
 * @param request ListGroupsForUserRequest
 * @return ListGroupsForUserResponse
 */
ListGroupsForUserResponse Client::listGroupsForUser(const string &instanceId, const string &applicationId, const string &userId, const ListGroupsForUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListGroupsForUserHeaders headers = ListGroupsForUserHeaders();
  return listGroupsForUserWithOptions(instanceId, applicationId, userId, request, headers, runtime);
}

/**
 * @summary Retrieves the information about all the parent organizational units of an organizational unit.
 *
 * @param request ListOrganizationalUnitParentIdsRequest
 * @param headers ListOrganizationalUnitParentIdsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListOrganizationalUnitParentIdsResponse
 */
ListOrganizationalUnitParentIdsResponse Client::listOrganizationalUnitParentIdsWithOptions(const string &instanceId, const string &applicationId, const string &organizationalUnitId, const ListOrganizationalUnitParentIdsRequest &request, const ListOrganizationalUnitParentIdsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListOrganizationalUnitParentIds"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/organizationalUnits/" , Darabonba::Encode::Encoder::percentEncode(organizationalUnitId) , "/parentIds")},
    {"method" , "GET"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<ListOrganizationalUnitParentIdsResponse>();
}

/**
 * @summary Retrieves the information about all the parent organizational units of an organizational unit.
 *
 * @param request ListOrganizationalUnitParentIdsRequest
 * @return ListOrganizationalUnitParentIdsResponse
 */
ListOrganizationalUnitParentIdsResponse Client::listOrganizationalUnitParentIds(const string &instanceId, const string &applicationId, const string &organizationalUnitId, const ListOrganizationalUnitParentIdsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListOrganizationalUnitParentIdsHeaders headers = ListOrganizationalUnitParentIdsHeaders();
  return listOrganizationalUnitParentIdsWithOptions(instanceId, applicationId, organizationalUnitId, request, headers, runtime);
}

/**
 * @summary Performs a paged query to retrieve organization information from EIAM.
 *
 * @description To retrieve the direct child organizations of the root organization, set the request parameter as follows:
 * ```
 * {
 *   "parentOrganizationalUnitId": "ou_root"
 * }
 * ```
 *
 * @param request ListOrganizationalUnitsRequest
 * @param headers ListOrganizationalUnitsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListOrganizationalUnitsResponse
 */
ListOrganizationalUnitsResponse Client::listOrganizationalUnitsWithOptions(const string &instanceId, const string &applicationId, const ListOrganizationalUnitsRequest &request, const ListOrganizationalUnitsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasParentId()) {
    query["parentId"] = request.getParentId();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListOrganizationalUnits"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/organizationalUnits")},
    {"method" , "GET"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<ListOrganizationalUnitsResponse>();
}

/**
 * @summary Performs a paged query to retrieve organization information from EIAM.
 *
 * @description To retrieve the direct child organizations of the root organization, set the request parameter as follows:
 * ```
 * {
 *   "parentOrganizationalUnitId": "ou_root"
 * }
 * ```
 *
 * @param request ListOrganizationalUnitsRequest
 * @return ListOrganizationalUnitsResponse
 */
ListOrganizationalUnitsResponse Client::listOrganizationalUnits(const string &instanceId, const string &applicationId, const ListOrganizationalUnitsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListOrganizationalUnitsHeaders headers = ListOrganizationalUnitsHeaders();
  return listOrganizationalUnitsWithOptions(instanceId, applicationId, request, headers, runtime);
}

/**
 * @summary Performs a paged query for EIAM account information.
 *
 * @param request ListUsersRequest
 * @param headers ListUsersHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUsersResponse
 */
ListUsersResponse Client::listUsersWithOptions(const string &instanceId, const string &applicationId, const ListUsersRequest &request, const ListUsersHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrganizationalUnitId()) {
    query["organizationalUnitId"] = request.getOrganizationalUnitId();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListUsers"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/users")},
    {"method" , "GET"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<ListUsersResponse>();
}

/**
 * @summary Performs a paged query for EIAM account information.
 *
 * @param request ListUsersRequest
 * @return ListUsersResponse
 */
ListUsersResponse Client::listUsers(const string &instanceId, const string &applicationId, const ListUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListUsersHeaders headers = ListUsersHeaders();
  return listUsersWithOptions(instanceId, applicationId, request, headers, runtime);
}

/**
 * @summary Queries accounts in an Employee Identity and Access Management (EIAM) group.
 *
 * @param request ListUsersForGroupRequest
 * @param headers ListUsersForGroupHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUsersForGroupResponse
 */
ListUsersForGroupResponse Client::listUsersForGroupWithOptions(const string &instanceId, const string &applicationId, const string &groupId, const ListUsersForGroupRequest &request, const ListUsersForGroupHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListUsersForGroup"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/groups/" , Darabonba::Encode::Encoder::percentEncode(groupId) , "/actions/listUsersForGroup")},
    {"method" , "GET"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<ListUsersForGroupResponse>();
}

/**
 * @summary Queries accounts in an Employee Identity and Access Management (EIAM) group.
 *
 * @param request ListUsersForGroupRequest
 * @return ListUsersForGroupResponse
 */
ListUsersForGroupResponse Client::listUsersForGroup(const string &instanceId, const string &applicationId, const string &groupId, const ListUsersForGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ListUsersForGroupHeaders headers = ListUsersForGroupHeaders();
  return listUsersForGroupWithOptions(instanceId, applicationId, groupId, request, headers, runtime);
}

/**
 * @summary Retrieves the temporary access credentials for a cloud account role.
 *
 * @description This API authenticates and authorizes requests based on an access token issued by IDaaS.
 * Make sure that the access token you pass has the functional authorization to access the built-in Privileged Access Management (PAM) application of IDaaS and obtain cloud account role access credentials.
 * > The corresponding scope is `urn:cloud:idaas:pam|cloud_account_role:obtain_access_credential`.
 *
 * @param request ObtainCloudAccountRoleAccessCredentialRequest
 * @param headers ObtainCloudAccountRoleAccessCredentialHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ObtainCloudAccountRoleAccessCredentialResponse
 */
ObtainCloudAccountRoleAccessCredentialResponse Client::obtainCloudAccountRoleAccessCredentialWithOptions(const string &instanceId, const ObtainCloudAccountRoleAccessCredentialRequest &request, const ObtainCloudAccountRoleAccessCredentialHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCloudAccountRoleExternalId()) {
    query["cloudAccountRoleExternalId"] = request.getCloudAccountRoleExternalId();
  }

  if (!!request.hasDurationSeconds()) {
    query["durationSeconds"] = request.getDurationSeconds();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ObtainCloudAccountRoleAccessCredential"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/cloudAccountRoles/_/actions/obtainAccessCredential")},
    {"method" , "GET"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<ObtainCloudAccountRoleAccessCredentialResponse>();
}

/**
 * @summary Retrieves the temporary access credentials for a cloud account role.
 *
 * @description This API authenticates and authorizes requests based on an access token issued by IDaaS.
 * Make sure that the access token you pass has the functional authorization to access the built-in Privileged Access Management (PAM) application of IDaaS and obtain cloud account role access credentials.
 * > The corresponding scope is `urn:cloud:idaas:pam|cloud_account_role:obtain_access_credential`.
 *
 * @param request ObtainCloudAccountRoleAccessCredentialRequest
 * @return ObtainCloudAccountRoleAccessCredentialResponse
 */
ObtainCloudAccountRoleAccessCredentialResponse Client::obtainCloudAccountRoleAccessCredential(const string &instanceId, const ObtainCloudAccountRoleAccessCredentialRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ObtainCloudAccountRoleAccessCredentialHeaders headers = ObtainCloudAccountRoleAccessCredentialHeaders();
  return obtainCloudAccountRoleAccessCredentialWithOptions(instanceId, request, headers, runtime);
}

/**
 * @summary Queries credential information and retrieves the credential plaintext.
 *
 * @description This API performs authentication and authorization based on an access token issued by IDaaS.
 * Ensure that the access token passed in has the functional authorization to obtain static credentials for the built-in Privileged Access Management (PAM) application in IDaaS.
 * > The corresponding scope is `urn:cloud:idaas:pam|credential:obtain`.
 *
 * @param request ObtainCredentialRequest
 * @param headers ObtainCredentialHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ObtainCredentialResponse
 */
ObtainCredentialResponse Client::obtainCredentialWithOptions(const string &instanceId, const ObtainCredentialRequest &request, const ObtainCredentialHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCredentialIdentifier()) {
    query["credentialIdentifier"] = request.getCredentialIdentifier();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ObtainCredential"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/credentials/_/actions/obtain")},
    {"method" , "GET"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<ObtainCredentialResponse>();
}

/**
 * @summary Queries credential information and retrieves the credential plaintext.
 *
 * @description This API performs authentication and authorization based on an access token issued by IDaaS.
 * Ensure that the access token passed in has the functional authorization to obtain static credentials for the built-in Privileged Access Management (PAM) application in IDaaS.
 * > The corresponding scope is `urn:cloud:idaas:pam|credential:obtain`.
 *
 * @param request ObtainCredentialRequest
 * @return ObtainCredentialResponse
 */
ObtainCredentialResponse Client::obtainCredential(const string &instanceId, const ObtainCredentialRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ObtainCredentialHeaders headers = ObtainCredentialHeaders();
  return obtainCredentialWithOptions(instanceId, request, headers, runtime);
}

/**
 * @summary Retrieves the plaintext of a JWT authentication token.
 *
 * @description This API performs authentication and authorization based on an access token issued by IDaaS.
 * Ensure that the provided access token is authorized to access the "Obtain Authentication Token" feature of the built-in Privileged Access Management (PAM) application in IDaaS.
 * > The corresponding scope is `urn:cloud:idaas:pam|authentication_token:obtain`.
 *
 * @param request ObtainJwtAuthenticationTokenRequest
 * @param headers ObtainJwtAuthenticationTokenHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ObtainJwtAuthenticationTokenResponse
 */
ObtainJwtAuthenticationTokenResponse Client::obtainJwtAuthenticationTokenWithOptions(const string &instanceId, const ObtainJwtAuthenticationTokenRequest &request, const ObtainJwtAuthenticationTokenHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAuthenticationTokenId()) {
    body["authenticationTokenId"] = request.getAuthenticationTokenId();
  }

  if (!!request.hasConsumerId()) {
    body["consumerId"] = request.getConsumerId();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ObtainJwtAuthenticationToken"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/authenticationTokens/_/actions/obtainJwt")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<ObtainJwtAuthenticationTokenResponse>();
}

/**
 * @summary Retrieves the plaintext of a JWT authentication token.
 *
 * @description This API performs authentication and authorization based on an access token issued by IDaaS.
 * Ensure that the provided access token is authorized to access the "Obtain Authentication Token" feature of the built-in Privileged Access Management (PAM) application in IDaaS.
 * > The corresponding scope is `urn:cloud:idaas:pam|authentication_token:obtain`.
 *
 * @param request ObtainJwtAuthenticationTokenRequest
 * @return ObtainJwtAuthenticationTokenResponse
 */
ObtainJwtAuthenticationTokenResponse Client::obtainJwtAuthenticationToken(const string &instanceId, const ObtainJwtAuthenticationTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ObtainJwtAuthenticationTokenHeaders headers = ObtainJwtAuthenticationTokenHeaders();
  return obtainJwtAuthenticationTokenWithOptions(instanceId, request, headers, runtime);
}

/**
 * @summary Queries a JWT authentication token based on a derived short token.
 *
 * @param request ObtainJwtAuthenticationTokenByDerivedShortTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ObtainJwtAuthenticationTokenByDerivedShortTokenResponse
 */
ObtainJwtAuthenticationTokenByDerivedShortTokenResponse Client::obtainJwtAuthenticationTokenByDerivedShortTokenWithOptions(const string &instanceId, const ObtainJwtAuthenticationTokenByDerivedShortTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDerivedShortToken()) {
    body["derivedShortToken"] = request.getDerivedShortToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ObtainJwtAuthenticationTokenByDerivedShortToken"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/authenticationTokens/_/actions/obtainJwtByDerivedShortToken")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<ObtainJwtAuthenticationTokenByDerivedShortTokenResponse>();
}

/**
 * @summary Queries a JWT authentication token based on a derived short token.
 *
 * @param request ObtainJwtAuthenticationTokenByDerivedShortTokenRequest
 * @return ObtainJwtAuthenticationTokenByDerivedShortTokenResponse
 */
ObtainJwtAuthenticationTokenByDerivedShortTokenResponse Client::obtainJwtAuthenticationTokenByDerivedShortToken(const string &instanceId, const ObtainJwtAuthenticationTokenByDerivedShortTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return obtainJwtAuthenticationTokenByDerivedShortTokenWithOptions(instanceId, request, headers, runtime);
}

/**
 * @summary Modifies information about an Employee Identity and Access Management (EIAM) group.
 *
 * @param request PatchGroupRequest
 * @param headers PatchGroupHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return PatchGroupResponse
 */
PatchGroupResponse Client::patchGroupWithOptions(const string &instanceId, const string &applicationId, const string &groupId, const PatchGroupRequest &request, const PatchGroupHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGroupName()) {
    body["groupName"] = request.getGroupName();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PatchGroup"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/groups/" , Darabonba::Encode::Encoder::percentEncode(groupId))},
    {"method" , "PATCH"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<PatchGroupResponse>();
}

/**
 * @summary Modifies information about an Employee Identity and Access Management (EIAM) group.
 *
 * @param request PatchGroupRequest
 * @return PatchGroupResponse
 */
PatchGroupResponse Client::patchGroup(const string &instanceId, const string &applicationId, const string &groupId, const PatchGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  PatchGroupHeaders headers = PatchGroupHeaders();
  return patchGroupWithOptions(instanceId, applicationId, groupId, request, headers, runtime);
}

/**
 * @summary Modifies an EIAM organizational unit.
 *
 * @description The operation conforms to the HTTP PATCH request method. The value of a parameter is modified only if the parameter is specified in the request.
 *
 * @param request PatchOrganizationalUnitRequest
 * @param headers PatchOrganizationalUnitHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return PatchOrganizationalUnitResponse
 */
PatchOrganizationalUnitResponse Client::patchOrganizationalUnitWithOptions(const string &instanceId, const string &applicationId, const string &organizationalUnitId, const PatchOrganizationalUnitRequest &request, const PatchOrganizationalUnitHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasOrganizationalUnitName()) {
    body["organizationalUnitName"] = request.getOrganizationalUnitName();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PatchOrganizationalUnit"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/organizationalUnits/" , Darabonba::Encode::Encoder::percentEncode(organizationalUnitId))},
    {"method" , "PATCH"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<PatchOrganizationalUnitResponse>();
}

/**
 * @summary Modifies an EIAM organizational unit.
 *
 * @description The operation conforms to the HTTP PATCH request method. The value of a parameter is modified only if the parameter is specified in the request.
 *
 * @param request PatchOrganizationalUnitRequest
 * @return PatchOrganizationalUnitResponse
 */
PatchOrganizationalUnitResponse Client::patchOrganizationalUnit(const string &instanceId, const string &applicationId, const string &organizationalUnitId, const PatchOrganizationalUnitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  PatchOrganizationalUnitHeaders headers = PatchOrganizationalUnitHeaders();
  return patchOrganizationalUnitWithOptions(instanceId, applicationId, organizationalUnitId, request, headers, runtime);
}

/**
 * @summary Moves an organizational unit.
 *
 * @param request PatchOrganizationalUnitParentIdRequest
 * @param headers PatchOrganizationalUnitParentIdHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return PatchOrganizationalUnitParentIdResponse
 */
PatchOrganizationalUnitParentIdResponse Client::patchOrganizationalUnitParentIdWithOptions(const string &instanceId, const string &applicationId, const string &organizationalUnitId, const PatchOrganizationalUnitParentIdRequest &request, const PatchOrganizationalUnitParentIdHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasParentId()) {
    body["parentId"] = request.getParentId();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PatchOrganizationalUnitParentId"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/organizationalUnits/" , Darabonba::Encode::Encoder::percentEncode(organizationalUnitId) , "/parentId")},
    {"method" , "PATCH"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<PatchOrganizationalUnitParentIdResponse>();
}

/**
 * @summary Moves an organizational unit.
 *
 * @param request PatchOrganizationalUnitParentIdRequest
 * @return PatchOrganizationalUnitParentIdResponse
 */
PatchOrganizationalUnitParentIdResponse Client::patchOrganizationalUnitParentId(const string &instanceId, const string &applicationId, const string &organizationalUnitId, const PatchOrganizationalUnitParentIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  PatchOrganizationalUnitParentIdHeaders headers = PatchOrganizationalUnitParentIdHeaders();
  return patchOrganizationalUnitParentIdWithOptions(instanceId, applicationId, organizationalUnitId, request, headers, runtime);
}

/**
 * @summary Modifies an Employee Identity and Access Management (EIAM) account.
 *
 * @description The operation conforms to the HTTP PATCH request method. The value of a parameter is modified only if the parameter is specified in the request.
 *
 * @param request PatchUserRequest
 * @param headers PatchUserHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return PatchUserResponse
 */
PatchUserResponse Client::patchUserWithOptions(const string &instanceId, const string &applicationId, const string &userId, const PatchUserRequest &request, const PatchUserHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCustomFields()) {
    body["customFields"] = request.getCustomFields();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEmail()) {
    body["email"] = request.getEmail();
  }

  if (!!request.hasEmailVerified()) {
    body["emailVerified"] = request.getEmailVerified();
  }

  if (!!request.hasPhoneNumber()) {
    body["phoneNumber"] = request.getPhoneNumber();
  }

  if (!!request.hasPhoneNumberVerified()) {
    body["phoneNumberVerified"] = request.getPhoneNumberVerified();
  }

  if (!!request.hasPhoneRegion()) {
    body["phoneRegion"] = request.getPhoneRegion();
  }

  if (!!request.hasUsername()) {
    body["username"] = request.getUsername();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PatchUser"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/users/" , Darabonba::Encode::Encoder::percentEncode(userId))},
    {"method" , "PATCH"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<PatchUserResponse>();
}

/**
 * @summary Modifies an Employee Identity and Access Management (EIAM) account.
 *
 * @description The operation conforms to the HTTP PATCH request method. The value of a parameter is modified only if the parameter is specified in the request.
 *
 * @param request PatchUserRequest
 * @return PatchUserResponse
 */
PatchUserResponse Client::patchUser(const string &instanceId, const string &applicationId, const string &userId, const PatchUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  PatchUserHeaders headers = PatchUserHeaders();
  return patchUserWithOptions(instanceId, applicationId, userId, request, headers, runtime);
}

/**
 * @summary Recovers an authentication token.
 *
 * @description This API authenticates and authorizes requests based on an access token issued by IDaaS.
 * Make sure that the access token you pass is authorized with the Manage Authentication Tokens permission for the built-in Privileged Access Management (PAM) application in IDaaS.
 * > The corresponding scope is `urn:cloud:idaas:pam|authentication_token:manage`.
 * >Notice: Currently, only JWT authentication tokens support this operation.
 *
 * @param request ReinstateAuthenticationTokenRequest
 * @param headers ReinstateAuthenticationTokenHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReinstateAuthenticationTokenResponse
 */
ReinstateAuthenticationTokenResponse Client::reinstateAuthenticationTokenWithOptions(const string &instanceId, const ReinstateAuthenticationTokenRequest &request, const ReinstateAuthenticationTokenHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasToken()) {
    body["token"] = request.getToken();
  }

  if (!!request.hasTokenTypeHint()) {
    body["token_type_hint"] = request.getTokenTypeHint();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ReinstateAuthenticationToken"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/authenticationTokens/_/actions/reinstate")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<ReinstateAuthenticationTokenResponse>();
}

/**
 * @summary Recovers an authentication token.
 *
 * @description This API authenticates and authorizes requests based on an access token issued by IDaaS.
 * Make sure that the access token you pass is authorized with the Manage Authentication Tokens permission for the built-in Privileged Access Management (PAM) application in IDaaS.
 * > The corresponding scope is `urn:cloud:idaas:pam|authentication_token:manage`.
 * >Notice: Currently, only JWT authentication tokens support this operation.
 *
 * @param request ReinstateAuthenticationTokenRequest
 * @return ReinstateAuthenticationTokenResponse
 */
ReinstateAuthenticationTokenResponse Client::reinstateAuthenticationToken(const string &instanceId, const ReinstateAuthenticationTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ReinstateAuthenticationTokenHeaders headers = ReinstateAuthenticationTokenHeaders();
  return reinstateAuthenticationTokenWithOptions(instanceId, request, headers, runtime);
}

/**
 * @summary Recovers an authentication token based on the consumer.
 *
 * @description This API authenticates and authorizes requests based on an access token issued by IDaaS.
 * Ensure that the provided access token is authorized to manage authentication tokens in the built-in Privileged Access Management (PAM) application of IDaaS.
 * > The corresponding scope is `urn:cloud:idaas:pam|authentication_token:manage`.
 * >Notice: Currently, only JWT authentication tokens support this operation.
 *
 * @param request ReinstateAuthenticationTokenByConsumerRequest
 * @param headers ReinstateAuthenticationTokenByConsumerHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReinstateAuthenticationTokenByConsumerResponse
 */
ReinstateAuthenticationTokenByConsumerResponse Client::reinstateAuthenticationTokenByConsumerWithOptions(const string &instanceId, const ReinstateAuthenticationTokenByConsumerRequest &request, const ReinstateAuthenticationTokenByConsumerHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConsumerId()) {
    body["consumerId"] = request.getConsumerId();
  }

  if (!!request.hasCredentialProviderIdentifier()) {
    body["credentialProviderIdentifier"] = request.getCredentialProviderIdentifier();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ReinstateAuthenticationTokenByConsumer"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/authenticationTokens/_/actions/reinstateByConsumer")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<ReinstateAuthenticationTokenByConsumerResponse>();
}

/**
 * @summary Recovers an authentication token based on the consumer.
 *
 * @description This API authenticates and authorizes requests based on an access token issued by IDaaS.
 * Ensure that the provided access token is authorized to manage authentication tokens in the built-in Privileged Access Management (PAM) application of IDaaS.
 * > The corresponding scope is `urn:cloud:idaas:pam|authentication_token:manage`.
 * >Notice: Currently, only JWT authentication tokens support this operation.
 *
 * @param request ReinstateAuthenticationTokenByConsumerRequest
 * @return ReinstateAuthenticationTokenByConsumerResponse
 */
ReinstateAuthenticationTokenByConsumerResponse Client::reinstateAuthenticationTokenByConsumer(const string &instanceId, const ReinstateAuthenticationTokenByConsumerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ReinstateAuthenticationTokenByConsumerHeaders headers = ReinstateAuthenticationTokenByConsumerHeaders();
  return reinstateAuthenticationTokenByConsumerWithOptions(instanceId, request, headers, runtime);
}

/**
 * @summary Removes an EIAM account from one or more EIAM organizational units. The operation succeeds even if the account is not in the specified organizational units.
 *
 * @param request RemoveUserFromOrganizationalUnitsRequest
 * @param headers RemoveUserFromOrganizationalUnitsHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveUserFromOrganizationalUnitsResponse
 */
RemoveUserFromOrganizationalUnitsResponse Client::removeUserFromOrganizationalUnitsWithOptions(const string &instanceId, const string &applicationId, const string &userId, const RemoveUserFromOrganizationalUnitsRequest &request, const RemoveUserFromOrganizationalUnitsHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasOrganizationalUnitIds()) {
    body["organizationalUnitIds"] = request.getOrganizationalUnitIds();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RemoveUserFromOrganizationalUnits"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/users/" , Darabonba::Encode::Encoder::percentEncode(userId) , "/actions/removeUserFromOrganizationalUnits")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<RemoveUserFromOrganizationalUnitsResponse>();
}

/**
 * @summary Removes an EIAM account from one or more EIAM organizational units. The operation succeeds even if the account is not in the specified organizational units.
 *
 * @param request RemoveUserFromOrganizationalUnitsRequest
 * @return RemoveUserFromOrganizationalUnitsResponse
 */
RemoveUserFromOrganizationalUnitsResponse Client::removeUserFromOrganizationalUnits(const string &instanceId, const string &applicationId, const string &userId, const RemoveUserFromOrganizationalUnitsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  RemoveUserFromOrganizationalUnitsHeaders headers = RemoveUserFromOrganizationalUnitsHeaders();
  return removeUserFromOrganizationalUnitsWithOptions(instanceId, applicationId, userId, request, headers, runtime);
}

/**
 * @summary Removes multiple Employee Identity and Access Management (EIAM) accounts from an EIAM group. If an account does not belong to the group, the removal succeeds by default.
 *
 * @param request RemoveUsersFromGroupRequest
 * @param headers RemoveUsersFromGroupHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveUsersFromGroupResponse
 */
RemoveUsersFromGroupResponse Client::removeUsersFromGroupWithOptions(const string &instanceId, const string &applicationId, const string &groupId, const RemoveUsersFromGroupRequest &request, const RemoveUsersFromGroupHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasUserIds()) {
    body["userIds"] = request.getUserIds();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RemoveUsersFromGroup"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/groups/" , Darabonba::Encode::Encoder::percentEncode(groupId) , "/actions/removeUsersFromGroup")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<RemoveUsersFromGroupResponse>();
}

/**
 * @summary Removes multiple Employee Identity and Access Management (EIAM) accounts from an EIAM group. If an account does not belong to the group, the removal succeeds by default.
 *
 * @param request RemoveUsersFromGroupRequest
 * @return RemoveUsersFromGroupResponse
 */
RemoveUsersFromGroupResponse Client::removeUsersFromGroup(const string &instanceId, const string &applicationId, const string &groupId, const RemoveUsersFromGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  RemoveUsersFromGroupHeaders headers = RemoveUsersFromGroupHeaders();
  return removeUsersFromGroupWithOptions(instanceId, applicationId, groupId, request, headers, runtime);
}

/**
 * @summary Revokes an authentication token.
 *
 * @description This API uses an access token issued by IDaaS for authentication and authorization.
 * Ensure that the provided access token is authorized to manage authentication tokens for the built-in Privileged Access Management (PAM) application in IDaaS.
 * > The corresponding scope is `urn:cloud:idaas:pam|authentication_token:manage`.
 * >Notice: Currently, only JWT-based authentication tokens support this operation.
 *
 * @param request RevokeAuthenticationTokenRequest
 * @param headers RevokeAuthenticationTokenHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return RevokeAuthenticationTokenResponse
 */
RevokeAuthenticationTokenResponse Client::revokeAuthenticationTokenWithOptions(const string &instanceId, const RevokeAuthenticationTokenRequest &request, const RevokeAuthenticationTokenHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasToken()) {
    body["token"] = request.getToken();
  }

  if (!!request.hasTokenTypeHint()) {
    body["token_type_hint"] = request.getTokenTypeHint();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RevokeAuthenticationToken"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/authenticationTokens/_/actions/revoke")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<RevokeAuthenticationTokenResponse>();
}

/**
 * @summary Revokes an authentication token.
 *
 * @description This API uses an access token issued by IDaaS for authentication and authorization.
 * Ensure that the provided access token is authorized to manage authentication tokens for the built-in Privileged Access Management (PAM) application in IDaaS.
 * > The corresponding scope is `urn:cloud:idaas:pam|authentication_token:manage`.
 * >Notice: Currently, only JWT-based authentication tokens support this operation.
 *
 * @param request RevokeAuthenticationTokenRequest
 * @return RevokeAuthenticationTokenResponse
 */
RevokeAuthenticationTokenResponse Client::revokeAuthenticationToken(const string &instanceId, const RevokeAuthenticationTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  RevokeAuthenticationTokenHeaders headers = RevokeAuthenticationTokenHeaders();
  return revokeAuthenticationTokenWithOptions(instanceId, request, headers, runtime);
}

/**
 * @summary Revokes an authentication token based on the consumer.
 *
 * @description This API performs identity authentication and authorization based on the access token issued by IDaaS.
 * Ensure that the access token you pass has the required permissions to access the "Manage Authentication Tokens" feature of the built-in Privileged Access Management (PAM) application in IDaaS.
 * > The corresponding scope is `urn:cloud:idaas:pam|authentication_token:manage`.
 * >Notice: Currently, only JWT authentication tokens support this operation.
 *
 * @param request RevokeAuthenticationTokenByConsumerRequest
 * @param headers RevokeAuthenticationTokenByConsumerHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return RevokeAuthenticationTokenByConsumerResponse
 */
RevokeAuthenticationTokenByConsumerResponse Client::revokeAuthenticationTokenByConsumerWithOptions(const string &instanceId, const RevokeAuthenticationTokenByConsumerRequest &request, const RevokeAuthenticationTokenByConsumerHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConsumerId()) {
    body["consumerId"] = request.getConsumerId();
  }

  if (!!request.hasCredentialProviderIdentifier()) {
    body["credentialProviderIdentifier"] = request.getCredentialProviderIdentifier();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RevokeAuthenticationTokenByConsumer"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/authenticationTokens/_/actions/revokeByConsumer")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<RevokeAuthenticationTokenByConsumerResponse>();
}

/**
 * @summary Revokes an authentication token based on the consumer.
 *
 * @description This API performs identity authentication and authorization based on the access token issued by IDaaS.
 * Ensure that the access token you pass has the required permissions to access the "Manage Authentication Tokens" feature of the built-in Privileged Access Management (PAM) application in IDaaS.
 * > The corresponding scope is `urn:cloud:idaas:pam|authentication_token:manage`.
 * >Notice: Currently, only JWT authentication tokens support this operation.
 *
 * @param request RevokeAuthenticationTokenByConsumerRequest
 * @return RevokeAuthenticationTokenByConsumerResponse
 */
RevokeAuthenticationTokenByConsumerResponse Client::revokeAuthenticationTokenByConsumer(const string &instanceId, const RevokeAuthenticationTokenByConsumerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  RevokeAuthenticationTokenByConsumerHeaders headers = RevokeAuthenticationTokenByConsumerHeaders();
  return revokeAuthenticationTokenByConsumerWithOptions(instanceId, request, headers, runtime);
}

/**
 * @summary Revokes a specified access token or refresh token.
 *
 * @param request RevokeTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RevokeTokenResponse
 */
RevokeTokenResponse Client::revokeTokenWithOptions(const string &instanceId, const string &applicationId, const RevokeTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientId()) {
    query["client_id"] = request.getClientId();
  }

  if (!!request.hasClientSecret()) {
    query["client_secret"] = request.getClientSecret();
  }

  if (!!request.hasToken()) {
    query["token"] = request.getToken();
  }

  if (!!request.hasTokenTypeHint()) {
    query["token_type_hint"] = request.getTokenTypeHint();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RevokeToken"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/oauth2/revoke")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<RevokeTokenResponse>();
}

/**
 * @summary Revokes a specified access token or refresh token.
 *
 * @param request RevokeTokenRequest
 * @return RevokeTokenResponse
 */
RevokeTokenResponse Client::revokeToken(const string &instanceId, const string &applicationId, const RevokeTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return revokeTokenWithOptions(instanceId, applicationId, request, headers, runtime);
}

/**
 * @summary Sets the primary organization for an EIAM account. This operation removes the account from the old primary organization and adds it to the new one.
 *
 * @param request SetUserPrimaryOrganizationalUnitRequest
 * @param headers SetUserPrimaryOrganizationalUnitHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetUserPrimaryOrganizationalUnitResponse
 */
SetUserPrimaryOrganizationalUnitResponse Client::setUserPrimaryOrganizationalUnitWithOptions(const string &instanceId, const string &applicationId, const string &userId, const SetUserPrimaryOrganizationalUnitRequest &request, const SetUserPrimaryOrganizationalUnitHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasOrganizationalUnitId()) {
    body["organizationalUnitId"] = request.getOrganizationalUnitId();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SetUserPrimaryOrganizationalUnit"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/users/" , Darabonba::Encode::Encoder::percentEncode(userId) , "/actions/setUserPrimaryOrganizationalUnit")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<SetUserPrimaryOrganizationalUnitResponse>();
}

/**
 * @summary Sets the primary organization for an EIAM account. This operation removes the account from the old primary organization and adds it to the new one.
 *
 * @param request SetUserPrimaryOrganizationalUnitRequest
 * @return SetUserPrimaryOrganizationalUnitResponse
 */
SetUserPrimaryOrganizationalUnitResponse Client::setUserPrimaryOrganizationalUnit(const string &instanceId, const string &applicationId, const string &userId, const SetUserPrimaryOrganizationalUnitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  SetUserPrimaryOrganizationalUnitHeaders headers = SetUserPrimaryOrganizationalUnitHeaders();
  return setUserPrimaryOrganizationalUnitWithOptions(instanceId, applicationId, userId, request, headers, runtime);
}

/**
 * @summary Updates the password information of a specified EIAM account.
 *
 * @param request UpdateUserPasswordRequest
 * @param headers UpdateUserPasswordHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateUserPasswordResponse
 */
UpdateUserPasswordResponse Client::updateUserPasswordWithOptions(const string &instanceId, const string &applicationId, const string &userId, const UpdateUserPasswordRequest &request, const UpdateUserPasswordHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasPassword()) {
    body["password"] = request.getPassword();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAuthorization()) {
    realHeaders["Authorization"] = Darabonba::Convert::stringVal(headers.getAuthorization());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateUserPassword"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/" , Darabonba::Encode::Encoder::percentEncode(applicationId) , "/users/" , Darabonba::Encode::Encoder::percentEncode(userId) , "/actions/updateUserPassword")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "none"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<UpdateUserPasswordResponse>();
}

/**
 * @summary Updates the password information of a specified EIAM account.
 *
 * @param request UpdateUserPasswordRequest
 * @return UpdateUserPasswordResponse
 */
UpdateUserPasswordResponse Client::updateUserPassword(const string &instanceId, const string &applicationId, const string &userId, const UpdateUserPasswordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  UpdateUserPasswordHeaders headers = UpdateUserPasswordHeaders();
  return updateUserPasswordWithOptions(instanceId, applicationId, userId, request, headers, runtime);
}

/**
 * @summary Validates an authentication token.
 *
 * @description >Notice: Currently, only JWT authentication tokens support this operation.</notice>
 *
 * @param request ValidateAuthenticationTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ValidateAuthenticationTokenResponse
 */
ValidateAuthenticationTokenResponse Client::validateAuthenticationTokenWithOptions(const string &instanceId, const ValidateAuthenticationTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasToken()) {
    body["token"] = request.getToken();
  }

  if (!!request.hasTokenTypeHint()) {
    body["token_type_hint"] = request.getTokenTypeHint();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ValidateAuthenticationToken"},
    {"version" , "2022-02-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/authenticationTokens/_/actions/validate")},
    {"method" , "POST"},
    {"authType" , "Anonymous"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(doROARequest(params.getAction(), params.getVersion(), params.getProtocol(), params.getMethod(), params.getAuthType(), params.getPathname(), params.getBodyType(), req, runtime)).get<ValidateAuthenticationTokenResponse>();
}

/**
 * @summary Validates an authentication token.
 *
 * @description >Notice: Currently, only JWT authentication tokens support this operation.</notice>
 *
 * @param request ValidateAuthenticationTokenRequest
 * @return ValidateAuthenticationTokenResponse
 */
ValidateAuthenticationTokenResponse Client::validateAuthenticationToken(const string &instanceId, const ValidateAuthenticationTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return validateAuthenticationTokenWithOptions(instanceId, request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace EiamDeveloperapi20220225