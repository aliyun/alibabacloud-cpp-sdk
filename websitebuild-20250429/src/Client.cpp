#include <darabonba/Core.hpp>
#include <alibabacloud/WebsiteBuild20250429.hpp>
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
using namespace AlibabaCloud::OpenApi::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::WebsiteBuild20250429::Models;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{

AlibabaCloud::WebsiteBuild20250429::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "WebsiteBuild";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"cn-zhangjiakou" , "websitebuild.aliyuncs.com"},
    {"ap-southeast-1" , "websitebuild-intl.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("websitebuild", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Registers a mobile phone number logon method for a specified application instance and returns the logon method ID, masked phone number, and registration time.
 *
 * @description Applies to cloud-native instances that support mobile phone number logon. Only the instance owner or a valid channel partner associated with the instance can call this operation. Currently, only PHONE_OTP is supported. Calling this operation only registers the phone number. The verification code is sent during the actual logon. If the same phone number is already registered, the original record is returned. Use the same ClientToken when you retry the same request.
 *
 * @param tmpReq AddAppLoginMethodRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddAppLoginMethodResponse
 */
AddAppLoginMethodResponse Client::addAppLoginMethodWithOptions(const AddAppLoginMethodRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  AddAppLoginMethodShrinkRequest request = AddAppLoginMethodShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasConfig()) {
    request.setConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getConfig(), "Config", "json"));
  }

  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasConfigShrink()) {
    query["Config"] = request.getConfigShrink();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddAppLoginMethod"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddAppLoginMethodResponse>();
}

/**
 * @summary Registers a mobile phone number logon method for a specified application instance and returns the logon method ID, masked phone number, and registration time.
 *
 * @description Applies to cloud-native instances that support mobile phone number logon. Only the instance owner or a valid channel partner associated with the instance can call this operation. Currently, only PHONE_OTP is supported. Calling this operation only registers the phone number. The verification code is sent during the actual logon. If the same phone number is already registered, the original record is returned. Use the same ClientToken when you retry the same request.
 *
 * @param request AddAppLoginMethodRequest
 * @return AddAppLoginMethodResponse
 */
AddAppLoginMethodResponse Client::addAppLoginMethod(const AddAppLoginMethodRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addAppLoginMethodWithOptions(request, runtime);
}

/**
 * @summary Aggregates site content.
 *
 * @param tmpReq AggregateAppDatabaseRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AggregateAppDatabaseRecordsResponse
 */
AggregateAppDatabaseRecordsResponse Client::aggregateAppDatabaseRecordsWithOptions(const AggregateAppDatabaseRecordsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  AggregateAppDatabaseRecordsShrinkRequest request = AggregateAppDatabaseRecordsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilters()) {
    request.setFiltersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilters(), "Filters", "json"));
  }

  if (!!tmpReq.hasGroupBy()) {
    request.setGroupByShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGroupBy(), "GroupBy", "json"));
  }

  if (!!tmpReq.hasMetrics()) {
    request.setMetricsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMetrics(), "Metrics", "json"));
  }

  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDistinctField()) {
    query["DistinctField"] = request.getDistinctField();
  }

  if (!!request.hasIncludeDeleted()) {
    query["IncludeDeleted"] = request.getIncludeDeleted();
  }

  if (!!request.hasLimit()) {
    query["Limit"] = request.getLimit();
  }

  if (!!request.hasMode()) {
    query["Mode"] = request.getMode();
  }

  if (!!request.hasTable()) {
    query["Table"] = request.getTable();
  }

  json body = {};
  if (!!request.hasFiltersShrink()) {
    body["Filters"] = request.getFiltersShrink();
  }

  if (!!request.hasGroupByShrink()) {
    body["GroupBy"] = request.getGroupByShrink();
  }

  if (!!request.hasMetricsShrink()) {
    body["Metrics"] = request.getMetricsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AggregateAppDatabaseRecords"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AggregateAppDatabaseRecordsResponse>();
}

/**
 * @summary Aggregates site content.
 *
 * @param request AggregateAppDatabaseRecordsRequest
 * @return AggregateAppDatabaseRecordsResponse
 */
AggregateAppDatabaseRecordsResponse Client::aggregateAppDatabaseRecords(const AggregateAppDatabaseRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return aggregateAppDatabaseRecordsWithOptions(request, runtime);
}

/**
 * @summary Performs resource allocation of a Supabase instance.
 *
 * @description Queries the information about the Supabase instance associated with a resource.
 *
 * @param request AllocateSupabaseForAdminRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AllocateSupabaseForAdminResponse
 */
AllocateSupabaseForAdminResponse Client::allocateSupabaseForAdminWithOptions(const AllocateSupabaseForAdminRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasEnv()) {
    query["Env"] = request.getEnv();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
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
    {"action" , "AllocateSupabaseForAdmin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AllocateSupabaseForAdminResponse>();
}

/**
 * @summary Performs resource allocation of a Supabase instance.
 *
 * @description Queries the information about the Supabase instance associated with a resource.
 *
 * @param request AllocateSupabaseForAdminRequest
 * @return AllocateSupabaseForAdminResponse
 */
AllocateSupabaseForAdminResponse Client::allocateSupabaseForAdmin(const AllocateSupabaseForAdminRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return allocateSupabaseForAdminWithOptions(request, runtime);
}

/**
 * @summary Grants a role to a user.
 *
 * @description Queries the application instance information.
 *
 * @param request AssignRbacUserRoleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AssignRbacUserRoleResponse
 */
AssignRbacUserRoleResponse Client::assignRbacUserRoleWithOptions(const AssignRbacUserRoleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasUserRoleData()) {
    query["UserRoleData"] = request.getUserRoleData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AssignRbacUserRole"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AssignRbacUserRoleResponse>();
}

/**
 * @summary Grants a role to a user.
 *
 * @description Queries the application instance information.
 *
 * @param request AssignRbacUserRoleRequest
 * @return AssignRbacUserRoleResponse
 */
AssignRbacUserRoleResponse Client::assignRbacUserRole(const AssignRbacUserRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return assignRbacUserRoleWithOptions(request, runtime);
}

/**
 * @summary Grants proxy-based O&M permissions for an application instance.
 *
 * @param request AuthorizeAppProxyOpsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AuthorizeAppProxyOpsResponse
 */
AuthorizeAppProxyOpsResponse Client::authorizeAppProxyOpsWithOptions(const AuthorizeAppProxyOpsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "AuthorizeAppProxyOps"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AuthorizeAppProxyOpsResponse>();
}

/**
 * @summary Grants proxy-based O&M permissions for an application instance.
 *
 * @param request AuthorizeAppProxyOpsRequest
 * @return AuthorizeAppProxyOpsResponse
 */
AuthorizeAppProxyOpsResponse Client::authorizeAppProxyOps(const AuthorizeAppProxyOpsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return authorizeAppProxyOpsWithOptions(request, runtime);
}

/**
 * @summary Checks resource usage in batches.
 *
 * @description Manages the Supabase instance information associated with the resources.
 *
 * @param request BatchCheckResourceMeasureRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchCheckResourceMeasureResponse
 */
BatchCheckResourceMeasureResponse Client::batchCheckResourceMeasureWithOptions(const BatchCheckResourceMeasureRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBelongId()) {
    query["BelongId"] = request.getBelongId();
  }

  if (!!request.hasBelongIdType()) {
    query["BelongIdType"] = request.getBelongIdType();
  }

  if (!!request.hasBizType()) {
    query["BizType"] = request.getBizType();
  }

  if (!!request.hasEspBizId()) {
    query["EspBizId"] = request.getEspBizId();
  }

  if (!!request.hasOrderComponentParams()) {
    query["OrderComponentParams"] = request.getOrderComponentParams();
  }

  if (!!request.hasResourceCheckItems()) {
    query["ResourceCheckItems"] = request.getResourceCheckItems();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BatchCheckResourceMeasure"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchCheckResourceMeasureResponse>();
}

/**
 * @summary Checks resource usage in batches.
 *
 * @description Manages the Supabase instance information associated with the resources.
 *
 * @param request BatchCheckResourceMeasureRequest
 * @return BatchCheckResourceMeasureResponse
 */
BatchCheckResourceMeasureResponse Client::batchCheckResourceMeasure(const BatchCheckResourceMeasureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchCheckResourceMeasureWithOptions(request, runtime);
}

/**
 * @summary Updates site content in batches.
 *
 * @param tmpReq BatchUpdateAppDatabaseRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchUpdateAppDatabaseRecordsResponse
 */
BatchUpdateAppDatabaseRecordsResponse Client::batchUpdateAppDatabaseRecordsWithOptions(const BatchUpdateAppDatabaseRecordsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  BatchUpdateAppDatabaseRecordsShrinkRequest request = BatchUpdateAppDatabaseRecordsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasExpectedRevisions()) {
    request.setExpectedRevisionsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExpectedRevisions(), "ExpectedRevisions", "json"));
  }

  if (!!tmpReq.hasFilters()) {
    request.setFiltersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilters(), "Filters", "json"));
  }

  if (!!tmpReq.hasIds()) {
    request.setIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getIds(), "Ids", "json"));
  }

  if (!!tmpReq.hasPatch()) {
    request.setPatchShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPatch(), "Patch", "json"));
  }

  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasLimit()) {
    query["Limit"] = request.getLimit();
  }

  if (!!request.hasTable()) {
    query["Table"] = request.getTable();
  }

  json body = {};
  if (!!request.hasExpectedRevisionsShrink()) {
    body["ExpectedRevisions"] = request.getExpectedRevisionsShrink();
  }

  if (!!request.hasFiltersShrink()) {
    body["Filters"] = request.getFiltersShrink();
  }

  if (!!request.hasIdsShrink()) {
    body["Ids"] = request.getIdsShrink();
  }

  if (!!request.hasPatchShrink()) {
    body["Patch"] = request.getPatchShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "BatchUpdateAppDatabaseRecords"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchUpdateAppDatabaseRecordsResponse>();
}

/**
 * @summary Updates site content in batches.
 *
 * @param request BatchUpdateAppDatabaseRecordsRequest
 * @return BatchUpdateAppDatabaseRecordsResponse
 */
BatchUpdateAppDatabaseRecordsResponse Client::batchUpdateAppDatabaseRecords(const BatchUpdateAppDatabaseRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchUpdateAppDatabaseRecordsWithOptions(request, runtime);
}

/**
 * @summary Writes site content in batches.
 *
 * @param tmpReq BatchUpsertAppDatabaseRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchUpsertAppDatabaseRecordsResponse
 */
BatchUpsertAppDatabaseRecordsResponse Client::batchUpsertAppDatabaseRecordsWithOptions(const BatchUpsertAppDatabaseRecordsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  BatchUpsertAppDatabaseRecordsShrinkRequest request = BatchUpsertAppDatabaseRecordsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasRecords()) {
    request.setRecordsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRecords(), "Records", "json"));
  }

  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasConflictKey()) {
    query["ConflictKey"] = request.getConflictKey();
  }

  if (!!request.hasLimit()) {
    query["Limit"] = request.getLimit();
  }

  if (!!request.hasOnExisting()) {
    query["OnExisting"] = request.getOnExisting();
  }

  if (!!request.hasTable()) {
    query["Table"] = request.getTable();
  }

  json body = {};
  if (!!request.hasRecordsShrink()) {
    body["Records"] = request.getRecordsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "BatchUpsertAppDatabaseRecords"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchUpsertAppDatabaseRecordsResponse>();
}

/**
 * @summary Writes site content in batches.
 *
 * @param request BatchUpsertAppDatabaseRecordsRequest
 * @return BatchUpsertAppDatabaseRecordsResponse
 */
BatchUpsertAppDatabaseRecordsResponse Client::batchUpsertAppDatabaseRecords(const BatchUpsertAppDatabaseRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchUpsertAppDatabaseRecordsWithOptions(request, runtime);
}

/**
 * @summary Binds a domain name to an application and automatically completes DNS resolution verification.
 *
 * @param request BindAppDomainRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BindAppDomainResponse
 */
BindAppDomainResponse Client::bindAppDomainWithOptions(const BindAppDomainRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDeployType()) {
    query["DeployType"] = request.getDeployType();
  }

  if (!!request.hasDomainName()) {
    query["DomainName"] = request.getDomainName();
  }

  if (!!request.hasDomainType()) {
    query["DomainType"] = request.getDomainType();
  }

  if (!!request.hasExtend()) {
    query["Extend"] = request.getExtend();
  }

  if (!!request.hasOperateType()) {
    query["OperateType"] = request.getOperateType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BindAppDomain"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BindAppDomainResponse>();
}

/**
 * @summary Binds a domain name to an application and automatically completes DNS resolution verification.
 *
 * @param request BindAppDomainRequest
 * @return BindAppDomainResponse
 */
BindAppDomainResponse Client::bindAppDomain(const BindAppDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return bindAppDomainWithOptions(request, runtime);
}

/**
 * @summary Verifies a verification code.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request CheckAppVerifyCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckAppVerifyCodeResponse
 */
CheckAppVerifyCodeResponse Client::checkAppVerifyCodeWithOptions(const CheckAppVerifyCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasCode()) {
    query["Code"] = request.getCode();
  }

  if (!!request.hasTarget()) {
    query["Target"] = request.getTarget();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckAppVerifyCode"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckAppVerifyCodeResponse>();
}

/**
 * @summary Verifies a verification code.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request CheckAppVerifyCodeRequest
 * @return CheckAppVerifyCodeResponse
 */
CheckAppVerifyCodeResponse Client::checkAppVerifyCode(const CheckAppVerifyCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkAppVerifyCodeWithOptions(request, runtime);
}

/**
 * @summary Checks resource usage.
 *
 * @description Queries the Supabase instance information corresponding to the resource.
 *
 * @param request CheckResourceMeasureRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckResourceMeasureResponse
 */
CheckResourceMeasureResponse Client::checkResourceMeasureWithOptions(const CheckResourceMeasureRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBelongId()) {
    query["BelongId"] = request.getBelongId();
  }

  if (!!request.hasBelongIdType()) {
    query["BelongIdType"] = request.getBelongIdType();
  }

  if (!!request.hasBizType()) {
    query["BizType"] = request.getBizType();
  }

  if (!!request.hasDesiredTotal()) {
    query["DesiredTotal"] = request.getDesiredTotal();
  }

  if (!!request.hasEspBizId()) {
    query["EspBizId"] = request.getEspBizId();
  }

  if (!!request.hasOrderComponentParams()) {
    query["OrderComponentParams"] = request.getOrderComponentParams();
  }

  if (!!request.hasResourceCode()) {
    query["ResourceCode"] = request.getResourceCode();
  }

  if (!!request.hasResourceValue()) {
    query["ResourceValue"] = request.getResourceValue();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckResourceMeasure"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckResourceMeasureResponse>();
}

/**
 * @summary Checks resource usage.
 *
 * @description Queries the Supabase instance information corresponding to the resource.
 *
 * @param request CheckResourceMeasureRequest
 * @return CheckResourceMeasureResponse
 */
CheckResourceMeasureResponse Client::checkResourceMeasure(const CheckResourceMeasureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkResourceMeasureWithOptions(request, runtime);
}

/**
 * @summary Validates user resource metering.
 *
 * @description Queries the Supabase instance information corresponding to the resource.
 *
 * @param request CheckUserResourceMeasureRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckUserResourceMeasureResponse
 */
CheckUserResourceMeasureResponse Client::checkUserResourceMeasureWithOptions(const CheckUserResourceMeasureRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBelongId()) {
    query["BelongId"] = request.getBelongId();
  }

  if (!!request.hasBelongIdType()) {
    query["BelongIdType"] = request.getBelongIdType();
  }

  if (!!request.hasBizType()) {
    query["BizType"] = request.getBizType();
  }

  if (!!request.hasDesiredTotal()) {
    query["DesiredTotal"] = request.getDesiredTotal();
  }

  if (!!request.hasEspBizId()) {
    query["EspBizId"] = request.getEspBizId();
  }

  if (!!request.hasOrderComponentParams()) {
    query["OrderComponentParams"] = request.getOrderComponentParams();
  }

  if (!!request.hasResourceCode()) {
    query["ResourceCode"] = request.getResourceCode();
  }

  if (!!request.hasResourceValue()) {
    query["ResourceValue"] = request.getResourceValue();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckUserResourceMeasure"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckUserResourceMeasureResponse>();
}

/**
 * @summary Validates user resource metering.
 *
 * @description Queries the Supabase instance information corresponding to the resource.
 *
 * @param request CheckUserResourceMeasureRequest
 * @return CheckUserResourceMeasureResponse
 */
CheckUserResourceMeasureResponse Client::checkUserResourceMeasure(const CheckUserResourceMeasureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkUserResourceMeasureWithOptions(request, runtime);
}

/**
 * @summary Converts a trial instance to a paid instance.
 *
 * @description Queries application instance information.
 *
 * @param request ConfirmAppInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConfirmAppInstanceResponse
 */
ConfirmAppInstanceResponse Client::confirmAppInstanceWithOptions(const ConfirmAppInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApplicationType()) {
    query["ApplicationType"] = request.getApplicationType();
  }

  if (!!request.hasAutoRenew()) {
    query["AutoRenew"] = request.getAutoRenew();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDeployArea()) {
    query["DeployArea"] = request.getDeployArea();
  }

  if (!!request.hasDuration()) {
    query["Duration"] = request.getDuration();
  }

  if (!!request.hasExtend()) {
    query["Extend"] = request.getExtend();
  }

  if (!!request.hasPaymentType()) {
    query["PaymentType"] = request.getPaymentType();
  }

  if (!!request.hasPricingCycle()) {
    query["PricingCycle"] = request.getPricingCycle();
  }

  if (!!request.hasQuantity()) {
    query["Quantity"] = request.getQuantity();
  }

  if (!!request.hasSiteVersion()) {
    query["SiteVersion"] = request.getSiteVersion();
  }

  if (!!request.hasTrialBizId()) {
    query["TrialBizId"] = request.getTrialBizId();
  }

  if (!!request.hasVersion()) {
    query["Version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ConfirmAppInstance"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConfirmAppInstanceResponse>();
}

/**
 * @summary Converts a trial instance to a paid instance.
 *
 * @description Queries application instance information.
 *
 * @param request ConfirmAppInstanceRequest
 * @return ConfirmAppInstanceResponse
 */
ConfirmAppInstanceResponse Client::confirmAppInstance(const ConfirmAppInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return confirmAppInstanceWithOptions(request, runtime);
}

/**
 * @summary Copies the plug-in configuration.
 *
 * @description Retrieves the code generation plug-in configuration information.
 *
 * @param request CopyAppPluginConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CopyAppPluginConfigResponse
 */
CopyAppPluginConfigResponse Client::copyAppPluginConfigWithOptions(const CopyAppPluginConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSourceBizId()) {
    query["SourceBizId"] = request.getSourceBizId();
  }

  if (!!request.hasTargetBizId()) {
    query["TargetBizId"] = request.getTargetBizId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CopyAppPluginConfig"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CopyAppPluginConfigResponse>();
}

/**
 * @summary Copies the plug-in configuration.
 *
 * @description Retrieves the code generation plug-in configuration information.
 *
 * @param request CopyAppPluginConfigRequest
 * @return CopyAppPluginConfigResponse
 */
CopyAppPluginConfigResponse Client::copyAppPluginConfig(const CopyAppPluginConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return copyAppPluginConfigWithOptions(request, runtime);
}

/**
 * @summary Asynchronously initiates a conversation with an AI agent.
 *
 * @description The Wanxiaozhi 2.0 AI conversation.
 *
 * @param request CreateAIStaffChatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAIStaffChatResponse
 */
CreateAIStaffChatResponse Client::createAIStaffChatWithOptions(const CreateAIStaffChatRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBizId()) {
    body["BizId"] = request.getBizId();
  }

  if (!!request.hasChatId()) {
    body["ChatId"] = request.getChatId();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasMessages()) {
    body["Messages"] = request.getMessages();
  }

  json bodyFlat = {};
  if (!!request.hasMetaData()) {
    bodyFlat["MetaData"] = request.getMetaData();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateAIStaffChat"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAIStaffChatResponse>();
}

/**
 * @summary Asynchronously initiates a conversation with an AI agent.
 *
 * @description The Wanxiaozhi 2.0 AI conversation.
 *
 * @param request CreateAIStaffChatRequest
 * @return CreateAIStaffChatResponse
 */
CreateAIStaffChatResponse Client::createAIStaffChat(const CreateAIStaffChatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAIStaffChatWithOptions(request, runtime);
}

/**
 * @summary Creates an AI agent session.
 *
 * @description Creates an AI session in Wanxiaozhi 2.0.
 *
 * @param request CreateAIStaffConversationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAIStaffConversationResponse
 */
CreateAIStaffConversationResponse Client::createAIStaffConversationWithOptions(const CreateAIStaffConversationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasKnowledgeBaseId()) {
    body["KnowledgeBaseId"] = request.getKnowledgeBaseId();
  }

  if (!!request.hasText()) {
    body["Text"] = request.getText();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateAIStaffConversation"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAIStaffConversationResponse>();
}

/**
 * @summary Creates an AI agent session.
 *
 * @description Creates an AI session in Wanxiaozhi 2.0.
 *
 * @param request CreateAIStaffConversationRequest
 * @return CreateAIStaffConversationResponse
 */
CreateAIStaffConversationResponse Client::createAIStaffConversation(const CreateAIStaffConversationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAIStaffConversationWithOptions(request, runtime);
}

/**
 * @summary Creates an application assistant agent.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request CreateAppAssistantAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAppAssistantAgentResponse
 */
CreateAppAssistantAgentResponse Client::createAppAssistantAgentWithOptions(const CreateAppAssistantAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentName()) {
    query["AgentName"] = request.getAgentName();
  }

  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasPlatformType()) {
    query["PlatformType"] = request.getPlatformType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAppAssistantAgent"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAppAssistantAgentResponse>();
}

/**
 * @summary Creates an application assistant agent.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request CreateAppAssistantAgentRequest
 * @return CreateAppAssistantAgentResponse
 */
CreateAppAssistantAgentResponse Client::createAppAssistantAgent(const CreateAppAssistantAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAppAssistantAgentWithOptions(request, runtime);
}

/**
 * @summary Generates the single sign-on URL for the application assistant agent.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request CreateAppAssistantAgentSsoLoginRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAppAssistantAgentSsoLoginResponse
 */
CreateAppAssistantAgentSsoLoginResponse Client::createAppAssistantAgentSsoLoginWithOptions(const CreateAppAssistantAgentSsoLoginRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasPlatformType()) {
    query["PlatformType"] = request.getPlatformType();
  }

  if (!!request.hasTargetUrl()) {
    query["TargetUrl"] = request.getTargetUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAppAssistantAgentSsoLogin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAppAssistantAgentSsoLoginResponse>();
}

/**
 * @summary Generates the single sign-on URL for the application assistant agent.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request CreateAppAssistantAgentSsoLoginRequest
 * @return CreateAppAssistantAgentSsoLoginResponse
 */
CreateAppAssistantAgentSsoLoginResponse Client::createAppAssistantAgentSsoLogin(const CreateAppAssistantAgentSsoLoginRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAppAssistantAgentSsoLoginWithOptions(request, runtime);
}

/**
 * @summary Initiates an AI conversation with WanXiaoZhi.
 *
 * @param request CreateAppChatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAppChatResponse
 */
FutureGenerator<CreateAppChatResponse> Client::createAppChatWithSSE(const CreateAppChatRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBotId()) {
    body["BotId"] = request.getBotId();
  }

  if (!!request.hasChatId()) {
    body["ChatId"] = request.getChatId();
  }

  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasMessages()) {
    body["Messages"] = request.getMessages();
  }

  if (!!request.hasMetaData()) {
    body["MetaData"] = request.getMetaData();
  }

  if (!!request.hasSiteId()) {
    body["SiteId"] = request.getSiteId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateAppChat"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "string"}
  }).get<map<string, string>>());
  FutureGenerator<SSEResponse> sseResp = callSSEApi(params, req, runtime);
  for (SSEResponse resp : sseResp) {
    if (!!resp.hasEvent() && !!resp.getEvent().hasData()) {
      string data = resp.getEvent().getData();
json       __retrun = json(json({
        {"statusCode" , resp.getStatusCode()},
        {"headers" , resp.getHeaders()},
        {"id" , resp.getEvent().getId()},
        {"event" , resp.getEvent().getEvent()},
        {"body" , data}
      })).get<CreateAppChatResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Initiates an AI conversation with WanXiaoZhi.
 *
 * @param request CreateAppChatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAppChatResponse
 */
CreateAppChatResponse Client::createAppChatWithOptions(const CreateAppChatRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBotId()) {
    body["BotId"] = request.getBotId();
  }

  if (!!request.hasChatId()) {
    body["ChatId"] = request.getChatId();
  }

  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasMessages()) {
    body["Messages"] = request.getMessages();
  }

  if (!!request.hasMetaData()) {
    body["MetaData"] = request.getMetaData();
  }

  if (!!request.hasSiteId()) {
    body["SiteId"] = request.getSiteId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateAppChat"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "string"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAppChatResponse>();
}

/**
 * @summary Initiates an AI conversation with WanXiaoZhi.
 *
 * @param request CreateAppChatRequest
 * @return CreateAppChatResponse
 */
CreateAppChatResponse Client::createAppChat(const CreateAppChatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAppChatWithOptions(request, runtime);
}

/**
 * @summary Creates a site content record.
 *
 * @param tmpReq CreateAppDatabaseRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAppDatabaseRecordResponse
 */
CreateAppDatabaseRecordResponse Client::createAppDatabaseRecordWithOptions(const CreateAppDatabaseRecordRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAppDatabaseRecordShrinkRequest request = CreateAppDatabaseRecordShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasRecord()) {
    request.setRecordShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRecord(), "Record", "json"));
  }

  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasTable()) {
    query["Table"] = request.getTable();
  }

  json body = {};
  if (!!request.hasRecordShrink()) {
    body["Record"] = request.getRecordShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAppDatabaseRecord"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAppDatabaseRecordResponse>();
}

/**
 * @summary Creates a site content record.
 *
 * @param request CreateAppDatabaseRecordRequest
 * @return CreateAppDatabaseRecordResponse
 */
CreateAppDatabaseRecordResponse Client::createAppDatabaseRecord(const CreateAppDatabaseRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAppDatabaseRecordWithOptions(request, runtime);
}

/**
 * @summary Creates a website builder application instance.
 *
 * @param tmpReq CreateAppInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAppInstanceResponse
 */
