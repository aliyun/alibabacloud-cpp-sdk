#include <darabonba/Core.hpp>
#include <alibabacloud/Promotion20161220.hpp>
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
using namespace AlibabaCloud::Promotion20161220::Models;
namespace AlibabaCloud
{
namespace Promotion20161220
{

AlibabaCloud::Promotion20161220::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Promotion";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "";
  checkConfig(config);
  this->_endpoint = getEndpoint("promotion", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @param request CheckCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckCodeResponse
 */
CheckCodeResponse Client::checkCodeWithOptions(const CheckCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliuid()) {
    query["aliuid"] = request.getAliuid();
  }

  if (!!request.hasCode()) {
    query["code"] = request.getCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckCode"},
    {"version" , "2016-12-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckCodeResponse>();
}

/**
 * @param request CheckCodeRequest
 * @return CheckCodeResponse
 */
CheckCodeResponse Client::checkCode(const CheckCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkCodeWithOptions(request, runtime);
}

/**
 * @param request ClaimCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ClaimCodeResponse
 */
ClaimCodeResponse Client::claimCodeWithOptions(const ClaimCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliuid()) {
    query["aliuid"] = request.getAliuid();
  }

  if (!!request.hasDefinitionCode()) {
    query["definitionCode"] = request.getDefinitionCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ClaimCode"},
    {"version" , "2016-12-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ClaimCodeResponse>();
}

/**
 * @param request ClaimCodeRequest
 * @return ClaimCodeResponse
 */
ClaimCodeResponse Client::claimCode(const ClaimCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return claimCodeWithOptions(request, runtime);
}

/**
 * @param request FindCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FindCodeResponse
 */
FindCodeResponse Client::findCodeWithOptions(const FindCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCode()) {
    query["code"] = request.getCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "FindCode"},
    {"version" , "2016-12-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FindCodeResponse>();
}

/**
 * @param request FindCodeRequest
 * @return FindCodeResponse
 */
FindCodeResponse Client::findCode(const FindCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return findCodeWithOptions(request, runtime);
}

/**
 * @param request FindLatestUserCodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FindLatestUserCodeResponse
 */
FindLatestUserCodeResponse Client::findLatestUserCodeWithOptions(const FindLatestUserCodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliuid()) {
    query["aliuid"] = request.getAliuid();
  }

  if (!!request.hasDefinitionCode()) {
    query["definitionCode"] = request.getDefinitionCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "FindLatestUserCode"},
    {"version" , "2016-12-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FindLatestUserCodeResponse>();
}

/**
 * @param request FindLatestUserCodeRequest
 * @return FindLatestUserCodeResponse
 */
FindLatestUserCodeResponse Client::findLatestUserCode(const FindLatestUserCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return findLatestUserCodeWithOptions(request, runtime);
}

/**
 * @param request GetClickDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetClickDetailResponse
 */
GetClickDetailResponse Client::getClickDetailWithOptions(const GetClickDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannel()) {
    query["channel"] = request.getChannel();
  }

  if (!!request.hasNeedToDecrypt()) {
    query["needToDecrypt"] = request.getNeedToDecrypt();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetClickDetail"},
    {"version" , "2016-12-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetClickDetailResponse>();
}

/**
 * @param request GetClickDetailRequest
 * @return GetClickDetailResponse
 */
GetClickDetailResponse Client::getClickDetail(const GetClickDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getClickDetailWithOptions(request, runtime);
}

/**
 * @param request GetPromotionClickDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPromotionClickDetailResponse
 */
GetPromotionClickDetailResponse Client::getPromotionClickDetailWithOptions(const GetPromotionClickDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannel()) {
    query["channel"] = request.getChannel();
  }

  if (!!request.hasNeedToDecrypt()) {
    query["needToDecrypt"] = request.getNeedToDecrypt();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPromotionClickDetail"},
    {"version" , "2016-12-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPromotionClickDetailResponse>();
}

/**
 * @param request GetPromotionClickDetailRequest
 * @return GetPromotionClickDetailResponse
 */
GetPromotionClickDetailResponse Client::getPromotionClickDetail(const GetPromotionClickDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getPromotionClickDetailWithOptions(request, runtime);
}

/**
 * @param request SaveCodeCommonUseLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SaveCodeCommonUseLogResponse
 */
SaveCodeCommonUseLogResponse Client::saveCodeCommonUseLogWithOptions(const SaveCodeCommonUseLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCodeId()) {
    query["codeId"] = request.getCodeId();
  }

  if (!!request.hasMemo()) {
    query["memo"] = request.getMemo();
  }

  if (!!request.hasUsedAliyunId()) {
    query["usedAliyunId"] = request.getUsedAliyunId();
  }

  if (!!request.hasUsedScene()) {
    query["usedScene"] = request.getUsedScene();
  }

  if (!!request.hasUsedTime()) {
    query["usedTime"] = request.getUsedTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SaveCodeCommonUseLog"},
    {"version" , "2016-12-20"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SaveCodeCommonUseLogResponse>();
}

/**
 * @param request SaveCodeCommonUseLogRequest
 * @return SaveCodeCommonUseLogResponse
 */
SaveCodeCommonUseLogResponse Client::saveCodeCommonUseLog(const SaveCodeCommonUseLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return saveCodeCommonUseLogWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Promotion20161220