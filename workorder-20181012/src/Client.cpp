#include <darabonba/Core.hpp>
#include <alibabacloud/Workorder20181012.hpp>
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
using namespace AlibabaCloud::Workorder20181012::Models;
namespace AlibabaCloud
{
namespace Workorder20181012
{

AlibabaCloud::Workorder20181012::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Workorder";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "central";
  this->_endpointMap = json({
    {"ap-northeast-1" , "workorder.ap-northeast-1.aliyuncs.com"},
    {"ap-southeast-1" , "workorder.ap-southeast-1.aliyuncs.com"},
    {"ap-northeast-2" , "pai-dlc.ap-northeast-2.aliyuncs.com"},
    {"ap-southeast-6" , "r-kvstore.ap-southeast-6.aliyuncs.com"},
    {"ap-southeast-7" , "clickhouse.aliyuncs.com"},
    {"ap-southeast-8" , "mongodb.ap-southeast-8.aliyuncs.com"},
    {"cn-fuzhou" , "cs.cn-fuzhou.aliyuncs.com"},
    {"cn-guangzhou" , "imm.cn-guangzhou.aliyuncs.com"},
    {"cn-heyuan" , "vpc.cn-heyuan.aliyuncs.com"},
    {"cn-nanjing" , "nlb.cn-nanjing.aliyuncs.com"},
    {"cn-wuhan-lr" , "dts.cn-wuhan-lr.aliyuncs.com"},
    {"cn-wulanchabu" , "paillmtrace.cn-wulanchabu.aliyuncs.com"},
    {"cn-zhengzhou-jva" , "mse.cn-zhengzhou-jva.aliyuncs.com"},
    {"cn-zhongwei" , "eflo-controller.cn-zhongwei.aliyuncs.com"},
    {"mq-internet-access" , "ons-share.aliyuncs.com"},
    {"us-southeast-1" , "oos.us-southeast-1.aliyuncs.com"},
    {"sa-east-1" , "acc.sa-east-1.aliyuncs.com"},
    {"na-south-1" , "mongodb.na-south-1.aliyuncs.com"},
    {"eu-west-3" , "kms.eu-west-3.aliyuncs.com"},
    {"eu-west-2" , "nas.eu-west-2.aliyuncs.com"},
    {"public" , "acm.public.aliyuncs.com"},
    {"me-central-1" , "mse.me-central-1.aliyuncs.com"},
    {"cn-wulanchabu-gic-1" , "cs.cn-wulanchabu-gic-1.aliyuncs.com"},
    {"cn-heyuan-acdr-1" , "ros.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("workorder", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @param request GetAttachTempURLRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAttachTempURLResponse
 */
GetAttachTempURLResponse Client::getAttachTempURLWithOptions(const GetAttachTempURLRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAttachId()) {
    query["AttachId"] = request.getAttachId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAttachTempURL"},
    {"version" , "2018-10-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAttachTempURLResponse>();
}

/**
 * @param request GetAttachTempURLRequest
 * @return GetAttachTempURLResponse
 */
GetAttachTempURLResponse Client::getAttachTempURL(const GetAttachTempURLRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAttachTempURLWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Workorder20181012