CreateAppInstanceResponse Client::createAppInstanceWithOptions(const CreateAppInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAppInstanceShrinkRequest request = CreateAppInstanceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "Tags", "json"));
  }

  json query = {};
  if (!!request.hasApplicationType()) {
    query["ApplicationType"] = request.getApplicationType();
  }

  if (!!request.hasAutoRenew()) {
    query["AutoRenew"] = request.getAutoRenew();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasCreateAction()) {
    query["CreateAction"] = request.getCreateAction();
  }

  if (!!request.hasDeployArea()) {
    query["DeployArea"] = request.getDeployArea();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasDuration()) {
    query["Duration"] = request.getDuration();
  }

  if (!!request.hasExtend()) {
    query["Extend"] = request.getExtend();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPaymentType()) {
    query["PaymentType"] = request.getPaymentType();
  }

  if (!!request.hasPricingCycle()) {
    query["PricingCycle"] = request.getPricingCycle();
  }

  if (!!request.hasQuantity()) {
    query["Quantity"] = request.getQuantity();
  }

  if (!!request.hasSiteVersion()) {
    query["SiteVersion"] = request.getSiteVersion();
  }

  if (!!request.hasVersion()) {
    query["Version"] = request.getVersion();
  }

  json body = {};
  if (!!request.hasResourceGroupId()) {
    body["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTagsShrink()) {
    body["Tags"] = request.getTagsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAppInstance"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAppInstanceResponse>();
}

/**
 * @summary Creates a website builder application instance.
 *
 * @param request CreateAppInstanceRequest
 * @return CreateAppInstanceResponse
 */
CreateAppInstanceResponse Client::createAppInstance(const CreateAppInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAppInstanceWithOptions(request, runtime);
}

/**
 * @summary Creates a logon-free ticket.
 *
 * @param request CreateAppInstanceTicketRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAppInstanceTicketResponse
 */
CreateAppInstanceTicketResponse Client::createAppInstanceTicketWithOptions(const CreateAppInstanceTicketRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasClientId()) {
    query["ClientId"] = request.getClientId();
  }

  if (!!request.hasRole()) {
    query["Role"] = request.getRole();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAppInstanceTicket"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAppInstanceTicketResponse>();
}

/**
 * @summary Creates a logon-free ticket.
 *
 * @param request CreateAppInstanceTicketRequest
 * @return CreateAppInstanceTicketResponse
 */
CreateAppInstanceTicketResponse Client::createAppInstanceTicket(const CreateAppInstanceTicketRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAppInstanceTicketWithOptions(request, runtime);
}

/**
 * @summary Creates an LLM gateway API key for an application instance.
 *
 * @description Retrieves the code generation plugin configuration information.
 *
 * @param request CreateAppLlmApiKeyForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAppLlmApiKeyForPartnerResponse
 */
CreateAppLlmApiKeyForPartnerResponse Client::createAppLlmApiKeyForPartnerWithOptions(const CreateAppLlmApiKeyForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBizId()) {
    body["BizId"] = request.getBizId();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasIpWhiteList()) {
    body["IpWhiteList"] = request.getIpWhiteList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateAppLlmApiKeyForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAppLlmApiKeyForPartnerResponse>();
}

/**
 * @summary Creates an LLM gateway API key for an application instance.
 *
 * @description Retrieves the code generation plugin configuration information.
 *
 * @param request CreateAppLlmApiKeyForPartnerRequest
 * @return CreateAppLlmApiKeyForPartnerResponse
 */
CreateAppLlmApiKeyForPartnerResponse Client::createAppLlmApiKeyForPartner(const CreateAppLlmApiKeyForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAppLlmApiKeyForPartnerWithOptions(request, runtime);
}

/**
 * @summary Creates a message notification scenario.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request CreateAppNotificationSceneRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAppNotificationSceneResponse
 */
CreateAppNotificationSceneResponse Client::createAppNotificationSceneWithOptions(const CreateAppNotificationSceneRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasButlerChannelTypesJson()) {
    query["ButlerChannelTypesJson"] = request.getButlerChannelTypesJson();
  }

  if (!!request.hasButlerFieldsJson()) {
    query["ButlerFieldsJson"] = request.getButlerFieldsJson();
  }

  if (!!request.hasChannelsJson()) {
    query["ChannelsJson"] = request.getChannelsJson();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasEmailFieldsJson()) {
    query["EmailFieldsJson"] = request.getEmailFieldsJson();
  }

  if (!!request.hasEmailLimitJson()) {
    query["EmailLimitJson"] = request.getEmailLimitJson();
  }

  if (!!request.hasEmailRecipientIdsJson()) {
    query["EmailRecipientIdsJson"] = request.getEmailRecipientIdsJson();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPhoneRecipientIdsJson()) {
    query["PhoneRecipientIdsJson"] = request.getPhoneRecipientIdsJson();
  }

  if (!!request.hasSmsFieldsJson()) {
    query["SmsFieldsJson"] = request.getSmsFieldsJson();
  }

  if (!!request.hasSmsLimitJson()) {
    query["SmsLimitJson"] = request.getSmsLimitJson();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  if (!!request.hasTriggerEventsJson()) {
    query["TriggerEventsJson"] = request.getTriggerEventsJson();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAppNotificationScene"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAppNotificationSceneResponse>();
}

/**
 * @summary Creates a message notification scenario.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request CreateAppNotificationSceneRequest
 * @return CreateAppNotificationSceneResponse
 */
CreateAppNotificationSceneResponse Client::createAppNotificationScene(const CreateAppNotificationSceneRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAppNotificationSceneWithOptions(request, runtime);
}

/**
 * @summary Creates an application plug-in.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request CreateAppPluginRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAppPluginResponse
 */
CreateAppPluginResponse Client::createAppPluginWithOptions(const CreateAppPluginRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategory()) {
    query["Category"] = request.getCategory();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasDownloadUrl()) {
    query["DownloadUrl"] = request.getDownloadUrl();
  }

  if (!!request.hasExtend()) {
    query["Extend"] = request.getExtend();
  }

  if (!!request.hasIcon()) {
    query["Icon"] = request.getIcon();
  }

  if (!!request.hasOssKey()) {
    query["OssKey"] = request.getOssKey();
  }

  if (!!request.hasPluginId()) {
    query["PluginId"] = request.getPluginId();
  }

  if (!!request.hasPluginName()) {
    query["PluginName"] = request.getPluginName();
  }

  if (!!request.hasPluginVersion()) {
    query["PluginVersion"] = request.getPluginVersion();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasVisibility()) {
    query["Visibility"] = request.getVisibility();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAppPlugin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAppPluginResponse>();
}

/**
 * @summary Creates an application plug-in.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request CreateAppPluginRequest
 * @return CreateAppPluginResponse
 */
CreateAppPluginResponse Client::createAppPlugin(const CreateAppPluginRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAppPluginWithOptions(request, runtime);
}

/**
 * @summary Enables the Wanxiaozhi inspiration value service.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request CreateAppTokenServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAppTokenServiceResponse
 */
CreateAppTokenServiceResponse Client::createAppTokenServiceWithOptions(const CreateAppTokenServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCreateAction()) {
    query["CreateAction"] = request.getCreateAction();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAppTokenService"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAppTokenServiceResponse>();
}

/**
 * @summary Enables the Wanxiaozhi inspiration value service.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request CreateAppTokenServiceRequest
 * @return CreateAppTokenServiceResponse
 */
CreateAppTokenServiceResponse Client::createAppTokenService(const CreateAppTokenServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAppTokenServiceWithOptions(request, runtime);
}

/**
 * @summary Requests a short-term password-free login link to the workbench for the designer currently assigned to the original design service order on behalf of the partner.
 *
 * @param request CreateDesignLoginTicketForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDesignLoginTicketForPartnerResponse
 */
CreateDesignLoginTicketForPartnerResponse Client::createDesignLoginTicketForPartnerWithOptions(const CreateDesignLoginTicketForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeliveryFlowId()) {
    query["DeliveryFlowId"] = request.getDeliveryFlowId();
  }

  if (!!request.hasDesignerId()) {
    query["DesignerId"] = request.getDesignerId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasServiceBizId()) {
    query["ServiceBizId"] = request.getServiceBizId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDesignLoginTicketForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDesignLoginTicketForPartnerResponse>();
}

/**
 * @summary Requests a short-term password-free login link to the workbench for the designer currently assigned to the original design service order on behalf of the partner.
 *
 * @param request CreateDesignLoginTicketForPartnerRequest
 * @return CreateDesignLoginTicketForPartnerResponse
 */
CreateDesignLoginTicketForPartnerResponse Client::createDesignLoginTicketForPartner(const CreateDesignLoginTicketForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDesignLoginTicketForPartnerWithOptions(request, runtime);
}

/**
 * @summary Generates channel drafts for distribution.
 *
 * @description Generates channel drafts for distribution.
 *
 * @param tmpReq CreateDistributionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDistributionResponse
 */
CreateDistributionResponse Client::createDistributionWithOptions(const CreateDistributionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateDistributionShrinkRequest request = CreateDistributionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasChannels()) {
    request.setChannelsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getChannels(), "Channels", "json"));
  }

  json query = {};
  if (!!request.hasArticleId()) {
    query["ArticleId"] = request.getArticleId();
  }

  if (!!request.hasChannelsShrink()) {
    query["Channels"] = request.getChannelsShrink();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasExpectedWebsiteDraftVersion()) {
    query["ExpectedWebsiteDraftVersion"] = request.getExpectedWebsiteDraftVersion();
  }

  if (!!request.hasTakeOverWebsite()) {
    query["TakeOverWebsite"] = request.getTakeOverWebsite();
  }

  if (!!request.hasWebsiteId()) {
    query["WebsiteId"] = request.getWebsiteId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDistribution"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDistributionResponse>();
}

/**
 * @summary Generates channel drafts for distribution.
 *
 * @description Generates channel drafts for distribution.
 *
 * @param request CreateDistributionRequest
 * @return CreateDistributionResponse
 */
CreateDistributionResponse Client::createDistribution(const CreateDistributionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDistributionWithOptions(request, runtime);
}

/**
 * @summary Creates a resource plan.
 *
 * @param request CreateInspirationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateInspirationResponse
 */
CreateInspirationResponse Client::createInspirationWithOptions(const CreateInspirationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAmountspec()) {
    query["Amountspec"] = request.getAmountspec();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDuration()) {
    query["Duration"] = request.getDuration();
  }

  if (!!request.hasExtend()) {
    query["Extend"] = request.getExtend();
  }

  if (!!request.hasPaymentType()) {
    query["PaymentType"] = request.getPaymentType();
  }

  if (!!request.hasPricingCycle()) {
    query["PricingCycle"] = request.getPricingCycle();
  }

  if (!!request.hasQuantity()) {
    query["Quantity"] = request.getQuantity();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateInspiration"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateInspirationResponse>();
}

/**
 * @summary Creates a resource plan.
 *
 * @param request CreateInspirationRequest
 * @return CreateInspirationResponse
 */
CreateInspirationResponse Client::createInspiration(const CreateInspirationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createInspirationWithOptions(request, runtime);
}

/**
 * @summary Submits a logo generation task.
 *
 * @param request CreateLogoTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateLogoTaskResponse
 */
CreateLogoTaskResponse Client::createLogoTaskWithOptions(const CreateLogoTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLogoVersion()) {
    query["LogoVersion"] = request.getLogoVersion();
  }

  if (!!request.hasNegativePrompt()) {
    query["NegativePrompt"] = request.getNegativePrompt();
  }

  if (!!request.hasParameters()) {
    query["Parameters"] = request.getParameters();
  }

  if (!!request.hasPrompt()) {
    query["Prompt"] = request.getPrompt();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateLogoTask"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateLogoTaskResponse>();
}

/**
 * @summary Submits a logo generation task.
 *
 * @param request CreateLogoTaskRequest
 * @return CreateLogoTaskResponse
 */
CreateLogoTaskResponse Client::createLogoTask(const CreateLogoTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createLogoTaskWithOptions(request, runtime);
}

/**
 * @summary Creates a subfolder under a parent folder.
 *
 * @param request CreateMaterialDirectoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMaterialDirectoryResponse
 */
CreateMaterialDirectoryResponse Client::createMaterialDirectoryWithOptions(const CreateMaterialDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasParentDirectoryId()) {
    query["ParentDirectoryId"] = request.getParentDirectoryId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateMaterialDirectory"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMaterialDirectoryResponse>();
}

/**
 * @summary Creates a subfolder under a parent folder.
 *
 * @param request CreateMaterialDirectoryRequest
 * @return CreateMaterialDirectoryResponse
 */
CreateMaterialDirectoryResponse Client::createMaterialDirectory(const CreateMaterialDirectoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createMaterialDirectoryWithOptions(request, runtime);
}

/**
 * @summary Creates an organizational unit.
 *
 * @description The Wanxiaozhi 2.0 AI conversation.
 *
 * @param request CreateRbacOrgUnitRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRbacOrgUnitResponse
 */
CreateRbacOrgUnitResponse Client::createRbacOrgUnitWithOptions(const CreateRbacOrgUnitRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasOrgUnitData()) {
    query["OrgUnitData"] = request.getOrgUnitData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateRbacOrgUnit"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRbacOrgUnitResponse>();
}

/**
 * @summary Creates an organizational unit.
 *
 * @description The Wanxiaozhi 2.0 AI conversation.
 *
 * @param request CreateRbacOrgUnitRequest
 * @return CreateRbacOrgUnitResponse
 */
CreateRbacOrgUnitResponse Client::createRbacOrgUnit(const CreateRbacOrgUnitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createRbacOrgUnitWithOptions(request, runtime);
}

/**
 * @summary Creates RBAC permissions.
 *
 * @description Creates an AI session in Wanxiaozhi 2.0.
 *
 * @param request CreateRbacPermissionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRbacPermissionResponse
 */
CreateRbacPermissionResponse Client::createRbacPermissionWithOptions(const CreateRbacPermissionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasPermissionData()) {
    query["PermissionData"] = request.getPermissionData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateRbacPermission"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRbacPermissionResponse>();
}

/**
 * @summary Creates RBAC permissions.
 *
 * @description Creates an AI session in Wanxiaozhi 2.0.
 *
 * @param request CreateRbacPermissionRequest
 * @return CreateRbacPermissionResponse
 */
CreateRbacPermissionResponse Client::createRbacPermission(const CreateRbacPermissionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createRbacPermissionWithOptions(request, runtime);
}

/**
 * @summary Creates an RBAC role.
 *
 * @description Wanxiaozhi 2.0 AI conversation.
 *
 * @param request CreateRbacRoleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRbacRoleResponse
 */
CreateRbacRoleResponse Client::createRbacRoleWithOptions(const CreateRbacRoleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasRoleData()) {
    query["RoleData"] = request.getRoleData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateRbacRole"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRbacRoleResponse>();
}

/**
 * @summary Creates an RBAC role.
 *
 * @description Wanxiaozhi 2.0 AI conversation.
 *
 * @param request CreateRbacRoleRequest
 * @return CreateRbacRoleResponse
 */
CreateRbacRoleResponse Client::createRbacRole(const CreateRbacRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createRbacRoleWithOptions(request, runtime);
}

/**
 * @summary Soft deletes site content records.
 *
 * @param request DeleteAppDatabaseRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAppDatabaseRecordResponse
 */
DeleteAppDatabaseRecordResponse Client::deleteAppDatabaseRecordWithOptions(const DeleteAppDatabaseRecordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasCheckReferences()) {
    query["CheckReferences"] = request.getCheckReferences();
  }

  if (!!request.hasExpectedRevision()) {
    query["ExpectedRevision"] = request.getExpectedRevision();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasTable()) {
    query["Table"] = request.getTable();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAppDatabaseRecord"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAppDatabaseRecordResponse>();
}

/**
 * @summary Soft deletes site content records.
 *
 * @param request DeleteAppDatabaseRecordRequest
 * @return DeleteAppDatabaseRecordResponse
 */
DeleteAppDatabaseRecordResponse Client::deleteAppDatabaseRecord(const DeleteAppDatabaseRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAppDatabaseRecordWithOptions(request, runtime);
}

/**
 * @summary Deletes the SSL certificate bound to a website.
 *
 * @param request DeleteAppDomainCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAppDomainCertificateResponse
 */
DeleteAppDomainCertificateResponse Client::deleteAppDomainCertificateWithOptions(const DeleteAppDomainCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDomainName()) {
    query["DomainName"] = request.getDomainName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAppDomainCertificate"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAppDomainCertificateResponse>();
}

/**
 * @summary Deletes the SSL certificate bound to a website.
 *
 * @param request DeleteAppDomainCertificateRequest
 * @return DeleteAppDomainCertificateResponse
 */
DeleteAppDomainCertificateResponse Client::deleteAppDomainCertificate(const DeleteAppDomainCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAppDomainCertificateWithOptions(request, runtime);
}

/**
 * @summary Deletes the HTTP 301 status code record attached to a website.
 *
 * @param request DeleteAppDomainRedirectRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAppDomainRedirectResponse
 */
DeleteAppDomainRedirectResponse Client::deleteAppDomainRedirectWithOptions(const DeleteAppDomainRedirectRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDomainName()) {
    query["DomainName"] = request.getDomainName();
  }

  if (!!request.hasRecordId()) {
    query["RecordId"] = request.getRecordId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAppDomainRedirect"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAppDomainRedirectResponse>();
}

/**
 * @summary Deletes the HTTP 301 status code record attached to a website.
 *
 * @param request DeleteAppDomainRedirectRequest
 * @return DeleteAppDomainRedirectResponse
 */
DeleteAppDomainRedirectResponse Client::deleteAppDomainRedirect(const DeleteAppDomainRedirectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAppDomainRedirectWithOptions(request, runtime);
}

/**
 * @summary Deletes a file.
 *
 * @description Queries application instance information.
 *
 * @param request DeleteAppFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAppFileResponse
 */
DeleteAppFileResponse Client::deleteAppFileWithOptions(const DeleteAppFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasFilePath()) {
    body["FilePath"] = request.getFilePath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteAppFile"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAppFileResponse>();
}

/**
 * @summary Deletes a file.
 *
 * @description Queries application instance information.
 *
 * @param request DeleteAppFileRequest
 * @return DeleteAppFileResponse
 */
DeleteAppFileResponse Client::deleteAppFile(const DeleteAppFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAppFileWithOptions(request, runtime);
}

/**
 * @summary Deletes a file.
 *
 * @description Queries application instance information.
 *
 * @param request DeleteAppInstanceFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAppInstanceFileResponse
 */
DeleteAppInstanceFileResponse Client::deleteAppInstanceFileWithOptions(const DeleteAppInstanceFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConversationId()) {
    query["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasFilePath()) {
    query["FilePath"] = request.getFilePath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAppInstanceFile"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAppInstanceFileResponse>();
}

/**
 * @summary Deletes a file.
 *
 * @description Queries application instance information.
 *
 * @param request DeleteAppInstanceFileRequest
 * @return DeleteAppInstanceFileResponse
 */
DeleteAppInstanceFileResponse Client::deleteAppInstanceFile(const DeleteAppInstanceFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAppInstanceFileWithOptions(request, runtime);
}

/**
 * @summary Deletes a message notification scenario.
 *
 * @description Queries application instance information.
 *
 * @param request DeleteAppNotificationSceneRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAppNotificationSceneResponse
 */
DeleteAppNotificationSceneResponse Client::deleteAppNotificationSceneWithOptions(const DeleteAppNotificationSceneRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasSceneId()) {
    query["SceneId"] = request.getSceneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAppNotificationScene"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAppNotificationSceneResponse>();
}

/**
 * @summary Deletes a message notification scenario.
 *
 * @description Queries application instance information.
 *
 * @param request DeleteAppNotificationSceneRequest
 * @return DeleteAppNotificationSceneResponse
 */
DeleteAppNotificationSceneResponse Client::deleteAppNotificationScene(const DeleteAppNotificationSceneRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAppNotificationSceneWithOptions(request, runtime);
}

/**
 * @summary Deletes an application plugin.
 *
 * @param request DeleteAppPluginRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAppPluginResponse
 */
DeleteAppPluginResponse Client::deleteAppPluginWithOptions(const DeleteAppPluginRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPluginId()) {
    query["PluginId"] = request.getPluginId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAppPlugin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAppPluginResponse>();
}

/**
 * @summary Deletes an application plugin.
 *
 * @param request DeleteAppPluginRequest
 * @return DeleteAppPluginResponse
 */
DeleteAppPluginResponse Client::deleteAppPlugin(const DeleteAppPluginRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAppPluginWithOptions(request, runtime);
}

/**
 * @summary Deletes a scenario recipient.
 *
 * @description Queries application instance information.
 *
 * @param request DeleteAppSceneRecipientRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAppSceneRecipientResponse
 */
DeleteAppSceneRecipientResponse Client::deleteAppSceneRecipientWithOptions(const DeleteAppSceneRecipientRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasRecipientId()) {
    query["RecipientId"] = request.getRecipientId();
  }

  if (!!request.hasSceneId()) {
    query["SceneId"] = request.getSceneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAppSceneRecipient"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAppSceneRecipientResponse>();
}

/**
 * @summary Deletes a scenario recipient.
 *
 * @description Queries application instance information.
 *
 * @param request DeleteAppSceneRecipientRequest
 * @return DeleteAppSceneRecipientResponse
 */
DeleteAppSceneRecipientResponse Client::deleteAppSceneRecipient(const DeleteAppSceneRecipientRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAppSceneRecipientWithOptions(request, runtime);
}

/**
 * @summary Deletes a Supabase key.
 *
 * @description The Supabase instance information corresponding to the operated resource.
 *
 * @param request DeleteAppSupabaseSecretsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAppSupabaseSecretsResponse
 */
DeleteAppSupabaseSecretsResponse Client::deleteAppSupabaseSecretsWithOptions(const DeleteAppSupabaseSecretsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasKeysJson()) {
    query["KeysJson"] = request.getKeysJson();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAppSupabaseSecrets"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAppSupabaseSecretsResponse>();
}

/**
 * @summary Deletes a Supabase key.
 *
 * @description The Supabase instance information corresponding to the operated resource.
 *
 * @param request DeleteAppSupabaseSecretsRequest
 * @return DeleteAppSupabaseSecretsResponse
 */
DeleteAppSupabaseSecretsResponse Client::deleteAppSupabaseSecrets(const DeleteAppSupabaseSecretsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAppSupabaseSecretsWithOptions(request, runtime);
}

/**
 * @summary Deletes an asset folder.
 *
 * @param request DeleteMaterialDirectoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMaterialDirectoryResponse
 */
DeleteMaterialDirectoryResponse Client::deleteMaterialDirectoryWithOptions(const DeleteMaterialDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDirectoryId()) {
    query["DirectoryId"] = request.getDirectoryId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMaterialDirectory"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMaterialDirectoryResponse>();
}

/**
 * @summary Deletes an asset folder.
 *
 * @param request DeleteMaterialDirectoryRequest
 * @return DeleteMaterialDirectoryResponse
 */
DeleteMaterialDirectoryResponse Client::deleteMaterialDirectory(const DeleteMaterialDirectoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteMaterialDirectoryWithOptions(request, runtime);
}

/**
 * @summary Deletes a material generation task.
 *
 * @param tmpReq DeleteMaterialTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMaterialTaskResponse
 */
DeleteMaterialTaskResponse Client::deleteMaterialTaskWithOptions(const DeleteMaterialTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteMaterialTaskShrinkRequest request = DeleteMaterialTaskShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTaskIds()) {
    request.setTaskIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTaskIds(), "TaskIds", "json"));
  }

  json query = {};
  if (!!request.hasTaskIdsShrink()) {
    query["TaskIds"] = request.getTaskIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMaterialTask"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMaterialTaskResponse>();
}

/**
 * @summary Deletes a material generation task.
 *
 * @param request DeleteMaterialTaskRequest
 * @return DeleteMaterialTaskResponse
 */
DeleteMaterialTaskResponse Client::deleteMaterialTask(const DeleteMaterialTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteMaterialTaskWithOptions(request, runtime);
}

/**
 * @summary Deletes an organizational unit.
 *
 * @description Queries application instance information.
 *
 * @param request DeleteRbacOrgUnitRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteRbacOrgUnitResponse
 */
DeleteRbacOrgUnitResponse Client::deleteRbacOrgUnitWithOptions(const DeleteRbacOrgUnitRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasOrgUnitId()) {
    query["OrgUnitId"] = request.getOrgUnitId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteRbacOrgUnit"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteRbacOrgUnitResponse>();
}

/**
 * @summary Deletes an organizational unit.
 *
 * @description Queries application instance information.
 *
 * @param request DeleteRbacOrgUnitRequest
 * @return DeleteRbacOrgUnitResponse
 */
DeleteRbacOrgUnitResponse Client::deleteRbacOrgUnit(const DeleteRbacOrgUnitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteRbacOrgUnitWithOptions(request, runtime);
}

/**
 * @summary Deletes RBAC permissions.
 *
 * @description Creates an AI session for Wanxiaozhi 2.0.
 *
 * @param request DeleteRbacPermissionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteRbacPermissionResponse
 */
DeleteRbacPermissionResponse Client::deleteRbacPermissionWithOptions(const DeleteRbacPermissionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasPermissionId()) {
    query["PermissionId"] = request.getPermissionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteRbacPermission"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteRbacPermissionResponse>();
}

/**
 * @summary Deletes RBAC permissions.
 *
 * @description Creates an AI session for Wanxiaozhi 2.0.
 *
 * @param request DeleteRbacPermissionRequest
 * @return DeleteRbacPermissionResponse
 */
DeleteRbacPermissionResponse Client::deleteRbacPermission(const DeleteRbacPermissionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteRbacPermissionWithOptions(request, runtime);
}

/**
 * @summary Deletes an RBAC role.
 *
 * @description Queries the information of an application instance.
 *
 * @param request DeleteRbacRoleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteRbacRoleResponse
 */
DeleteRbacRoleResponse Client::deleteRbacRoleWithOptions(const DeleteRbacRoleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasRoleId()) {
    query["RoleId"] = request.getRoleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteRbacRole"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteRbacRoleResponse>();
}

/**
 * @summary Deletes an RBAC role.
 *
 * @description Queries the information of an application instance.
 *
 * @param request DeleteRbacRoleRequest
 * @return DeleteRbacRoleResponse
 */
DeleteRbacRoleResponse Client::deleteRbacRole(const DeleteRbacRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteRbacRoleWithOptions(request, runtime);
}

/**
 * @summary Queries the DNS resolution records of a website. Supports CNAME and verification resolution queries.
 *
 * @param request DescribeAppDomainDnsRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAppDomainDnsRecordResponse
 */
DescribeAppDomainDnsRecordResponse Client::describeAppDomainDnsRecordWithOptions(const DescribeAppDomainDnsRecordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDomainName()) {
    query["DomainName"] = request.getDomainName();
  }

  if (!!request.hasPurpose()) {
    query["Purpose"] = request.getPurpose();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAppDomainDnsRecord"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAppDomainDnsRecordResponse>();
}

/**
 * @summary Queries the DNS resolution records of a website. Supports CNAME and verification resolution queries.
 *
 * @param request DescribeAppDomainDnsRecordRequest
 * @return DescribeAppDomainDnsRecordResponse
 */
DescribeAppDomainDnsRecordResponse Client::describeAppDomainDnsRecord(const DescribeAppDomainDnsRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAppDomainDnsRecordWithOptions(request, runtime);
}

/**
 * @summary Calls a general API operation.
 *
 * @param request DispatchConsoleAPIForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DispatchConsoleAPIForPartnerResponse
 */
DispatchConsoleAPIForPartnerResponse Client::dispatchConsoleAPIForPartnerWithOptions(const DispatchConsoleAPIForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLiveToken()) {
    query["LiveToken"] = request.getLiveToken();
  }

  if (!!request.hasOperation()) {
    query["Operation"] = request.getOperation();
  }

  if (!!request.hasParams()) {
    query["Params"] = request.getParams();
  }

  if (!!request.hasProduct()) {
    query["Product"] = request.getProduct();
  }

  if (!!request.hasSiteHost()) {
    query["SiteHost"] = request.getSiteHost();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DispatchConsoleAPIForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DispatchConsoleAPIForPartnerResponse>();
}

