#include <darabonba/Core.hpp>
#include <alibabacloud/Qwen2BScan20261109.hpp>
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
using namespace AlibabaCloud::Qwen2BScan20261109::Models;
namespace AlibabaCloud
{
namespace Qwen2BScan20261109
{

AlibabaCloud::Qwen2BScan20261109::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Qwen2BScan";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "";
  checkConfig(config);
  this->_endpoint = getEndpoint("qwen2bscan", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Qwen2BScan 服务开通：按签名主账号免开通实例，返回实例与订单信息，不执行识别
 *
 * @param request OpenQwenScanServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return OpenQwenScanServiceResponse
 */
OpenQwenScanServiceResponse Client::openQwenScanServiceWithOptions(const OpenQwenScanServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OpenQwenScanService"},
    {"version" , "2026-11-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/qwenscan/open")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OpenQwenScanServiceResponse>();
}

/**
 * @summary Qwen2BScan 服务开通：按签名主账号免开通实例，返回实例与订单信息，不执行识别
 *
 * @param request OpenQwenScanServiceRequest
 * @return OpenQwenScanServiceResponse
 */
OpenQwenScanServiceResponse Client::openQwenScanService(const OpenQwenScanServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return openQwenScanServiceWithOptions(request, headers, runtime);
}

/**
 * @summary 千问文档大模型
 *
 * @param request QwenScanDocRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QwenScanDocResponse
 */
QwenScanDocResponse Client::qwenScanDocWithOptions(const QwenScanDocRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataBase64()) {
    body["dataBase64"] = request.getDataBase64();
  }

  if (!!request.hasDataType()) {
    body["dataType"] = request.getDataType();
  }

  if (!!request.hasDataUrl()) {
    body["dataUrl"] = request.getDataUrl();
  }

  if (!!request.hasInputConfigs()) {
    body["inputConfigs"] = request.getInputConfigs();
  }

  if (!!request.hasServiceOption()) {
    body["serviceOption"] = request.getServiceOption();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QwenScanDoc"},
    {"version" , "2026-11-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/qwenscan/doc")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QwenScanDocResponse>();
}

/**
 * @summary 千问文档大模型
 *
 * @param request QwenScanDocRequest
 * @return QwenScanDocResponse
 */
QwenScanDocResponse Client::qwenScanDoc(const QwenScanDocRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return qwenScanDocWithOptions(request, headers, runtime);
}

/**
 * @summary 千问AI套件智能扫描
 *
 * @param request QwenScanOcrRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QwenScanOcrResponse
 */
QwenScanOcrResponse Client::qwenScanOcrWithOptions(const QwenScanOcrRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataBase64()) {
    body["dataBase64"] = request.getDataBase64();
  }

  if (!!request.hasDataType()) {
    body["dataType"] = request.getDataType();
  }

  if (!!request.hasDataUrl()) {
    body["dataUrl"] = request.getDataUrl();
  }

  if (!!request.hasInputConfigs()) {
    body["inputConfigs"] = request.getInputConfigs();
  }

  if (!!request.hasServiceOption()) {
    body["serviceOption"] = request.getServiceOption();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QwenScanOcr"},
    {"version" , "2026-11-09"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/qwenscan/ocr")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QwenScanOcrResponse>();
}

/**
 * @summary 千问AI套件智能扫描
 *
 * @param request QwenScanOcrRequest
 * @return QwenScanOcrResponse
 */
QwenScanOcrResponse Client::qwenScanOcr(const QwenScanOcrRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return qwenScanOcrWithOptions(request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace Qwen2BScan20261109