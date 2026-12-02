#include <darabonba/Core.hpp>
#include <alibabacloud/DataphinPublic20261130.hpp>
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
using namespace AlibabaCloud::DataphinPublic20261130::Models;
namespace AlibabaCloud
{
namespace DataphinPublic20261130
{

AlibabaCloud::DataphinPublic20261130::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "dataphin-public";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("dataphin-public", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary 获取项目详情。
 *
 * @param request TestFirstAPIRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TestFirstAPIResponse
 */
TestFirstAPIResponse Client::testFirstAPIWithOptions(const TestFirstAPIRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOpTenantId()) {
    query["OpTenantId"] = request.getOpTenantId();
  }

  if (!!request.hasOpUserId()) {
    query["OpUserId"] = request.getOpUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TestFirstAPI"},
    {"version" , "2026-11-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TestFirstAPIResponse>();
}

/**
 * @summary 获取项目详情。
 *
 * @param request TestFirstAPIRequest
 * @return TestFirstAPIResponse
 */
TestFirstAPIResponse Client::testFirstAPI(const TestFirstAPIRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return testFirstAPIWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace DataphinPublic20261130