/**
 * @summary Calls a general API operation.
 *
 * @param request DispatchConsoleAPIForPartnerRequest
 * @return DispatchConsoleAPIForPartnerResponse
 */
DispatchConsoleAPIForPartnerResponse Client::dispatchConsoleAPIForPartner(const DispatchConsoleAPIForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return dispatchConsoleAPIForPartnerWithOptions(request, runtime);
}

/**
 * @summary Modifies the plug-in configuration.
 *
 * @param request EditPluginConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EditPluginConfigResponse
 */
EditPluginConfigResponse Client::editPluginConfigWithOptions(const EditPluginConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasPluginConfig()) {
    query["PluginConfig"] = request.getPluginConfig();
  }

  if (!!request.hasPluginDesc()) {
    query["PluginDesc"] = request.getPluginDesc();
  }

  if (!!request.hasPluginId()) {
    query["PluginId"] = request.getPluginId();
  }

  if (!!request.hasPluginName()) {
    query["PluginName"] = request.getPluginName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EditPluginConfig"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EditPluginConfigResponse>();
}

/**
 * @summary Modifies the plug-in configuration.
 *
 * @param request EditPluginConfigRequest
 * @return EditPluginConfigResponse
 */
EditPluginConfigResponse Client::editPluginConfig(const EditPluginConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return editPluginConfigWithOptions(request, runtime);
}

/**
 * @summary Exports asset files.
 *
 * @param tmpReq ExportMaterialFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExportMaterialFileResponse
 */
ExportMaterialFileResponse Client::exportMaterialFileWithOptions(const ExportMaterialFileRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ExportMaterialFileShrinkRequest request = ExportMaterialFileShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFileIds()) {
    request.setFileIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFileIds(), "FileIds", "json"));
  }

  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasFileIdsShrink()) {
    query["FileIds"] = request.getFileIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ExportMaterialFile"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExportMaterialFileResponse>();
}

/**
 * @summary Exports asset files.
 *
 * @param request ExportMaterialFileRequest
 * @return ExportMaterialFileResponse
 */
ExportMaterialFileResponse Client::exportMaterialFile(const ExportMaterialFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return exportMaterialFileWithOptions(request, runtime);
}

/**
 * @summary Exports the RBAC configuration.
 *
 * @description Queries the Supabase instance configuration for a resource.
 *
 * @param request ExportRbacConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExportRbacConfigResponse
 */
ExportRbacConfigResponse Client::exportRbacConfigWithOptions(const ExportRbacConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ExportRbacConfig"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExportRbacConfigResponse>();
}

/**
 * @summary Exports the RBAC configuration.
 *
 * @description Queries the Supabase instance configuration for a resource.
 *
 * @param request ExportRbacConfigRequest
 * @return ExportRbacConfigResponse
 */
ExportRbacConfigResponse Client::exportRbacConfig(const ExportRbacConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return exportRbacConfigWithOptions(request, runtime);
}

/**
 * @summary Builds a PC sharing preview for an authorized design service site and queries the result based on the original preview publish order.
 *
 * @param request GenerateAppInstanceShareUrlForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateAppInstanceShareUrlForPartnerResponse
 */
GenerateAppInstanceShareUrlForPartnerResponse Client::generateAppInstanceShareUrlForPartnerWithOptions(const GenerateAppInstanceShareUrlForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasPublishOrderId()) {
    query["PublishOrderId"] = request.getPublishOrderId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GenerateAppInstanceShareUrlForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GenerateAppInstanceShareUrlForPartnerResponse>();
}

/**
 * @summary Builds a PC sharing preview for an authorized design service site and queries the result based on the original preview publish order.
 *
 * @param request GenerateAppInstanceShareUrlForPartnerRequest
 * @return GenerateAppInstanceShareUrlForPartnerResponse
 */
GenerateAppInstanceShareUrlForPartnerResponse Client::generateAppInstanceShareUrlForPartner(const GenerateAppInstanceShareUrlForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return generateAppInstanceShareUrlForPartnerWithOptions(request, runtime);
}

/**
 * @summary Retrieves the site preview URL for WanXiaoZhi 2.0.
 *
 * @description Retrieves the site preview URL for WanXiaoZhi 2.0.
 *
 * @param request GetAIStaffPreviewUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAIStaffPreviewUrlResponse
 */
GetAIStaffPreviewUrlResponse Client::getAIStaffPreviewUrlWithOptions(const GetAIStaffPreviewUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasRestart()) {
    body["Restart"] = request.getRestart();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetAIStaffPreviewUrl"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAIStaffPreviewUrlResponse>();
}

/**
 * @summary Retrieves the site preview URL for WanXiaoZhi 2.0.
 *
 * @description Retrieves the site preview URL for WanXiaoZhi 2.0.
 *
 * @param request GetAIStaffPreviewUrlRequest
 * @return GetAIStaffPreviewUrlResponse
 */
GetAIStaffPreviewUrlResponse Client::getAIStaffPreviewUrl(const GetAIStaffPreviewUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAIStaffPreviewUrlWithOptions(request, runtime);
}

/**
 * @summary Retrieves encrypted zero-trust temporary credentials by role for authorized partners. Each call returns a temporary AccessKey ID, an AccessKey secret, and a security token.
 *
 * @description Sign the request with an identity that is added to the partner whitelist and granted the websitebuild:GetAklessTmpIdentityForPartner permission. Pass a role code in the query parameters and make a separate call for each role.
 * After a successful call, read the three ciphertext strings from Data.Credentials and decrypt them by using the mutually agreed key. After decryption, configure the AccessKey ID, AccessKey secret, and security token from the same response into the SDK of the target cloud service. The validity period of the temporary credentials is managed by Akless.
 *
 * @param request GetAklessTmpIdentityForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAklessTmpIdentityForPartnerResponse
 */
GetAklessTmpIdentityForPartnerResponse Client::getAklessTmpIdentityForPartnerWithOptions(const GetAklessTmpIdentityForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppCode()) {
    query["AppCode"] = request.getAppCode();
  }

  if (!!request.hasRoleCode()) {
    query["RoleCode"] = request.getRoleCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAklessTmpIdentityForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAklessTmpIdentityForPartnerResponse>();
}

/**
 * @summary Retrieves encrypted zero-trust temporary credentials by role for authorized partners. Each call returns a temporary AccessKey ID, an AccessKey secret, and a security token.
 *
 * @description Sign the request with an identity that is added to the partner whitelist and granted the websitebuild:GetAklessTmpIdentityForPartner permission. Pass a role code in the query parameters and make a separate call for each role.
 * After a successful call, read the three ciphertext strings from Data.Credentials and decrypt them by using the mutually agreed key. After decryption, configure the AccessKey ID, AccessKey secret, and security token from the same response into the SDK of the target cloud service. The validity period of the temporary credentials is managed by Akless.
 *
 * @param request GetAklessTmpIdentityForPartnerRequest
 * @return GetAklessTmpIdentityForPartnerResponse
 */
GetAklessTmpIdentityForPartnerResponse Client::getAklessTmpIdentityForPartner(const GetAklessTmpIdentityForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAklessTmpIdentityForPartnerWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a code workspace.
 *
 * @description Queries information about an application instance.
 *
 * @param request GetAppCodeWorkspaceDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppCodeWorkspaceDetailResponse
 */
GetAppCodeWorkspaceDetailResponse Client::getAppCodeWorkspaceDetailWithOptions(const GetAppCodeWorkspaceDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSiteId()) {
    query["SiteId"] = request.getSiteId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppCodeWorkspaceDetail"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppCodeWorkspaceDetailResponse>();
}

/**
 * @summary Retrieves the details of a code workspace.
 *
 * @description Queries information about an application instance.
 *
 * @param request GetAppCodeWorkspaceDetailRequest
 * @return GetAppCodeWorkspaceDetailResponse
 */
GetAppCodeWorkspaceDetailResponse Client::getAppCodeWorkspaceDetail(const GetAppCodeWorkspaceDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppCodeWorkspaceDetailWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a conversation.
 *
 * @description Creates an AI conversation in Wanxiaozhi 2.0.
 *
 * @param request GetAppConversationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppConversationResponse
 */
GetAppConversationResponse Client::getAppConversationWithOptions(const GetAppConversationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBotId()) {
    query["BotId"] = request.getBotId();
  }

  if (!!request.hasConversationId()) {
    query["ConversationId"] = request.getConversationId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppConversation"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppConversationResponse>();
}

/**
 * @summary Retrieves the details of a conversation.
 *
 * @description Creates an AI conversation in Wanxiaozhi 2.0.
 *
 * @param request GetAppConversationRequest
 * @return GetAppConversationResponse
 */
GetAppConversationResponse Client::getAppConversation(const GetAppConversationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppConversationWithOptions(request, runtime);
}

/**
 * @summary Retrieves the session lock status.
 *
 * @description Creates an AI session in Wanxiaozhi 2.0.
 *
 * @param request GetAppConversationLockStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppConversationLockStatusResponse
 */
GetAppConversationLockStatusResponse Client::getAppConversationLockStatusWithOptions(const GetAppConversationLockStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetAppConversationLockStatus"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppConversationLockStatusResponse>();
}

/**
 * @summary Retrieves the session lock status.
 *
 * @description Creates an AI session in Wanxiaozhi 2.0.
 *
 * @param request GetAppConversationLockStatusRequest
 * @return GetAppConversationLockStatusResponse
 */
GetAppConversationLockStatusResponse Client::getAppConversationLockStatus(const GetAppConversationLockStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppConversationLockStatusWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a site content record.
 *
 * @param tmpReq GetAppDatabaseRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppDatabaseRecordResponse
 */
GetAppDatabaseRecordResponse Client::getAppDatabaseRecordWithOptions(const GetAppDatabaseRecordRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetAppDatabaseRecordShrinkRequest request = GetAppDatabaseRecordShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasInclude()) {
    request.setIncludeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInclude(), "Include", "json"));
  }

  if (!!tmpReq.hasLookupKey()) {
    request.setLookupKeyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLookupKey(), "LookupKey", "json"));
  }

  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasIncludeDeleted()) {
    query["IncludeDeleted"] = request.getIncludeDeleted();
  }

  if (!!request.hasIncludeDeletedChildren()) {
    query["IncludeDeletedChildren"] = request.getIncludeDeletedChildren();
  }

  if (!!request.hasTable()) {
    query["Table"] = request.getTable();
  }

  json body = {};
  if (!!request.hasIncludeShrink()) {
    body["Include"] = request.getIncludeShrink();
  }

  if (!!request.hasLookupKeyShrink()) {
    body["LookupKey"] = request.getLookupKeyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetAppDatabaseRecord"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppDatabaseRecordResponse>();
}

/**
 * @summary Retrieves the details of a site content record.
 *
 * @param request GetAppDatabaseRecordRequest
 * @return GetAppDatabaseRecordResponse
 */
GetAppDatabaseRecordResponse Client::getAppDatabaseRecord(const GetAppDatabaseRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppDatabaseRecordWithOptions(request, runtime);
}

/**
 * @summary Queries the table schema of a database.
 *
 * @description Queries application instance information.
 *
 * @param request GetAppDatabaseTableSchemasRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppDatabaseTableSchemasResponse
 */
GetAppDatabaseTableSchemasResponse Client::getAppDatabaseTableSchemasWithOptions(const GetAppDatabaseTableSchemasRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppDatabaseTableSchemas"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppDatabaseTableSchemasResponse>();
}

/**
 * @summary Queries the table schema of a database.
 *
 * @description Queries application instance information.
 *
 * @param request GetAppDatabaseTableSchemasRequest
 * @return GetAppDatabaseTableSchemasResponse
 */
GetAppDatabaseTableSchemasResponse Client::getAppDatabaseTableSchemas(const GetAppDatabaseTableSchemasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppDatabaseTableSchemasWithOptions(request, runtime);
}

/**
 * @summary Retrieves the file content and modification time.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request GetAppFileContentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppFileContentResponse
 */
GetAppFileContentResponse Client::getAppFileContentWithOptions(const GetAppFileContentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConversationId()) {
    query["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasFilePath()) {
    query["FilePath"] = request.getFilePath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppFileContent"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppFileContentResponse>();
}

/**
 * @summary Retrieves the file content and modification time.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request GetAppFileContentRequest
 * @return GetAppFileContentResponse
 */
GetAppFileContentResponse Client::getAppFileContent(const GetAppFileContentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppFileContentWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a website builder application instance.
 *
 * @description Queries the details of a website builder application instance.
 *
 * @param request GetAppInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppInstanceResponse
 */
GetAppInstanceResponse Client::getAppInstanceWithOptions(const GetAppInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasIncludeInstanceLoginUrl()) {
    query["IncludeInstanceLoginUrl"] = request.getIncludeInstanceLoginUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppInstance"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppInstanceResponse>();
}

/**
 * @summary Queries the details of a website builder application instance.
 *
 * @description Queries the details of a website builder application instance.
 *
 * @param request GetAppInstanceRequest
 * @return GetAppInstanceResponse
 */
GetAppInstanceResponse Client::getAppInstance(const GetAppInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppInstanceWithOptions(request, runtime);
}

/**
 * @summary Queries the entitlement information of an application instance.
 *
 * @description Queries the entitlement information of an application instance.
 *
 * @param request GetAppInstanceEntitlementRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppInstanceEntitlementResponse
 */
GetAppInstanceEntitlementResponse Client::getAppInstanceEntitlementWithOptions(const GetAppInstanceEntitlementRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppInstanceEntitlement"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppInstanceEntitlementResponse>();
}

/**
 * @summary Queries the entitlement information of an application instance.
 *
 * @description Queries the entitlement information of an application instance.
 *
 * @param request GetAppInstanceEntitlementRequest
 * @return GetAppInstanceEntitlementResponse
 */
GetAppInstanceEntitlementResponse Client::getAppInstanceEntitlement(const GetAppInstanceEntitlementRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppInstanceEntitlementWithOptions(request, runtime);
}

/**
 * @summary Queries application instance information.
 *
 * @description Queries application instance information.
 *
 * @param request GetAppInstanceForAdminRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppInstanceForAdminResponse
 */
GetAppInstanceForAdminResponse Client::getAppInstanceForAdminWithOptions(const GetAppInstanceForAdminRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppInstanceForAdmin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppInstanceForAdminResponse>();
}

/**
 * @summary Queries application instance information.
 *
 * @description Queries application instance information.
 *
 * @param request GetAppInstanceForAdminRequest
 * @return GetAppInstanceForAdminResponse
 */
GetAppInstanceForAdminResponse Client::getAppInstanceForAdmin(const GetAppInstanceForAdminRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppInstanceForAdminWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an instance.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request GetAppInstanceForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppInstanceForPartnerResponse
 */
GetAppInstanceForPartnerResponse Client::getAppInstanceForPartnerWithOptions(const GetAppInstanceForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppInstanceForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppInstanceForPartnerResponse>();
}

/**
 * @summary Queries the details of an instance.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request GetAppInstanceForPartnerRequest
 * @return GetAppInstanceForPartnerResponse
 */
GetAppInstanceForPartnerResponse Client::getAppInstanceForPartner(const GetAppInstanceForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppInstanceForPartnerWithOptions(request, runtime);
}

/**
 * @summary Retrieves the temporary short link for an application.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request GetAppInstanceTempShortUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppInstanceTempShortUrlResponse
 */
GetAppInstanceTempShortUrlResponse Client::getAppInstanceTempShortUrlWithOptions(const GetAppInstanceTempShortUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBizId()) {
    body["BizId"] = request.getBizId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetAppInstanceTempShortUrl"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppInstanceTempShortUrlResponse>();
}

/**
 * @summary Retrieves the temporary short link for an application.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request GetAppInstanceTempShortUrlRequest
 * @return GetAppInstanceTempShortUrlResponse
 */
GetAppInstanceTempShortUrlResponse Client::getAppInstanceTempShortUrl(const GetAppInstanceTempShortUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppInstanceTempShortUrlWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an application plug-in.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request GetAppPluginRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppPluginResponse
 */
GetAppPluginResponse Client::getAppPluginWithOptions(const GetAppPluginRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPluginId()) {
    query["PluginId"] = request.getPluginId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppPlugin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppPluginResponse>();
}

/**
 * @summary Queries the details of an application plug-in.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request GetAppPluginRequest
 * @return GetAppPluginResponse
 */
GetAppPluginResponse Client::getAppPlugin(const GetAppPluginRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppPluginWithOptions(request, runtime);
}

/**
 * @summary Retrieves the plug-in configuration information.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request GetAppPluginConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppPluginConfigResponse
 */
GetAppPluginConfigResponse Client::getAppPluginConfigWithOptions(const GetAppPluginConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBizId()) {
    body["BizId"] = request.getBizId();
  }

  if (!!request.hasPluginId()) {
    body["PluginId"] = request.getPluginId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetAppPluginConfig"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppPluginConfigResponse>();
}

/**
 * @summary Retrieves the plug-in configuration information.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request GetAppPluginConfigRequest
 * @return GetAppPluginConfigResponse
 */
GetAppPluginConfigResponse Client::getAppPluginConfig(const GetAppPluginConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppPluginConfigWithOptions(request, runtime);
}

/**
 * @summary Retrieves the plugin configuration of a Wanxiaozhi site for internal services and returns the encrypted configuration string.
 *
 * @description ## Request description
 * - This API operation is used in internal platform service design to read the plugin configuration of a specific site by using a service identity.
 * - Authentication relies entirely on gateway RAM control and is available only to trusted internal service accounts.
 * - If the specified plugin is not installed on the site or the request parameters are empty, the API operation returns a success status but the Module field is empty. The invoker must handle this as an unconfigured state.
 * - The returned PluginConfig field contains an AES-encrypted JSON character string. The invoker must perform decryption before use.
 * - To invoke in user mode, continue to use the GetAppPluginConfig API operation instead of this API operation.
 * - The BizId and PluginId parameters are required in the contract. Passing empty character strings is not blocked by the gateway but causes the backend to return an empty Module field. This is a fault-tolerance behavior, and invokers must not rely on it.
 * - This API operation supports HTTPS and RPC-style POST requests. Parameters are passed by using form data.
 *
 * @param request GetAppPluginConfigForAdminRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppPluginConfigForAdminResponse
 */
GetAppPluginConfigForAdminResponse Client::getAppPluginConfigForAdminWithOptions(const GetAppPluginConfigForAdminRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBizId()) {
    body["BizId"] = request.getBizId();
  }

  if (!!request.hasPluginId()) {
    body["PluginId"] = request.getPluginId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetAppPluginConfigForAdmin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppPluginConfigForAdminResponse>();
}

/**
 * @summary Retrieves the plugin configuration of a Wanxiaozhi site for internal services and returns the encrypted configuration string.
 *
 * @description ## Request description
 * - This API operation is used in internal platform service design to read the plugin configuration of a specific site by using a service identity.
 * - Authentication relies entirely on gateway RAM control and is available only to trusted internal service accounts.
 * - If the specified plugin is not installed on the site or the request parameters are empty, the API operation returns a success status but the Module field is empty. The invoker must handle this as an unconfigured state.
 * - The returned PluginConfig field contains an AES-encrypted JSON character string. The invoker must perform decryption before use.
 * - To invoke in user mode, continue to use the GetAppPluginConfig API operation instead of this API operation.
 * - The BizId and PluginId parameters are required in the contract. Passing empty character strings is not blocked by the gateway but causes the backend to return an empty Module field. This is a fault-tolerance behavior, and invokers must not rely on it.
 * - This API operation supports HTTPS and RPC-style POST requests. Parameters are passed by using form data.
 *
 * @param request GetAppPluginConfigForAdminRequest
 * @return GetAppPluginConfigForAdminResponse
 */
GetAppPluginConfigForAdminResponse Client::getAppPluginConfigForAdmin(const GetAppPluginConfigForAdminRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppPluginConfigForAdminWithOptions(request, runtime);
}

/**
 * @summary Queries the publishing status.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request GetAppPublishStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppPublishStatusResponse
 */
GetAppPublishStatusResponse Client::getAppPublishStatusWithOptions(const GetAppPublishStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDeployOrderId()) {
    query["DeployOrderId"] = request.getDeployOrderId();
  }

  if (!!request.hasPublishOrderId()) {
    query["PublishOrderId"] = request.getPublishOrderId();
  }

  if (!!request.hasWebsiteDomain()) {
    query["WebsiteDomain"] = request.getWebsiteDomain();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppPublishStatus"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppPublishStatusResponse>();
}

/**
 * @summary Queries the publishing status.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request GetAppPublishStatusRequest
 * @return GetAppPublishStatusResponse
 */
GetAppPublishStatusResponse Client::getAppPublishStatus(const GetAppPublishStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppPublishStatusWithOptions(request, runtime);
}

/**
 * @summary Queries recommended products.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request GetAppRecommendedCommoditiesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppRecommendedCommoditiesResponse
 */
GetAppRecommendedCommoditiesResponse Client::getAppRecommendedCommoditiesWithOptions(const GetAppRecommendedCommoditiesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasExtend()) {
    query["Extend"] = request.getExtend();
  }

  if (!!request.hasResourceConditions()) {
    query["ResourceConditions"] = request.getResourceConditions();
  }

  if (!!request.hasScene()) {
    query["Scene"] = request.getScene();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppRecommendedCommodities"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppRecommendedCommoditiesResponse>();
}

/**
 * @summary Queries recommended products.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request GetAppRecommendedCommoditiesRequest
 * @return GetAppRecommendedCommoditiesResponse
 */
GetAppRecommendedCommoditiesResponse Client::getAppRecommendedCommodities(const GetAppRecommendedCommoditiesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppRecommendedCommoditiesWithOptions(request, runtime);
}

/**
 * @summary Queries requirements.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request GetAppRequirementRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppRequirementResponse
 */
GetAppRequirementResponse Client::getAppRequirementWithOptions(const GetAppRequirementRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConversationId()) {
    query["ConversationId"] = request.getConversationId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppRequirement"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppRequirementResponse>();
}

/**
 * @summary Queries requirements.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request GetAppRequirementRequest
 * @return GetAppRequirementResponse
 */
GetAppRequirementResponse Client::getAppRequirement(const GetAppRequirementRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppRequirementWithOptions(request, runtime);
}

/**
 * @summary Retrieves the sandbox preview URL.
 *
 * @description Wanxiaozhi 2.0 - Retrieves the site preview URL.
 *
 * @param request GetAppSandboxPreviewUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppSandboxPreviewUrlResponse
 */
GetAppSandboxPreviewUrlResponse Client::getAppSandboxPreviewUrlWithOptions(const GetAppSandboxPreviewUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasRestart()) {
    body["Restart"] = request.getRestart();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetAppSandboxPreviewUrl"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppSandboxPreviewUrlResponse>();
}

/**
 * @summary Retrieves the sandbox preview URL.
 *
 * @description Wanxiaozhi 2.0 - Retrieves the site preview URL.
 *
 * @param request GetAppSandboxPreviewUrlRequest
 * @return GetAppSandboxPreviewUrlResponse
 */
GetAppSandboxPreviewUrlResponse Client::getAppSandboxPreviewUrl(const GetAppSandboxPreviewUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppSandboxPreviewUrlWithOptions(request, runtime);
}

/**
 * @summary Queries the SEO index status.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request GetAppSeoStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppSeoStatusResponse
 */
GetAppSeoStatusResponse Client::getAppSeoStatusWithOptions(const GetAppSeoStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasSeType()) {
    query["SeType"] = request.getSeType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppSeoStatus"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppSeoStatusResponse>();
}

/**
 * @summary Queries the SEO index status.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request GetAppSeoStatusRequest
 * @return GetAppSeoStatusResponse
 */
GetAppSeoStatusResponse Client::getAppSeoStatus(const GetAppSeoStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppSeoStatusWithOptions(request, runtime);
}

/**
 * @summary SEO index chart.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request GetAppSeoTrendsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppSeoTrendsResponse
 */
GetAppSeoTrendsResponse Client::getAppSeoTrendsWithOptions(const GetAppSeoTrendsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasSeType()) {
    query["SeType"] = request.getSeType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppSeoTrends"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppSeoTrendsResponse>();
}

/**
 * @summary SEO index chart.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request GetAppSeoTrendsRequest
 * @return GetAppSeoTrendsResponse
 */
GetAppSeoTrendsResponse Client::getAppSeoTrends(const GetAppSeoTrendsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppSeoTrendsWithOptions(request, runtime);
}

/**
 * @summary Queries the status, associated website, and bound delivery flow of an original Wanxiaozhi design service order by order ID.
 *
 * @param request GetAppServiceForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppServiceForPartnerResponse
 */
GetAppServiceForPartnerResponse Client::getAppServiceForPartnerWithOptions(const GetAppServiceForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppServiceForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppServiceForPartnerResponse>();
}

/**
 * @summary Queries the status, associated website, and bound delivery flow of an original Wanxiaozhi design service order by order ID.
 *
 * @param request GetAppServiceForPartnerRequest
 * @return GetAppServiceForPartnerResponse
 */
GetAppServiceForPartnerResponse Client::getAppServiceForPartner(const GetAppServiceForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppServiceForPartnerWithOptions(request, runtime);
}

/**
 * @summary Retrieves the sitemap.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request GetAppSitemapRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppSitemapResponse
 */
GetAppSitemapResponse Client::getAppSitemapWithOptions(const GetAppSitemapRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasSeType()) {
    query["SeType"] = request.getSeType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppSitemap"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppSitemapResponse>();
}

/**
 * @summary Retrieves the sitemap.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request GetAppSitemapRequest
 * @return GetAppSitemapResponse
 */
GetAppSitemapResponse Client::getAppSitemap(const GetAppSitemapRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppSitemapWithOptions(request, runtime);
}

/**
 * @summary Queries the Supabase authentication settings.
 *
 * @description Queries the Supabase instance authentication configuration information for a specified resource.
 *
 * @param request GetAppSupabaseAuthConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppSupabaseAuthConfigResponse
 */
GetAppSupabaseAuthConfigResponse Client::getAppSupabaseAuthConfigWithOptions(const GetAppSupabaseAuthConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthType()) {
    query["AuthType"] = request.getAuthType();
  }

  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppSupabaseAuthConfig"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppSupabaseAuthConfigResponse>();
}

/**
 * @summary Queries the Supabase authentication settings.
 *
 * @description Queries the Supabase instance authentication configuration information for a specified resource.
 *
 * @param request GetAppSupabaseAuthConfigRequest
 * @return GetAppSupabaseAuthConfigResponse
 */
GetAppSupabaseAuthConfigResponse Client::getAppSupabaseAuthConfig(const GetAppSupabaseAuthConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppSupabaseAuthConfigWithOptions(request, runtime);
}

/**
 * @summary Retrieves the information about a Supabase instance.
 *
 * @description Queries the information about an application instance.
 *
 * @param request GetAppSupabaseInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppSupabaseInstanceResponse
 */
GetAppSupabaseInstanceResponse Client::getAppSupabaseInstanceWithOptions(const GetAppSupabaseInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppSupabaseInstance"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppSupabaseInstanceResponse>();
}

/**
 * @summary Retrieves the information about a Supabase instance.
 *
 * @description Queries the information about an application instance.
 *
 * @param request GetAppSupabaseInstanceRequest
 * @return GetAppSupabaseInstanceResponse
 */
GetAppSupabaseInstanceResponse Client::getAppSupabaseInstance(const GetAppSupabaseInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppSupabaseInstanceWithOptions(request, runtime);
}

/**
 * @summary Queries Supabase keys.
 *
 * @description Queries the Supabase instance information corresponding to the specified resource.
 *
 * @param request GetAppSupabaseSecretsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppSupabaseSecretsResponse
 */
GetAppSupabaseSecretsResponse Client::getAppSupabaseSecretsWithOptions(const GetAppSupabaseSecretsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppSupabaseSecrets"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppSupabaseSecretsResponse>();
}

/**
 * @summary Queries Supabase keys.
 *
 * @description Queries the Supabase instance information corresponding to the specified resource.
 *
 * @param request GetAppSupabaseSecretsRequest
 * @return GetAppSupabaseSecretsResponse
 */
GetAppSupabaseSecretsResponse Client::getAppSupabaseSecrets(const GetAppSupabaseSecretsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppSupabaseSecretsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a template.
 *
 * @description Retrieves the configuration information of a code generation plug-in.
 *
 * @param request GetAppTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppTemplateResponse
 */
GetAppTemplateResponse Client::getAppTemplateWithOptions(const GetAppTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTemplateId()) {
    query["TemplateId"] = request.getTemplateId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppTemplate"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppTemplateResponse>();
}

/**
 * @summary Queries the details of a template.
 *
 * @description Retrieves the configuration information of a code generation plug-in.
 *
 * @param request GetAppTemplateRequest
 * @return GetAppTemplateResponse
 */
GetAppTemplateResponse Client::getAppTemplate(const GetAppTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppTemplateWithOptions(request, runtime);
}

/**
 * @summary Queries the Wanxiaozhi inspiration value service.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppTokenServiceResponse
 */
GetAppTokenServiceResponse Client::getAppTokenServiceWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "GetAppTokenService"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppTokenServiceResponse>();
}

/**
 * @summary Queries the Wanxiaozhi inspiration value service.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @return GetAppTokenServiceResponse
 */
GetAppTokenServiceResponse Client::getAppTokenService() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppTokenServiceWithOptions(runtime);
}

/**
 * @summary Queries the intelligent translation configuration of an application.
 *
 * @description Queries the AutoTranslate configuration of a website. Returns the translation switch, source language, list of target languages, frontend switcher display mode, translation billing pre-check information, and the catalog of 105 supported languages from the backend single source of truth. The caller must be the account that owns the application instance corresponding to the BizId.
 *
 * @param request GetAppTranslateConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppTranslateConfigResponse
 */
GetAppTranslateConfigResponse Client::getAppTranslateConfigWithOptions(const GetAppTranslateConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppTranslateConfig"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppTranslateConfigResponse>();
}

/**
 * @summary Queries the intelligent translation configuration of an application.
 *
 * @description Queries the AutoTranslate configuration of a website. Returns the translation switch, source language, list of target languages, frontend switcher display mode, translation billing pre-check information, and the catalog of 105 supported languages from the backend single source of truth. The caller must be the account that owns the application instance corresponding to the BizId.
 *
 * @param request GetAppTranslateConfigRequest
 * @return GetAppTranslateConfigResponse
 */
GetAppTranslateConfigResponse Client::getAppTranslateConfig(const GetAppTranslateConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppTranslateConfigWithOptions(request, runtime);
}

/**
 * @summary Queries the details of website requirement analysis.
 *
 * @param request GetAppWebsiteRequirementAnalysisForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppWebsiteRequirementAnalysisForPartnerResponse
 */
GetAppWebsiteRequirementAnalysisForPartnerResponse Client::getAppWebsiteRequirementAnalysisForPartnerWithOptions(const GetAppWebsiteRequirementAnalysisForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppWebsiteRequirementAnalysisForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppWebsiteRequirementAnalysisForPartnerResponse>();
}

/**
 * @summary Queries the details of website requirement analysis.
 *
 * @param request GetAppWebsiteRequirementAnalysisForPartnerRequest
 * @return GetAppWebsiteRequirementAnalysisForPartnerResponse
 */
GetAppWebsiteRequirementAnalysisForPartnerResponse Client::getAppWebsiteRequirementAnalysisForPartner(const GetAppWebsiteRequirementAnalysisForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppWebsiteRequirementAnalysisForPartnerWithOptions(request, runtime);
}

/**
 * @summary Retrieves the directory structure of a workspace.
 *
 * @description Queries application instance information.
 *
 * @param request GetAppWorkspaceDirectoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppWorkspaceDirectoryResponse
 */
GetAppWorkspaceDirectoryResponse Client::getAppWorkspaceDirectoryWithOptions(const GetAppWorkspaceDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasDeep()) {
    body["Deep"] = request.getDeep();
  }

  if (!!request.hasFilePath()) {
    body["FilePath"] = request.getFilePath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetAppWorkspaceDirectory"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppWorkspaceDirectoryResponse>();
}

/**
 * @summary Retrieves the directory structure of a workspace.
 *
 * @description Queries application instance information.
 *
 * @param request GetAppWorkspaceDirectoryRequest
 * @return GetAppWorkspaceDirectoryResponse
 */
GetAppWorkspaceDirectoryResponse Client::getAppWorkspaceDirectory(const GetAppWorkspaceDirectoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppWorkspaceDirectoryWithOptions(request, runtime);
}

/**
 * @summary Queries a logo creation task.
 *
 * @param request GetCreateLogoTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCreateLogoTaskResponse
 */
GetCreateLogoTaskResponse Client::getCreateLogoTaskWithOptions(const GetCreateLogoTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCreateLogoTask"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCreateLogoTaskResponse>();
}

/**
 * @summary Queries a logo creation task.
 *
 * @param request GetCreateLogoTaskRequest
 * @return GetCreateLogoTaskResponse
 */
GetCreateLogoTaskResponse Client::getCreateLogoTask(const GetCreateLogoTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCreateLogoTaskWithOptions(request, runtime);
}

/**
 * @summary Provides a domain name query API for service providers.
 *
 * @param request GetDomainInfoForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDomainInfoForPartnerResponse
 */
GetDomainInfoForPartnerResponse Client::getDomainInfoForPartnerWithOptions(const GetDomainInfoForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDomainName()) {
    query["DomainName"] = request.getDomainName();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDomainInfoForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDomainInfoForPartnerResponse>();
}

/**
 * @summary Provides a domain name query API for service providers.
 *
 * @param request GetDomainInfoForPartnerRequest
 * @return GetDomainInfoForPartnerResponse
 */
GetDomainInfoForPartnerResponse Client::getDomainInfoForPartner(const GetDomainInfoForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDomainInfoForPartnerWithOptions(request, runtime);
}

/**
 * @summary Queries the ICP filing information for a domain name.
 *
 * @param request GetIcpFilingInfoForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIcpFilingInfoForPartnerResponse
 */
GetIcpFilingInfoForPartnerResponse Client::getIcpFilingInfoForPartnerWithOptions(const GetIcpFilingInfoForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIcpFilingInfoForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIcpFilingInfoForPartnerResponse>();
}

/**
 * @summary Queries the ICP filing information for a domain name.
 *
 * @param request GetIcpFilingInfoForPartnerRequest
 * @return GetIcpFilingInfoForPartnerResponse
 */
GetIcpFilingInfoForPartnerResponse Client::getIcpFilingInfoForPartner(const GetIcpFilingInfoForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getIcpFilingInfoForPartnerWithOptions(request, runtime);
}

/**
 * @summary Queries the partner batch image generation tasks of the current Alibaba Cloud account by task ID, returns the task status, statistics, and successful images, and triggers the backend to continue synchronizing unfinished tasks.
 *
 * @description This operation queries partner image generation tasks. It returns the execution status, statistics, and successful images of the tasks created by the current Alibaba Cloud account based on the task ID. The query also triggers the backend to synchronize unfinished tasks.
 *
 * @param request GetImageGenerationTaskForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetImageGenerationTaskForPartnerResponse
 */
GetImageGenerationTaskForPartnerResponse Client::getImageGenerationTaskForPartnerWithOptions(const GetImageGenerationTaskForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetImageGenerationTaskForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetImageGenerationTaskForPartnerResponse>();
}

/**
 * @summary Queries the partner batch image generation tasks of the current Alibaba Cloud account by task ID, returns the task status, statistics, and successful images, and triggers the backend to continue synchronizing unfinished tasks.
 *
 * @description This operation queries partner image generation tasks. It returns the execution status, statistics, and successful images of the tasks created by the current Alibaba Cloud account based on the task ID. The query also triggers the backend to synchronize unfinished tasks.
 *
 * @param request GetImageGenerationTaskForPartnerRequest
 * @return GetImageGenerationTaskForPartnerResponse
 */
GetImageGenerationTaskForPartnerResponse Client::getImageGenerationTaskForPartner(const GetImageGenerationTaskForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getImageGenerationTaskForPartnerWithOptions(request, runtime);
}

/**
 * @summary Queries the LLM Proxy configuration.
 *
 * @description Queries the configuration information of the Supabase instance associated with the resource.
 *
 * @param request GetLlmProxyConfigForAdminRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLlmProxyConfigForAdminResponse
 */
GetLlmProxyConfigForAdminResponse Client::getLlmProxyConfigForAdminWithOptions(const GetLlmProxyConfigForAdminRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasCapability()) {
    query["Capability"] = request.getCapability();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLlmProxyConfigForAdmin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLlmProxyConfigForAdminResponse>();
}

/**
 * @summary Queries the LLM Proxy configuration.
 *
 * @description Queries the configuration information of the Supabase instance associated with the resource.
 *
 * @param request GetLlmProxyConfigForAdminRequest
 * @return GetLlmProxyConfigForAdminResponse
 */
GetLlmProxyConfigForAdminResponse Client::getLlmProxyConfigForAdmin(const GetLlmProxyConfigForAdminRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getLlmProxyConfigForAdminWithOptions(request, runtime);
}

/**
 * @summary Retrieves the authorization URL for a mini program.
 *
 * @param request GetMiniAppAuthUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMiniAppAuthUrlResponse
 */
GetMiniAppAuthUrlResponse Client::getMiniAppAuthUrlWithOptions(const GetMiniAppAuthUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasChannel()) {
    query["Channel"] = request.getChannel();
  }

  if (!!request.hasRedirectUri()) {
    query["RedirectUri"] = request.getRedirectUri();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMiniAppAuthUrl"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMiniAppAuthUrlResponse>();
}

/**
 * @summary Retrieves the authorization URL for a mini program.
 *
 * @param request GetMiniAppAuthUrlRequest
 * @return GetMiniAppAuthUrlResponse
 */
GetMiniAppAuthUrlResponse Client::getMiniAppAuthUrl(const GetMiniAppAuthUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getMiniAppAuthUrlWithOptions(request, runtime);
}

/**
 * @summary Queries the mini programs bound to a site.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param tmpReq GetMiniAppBindingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMiniAppBindingResponse
 */
GetMiniAppBindingResponse Client::getMiniAppBindingWithOptions(const GetMiniAppBindingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetMiniAppBindingShrinkRequest request = GetMiniAppBindingShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSettingKeys()) {
    request.setSettingKeysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSettingKeys(), "SettingKeys", "json"));
  }

  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasChannel()) {
    query["Channel"] = request.getChannel();
  }

  if (!!request.hasSettingKeysShrink()) {
    query["SettingKeys"] = request.getSettingKeysShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMiniAppBinding"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMiniAppBindingResponse>();
}

