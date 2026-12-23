#include <darabonba/Core.hpp>
#include <alibabacloud/Mhub20170825.hpp>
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
using namespace AlibabaCloud::Mhub20170825::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Mhub20170825
{

AlibabaCloud::Mhub20170825::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Mhub";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("mhub", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Creates a new application in a specified workspace.
 *
 * @param request CreateAppRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAppResponse
 */
CreateAppResponse Client::createAppWithOptions(const CreateAppRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBundleId()) {
    query["BundleId"] = request.getBundleId();
  }

  if (!!request.hasComplianceConfirmed()) {
    query["ComplianceConfirmed"] = request.getComplianceConfirmed();
  }

  if (!!request.hasDataRegion()) {
    query["DataRegion"] = request.getDataRegion();
  }

  if (!!request.hasEncodedIcon()) {
    query["EncodedIcon"] = request.getEncodedIcon();
  }

  if (!!request.hasIndustryId()) {
    query["IndustryId"] = request.getIndustryId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPackageName()) {
    query["PackageName"] = request.getPackageName();
  }

  if (!!request.hasProductId()) {
    query["ProductId"] = request.getProductId();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateApp"},
    {"version" , "2017-08-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAppResponse>();
}

/**
 * @summary Creates a new application in a specified workspace.
 *
 * @param request CreateAppRequest
 * @return CreateAppResponse
 */
CreateAppResponse Client::createApp(const CreateAppRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAppWithOptions(request, runtime);
}

/**
 * @summary Creates a workspace. A workspace is a group of applications used to manage a set of related applications.
 *
 * @param request CreateProductRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateProductResponse
 */
CreateProductResponse Client::createProductWithOptions(const CreateProductRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateProduct"},
    {"version" , "2017-08-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateProductResponse>();
}

/**
 * @summary Creates a workspace. A workspace is a group of applications used to manage a set of related applications.
 *
 * @param request CreateProductRequest
 * @return CreateProductResponse
 */
CreateProductResponse Client::createProduct(const CreateProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createProductWithOptions(request, runtime);
}

/**
 * @summary Deletes an application. Deleted applications cannot be recovered. If you delete an application that has been published, normal business operations may be affected. Before deleting, make sure you are aware of this risk.
 *
 * @param request DeleteAppRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAppResponse
 */
DeleteAppResponse Client::deleteAppWithOptions(const DeleteAppRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppKey()) {
    query["AppKey"] = request.getAppKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteApp"},
    {"version" , "2017-08-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAppResponse>();
}

/**
 * @summary Deletes an application. Deleted applications cannot be recovered. If you delete an application that has been published, normal business operations may be affected. Before deleting, make sure you are aware of this risk.
 *
 * @param request DeleteAppRequest
 * @return DeleteAppResponse
 */
DeleteAppResponse Client::deleteApp(const DeleteAppRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAppWithOptions(request, runtime);
}

/**
 * @summary Deletes a workspace.
 *
 * @description # Before you begin
 * Delete all applications in the workspace to ensure that the workspace is empty.
 *
 * @param request DeleteProductRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteProductResponse
 */
DeleteProductResponse Client::deleteProductWithOptions(const DeleteProductRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProductId()) {
    query["ProductId"] = request.getProductId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteProduct"},
    {"version" , "2017-08-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteProductResponse>();
}

/**
 * @summary Deletes a workspace.
 *
 * @description # Before you begin
 * Delete all applications in the workspace to ensure that the workspace is empty.
 *
 * @param request DeleteProductRequest
 * @return DeleteProductResponse
 */
DeleteProductResponse Client::deleteProduct(const DeleteProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteProductWithOptions(request, runtime);
}

/**
 * @summary Retrieves the dashboard information of an application across various services.
 *
 * @param request DescribeDashboardRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDashboardResponse
 */
DescribeDashboardResponse Client::describeDashboardWithOptions(const DescribeDashboardRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppKey()) {
    query["AppKey"] = request.getAppKey();
  }

  if (!!request.hasAppType()) {
    query["AppType"] = request.getAppType();
  }

  if (!!request.hasAppVersion()) {
    query["AppVersion"] = request.getAppVersion();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasProxyAction()) {
    query["ProxyAction"] = request.getProxyAction();
  }

  if (!!request.hasServiceName()) {
    query["ServiceName"] = request.getServiceName();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDashboard"},
    {"version" , "2017-08-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDashboardResponse>();
}

/**
 * @summary Retrieves the dashboard information of an application across various services.
 *
 * @param request DescribeDashboardRequest
 * @return DescribeDashboardResponse
 */
DescribeDashboardResponse Client::describeDashboard(const DescribeDashboardRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDashboardWithOptions(request, runtime);
}

/**
 * @summary Queries the applications in a specified workspace.
 *
 * @param request ListAppsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppsResponse
 */
ListAppsResponse Client::listAppsWithOptions(const ListAppsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOsType()) {
    query["OsType"] = request.getOsType();
  }

  if (!!request.hasPage()) {
    query["Page"] = request.getPage();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProductId()) {
    query["ProductId"] = request.getProductId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListApps"},
    {"version" , "2017-08-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppsResponse>();
}

/**
 * @summary Queries the applications in a specified workspace.
 *
 * @param request ListAppsRequest
 * @return ListAppsResponse
 */
ListAppsResponse Client::listApps(const ListAppsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppsWithOptions(request, runtime);
}

/**
 * @summary Queries a list of workspaces.
 *
 * @param request ListProductsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProductsResponse
 */
ListProductsResponse Client::listProductsWithOptions(const ListProductsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOffset()) {
    query["Offset"] = request.getOffset();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProductName()) {
    query["ProductName"] = request.getProductName();
  }

  if (!!request.hasSearchKeyWord()) {
    query["SearchKeyWord"] = request.getSearchKeyWord();
  }

  if (!!request.hasSimple()) {
    query["Simple"] = request.getSimple();
  }

  if (!!request.hasSize()) {
    query["Size"] = request.getSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListProducts"},
    {"version" , "2017-08-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProductsResponse>();
}

/**
 * @summary Queries a list of workspaces.
 *
 * @param request ListProductsRequest
 * @return ListProductsResponse
 */
ListProductsResponse Client::listProducts(const ListProductsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listProductsWithOptions(request, runtime);
}

/**
 * @summary Modifies the application information.
 *
 * @param request ModifyAppRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyAppResponse
 */
ModifyAppResponse Client::modifyAppWithOptions(const ModifyAppRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppKey()) {
    query["AppKey"] = request.getAppKey();
  }

  if (!!request.hasBundleId()) {
    query["BundleId"] = request.getBundleId();
  }

  if (!!request.hasEncodedIcon()) {
    query["EncodedIcon"] = request.getEncodedIcon();
  }

  if (!!request.hasIndustryId()) {
    query["IndustryId"] = request.getIndustryId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPackageName()) {
    query["PackageName"] = request.getPackageName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyApp"},
    {"version" , "2017-08-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyAppResponse>();
}

/**
 * @summary Modifies the application information.
 *
 * @param request ModifyAppRequest
 * @return ModifyAppResponse
 */
ModifyAppResponse Client::modifyApp(const ModifyAppRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyAppWithOptions(request, runtime);
}

/**
 * @summary Modifies the basic information of a workspace.
 *
 * @param request ModifyProductRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyProductResponse
 */
ModifyProductResponse Client::modifyProductWithOptions(const ModifyProductRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasProductId()) {
    query["ProductId"] = request.getProductId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyProduct"},
    {"version" , "2017-08-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyProductResponse>();
}

/**
 * @summary Modifies the basic information of a workspace.
 *
 * @param request ModifyProductRequest
 * @return ModifyProductResponse
 */
ModifyProductResponse Client::modifyProduct(const ModifyProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyProductWithOptions(request, runtime);
}

/**
 * @summary Activates EMAS. You can use the product only after the service is activated.
 *
 * @description Only Alibaba Cloud accounts can activate EMAS. RAM users cannot perform this operation.
 *
 * @param request OpenEmasServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OpenEmasServiceResponse
 */
OpenEmasServiceResponse Client::openEmasServiceWithOptions(const OpenEmasServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OpenEmasService"},
    {"version" , "2017-08-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OpenEmasServiceResponse>();
}

/**
 * @summary Activates EMAS. You can use the product only after the service is activated.
 *
 * @description Only Alibaba Cloud accounts can activate EMAS. RAM users cannot perform this operation.
 *
 * @param request OpenEmasServiceRequest
 * @return OpenEmasServiceResponse
 */
OpenEmasServiceResponse Client::openEmasService(const OpenEmasServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return openEmasServiceWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an application.
 *
 * @param request QueryAppInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryAppInfoResponse
 */
QueryAppInfoResponse Client::queryAppInfoWithOptions(const QueryAppInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppKey()) {
    query["AppKey"] = request.getAppKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryAppInfo"},
    {"version" , "2017-08-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryAppInfoResponse>();
}

/**
 * @summary Queries the details of an application.
 *
 * @param request QueryAppInfoRequest
 * @return QueryAppInfoResponse
 */
QueryAppInfoResponse Client::queryAppInfo(const QueryAppInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryAppInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the AppSecret of a specified application. The AppSecret is a secret key used to verify permissions for API requests.
 *
 * @param request QueryAppSecurityInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryAppSecurityInfoResponse
 */
QueryAppSecurityInfoResponse Client::queryAppSecurityInfoWithOptions(const QueryAppSecurityInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppKey()) {
    query["AppKey"] = request.getAppKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryAppSecurityInfo"},
    {"version" , "2017-08-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryAppSecurityInfoResponse>();
}

/**
 * @summary Queries the AppSecret of a specified application. The AppSecret is a secret key used to verify permissions for API requests.
 *
 * @param request QueryAppSecurityInfoRequest
 * @return QueryAppSecurityInfoResponse
 */
QueryAppSecurityInfoResponse Client::queryAppSecurityInfo(const QueryAppSecurityInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryAppSecurityInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a workspace.
 *
 * @param request QueryProductInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryProductInfoResponse
 */
QueryProductInfoResponse Client::queryProductInfoWithOptions(const QueryProductInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProductId()) {
    query["ProductId"] = request.getProductId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryProductInfo"},
    {"version" , "2017-08-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryProductInfoResponse>();
}

/**
 * @summary Queries the details of a workspace.
 *
 * @param request QueryProductInfoRequest
 * @return QueryProductInfoResponse
 */
QueryProductInfoResponse Client::queryProductInfo(const QueryProductInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryProductInfoWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Mhub20170825