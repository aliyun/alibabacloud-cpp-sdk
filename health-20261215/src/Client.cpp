#include <darabonba/Core.hpp>
#include <alibabacloud/Health20261215.hpp>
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
using namespace AlibabaCloud::Health20261215::Models;
namespace AlibabaCloud
{
namespace Health20261215
{

AlibabaCloud::Health20261215::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Health";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "central";
  this->_endpointMap = json({
    {"cn-hangzhou" , "health-vpc.cn-hangzhou.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("health", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary 查询服务事件基础信息
 *
 * @param request GetIncidentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIncidentResponse
 */
GetIncidentResponse Client::getIncidentWithOptions(const GetIncidentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIncidentId()) {
    query["IncidentId"] = request.getIncidentId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIncident"},
    {"version" , "2026-12-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIncidentResponse>();
}

/**
 * @summary 查询服务事件基础信息
 *
 * @param request GetIncidentRequest
 * @return GetIncidentResponse
 */
GetIncidentResponse Client::getIncident(const GetIncidentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getIncidentWithOptions(request, runtime);
}

/**
 * @summary 查询当前用户的服务事件OpenAPI灰度状态
 *
 * @param request GetIncidentApiGrayStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIncidentApiGrayStatusResponse
 */
GetIncidentApiGrayStatusResponse Client::getIncidentApiGrayStatusWithOptions(const GetIncidentApiGrayStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "GetIncidentApiGrayStatus"},
    {"version" , "2026-12-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIncidentApiGrayStatusResponse>();
}

/**
 * @summary 查询当前用户的服务事件OpenAPI灰度状态
 *
 * @param request GetIncidentApiGrayStatusRequest
 * @return GetIncidentApiGrayStatusResponse
 */
GetIncidentApiGrayStatusResponse Client::getIncidentApiGrayStatus(const GetIncidentApiGrayStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getIncidentApiGrayStatusWithOptions(request, runtime);
}

/**
 * @summary 查询服务事件影响产品
 *
 * @param request ListIncidentImpactProductsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIncidentImpactProductsResponse
 */
ListIncidentImpactProductsResponse Client::listIncidentImpactProductsWithOptions(const ListIncidentImpactProductsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIncidentId()) {
    query["IncidentId"] = request.getIncidentId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIncidentImpactProducts"},
    {"version" , "2026-12-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIncidentImpactProductsResponse>();
}

/**
 * @summary 查询服务事件影响产品
 *
 * @param request ListIncidentImpactProductsRequest
 * @return ListIncidentImpactProductsResponse
 */
ListIncidentImpactProductsResponse Client::listIncidentImpactProducts(const ListIncidentImpactProductsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIncidentImpactProductsWithOptions(request, runtime);
}

/**
 * @summary 查询服务事件影响地域
 *
 * @param request ListIncidentImpactRegionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIncidentImpactRegionsResponse
 */
ListIncidentImpactRegionsResponse Client::listIncidentImpactRegionsWithOptions(const ListIncidentImpactRegionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIncidentId()) {
    query["IncidentId"] = request.getIncidentId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIncidentImpactRegions"},
    {"version" , "2026-12-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIncidentImpactRegionsResponse>();
}

/**
 * @summary 查询服务事件影响地域
 *
 * @param request ListIncidentImpactRegionsRequest
 * @return ListIncidentImpactRegionsResponse
 */
ListIncidentImpactRegionsResponse Client::listIncidentImpactRegions(const ListIncidentImpactRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIncidentImpactRegionsWithOptions(request, runtime);
}

/**
 * @summary 分页查询服务事件影响资源
 *
 * @param request ListIncidentImpactResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIncidentImpactResourcesResponse
 */
ListIncidentImpactResourcesResponse Client::listIncidentImpactResourcesWithOptions(const ListIncidentImpactResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIncidentId()) {
    query["IncidentId"] = request.getIncidentId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIncidentImpactResources"},
    {"version" , "2026-12-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIncidentImpactResourcesResponse>();
}

/**
 * @summary 分页查询服务事件影响资源
 *
 * @param request ListIncidentImpactResourcesRequest
 * @return ListIncidentImpactResourcesResponse
 */
ListIncidentImpactResourcesResponse Client::listIncidentImpactResources(const ListIncidentImpactResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIncidentImpactResourcesWithOptions(request, runtime);
}

/**
 * @summary 查询服务事件处理进展
 *
 * @param request ListIncidentProgressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIncidentProgressResponse
 */
ListIncidentProgressResponse Client::listIncidentProgressWithOptions(const ListIncidentProgressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIncidentId()) {
    query["IncidentId"] = request.getIncidentId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIncidentProgress"},
    {"version" , "2026-12-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIncidentProgressResponse>();
}

/**
 * @summary 查询服务事件处理进展
 *
 * @param request ListIncidentProgressRequest
 * @return ListIncidentProgressResponse
 */
ListIncidentProgressResponse Client::listIncidentProgress(const ListIncidentProgressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIncidentProgressWithOptions(request, runtime);
}

/**
 * @summary 分页查询服务事件列表（含已完成）
 *
 * @param request ListIncidentsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIncidentsResponse
 */
ListIncidentsResponse Client::listIncidentsWithOptions(const ListIncidentsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasRegionCode()) {
    query["RegionCode"] = request.getRegionCode();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIncidents"},
    {"version" , "2026-12-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIncidentsResponse>();
}

/**
 * @summary 分页查询服务事件列表（含已完成）
 *
 * @param request ListIncidentsRequest
 * @return ListIncidentsResponse
 */
ListIncidentsResponse Client::listIncidents(const ListIncidentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIncidentsWithOptions(request, runtime);
}

/**
 * @summary 查询进行中的服务异常事件列表
 *
 * @param request ListServiceIncidentsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListServiceIncidentsResponse
 */
ListServiceIncidentsResponse Client::listServiceIncidentsWithOptions(const ListServiceIncidentsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasRegionCode()) {
    query["RegionCode"] = request.getRegionCode();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListServiceIncidents"},
    {"version" , "2026-12-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListServiceIncidentsResponse>();
}

/**
 * @summary 查询进行中的服务异常事件列表
 *
 * @param request ListServiceIncidentsRequest
 * @return ListServiceIncidentsResponse
 */
ListServiceIncidentsResponse Client::listServiceIncidents(const ListServiceIncidentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listServiceIncidentsWithOptions(request, runtime);
}

/**
 * @summary 查询服务事件支持的产品数据集
 *
 * @param request ListSupportedProductsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSupportedProductsResponse
 */
ListSupportedProductsResponse Client::listSupportedProductsWithOptions(const ListSupportedProductsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "ListSupportedProducts"},
    {"version" , "2026-12-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSupportedProductsResponse>();
}

/**
 * @summary 查询服务事件支持的产品数据集
 *
 * @param request ListSupportedProductsRequest
 * @return ListSupportedProductsResponse
 */
ListSupportedProductsResponse Client::listSupportedProducts(const ListSupportedProductsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSupportedProductsWithOptions(request, runtime);
}

/**
 * @summary 查询服务事件支持的地域数据集
 *
 * @param request ListSupportedRegionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSupportedRegionsResponse
 */
ListSupportedRegionsResponse Client::listSupportedRegionsWithOptions(const ListSupportedRegionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "ListSupportedRegions"},
    {"version" , "2026-12-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSupportedRegionsResponse>();
}

/**
 * @summary 查询服务事件支持的地域数据集
 *
 * @param request ListSupportedRegionsRequest
 * @return ListSupportedRegionsResponse
 */
ListSupportedRegionsResponse Client::listSupportedRegions(const ListSupportedRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSupportedRegionsWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Health20261215