/**
 * @summary Queries the mini programs bound to a site.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request GetMiniAppBindingRequest
 * @return GetMiniAppBindingResponse
 */
GetMiniAppBindingResponse Client::getMiniAppBinding(const GetMiniAppBindingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getMiniAppBindingWithOptions(request, runtime);
}

/**
 * @summary Queries the mini programs attached to an application instance by using a conditional query.
 *
 * @param request GetMiniAppBindingForAdminRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMiniAppBindingForAdminResponse
 */
GetMiniAppBindingForAdminResponse Client::getMiniAppBindingForAdminWithOptions(const GetMiniAppBindingForAdminRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasChannel()) {
    query["Channel"] = request.getChannel();
  }

  if (!!request.hasPlatformAppid()) {
    query["PlatformAppid"] = request.getPlatformAppid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMiniAppBindingForAdmin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMiniAppBindingForAdminResponse>();
}

/**
 * @summary Queries the mini programs attached to an application instance by using a conditional query.
 *
 * @param request GetMiniAppBindingForAdminRequest
 * @return GetMiniAppBindingForAdminResponse
 */
GetMiniAppBindingForAdminResponse Client::getMiniAppBindingForAdmin(const GetMiniAppBindingForAdminRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getMiniAppBindingForAdminWithOptions(request, runtime);
}

/**
 * @summary Generates a file upload policy.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request GetOssUploadPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOssUploadPolicyResponse
 */
GetOssUploadPolicyResponse Client::getOssUploadPolicyWithOptions(const GetOssUploadPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasScenario()) {
    body["Scenario"] = request.getScenario();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetOssUploadPolicy"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOssUploadPolicyResponse>();
}

/**
 * @summary Generates a file upload policy.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request GetOssUploadPolicyRequest
 * @return GetOssUploadPolicyResponse
 */
GetOssUploadPolicyResponse Client::getOssUploadPolicy(const GetOssUploadPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOssUploadPolicyWithOptions(request, runtime);
}

/**
 * @summary Retrieves a temporary download URL.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request GetTempDownloadUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTempDownloadUrlResponse
 */
GetTempDownloadUrlResponse Client::getTempDownloadUrlWithOptions(const GetTempDownloadUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  json body = {};
  if (!!request.hasOssKey()) {
    body["OssKey"] = request.getOssKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetTempDownloadUrl"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTempDownloadUrlResponse>();
}

/**
 * @summary Retrieves a temporary download URL.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request GetTempDownloadUrlRequest
 * @return GetTempDownloadUrlResponse
 */
GetTempDownloadUrlResponse Client::getTempDownloadUrl(const GetTempDownloadUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTempDownloadUrlWithOptions(request, runtime);
}

/**
 * @summary Exchanges a temporary AccessKey for an access token.
 *
 * @param request GetUserAccessTokenForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserAccessTokenForPartnerResponse
 */
GetUserAccessTokenForPartnerResponse Client::getUserAccessTokenForPartnerWithOptions(const GetUserAccessTokenForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSiteHost()) {
    query["SiteHost"] = request.getSiteHost();
  }

  if (!!request.hasTicket()) {
    query["Ticket"] = request.getTicket();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetUserAccessTokenForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUserAccessTokenForPartnerResponse>();
}

/**
 * @summary Exchanges a temporary AccessKey for an access token.
 *
 * @param request GetUserAccessTokenForPartnerRequest
 * @return GetUserAccessTokenForPartnerResponse
 */
GetUserAccessTokenForPartnerResponse Client::getUserAccessTokenForPartner(const GetUserAccessTokenForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getUserAccessTokenForPartnerWithOptions(request, runtime);
}

/**
 * @summary Retrieves temporary credentials for a user\\"s service-linked role (SLR) authorization as a partner.
 *
 * @param request GetUserTmpIdentityForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserTmpIdentityForPartnerResponse
 */
GetUserTmpIdentityForPartnerResponse Client::getUserTmpIdentityForPartnerWithOptions(const GetUserTmpIdentityForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthPurpose()) {
    query["AuthPurpose"] = request.getAuthPurpose();
  }

  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasExtend()) {
    query["Extend"] = request.getExtend();
  }

  if (!!request.hasServiceLinkedRole()) {
    query["ServiceLinkedRole"] = request.getServiceLinkedRole();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetUserTmpIdentityForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUserTmpIdentityForPartnerResponse>();
}

/**
 * @summary Retrieves temporary credentials for a user\\"s service-linked role (SLR) authorization as a partner.
 *
 * @param request GetUserTmpIdentityForPartnerRequest
 * @return GetUserTmpIdentityForPartnerResponse
 */
GetUserTmpIdentityForPartnerResponse Client::getUserTmpIdentityForPartner(const GetUserTmpIdentityForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getUserTmpIdentityForPartnerWithOptions(request, runtime);
}

/**
 * @summary Grants promotional benefits to partners.
 *
 * @description Retrieves the configuration information for the code generation plugin.
 *
 * @param request GrantPromotionOfferForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GrantPromotionOfferForPartnerResponse
 */
GrantPromotionOfferForPartnerResponse Client::grantPromotionOfferForPartnerWithOptions(const GrantPromotionOfferForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActivityCode()) {
    query["ActivityCode"] = request.getActivityCode();
  }

  if (!!request.hasActivityId()) {
    query["ActivityId"] = request.getActivityId();
  }

  if (!!request.hasBelongId()) {
    query["BelongId"] = request.getBelongId();
  }

  if (!!request.hasChannel()) {
    query["Channel"] = request.getChannel();
  }

  if (!!request.hasEmployeeCode()) {
    query["EmployeeCode"] = request.getEmployeeCode();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GrantPromotionOfferForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GrantPromotionOfferForPartnerResponse>();
}

/**
 * @summary Grants promotional benefits to partners.
 *
 * @description Retrieves the configuration information for the code generation plugin.
 *
 * @param request GrantPromotionOfferForPartnerRequest
 * @return GrantPromotionOfferForPartnerResponse
 */
GrantPromotionOfferForPartnerResponse Client::grantPromotionOfferForPartner(const GrantPromotionOfferForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return grantPromotionOfferForPartnerWithOptions(request, runtime);
}

/**
 * @summary Installs an application plug-in for the current user account.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request InstallAppPluginRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return InstallAppPluginResponse
 */
InstallAppPluginResponse Client::installAppPluginWithOptions(const InstallAppPluginRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPluginId()) {
    query["PluginId"] = request.getPluginId();
  }

  if (!!request.hasPluginVersion()) {
    query["PluginVersion"] = request.getPluginVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "InstallAppPlugin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InstallAppPluginResponse>();
}

/**
 * @summary Installs an application plug-in for the current user account.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request InstallAppPluginRequest
 * @return InstallAppPluginResponse
 */
InstallAppPluginResponse Client::installAppPlugin(const InstallAppPluginRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return installAppPluginWithOptions(request, runtime);
}

/**
 * @summary Introspects the logon-free access token.
 *
 * @param request IntrospectAppInstanceTicketForPreviewRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return IntrospectAppInstanceTicketForPreviewResponse
 */
IntrospectAppInstanceTicketForPreviewResponse Client::introspectAppInstanceTicketForPreviewWithOptions(const IntrospectAppInstanceTicketForPreviewRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasToken()) {
    query["Token"] = request.getToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "IntrospectAppInstanceTicketForPreview"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<IntrospectAppInstanceTicketForPreviewResponse>();
}

/**
 * @summary Introspects the logon-free access token.
 *
 * @param request IntrospectAppInstanceTicketForPreviewRequest
 * @return IntrospectAppInstanceTicketForPreviewResponse
 */
IntrospectAppInstanceTicketForPreviewResponse Client::introspectAppInstanceTicketForPreview(const IntrospectAppInstanceTicketForPreviewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return introspectAppInstanceTicketForPreviewWithOptions(request, runtime);
}

/**
 * @summary Retrieves incremental Server-Sent Events (SSE) for AI agent conversations.
 *
 * @description Wanxiaozhi 2.0 - Retrieves the streaming output results of AI conversations.
 *
 * @param request ListAIStaffChatEventsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAIStaffChatEventsResponse
 */
ListAIStaffChatEventsResponse Client::listAIStaffChatEventsWithOptions(const ListAIStaffChatEventsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  json body = {};
  if (!!request.hasChatId()) {
    body["ChatId"] = request.getChatId();
  }

  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasLastEventId()) {
    body["LastEventId"] = request.getLastEventId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListAIStaffChatEvents"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAIStaffChatEventsResponse>();
}

/**
 * @summary Retrieves incremental Server-Sent Events (SSE) for AI agent conversations.
 *
 * @description Wanxiaozhi 2.0 - Retrieves the streaming output results of AI conversations.
 *
 * @param request ListAIStaffChatEventsRequest
 * @return ListAIStaffChatEventsResponse
 */
ListAIStaffChatEventsResponse Client::listAIStaffChatEvents(const ListAIStaffChatEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAIStaffChatEventsWithOptions(request, runtime);
}

/**
 * @summary Performs a paging query on the list of conversation messages for an AI employee.
 *
 * @description Queries the AI conversation history for Wanxiaozhi 2.0.
 *
 * @param request ListAIStaffChatMessagesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAIStaffChatMessagesResponse
 */
ListAIStaffChatMessagesResponse Client::listAIStaffChatMessagesWithOptions(const ListAIStaffChatMessagesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  json body = {};
  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStartCreateTime()) {
    body["StartCreateTime"] = request.getStartCreateTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListAIStaffChatMessages"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAIStaffChatMessagesResponse>();
}

/**
 * @summary Performs a paging query on the list of conversation messages for an AI employee.
 *
 * @description Queries the AI conversation history for Wanxiaozhi 2.0.
 *
 * @param request ListAIStaffChatMessagesRequest
 * @return ListAIStaffChatMessagesResponse
 */
ListAIStaffChatMessagesResponse Client::listAIStaffChatMessages(const ListAIStaffChatMessagesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAIStaffChatMessagesWithOptions(request, runtime);
}

/**
 * @summary Queries a list of application assistant agents.
 *
 * @description Queries application instance information.
 *
 * @param request ListAppAssistantAgentsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppAssistantAgentsResponse
 */
ListAppAssistantAgentsResponse Client::listAppAssistantAgentsWithOptions(const ListAppAssistantAgentsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasPlatformType()) {
    query["PlatformType"] = request.getPlatformType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppAssistantAgents"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppAssistantAgentsResponse>();
}

/**
 * @summary Queries a list of application assistant agents.
 *
 * @description Queries application instance information.
 *
 * @param request ListAppAssistantAgentsRequest
 * @return ListAppAssistantAgentsResponse
 */
ListAppAssistantAgentsResponse Client::listAppAssistantAgents(const ListAppAssistantAgentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppAssistantAgentsWithOptions(request, runtime);
}

/**
 * @summary Queries the messages in a specified chat.
 *
 * @description The API operation for querying AI conversation history in Wanxiaozhi 2.0.
 *
 * @param request ListAppChatMessagesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppChatMessagesResponse
 */
ListAppChatMessagesResponse Client::listAppChatMessagesWithOptions(const ListAppChatMessagesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChatId()) {
    query["ChatId"] = request.getChatId();
  }

  if (!!request.hasConversationId()) {
    query["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSectionId()) {
    query["SectionId"] = request.getSectionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppChatMessages"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppChatMessagesResponse>();
}

/**
 * @summary Queries the messages in a specified chat.
 *
 * @description The API operation for querying AI conversation history in Wanxiaozhi 2.0.
 *
 * @param request ListAppChatMessagesRequest
 * @return ListAppChatMessagesResponse
 */
ListAppChatMessagesResponse Client::listAppChatMessages(const ListAppChatMessagesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppChatMessagesWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI ListAppCommoditySpecificationsForPartner is deprecated, please use WebsiteBuild::2025-04-29::ListAppCommoditySpecificationsV2ForPartner instead.
 *
 * @summary Retrieves product information.
 *
 * @description Retrieves the configuration information for the code generation plug-in.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppCommoditySpecificationsForPartnerResponse
 */
ListAppCommoditySpecificationsForPartnerResponse Client::listAppCommoditySpecificationsForPartnerWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "ListAppCommoditySpecificationsForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppCommoditySpecificationsForPartnerResponse>();
}

/**
 * @deprecated OpenAPI ListAppCommoditySpecificationsForPartner is deprecated, please use WebsiteBuild::2025-04-29::ListAppCommoditySpecificationsV2ForPartner instead.
 *
 * @summary Retrieves product information.
 *
 * @description Retrieves the configuration information for the code generation plug-in.
 *
 * @return ListAppCommoditySpecificationsForPartnerResponse
 */
ListAppCommoditySpecificationsForPartnerResponse Client::listAppCommoditySpecificationsForPartner() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppCommoditySpecificationsForPartnerWithOptions(runtime);
}

/**
 * @summary Queries the details of website builder products.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request ListAppCommoditySpecificationsV2ForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppCommoditySpecificationsV2ForPartnerResponse
 */
ListAppCommoditySpecificationsV2ForPartnerResponse Client::listAppCommoditySpecificationsV2ForPartnerWithOptions(const ListAppCommoditySpecificationsV2ForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppCommoditySpecificationsV2ForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppCommoditySpecificationsV2ForPartnerResponse>();
}

/**
 * @summary Queries the details of website builder products.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request ListAppCommoditySpecificationsV2ForPartnerRequest
 * @return ListAppCommoditySpecificationsV2ForPartnerResponse
 */
ListAppCommoditySpecificationsV2ForPartnerResponse Client::listAppCommoditySpecificationsV2ForPartner(const ListAppCommoditySpecificationsV2ForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppCommoditySpecificationsV2ForPartnerWithOptions(request, runtime);
}

/**
 * @summary Queries the conversation message list by using paging. This is a paged query.
 *
 * @description The API operation for querying AI session history in Wanxiaozhi 2.0.
 *
 * @param request ListAppConversationMessagesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppConversationMessagesResponse
 */
