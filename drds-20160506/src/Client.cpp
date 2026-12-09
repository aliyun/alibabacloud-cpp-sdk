#include <darabonba/Core.hpp>
#include <alibabacloud/Drds20160506.hpp>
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
using namespace AlibabaCloud::Drds20160506::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Drds20160506
{

AlibabaCloud::Drds20160506::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Drds";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"ap-northeast-1" , "drds.ap-southeast-1.aliyuncs.com"},
    {"ap-northeast-2-pop" , "drds.ap-southeast-1.aliyuncs.com"},
    {"ap-south-1" , "drds.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-2" , "drds.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-3" , "drds.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-5" , "drds.ap-southeast-1.aliyuncs.com"},
    {"cn-beijing-finance-1" , "drds.aliyuncs.com"},
    {"cn-beijing-finance-pop" , "drds.aliyuncs.com"},
    {"cn-beijing-gov-1" , "drds.aliyuncs.com"},
    {"cn-beijing-nu16-b01" , "drds.aliyuncs.com"},
    {"cn-chengdu" , "drds.aliyuncs.com"},
    {"cn-edge-1" , "drds.aliyuncs.com"},
    {"cn-fujian" , "drds.aliyuncs.com"},
    {"cn-haidian-cm12-c01" , "drds.aliyuncs.com"},
    {"cn-hangzhou-bj-b01" , "drds.aliyuncs.com"},
    {"cn-hangzhou-finance" , "drds.aliyuncs.com"},
    {"cn-hangzhou-internal-prod-1" , "drds.aliyuncs.com"},
    {"cn-hangzhou-internal-test-1" , "drds.aliyuncs.com"},
    {"cn-hangzhou-internal-test-2" , "drds.aliyuncs.com"},
    {"cn-hangzhou-internal-test-3" , "drds.aliyuncs.com"},
    {"cn-hangzhou-test-306" , "drds.aliyuncs.com"},
    {"cn-hongkong-finance-pop" , "drds.aliyuncs.com"},
    {"cn-qingdao-nebula" , "drds.aliyuncs.com"},
    {"cn-shanghai-et15-b01" , "drds.aliyuncs.com"},
    {"cn-shanghai-et2-b01" , "drds.aliyuncs.com"},
    {"cn-shanghai-inner" , "drds.aliyuncs.com"},
    {"cn-shanghai-internal-test-1" , "drds.aliyuncs.com"},
    {"cn-shenzhen-inner" , "drds.aliyuncs.com"},
    {"cn-shenzhen-st4-d01" , "drds.aliyuncs.com"},
    {"cn-shenzhen-su18-b01" , "drds.aliyuncs.com"},
    {"cn-wuhan" , "drds.aliyuncs.com"},
    {"cn-yushanfang" , "drds.aliyuncs.com"},
    {"cn-zhangbei-na61-b01" , "drds.aliyuncs.com"},
    {"cn-zhangjiakou-na62-a01" , "drds.aliyuncs.com"},
    {"cn-zhengzhou-nebula-1" , "drds.aliyuncs.com"},
    {"eu-central-1" , "drds.ap-southeast-1.aliyuncs.com"},
    {"eu-west-1" , "drds.ap-southeast-1.aliyuncs.com"},
    {"eu-west-1-oxs" , "drds.ap-southeast-1.aliyuncs.com"},
    {"me-east-1" , "drds.ap-southeast-1.aliyuncs.com"},
    {"rus-west-1-pop" , "drds.ap-southeast-1.aliyuncs.com"},
    {"us-west-1" , "drds.ap-southeast-1.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("drds", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @param request OrderRefundRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OrderRefundResponse
 */
OrderRefundResponse Client::orderRefundWithOptions(const OrderRefundRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasData()) {
    query["data"] = request.getData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OrderRefund"},
    {"version" , "2016-05-06"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OrderRefundResponse>();
}

/**
 * @param request OrderRefundRequest
 * @return OrderRefundResponse
 */
OrderRefundResponse Client::orderRefund(const OrderRefundRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return orderRefundWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Drds20160506