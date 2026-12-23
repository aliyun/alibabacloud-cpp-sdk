#include <darabonba/Core.hpp>
#include <alibabacloud/Wyota20210420.hpp>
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
using namespace AlibabaCloud::Wyota20210420::Models;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Wyota20210420
{

AlibabaCloud::Wyota20210420::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "wyota";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("wyota", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary 添加终端
 *
 * @param request AddTerminalRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddTerminalResponse
 */
AddTerminalResponse Client::addTerminalWithOptions(const AddTerminalRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlias()) {
    body["Alias"] = request.getAlias();
  }

  if (!!request.hasClientType()) {
    body["ClientType"] = request.getClientType();
  }

  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  if (!!request.hasSerialNumber()) {
    body["SerialNumber"] = request.getSerialNumber();
  }

  if (!!request.hasTerminalGroupId()) {
    body["TerminalGroupId"] = request.getTerminalGroupId();
  }

  if (!!request.hasUuid()) {
    body["Uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "AddTerminal"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddTerminalResponse>();
}

/**
 * @summary 添加终端
 *
 * @param request AddTerminalRequest
 * @return AddTerminalResponse
 */
AddTerminalResponse Client::addTerminal(const AddTerminalRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addTerminalWithOptions(request, runtime);
}

/**
 * @summary 添加终端
 *
 * @param request AddTerminalsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddTerminalsResponse
 */
AddTerminalsResponse Client::addTerminalsWithOptions(const AddTerminalsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  json bodyFlat = {};
  if (!!request.hasAddTerminalParams()) {
    bodyFlat["AddTerminalParams"] = request.getAddTerminalParams();
  }

  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "AddTerminals"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddTerminalsResponse>();
}

/**
 * @summary 添加终端
 *
 * @param request AddTerminalsRequest
 * @return AddTerminalsResponse
 */
AddTerminalsResponse Client::addTerminals(const AddTerminalsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addTerminalsWithOptions(request, runtime);
}

/**
 * @summary Upgrades a terminal group automatically and specifies whether to wake up terminals by using the Wuying gateway.
 *
 * @param request AutoUpgradeInOneGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AutoUpgradeInOneGroupResponse
 */
AutoUpgradeInOneGroupResponse Client::autoUpgradeInOneGroupWithOptions(const AutoUpgradeInOneGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  if (!!request.hasTerminalGroupId()) {
    body["TerminalGroupId"] = request.getTerminalGroupId();
  }

  if (!!request.hasWakeUpByAgw()) {
    body["WakeUpByAgw"] = request.getWakeUpByAgw();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "AutoUpgradeInOneGroup"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AutoUpgradeInOneGroupResponse>();
}

/**
 * @summary Upgrades a terminal group automatically and specifies whether to wake up terminals by using the Wuying gateway.
 *
 * @param request AutoUpgradeInOneGroupRequest
 * @return AutoUpgradeInOneGroupResponse
 */
AutoUpgradeInOneGroupResponse Client::autoUpgradeInOneGroup(const AutoUpgradeInOneGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return autoUpgradeInOneGroupWithOptions(request, runtime);
}

/**
 * @summary Adds the specified resource groups to a virtual circuit in batches.
 *
 * @param request BatchAddRgToSdnRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchAddRgToSdnResponse
 */
BatchAddRgToSdnResponse Client::batchAddRgToSdnWithOptions(const BatchAddRgToSdnRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasOfficeSiteId()) {
    body["OfficeSiteId"] = request.getOfficeSiteId();
  }

  if (!!request.hasOfficeSiteRegion()) {
    body["OfficeSiteRegion"] = request.getOfficeSiteRegion();
  }

  if (!!request.hasResourceGroupIdJsonList()) {
    body["ResourceGroupIdJsonList"] = request.getResourceGroupIdJsonList();
  }

  if (!!request.hasResourceGroupNameJsonList()) {
    body["ResourceGroupNameJsonList"] = request.getResourceGroupNameJsonList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "BatchAddRgToSdn"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchAddRgToSdnResponse>();
}

/**
 * @summary Adds the specified resource groups to a virtual circuit in batches.
 *
 * @param request BatchAddRgToSdnRequest
 * @return BatchAddRgToSdnResponse
 */
BatchAddRgToSdnResponse Client::batchAddRgToSdn(const BatchAddRgToSdnRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchAddRgToSdnWithOptions(request, runtime);
}

/**
 * @summary Unbinds restricted logon devices in batches.
 *
 * @param request BatchUnbindDevicesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchUnbindDevicesResponse
 */
BatchUnbindDevicesResponse Client::batchUnbindDevicesWithOptions(const BatchUnbindDevicesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  json bodyFlat = {};
  if (!!request.hasBatchUnbindDevicesParams()) {
    bodyFlat["BatchUnbindDevicesParams"] = request.getBatchUnbindDevicesParams();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "BatchUnbindDevices"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchUnbindDevicesResponse>();
}

/**
 * @summary Unbinds restricted logon devices in batches.
 *
 * @param request BatchUnbindDevicesRequest
 * @return BatchUnbindDevicesResponse
 */
BatchUnbindDevicesResponse Client::batchUnbindDevices(const BatchUnbindDevicesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchUnbindDevicesWithOptions(request, runtime);
}

/**
 * @summary Binds a user for passwordless logon.
 *
 * @param request BindAccountLessLoginUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BindAccountLessLoginUserResponse
 */
BindAccountLessLoginUserResponse Client::bindAccountLessLoginUserWithOptions(const BindAccountLessLoginUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndUserId()) {
    body["EndUserId"] = request.getEndUserId();
  }

  if (!!request.hasSerialNumber()) {
    body["SerialNumber"] = request.getSerialNumber();
  }

  if (!!request.hasUuid()) {
    body["Uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "BindAccountLessLoginUser"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BindAccountLessLoginUserResponse>();
}

/**
 * @summary Binds a user for passwordless logon.
 *
 * @param request BindAccountLessLoginUserRequest
 * @return BindAccountLessLoginUserResponse
 */
BindAccountLessLoginUserResponse Client::bindAccountLessLoginUser(const BindAccountLessLoginUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return bindAccountLessLoginUserWithOptions(request, runtime);
}

/**
 * @summary 绑定免账号登录用户
 *
 * @param request BindPasswordFreeLoginUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BindPasswordFreeLoginUserResponse
 */
BindPasswordFreeLoginUserResponse Client::bindPasswordFreeLoginUserWithOptions(const BindPasswordFreeLoginUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndUserId()) {
    body["EndUserId"] = request.getEndUserId();
  }

  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  if (!!request.hasSerialNumber()) {
    body["SerialNumber"] = request.getSerialNumber();
  }

  if (!!request.hasUuid()) {
    body["Uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "BindPasswordFreeLoginUser"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BindPasswordFreeLoginUserResponse>();
}

/**
 * @summary 绑定免账号登录用户
 *
 * @param request BindPasswordFreeLoginUserRequest
 * @return BindPasswordFreeLoginUserResponse
 */
BindPasswordFreeLoginUserResponse Client::bindPasswordFreeLoginUser(const BindPasswordFreeLoginUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return bindPasswordFreeLoginUserWithOptions(request, runtime);
}

/**
 * @summary Checks the binding status of a CNAME domain name.
 *
 * @param request CheckCustomDomainCnameBindRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckCustomDomainCnameBindResponse
 */
CheckCustomDomainCnameBindResponse Client::checkCustomDomainCnameBindWithOptions(const CheckCustomDomainCnameBindRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCustomDomain()) {
    body["CustomDomain"] = request.getCustomDomain();
  }

  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CheckCustomDomainCnameBind"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckCustomDomainCnameBindResponse>();
}

/**
 * @summary Checks the binding status of a CNAME domain name.
 *
 * @param request CheckCustomDomainCnameBindRequest
 * @return CheckCustomDomainCnameBindResponse
 */
CheckCustomDomainCnameBindResponse Client::checkCustomDomainCnameBind(const CheckCustomDomainCnameBindRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkCustomDomainCnameBindWithOptions(request, runtime);
}

/**
 * @summary Checks the effective scope of SDN for a specified workspace.
 *
 * @param request CheckSdnInEffectRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckSdnInEffectResponse
 */
CheckSdnInEffectResponse Client::checkSdnInEffectWithOptions(const CheckSdnInEffectRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasOfficeSiteId()) {
    body["OfficeSiteId"] = request.getOfficeSiteId();
  }

  if (!!request.hasOfficeSiteRegion()) {
    body["OfficeSiteRegion"] = request.getOfficeSiteRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CheckSdnInEffect"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckSdnInEffectResponse>();
}

/**
 * @summary Checks the effective scope of SDN for a specified workspace.
 *
 * @param request CheckSdnInEffectRequest
 * @return CheckSdnInEffectResponse
 */
CheckSdnInEffectResponse Client::checkSdnInEffect(const CheckSdnInEffectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkSdnInEffectWithOptions(request, runtime);
}

/**
 * @summary Queries the custom domain name enablement status for the current tenant.
 *
 * @param request CheckTenantCustomDomainRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckTenantCustomDomainResponse
 */
CheckTenantCustomDomainResponse Client::checkTenantCustomDomainWithOptions(const CheckTenantCustomDomainRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "CheckTenantCustomDomain"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckTenantCustomDomainResponse>();
}

/**
 * @summary Queries the custom domain name enablement status for the current tenant.
 *
 * @param request CheckTenantCustomDomainRequest
 * @return CheckTenantCustomDomainResponse
 */
CheckTenantCustomDomainResponse Client::checkTenantCustomDomain(const CheckTenantCustomDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkTenantCustomDomainWithOptions(request, runtime);
}

/**
 * @summary Closes a feedback record by issue ID and specifies the reason for closing.
 *
 * @param request CloseFeedbackIssueRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CloseFeedbackIssueResponse
 */
CloseFeedbackIssueResponse Client::closeFeedbackIssueWithOptions(const CloseFeedbackIssueRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCloseReason()) {
    body["CloseReason"] = request.getCloseReason();
  }

  if (!!request.hasIssueId()) {
    body["IssueId"] = request.getIssueId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CloseFeedbackIssue"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CloseFeedbackIssueResponse>();
}

/**
 * @summary Closes a feedback record by issue ID and specifies the reason for closing.
 *
 * @param request CloseFeedbackIssueRequest
 * @return CloseFeedbackIssueResponse
 */
CloseFeedbackIssueResponse Client::closeFeedbackIssue(const CloseFeedbackIssueRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return closeFeedbackIssueWithOptions(request, runtime);
}

/**
 * @summary Creates dedicated terminal management invitation codes for one or more users under the current Alibaba Cloud account, generates an eight-digit code for each user, and uniformly specifies the terminal group and validity period.
 *
 * @description ## Usage notes
 * - Call this operation over HTTPS POST. Sign the request by using an AccessKey pair or STS credentials, and grant the ecd:CreateUserInvitationCode permission. You can only create management codes for users and terminal groups that belong to the Alibaba Cloud account of the caller identity.
 * - You must specify either EndUserIds or the single-user compatible parameter EndUserId. Batch requests support 1 to 100 users. An independent eight-digit management code is generated for each user. Empty items or duplicate users are not supported.
 * - Users in a single request share the same TerminalGroupId and ValidityMinutes. Repeated calls can create multiple different management codes for the same user.
 * - Both the users and the group must already exist and belong to the current account. The group must not be deleted. After parameter and user validation passes, the entire batch is written. The system does not create codes user by user or return partial results.
 * - A management code is a terminal redemption credential. Provide it to the corresponding user only through trusted channels and avoid logging the complete code in public logs.
 * - The Data field in the response is always an array, even if only one code is created. Creating a code does not mean that the terminal has completed management. A UUID and binding time are generated only after the device uses the code to complete management.
 * - Status indicates only the usage status: ACTIVE means unused, and USED means used. To check whether a code has expired, refer to the Expired field returned by the server. The EXPIRED status is not used.
 * - This operation does not have a ClientToken parameter for business idempotence. Resending a creation request may generate a new management code. If you encounter uncertain results such as timeouts, check whether the code has been created before retrying unconditionally.
 *
 * @param request CreateUserInvitationCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateUserInvitationCodeResponse
 */
CreateUserInvitationCodeResponse Client::createUserInvitationCodeWithOptions(const CreateUserInvitationCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAdDomain()) {
    body["AdDomain"] = request.getAdDomain();
  }

  if (!!request.hasEndUserId()) {
    body["EndUserId"] = request.getEndUserId();
  }

  if (!!request.hasEndUserIds()) {
    body["EndUserIds"] = request.getEndUserIds();
  }

  if (!!request.hasTerminalGroupId()) {
    body["TerminalGroupId"] = request.getTerminalGroupId();
  }

  if (!!request.hasUserType()) {
    body["UserType"] = request.getUserType();
  }

  if (!!request.hasValidityMinutes()) {
    body["ValidityMinutes"] = request.getValidityMinutes();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateUserInvitationCode"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateUserInvitationCodeResponse>();
}

/**
 * @summary Creates dedicated terminal management invitation codes for one or more users under the current Alibaba Cloud account, generates an eight-digit code for each user, and uniformly specifies the terminal group and validity period.
 *
 * @description ## Usage notes
 * - Call this operation over HTTPS POST. Sign the request by using an AccessKey pair or STS credentials, and grant the ecd:CreateUserInvitationCode permission. You can only create management codes for users and terminal groups that belong to the Alibaba Cloud account of the caller identity.
 * - You must specify either EndUserIds or the single-user compatible parameter EndUserId. Batch requests support 1 to 100 users. An independent eight-digit management code is generated for each user. Empty items or duplicate users are not supported.
 * - Users in a single request share the same TerminalGroupId and ValidityMinutes. Repeated calls can create multiple different management codes for the same user.
 * - Both the users and the group must already exist and belong to the current account. The group must not be deleted. After parameter and user validation passes, the entire batch is written. The system does not create codes user by user or return partial results.
 * - A management code is a terminal redemption credential. Provide it to the corresponding user only through trusted channels and avoid logging the complete code in public logs.
 * - The Data field in the response is always an array, even if only one code is created. Creating a code does not mean that the terminal has completed management. A UUID and binding time are generated only after the device uses the code to complete management.
 * - Status indicates only the usage status: ACTIVE means unused, and USED means used. To check whether a code has expired, refer to the Expired field returned by the server. The EXPIRED status is not used.
 * - This operation does not have a ClientToken parameter for business idempotence. Resending a creation request may generate a new management code. If you encounter uncertain results such as timeouts, check whether the code has been created before retrying unconditionally.
 *
 * @param request CreateUserInvitationCodeRequest
 * @return CreateUserInvitationCodeResponse
 */
CreateUserInvitationCodeResponse Client::createUserInvitationCode(const CreateUserInvitationCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createUserInvitationCodeWithOptions(request, runtime);
}

/**
 * @summary Removes endpoint devices from management based on their UUIDs.
 *
 * @param request DeleteClientsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteClientsResponse
 */
DeleteClientsResponse Client::deleteClientsWithOptions(const DeleteClientsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallerAliUid()) {
    query["CallerAliUid"] = request.getCallerAliUid();
  }

  json body = {};
  if (!!request.hasInManage()) {
    body["InManage"] = request.getInManage();
  }

  json bodyFlat = {};
  if (!!request.hasUuids()) {
    bodyFlat["Uuids"] = request.getUuids();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteClients"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteClientsResponse>();
}

/**
 * @summary Removes endpoint devices from management based on their UUIDs.
 *
 * @param request DeleteClientsRequest
 * @return DeleteClientsResponse
 */
DeleteClientsResponse Client::deleteClients(const DeleteClientsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteClientsWithOptions(request, runtime);
}

/**
 * @summary Deletes a user agent server.
 *
 * @param request DeleteCustomProxyServerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCustomProxyServerResponse
 */
DeleteCustomProxyServerResponse Client::deleteCustomProxyServerWithOptions(const DeleteCustomProxyServerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasOfficeSiteId()) {
    body["OfficeSiteId"] = request.getOfficeSiteId();
  }

  if (!!request.hasOfficeSiteRegion()) {
    body["OfficeSiteRegion"] = request.getOfficeSiteRegion();
  }

  if (!!request.hasProxyId()) {
    body["ProxyId"] = request.getProxyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteCustomProxyServer"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCustomProxyServerResponse>();
}

/**
 * @summary Deletes a user agent server.
 *
 * @param request DeleteCustomProxyServerRequest
 * @return DeleteCustomProxyServerResponse
 */
DeleteCustomProxyServerResponse Client::deleteCustomProxyServer(const DeleteCustomProxyServerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCustomProxyServerWithOptions(request, runtime);
}

/**
 * @summary Deletes a custom resource.
 *
 * @param request DeleteCustomResourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCustomResourceResponse
 */
DeleteCustomResourceResponse Client::deleteCustomResourceWithOptions(const DeleteCustomResourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCustomResourceId()) {
    body["CustomResourceId"] = request.getCustomResourceId();
  }

  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteCustomResource"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCustomResourceResponse>();
}

/**
 * @summary Deletes a custom resource.
 *
 * @param request DeleteCustomResourceRequest
 * @return DeleteCustomResourceResponse
 */
DeleteCustomResourceResponse Client::deleteCustomResource(const DeleteCustomResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCustomResourceWithOptions(request, runtime);
}

/**
 * @summary Deletes a specified environment survey report by report ID.
 *
 * @param request DeleteEnvTestReportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEnvTestReportResponse
 */
DeleteEnvTestReportResponse Client::deleteEnvTestReportWithOptions(const DeleteEnvTestReportRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  if (!!request.hasTestId()) {
    body["TestId"] = request.getTestId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteEnvTestReport"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEnvTestReportResponse>();
}

/**
 * @summary Deletes a specified environment survey report by report ID.
 *
 * @param request DeleteEnvTestReportRequest
 * @return DeleteEnvTestReportResponse
 */
DeleteEnvTestReportResponse Client::deleteEnvTestReport(const DeleteEnvTestReportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteEnvTestReportWithOptions(request, runtime);
}

/**
 * @summary Deletes a specified desktop client management invitation code.
 *
 * @param request DeleteInvitationCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteInvitationCodeResponse
 */
DeleteInvitationCodeResponse Client::deleteInvitationCodeWithOptions(const DeleteInvitationCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInvitationCode()) {
    body["InvitationCode"] = request.getInvitationCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteInvitationCode"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteInvitationCodeResponse>();
}

/**
 * @summary Deletes a specified desktop client management invitation code.
 *
 * @param request DeleteInvitationCodeRequest
 * @return DeleteInvitationCodeResponse
 */
DeleteInvitationCodeResponse Client::deleteInvitationCode(const DeleteInvitationCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteInvitationCodeWithOptions(request, runtime);
}

/**
 * @summary Deletes a specified terminal group by terminal group ID.
 *
 * @param request DeleteTerminalGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteTerminalGroupResponse
 */
DeleteTerminalGroupResponse Client::deleteTerminalGroupWithOptions(const DeleteTerminalGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  if (!!request.hasTerminalGroupId()) {
    body["TerminalGroupId"] = request.getTerminalGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteTerminalGroup"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteTerminalGroupResponse>();
}

/**
 * @summary Deletes a specified terminal group by terminal group ID.
 *
 * @param request DeleteTerminalGroupRequest
 * @return DeleteTerminalGroupResponse
 */
DeleteTerminalGroupResponse Client::deleteTerminalGroup(const DeleteTerminalGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteTerminalGroupWithOptions(request, runtime);
}

/**
 * @summary Deletes an endpoint policy.
 *
 * @param request DeleteTerminalPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteTerminalPolicyResponse
 */
DeleteTerminalPolicyResponse Client::deleteTerminalPolicyWithOptions(const DeleteTerminalPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasTerminalPolicyId()) {
    body["TerminalPolicyId"] = request.getTerminalPolicyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteTerminalPolicy"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteTerminalPolicyResponse>();
}

/**
 * @summary Deletes an endpoint policy.
 *
 * @param request DeleteTerminalPolicyRequest
 * @return DeleteTerminalPolicyResponse
 */
DeleteTerminalPolicyResponse Client::deleteTerminalPolicy(const DeleteTerminalPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteTerminalPolicyWithOptions(request, runtime);
}

/**
 * @summary Queries the information of all managed clients.
 *
 * @param request DescribeClientsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeClientsResponse
 */
DescribeClientsResponse Client::describeClientsWithOptions(const DescribeClientsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallerAliUid()) {
    query["CallerAliUid"] = request.getCallerAliUid();
  }

  json body = {};
  if (!!request.hasClientType()) {
    body["ClientType"] = request.getClientType();
  }

  if (!!request.hasCustomResourceId()) {
    body["CustomResourceId"] = request.getCustomResourceId();
  }

  if (!!request.hasCustomResourceStatus()) {
    body["CustomResourceStatus"] = request.getCustomResourceStatus();
  }

  if (!!request.hasInManage()) {
    body["InManage"] = request.getInManage();
  }

  if (!!request.hasIncludeSubGroups()) {
    body["IncludeSubGroups"] = request.getIncludeSubGroups();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasModel()) {
    body["Model"] = request.getModel();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOnlineStatus()) {
    body["OnlineStatus"] = request.getOnlineStatus();
  }

  if (!!request.hasPlatform()) {
    body["Platform"] = request.getPlatform();
  }

  if (!!request.hasSearchKeyword()) {
    body["SearchKeyword"] = request.getSearchKeyword();
  }

  if (!!request.hasTerminalGroupId()) {
    body["TerminalGroupId"] = request.getTerminalGroupId();
  }

  json bodyFlat = {};
  if (!!request.hasUuids()) {
    bodyFlat["Uuids"] = request.getUuids();
  }

  if (!!request.hasWithBindUser()) {
    body["WithBindUser"] = request.getWithBindUser();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DescribeClients"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeClientsResponse>();
}

/**
 * @summary Queries the information of all managed clients.
 *
 * @param request DescribeClientsRequest
 * @return DescribeClientsResponse
 */
DescribeClientsResponse Client::describeClients(const DescribeClientsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeClientsWithOptions(request, runtime);
}

/**
 * @summary Downloads the template for batch importing restricted logon devices.
 *
 * @param request DownloadBindDevicesTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DownloadBindDevicesTemplateResponse
 */
DownloadBindDevicesTemplateResponse Client::downloadBindDevicesTemplateWithOptions(const DownloadBindDevicesTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DownloadBindDevicesTemplate"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DownloadBindDevicesTemplateResponse>();
}

/**
 * @summary Downloads the template for batch importing restricted logon devices.
 *
 * @param request DownloadBindDevicesTemplateRequest
 * @return DownloadBindDevicesTemplateResponse
 */
DownloadBindDevicesTemplateResponse Client::downloadBindDevicesTemplate(const DownloadBindDevicesTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return downloadBindDevicesTemplateWithOptions(request, runtime);
}

/**
 * @summary Retrieves custom resource statistics information.
 *
 * @param request GetCustomResourceStatsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCustomResourceStatsResponse
 */
GetCustomResourceStatsResponse Client::getCustomResourceStatsWithOptions(const GetCustomResourceStatsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetCustomResourceStats"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCustomResourceStatsResponse>();
}

/**
 * @summary Retrieves custom resource statistics information.
 *
 * @param request GetCustomResourceStatsRequest
 * @return GetCustomResourceStatsResponse
 */
GetCustomResourceStatsResponse Client::getCustomResourceStats(const GetCustomResourceStatsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCustomResourceStatsWithOptions(request, runtime);
}

/**
 * @summary Queries the administrators associated with a Linggou Exclusive Edition workspace.
 *
 * @param request GetOfficeSiteBindAdminRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOfficeSiteBindAdminResponse
 */
GetOfficeSiteBindAdminResponse Client::getOfficeSiteBindAdminWithOptions(const GetOfficeSiteBindAdminRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasOfficeSiteId()) {
    body["OfficeSiteId"] = request.getOfficeSiteId();
  }

  if (!!request.hasOfficeSiteRegion()) {
    body["OfficeSiteRegion"] = request.getOfficeSiteRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetOfficeSiteBindAdmin"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOfficeSiteBindAdminResponse>();
}

/**
 * @summary Queries the administrators associated with a Linggou Exclusive Edition workspace.
 *
 * @param request GetOfficeSiteBindAdminRequest
 * @return GetOfficeSiteBindAdminResponse
 */
GetOfficeSiteBindAdminResponse Client::getOfficeSiteBindAdmin(const GetOfficeSiteBindAdminRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOfficeSiteBindAdminWithOptions(request, runtime);
}

/**
 * @summary Queries or creates a gateway binding token.
 *
 * @param request GetOrCreateAgwBindTokenRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOrCreateAgwBindTokenResponse
 */
GetOrCreateAgwBindTokenResponse Client::getOrCreateAgwBindTokenWithOptions(const GetOrCreateAgwBindTokenRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  if (!!request.hasTerminalGroupId()) {
    body["TerminalGroupId"] = request.getTerminalGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetOrCreateAgwBindToken"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOrCreateAgwBindTokenResponse>();
}

/**
 * @summary Queries or creates a gateway binding token.
 *
 * @param request GetOrCreateAgwBindTokenRequest
 * @return GetOrCreateAgwBindTokenResponse
 */
GetOrCreateAgwBindTokenResponse Client::getOrCreateAgwBindToken(const GetOrCreateAgwBindTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOrCreateAgwBindTokenWithOptions(request, runtime);
}

/**
 * @summary Retrieves the invitation code for desktop client management. In query mode, if only TerminalGroupId is specified, the current invitation code and its expiration status are returned. In creation mode, if TerminalGroupId and an expiration duration (ExpireDays or ExpireMinutes) are specified, a new code is generated and overwrites the existing invitation code.
 *
 * @param request GetOrCreateInvitationCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOrCreateInvitationCodeResponse
 */
GetOrCreateInvitationCodeResponse Client::getOrCreateInvitationCodeWithOptions(const GetOrCreateInvitationCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasExpireDays()) {
    body["ExpireDays"] = request.getExpireDays();
  }

  if (!!request.hasExpireMinutes()) {
    body["ExpireMinutes"] = request.getExpireMinutes();
  }

  if (!!request.hasTerminalGroupId()) {
    body["TerminalGroupId"] = request.getTerminalGroupId();
  }

  if (!!request.hasType()) {
    body["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetOrCreateInvitationCode"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOrCreateInvitationCodeResponse>();
}

/**
 * @summary Retrieves the invitation code for desktop client management. In query mode, if only TerminalGroupId is specified, the current invitation code and its expiration status are returned. In creation mode, if TerminalGroupId and an expiration duration (ExpireDays or ExpireMinutes) are specified, a new code is generated and overwrites the existing invitation code.
 *
 * @param request GetOrCreateInvitationCodeRequest
 * @return GetOrCreateInvitationCodeResponse
 */
GetOrCreateInvitationCodeResponse Client::getOrCreateInvitationCode(const GetOrCreateInvitationCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOrCreateInvitationCodeWithOptions(request, runtime);
}

/**
 * @summary Queries the number of privileges that are pending activation, nearing expiration, or failed to activate.
 *
 * @param request GetRightsDashboardRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRightsDashboardResponse
 */
GetRightsDashboardResponse Client::getRightsDashboardWithOptions(const GetRightsDashboardRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "GetRightsDashboard"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRightsDashboardResponse>();
}

/**
 * @summary Queries the number of privileges that are pending activation, nearing expiration, or failed to activate.
 *
 * @param request GetRightsDashboardRequest
 * @return GetRightsDashboardResponse
 */
GetRightsDashboardResponse Client::getRightsDashboard(const GetRightsDashboardRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getRightsDashboardWithOptions(request, runtime);
}

/**
 * @summary Retrieves the number of terminals.
 *
 * @param request GetTerminalCountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTerminalCountResponse
 */
GetTerminalCountResponse Client::getTerminalCountWithOptions(const GetTerminalCountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientType()) {
    body["ClientType"] = request.getClientType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetTerminalCount"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTerminalCountResponse>();
}

/**
 * @summary Retrieves the number of terminals.
 *
 * @param request GetTerminalCountRequest
 * @return GetTerminalCountResponse
 */
GetTerminalCountResponse Client::getTerminalCount(const GetTerminalCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTerminalCountWithOptions(request, runtime);
}

/**
 * @summary Queries the password-free logon information of users.
 *
 * @param request ListBindAccountLessLoginUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListBindAccountLessLoginUserResponse
 */
ListBindAccountLessLoginUserResponse Client::listBindAccountLessLoginUserWithOptions(const ListBindAccountLessLoginUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientType()) {
    body["ClientType"] = request.getClientType();
  }

  json bodyFlat = {};
  if (!!request.hasEndUserIds()) {
    bodyFlat["EndUserIds"] = request.getEndUserIds();
  }

  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListBindAccountLessLoginUser"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListBindAccountLessLoginUserResponse>();
}

/**
 * @summary Queries the password-free logon information of users.
 *
 * @param request ListBindAccountLessLoginUserRequest
 * @return ListBindAccountLessLoginUserResponse
 */
ListBindAccountLessLoginUserResponse Client::listBindAccountLessLoginUser(const ListBindAccountLessLoginUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listBindAccountLessLoginUserWithOptions(request, runtime);
}

/**
 * @summary Queries the location of the public IP address of a terminal based on the terminal type.
 *
 * @param request ListIpGeolocationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIpGeolocationResponse
 */
ListIpGeolocationResponse Client::listIpGeolocationWithOptions(const ListIpGeolocationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientType()) {
    body["ClientType"] = request.getClientType();
  }

  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListIpGeolocation"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIpGeolocationResponse>();
}

/**
 * @summary Queries the location of the public IP address of a terminal based on the terminal type.
 *
 * @param request ListIpGeolocationRequest
 * @return ListIpGeolocationResponse
 */
ListIpGeolocationResponse Client::listIpGeolocation(const ListIpGeolocationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIpGeolocationWithOptions(request, runtime);
}

/**
 * @summary 查询终端列表
 *
 * @param request ListTerminalRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTerminalResponse
 */
ListTerminalResponse Client::listTerminalWithOptions(const ListTerminalRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlias()) {
    body["Alias"] = request.getAlias();
  }

  if (!!request.hasBuildId()) {
    body["BuildId"] = request.getBuildId();
  }

  if (!!request.hasClientType()) {
    body["ClientType"] = request.getClientType();
  }

  if (!!request.hasInManage()) {
    body["InManage"] = request.getInManage();
  }

  if (!!request.hasIpv4()) {
    body["Ipv4"] = request.getIpv4();
  }

  if (!!request.hasLocationInfo()) {
    body["LocationInfo"] = request.getLocationInfo();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasModel()) {
    body["Model"] = request.getModel();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSearchKeyword()) {
    body["SearchKeyword"] = request.getSearchKeyword();
  }

  if (!!request.hasSerialNumber()) {
    body["SerialNumber"] = request.getSerialNumber();
  }

  if (!!request.hasTerminalGroupId()) {
    body["TerminalGroupId"] = request.getTerminalGroupId();
  }

  if (!!request.hasUuid()) {
    body["Uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListTerminal"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTerminalResponse>();
}

/**
 * @summary 查询终端列表
 *
 * @param request ListTerminalRequest
 * @return ListTerminalResponse
 */
ListTerminalResponse Client::listTerminal(const ListTerminalRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTerminalWithOptions(request, runtime);
}

/**
 * @summary Queries the list and count of restricted logon clients for users.
 *
 * @param request ListUserBindInfosRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUserBindInfosResponse
 */
ListUserBindInfosResponse Client::listUserBindInfosWithOptions(const ListUserBindInfosRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAdDomain()) {
    body["AdDomain"] = request.getAdDomain();
  }

  if (!!request.hasClientType()) {
    body["ClientType"] = request.getClientType();
  }

  if (!!request.hasDirectoryId()) {
    body["DirectoryId"] = request.getDirectoryId();
  }

  json bodyFlat = {};
  if (!!request.hasEndUserIds()) {
    bodyFlat["EndUserIds"] = request.getEndUserIds();
  }

  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  if (!!request.hasUserType()) {
    body["UserType"] = request.getUserType();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListUserBindInfos"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUserBindInfosResponse>();
}

/**
 * @summary Queries the list and count of restricted logon clients for users.
 *
 * @param request ListUserBindInfosRequest
 * @return ListUserBindInfosResponse
 */
ListUserBindInfosResponse Client::listUserBindInfos(const ListUserBindInfosRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listUserBindInfosWithOptions(request, runtime);
}

/**
 * @summary Performs a paging query for user-specific terminal management invitation codes under the current Alibaba Cloud account to check the usage status, validity period, and bound terminals of a specified invitation code.
 *
 * @description To verify a management application, pass the InvitationCode returned during creation. A single user can have multiple invitation codes. A Status of USED indicates that the code has been bound, and BindTime is the completion time. When Status is ACTIVE and Uuid has a value, the device has occupied the code, and the binding is still pending confirmation. Only when an exact match record simultaneously meets the conditions of Status being ACTIVE, Expired being true, and Uuid being empty, it indicates that the code has expired and is not occupied by any device. If no record is found or an error occurs during the call, the binding result of the code cannot be determined.
 *
 * @param request ListUserInvitationCodesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUserInvitationCodesResponse
 */
ListUserInvitationCodesResponse Client::listUserInvitationCodesWithOptions(const ListUserInvitationCodesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAdDomain()) {
    body["AdDomain"] = request.getAdDomain();
  }

  if (!!request.hasEndUserId()) {
    body["EndUserId"] = request.getEndUserId();
  }

  if (!!request.hasInvitationCode()) {
    body["InvitationCode"] = request.getInvitationCode();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSearchKeyword()) {
    body["SearchKeyword"] = request.getSearchKeyword();
  }

  if (!!request.hasStatus()) {
    body["Status"] = request.getStatus();
  }

  if (!!request.hasTerminalGroupId()) {
    body["TerminalGroupId"] = request.getTerminalGroupId();
  }

  if (!!request.hasUserName()) {
    body["UserName"] = request.getUserName();
  }

  if (!!request.hasUserType()) {
    body["UserType"] = request.getUserType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListUserInvitationCodes"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUserInvitationCodesResponse>();
}

/**
 * @summary Performs a paging query for user-specific terminal management invitation codes under the current Alibaba Cloud account to check the usage status, validity period, and bound terminals of a specified invitation code.
 *
 * @description To verify a management application, pass the InvitationCode returned during creation. A single user can have multiple invitation codes. A Status of USED indicates that the code has been bound, and BindTime is the completion time. When Status is ACTIVE and Uuid has a value, the device has occupied the code, and the binding is still pending confirmation. Only when an exact match record simultaneously meets the conditions of Status being ACTIVE, Expired being true, and Uuid being empty, it indicates that the code has expired and is not occupied by any device. If no record is found or an error occurs during the call, the binding result of the code cannot be determined.
 *
 * @param request ListUserInvitationCodesRequest
 * @return ListUserInvitationCodesResponse
 */
ListUserInvitationCodesResponse Client::listUserInvitationCodes(const ListUserInvitationCodesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listUserInvitationCodesWithOptions(request, runtime);
}

/**
 * @summary Queries the distribution of endpoint versions.
 *
 * @param request ListVersionDistributionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVersionDistributionResponse
 */
ListVersionDistributionResponse Client::listVersionDistributionWithOptions(const ListVersionDistributionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientType()) {
    body["ClientType"] = request.getClientType();
  }

  if (!!request.hasInManage()) {
    body["InManage"] = request.getInManage();
  }

  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  if (!!request.hasModel()) {
    body["Model"] = request.getModel();
  }

  if (!!request.hasVersionType()) {
    body["VersionType"] = request.getVersionType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListVersionDistribution"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVersionDistributionResponse>();
}

/**
 * @summary Queries the distribution of endpoint versions.
 *
 * @param request ListVersionDistributionRequest
 * @return ListVersionDistributionResponse
 */
ListVersionDistributionResponse Client::listVersionDistribution(const ListVersionDistributionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listVersionDistributionWithOptions(request, runtime);
}

/**
 * @summary Modifies the egress mode of a single P2P desktop.
 *
 * @param request ModifyP2pDesktopEgressModeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyP2pDesktopEgressModeResponse
 */
ModifyP2pDesktopEgressModeResponse Client::modifyP2pDesktopEgressModeWithOptions(const ModifyP2pDesktopEgressModeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDesktopId()) {
    body["DesktopId"] = request.getDesktopId();
  }

  if (!!request.hasEgressMode()) {
    body["EgressMode"] = request.getEgressMode();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyP2pDesktopEgressMode"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyP2pDesktopEgressModeResponse>();
}

/**
 * @summary Modifies the egress mode of a single P2P desktop.
 *
 * @param request ModifyP2pDesktopEgressModeRequest
 * @return ModifyP2pDesktopEgressModeResponse
 */
ModifyP2pDesktopEgressModeResponse Client::modifyP2pDesktopEgressMode(const ModifyP2pDesktopEgressModeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyP2pDesktopEgressModeWithOptions(request, runtime);
}

/**
 * @summary Modifies the name of a virtual private line in a specified workspace.
 *
 * @param request ModifySdnNameRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifySdnNameResponse
 */
ModifySdnNameResponse Client::modifySdnNameWithOptions(const ModifySdnNameRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasOfficeSiteId()) {
    body["OfficeSiteId"] = request.getOfficeSiteId();
  }

  if (!!request.hasOfficeSiteRegion()) {
    body["OfficeSiteRegion"] = request.getOfficeSiteRegion();
  }

  if (!!request.hasSdnId()) {
    body["SdnId"] = request.getSdnId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifySdnName"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifySdnNameResponse>();
}

/**
 * @summary Modifies the name of a virtual private line in a specified workspace.
 *
 * @param request ModifySdnNameRequest
 * @return ModifySdnNameResponse
 */
ModifySdnNameResponse Client::modifySdnName(const ModifySdnNameRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifySdnNameWithOptions(request, runtime);
}

/**
 * @summary 向终端发送运维命令
 *
 * @param request SendOpsMessageToTerminalsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendOpsMessageToTerminalsResponse
 */
SendOpsMessageToTerminalsResponse Client::sendOpsMessageToTerminalsWithOptions(const SendOpsMessageToTerminalsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDelay()) {
    query["Delay"] = request.getDelay();
  }

  json body = {};
  if (!!request.hasMsg()) {
    body["Msg"] = request.getMsg();
  }

  if (!!request.hasOpDomain()) {
    body["OpDomain"] = request.getOpDomain();
  }

  if (!!request.hasOpsAction()) {
    body["OpsAction"] = request.getOpsAction();
  }

  json bodyFlat = {};
  if (!!request.hasUuids()) {
    bodyFlat["Uuids"] = request.getUuids();
  }

  if (!!request.hasWaitForAck()) {
    body["WaitForAck"] = request.getWaitForAck();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SendOpsMessageToTerminals"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendOpsMessageToTerminalsResponse>();
}

/**
 * @summary 向终端发送运维命令
 *
 * @param request SendOpsMessageToTerminalsRequest
 * @return SendOpsMessageToTerminalsResponse
 */
SendOpsMessageToTerminalsResponse Client::sendOpsMessageToTerminals(const SendOpsMessageToTerminalsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendOpsMessageToTerminalsWithOptions(request, runtime);
}

/**
 * @summary Sets the location remark.
 *
 * @param request SetLocationInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetLocationInfoResponse
 */
SetLocationInfoResponse Client::setLocationInfoWithOptions(const SetLocationInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLocationInfo()) {
    body["LocationInfo"] = request.getLocationInfo();
  }

  if (!!request.hasSerialNumber()) {
    body["SerialNumber"] = request.getSerialNumber();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SetLocationInfo"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetLocationInfoResponse>();
}

/**
 * @summary Sets the location remark.
 *
 * @param request SetLocationInfoRequest
 * @return SetLocationInfoResponse
 */
SetLocationInfoResponse Client::setLocationInfo(const SetLocationInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setLocationInfoWithOptions(request, runtime);
}

/**
 * @summary Sets the office network ID for passwordless logon for a terminal group.
 *
 * @param request SetLoginConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetLoginConfigResponse
 */
SetLoginConfigResponse Client::setLoginConfigWithOptions(const SetLoginConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasHideOrgIdPage()) {
    body["HideOrgIdPage"] = request.getHideOrgIdPage();
  }

  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  if (!!request.hasOfficeSiteId()) {
    body["OfficeSiteId"] = request.getOfficeSiteId();
  }

  if (!!request.hasTerminalGroupId()) {
    body["TerminalGroupId"] = request.getTerminalGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SetLoginConfig"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetLoginConfigResponse>();
}

/**
 * @summary Sets the office network ID for passwordless logon for a terminal group.
 *
 * @param request SetLoginConfigRequest
 * @return SetLoginConfigResponse
 */
SetLoginConfigResponse Client::setLoginConfig(const SetLoginConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setLoginConfigWithOptions(request, runtime);
}

/**
 * @summary Dissociates an account-free logon user.
 *
 * @param request UnbindAccountLessLoginUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnbindAccountLessLoginUserResponse
 */
UnbindAccountLessLoginUserResponse Client::unbindAccountLessLoginUserWithOptions(const UnbindAccountLessLoginUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasSerialNumber()) {
    body["SerialNumber"] = request.getSerialNumber();
  }

  if (!!request.hasUuid()) {
    body["Uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UnbindAccountLessLoginUser"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnbindAccountLessLoginUserResponse>();
}

/**
 * @summary Dissociates an account-free logon user.
 *
 * @param request UnbindAccountLessLoginUserRequest
 * @return UnbindAccountLessLoginUserResponse
 */
UnbindAccountLessLoginUserResponse Client::unbindAccountLessLoginUser(const UnbindAccountLessLoginUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unbindAccountLessLoginUserWithOptions(request, runtime);
}

/**
 * @summary Dissociates the specified custom access domain name.
 *
 * @param request UnbindCustomDomainRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnbindCustomDomainResponse
 */
UnbindCustomDomainResponse Client::unbindCustomDomainWithOptions(const UnbindCustomDomainRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCustomDomain()) {
    body["CustomDomain"] = request.getCustomDomain();
  }

  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UnbindCustomDomain"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnbindCustomDomainResponse>();
}

/**
 * @summary Dissociates the specified custom access domain name.
 *
 * @param request UnbindCustomDomainRequest
 * @return UnbindCustomDomainResponse
 */
UnbindCustomDomainResponse Client::unbindCustomDomain(const UnbindCustomDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unbindCustomDomainWithOptions(request, runtime);
}

/**
 * @summary 解绑免密登录用户
 *
 * @param request UnbindPasswordFreeLoginUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnbindPasswordFreeLoginUserResponse
 */
UnbindPasswordFreeLoginUserResponse Client::unbindPasswordFreeLoginUserWithOptions(const UnbindPasswordFreeLoginUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMainBizType()) {
    body["MainBizType"] = request.getMainBizType();
  }

  if (!!request.hasSerialNumber()) {
    body["SerialNumber"] = request.getSerialNumber();
  }

  if (!!request.hasUuid()) {
    body["Uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UnbindPasswordFreeLoginUser"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnbindPasswordFreeLoginUserResponse>();
}

/**
 * @summary 解绑免密登录用户
 *
 * @param request UnbindPasswordFreeLoginUserRequest
 * @return UnbindPasswordFreeLoginUserResponse
 */
UnbindPasswordFreeLoginUserResponse Client::unbindPasswordFreeLoginUser(const UnbindPasswordFreeLoginUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unbindPasswordFreeLoginUserWithOptions(request, runtime);
}

/**
 * @summary Disassociates a specified on-premises device.
 *
 * @param request UnbindSdnDeviceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnbindSdnDeviceResponse
 */
UnbindSdnDeviceResponse Client::unbindSdnDeviceWithOptions(const UnbindSdnDeviceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasUuid()) {
    body["Uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UnbindSdnDevice"},
    {"version" , "2021-04-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnbindSdnDeviceResponse>();
}

/**
 * @summary Disassociates a specified on-premises device.
 *
 * @param request UnbindSdnDeviceRequest
 * @return UnbindSdnDeviceResponse
 */
UnbindSdnDeviceResponse Client::unbindSdnDevice(const UnbindSdnDeviceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unbindSdnDeviceWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Wyota20210420