ListAppConversationMessagesResponse Client::listAppConversationMessagesWithOptions(const ListAppConversationMessagesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConversationId()) {
    query["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSiteId()) {
    query["SiteId"] = request.getSiteId();
  }

  if (!!request.hasStartCreateTime()) {
    query["StartCreateTime"] = request.getStartCreateTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppConversationMessages"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppConversationMessagesResponse>();
}

/**
 * @summary Queries the conversation message list by using paging. This is a paged query.
 *
 * @description The API operation for querying AI session history in Wanxiaozhi 2.0.
 *
 * @param request ListAppConversationMessagesRequest
 * @return ListAppConversationMessagesResponse
 */
ListAppConversationMessagesResponse Client::listAppConversationMessages(const ListAppConversationMessagesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppConversationMessagesWithOptions(request, runtime);
}

/**
 * @summary Queries a list of conversations.
 *
 * @description Creates an AI conversation in Wanxiaozhi 2.0.
 *
 * @param request ListAppConversationsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppConversationsResponse
 */
ListAppConversationsResponse Client::listAppConversationsWithOptions(const ListAppConversationsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBotId()) {
    query["BotId"] = request.getBotId();
  }

  if (!!request.hasEndModifyTime()) {
    query["EndModifyTime"] = request.getEndModifyTime();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSiteId()) {
    query["SiteId"] = request.getSiteId();
  }

  if (!!request.hasStartModifyTime()) {
    query["StartModifyTime"] = request.getStartModifyTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppConversations"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppConversationsResponse>();
}

/**
 * @summary Queries a list of conversations.
 *
 * @description Creates an AI conversation in Wanxiaozhi 2.0.
 *
 * @param request ListAppConversationsRequest
 * @return ListAppConversationsResponse
 */
ListAppConversationsResponse Client::listAppConversations(const ListAppConversationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppConversationsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of HTTP 301 status codes for a website.
 *
 * @param request ListAppDomainRedirectRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppDomainRedirectRecordsResponse
 */
ListAppDomainRedirectRecordsResponse Client::listAppDomainRedirectRecordsWithOptions(const ListAppDomainRedirectRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppDomainRedirectRecords"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppDomainRedirectRecordsResponse>();
}

/**
 * @summary Queries the list of HTTP 301 status codes for a website.
 *
 * @param request ListAppDomainRedirectRecordsRequest
 * @return ListAppDomainRedirectRecordsResponse
 */
ListAppDomainRedirectRecordsResponse Client::listAppDomainRedirectRecords(const ListAppDomainRedirectRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppDomainRedirectRecordsWithOptions(request, runtime);
}

/**
 * @summary Queries the domain names bound to a website.
 *
 * @param request ListAppInstanceDomainsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppInstanceDomainsResponse
 */
ListAppInstanceDomainsResponse Client::listAppInstanceDomainsWithOptions(const ListAppInstanceDomainsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDomainKeyword()) {
    query["DomainKeyword"] = request.getDomainKeyword();
  }

  if (!!request.hasDomainType()) {
    query["DomainType"] = request.getDomainType();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStatusQueryMode()) {
    query["StatusQueryMode"] = request.getStatusQueryMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppInstanceDomains"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppInstanceDomainsResponse>();
}

/**
 * @summary Queries the domain names bound to a website.
 *
 * @param request ListAppInstanceDomainsRequest
 * @return ListAppInstanceDomainsResponse
 */
ListAppInstanceDomainsResponse Client::listAppInstanceDomains(const ListAppInstanceDomainsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppInstanceDomainsWithOptions(request, runtime);
}

/**
 * @summary Queries a list of application instances.
 *
 * @param tmpReq ListAppInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppInstancesResponse
 */
ListAppInstancesResponse Client::listAppInstancesWithOptions(const ListAppInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListAppInstancesShrinkRequest request = ListAppInstancesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBizIds()) {
    request.setBizIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBizIds(), "BizIds", "json"));
  }

  if (!!tmpReq.hasStatusList()) {
    request.setStatusListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStatusList(), "StatusList", "json"));
  }

  json query = {};
  if (!!request.hasApplicationType()) {
    query["ApplicationType"] = request.getApplicationType();
  }

  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasBizIdsShrink()) {
    query["BizIds"] = request.getBizIdsShrink();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasEndTimeBegin()) {
    query["EndTimeBegin"] = request.getEndTimeBegin();
  }

  if (!!request.hasEndTimeEnd()) {
    query["EndTimeEnd"] = request.getEndTimeEnd();
  }

  if (!!request.hasExtend()) {
    query["Extend"] = request.getExtend();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasQueryMode()) {
    query["QueryMode"] = request.getQueryMode();
  }

  if (!!request.hasStatusListShrink()) {
    query["StatusList"] = request.getStatusListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppInstances"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppInstancesResponse>();
}

/**
 * @summary Queries a list of application instances.
 *
 * @param request ListAppInstancesRequest
 * @return ListAppInstancesResponse
 */
ListAppInstancesResponse Client::listAppInstances(const ListAppInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppInstancesWithOptions(request, runtime);
}

/**
 * @summary Queries the currently valid logon methods and supported registration types for a specified instance. Phone numbers are returned in a masked format.
 *
 * @description Applicable to cloud-native instances that support mobile phone logon. Only the instance owner or a valid channel partner associated with the instance can call this operation. If the result is empty, LoginMethods returns an empty array. This operation returns all valid records for the instance at once. Omit the reserved pagination parameters when calling this operation.
 *
 * @param request ListAppLoginMethodsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppLoginMethodsResponse
 */
ListAppLoginMethodsResponse Client::listAppLoginMethodsWithOptions(const ListAppLoginMethodsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppLoginMethods"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppLoginMethodsResponse>();
}

/**
 * @summary Queries the currently valid logon methods and supported registration types for a specified instance. Phone numbers are returned in a masked format.
 *
 * @description Applicable to cloud-native instances that support mobile phone logon. Only the instance owner or a valid channel partner associated with the instance can call this operation. If the result is empty, LoginMethods returns an empty array. This operation returns all valid records for the instance at once. Omit the reserved pagination parameters when calling this operation.
 *
 * @param request ListAppLoginMethodsRequest
 * @return ListAppLoginMethodsResponse
 */
ListAppLoginMethodsResponse Client::listAppLoginMethods(const ListAppLoginMethodsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppLoginMethodsWithOptions(request, runtime);
}

/**
 * @summary Queries a list of coding plugin configurations.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request ListAppPluginConfigsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppPluginConfigsResponse
 */
ListAppPluginConfigsResponse Client::listAppPluginConfigsWithOptions(const ListAppPluginConfigsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppPluginConfigs"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppPluginConfigsResponse>();
}

/**
 * @summary Queries a list of coding plugin configurations.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request ListAppPluginConfigsRequest
 * @return ListAppPluginConfigsResponse
 */
ListAppPluginConfigsResponse Client::listAppPluginConfigs(const ListAppPluginConfigsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppPluginConfigsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of application plugin files.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request ListAppPluginFilesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppPluginFilesResponse
 */
ListAppPluginFilesResponse Client::listAppPluginFilesWithOptions(const ListAppPluginFilesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPluginId()) {
    query["PluginId"] = request.getPluginId();
  }

  if (!!request.hasPluginVersion()) {
    query["PluginVersion"] = request.getPluginVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppPluginFiles"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppPluginFilesResponse>();
}

/**
 * @summary Queries the list of application plugin files.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request ListAppPluginFilesRequest
 * @return ListAppPluginFilesResponse
 */
ListAppPluginFilesResponse Client::listAppPluginFiles(const ListAppPluginFilesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppPluginFilesWithOptions(request, runtime);
}

/**
 * @summary Queries the list of application plug-in versions.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request ListAppPluginVersionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppPluginVersionsResponse
 */
ListAppPluginVersionsResponse Client::listAppPluginVersionsWithOptions(const ListAppPluginVersionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPluginId()) {
    query["PluginId"] = request.getPluginId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppPluginVersions"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppPluginVersionsResponse>();
}

/**
 * @summary Queries the list of application plug-in versions.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request ListAppPluginVersionsRequest
 * @return ListAppPluginVersionsResponse
 */
ListAppPluginVersionsResponse Client::listAppPluginVersions(const ListAppPluginVersionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppPluginVersionsWithOptions(request, runtime);
}

/**
 * @summary Lists application plugins.
 *
 * @description Retrieves the configuration information of code generation plugins.
 *
 * @param request ListAppPluginsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppPluginsResponse
 */
ListAppPluginsResponse Client::listAppPluginsWithOptions(const ListAppPluginsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPhase()) {
    query["Phase"] = request.getPhase();
  }

  if (!!request.hasPlatform()) {
    query["Platform"] = request.getPlatform();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppPlugins"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppPluginsResponse>();
}

/**
 * @summary Lists application plugins.
 *
 * @description Retrieves the configuration information of code generation plugins.
 *
 * @param request ListAppPluginsRequest
 * @return ListAppPluginsResponse
 */
ListAppPluginsResponse Client::listAppPlugins(const ListAppPluginsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppPluginsWithOptions(request, runtime);
}

/**
 * @summary Queries the publish history.
 *
 * @description Queries the application instance information.
 *
 * @param request ListAppPublishHistoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppPublishHistoryResponse
 */
ListAppPublishHistoryResponse Client::listAppPublishHistoryWithOptions(const ListAppPublishHistoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDeployChannel()) {
    query["DeployChannel"] = request.getDeployChannel();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPublishEnv()) {
    query["PublishEnv"] = request.getPublishEnv();
  }

  if (!!request.hasSort()) {
    query["Sort"] = request.getSort();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasSubchannel()) {
    query["Subchannel"] = request.getSubchannel();
  }

  if (!!request.hasWebsiteDomain()) {
    query["WebsiteDomain"] = request.getWebsiteDomain();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppPublishHistory"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppPublishHistoryResponse>();
}

/**
 * @summary Queries the publish history.
 *
 * @description Queries the application instance information.
 *
 * @param request ListAppPublishHistoryRequest
 * @return ListAppPublishHistoryResponse
 */
ListAppPublishHistoryResponse Client::listAppPublishHistory(const ListAppPublishHistoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppPublishHistoryWithOptions(request, runtime);
}

/**
 * @summary Queries a list of dictionaries.
 *
 * @description Queries application instance information.
 *
 * @param request ListAppTemplateDictsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppTemplateDictsResponse
 */
ListAppTemplateDictsResponse Client::listAppTemplateDictsWithOptions(const ListAppTemplateDictsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDictType()) {
    query["DictType"] = request.getDictType();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppTemplateDicts"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppTemplateDictsResponse>();
}

/**
 * @summary Queries a list of dictionaries.
 *
 * @description Queries application instance information.
 *
 * @param request ListAppTemplateDictsRequest
 * @return ListAppTemplateDictsResponse
 */
ListAppTemplateDictsResponse Client::listAppTemplateDicts(const ListAppTemplateDictsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppTemplateDictsWithOptions(request, runtime);
}

/**
 * @summary Queries a list of templates.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request ListAppTemplatesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppTemplatesResponse
 */
ListAppTemplatesResponse Client::listAppTemplatesWithOptions(const ListAppTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppType()) {
    query["AppType"] = request.getAppType();
  }

  if (!!request.hasColorScheme()) {
    query["ColorScheme"] = request.getColorScheme();
  }

  if (!!request.hasIndustry()) {
    query["Industry"] = request.getIndustry();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProductVersion()) {
    query["ProductVersion"] = request.getProductVersion();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppTemplates"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppTemplatesResponse>();
}

/**
 * @summary Queries a list of templates.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request ListAppTemplatesRequest
 * @return ListAppTemplatesResponse
 */
ListAppTemplatesResponse Client::listAppTemplates(const ListAppTemplatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppTemplatesWithOptions(request, runtime);
}

/**
 * @summary Queries the Alipay ISV plugin configuration.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request ListIsvPaymentPluginConfigsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIsvPaymentPluginConfigsResponse
 */
ListIsvPaymentPluginConfigsResponse Client::listIsvPaymentPluginConfigsWithOptions(const ListIsvPaymentPluginConfigsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIsvPaymentPluginConfigs"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIsvPaymentPluginConfigsResponse>();
}

/**
 * @summary Queries the Alipay ISV plugin configuration.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request ListIsvPaymentPluginConfigsRequest
 * @return ListIsvPaymentPluginConfigsResponse
 */
ListIsvPaymentPluginConfigsResponse Client::listIsvPaymentPluginConfigs(const ListIsvPaymentPluginConfigsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIsvPaymentPluginConfigsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of application plug-ins in the marketplace.
 *
 * @description Retrieves the configuration information of code generation plug-ins.
 *
 * @param request ListMarketplaceAppPluginsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMarketplaceAppPluginsResponse
 */
ListMarketplaceAppPluginsResponse Client::listMarketplaceAppPluginsWithOptions(const ListMarketplaceAppPluginsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategory()) {
    query["Category"] = request.getCategory();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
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

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMarketplaceAppPlugins"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMarketplaceAppPluginsResponse>();
}

/**
 * @summary Queries the list of application plug-ins in the marketplace.
 *
 * @description Retrieves the configuration information of code generation plug-ins.
 *
 * @param request ListMarketplaceAppPluginsRequest
 * @return ListMarketplaceAppPluginsResponse
 */
ListMarketplaceAppPluginsResponse Client::listMarketplaceAppPlugins(const ListMarketplaceAppPluginsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listMarketplaceAppPluginsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of application plugins.
 *
 * @description Retrieves the configuration information of code generation plugins.
 *
 * @param request ListMyAppPluginsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMyAppPluginsResponse
 */
ListMyAppPluginsResponse Client::listMyAppPluginsWithOptions(const ListMyAppPluginsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategory()) {
    query["Category"] = request.getCategory();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMyAppPlugins"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMyAppPluginsResponse>();
}

/**
 * @summary Queries the list of application plugins.
 *
 * @description Retrieves the configuration information of code generation plugins.
 *
 * @param request ListMyAppPluginsRequest
 * @return ListMyAppPluginsResponse
 */
ListMyAppPluginsResponse Client::listMyAppPlugins(const ListMyAppPluginsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listMyAppPluginsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of application plug-ins that you have installed.
 *
 * @description Retrieves the configuration information of code generation plug-ins.
 *
 * @param request ListMyInstalledAppPluginsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMyInstalledAppPluginsResponse
 */
ListMyInstalledAppPluginsResponse Client::listMyInstalledAppPluginsWithOptions(const ListMyInstalledAppPluginsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategory()) {
    query["Category"] = request.getCategory();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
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
    {"action" , "ListMyInstalledAppPlugins"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMyInstalledAppPluginsResponse>();
}

/**
 * @summary Queries the list of application plug-ins that you have installed.
 *
 * @description Retrieves the configuration information of code generation plug-ins.
 *
 * @param request ListMyInstalledAppPluginsRequest
 * @return ListMyInstalledAppPluginsResponse
 */
ListMyInstalledAppPluginsResponse Client::listMyInstalledAppPlugins(const ListMyInstalledAppPluginsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listMyInstalledAppPluginsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of partner promotional activities.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request ListPromotionActivitiesForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPromotionActivitiesForPartnerResponse
 */
ListPromotionActivitiesForPartnerResponse Client::listPromotionActivitiesForPartnerWithOptions(const ListPromotionActivitiesForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannel()) {
    query["Channel"] = request.getChannel();
  }

  if (!!request.hasEmployeeCode()) {
    query["EmployeeCode"] = request.getEmployeeCode();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPromotionActivitiesForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPromotionActivitiesForPartnerResponse>();
}

/**
 * @summary Queries the list of partner promotional activities.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request ListPromotionActivitiesForPartnerRequest
 * @return ListPromotionActivitiesForPartnerResponse
 */
ListPromotionActivitiesForPartnerResponse Client::listPromotionActivitiesForPartner(const ListPromotionActivitiesForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listPromotionActivitiesForPartnerWithOptions(request, runtime);
}

/**
 * @summary Queries the benefit issuance records of a partner.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request ListPromotionOfferRecordsForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPromotionOfferRecordsForPartnerResponse
 */
ListPromotionOfferRecordsForPartnerResponse Client::listPromotionOfferRecordsForPartnerWithOptions(const ListPromotionOfferRecordsForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActivityCode()) {
    query["ActivityCode"] = request.getActivityCode();
  }

  if (!!request.hasBelongId()) {
    query["BelongId"] = request.getBelongId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPromotionOfferRecordsForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPromotionOfferRecordsForPartnerResponse>();
}

/**
 * @summary Queries the benefit issuance records of a partner.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request ListPromotionOfferRecordsForPartnerRequest
 * @return ListPromotionOfferRecordsForPartnerResponse
 */
ListPromotionOfferRecordsForPartnerResponse Client::listPromotionOfferRecordsForPartner(const ListPromotionOfferRecordsForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listPromotionOfferRecordsForPartnerWithOptions(request, runtime);
}

/**
 * @summary Queries the RBAC organization tree.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request ListRbacOrgTreeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRbacOrgTreeResponse
 */
ListRbacOrgTreeResponse Client::listRbacOrgTreeWithOptions(const ListRbacOrgTreeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRbacOrgTree"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRbacOrgTreeResponse>();
}

/**
 * @summary Queries the RBAC organization tree.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request ListRbacOrgTreeRequest
 * @return ListRbacOrgTreeResponse
 */
ListRbacOrgTreeResponse Client::listRbacOrgTree(const ListRbacOrgTreeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listRbacOrgTreeWithOptions(request, runtime);
}

/**
 * @summary Queries the RBAC permission list.
 *
 * @description The API operation for creating an AI conversation in Wanxiaozhi 2.0.
 *
 * @param request ListRbacPermissionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRbacPermissionsResponse
 */
ListRbacPermissionsResponse Client::listRbacPermissionsWithOptions(const ListRbacPermissionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRbacPermissions"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRbacPermissionsResponse>();
}

/**
 * @summary Queries the RBAC permission list.
 *
 * @description The API operation for creating an AI conversation in Wanxiaozhi 2.0.
 *
 * @param request ListRbacPermissionsRequest
 * @return ListRbacPermissionsResponse
 */
ListRbacPermissionsResponse Client::listRbacPermissions(const ListRbacPermissionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listRbacPermissionsWithOptions(request, runtime);
}

/**
 * @summary Queries the RBAC role hierarchy.
 *
 * @description Queries application instance information.
 *
 * @param request ListRbacRoleHierarchyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRbacRoleHierarchyResponse
 */
ListRbacRoleHierarchyResponse Client::listRbacRoleHierarchyWithOptions(const ListRbacRoleHierarchyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRbacRoleHierarchy"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRbacRoleHierarchyResponse>();
}

/**
 * @summary Queries the RBAC role hierarchy.
 *
 * @description Queries application instance information.
 *
 * @param request ListRbacRoleHierarchyRequest
 * @return ListRbacRoleHierarchyResponse
 */
ListRbacRoleHierarchyResponse Client::listRbacRoleHierarchy(const ListRbacRoleHierarchyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listRbacRoleHierarchyWithOptions(request, runtime);
}

/**
 * @summary Queries the list of RBAC roles.
 *
 * @description Queries application instance information.
 *
 * @param request ListRbacRolesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRbacRolesResponse
 */
ListRbacRolesResponse Client::listRbacRolesWithOptions(const ListRbacRolesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRbacRoles"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRbacRolesResponse>();
}

/**
 * @summary Queries the list of RBAC roles.
 *
 * @description Queries application instance information.
 *
 * @param request ListRbacRolesRequest
 * @return ListRbacRolesResponse
 */
ListRbacRolesResponse Client::listRbacRoles(const ListRbacRolesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listRbacRolesWithOptions(request, runtime);
}

/**
 * @summary Modifies the specifications of a website building application instance.
 *
 * @description Modifies the specifications of a website building application instance.
 *
 * @param request ModifyAppInstanceSpecRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyAppInstanceSpecResponse
 */
ModifyAppInstanceSpecResponse Client::modifyAppInstanceSpecWithOptions(const ModifyAppInstanceSpecRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApplicationType()) {
    query["ApplicationType"] = request.getApplicationType();
  }

  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDeployArea()) {
    query["DeployArea"] = request.getDeployArea();
  }

  if (!!request.hasExtend()) {
    query["Extend"] = request.getExtend();
  }

  if (!!request.hasPaymentType()) {
    query["PaymentType"] = request.getPaymentType();
  }

  if (!!request.hasSiteVersion()) {
    query["SiteVersion"] = request.getSiteVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyAppInstanceSpec"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyAppInstanceSpecResponse>();
}

/**
 * @summary Modifies the specifications of a website building application instance.
 *
 * @description Modifies the specifications of a website building application instance.
 *
 * @param request ModifyAppInstanceSpecRequest
 * @return ModifyAppInstanceSpecResponse
 */
ModifyAppInstanceSpecResponse Client::modifyAppInstanceSpec(const ModifyAppInstanceSpecRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyAppInstanceSpecWithOptions(request, runtime);
}

/**
 * @summary Updates an asset folder.
 *
 * @param request ModifyMaterialDirectoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyMaterialDirectoryResponse
 */
ModifyMaterialDirectoryResponse Client::modifyMaterialDirectoryWithOptions(const ModifyMaterialDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDirectoryId()) {
    query["DirectoryId"] = request.getDirectoryId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyMaterialDirectory"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyMaterialDirectoryResponse>();
}

/**
 * @summary Updates an asset folder.
 *
 * @param request ModifyMaterialDirectoryRequest
 * @return ModifyMaterialDirectoryResponse
 */
ModifyMaterialDirectoryResponse Client::modifyMaterialDirectory(const ModifyMaterialDirectoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyMaterialDirectoryWithOptions(request, runtime);
}

/**
 * @summary Modifies a material file.
 *
 * @param request ModifyMaterialFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyMaterialFileResponse
 */
ModifyMaterialFileResponse Client::modifyMaterialFileWithOptions(const ModifyMaterialFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyMaterialFile"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyMaterialFileResponse>();
}

/**
 * @summary Modifies a material file.
 *
 * @param request ModifyMaterialFileRequest
 * @return ModifyMaterialFileResponse
 */
ModifyMaterialFileResponse Client::modifyMaterialFile(const ModifyMaterialFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyMaterialFileWithOptions(request, runtime);
}

/**
 * @summary Modifies the status of a material file.
 *
 * @param tmpReq ModifyMaterialFileStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyMaterialFileStatusResponse
 */
ModifyMaterialFileStatusResponse Client::modifyMaterialFileStatusWithOptions(const ModifyMaterialFileStatusRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyMaterialFileStatusShrinkRequest request = ModifyMaterialFileStatusShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFileIds()) {
    request.setFileIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFileIds(), "FileIds", "json"));
  }

  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasFileIdsShrink()) {
    query["FileIds"] = request.getFileIdsShrink();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyMaterialFileStatus"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyMaterialFileStatusResponse>();
}

/**
 * @summary Modifies the status of a material file.
 *
 * @param request ModifyMaterialFileStatusRequest
 * @return ModifyMaterialFileStatusResponse
 */
ModifyMaterialFileStatusResponse Client::modifyMaterialFileStatus(const ModifyMaterialFileStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyMaterialFileStatusWithOptions(request, runtime);
}

/**
 * @summary Moves an asset folder.
 *
 * @param request MoveMaterialDirectoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return MoveMaterialDirectoryResponse
 */
MoveMaterialDirectoryResponse Client::moveMaterialDirectoryWithOptions(const MoveMaterialDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDirectoryId()) {
    query["DirectoryId"] = request.getDirectoryId();
  }

  if (!!request.hasParentDirectoryId()) {
    query["ParentDirectoryId"] = request.getParentDirectoryId();
  }

  if (!!request.hasSortNum()) {
    query["SortNum"] = request.getSortNum();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "MoveMaterialDirectory"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<MoveMaterialDirectoryResponse>();
}

/**
 * @summary Moves an asset folder.
 *
 * @param request MoveMaterialDirectoryRequest
 * @return MoveMaterialDirectoryResponse
 */
MoveMaterialDirectoryResponse Client::moveMaterialDirectory(const MoveMaterialDirectoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return moveMaterialDirectoryWithOptions(request, runtime);
}

/**
 * @summary Moves asset files.
 *
 * @param tmpReq MoveMaterialFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return MoveMaterialFileResponse
 */
MoveMaterialFileResponse Client::moveMaterialFileWithOptions(const MoveMaterialFileRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  MoveMaterialFileShrinkRequest request = MoveMaterialFileShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFileIds()) {
    request.setFileIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFileIds(), "FileIds", "json"));
  }

  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDirectoryId()) {
    query["DirectoryId"] = request.getDirectoryId();
  }

  if (!!request.hasFileIdsShrink()) {
    query["FileIds"] = request.getFileIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "MoveMaterialFile"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<MoveMaterialFileResponse>();
}

/**
 * @summary Moves asset files.
 *
 * @param request MoveMaterialFileRequest
 * @return MoveMaterialFileResponse
 */
MoveMaterialFileResponse Client::moveMaterialFile(const MoveMaterialFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return moveMaterialFileWithOptions(request, runtime);
}

/**
 * @summary Triggers a data change notification for administrators.
 *
 * @description Queries application instance information.
 *
 * @param request NotifyAppNotificationForAdminRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return NotifyAppNotificationForAdminResponse
 */
NotifyAppNotificationForAdminResponse Client::notifyAppNotificationForAdminWithOptions(const NotifyAppNotificationForAdminRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasEnv()) {
    query["Env"] = request.getEnv();
  }

  if (!!request.hasPayload()) {
    query["Payload"] = request.getPayload();
  }

  if (!!request.hasSceneId()) {
    query["SceneId"] = request.getSceneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "NotifyAppNotificationForAdmin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<NotifyAppNotificationForAdminResponse>();
}

/**
 * @summary Triggers a data change notification for administrators.
 *
 * @description Queries application instance information.
 *
 * @param request NotifyAppNotificationForAdminRequest
 * @return NotifyAppNotificationForAdminResponse
 */
NotifyAppNotificationForAdminResponse Client::notifyAppNotificationForAdmin(const NotifyAppNotificationForAdminRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return notifyAppNotificationForAdminWithOptions(request, runtime);
}

/**
 * @summary Takes a website offline by switching the CDN back-to-origin requests for all domain names under the site to an offline page.
 *
 * @param request OfflineAppInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OfflineAppInstanceResponse
 */
OfflineAppInstanceResponse Client::offlineAppInstanceWithOptions(const OfflineAppInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OfflineAppInstance"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OfflineAppInstanceResponse>();
}

/**
 * @summary Takes a website offline by switching the CDN back-to-origin requests for all domain names under the site to an offline page.
 *
 * @param request OfflineAppInstanceRequest
 * @return OfflineAppInstanceResponse
 */
OfflineAppInstanceResponse Client::offlineAppInstance(const OfflineAppInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return offlineAppInstanceWithOptions(request, runtime);
}

/**
 * @summary Restores a website to online status and restores the CDN back-to-origin path rewrite rules for all domain names under the site to the normal path rewrite rules.
 *
 * @param request OnlineAppInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnlineAppInstanceResponse
 */
OnlineAppInstanceResponse Client::onlineAppInstanceWithOptions(const OnlineAppInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnlineAppInstance"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnlineAppInstanceResponse>();
}

/**
 * @summary Restores a website to online status and restores the CDN back-to-origin path rewrite rules for all domain names under the site to the normal path rewrite rules.
 *
 * @param request OnlineAppInstanceRequest
 * @return OnlineAppInstanceResponse
 */
OnlineAppInstanceResponse Client::onlineAppInstance(const OnlineAppInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onlineAppInstanceWithOptions(request, runtime);
}

/**
 * @summary Operates a partner application.
 *
 * @param request OperateAppInstanceForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OperateAppInstanceForPartnerResponse
 */
OperateAppInstanceForPartnerResponse Client::operateAppInstanceForPartnerWithOptions(const OperateAppInstanceForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExtend()) {
    query["Extend"] = request.getExtend();
  }

  if (!!request.hasOperateEvent()) {
    query["OperateEvent"] = request.getOperateEvent();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OperateAppInstanceForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OperateAppInstanceForPartnerResponse>();
}

/**
 * @summary Operates a partner application.
 *
 * @param request OperateAppInstanceForPartnerRequest
 * @return OperateAppInstanceForPartnerResponse
 */
OperateAppInstanceForPartnerResponse Client::operateAppInstanceForPartner(const OperateAppInstanceForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return operateAppInstanceForPartnerWithOptions(request, runtime);
}

/**
 * @summary Operates application services on behalf of a partner.
 *
 * @param request OperateAppServiceForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OperateAppServiceForPartnerResponse
 */
OperateAppServiceForPartnerResponse Client::operateAppServiceForPartnerWithOptions(const OperateAppServiceForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasExtend()) {
    query["Extend"] = request.getExtend();
  }

  if (!!request.hasOperateEvent()) {
    query["OperateEvent"] = request.getOperateEvent();
  }

  if (!!request.hasServiceType()) {
    query["ServiceType"] = request.getServiceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OperateAppServiceForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OperateAppServiceForPartnerResponse>();
}

/**
 * @summary Operates application services on behalf of a partner.
 *
 * @param request OperateAppServiceForPartnerRequest
 * @return OperateAppServiceForPartnerResponse
 */
OperateAppServiceForPartnerResponse Client::operateAppServiceForPartner(const OperateAppServiceForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return operateAppServiceForPartnerWithOptions(request, runtime);
}

