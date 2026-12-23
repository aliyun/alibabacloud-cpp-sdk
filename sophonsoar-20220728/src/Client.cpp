#include <darabonba/Core.hpp>
#include <alibabacloud/Sophonsoar20220728.hpp>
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
using namespace AlibabaCloud::Sophonsoar20220728::Models;
namespace AlibabaCloud
{
namespace Sophonsoar20220728
{

AlibabaCloud::Sophonsoar20220728::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "sophonsoar";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"public" , "sophonsoar.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("sophonsoar", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Compares the configuration information of two published versions of a playbook.
 *
 * @param request ComparePlaybooksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ComparePlaybooksResponse
 */
ComparePlaybooksResponse Client::comparePlaybooksWithOptions(const ComparePlaybooksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasNewPlaybookReleaseId()) {
    query["NewPlaybookReleaseId"] = request.getNewPlaybookReleaseId();
  }

  if (!!request.hasOldPlaybookReleaseId()) {
    query["OldPlaybookReleaseId"] = request.getOldPlaybookReleaseId();
  }

  if (!!request.hasPlaybookUuid()) {
    query["PlaybookUuid"] = request.getPlaybookUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ComparePlaybooks"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ComparePlaybooksResponse>();
}

/**
 * @summary Compares the configuration information of two published versions of a playbook.
 *
 * @param request ComparePlaybooksRequest
 * @return ComparePlaybooksResponse
 */
ComparePlaybooksResponse Client::comparePlaybooks(const ComparePlaybooksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return comparePlaybooksWithOptions(request, runtime);
}

/**
 * @summary Converts the playbook flowchart configuration format from XML to X6. This operation is used for backward compatibility with historical data. Earlier versions used the XML format for playbook configuration, which was later changed to the X6 format.
 *
 * @description Before you use this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the Security Orchestration Automation Response (SOAR) product (threat analysis and response log ingestion traffic).
 *
 * @param request ConvertPlaybookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConvertPlaybookResponse
 */
ConvertPlaybookResponse Client::convertPlaybookWithOptions(const ConvertPlaybookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasRoleFor()) {
    query["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    query["RoleType"] = request.getRoleType();
  }

  json body = {};
  if (!!request.hasTaskflow()) {
    body["Taskflow"] = request.getTaskflow();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ConvertPlaybook"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConvertPlaybookResponse>();
}

/**
 * @summary Converts the playbook flowchart configuration format from XML to X6. This operation is used for backward compatibility with historical data. Earlier versions used the XML format for playbook configuration, which was later changed to the X6 format.
 *
 * @description Before you use this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the Security Orchestration Automation Response (SOAR) product (threat analysis and response log ingestion traffic).
 *
 * @param request ConvertPlaybookRequest
 * @return ConvertPlaybookResponse
 */
ConvertPlaybookResponse Client::convertPlaybook(const ConvertPlaybookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return convertPlaybookWithOptions(request, runtime);
}

/**
 * @summary Copies a playbook.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request CopyPlaybookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CopyPlaybookResponse
 */
CopyPlaybookResponse Client::copyPlaybookWithOptions(const CopyPlaybookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasRoleFor()) {
    query["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    query["RoleType"] = request.getRoleType();
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["DisplayName"] = request.getDisplayName();
  }

  if (!!request.hasReleaseVersion()) {
    body["ReleaseVersion"] = request.getReleaseVersion();
  }

  if (!!request.hasSourcePlaybookUuid()) {
    body["SourcePlaybookUuid"] = request.getSourcePlaybookUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CopyPlaybook"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CopyPlaybookResponse>();
}

/**
 * @summary Copies a playbook.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request CopyPlaybookRequest
 * @return CopyPlaybookResponse
 */
CopyPlaybookResponse Client::copyPlaybook(const CopyPlaybookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return copyPlaybookWithOptions(request, runtime);
}

/**
 * @summary Creates an initialized playbook.
 *
 * @param request CreatePlaybookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePlaybookResponse
 */
CreatePlaybookResponse Client::createPlaybookWithOptions(const CreatePlaybookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["DisplayName"] = request.getDisplayName();
  }

  if (!!request.hasInputParams()) {
    body["InputParams"] = request.getInputParams();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasOutputParams()) {
    body["OutputParams"] = request.getOutputParams();
  }

  if (!!request.hasTaskflowType()) {
    body["TaskflowType"] = request.getTaskflowType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreatePlaybook"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePlaybookResponse>();
}

/**
 * @summary Creates an initialized playbook.
 *
 * @param request CreatePlaybookRequest
 * @return CreatePlaybookResponse
 */
CreatePlaybookResponse Client::createPlaybook(const CreatePlaybookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createPlaybookWithOptions(request, runtime);
}

/**
 * @summary Debugs a playbook.
 *
 * @param request DebugPlaybookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DebugPlaybookResponse
 */
DebugPlaybookResponse Client::debugPlaybookWithOptions(const DebugPlaybookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasPlaybookUuid()) {
    body["PlaybookUuid"] = request.getPlaybookUuid();
  }

  if (!!request.hasRecord()) {
    body["Record"] = request.getRecord();
  }

  if (!!request.hasTaskflow()) {
    body["Taskflow"] = request.getTaskflow();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DebugPlaybook"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DebugPlaybookResponse>();
}

/**
 * @summary Debugs a playbook.
 *
 * @param request DebugPlaybookRequest
 * @return DebugPlaybookResponse
 */
DebugPlaybookResponse Client::debugPlaybook(const DebugPlaybookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return debugPlaybookWithOptions(request, runtime);
}

/**
 * @summary Deletes the asset information of a component configuration.
 *
 * @param request DeleteComponentAssetRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteComponentAssetResponse
 */
DeleteComponentAssetResponse Client::deleteComponentAssetWithOptions(const DeleteComponentAssetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAssetId()) {
    query["AssetId"] = request.getAssetId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteComponentAsset"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteComponentAssetResponse>();
}

/**
 * @summary Deletes the asset information of a component configuration.
 *
 * @param request DeleteComponentAssetRequest
 * @return DeleteComponentAssetResponse
 */
DeleteComponentAssetResponse Client::deleteComponentAsset(const DeleteComponentAssetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteComponentAssetWithOptions(request, runtime);
}

/**
 * @summary Deletes a specified custom playbook.
 *
 * @param request DeletePlaybookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePlaybookResponse
 */
DeletePlaybookResponse Client::deletePlaybookWithOptions(const DeletePlaybookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasPlaybookUuid()) {
    body["PlaybookUuid"] = request.getPlaybookUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeletePlaybook"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePlaybookResponse>();
}

/**
 * @summary Deletes a specified custom playbook.
 *
 * @param request DeletePlaybookRequest
 * @return DeletePlaybookResponse
 */
DeletePlaybookResponse Client::deletePlaybook(const DeletePlaybookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deletePlaybookWithOptions(request, runtime);
}

/**
 * @summary Queries the API operations of the cloud service.
 *
 * @description 请确保在使用该接口前，已充分了解响应编排产品（即威胁分析与响应日志接入流量）的收费方式和[价格](https://www.aliyun.com/price/product#/sas/detail/sas)。
 *
 * @param request DescribeApiListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeApiListResponse
 */
DescribeApiListResponse Client::describeApiListWithOptions(const DescribeApiListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasRoleFor()) {
    query["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    query["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeApiList"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeApiListResponse>();
}

/**
 * @summary Queries the API operations of the cloud service.
 *
 * @description 请确保在使用该接口前，已充分了解响应编排产品（即威胁分析与响应日志接入流量）的收费方式和[价格](https://www.aliyun.com/price/product#/sas/detail/sas)。
 *
 * @param request DescribeApiListRequest
 * @return DescribeApiListResponse
 */
DescribeApiListResponse Client::describeApiList(const DescribeApiListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeApiListWithOptions(request, runtime);
}

/**
 * @summary Retrieves the asset metadata of a component, which specifies the fields that constitute the asset information.
 *
 * @description Before you call this operation, you must activate the Cloud Threat Detection and Response (CTDR) service in Security Center. You can obtain the component name by calling the DescribeComponentList operation. When you call this operation, you must provide the PlaybookUuid of the playbook.
 *
 * @param request DescribeComponentAssetFormRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeComponentAssetFormResponse
 */
DescribeComponentAssetFormResponse Client::describeComponentAssetFormWithOptions(const DescribeComponentAssetFormRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeComponentAssetForm"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeComponentAssetFormResponse>();
}

/**
 * @summary Retrieves the asset metadata of a component, which specifies the fields that constitute the asset information.
 *
 * @description Before you call this operation, you must activate the Cloud Threat Detection and Response (CTDR) service in Security Center. You can obtain the component name by calling the DescribeComponentList operation. When you call this operation, you must provide the PlaybookUuid of the playbook.
 *
 * @param request DescribeComponentAssetFormRequest
 * @return DescribeComponentAssetFormResponse
 */
DescribeComponentAssetFormResponse Client::describeComponentAssetForm(const DescribeComponentAssetFormRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeComponentAssetFormWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of assets for a specified component.
 *
 * @param request DescribeComponentAssetsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeComponentAssetsResponse
 */
DescribeComponentAssetsResponse Client::describeComponentAssetsWithOptions(const DescribeComponentAssetsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeComponentAssets"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeComponentAssetsResponse>();
}

/**
 * @summary Retrieves the list of assets for a specified component.
 *
 * @param request DescribeComponentAssetsRequest
 * @return DescribeComponentAssetsResponse
 */
DescribeComponentAssetsResponse Client::describeComponentAssets(const DescribeComponentAssetsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeComponentAssetsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of common components available to the user.
 *
 * @param request DescribeComponentListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeComponentListResponse
 */
DescribeComponentListResponse Client::describeComponentListWithOptions(const DescribeComponentListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeComponentList"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeComponentListResponse>();
}

/**
 * @summary Retrieves the list of common components available to the user.
 *
 * @param request DescribeComponentListRequest
 * @return DescribeComponentListResponse
 */
DescribeComponentListResponse Client::describeComponentList(const DescribeComponentListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeComponentListWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of predefined components available to the user.
 *
 * @param request DescribeComponentPlaybookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeComponentPlaybookResponse
 */
DescribeComponentPlaybookResponse Client::describeComponentPlaybookWithOptions(const DescribeComponentPlaybookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeComponentPlaybook"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeComponentPlaybookResponse>();
}

/**
 * @summary Retrieves the list of predefined components available to the user.
 *
 * @param request DescribeComponentPlaybookRequest
 * @return DescribeComponentPlaybookResponse
 */
DescribeComponentPlaybookResponse Client::describeComponentPlaybook(const DescribeComponentPlaybookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeComponentPlaybookWithOptions(request, runtime);
}

/**
 * @summary Retrieves the JavaScript file of a component for page rendering.
 *
 * @description When you call this operation, include the view type parameter RoleType in the request to specify the account scope of the query. A value of **0** indicates the current Alibaba Cloud account view, and **1** indicates the view of all accounts in the enterprise. This parameter is not listed in the request parameters. Explicitly pass this parameter with the values described above.
 *
 * @param request DescribeComponentsJsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeComponentsJsResponse
 */
DescribeComponentsJsResponse Client::describeComponentsJsWithOptions(const DescribeComponentsJsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeComponentsJs"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeComponentsJsResponse>();
}

/**
 * @summary Retrieves the JavaScript file of a component for page rendering.
 *
 * @description When you call this operation, include the view type parameter RoleType in the request to specify the account scope of the query. A value of **0** indicates the current Alibaba Cloud account view, and **1** indicates the view of all accounts in the enterprise. This parameter is not listed in the request parameters. Explicitly pass this parameter with the values described above.
 *
 * @param request DescribeComponentsJsRequest
 * @return DescribeComponentsJsResponse
 */
DescribeComponentsJsResponse Client::describeComponentsJs(const DescribeComponentsJsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeComponentsJsWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of deduplicated published playbook versions.
 *
 * @description When you call this operation, the request must include the RoleType parameter to specify the account scope for the query: **0** indicates the current Alibaba Cloud account view, and **1** indicates the view of all accounts in the enterprise. This parameter is not listed in the request parameters. Explicitly pass this parameter with one of the preceding values.
 *
 * @param request DescribeDistinctReleasesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDistinctReleasesResponse
 */
DescribeDistinctReleasesResponse Client::describeDistinctReleasesWithOptions(const DescribeDistinctReleasesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDistinctReleases"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDistinctReleasesResponse>();
}

/**
 * @summary Retrieves a list of deduplicated published playbook versions.
 *
 * @description When you call this operation, the request must include the RoleType parameter to specify the account scope for the query: **0** indicates the current Alibaba Cloud account view, and **1** indicates the view of all accounts in the enterprise. This parameter is not listed in the request parameters. Explicitly pass this parameter with one of the preceding values.
 *
 * @param request DescribeDistinctReleasesRequest
 * @return DescribeDistinctReleasesResponse
 */
DescribeDistinctReleasesResponse Client::describeDistinctReleases(const DescribeDistinctReleasesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDistinctReleasesWithOptions(request, runtime);
}

/**
 * @summary Retrieves the enumeration information required by the product.
 *
 * @param request DescribeEnumItemsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeEnumItemsResponse
 */
DescribeEnumItemsResponse Client::describeEnumItemsWithOptions(const DescribeEnumItemsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeEnumItems"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeEnumItemsResponse>();
}

/**
 * @summary Retrieves the enumeration information required by the product.
 *
 * @param request DescribeEnumItemsRequest
 * @return DescribeEnumItemsResponse
 */
DescribeEnumItemsResponse Client::describeEnumItems(const DescribeEnumItemsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeEnumItemsWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of executable playbooks for configuring an automatic response plan.
 *
 * @param request DescribeExecutePlaybooksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeExecutePlaybooksResponse
 */
DescribeExecutePlaybooksResponse Client::describeExecutePlaybooksWithOptions(const DescribeExecutePlaybooksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeExecutePlaybooks"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeExecutePlaybooksResponse>();
}

/**
 * @summary Retrieves a list of executable playbooks for configuring an automatic response plan.
 *
 * @param request DescribeExecutePlaybooksRequest
 * @return DescribeExecutePlaybooksResponse
 */
DescribeExecutePlaybooksResponse Client::describeExecutePlaybooks(const DescribeExecutePlaybooksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeExecutePlaybooksWithOptions(request, runtime);
}

/**
 * @summary Retrieves the global and general configuration information for the service.
 *
 * @description When you call this operation, the request must include the RoleType parameter to specify the account scope covered by the query. A value of **0** indicates the view of the current Alibaba Cloud account, and a value of **1** indicates the view of all accounts in the enterprise. This parameter is not listed separately in the request parameter list. Explicitly pass this parameter with the preceding values.
 *
 * @param request DescribeFieldRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeFieldResponse
 */
DescribeFieldResponse Client::describeFieldWithOptions(const DescribeFieldRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeField"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeFieldResponse>();
}

/**
 * @summary Retrieves the global and general configuration information for the service.
 *
 * @description When you call this operation, the request must include the RoleType parameter to specify the account scope covered by the query. A value of **0** indicates the view of the current Alibaba Cloud account, and a value of **1** indicates the view of all accounts in the enterprise. This parameter is not listed separately in the request parameter list. Explicitly pass this parameter with the preceding values.
 *
 * @param request DescribeFieldRequest
 * @return DescribeFieldResponse
 */
DescribeFieldResponse Client::describeField(const DescribeFieldRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeFieldWithOptions(request, runtime);
}

/**
 * @summary Retrieves the group list of Alibaba Cloud products.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request DescribeGroupProductionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGroupProductionsResponse
 */
DescribeGroupProductionsResponse Client::describeGroupProductionsWithOptions(const DescribeGroupProductionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeGroupProductions"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGroupProductionsResponse>();
}

/**
 * @summary Retrieves the group list of Alibaba Cloud products.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request DescribeGroupProductionsRequest
 * @return DescribeGroupProductionsResponse
 */
DescribeGroupProductionsResponse Client::describeGroupProductions(const DescribeGroupProductionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGroupProductionsWithOptions(request, runtime);
}

/**
 * @summary Dynamically generates the output schema information for each node of a playbook based on the latest execution record.
 *
 * @param request DescribeLatestRecordSchemaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeLatestRecordSchemaResponse
 */
DescribeLatestRecordSchemaResponse Client::describeLatestRecordSchemaWithOptions(const DescribeLatestRecordSchemaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeLatestRecordSchema"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeLatestRecordSchemaResponse>();
}

/**
 * @summary Dynamically generates the output schema information for each node of a playbook based on the latest execution record.
 *
 * @param request DescribeLatestRecordSchemaRequest
 * @return DescribeLatestRecordSchemaResponse
 */
DescribeLatestRecordSchemaResponse Client::describeLatestRecordSchema(const DescribeLatestRecordSchemaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeLatestRecordSchemaWithOptions(request, runtime);
}

/**
 * @summary Returns the reference paths for component inputs in a playbook orchestration.
 *
 * @param request DescribeNodeParamTagsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeNodeParamTagsResponse
 */
DescribeNodeParamTagsResponse Client::describeNodeParamTagsWithOptions(const DescribeNodeParamTagsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeNodeParamTags"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeNodeParamTagsResponse>();
}

/**
 * @summary Returns the reference paths for component inputs in a playbook orchestration.
 *
 * @param request DescribeNodeParamTagsRequest
 * @return DescribeNodeParamTagsResponse
 */
DescribeNodeParamTagsResponse Client::describeNodeParamTags(const DescribeNodeParamTagsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeNodeParamTagsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of notification message templates.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request DescribeNotifyTemplateListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeNotifyTemplateListResponse
 */
DescribeNotifyTemplateListResponse Client::describeNotifyTemplateListWithOptions(const DescribeNotifyTemplateListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeNotifyTemplateList"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeNotifyTemplateListResponse>();
}

/**
 * @summary Queries the list of notification message templates.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request DescribeNotifyTemplateListRequest
 * @return DescribeNotifyTemplateListResponse
 */
DescribeNotifyTemplateListResponse Client::describeNotifyTemplateList(const DescribeNotifyTemplateListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeNotifyTemplateListWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a product API.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request DescribeOpenApiInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOpenApiInfoResponse
 */
DescribeOpenApiInfoResponse Client::describeOpenApiInfoWithOptions(const DescribeOpenApiInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeOpenApiInfo"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOpenApiInfoResponse>();
}

/**
 * @summary Retrieves the details of a product API.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request DescribeOpenApiInfoRequest
 * @return DescribeOpenApiInfoResponse
 */
DescribeOpenApiInfoResponse Client::describeOpenApiInfo(const DescribeOpenApiInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOpenApiInfoWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of API operations for a product.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request DescribeOpenApiListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOpenApiListResponse
 */
DescribeOpenApiListResponse Client::describeOpenApiListWithOptions(const DescribeOpenApiListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeOpenApiList"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOpenApiListResponse>();
}

/**
 * @summary Retrieves the list of API operations for a product.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request DescribeOpenApiListRequest
 * @return DescribeOpenApiListResponse
 */
DescribeOpenApiListResponse Client::describeOpenApiList(const DescribeOpenApiListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOpenApiListWithOptions(request, runtime);
}

/**
 * @summary Retrieves the XML configuration information of a playbook.
 *
 * @param request DescribePlaybookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePlaybookResponse
 */
DescribePlaybookResponse Client::describePlaybookWithOptions(const DescribePlaybookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePlaybook"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePlaybookResponse>();
}

/**
 * @summary Retrieves the XML configuration information of a playbook.
 *
 * @param request DescribePlaybookRequest
 * @return DescribePlaybookResponse
 */
DescribePlaybookResponse Client::describePlaybook(const DescribePlaybookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePlaybookWithOptions(request, runtime);
}

/**
 * @summary Retrieves the configuration information of the input and output parameters for a playbook.
 *
 * @param request DescribePlaybookInputOutputRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePlaybookInputOutputResponse
 */
DescribePlaybookInputOutputResponse Client::describePlaybookInputOutputWithOptions(const DescribePlaybookInputOutputRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePlaybookInputOutput"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePlaybookInputOutputResponse>();
}

/**
 * @summary Retrieves the configuration information of the input and output parameters for a playbook.
 *
 * @param request DescribePlaybookInputOutputRequest
 * @return DescribePlaybookInputOutputResponse
 */
DescribePlaybookInputOutputResponse Client::describePlaybookInputOutput(const DescribePlaybookInputOutputRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePlaybookInputOutputWithOptions(request, runtime);
}

/**
 * @summary Queries playbook metadata, including its name, description, number of runs, and failure rate.
 *
 * @param request DescribePlaybookMetricsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePlaybookMetricsResponse
 */
DescribePlaybookMetricsResponse Client::describePlaybookMetricsWithOptions(const DescribePlaybookMetricsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePlaybookMetrics"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePlaybookMetricsResponse>();
}

/**
 * @summary Queries playbook metadata, including its name, description, number of runs, and failure rate.
 *
 * @param request DescribePlaybookMetricsRequest
 * @return DescribePlaybookMetricsResponse
 */
DescribePlaybookMetricsResponse Client::describePlaybookMetrics(const DescribePlaybookMetricsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePlaybookMetricsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the historical output data of a component.
 *
 * @param request DescribePlaybookNodesOutputRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePlaybookNodesOutputResponse
 */
DescribePlaybookNodesOutputResponse Client::describePlaybookNodesOutputWithOptions(const DescribePlaybookNodesOutputRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePlaybookNodesOutput"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePlaybookNodesOutputResponse>();
}

/**
 * @summary Retrieves the historical output data of a component.
 *
 * @param request DescribePlaybookNodesOutputRequest
 * @return DescribePlaybookNodesOutputResponse
 */
DescribePlaybookNodesOutputResponse Client::describePlaybookNodesOutput(const DescribePlaybookNodesOutputRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePlaybookNodesOutputWithOptions(request, runtime);
}

/**
 * @summary Retrieves metrics for the response orchestration product, including the total number of playbooks and the number of enabled playbooks.
 *
 * @param request DescribePlaybookNumberMetricsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePlaybookNumberMetricsResponse
 */
DescribePlaybookNumberMetricsResponse Client::describePlaybookNumberMetricsWithOptions(const DescribePlaybookNumberMetricsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePlaybookNumberMetrics"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePlaybookNumberMetricsResponse>();
}

/**
 * @summary Retrieves metrics for the response orchestration product, including the total number of playbooks and the number of enabled playbooks.
 *
 * @param request DescribePlaybookNumberMetricsRequest
 * @return DescribePlaybookNumberMetricsResponse
 */
DescribePlaybookNumberMetricsResponse Client::describePlaybookNumberMetrics(const DescribePlaybookNumberMetricsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePlaybookNumberMetricsWithOptions(request, runtime);
}

/**
 * @summary Queries a list of published versions of a playbook.
 *
 * @param request DescribePlaybookReleasesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePlaybookReleasesResponse
 */
DescribePlaybookReleasesResponse Client::describePlaybookReleasesWithOptions(const DescribePlaybookReleasesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePlaybookReleases"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePlaybookReleasesResponse>();
}

/**
 * @summary Queries a list of published versions of a playbook.
 *
 * @param request DescribePlaybookReleasesRequest
 * @return DescribePlaybookReleasesResponse
 */
DescribePlaybookReleasesResponse Client::describePlaybookReleases(const DescribePlaybookReleasesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePlaybookReleasesWithOptions(request, runtime);
}

/**
 * @summary Queries a list of playbooks.
 *
 * @description Before you call this operation, make sure that you fully understand the billing methods of the response orchestration feature (specifically, the log ingestion traffic of Cloud Threat Detection and Response (CTDR))<props="china"> and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas).
 *
 * @param request DescribePlaybooksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePlaybooksResponse
 */
DescribePlaybooksResponse Client::describePlaybooksWithOptions(const DescribePlaybooksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePlaybooks"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePlaybooksResponse>();
}

/**
 * @summary Queries a list of playbooks.
 *
 * @description Before you call this operation, make sure that you fully understand the billing methods of the response orchestration feature (specifically, the log ingestion traffic of Cloud Threat Detection and Response (CTDR))<props="china"> and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas).
 *
 * @param request DescribePlaybooksRequest
 * @return DescribePlaybooksResponse
 */
DescribePlaybooksResponse Client::describePlaybooks(const DescribePlaybooksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePlaybooksWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of an OpenAPI.
 *
 * @param request DescribePopApiRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePopApiResponse
 */
DescribePopApiResponse Client::describePopApiWithOptions(const DescribePopApiRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApiName()) {
    query["ApiName"] = request.getApiName();
  }

  if (!!request.hasApiVersion()) {
    query["ApiVersion"] = request.getApiVersion();
  }

  if (!!request.hasPopCode()) {
    query["PopCode"] = request.getPopCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePopApi"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePopApiResponse>();
}

/**
 * @summary Retrieves the details of an OpenAPI.
 *
 * @param request DescribePopApiRequest
 * @return DescribePopApiResponse
 */
DescribePopApiResponse Client::describePopApi(const DescribePopApiRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePopApiWithOptions(request, runtime);
}

/**
 * @summary Retrieves statistics information.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request DescribeProcessStatisticsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeProcessStatisticsResponse
 */
DescribeProcessStatisticsResponse Client::describeProcessStatisticsWithOptions(const DescribeProcessStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeProcessStatistics"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeProcessStatisticsResponse>();
}

/**
 * @summary Retrieves statistics information.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request DescribeProcessStatisticsRequest
 * @return DescribeProcessStatisticsResponse
 */
DescribeProcessStatisticsResponse Client::describeProcessStatistics(const DescribeProcessStatisticsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeProcessStatisticsWithOptions(request, runtime);
}

/**
 * @summary Queries the count of response tasks associated with an entity UUID.
 *
 * @param request DescribeProcessTaskCountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeProcessTaskCountResponse
 */
DescribeProcessTaskCountResponse Client::describeProcessTaskCountWithOptions(const DescribeProcessTaskCountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeProcessTaskCount"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeProcessTaskCountResponse>();
}

/**
 * @summary Queries the count of response tasks associated with an entity UUID.
 *
 * @param request DescribeProcessTaskCountRequest
 * @return DescribeProcessTaskCountResponse
 */
DescribeProcessTaskCountResponse Client::describeProcessTaskCount(const DescribeProcessTaskCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeProcessTaskCountWithOptions(request, runtime);
}

/**
 * @summary Queries the list of response tasks.
 *
 * @description Queries the list of response tasks in Security Orchestration, Automation, and Response (SOAR). You can filter the results by entity, task status, response source, cloud service, and response scenario. The results are paginated.
 * Before calling this operation, make sure that you fully understand the billing methods <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the SOAR feature (specifically, the log ingestion traffic of Cloud Threat Detection and Response).
 *
 * @param request DescribeProcessTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeProcessTasksResponse
 */
DescribeProcessTasksResponse Client::describeProcessTasksWithOptions(const DescribeProcessTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlertId()) {
    query["AlertId"] = request.getAlertId();
  }

  if (!!request.hasDirection()) {
    query["Direction"] = request.getDirection();
  }

  if (!!request.hasEntityName()) {
    query["EntityName"] = request.getEntityName();
  }

  if (!!request.hasEntityType()) {
    query["EntityType"] = request.getEntityType();
  }

  if (!!request.hasEntityUuid()) {
    query["EntityUuid"] = request.getEntityUuid();
  }

  if (!!request.hasEventUuid()) {
    query["EventUuid"] = request.getEventUuid();
  }

  if (!!request.hasExecuteUuid()) {
    query["ExecuteUuid"] = request.getExecuteUuid();
  }

  if (!!request.hasOrderField()) {
    query["OrderField"] = request.getOrderField();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasParamContent()) {
    query["ParamContent"] = request.getParamContent();
  }

  if (!!request.hasProcessActionEnd()) {
    query["ProcessActionEnd"] = request.getProcessActionEnd();
  }

  if (!!request.hasProcessActionStart()) {
    query["ProcessActionStart"] = request.getProcessActionStart();
  }

  if (!!request.hasProcessRemoveEnd()) {
    query["ProcessRemoveEnd"] = request.getProcessRemoveEnd();
  }

  if (!!request.hasProcessRemoveStart()) {
    query["ProcessRemoveStart"] = request.getProcessRemoveStart();
  }

  if (!!request.hasProcessStrategyUuid()) {
    query["ProcessStrategyUuid"] = request.getProcessStrategyUuid();
  }

  if (!!request.hasReqUuid()) {
    query["ReqUuid"] = request.getReqUuid();
  }

  if (!!request.hasResponseRuleId()) {
    query["ResponseRuleId"] = request.getResponseRuleId();
  }

  if (!!request.hasSceneCode()) {
    query["SceneCode"] = request.getSceneCode();
  }

  if (!!request.hasScope()) {
    query["Scope"] = request.getScope();
  }

  if (!!request.hasSource()) {
    query["Source"] = request.getSource();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  if (!!request.hasTaskStatus()) {
    query["TaskStatus"] = request.getTaskStatus();
  }

  if (!!request.hasTriggerSource()) {
    query["TriggerSource"] = request.getTriggerSource();
  }

  if (!!request.hasYunCode()) {
    query["YunCode"] = request.getYunCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeProcessTasks"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeProcessTasksResponse>();
}

/**
 * @summary Queries the list of response tasks.
 *
 * @description Queries the list of response tasks in Security Orchestration, Automation, and Response (SOAR). You can filter the results by entity, task status, response source, cloud service, and response scenario. The results are paginated.
 * Before calling this operation, make sure that you fully understand the billing methods <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the SOAR feature (specifically, the log ingestion traffic of Cloud Threat Detection and Response).
 *
 * @param request DescribeProcessTasksRequest
 * @return DescribeProcessTasksResponse
 */
DescribeProcessTasksResponse Client::describeProcessTasks(const DescribeProcessTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeProcessTasksWithOptions(request, runtime);
}

/**
 * @summary Retrieves the output data generated by a component for an action in a playbook task.
 *
 * @param request DescribeSoarRecordActionOutputListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSoarRecordActionOutputListResponse
 */
DescribeSoarRecordActionOutputListResponse Client::describeSoarRecordActionOutputListWithOptions(const DescribeSoarRecordActionOutputListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSoarRecordActionOutputList"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSoarRecordActionOutputListResponse>();
}

/**
 * @summary Retrieves the output data generated by a component for an action in a playbook task.
 *
 * @param request DescribeSoarRecordActionOutputListRequest
 * @return DescribeSoarRecordActionOutputListResponse
 */
DescribeSoarRecordActionOutputListResponse Client::describeSoarRecordActionOutputList(const DescribeSoarRecordActionOutputListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSoarRecordActionOutputListWithOptions(request, runtime);
}

/**
 * @summary Retrieves the input and output data of a component action after a playbook task is executed.
 *
 * @param request DescribeSoarRecordInOutputRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSoarRecordInOutputResponse
 */
DescribeSoarRecordInOutputResponse Client::describeSoarRecordInOutputWithOptions(const DescribeSoarRecordInOutputRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSoarRecordInOutput"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSoarRecordInOutputResponse>();
}

/**
 * @summary Retrieves the input and output data of a component action after a playbook task is executed.
 *
 * @param request DescribeSoarRecordInOutputRequest
 * @return DescribeSoarRecordInOutputResponse
 */
DescribeSoarRecordInOutputResponse Client::describeSoarRecordInOutput(const DescribeSoarRecordInOutputRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSoarRecordInOutputWithOptions(request, runtime);
}

/**
 * @summary Queries the execution records for a playbook.
 *
 * @param request DescribeSoarRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSoarRecordsResponse
 */
DescribeSoarRecordsResponse Client::describeSoarRecordsWithOptions(const DescribeSoarRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSoarRecords"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSoarRecordsResponse>();
}

/**
 * @summary Queries the execution records for a playbook.
 *
 * @param request DescribeSoarRecordsRequest
 * @return DescribeSoarRecordsResponse
 */
DescribeSoarRecordsResponse Client::describeSoarRecords(const DescribeSoarRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSoarRecordsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the component execution records for a single playbook run.
 *
 * @param request DescribeSoarTaskAndActionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSoarTaskAndActionsResponse
 */
DescribeSoarTaskAndActionsResponse Client::describeSoarTaskAndActionsWithOptions(const DescribeSoarTaskAndActionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSoarTaskAndActions"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSoarTaskAndActionsResponse>();
}

/**
 * @summary Retrieves the component execution records for a single playbook run.
 *
 * @param request DescribeSoarTaskAndActionsRequest
 * @return DescribeSoarTaskAndActionsResponse
 */
DescribeSoarTaskAndActionsResponse Client::describeSoarTaskAndActions(const DescribeSoarTaskAndActionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSoarTaskAndActionsWithOptions(request, runtime);
}

/**
 * @summary Queries the commands that are used to manage entities.
 *
 * @param request DescribeSophonCommandsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSophonCommandsResponse
 */
DescribeSophonCommandsResponse Client::describeSophonCommandsWithOptions(const DescribeSophonCommandsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSophonCommands"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSophonCommandsResponse>();
}

/**
 * @summary Queries the commands that are used to manage entities.
 *
 * @param request DescribeSophonCommandsRequest
 * @return DescribeSophonCommandsResponse
 */
DescribeSophonCommandsResponse Client::describeSophonCommands(const DescribeSophonCommandsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSophonCommandsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of OpenAPIs from cloud vendors.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request DescribeVendorApiListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeVendorApiListResponse
 */
DescribeVendorApiListResponse Client::describeVendorApiListWithOptions(const DescribeVendorApiListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApiName()) {
    query["ApiName"] = request.getApiName();
  }

  if (!!request.hasKeyWord()) {
    query["KeyWord"] = request.getKeyWord();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasVendorCode()) {
    query["VendorCode"] = request.getVendorCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeVendorApiList"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeVendorApiListResponse>();
}

/**
 * @summary Queries the list of OpenAPIs from cloud vendors.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request DescribeVendorApiListRequest
 * @return DescribeVendorApiListResponse
 */
DescribeVendorApiListResponse Client::describeVendorApiList(const DescribeVendorApiListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeVendorApiListWithOptions(request, runtime);
}

/**
 * @summary After you submit a task for a Python 3 script, use the returned requestUuid to retrieve the operational logs.
 *
 * @param request DescriberPython3ScriptLogsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescriberPython3ScriptLogsResponse
 */
DescriberPython3ScriptLogsResponse Client::describerPython3ScriptLogsWithOptions(const DescriberPython3ScriptLogsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescriberPython3ScriptLogs"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescriberPython3ScriptLogsResponse>();
}

/**
 * @summary After you submit a task for a Python 3 script, use the returned requestUuid to retrieve the operational logs.
 *
 * @param request DescriberPython3ScriptLogsRequest
 * @return DescriberPython3ScriptLogsResponse
 */
DescriberPython3ScriptLogsResponse Client::describerPython3ScriptLogs(const DescriberPython3ScriptLogsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describerPython3ScriptLogsWithOptions(request, runtime);
}

/**
 * @summary You can call this operation to modify the asset information for a component.
 *
 * @param request ModifyComponentAssetRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyComponentAssetResponse
 */
ModifyComponentAssetResponse Client::modifyComponentAssetWithOptions(const ModifyComponentAssetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAssetConfig()) {
    query["AssetConfig"] = request.getAssetConfig();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyComponentAsset"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyComponentAssetResponse>();
}

/**
 * @summary You can call this operation to modify the asset information for a component.
 *
 * @param request ModifyComponentAssetRequest
 * @return ModifyComponentAssetResponse
 */
ModifyComponentAssetResponse Client::modifyComponentAsset(const ModifyComponentAssetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyComponentAssetWithOptions(request, runtime);
}

/**
 * @summary Modifies the configuration of a playbook.
 *
 * @param request ModifyPlaybookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyPlaybookResponse
 */
ModifyPlaybookResponse Client::modifyPlaybookWithOptions(const ModifyPlaybookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["DisplayName"] = request.getDisplayName();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasPlaybookUuid()) {
    body["PlaybookUuid"] = request.getPlaybookUuid();
  }

  if (!!request.hasTaskflow()) {
    body["Taskflow"] = request.getTaskflow();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyPlaybook"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyPlaybookResponse>();
}

/**
 * @summary Modifies the configuration of a playbook.
 *
 * @param request ModifyPlaybookRequest
 * @return ModifyPlaybookResponse
 */
ModifyPlaybookResponse Client::modifyPlaybook(const ModifyPlaybookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyPlaybookWithOptions(request, runtime);
}

/**
 * @summary Modifies the input and output parameters of a playbook.
 *
 * @param request ModifyPlaybookInputOutputRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyPlaybookInputOutputResponse
 */
ModifyPlaybookInputOutputResponse Client::modifyPlaybookInputOutputWithOptions(const ModifyPlaybookInputOutputRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasExeConfig()) {
    body["ExeConfig"] = request.getExeConfig();
  }

  if (!!request.hasInputParams()) {
    body["InputParams"] = request.getInputParams();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasOutputParams()) {
    body["OutputParams"] = request.getOutputParams();
  }

  if (!!request.hasParamType()) {
    body["ParamType"] = request.getParamType();
  }

  if (!!request.hasPlaybookUuid()) {
    body["PlaybookUuid"] = request.getPlaybookUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyPlaybookInputOutput"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyPlaybookInputOutputResponse>();
}

/**
 * @summary Modifies the input and output parameters of a playbook.
 *
 * @param request ModifyPlaybookInputOutputRequest
 * @return ModifyPlaybookInputOutputResponse
 */
ModifyPlaybookInputOutputResponse Client::modifyPlaybookInputOutput(const ModifyPlaybookInputOutputRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyPlaybookInputOutputWithOptions(request, runtime);
}

/**
 * @summary Publishes a playbook. Once published, the playbook runs with the new logic.
 *
 * @param request PublishPlaybookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PublishPlaybookResponse
 */
PublishPlaybookResponse Client::publishPlaybookWithOptions(const PublishPlaybookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasPlaybookUuid()) {
    body["PlaybookUuid"] = request.getPlaybookUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "PublishPlaybook"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PublishPlaybookResponse>();
}

/**
 * @summary Publishes a playbook. Once published, the playbook runs with the new logic.
 *
 * @param request PublishPlaybookRequest
 * @return PublishPlaybookResponse
 */
PublishPlaybookResponse Client::publishPlaybook(const PublishPlaybookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return publishPlaybookWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of all playbooks.
 *
 * @description When you call this operation, the request must include the RoleType parameter to specify the account scope of the query. A value of **0** specifies the current Alibaba Cloud account view, and **1** specifies the view of all accounts in the enterprise. This parameter is not listed in the request parameters. Explicitly pass this parameter with the specified values.
 *
 * @param request QueryTreeDataRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTreeDataResponse
 */
QueryTreeDataResponse Client::queryTreeDataWithOptions(const QueryTreeDataRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryTreeData"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTreeDataResponse>();
}

/**
 * @summary Retrieves a list of all playbooks.
 *
 * @description When you call this operation, the request must include the RoleType parameter to specify the account scope of the query. A value of **0** specifies the current Alibaba Cloud account view, and **1** specifies the view of all accounts in the enterprise. This parameter is not listed in the request parameters. Explicitly pass this parameter with the specified values.
 *
 * @param request QueryTreeDataRequest
 * @return QueryTreeDataResponse
 */
QueryTreeDataResponse Client::queryTreeData(const QueryTreeDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryTreeDataWithOptions(request, runtime);
}

/**
 * @summary Rolls back a playbook to a specified version. You can also specify whether to publish the version during the rollback.
 *
 * @description This operation is valid only for user-defined (user) playbooks. System preset (preset) playbooks do not support rollback operations.
 *
 * @param request RevertPlaybookReleaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RevertPlaybookReleaseResponse
 */
RevertPlaybookReleaseResponse Client::revertPlaybookReleaseWithOptions(const RevertPlaybookReleaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasIsPublish()) {
    body["IsPublish"] = request.getIsPublish();
  }

  if (!!request.hasPlayReleaseId()) {
    body["PlayReleaseId"] = request.getPlayReleaseId();
  }

  if (!!request.hasPlaybookUuid()) {
    body["PlaybookUuid"] = request.getPlaybookUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "RevertPlaybookRelease"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RevertPlaybookReleaseResponse>();
}

/**
 * @summary Rolls back a playbook to a specified version. You can also specify whether to publish the version during the rollback.
 *
 * @description This operation is valid only for user-defined (user) playbooks. System preset (preset) playbooks do not support rollback operations.
 *
 * @param request RevertPlaybookReleaseRequest
 * @return RevertPlaybookReleaseResponse
 */
RevertPlaybookReleaseResponse Client::revertPlaybookRelease(const RevertPlaybookReleaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return revertPlaybookReleaseWithOptions(request, runtime);
}

/**
 * @summary Sends a message by using the email notification component.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request RunNotifyComponentWithEmailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RunNotifyComponentWithEmailResponse
 */
RunNotifyComponentWithEmailResponse Client::runNotifyComponentWithEmailWithOptions(const RunNotifyComponentWithEmailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActionName()) {
    query["ActionName"] = request.getActionName();
  }

  if (!!request.hasAssetId()) {
    query["AssetId"] = request.getAssetId();
  }

  if (!!request.hasComponentName()) {
    query["ComponentName"] = request.getComponentName();
  }

  if (!!request.hasContent()) {
    query["Content"] = request.getContent();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasNodeName()) {
    query["NodeName"] = request.getNodeName();
  }

  if (!!request.hasPlaybookUuid()) {
    query["PlaybookUuid"] = request.getPlaybookUuid();
  }

  if (!!request.hasReceivers()) {
    query["Receivers"] = request.getReceivers();
  }

  if (!!request.hasRoleFor()) {
    query["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    query["RoleType"] = request.getRoleType();
  }

  if (!!request.hasSubject()) {
    query["Subject"] = request.getSubject();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RunNotifyComponentWithEmail"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RunNotifyComponentWithEmailResponse>();
}

/**
 * @summary Sends a message by using the email notification component.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request RunNotifyComponentWithEmailRequest
 * @return RunNotifyComponentWithEmailResponse
 */
RunNotifyComponentWithEmailResponse Client::runNotifyComponentWithEmail(const RunNotifyComponentWithEmailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return runNotifyComponentWithEmailWithOptions(request, runtime);
}

/**
 * @summary Executes the notification component to send a message through Message Center.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (Threat Analysis and Response log ingestion traffic).
 *
 * @param request RunNotifyComponentWithMessageCenterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RunNotifyComponentWithMessageCenterResponse
 */
RunNotifyComponentWithMessageCenterResponse Client::runNotifyComponentWithMessageCenterWithOptions(const RunNotifyComponentWithMessageCenterRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActionName()) {
    query["ActionName"] = request.getActionName();
  }

  if (!!request.hasAliuid()) {
    query["Aliuid"] = request.getAliuid();
  }

  if (!!request.hasAssetId()) {
    query["AssetId"] = request.getAssetId();
  }

  if (!!request.hasChannelTypeList()) {
    query["ChannelTypeList"] = request.getChannelTypeList();
  }

  if (!!request.hasComponentName()) {
    query["ComponentName"] = request.getComponentName();
  }

  if (!!request.hasEventId()) {
    query["EventId"] = request.getEventId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasNodeName()) {
    query["NodeName"] = request.getNodeName();
  }

  if (!!request.hasParams()) {
    query["Params"] = request.getParams();
  }

  if (!!request.hasPlaybookUuid()) {
    query["PlaybookUuid"] = request.getPlaybookUuid();
  }

  if (!!request.hasRoleFor()) {
    query["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    query["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RunNotifyComponentWithMessageCenter"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RunNotifyComponentWithMessageCenterResponse>();
}

/**
 * @summary Executes the notification component to send a message through Message Center.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (Threat Analysis and Response log ingestion traffic).
 *
 * @param request RunNotifyComponentWithMessageCenterRequest
 * @return RunNotifyComponentWithMessageCenterResponse
 */
RunNotifyComponentWithMessageCenterResponse Client::runNotifyComponentWithMessageCenter(const RunNotifyComponentWithMessageCenterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return runNotifyComponentWithMessageCenterWithOptions(request, runtime);
}

/**
 * @summary Sends a message by using the notification component webhook.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request RunNotifyComponentWithWebhookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RunNotifyComponentWithWebhookResponse
 */
RunNotifyComponentWithWebhookResponse Client::runNotifyComponentWithWebhookWithOptions(const RunNotifyComponentWithWebhookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActionName()) {
    query["ActionName"] = request.getActionName();
  }

  if (!!request.hasAssetId()) {
    query["AssetId"] = request.getAssetId();
  }

  if (!!request.hasComponentName()) {
    query["ComponentName"] = request.getComponentName();
  }

  if (!!request.hasContent()) {
    query["Content"] = request.getContent();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasMsgType()) {
    query["MsgType"] = request.getMsgType();
  }

  if (!!request.hasNodeName()) {
    query["NodeName"] = request.getNodeName();
  }

  if (!!request.hasPlaybookUuid()) {
    query["PlaybookUuid"] = request.getPlaybookUuid();
  }

  if (!!request.hasRoleFor()) {
    query["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    query["RoleType"] = request.getRoleType();
  }

  if (!!request.hasSecret()) {
    query["Secret"] = request.getSecret();
  }

  if (!!request.hasWebhook()) {
    query["Webhook"] = request.getWebhook();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RunNotifyComponentWithWebhook"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RunNotifyComponentWithWebhookResponse>();
}

/**
 * @summary Sends a message by using the notification component webhook.
 *
 * @description Before using this operation, make sure that you fully understand the billing method <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) of the response orchestration product (threat analysis and response log ingestion traffic).
 *
 * @param request RunNotifyComponentWithWebhookRequest
 * @return RunNotifyComponentWithWebhookResponse
 */
RunNotifyComponentWithWebhookResponse Client::runNotifyComponentWithWebhook(const RunNotifyComponentWithWebhookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return runNotifyComponentWithWebhookWithOptions(request, runtime);
}

/**
 * @summary Submits and executes a Python 3 code snippet for data processing only.
 *
 * @description Before you call this operation, make sure that you fully understand the billing methods of the response orchestration feature (that is, the log ingestion traffic of Cloud Threat Detection and Response)<props="china"> and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas).
 *
 * @param request RunPython3ScriptRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RunPython3ScriptResponse
 */
RunPython3ScriptResponse Client::runPython3ScriptWithOptions(const RunPython3ScriptRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPythonVersion()) {
    query["PythonVersion"] = request.getPythonVersion();
  }

  json body = {};
  if (!!request.hasNodeName()) {
    body["NodeName"] = request.getNodeName();
  }

  if (!!request.hasParams()) {
    body["Params"] = request.getParams();
  }

  if (!!request.hasPlaybookUuid()) {
    body["PlaybookUuid"] = request.getPlaybookUuid();
  }

  if (!!request.hasPythonScript()) {
    body["PythonScript"] = request.getPythonScript();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RunPython3Script"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RunPython3ScriptResponse>();
}

/**
 * @summary Submits and executes a Python 3 code snippet for data processing only.
 *
 * @description Before you call this operation, make sure that you fully understand the billing methods of the response orchestration feature (that is, the log ingestion traffic of Cloud Threat Detection and Response)<props="china"> and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas).
 *
 * @param request RunPython3ScriptRequest
 * @return RunPython3ScriptResponse
 */
RunPython3ScriptResponse Client::runPython3Script(const RunPython3ScriptRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return runPython3ScriptWithOptions(request, runtime);
}

/**
 * @summary Triggers an enabled custom or predefined playbook.
 *
 * @description Make sure that you fully understand the billing methods of the response orchestration feature (the traffic for log ingestion in Cloud Threat Detection and Response) <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) before you call this operation.
 *
 * @param request TriggerPlaybookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TriggerPlaybookResponse
 */
TriggerPlaybookResponse Client::triggerPlaybookWithOptions(const TriggerPlaybookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInputParam()) {
    body["InputParam"] = request.getInputParam();
  }

  if (!!request.hasPlaybookUuid()) {
    body["PlaybookUuid"] = request.getPlaybookUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "TriggerPlaybook"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TriggerPlaybookResponse>();
}

/**
 * @summary Triggers an enabled custom or predefined playbook.
 *
 * @description Make sure that you fully understand the billing methods of the response orchestration feature (the traffic for log ingestion in Cloud Threat Detection and Response) <props="china">and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas) before you call this operation.
 *
 * @param request TriggerPlaybookRequest
 * @return TriggerPlaybookResponse
 */
TriggerPlaybookResponse Client::triggerPlaybook(const TriggerPlaybookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return triggerPlaybookWithOptions(request, runtime);
}

/**
 * @summary When an event is handled using response orchestration, the response center creates a task. Perform follow-up actions on the task, such as unblocking, retrying a block, and removing from isolation.
 *
 * @param request TriggerProcessTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TriggerProcessTaskResponse
 */
TriggerProcessTaskResponse Client::triggerProcessTaskWithOptions(const TriggerProcessTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActionType()) {
    query["ActionType"] = request.getActionType();
  }

  json body = {};
  if (!!request.hasTaskId()) {
    body["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TriggerProcessTask"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TriggerProcessTaskResponse>();
}

/**
 * @summary When an event is handled using response orchestration, the response center creates a task. Perform follow-up actions on the task, such as unblocking, retrying a block, and removing from isolation.
 *
 * @param request TriggerProcessTaskRequest
 * @return TriggerProcessTaskResponse
 */
TriggerProcessTaskResponse Client::triggerProcessTask(const TriggerProcessTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return triggerProcessTaskWithOptions(request, runtime);
}

/**
 * @summary Triggers the execution of a playbook or a response command.
 *
 * @description Before calling this operation, make sure that you fully understand the billing methods of the response orchestration feature (log ingestion traffic for Cloud Threat Detection and Response)<props="china"> and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas).
 *
 * @param request TriggerSophonPlaybookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TriggerSophonPlaybookResponse
 */
TriggerSophonPlaybookResponse Client::triggerSophonPlaybookWithOptions(const TriggerSophonPlaybookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasCommandName()) {
    query["CommandName"] = request.getCommandName();
  }

  if (!!request.hasInputParams()) {
    query["InputParams"] = request.getInputParams();
  }

  if (!!request.hasSophonTaskId()) {
    query["SophonTaskId"] = request.getSophonTaskId();
  }

  if (!!request.hasTriggerType()) {
    query["TriggerType"] = request.getTriggerType();
  }

  if (!!request.hasUuid()) {
    query["Uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TriggerSophonPlaybook"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TriggerSophonPlaybookResponse>();
}

/**
 * @summary Triggers the execution of a playbook or a response command.
 *
 * @description Before calling this operation, make sure that you fully understand the billing methods of the response orchestration feature (log ingestion traffic for Cloud Threat Detection and Response)<props="china"> and [pricing](https://www.aliyun.com/price/product#/sas/detail/sas).
 *
 * @param request TriggerSophonPlaybookRequest
 * @return TriggerSophonPlaybookResponse
 */
TriggerSophonPlaybookResponse Client::triggerSophonPlaybook(const TriggerSophonPlaybookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return triggerSophonPlaybookWithOptions(request, runtime);
}

/**
 * @summary Validates whether the playbook configuration is correct and whether the orchestration logic is reasonable.
 *
 * @param request VerifyPlaybookRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifyPlaybookResponse
 */
VerifyPlaybookResponse Client::verifyPlaybookWithOptions(const VerifyPlaybookRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasPlaybookUuid()) {
    body["PlaybookUuid"] = request.getPlaybookUuid();
  }

  if (!!request.hasTaskFlow()) {
    body["TaskFlow"] = request.getTaskFlow();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "VerifyPlaybook"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifyPlaybookResponse>();
}

/**
 * @summary Validates whether the playbook configuration is correct and whether the orchestration logic is reasonable.
 *
 * @param request VerifyPlaybookRequest
 * @return VerifyPlaybookResponse
 */
VerifyPlaybookResponse Client::verifyPlaybook(const VerifyPlaybookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return verifyPlaybookWithOptions(request, runtime);
}

/**
 * @summary Verifies the syntax of a Python code snippet.
 *
 * @param request VerifyPythonFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifyPythonFileResponse
 */
VerifyPythonFileResponse Client::verifyPythonFileWithOptions(const VerifyPythonFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasContent()) {
    body["Content"] = request.getContent();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "VerifyPythonFile"},
    {"version" , "2022-07-28"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifyPythonFileResponse>();
}

/**
 * @summary Verifies the syntax of a Python code snippet.
 *
 * @param request VerifyPythonFileRequest
 * @return VerifyPythonFileResponse
 */
VerifyPythonFileResponse Client::verifyPythonFile(const VerifyPythonFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return verifyPythonFileWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Sophonsoar20220728