/**
 * @summary Switches the like statistics for a template.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request OperateAppTemplateLikeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OperateAppTemplateLikeResponse
 */
OperateAppTemplateLikeResponse Client::operateAppTemplateLikeWithOptions(const OperateAppTemplateLikeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLiked()) {
    query["Liked"] = request.getLiked();
  }

  if (!!request.hasTemplateId()) {
    query["TemplateId"] = request.getTemplateId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OperateAppTemplateLike"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OperateAppTemplateLikeResponse>();
}

/**
 * @summary Switches the like statistics for a template.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request OperateAppTemplateLikeRequest
 * @return OperateAppTemplateLikeResponse
 */
OperateAppTemplateLikeResponse Client::operateAppTemplateLike(const OperateAppTemplateLikeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return operateAppTemplateLikeWithOptions(request, runtime);
}

/**
 * @summary Retrieves the Supabase instance information for the operated resource.
 *
 * @description The Supabase instance information for the operated resource.
 *
 * @param request OperateSupabaseForAdminRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OperateSupabaseForAdminResponse
 */
OperateSupabaseForAdminResponse Client::operateSupabaseForAdminWithOptions(const OperateSupabaseForAdminRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasEnv()) {
    query["Env"] = request.getEnv();
  }

  if (!!request.hasExecuteSql()) {
    query["ExecuteSql"] = request.getExecuteSql();
  }

  if (!!request.hasOperateType()) {
    query["OperateType"] = request.getOperateType();
  }

  if (!!request.hasOrderByClause()) {
    query["OrderByClause"] = request.getOrderByClause();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasWhereClause()) {
    query["WhereClause"] = request.getWhereClause();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OperateSupabaseForAdmin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OperateSupabaseForAdminResponse>();
}

/**
 * @summary Retrieves the Supabase instance information for the operated resource.
 *
 * @description The Supabase instance information for the operated resource.
 *
 * @param request OperateSupabaseForAdminRequest
 * @return OperateSupabaseForAdminResponse
 */
OperateSupabaseForAdminResponse Client::operateSupabaseForAdmin(const OperateSupabaseForAdminRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return operateSupabaseForAdminWithOptions(request, runtime);
}

/**
 * @summary Publishes an application instance.
 *
 * @description Queries application instance information.
 *
 * @param request PublishAppInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PublishAppInstanceResponse
 */
PublishAppInstanceResponse Client::publishAppInstanceWithOptions(const PublishAppInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasArtifactDigest()) {
    query["ArtifactDigest"] = request.getArtifactDigest();
  }

  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasCandidateId()) {
    query["CandidateId"] = request.getCandidateId();
  }

  if (!!request.hasDeployChannel()) {
    query["DeployChannel"] = request.getDeployChannel();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasExt()) {
    query["Ext"] = request.getExt();
  }

  if (!!request.hasIdempotencyKey()) {
    query["IdempotencyKey"] = request.getIdempotencyKey();
  }

  if (!!request.hasLogicalNumber()) {
    query["LogicalNumber"] = request.getLogicalNumber();
  }

  if (!!request.hasPlatformAppid()) {
    query["PlatformAppid"] = request.getPlatformAppid();
  }

  if (!!request.hasPluginDeclarationHash()) {
    query["PluginDeclarationHash"] = request.getPluginDeclarationHash();
  }

  if (!!request.hasPrivacyDraftId()) {
    query["PrivacyDraftId"] = request.getPrivacyDraftId();
  }

  if (!!request.hasPrivacyRevision()) {
    query["PrivacyRevision"] = request.getPrivacyRevision();
  }

  if (!!request.hasPublishNumber()) {
    query["PublishNumber"] = request.getPublishNumber();
  }

  if (!!request.hasPublishOrderId()) {
    query["PublishOrderId"] = request.getPublishOrderId();
  }

  if (!!request.hasUploadSequence()) {
    query["UploadSequence"] = request.getUploadSequence();
  }

  if (!!request.hasWeappAction()) {
    query["WeappAction"] = request.getWeappAction();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "PublishAppInstance"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PublishAppInstanceResponse>();
}

/**
 * @summary Publishes an application instance.
 *
 * @description Queries application instance information.
 *
 * @param request PublishAppInstanceRequest
 * @return PublishAppInstanceResponse
 */
PublishAppInstanceResponse Client::publishAppInstance(const PublishAppInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return publishAppInstanceWithOptions(request, runtime);
}

/**
 * @summary Pushes resource metering data.
 *
 * @description Queries the Supabase instance information associated with the resource.
 *
 * @param request PushResourceMeasureRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PushResourceMeasureResponse
 */
PushResourceMeasureResponse Client::pushResourceMeasureWithOptions(const PushResourceMeasureRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAmount()) {
    query["Amount"] = request.getAmount();
  }

  if (!!request.hasBelongId()) {
    query["BelongId"] = request.getBelongId();
  }

  if (!!request.hasBelongIdType()) {
    query["BelongIdType"] = request.getBelongIdType();
  }

  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasMeasureData()) {
    query["MeasureData"] = request.getMeasureData();
  }

  if (!!request.hasMetaData()) {
    query["MetaData"] = request.getMetaData();
  }

  if (!!request.hasResourceCode()) {
    query["ResourceCode"] = request.getResourceCode();
  }

  if (!!request.hasUsageKey()) {
    query["UsageKey"] = request.getUsageKey();
  }

  if (!!request.hasUseTime()) {
    query["UseTime"] = request.getUseTime();
  }

  if (!!request.hasUseType()) {
    query["UseType"] = request.getUseType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "PushResourceMeasure"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PushResourceMeasureResponse>();
}

/**
 * @summary Pushes resource metering data.
 *
 * @description Queries the Supabase instance information associated with the resource.
 *
 * @param request PushResourceMeasureRequest
 * @return PushResourceMeasureResponse
 */
PushResourceMeasureResponse Client::pushResourceMeasure(const PushResourceMeasureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return pushResourceMeasureWithOptions(request, runtime);
}

/**
 * @summary Queries site content records.
 *
 * @param tmpReq QueryAppDatabaseRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryAppDatabaseRecordsResponse
 */
QueryAppDatabaseRecordsResponse Client::queryAppDatabaseRecordsWithOptions(const QueryAppDatabaseRecordsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryAppDatabaseRecordsShrinkRequest request = QueryAppDatabaseRecordsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCursor()) {
    request.setCursorShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCursor(), "Cursor", "json"));
  }

  if (!!tmpReq.hasFilters()) {
    request.setFiltersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilters(), "Filters", "json"));
  }

  if (!!tmpReq.hasInclude()) {
    request.setIncludeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInclude(), "Include", "json"));
  }

  if (!!tmpReq.hasOrderBy()) {
    request.setOrderByShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOrderBy(), "OrderBy", "json"));
  }

  if (!!tmpReq.hasSelect()) {
    request.setSelectShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSelect(), "Select", "json"));
  }

  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasIncludeDeleted()) {
    query["IncludeDeleted"] = request.getIncludeDeleted();
  }

  if (!!request.hasIncludeDeletedChildren()) {
    query["IncludeDeletedChildren"] = request.getIncludeDeletedChildren();
  }

  if (!!request.hasNeedTotal()) {
    query["NeedTotal"] = request.getNeedTotal();
  }

  if (!!request.hasPage()) {
    query["Page"] = request.getPage();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPaginationMode()) {
    query["PaginationMode"] = request.getPaginationMode();
  }

  if (!!request.hasTable()) {
    query["Table"] = request.getTable();
  }

  json body = {};
  if (!!request.hasCursorShrink()) {
    body["Cursor"] = request.getCursorShrink();
  }

  if (!!request.hasFiltersShrink()) {
    body["Filters"] = request.getFiltersShrink();
  }

  if (!!request.hasIncludeShrink()) {
    body["Include"] = request.getIncludeShrink();
  }

  if (!!request.hasOrderByShrink()) {
    body["OrderBy"] = request.getOrderByShrink();
  }

  if (!!request.hasSelectShrink()) {
    body["Select"] = request.getSelectShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryAppDatabaseRecords"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryAppDatabaseRecordsResponse>();
}

/**
 * @summary Queries site content records.
 *
 * @param request QueryAppDatabaseRecordsRequest
 * @return QueryAppDatabaseRecordsResponse
 */
QueryAppDatabaseRecordsResponse Client::queryAppDatabaseRecords(const QueryAppDatabaseRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryAppDatabaseRecordsWithOptions(request, runtime);
}

/**
 * @summary Queries the acquisition details of inspiration points, including the list of quota accounts and their expiration status.
 *
 * @description Queries the Supabase instance information corresponding to the resource.
 *
 * @param request QueryInspirationAccountDetailsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryInspirationAccountDetailsResponse
 */
QueryInspirationAccountDetailsResponse Client::queryInspirationAccountDetailsWithOptions(const QueryInspirationAccountDetailsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryInspirationAccountDetails"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryInspirationAccountDetailsResponse>();
}

/**
 * @summary Queries the acquisition details of inspiration points, including the list of quota accounts and their expiration status.
 *
 * @description Queries the Supabase instance information corresponding to the resource.
 *
 * @param request QueryInspirationAccountDetailsRequest
 * @return QueryInspirationAccountDetailsResponse
 */
QueryInspirationAccountDetailsResponse Client::queryInspirationAccountDetails(const QueryInspirationAccountDetailsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryInspirationAccountDetailsWithOptions(request, runtime);
}

/**
 * @summary Queries the overview of the inspiration credits balance.
 *
 * @description Queries the information about the Supabase instance associated with the resource.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryInspirationBalanceResponse
 */
QueryInspirationBalanceResponse Client::queryInspirationBalanceWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "QueryInspirationBalance"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryInspirationBalanceResponse>();
}

/**
 * @summary Queries the overview of the inspiration credits balance.
 *
 * @description Queries the information about the Supabase instance associated with the resource.
 *
 * @return QueryInspirationBalanceResponse
 */
QueryInspirationBalanceResponse Client::queryInspirationBalance() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryInspirationBalanceWithOptions(runtime);
}

/**
 * @summary Queries the inspiration value for service providers.
 *
 * @param request QueryInspirationBalanceForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryInspirationBalanceForPartnerResponse
 */
QueryInspirationBalanceForPartnerResponse Client::queryInspirationBalanceForPartnerWithOptions(const QueryInspirationBalanceForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBelongId()) {
    query["BelongId"] = request.getBelongId();
  }

  if (!!request.hasBelongIdType()) {
    query["BelongIdType"] = request.getBelongIdType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryInspirationBalanceForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryInspirationBalanceForPartnerResponse>();
}

/**
 * @summary Queries the inspiration value for service providers.
 *
 * @param request QueryInspirationBalanceForPartnerRequest
 * @return QueryInspirationBalanceForPartnerResponse
 */
QueryInspirationBalanceForPartnerResponse Client::queryInspirationBalanceForPartner(const QueryInspirationBalanceForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryInspirationBalanceForPartnerWithOptions(request, runtime);
}

/**
 * @summary Queries the consumption details of inspiration credits.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request QueryInspirationConsumeRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryInspirationConsumeRecordsResponse
 */
QueryInspirationConsumeRecordsResponse Client::queryInspirationConsumeRecordsWithOptions(const QueryInspirationConsumeRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSceneName()) {
    query["SceneName"] = request.getSceneName();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryInspirationConsumeRecords"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryInspirationConsumeRecordsResponse>();
}

/**
 * @summary Queries the consumption details of inspiration credits.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request QueryInspirationConsumeRecordsRequest
 * @return QueryInspirationConsumeRecordsResponse
 */
QueryInspirationConsumeRecordsResponse Client::queryInspirationConsumeRecords(const QueryInspirationConsumeRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryInspirationConsumeRecordsWithOptions(request, runtime);
}

/**
 * @summary Queries the asset folder tree.
 *
 * @param request QueryMaterialDirectoryTreeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMaterialDirectoryTreeResponse
 */
QueryMaterialDirectoryTreeResponse Client::queryMaterialDirectoryTreeWithOptions(const QueryMaterialDirectoryTreeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasHiddenPublic()) {
    query["HiddenPublic"] = request.getHiddenPublic();
  }

  if (!!request.hasRoot()) {
    query["Root"] = request.getRoot();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryMaterialDirectoryTree"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMaterialDirectoryTreeResponse>();
}

/**
 * @summary Queries the asset folder tree.
 *
 * @param request QueryMaterialDirectoryTreeRequest
 * @return QueryMaterialDirectoryTreeResponse
 */
QueryMaterialDirectoryTreeResponse Client::queryMaterialDirectoryTree(const QueryMaterialDirectoryTreeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMaterialDirectoryTreeWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an asset file.
 *
 * @param request QueryMaterialFileDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMaterialFileDetailResponse
 */
QueryMaterialFileDetailResponse Client::queryMaterialFileDetailWithOptions(const QueryMaterialFileDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryMaterialFileDetail"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMaterialFileDetailResponse>();
}

/**
 * @summary Queries the details of an asset file.
 *
 * @param request QueryMaterialFileDetailRequest
 * @return QueryMaterialFileDetailResponse
 */
QueryMaterialFileDetailResponse Client::queryMaterialFileDetail(const QueryMaterialFileDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMaterialFileDetailWithOptions(request, runtime);
}

/**
 * @summary Queries a list of asset files.
 *
 * @param tmpReq QueryMaterialFileListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMaterialFileListResponse
 */
QueryMaterialFileListResponse Client::queryMaterialFileListWithOptions(const QueryMaterialFileListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryMaterialFileListShrinkRequest request = QueryMaterialFileListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasStatusList()) {
    request.setStatusListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStatusList(), "StatusList", "json"));
  }

  if (!!tmpReq.hasSuffixList()) {
    request.setSuffixListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSuffixList(), "SuffixList", "json"));
  }

  if (!!tmpReq.hasTypeList()) {
    request.setTypeListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTypeList(), "TypeList", "json"));
  }

  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDirectoryId()) {
    query["DirectoryId"] = request.getDirectoryId();
  }

  if (!!request.hasMaxFileSize()) {
    query["MaxFileSize"] = request.getMaxFileSize();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasMinFileSize()) {
    query["MinFileSize"] = request.getMinFileSize();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStatusListShrink()) {
    query["StatusList"] = request.getStatusListShrink();
  }

  if (!!request.hasSuffixListShrink()) {
    query["SuffixList"] = request.getSuffixListShrink();
  }

  if (!!request.hasTypeListShrink()) {
    query["TypeList"] = request.getTypeListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryMaterialFileList"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMaterialFileListResponse>();
}

/**
 * @summary Queries a list of asset files.
 *
 * @param request QueryMaterialFileListRequest
 * @return QueryMaterialFileListResponse
 */
QueryMaterialFileListResponse Client::queryMaterialFileList(const QueryMaterialFileListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMaterialFileListWithOptions(request, runtime);
}

/**
 * @summary Queries the file overview.
 *
 * @param tmpReq QueryMaterialFileSummaryInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMaterialFileSummaryInfoResponse
 */
QueryMaterialFileSummaryInfoResponse Client::queryMaterialFileSummaryInfoWithOptions(const QueryMaterialFileSummaryInfoRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryMaterialFileSummaryInfoShrinkRequest request = QueryMaterialFileSummaryInfoShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasStatusList()) {
    request.setStatusListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStatusList(), "StatusList", "json"));
  }

  if (!!tmpReq.hasTypeList()) {
    request.setTypeListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTypeList(), "TypeList", "json"));
  }

  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDirectoryId()) {
    query["DirectoryId"] = request.getDirectoryId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStatusListShrink()) {
    query["StatusList"] = request.getStatusListShrink();
  }

  if (!!request.hasTypeListShrink()) {
    query["TypeList"] = request.getTypeListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryMaterialFileSummaryInfo"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMaterialFileSummaryInfoResponse>();
}

/**
 * @summary Queries the file overview.
 *
 * @param request QueryMaterialFileSummaryInfoRequest
 * @return QueryMaterialFileSummaryInfoResponse
 */
QueryMaterialFileSummaryInfoResponse Client::queryMaterialFileSummaryInfo(const QueryMaterialFileSummaryInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMaterialFileSummaryInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a material generation task.
 *
 * @param request QueryMaterialTaskDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMaterialTaskDetailResponse
 */
QueryMaterialTaskDetailResponse Client::queryMaterialTaskDetailWithOptions(const QueryMaterialTaskDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryMaterialTaskDetail"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMaterialTaskDetailResponse>();
}

/**
 * @summary Queries the details of a material generation task.
 *
 * @param request QueryMaterialTaskDetailRequest
 * @return QueryMaterialTaskDetailResponse
 */
QueryMaterialTaskDetailResponse Client::queryMaterialTaskDetail(const QueryMaterialTaskDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMaterialTaskDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the list of material generation tasks.
 *
 * @description Queries the list of material generation tasks.
 *
 * @param tmpReq QueryMaterialTaskListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMaterialTaskListResponse
 */
QueryMaterialTaskListResponse Client::queryMaterialTaskListWithOptions(const QueryMaterialTaskListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryMaterialTaskListShrinkRequest request = QueryMaterialTaskListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasStatusList()) {
    request.setStatusListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStatusList(), "StatusList", "json"));
  }

  if (!!tmpReq.hasTaskTypeList()) {
    request.setTaskTypeListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTaskTypeList(), "TaskTypeList", "json"));
  }

  json query = {};
  if (!!request.hasBizGroupId()) {
    query["BizGroupId"] = request.getBizGroupId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStatusListShrink()) {
    query["StatusList"] = request.getStatusListShrink();
  }

  if (!!request.hasTaskTypeListShrink()) {
    query["TaskTypeList"] = request.getTaskTypeListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryMaterialTaskList"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMaterialTaskListResponse>();
}

/**
 * @summary Queries the list of material generation tasks.
 *
 * @description Queries the list of material generation tasks.
 *
 * @param request QueryMaterialTaskListRequest
 * @return QueryMaterialTaskListResponse
 */
QueryMaterialTaskListResponse Client::queryMaterialTaskList(const QueryMaterialTaskListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMaterialTaskListWithOptions(request, runtime);
}

/**
 * @summary Queries a single RBAC role.
 *
 * @description Queries the information about an application instance.
 *
 * @param request QueryRbacRoleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryRbacRoleResponse
 */
QueryRbacRoleResponse Client::queryRbacRoleWithOptions(const QueryRbacRoleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasRoleId()) {
    query["RoleId"] = request.getRoleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryRbacRole"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryRbacRoleResponse>();
}

/**
 * @summary Queries a single RBAC role.
 *
 * @description Queries the information about an application instance.
 *
 * @param request QueryRbacRoleRequest
 * @return QueryRbacRoleResponse
 */
QueryRbacRoleResponse Client::queryRbacRole(const QueryRbacRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryRbacRoleWithOptions(request, runtime);
}

/**
 * @summary Queries the list of role permissions.
 *
 * @description Creates an AI session in Wanxiaozhi 2.0.
 *
 * @param request QueryRbacRolePermissionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryRbacRolePermissionsResponse
 */
QueryRbacRolePermissionsResponse Client::queryRbacRolePermissionsWithOptions(const QueryRbacRolePermissionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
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
    {"action" , "QueryRbacRolePermissions"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryRbacRolePermissionsResponse>();
}

/**
 * @summary Queries the list of role permissions.
 *
 * @description Creates an AI session in Wanxiaozhi 2.0.
 *
 * @param request QueryRbacRolePermissionsRequest
 * @return QueryRbacRolePermissionsResponse
 */
QueryRbacRolePermissionsResponse Client::queryRbacRolePermissions(const QueryRbacRolePermissionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryRbacRolePermissionsWithOptions(request, runtime);
}

/**
 * @summary Queries user role bindings.
 *
 * @description Queries application instance information.
 *
 * @param request QueryRbacUserRolesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryRbacUserRolesResponse
 */
QueryRbacUserRolesResponse Client::queryRbacUserRolesWithOptions(const QueryRbacUserRolesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApplicationUserId()) {
    query["ApplicationUserId"] = request.getApplicationUserId();
  }

  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryRbacUserRoles"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryRbacUserRolesResponse>();
}

/**
 * @summary Queries user role bindings.
 *
 * @description Queries application instance information.
 *
 * @param request QueryRbacUserRolesRequest
 * @return QueryRbacUserRolesResponse
 */
QueryRbacUserRolesResponse Client::queryRbacUserRoles(const QueryRbacUserRolesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryRbacUserRolesWithOptions(request, runtime);
}

/**
 * @summary Queries the authentication configuration of the Supabase instance associated with the resource.
 *
 * @description Queries the authentication configuration of the Supabase instance associated with the resource.
 *
 * @param request QuerySupabaseAuthConfigsForAdminRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySupabaseAuthConfigsForAdminResponse
 */
QuerySupabaseAuthConfigsForAdminResponse Client::querySupabaseAuthConfigsForAdminWithOptions(const QuerySupabaseAuthConfigsForAdminRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthType()) {
    query["AuthType"] = request.getAuthType();
  }

  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasEnv()) {
    query["Env"] = request.getEnv();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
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
    {"action" , "QuerySupabaseAuthConfigsForAdmin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySupabaseAuthConfigsForAdminResponse>();
}

/**
 * @summary Queries the authentication configuration of the Supabase instance associated with the resource.
 *
 * @description Queries the authentication configuration of the Supabase instance associated with the resource.
 *
 * @param request QuerySupabaseAuthConfigsForAdminRequest
 * @return QuerySupabaseAuthConfigsForAdminResponse
 */
QuerySupabaseAuthConfigsForAdminResponse Client::querySupabaseAuthConfigsForAdmin(const QuerySupabaseAuthConfigsForAdminRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySupabaseAuthConfigsForAdminWithOptions(request, runtime);
}

/**
 * @summary Queries the configuration information of the Supabase instance associated with a resource.
 *
 * @description Queries the configuration information of the Supabase instance associated with a resource.
 *
 * @param request QuerySupabaseConfigsForAdminRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySupabaseConfigsForAdminResponse
 */
QuerySupabaseConfigsForAdminResponse Client::querySupabaseConfigsForAdminWithOptions(const QuerySupabaseConfigsForAdminRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasEnv()) {
    query["Env"] = request.getEnv();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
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
    {"action" , "QuerySupabaseConfigsForAdmin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySupabaseConfigsForAdminResponse>();
}

/**
 * @summary Queries the configuration information of the Supabase instance associated with a resource.
 *
 * @description Queries the configuration information of the Supabase instance associated with a resource.
 *
 * @param request QuerySupabaseConfigsForAdminRequest
 * @return QuerySupabaseConfigsForAdminResponse
 */
QuerySupabaseConfigsForAdminResponse Client::querySupabaseConfigsForAdmin(const QuerySupabaseConfigsForAdminRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySupabaseConfigsForAdminWithOptions(request, runtime);
}

/**
 * @summary Queries the Supabase instance information associated with a resource.
 *
 * @description Queries the Supabase instance information associated with a resource.
 *
 * @param request QuerySupabaseInstanceInfoForAdminRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySupabaseInstanceInfoForAdminResponse
 */
QuerySupabaseInstanceInfoForAdminResponse Client::querySupabaseInstanceInfoForAdminWithOptions(const QuerySupabaseInstanceInfoForAdminRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasEnv()) {
    query["Env"] = request.getEnv();
  }

  if (!!request.hasOrderColumn()) {
    query["OrderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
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
    {"action" , "QuerySupabaseInstanceInfoForAdmin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySupabaseInstanceInfoForAdminResponse>();
}

/**
 * @summary Queries the Supabase instance information associated with a resource.
 *
 * @description Queries the Supabase instance information associated with a resource.
 *
 * @param request QuerySupabaseInstanceInfoForAdminRequest
 * @return QuerySupabaseInstanceInfoForAdminResponse
 */
QuerySupabaseInstanceInfoForAdminResponse Client::querySupabaseInstanceInfoForAdmin(const QuerySupabaseInstanceInfoForAdminRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySupabaseInstanceInfoForAdminWithOptions(request, runtime);
}

/**
 * @summary Reconnects to an AI conversation.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request ReconnectAppChatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReconnectAppChatResponse
 */
FutureGenerator<ReconnectAppChatResponse> Client::reconnectAppChatWithSSE(const ReconnectAppChatRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChatId()) {
    body["ChatId"] = request.getChatId();
  }

  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasLastEventId()) {
    body["LastEventId"] = request.getLastEventId();
  }

  if (!!request.hasLatestMessageCreateTime()) {
    body["LatestMessageCreateTime"] = request.getLatestMessageCreateTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ReconnectAppChat"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "string"}
  }).get<map<string, string>>());
  FutureGenerator<SSEResponse> sseResp = callSSEApi(params, req, runtime);
  for (SSEResponse resp : sseResp) {
    if (!!resp.hasEvent() && !!resp.getEvent().hasData()) {
      string data = resp.getEvent().getData();
json       __retrun = json(json({
        {"statusCode" , resp.getStatusCode()},
        {"headers" , resp.getHeaders()},
        {"id" , resp.getEvent().getId()},
        {"event" , resp.getEvent().getEvent()},
        {"body" , data}
      })).get<ReconnectAppChatResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Reconnects to an AI conversation.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request ReconnectAppChatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReconnectAppChatResponse
 */
ReconnectAppChatResponse Client::reconnectAppChatWithOptions(const ReconnectAppChatRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChatId()) {
    body["ChatId"] = request.getChatId();
  }

  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasLastEventId()) {
    body["LastEventId"] = request.getLastEventId();
  }

  if (!!request.hasLatestMessageCreateTime()) {
    body["LatestMessageCreateTime"] = request.getLatestMessageCreateTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ReconnectAppChat"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "string"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReconnectAppChatResponse>();
}

/**
 * @summary Reconnects to an AI conversation.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request ReconnectAppChatRequest
 * @return ReconnectAppChatResponse
 */
ReconnectAppChatResponse Client::reconnectAppChat(const ReconnectAppChatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return reconnectAppChatWithOptions(request, runtime);
}

/**
 * @summary Refreshes the logon-free ticket for a website builder instance.
 *
 * @param request RefreshAppInstanceTicketRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RefreshAppInstanceTicketResponse
 */
RefreshAppInstanceTicketResponse Client::refreshAppInstanceTicketWithOptions(const RefreshAppInstanceTicketRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasToken()) {
    query["Token"] = request.getToken();
  }

  if (!!request.hasUuid()) {
    query["Uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RefreshAppInstanceTicket"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RefreshAppInstanceTicketResponse>();
}

/**
 * @summary Refreshes the logon-free ticket for a website builder instance.
 *
 * @param request RefreshAppInstanceTicketRequest
 * @return RefreshAppInstanceTicketResponse
 */
RefreshAppInstanceTicketResponse Client::refreshAppInstanceTicket(const RefreshAppInstanceTicketRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return refreshAppInstanceTicketWithOptions(request, runtime);
}

/**
 * @summary Issues a refund for a channel partner\\"s website building service.
 *
 * @param request RefundAppInstanceForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RefundAppInstanceForPartnerResponse
 */
RefundAppInstanceForPartnerResponse Client::refundAppInstanceForPartnerWithOptions(const RefundAppInstanceForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasRefundReason()) {
    query["RefundReason"] = request.getRefundReason();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RefundAppInstanceForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RefundAppInstanceForPartnerResponse>();
}

/**
 * @summary Issues a refund for a channel partner\\"s website building service.
 *
 * @param request RefundAppInstanceForPartnerRequest
 * @return RefundAppInstanceForPartnerResponse
 */
RefundAppInstanceForPartnerResponse Client::refundAppInstanceForPartner(const RefundAppInstanceForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return refundAppInstanceForPartnerWithOptions(request, runtime);
}

/**
 * @summary Removes a logon method from a specified instance by logon method ID and returns whether the removal was successful.
 *
 * @description Applies to cloud-native instances that support mobile phone number logon. Only the instance owner or a valid channel partner associated with the instance can call this operation. You can obtain the LoginMethodId from AddAppLoginMethod or ListAppLoginMethods. If the record no longer exists, Removed is false. When you retry the same request, use the same ClientToken to return the original processing result.
 *
 * @param request RemoveAppLoginMethodRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveAppLoginMethodResponse
 */
RemoveAppLoginMethodResponse Client::removeAppLoginMethodWithOptions(const RemoveAppLoginMethodRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasLoginMethodId()) {
    query["LoginMethodId"] = request.getLoginMethodId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveAppLoginMethod"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveAppLoginMethodResponse>();
}

/**
 * @summary Removes a logon method from a specified instance by logon method ID and returns whether the removal was successful.
 *
 * @description Applies to cloud-native instances that support mobile phone number logon. Only the instance owner or a valid channel partner associated with the instance can call this operation. You can obtain the LoginMethodId from AddAppLoginMethod or ListAppLoginMethods. If the record no longer exists, Removed is false. When you retry the same request, use the same ClientToken to return the original processing result.
 *
 * @param request RemoveAppLoginMethodRequest
 * @return RemoveAppLoginMethodResponse
 */
RemoveAppLoginMethodResponse Client::removeAppLoginMethod(const RemoveAppLoginMethodRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeAppLoginMethodWithOptions(request, runtime);
}

/**
 * @summary Removes the RBAC role hierarchy.
 *
 * @description Queries the application instance information.
 *
 * @param request RemoveRbacRoleHierarchyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveRbacRoleHierarchyResponse
 */
RemoveRbacRoleHierarchyResponse Client::removeRbacRoleHierarchyWithOptions(const RemoveRbacRoleHierarchyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasChildRoleId()) {
    query["ChildRoleId"] = request.getChildRoleId();
  }

  if (!!request.hasParentRoleId()) {
    query["ParentRoleId"] = request.getParentRoleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveRbacRoleHierarchy"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveRbacRoleHierarchyResponse>();
}

/**
 * @summary Removes the RBAC role hierarchy.
 *
 * @description Queries the application instance information.
 *
 * @param request RemoveRbacRoleHierarchyRequest
 * @return RemoveRbacRoleHierarchyResponse
 */
RemoveRbacRoleHierarchyResponse Client::removeRbacRoleHierarchy(const RemoveRbacRoleHierarchyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeRbacRoleHierarchyWithOptions(request, runtime);
}

/**
 * @summary Renews a website builder application instance.
 *
 * @param request RenewAppInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RenewAppInstanceResponse
 */
RenewAppInstanceResponse Client::renewAppInstanceWithOptions(const RenewAppInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDuration()) {
    query["Duration"] = request.getDuration();
  }

  if (!!request.hasExtend()) {
    query["Extend"] = request.getExtend();
  }

  if (!!request.hasPaymentType()) {
    query["PaymentType"] = request.getPaymentType();
  }

  if (!!request.hasPricingCycle()) {
    query["PricingCycle"] = request.getPricingCycle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RenewAppInstance"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RenewAppInstanceResponse>();
}

/**
 * @summary Renews a website builder application instance.
 *
 * @param request RenewAppInstanceRequest
 * @return RenewAppInstanceResponse
 */
RenewAppInstanceResponse Client::renewAppInstance(const RenewAppInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return renewAppInstanceWithOptions(request, runtime);
}

/**
 * @summary Renews or refreshes a sandbox environment.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request RenewAppSandboxRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RenewAppSandboxResponse
 */
RenewAppSandboxResponse Client::renewAppSandboxWithOptions(const RenewAppSandboxRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConversationId()) {
    query["ConversationId"] = request.getConversationId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RenewAppSandbox"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RenewAppSandboxResponse>();
}

/**
 * @summary Renews or refreshes a sandbox environment.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request RenewAppSandboxRequest
 * @return RenewAppSandboxResponse
 */
RenewAppSandboxResponse Client::renewAppSandbox(const RenewAppSandboxRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return renewAppSandboxWithOptions(request, runtime);
}

/**
 * @summary Reports the publishing result.
 *
 * @description Reports the publishing result.
 *
 * @param request ReportChannelPublishResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReportChannelPublishResultResponse
 */
ReportChannelPublishResultResponse Client::reportChannelPublishResultWithOptions(const ReportChannelPublishResultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannelAccountName()) {
    query["ChannelAccountName"] = request.getChannelAccountName();
  }

  if (!!request.hasDraftId()) {
    query["DraftId"] = request.getDraftId();
  }

  if (!!request.hasExternalId()) {
    query["ExternalId"] = request.getExternalId();
  }

  if (!!request.hasExternalUrl()) {
    query["ExternalUrl"] = request.getExternalUrl();
  }

  if (!!request.hasFailReason()) {
    query["FailReason"] = request.getFailReason();
  }

  if (!!request.hasSuccess()) {
    query["Success"] = request.getSuccess();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReportChannelPublishResult"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReportChannelPublishResultResponse>();
}

/**
 * @summary Reports the publishing result.
 *
 * @description Reports the publishing result.
 *
 * @param request ReportChannelPublishResultRequest
 * @return ReportChannelPublishResultResponse
 */
ReportChannelPublishResultResponse Client::reportChannelPublishResult(const ReportChannelPublishResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return reportChannelPublishResultWithOptions(request, runtime);
}

/**
 * @summary Submits the generation target based on the application and task identifiers. Returns a registration, conflict, or rejection result.
 *
 * @description Only authorized partner services can call this operation. ProviderAppId must be bound to the BizId in the current environment. If the same application and task report the same instance and target again, RECEIVED is returned. If the target or instance conflicts, CONFLICT is returned. EventId is used to track the submission event.
 *
 * @param request ReportGenerationTargetRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReportGenerationTargetResponse
 */
ReportGenerationTargetResponse Client::reportGenerationTargetWithOptions(const ReportGenerationTargetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasEventId()) {
    query["EventId"] = request.getEventId();
  }

  if (!!request.hasGenerationTarget()) {
    query["GenerationTarget"] = request.getGenerationTarget();
  }

  if (!!request.hasProviderAppId()) {
    query["ProviderAppId"] = request.getProviderAppId();
  }

  if (!!request.hasProviderTaskId()) {
    query["ProviderTaskId"] = request.getProviderTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReportGenerationTarget"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReportGenerationTargetResponse>();
}

/**
 * @summary Submits the generation target based on the application and task identifiers. Returns a registration, conflict, or rejection result.
 *
 * @description Only authorized partner services can call this operation. ProviderAppId must be bound to the BizId in the current environment. If the same application and task report the same instance and target again, RECEIVED is returned. If the target or instance conflicts, CONFLICT is returned. EventId is used to track the submission event.
 *
 * @param request ReportGenerationTargetRequest
 * @return ReportGenerationTargetResponse
 */
ReportGenerationTargetResponse Client::reportGenerationTarget(const ReportGenerationTargetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return reportGenerationTargetWithOptions(request, runtime);
}

/**
 * @summary Retries publishing.
 *
 * @description Retries publishing.
 *
 * @param request RetryChannelPublishRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RetryChannelPublishResponse
 */
RetryChannelPublishResponse Client::retryChannelPublishWithOptions(const RetryChannelPublishRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDraftId()) {
    query["DraftId"] = request.getDraftId();
  }

  if (!!request.hasExpectedWebsiteDraftVersion()) {
    query["ExpectedWebsiteDraftVersion"] = request.getExpectedWebsiteDraftVersion();
  }

  if (!!request.hasWebsiteId()) {
    query["WebsiteId"] = request.getWebsiteId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RetryChannelPublish"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RetryChannelPublishResponse>();
}

/**
 * @summary Retries publishing.
 *
 * @description Retries publishing.
 *
 * @param request RetryChannelPublishRequest
 * @return RetryChannelPublishResponse
 */
RetryChannelPublishResponse Client::retryChannelPublish(const RetryChannelPublishRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return retryChannelPublishWithOptions(request, runtime);
}

/**
 * @summary Revokes a user role.
 *
 * @description Wanxiaozhi 2.0 AI conversation.
 *
 * @param request RevokeRbacUserRoleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RevokeRbacUserRoleResponse
 */
RevokeRbacUserRoleResponse Client::revokeRbacUserRoleWithOptions(const RevokeRbacUserRoleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasUserRoleData()) {
    query["UserRoleData"] = request.getUserRoleData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RevokeRbacUserRole"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RevokeRbacUserRoleResponse>();
}

/**
 * @summary Revokes a user role.
 *
 * @description Wanxiaozhi 2.0 AI conversation.
 *
 * @param request RevokeRbacUserRoleRequest
 * @return RevokeRbacUserRoleResponse
 */
RevokeRbacUserRoleResponse Client::revokeRbacUserRole(const RevokeRbacUserRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return revokeRbacUserRoleWithOptions(request, runtime);
}

/**
 * @summary Rewrites the title using AI.
 *
 * @description Rewrites the channel title.
 *
 * @param request RewriteChannelTitleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RewriteChannelTitleResponse
 */
RewriteChannelTitleResponse Client::rewriteChannelTitleWithOptions(const RewriteChannelTitleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDraftId()) {
    query["DraftId"] = request.getDraftId();
  }

  if (!!request.hasExpectedWebsiteDraftVersion()) {
    query["ExpectedWebsiteDraftVersion"] = request.getExpectedWebsiteDraftVersion();
  }

  if (!!request.hasUserRequirement()) {
    query["UserRequirement"] = request.getUserRequirement();
  }

  if (!!request.hasWebsiteId()) {
    query["WebsiteId"] = request.getWebsiteId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RewriteChannelTitle"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RewriteChannelTitleResponse>();
}

/**
 * @summary Rewrites the title using AI.
 *
 * @description Rewrites the channel title.
 *
 * @param request RewriteChannelTitleRequest
 * @return RewriteChannelTitleResponse
 */
RewriteChannelTitleResponse Client::rewriteChannelTitle(const RewriteChannelTitleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return rewriteChannelTitleWithOptions(request, runtime);
}

/**
 * @summary Rolls back a code snapshot.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request RollbackAppCodeSnapshotRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RollbackAppCodeSnapshotResponse
 */
RollbackAppCodeSnapshotResponse Client::rollbackAppCodeSnapshotWithOptions(const RollbackAppCodeSnapshotRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSiteId()) {
    query["SiteId"] = request.getSiteId();
  }

  if (!!request.hasTargetLogicalNumber()) {
    query["TargetLogicalNumber"] = request.getTargetLogicalNumber();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RollbackAppCodeSnapshot"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RollbackAppCodeSnapshotResponse>();
}

/**
 * @summary Rolls back a code snapshot.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request RollbackAppCodeSnapshotRequest
 * @return RollbackAppCodeSnapshotResponse
 */
RollbackAppCodeSnapshotResponse Client::rollbackAppCodeSnapshot(const RollbackAppCodeSnapshotRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return rollbackAppCodeSnapshotWithOptions(request, runtime);
}

/**
 * @summary Rolls back the deployment of an application instance.
 *
 * @description Queries application instance information.
 *
 * @param request RollbackAppInstancePublishRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RollbackAppInstancePublishResponse
 */
RollbackAppInstancePublishResponse Client::rollbackAppInstancePublishWithOptions(const RollbackAppInstancePublishRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDeployChannel()) {
    query["DeployChannel"] = request.getDeployChannel();
  }

  if (!!request.hasPublishNumber()) {
    query["PublishNumber"] = request.getPublishNumber();
  }

  if (!!request.hasQuickRollback()) {
    query["QuickRollback"] = request.getQuickRollback();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RollbackAppInstancePublish"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RollbackAppInstancePublishResponse>();
}

/**
 * @summary Rolls back the deployment of an application instance.
 *
 * @description Queries application instance information.
 *
 * @param request RollbackAppInstancePublishRequest
 * @return RollbackAppInstancePublishResponse
 */
RollbackAppInstancePublishResponse Client::rollbackAppInstancePublish(const RollbackAppInstancePublishRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return rollbackAppInstancePublishWithOptions(request, runtime);
}

/**
 * @summary Rolls back the version of an application plug-in.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request RollbackAppPluginVersionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RollbackAppPluginVersionResponse
 */
RollbackAppPluginVersionResponse Client::rollbackAppPluginVersionWithOptions(const RollbackAppPluginVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPluginId()) {
    query["PluginId"] = request.getPluginId();
  }

  if (!!request.hasPluginVersion()) {
    query["PluginVersion"] = request.getPluginVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RollbackAppPluginVersion"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RollbackAppPluginVersionResponse>();
}

/**
 * @summary Rolls back the version of an application plug-in.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request RollbackAppPluginVersionRequest
 * @return RollbackAppPluginVersionResponse
 */
RollbackAppPluginVersionResponse Client::rollbackAppPluginVersion(const RollbackAppPluginVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return rollbackAppPluginVersionWithOptions(request, runtime);
}

/**
 * @summary Atomically saves products, category associations, and SKUs for a site.
 *
 * @param tmpReq SaveAppProductAtomicRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SaveAppProductAtomicResponse
 */
SaveAppProductAtomicResponse Client::saveAppProductAtomicWithOptions(const SaveAppProductAtomicRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SaveAppProductAtomicShrinkRequest request = SaveAppProductAtomicShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCategoryIds()) {
    request.setCategoryIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCategoryIds(), "CategoryIds", "json"));
  }

  if (!!tmpReq.hasProduct()) {
    request.setProductShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getProduct(), "Product", "json"));
  }

  if (!!tmpReq.hasSkus()) {
    request.setSkusShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSkus(), "Skus", "json"));
  }

  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasExpectedRevision()) {
    query["ExpectedRevision"] = request.getExpectedRevision();
  }

  if (!!request.hasExternalSyncKey()) {
    query["ExternalSyncKey"] = request.getExternalSyncKey();
  }

  if (!!request.hasProductId()) {
    query["ProductId"] = request.getProductId();
  }

  if (!!request.hasSyncMode()) {
    query["SyncMode"] = request.getSyncMode();
  }

  json body = {};
  if (!!request.hasCategoryIdsShrink()) {
    body["CategoryIds"] = request.getCategoryIdsShrink();
  }

  if (!!request.hasProductShrink()) {
    body["Product"] = request.getProductShrink();
  }

  if (!!request.hasSkusShrink()) {
    body["Skus"] = request.getSkusShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SaveAppProductAtomic"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SaveAppProductAtomicResponse>();
}

/**
 * @summary Atomically saves products, category associations, and SKUs for a site.
 *
 * @param request SaveAppProductAtomicRequest
 * @return SaveAppProductAtomicResponse
 */
SaveAppProductAtomicResponse Client::saveAppProductAtomic(const SaveAppProductAtomicRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return saveAppProductAtomicWithOptions(request, runtime);
}

/**
 * @summary Saves a requirement.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request SaveAppRequirementRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SaveAppRequirementResponse
 */
SaveAppRequirementResponse Client::saveAppRequirementWithOptions(const SaveAppRequirementRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConversationId()) {
    query["ConversationId"] = request.getConversationId();
  }

  json body = {};
  if (!!request.hasPrd()) {
    body["Prd"] = request.getPrd();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SaveAppRequirement"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SaveAppRequirementResponse>();
}

/**
 * @summary Saves a requirement.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request SaveAppRequirementRequest
 * @return SaveAppRequirementResponse
 */
SaveAppRequirementResponse Client::saveAppRequirement(const SaveAppRequirementRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return saveAppRequirementWithOptions(request, runtime);
}

/**
 * @summary Saves Supabase secrets.
 *
 * @description The Supabase instance information corresponding to the operated resource.
 *
 * @param request SaveAppSupabaseSecretsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SaveAppSupabaseSecretsResponse
 */
SaveAppSupabaseSecretsResponse Client::saveAppSupabaseSecretsWithOptions(const SaveAppSupabaseSecretsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasSecretsJson()) {
    query["SecretsJson"] = request.getSecretsJson();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SaveAppSupabaseSecrets"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SaveAppSupabaseSecretsResponse>();
}

/**
 * @summary Saves Supabase secrets.
 *
 * @description The Supabase instance information corresponding to the operated resource.
 *
 * @param request SaveAppSupabaseSecretsRequest
 * @return SaveAppSupabaseSecretsResponse
 */
SaveAppSupabaseSecretsResponse Client::saveAppSupabaseSecrets(const SaveAppSupabaseSecretsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return saveAppSupabaseSecretsWithOptions(request, runtime);
}

/**
 * @summary Saves a channel draft.
 *
 * @description Saves a channel draft.
 *
 * @param tmpReq SaveChannelDraftRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SaveChannelDraftResponse
 */
SaveChannelDraftResponse Client::saveChannelDraftWithOptions(const SaveChannelDraftRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SaveChannelDraftShrinkRequest request = SaveChannelDraftShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCoverImages()) {
    request.setCoverImagesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCoverImages(), "CoverImages", "json"));
  }

  json query = {};
  if (!!request.hasAdaptedContent()) {
    query["AdaptedContent"] = request.getAdaptedContent();
  }

  if (!!request.hasAdaptedTitle()) {
    query["AdaptedTitle"] = request.getAdaptedTitle();
  }

  if (!!request.hasChannelAccountName()) {
    query["ChannelAccountName"] = request.getChannelAccountName();
  }

  if (!!request.hasClearCoverImages()) {
    query["ClearCoverImages"] = request.getClearCoverImages();
  }

  if (!!request.hasCoverImagesShrink()) {
    query["CoverImages"] = request.getCoverImagesShrink();
  }

  if (!!request.hasDraftId()) {
    query["DraftId"] = request.getDraftId();
  }

  if (!!request.hasExpectedWebsiteDraftVersion()) {
    query["ExpectedWebsiteDraftVersion"] = request.getExpectedWebsiteDraftVersion();
  }

  if (!!request.hasWebsiteId()) {
    query["WebsiteId"] = request.getWebsiteId();
  }

  if (!!request.hasWebsiteNavName()) {
    query["WebsiteNavName"] = request.getWebsiteNavName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SaveChannelDraft"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SaveChannelDraftResponse>();
}

/**
 * @summary Saves a channel draft.
 *
 * @description Saves a channel draft.
 *
 * @param request SaveChannelDraftRequest
 * @return SaveChannelDraftResponse
 */
SaveChannelDraftResponse Client::saveChannelDraft(const SaveChannelDraftRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return saveChannelDraftWithOptions(request, runtime);
}

/**
 * @summary Searches for images.
 *
 * @param tmpReq SearchImageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchImageResponse
 */
SearchImageResponse Client::searchImageWithOptions(const SearchImageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SearchImageShrinkRequest request = SearchImageShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "Tags", "simple"));
  }

  json query = {};
  if (!!request.hasColorHex()) {
    query["ColorHex"] = request.getColorHex();
  }

  if (!!request.hasHasPerson()) {
    query["HasPerson"] = request.getHasPerson();
  }

  if (!!request.hasImageCategory()) {
    query["ImageCategory"] = request.getImageCategory();
  }

  if (!!request.hasImageRatio()) {
    query["ImageRatio"] = request.getImageRatio();
  }

  if (!!request.hasMaxHeight()) {
    query["MaxHeight"] = request.getMaxHeight();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasMaxWidth()) {
    query["MaxWidth"] = request.getMaxWidth();
  }

  if (!!request.hasMinHeight()) {
    query["MinHeight"] = request.getMinHeight();
  }

  if (!!request.hasMinWidth()) {
    query["MinWidth"] = request.getMinWidth();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOssKey()) {
    query["OssKey"] = request.getOssKey();
  }

  if (!!request.hasSize()) {
    query["Size"] = request.getSize();
  }

  if (!!request.hasStart()) {
    query["Start"] = request.getStart();
  }

  if (!!request.hasTagsShrink()) {
    query["Tags"] = request.getTagsShrink();
  }

  if (!!request.hasText()) {
    query["Text"] = request.getText();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SearchImage"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchImageResponse>();
}

/**
 * @summary Searches for images.
 *
 * @param request SearchImageRequest
 * @return SearchImageResponse
 */
SearchImageResponse Client::searchImage(const SearchImageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return searchImageWithOptions(request, runtime);
}

/**
 * @summary Configures the SSL certificate for a website.
 *
 * @param request SetAppDomainCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetAppDomainCertificateResponse
 */
SetAppDomainCertificateResponse Client::setAppDomainCertificateWithOptions(const SetAppDomainCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasCertificateName()) {
    query["CertificateName"] = request.getCertificateName();
  }

  if (!!request.hasCertificateType()) {
    query["CertificateType"] = request.getCertificateType();
  }

  if (!!request.hasDomainName()) {
    query["DomainName"] = request.getDomainName();
  }

  if (!!request.hasPrivateKey()) {
    query["PrivateKey"] = request.getPrivateKey();
  }

  if (!!request.hasPublicKey()) {
    query["PublicKey"] = request.getPublicKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SetAppDomainCertificate"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetAppDomainCertificateResponse>();
}

/**
 * @summary Configures the SSL certificate for a website.
 *
 * @param request SetAppDomainCertificateRequest
 * @return SetAppDomainCertificateResponse
 */
SetAppDomainCertificateResponse Client::setAppDomainCertificate(const SetAppDomainCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setAppDomainCertificateWithOptions(request, runtime);
}

/**
 * @summary Sets the RBAC role hierarchy.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request SetRbacRoleHierarchyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetRbacRoleHierarchyResponse
 */
SetRbacRoleHierarchyResponse Client::setRbacRoleHierarchyWithOptions(const SetRbacRoleHierarchyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasChildRoleId()) {
    query["ChildRoleId"] = request.getChildRoleId();
  }

  if (!!request.hasParentRoleId()) {
    query["ParentRoleId"] = request.getParentRoleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SetRbacRoleHierarchy"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetRbacRoleHierarchyResponse>();
}

/**
 * @summary Sets the RBAC role hierarchy.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request SetRbacRoleHierarchyRequest
 * @return SetRbacRoleHierarchyResponse
 */
SetRbacRoleHierarchyResponse Client::setRbacRoleHierarchy(const SetRbacRoleHierarchyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setRbacRoleHierarchyWithOptions(request, runtime);
}

/**
 * @summary Initiates the logon process of a specified instance for a partner. Returns a flow in flow mode, or an SMS verification code challenge in compatibility mode.
 *
 * @description Only authorized partner services can call this API. BizId and AppId must be bound in the current environment. If ContractVersion=2 is passed, a flow is returned, and you can subsequently call VerifyAppInstanceLoginForPartner to send and verify codes step by step. If ContractVersion is omitted, compatibility mode is used. In this mode, submit a phone number when initiating the request, and a challenge is returned upon success. Reuse the ClientToken for retries of the same request.
 *
 * @param tmpReq StartAppInstanceLoginForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartAppInstanceLoginForPartnerResponse
 */
StartAppInstanceLoginForPartnerResponse Client::startAppInstanceLoginForPartnerWithOptions(const StartAppInstanceLoginForPartnerRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  StartAppInstanceLoginForPartnerShrinkRequest request = StartAppInstanceLoginForPartnerShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasIdentifier()) {
    request.setIdentifierShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getIdentifier(), "Identifier", "json"));
  }

  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasBrowserBinding()) {
    query["BrowserBinding"] = request.getBrowserBinding();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasContractVersion()) {
    query["ContractVersion"] = request.getContractVersion();
  }

  if (!!request.hasIdentifierShrink()) {
    query["Identifier"] = request.getIdentifierShrink();
  }

  if (!!request.hasLoginAttemptId()) {
    query["LoginAttemptId"] = request.getLoginAttemptId();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartAppInstanceLoginForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartAppInstanceLoginForPartnerResponse>();
}

/**
 * @summary Initiates the logon process of a specified instance for a partner. Returns a flow in flow mode, or an SMS verification code challenge in compatibility mode.
 *
 * @description Only authorized partner services can call this API. BizId and AppId must be bound in the current environment. If ContractVersion=2 is passed, a flow is returned, and you can subsequently call VerifyAppInstanceLoginForPartner to send and verify codes step by step. If ContractVersion is omitted, compatibility mode is used. In this mode, submit a phone number when initiating the request, and a challenge is returned upon success. Reuse the ClientToken for retries of the same request.
 *
 * @param request StartAppInstanceLoginForPartnerRequest
 * @return StartAppInstanceLoginForPartnerResponse
 */
StartAppInstanceLoginForPartnerResponse Client::startAppInstanceLoginForPartner(const StartAppInstanceLoginForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startAppInstanceLoginForPartnerWithOptions(request, runtime);
}

/**
 * @summary Submits an SEO index.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request SubmitAppSeoIndexRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitAppSeoIndexResponse
 */
SubmitAppSeoIndexResponse Client::submitAppSeoIndexWithOptions(const SubmitAppSeoIndexRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasSeType()) {
    query["SeType"] = request.getSeType();
  }

  if (!!request.hasSubmitLater()) {
    query["SubmitLater"] = request.getSubmitLater();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitAppSeoIndex"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitAppSeoIndexResponse>();
}

/**
 * @summary Submits an SEO index.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request SubmitAppSeoIndexRequest
 * @return SubmitAppSeoIndexResponse
 */
SubmitAppSeoIndexResponse Client::submitAppSeoIndex(const SubmitAppSeoIndexRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitAppSeoIndexWithOptions(request, runtime);
}

/**
 * @summary Submits image generation items for asynchronous processing and returns a task ID upon successful acceptance. You can query the execution status and generated images by calling the query API.
 *
 * @description This API operation generates images based on the submitted items for partners and returns a task ID upon acceptance. The generation process is executed asynchronously. You can query the task status and generated images by calling the query API.
 *
 * @param request SubmitImageGenerationTaskForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitImageGenerationTaskForPartnerResponse
 */
SubmitImageGenerationTaskForPartnerResponse Client::submitImageGenerationTaskForPartnerWithOptions(const SubmitImageGenerationTaskForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasItems()) {
    query["Items"] = request.getItems();
  }

  if (!!request.hasMeasure()) {
    query["Measure"] = request.getMeasure();
  }

  if (!!request.hasSiteId()) {
    query["SiteId"] = request.getSiteId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitImageGenerationTaskForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitImageGenerationTaskForPartnerResponse>();
}

/**
 * @summary Submits image generation items for asynchronous processing and returns a task ID upon successful acceptance. You can query the execution status and generated images by calling the query API.
 *
 * @description This API operation generates images based on the submitted items for partners and returns a task ID upon acceptance. The generation process is executed asynchronously. You can query the task status and generated images by calling the query API.
 *
 * @param request SubmitImageGenerationTaskForPartnerRequest
 * @return SubmitImageGenerationTaskForPartnerResponse
 */
SubmitImageGenerationTaskForPartnerResponse Client::submitImageGenerationTaskForPartner(const SubmitImageGenerationTaskForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitImageGenerationTaskForPartnerWithOptions(request, runtime);
}

/**
 * @summary Submits a material generation task.
 *
 * @description Submits a material generation task.
 *
 * @param request SubmitMaterialTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitMaterialTaskResponse
 */
SubmitMaterialTaskResponse Client::submitMaterialTaskWithOptions(const SubmitMaterialTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizGroupId()) {
    query["BizGroupId"] = request.getBizGroupId();
  }

  if (!!request.hasTaskParam()) {
    query["TaskParam"] = request.getTaskParam();
  }

  if (!!request.hasTaskType()) {
    query["TaskType"] = request.getTaskType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitMaterialTask"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitMaterialTaskResponse>();
}

/**
 * @summary Submits a material generation task.
 *
 * @description Submits a material generation task.
 *
 * @param request SubmitMaterialTaskRequest
 * @return SubmitMaterialTaskResponse
 */
SubmitMaterialTaskResponse Client::submitMaterialTask(const SubmitMaterialTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitMaterialTaskWithOptions(request, runtime);
}

/**
 * @summary Switches to a specified conversation.
 *
 * @description Creates an AI conversation through the Wanxiaozhi 2.0 interface.
 *
 * @param request SwitchAppConversationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SwitchAppConversationResponse
 */
SwitchAppConversationResponse Client::switchAppConversationWithOptions(const SwitchAppConversationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasBotId()) {
    query["BotId"] = request.getBotId();
  }

  if (!!request.hasTaskType()) {
    query["TaskType"] = request.getTaskType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SwitchAppConversation"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SwitchAppConversationResponse>();
}

/**
 * @summary Switches to a specified conversation.
 *
 * @description Creates an AI conversation through the Wanxiaozhi 2.0 interface.
 *
 * @param request SwitchAppConversationRequest
 * @return SwitchAppConversationResponse
 */
SwitchAppConversationResponse Client::switchAppConversation(const SwitchAppConversationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return switchAppConversationWithOptions(request, runtime);
}

/**
 * @summary Synchronizes partner application instances.
 *
 * @param tmpReq SyncAppInstanceForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SyncAppInstanceForPartnerResponse
 */
SyncAppInstanceForPartnerResponse Client::syncAppInstanceForPartnerWithOptions(const SyncAppInstanceForPartnerRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SyncAppInstanceForPartnerShrinkRequest request = SyncAppInstanceForPartnerShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAppInstance()) {
    request.setAppInstanceShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAppInstance(), "AppInstance", "json"));
  }

  json query = {};
  if (!!request.hasAppInstanceShrink()) {
    query["AppInstance"] = request.getAppInstanceShrink();
  }

  if (!!request.hasEventType()) {
    query["EventType"] = request.getEventType();
  }

  if (!!request.hasOperator()) {
    query["Operator"] = request.getOperator();
  }

  if (!!request.hasSourceBizId()) {
    query["SourceBizId"] = request.getSourceBizId();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SyncAppInstanceForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SyncAppInstanceForPartnerResponse>();
}

/**
 * @summary Synchronizes partner application instances.
 *
 * @param request SyncAppInstanceForPartnerRequest
 * @return SyncAppInstanceForPartnerResponse
 */
SyncAppInstanceForPartnerResponse Client::syncAppInstanceForPartner(const SyncAppInstanceForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return syncAppInstanceForPartnerWithOptions(request, runtime);
}

/**
 * @summary Translates a channel draft.
 *
 * @description Translates a channel draft.
 *
 * @param request TranslateChannelDraftRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TranslateChannelDraftResponse
 */
TranslateChannelDraftResponse Client::translateChannelDraftWithOptions(const TranslateChannelDraftRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDraftId()) {
    query["DraftId"] = request.getDraftId();
  }

  if (!!request.hasExpectedWebsiteDraftVersion()) {
    query["ExpectedWebsiteDraftVersion"] = request.getExpectedWebsiteDraftVersion();
  }

  if (!!request.hasWebsiteId()) {
    query["WebsiteId"] = request.getWebsiteId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TranslateChannelDraft"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TranslateChannelDraftResponse>();
}

/**
 * @summary Translates a channel draft.
 *
 * @description Translates a channel draft.
 *
 * @param request TranslateChannelDraftRequest
 * @return TranslateChannelDraftResponse
 */
TranslateChannelDraftResponse Client::translateChannelDraft(const TranslateChannelDraftRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return translateChannelDraftWithOptions(request, runtime);
}

/**
 * @summary Unbinds a domain name from a website and deletes the related DNS records.
 *
 * @param request UnbindAppDomainRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnbindAppDomainResponse
 */
UnbindAppDomainResponse Client::unbindAppDomainWithOptions(const UnbindAppDomainRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDomainName()) {
    query["DomainName"] = request.getDomainName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UnbindAppDomain"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnbindAppDomainResponse>();
}

/**
 * @summary Unbinds a domain name from a website and deletes the related DNS records.
 *
 * @param request UnbindAppDomainRequest
 * @return UnbindAppDomainResponse
 */
UnbindAppDomainResponse Client::unbindAppDomain(const UnbindAppDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unbindAppDomainWithOptions(request, runtime);
}

/**
 * @summary Uninstalls an application plug-in from the current user account.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request UninstallAppPluginRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UninstallAppPluginResponse
 */
UninstallAppPluginResponse Client::uninstallAppPluginWithOptions(const UninstallAppPluginRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPluginId()) {
    query["PluginId"] = request.getPluginId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UninstallAppPlugin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UninstallAppPluginResponse>();
}

/**
 * @summary Uninstalls an application plug-in from the current user account.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request UninstallAppPluginRequest
 * @return UninstallAppPluginResponse
 */
UninstallAppPluginResponse Client::uninstallAppPlugin(const UninstallAppPluginRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return uninstallAppPluginWithOptions(request, runtime);
}

/**
 * @summary Updates the message content.
 *
 * @description The API operation for querying the AI conversation history in Wanxiaozhi 2.0.
 *
 * @param request UpdateAppChatMessageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAppChatMessageResponse
 */
UpdateAppChatMessageResponse Client::updateAppChatMessageWithOptions(const UpdateAppChatMessageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddedMetaData()) {
    query["AddedMetaData"] = request.getAddedMetaData();
  }

  if (!!request.hasContent()) {
    query["Content"] = request.getContent();
  }

  if (!!request.hasConversationId()) {
    query["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasMessageId()) {
    query["MessageId"] = request.getMessageId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAppChatMessage"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAppChatMessageResponse>();
}

/**
 * @summary Updates the message content.
 *
 * @description The API operation for querying the AI conversation history in Wanxiaozhi 2.0.
 *
 * @param request UpdateAppChatMessageRequest
 * @return UpdateAppChatMessageResponse
 */
UpdateAppChatMessageResponse Client::updateAppChatMessage(const UpdateAppChatMessageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAppChatMessageWithOptions(request, runtime);
}

/**
 * @summary Edits JSX code.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request UpdateAppCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAppCodeResponse
 */
UpdateAppCodeResponse Client::updateAppCodeWithOptions(const UpdateAppCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContent()) {
    query["Content"] = request.getContent();
  }

  if (!!request.hasConversationId()) {
    query["ConversationId"] = request.getConversationId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAppCode"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAppCodeResponse>();
}

/**
 * @summary Edits JSX code.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request UpdateAppCodeRequest
 * @return UpdateAppCodeResponse
 */
UpdateAppCodeResponse Client::updateAppCode(const UpdateAppCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAppCodeWithOptions(request, runtime);
}

/**
 * @summary Updates site content.
 *
 * @param tmpReq UpdateAppDatabaseRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAppDatabaseRecordResponse
 */
UpdateAppDatabaseRecordResponse Client::updateAppDatabaseRecordWithOptions(const UpdateAppDatabaseRecordRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateAppDatabaseRecordShrinkRequest request = UpdateAppDatabaseRecordShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasPatch()) {
    request.setPatchShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPatch(), "Patch", "json"));
  }

  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasExpectedRevision()) {
    query["ExpectedRevision"] = request.getExpectedRevision();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasTable()) {
    query["Table"] = request.getTable();
  }

  json body = {};
  if (!!request.hasPatchShrink()) {
    body["Patch"] = request.getPatchShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAppDatabaseRecord"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAppDatabaseRecordResponse>();
}

/**
 * @summary Updates site content.
 *
 * @param request UpdateAppDatabaseRecordRequest
 * @return UpdateAppDatabaseRecordResponse
 */
UpdateAppDatabaseRecordResponse Client::updateAppDatabaseRecord(const UpdateAppDatabaseRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAppDatabaseRecordWithOptions(request, runtime);
}

/**
 * @summary Updates a file.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request UpdateAppFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAppFileResponse
 */
UpdateAppFileResponse Client::updateAppFileWithOptions(const UpdateAppFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContent()) {
    query["Content"] = request.getContent();
  }

  if (!!request.hasConversationId()) {
    query["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasFilePath()) {
    query["FilePath"] = request.getFilePath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAppFile"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAppFileResponse>();
}

/**
 * @summary Updates a file.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request UpdateAppFileRequest
 * @return UpdateAppFileResponse
 */
UpdateAppFileResponse Client::updateAppFile(const UpdateAppFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAppFileWithOptions(request, runtime);
}

/**
 * @summary Changes the specifications of a website builder instance.
 *
 * @description Queries the application instance information.
 *
 * @param tmpReq UpdateAppInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAppInstanceResponse
 */
UpdateAppInstanceResponse Client::updateAppInstanceWithOptions(const UpdateAppInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateAppInstanceShrinkRequest request = UpdateAppInstanceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "Tags", "json"));
  }

  json query = {};
  if (!!request.hasApplicationType()) {
    query["ApplicationType"] = request.getApplicationType();
  }

  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDeployArea()) {
    query["DeployArea"] = request.getDeployArea();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasExtend()) {
    query["Extend"] = request.getExtend();
  }

  if (!!request.hasIconUrl()) {
    query["IconUrl"] = request.getIconUrl();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPaymentType()) {
    query["PaymentType"] = request.getPaymentType();
  }

  if (!!request.hasSiteVersion()) {
    query["SiteVersion"] = request.getSiteVersion();
  }

  if (!!request.hasThumbnailUrl()) {
    query["ThumbnailUrl"] = request.getThumbnailUrl();
  }

  json body = {};
  if (!!request.hasResourceGroupId()) {
    body["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTagsShrink()) {
    body["Tags"] = request.getTagsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAppInstance"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAppInstanceResponse>();
}

/**
 * @summary Changes the specifications of a website builder instance.
 *
 * @description Queries the application instance information.
 *
 * @param request UpdateAppInstanceRequest
 * @return UpdateAppInstanceResponse
 */
UpdateAppInstanceResponse Client::updateAppInstance(const UpdateAppInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAppInstanceWithOptions(request, runtime);
}

/**
 * @summary Updates an application plug-in.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request UpdateAppPluginRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAppPluginResponse
 */
UpdateAppPluginResponse Client::updateAppPluginWithOptions(const UpdateAppPluginRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategory()) {
    query["Category"] = request.getCategory();
  }

  if (!!request.hasConfigItems()) {
    query["ConfigItems"] = request.getConfigItems();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasExtend()) {
    query["Extend"] = request.getExtend();
  }

  if (!!request.hasHooks()) {
    query["Hooks"] = request.getHooks();
  }

  if (!!request.hasIcon()) {
    query["Icon"] = request.getIcon();
  }

  if (!!request.hasPluginId()) {
    query["PluginId"] = request.getPluginId();
  }

  if (!!request.hasPluginName()) {
    query["PluginName"] = request.getPluginName();
  }

  if (!!request.hasPluginVersion()) {
    query["PluginVersion"] = request.getPluginVersion();
  }

  if (!!request.hasSkillHeader()) {
    query["SkillHeader"] = request.getSkillHeader();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasVisibility()) {
    query["Visibility"] = request.getVisibility();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAppPlugin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAppPluginResponse>();
}

/**
 * @summary Updates an application plug-in.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request UpdateAppPluginRequest
 * @return UpdateAppPluginResponse
 */
UpdateAppPluginResponse Client::updateAppPlugin(const UpdateAppPluginRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAppPluginWithOptions(request, runtime);
}

/**
 * @summary Updates the SEO index status.
 *
 * @description Wanxiaozhi 2.0 AI conversation.
 *
 * @param request UpdateAppSeoStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAppSeoStatusResponse
 */
UpdateAppSeoStatusResponse Client::updateAppSeoStatusWithOptions(const UpdateAppSeoStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasSeAuthInfo()) {
    query["SeAuthInfo"] = request.getSeAuthInfo();
  }

  if (!!request.hasSeIndexStatus()) {
    query["SeIndexStatus"] = request.getSeIndexStatus();
  }

  if (!!request.hasSeType()) {
    query["SeType"] = request.getSeType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAppSeoStatus"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAppSeoStatusResponse>();
}

/**
 * @summary Updates the SEO index status.
 *
 * @description Wanxiaozhi 2.0 AI conversation.
 *
 * @param request UpdateAppSeoStatusRequest
 * @return UpdateAppSeoStatusResponse
 */
UpdateAppSeoStatusResponse Client::updateAppSeoStatus(const UpdateAppSeoStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAppSeoStatusWithOptions(request, runtime);
}

/**
 * @summary Updates the Supabase authentication configuration.
 *
 * @description Queries the Supabase instance authentication configuration information corresponding to a resource.
 *
 * @param request UpdateAppSupabaseAuthConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAppSupabaseAuthConfigResponse
 */
UpdateAppSupabaseAuthConfigResponse Client::updateAppSupabaseAuthConfigWithOptions(const UpdateAppSupabaseAuthConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasConfigsJson()) {
    query["ConfigsJson"] = request.getConfigsJson();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAppSupabaseAuthConfig"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAppSupabaseAuthConfigResponse>();
}

/**
 * @summary Updates the Supabase authentication configuration.
 *
 * @description Queries the Supabase instance authentication configuration information corresponding to a resource.
 *
 * @param request UpdateAppSupabaseAuthConfigRequest
 * @return UpdateAppSupabaseAuthConfigResponse
 */
UpdateAppSupabaseAuthConfigResponse Client::updateAppSupabaseAuthConfig(const UpdateAppSupabaseAuthConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAppSupabaseAuthConfigWithOptions(request, runtime);
}

/**
 * @summary Updates a Supabase key.
 *
 * @description The Supabase instance information corresponding to the operated resource.
 *
 * @param request UpdateAppSupabaseSecretRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAppSupabaseSecretResponse
 */
UpdateAppSupabaseSecretResponse Client::updateAppSupabaseSecretWithOptions(const UpdateAppSupabaseSecretRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasSecretKey()) {
    query["SecretKey"] = request.getSecretKey();
  }

  if (!!request.hasSecretName()) {
    query["SecretName"] = request.getSecretName();
  }

  if (!!request.hasSecretType()) {
    query["SecretType"] = request.getSecretType();
  }

  if (!!request.hasSecretValue()) {
    query["SecretValue"] = request.getSecretValue();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAppSupabaseSecret"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAppSupabaseSecretResponse>();
}

/**
 * @summary Updates a Supabase key.
 *
 * @description The Supabase instance information corresponding to the operated resource.
 *
 * @param request UpdateAppSupabaseSecretRequest
 * @return UpdateAppSupabaseSecretResponse
 */
UpdateAppSupabaseSecretResponse Client::updateAppSupabaseSecret(const UpdateAppSupabaseSecretRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAppSupabaseSecretWithOptions(request, runtime);
}

/**
 * @summary Updates the intelligent translation configuration for an application.
 *
 * @description Updates the AutoTranslate configuration for a website. This includes the switch, source language, target language list, display mode, target selector, and crawler skip switch. When translation is enabled, sourceLanguage and targetLanguages are required. After saving, the platform automatically refreshes the website translation configuration. When disabled, only the switch is turned off and the existing configuration is retained. The caller must be the account that owns the application instance corresponding to the BizId.
 *
 * @param tmpReq UpdateAppTranslateConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAppTranslateConfigResponse
 */
UpdateAppTranslateConfigResponse Client::updateAppTranslateConfigWithOptions(const UpdateAppTranslateConfigRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateAppTranslateConfigShrinkRequest request = UpdateAppTranslateConfigShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTargetLanguages()) {
    request.setTargetLanguagesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTargetLanguages(), "TargetLanguages", "json"));
  }

  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDisplayMode()) {
    query["DisplayMode"] = request.getDisplayMode();
  }

  if (!!request.hasEnabled()) {
    query["Enabled"] = request.getEnabled();
  }

  if (!!request.hasSkipBotTranslate()) {
    query["SkipBotTranslate"] = request.getSkipBotTranslate();
  }

  if (!!request.hasSourceLanguage()) {
    query["SourceLanguage"] = request.getSourceLanguage();
  }

  if (!!request.hasTargetLanguagesShrink()) {
    query["TargetLanguages"] = request.getTargetLanguagesShrink();
  }

  if (!!request.hasTargetSelector()) {
    query["TargetSelector"] = request.getTargetSelector();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAppTranslateConfig"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAppTranslateConfigResponse>();
}

/**
 * @summary Updates the intelligent translation configuration for an application.
 *
 * @description Updates the AutoTranslate configuration for a website. This includes the switch, source language, target language list, display mode, target selector, and crawler skip switch. When translation is enabled, sourceLanguage and targetLanguages are required. After saving, the platform automatically refreshes the website translation configuration. When disabled, only the switch is turned off and the existing configuration is retained. The caller must be the account that owns the application instance corresponding to the BizId.
 *
 * @param request UpdateAppTranslateConfigRequest
 * @return UpdateAppTranslateConfigResponse
 */
UpdateAppTranslateConfigResponse Client::updateAppTranslateConfig(const UpdateAppTranslateConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAppTranslateConfigWithOptions(request, runtime);
}

/**
 * @summary Updates the binding information of a mini program.
 *
 * @param request UpdateMiniAppBindingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMiniAppBindingResponse
 */
UpdateMiniAppBindingResponse Client::updateMiniAppBindingWithOptions(const UpdateMiniAppBindingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasChannel()) {
    query["Channel"] = request.getChannel();
  }

  if (!!request.hasSettingKey()) {
    query["SettingKey"] = request.getSettingKey();
  }

  if (!!request.hasSettingValue()) {
    query["SettingValue"] = request.getSettingValue();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateMiniAppBinding"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMiniAppBindingResponse>();
}

/**
 * @summary Updates the binding information of a mini program.
 *
 * @param request UpdateMiniAppBindingRequest
 * @return UpdateMiniAppBindingResponse
 */
UpdateMiniAppBindingResponse Client::updateMiniAppBinding(const UpdateMiniAppBindingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateMiniAppBindingWithOptions(request, runtime);
}

/**
 * @summary Updates an organizational unit.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request UpdateRbacOrgUnitRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateRbacOrgUnitResponse
 */
UpdateRbacOrgUnitResponse Client::updateRbacOrgUnitWithOptions(const UpdateRbacOrgUnitRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasOrgUnitData()) {
    query["OrgUnitData"] = request.getOrgUnitData();
  }

  if (!!request.hasOrgUnitId()) {
    query["OrgUnitId"] = request.getOrgUnitId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateRbacOrgUnit"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateRbacOrgUnitResponse>();
}

/**
 * @summary Updates an organizational unit.
 *
 * @description Retrieves the configuration information of the code generation plugin.
 *
 * @param request UpdateRbacOrgUnitRequest
 * @return UpdateRbacOrgUnitResponse
 */
UpdateRbacOrgUnitResponse Client::updateRbacOrgUnit(const UpdateRbacOrgUnitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateRbacOrgUnitWithOptions(request, runtime);
}

/**
 * @summary Updates an RBAC role.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request UpdateRbacRoleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateRbacRoleResponse
 */
UpdateRbacRoleResponse Client::updateRbacRoleWithOptions(const UpdateRbacRoleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasRoleData()) {
    query["RoleData"] = request.getRoleData();
  }

  if (!!request.hasRoleId()) {
    query["RoleId"] = request.getRoleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateRbacRole"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateRbacRoleResponse>();
}

/**
 * @summary Updates an RBAC role.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request UpdateRbacRoleRequest
 * @return UpdateRbacRoleResponse
 */
UpdateRbacRoleResponse Client::updateRbacRole(const UpdateRbacRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateRbacRoleWithOptions(request, runtime);
}

/**
 * @summary Uploads an application plug-in version.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request UploadAppPluginVersionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UploadAppPluginVersionResponse
 */
UploadAppPluginVersionResponse Client::uploadAppPluginVersionWithOptions(const UploadAppPluginVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChangelog()) {
    query["Changelog"] = request.getChangelog();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasDownloadUrl()) {
    query["DownloadUrl"] = request.getDownloadUrl();
  }

  if (!!request.hasExtend()) {
    query["Extend"] = request.getExtend();
  }

  if (!!request.hasOssKey()) {
    query["OssKey"] = request.getOssKey();
  }

  if (!!request.hasPluginId()) {
    query["PluginId"] = request.getPluginId();
  }

  if (!!request.hasPluginVersion()) {
    query["PluginVersion"] = request.getPluginVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UploadAppPluginVersion"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UploadAppPluginVersionResponse>();
}

/**
 * @summary Uploads an application plug-in version.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request UploadAppPluginVersionRequest
 * @return UploadAppPluginVersionResponse
 */
UploadAppPluginVersionResponse Client::uploadAppPluginVersion(const UploadAppPluginVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return uploadAppPluginVersionWithOptions(request, runtime);
}

/**
 * @summary Uploads a file to the root directory of a site.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request UploadAppSiteValidationFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UploadAppSiteValidationFileResponse
 */
UploadAppSiteValidationFileResponse Client::uploadAppSiteValidationFileWithOptions(const UploadAppSiteValidationFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasFile()) {
    query["File"] = request.getFile();
  }

  if (!!request.hasFileContent()) {
    query["FileContent"] = request.getFileContent();
  }

  if (!!request.hasFileType()) {
    query["FileType"] = request.getFileType();
  }

  if (!!request.hasSiteHost()) {
    query["SiteHost"] = request.getSiteHost();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UploadAppSiteValidationFile"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UploadAppSiteValidationFileResponse>();
}

/**
 * @summary Uploads a file to the root directory of a site.
 *
 * @description Retrieves the configuration information of the code generation plug-in.
 *
 * @param request UploadAppSiteValidationFileRequest
 * @return UploadAppSiteValidationFileResponse
 */
UploadAppSiteValidationFileResponse Client::uploadAppSiteValidationFile(const UploadAppSiteValidationFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return uploadAppSiteValidationFileWithOptions(request, runtime);
}

/**
 * @summary Uploads an asset file.
 *
 * @description The Supabase instance information corresponding to the resource.
 *
 * @param request UploadMaterialFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UploadMaterialFileResponse
 */
UploadMaterialFileResponse Client::uploadMaterialFileWithOptions(const UploadMaterialFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasDirectoryId()) {
    query["DirectoryId"] = request.getDirectoryId();
  }

  if (!!request.hasFileUrl()) {
    query["FileUrl"] = request.getFileUrl();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOssKey()) {
    query["OssKey"] = request.getOssKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UploadMaterialFile"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UploadMaterialFileResponse>();
}

/**
 * @summary Uploads an asset file.
 *
 * @description The Supabase instance information corresponding to the resource.
 *
 * @param request UploadMaterialFileRequest
 * @return UploadMaterialFileResponse
 */
UploadMaterialFileResponse Client::uploadMaterialFile(const UploadMaterialFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return uploadMaterialFileWithOptions(request, runtime);
}

/**
 * @summary Uploads a material file as an administrator (AI-generated).
 *
 * @description The Supabase instance information corresponding to the operation resource.
 *
 * @param request UploadMaterialFileForAdminRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UploadMaterialFileForAdminResponse
 */
UploadMaterialFileForAdminResponse Client::uploadMaterialFileForAdminWithOptions(const UploadMaterialFileForAdminRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBelongId()) {
    query["BelongId"] = request.getBelongId();
  }

  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasFileUrl()) {
    query["FileUrl"] = request.getFileUrl();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UploadMaterialFileForAdmin"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UploadMaterialFileForAdminResponse>();
}

/**
 * @summary Uploads a material file as an administrator (AI-generated).
 *
 * @description The Supabase instance information corresponding to the operation resource.
 *
 * @param request UploadMaterialFileForAdminRequest
 * @return UploadMaterialFileForAdminResponse
 */
UploadMaterialFileForAdminResponse Client::uploadMaterialFileForAdmin(const UploadMaterialFileForAdminRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return uploadMaterialFileForAdminWithOptions(request, runtime);
}

/**
 * @summary Sends, resends, or verifies an SMS verification code based on the logon flow. Issues a workbench session for the current site upon successful verification.
 *
 * @description Only authorized partner services can call this operation. BizId and AppId must be bound in the current environment. In flow mode, submit Step and ExpectedGeneration according to Flow.Next, and retain the BrowserBinding used at initiation. In compatibility mode, use ChallengeId and Proof to complete verification. Retain the ClientToken for retries of the same operation. Keep the returned SessionRef secure.
 *
 * @param tmpReq VerifyAppInstanceLoginForPartnerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifyAppInstanceLoginForPartnerResponse
 */
VerifyAppInstanceLoginForPartnerResponse Client::verifyAppInstanceLoginForPartnerWithOptions(const VerifyAppInstanceLoginForPartnerRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  VerifyAppInstanceLoginForPartnerShrinkRequest request = VerifyAppInstanceLoginForPartnerShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasInput()) {
    request.setInputShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInput(), "Input", "json"));
  }

  if (!!tmpReq.hasProof()) {
    request.setProofShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getProof(), "Proof", "json"));
  }

  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasBrowserBinding()) {
    query["BrowserBinding"] = request.getBrowserBinding();
  }

  if (!!request.hasChallengeId()) {
    query["ChallengeId"] = request.getChallengeId();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasContractVersion()) {
    query["ContractVersion"] = request.getContractVersion();
  }

  if (!!request.hasExpectedGeneration()) {
    query["ExpectedGeneration"] = request.getExpectedGeneration();
  }

  if (!!request.hasFlowId()) {
    query["FlowId"] = request.getFlowId();
  }

  if (!!request.hasInputShrink()) {
    query["Input"] = request.getInputShrink();
  }

  if (!!request.hasLoginAttemptId()) {
    query["LoginAttemptId"] = request.getLoginAttemptId();
  }

  if (!!request.hasMethod()) {
    query["Method"] = request.getMethod();
  }

  if (!!request.hasProofShrink()) {
    query["Proof"] = request.getProofShrink();
  }

  if (!!request.hasRemember()) {
    query["Remember"] = request.getRemember();
  }

  if (!!request.hasStep()) {
    query["Step"] = request.getStep();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "VerifyAppInstanceLoginForPartner"},
    {"version" , "2025-04-29"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifyAppInstanceLoginForPartnerResponse>();
}

/**
 * @summary Sends, resends, or verifies an SMS verification code based on the logon flow. Issues a workbench session for the current site upon successful verification.
 *
 * @description Only authorized partner services can call this operation. BizId and AppId must be bound in the current environment. In flow mode, submit Step and ExpectedGeneration according to Flow.Next, and retain the BrowserBinding used at initiation. In compatibility mode, use ChallengeId and Proof to complete verification. Retain the ClientToken for retries of the same operation. Keep the returned SessionRef secure.
 *
 * @param request VerifyAppInstanceLoginForPartnerRequest
 * @return VerifyAppInstanceLoginForPartnerResponse
 */
VerifyAppInstanceLoginForPartnerResponse Client::verifyAppInstanceLoginForPartner(const VerifyAppInstanceLoginForPartnerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return verifyAppInstanceLoginForPartnerWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429