#include <darabonba/Core.hpp>
#include <alibabacloud/Green20220926.hpp>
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
using namespace AlibabaCloud::Green20220926::Models;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Green20220926
{

AlibabaCloud::Green20220926::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Green";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"ap-northeast-1" , "green.ap-southeast-1.aliyuncs.com"},
    {"ap-south-1" , "green.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-2" , "green.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-3" , "green.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-5" , "green.ap-southeast-1.aliyuncs.com"},
    {"cn-chengdu" , "green.aliyuncs.com"},
    {"cn-hongkong" , "green.aliyuncs.com"},
    {"cn-huhehaote" , "green.aliyuncs.com"},
    {"cn-qingdao" , "green.aliyuncs.com"},
    {"cn-zhangjiakou" , "green.aliyuncs.com"},
    {"eu-central-1" , "green.ap-southeast-1.aliyuncs.com"},
    {"eu-west-1" , "green.ap-southeast-1.aliyuncs.com"},
    {"me-east-1" , "green.ap-southeast-1.aliyuncs.com"},
    {"us-east-1" , "green.ap-southeast-1.aliyuncs.com"},
    {"cn-hangzhou-finance" , "green.aliyuncs.com"},
    {"cn-shenzhen-finance-1" , "green.aliyuncs.com"},
    {"cn-shanghai-finance-1" , "green.aliyuncs.com"},
    {"cn-north-2-gov-1" , "green.aliyuncs.com"},
    {"cn-shenzhen" , "green-cip.cn-shenzhen.aliyuncs.com"},
    {"cn-beijing" , "green-cip.cn-beijing.aliyuncs.com"},
    {"cn-shanghai" , "green-cip.cn-shanghai.aliyuncs.com"},
    {"ap-southeast-1" , "green-cip.ap-southeast-1.aliyuncs.com"},
    {"cn-hangzhou" , "green-cip.cn-hangzhou.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("green", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Adds fallback answers.
 *
 * @param request AddAnswerSampleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddAnswerSampleResponse
 */
AddAnswerSampleResponse Client::addAnswerSampleWithOptions(const AddAnswerSampleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLibId()) {
    query["LibId"] = request.getLibId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSampleObject()) {
    query["SampleObject"] = request.getSampleObject();
  }

  if (!!request.hasSamples()) {
    query["Samples"] = request.getSamples();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddAnswerSample"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddAnswerSampleResponse>();
}

/**
 * @summary Adds fallback answers.
 *
 * @param request AddAnswerSampleRequest
 * @return AddAnswerSampleResponse
 */
AddAnswerSampleResponse Client::addAnswerSample(const AddAnswerSampleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addAnswerSampleWithOptions(request, runtime);
}

/**
 * @summary Adds agent configurations to an application.
 *
 * @param request AddAppAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddAppAgentResponse
 */
AddAppAgentResponse Client::addAppAgentWithOptions(const AddAppAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["AgentId"] = request.getAgentId();
  }

  if (!!request.hasAgentName()) {
    query["AgentName"] = request.getAgentName();
  }

  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasEnable()) {
    query["Enable"] = request.getEnable();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddAppAgent"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddAppAgentResponse>();
}

/**
 * @summary Adds agent configurations to an application.
 *
 * @param request AddAppAgentRequest
 * @return AddAppAgentResponse
 */
AddAppAgentResponse Client::addAppAgent(const AddAppAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addAppAgentWithOptions(request, runtime);
}

/**
 * @summary Creates an application configuration.
 *
 * @param request AddAppConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddAppConfigResponse
 */
AddAppConfigResponse Client::addAppConfigWithOptions(const AddAppConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClassify()) {
    query["Classify"] = request.getClassify();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasSysAppId()) {
    query["SysAppId"] = request.getSysAppId();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddAppConfig"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddAppConfigResponse>();
}

/**
 * @summary Creates an application configuration.
 *
 * @param request AddAppConfigRequest
 * @return AddAppConfigResponse
 */
AddAppConfigResponse Client::addAppConfig(const AddAppConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addAppConfigWithOptions(request, runtime);
}

/**
 * @summary Creates an image library.
 *
 * @param request AddImageLibRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddImageLibResponse
 */
AddImageLibResponse Client::addImageLibWithOptions(const AddImageLibRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasComment()) {
    body["Comment"] = request.getComment();
  }

  if (!!request.hasLibName()) {
    body["LibName"] = request.getLibName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddImageLib"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddImageLibResponse>();
}

/**
 * @summary Creates an image library.
 *
 * @param request AddImageLibRequest
 * @return AddImageLibResponse
 */
AddImageLibResponse Client::addImageLib(const AddImageLibRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addImageLibWithOptions(request, runtime);
}

/**
 * @summary Adds multiple images to an image library.
 *
 * @description Adds multiple images to an image library. Before calling this operation, call GetUploadInfo to obtain the Object Storage Service (OSS) upload credentials (Host, Policy, Signature, SecurityToken, and Key). Use the credentials to upload images to the returned Host. Finally, pass the Key value returned by GetUploadInfo as the ImgUrl parameter to this operation.
 *
 * @param request AddImages2LibRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddImages2LibResponse
 */
AddImages2LibResponse Client::addImages2LibWithOptions(const AddImages2LibRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasImgUrl()) {
    body["ImgUrl"] = request.getImgUrl();
  }

  if (!!request.hasLibId()) {
    body["LibId"] = request.getLibId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddImages2Lib"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddImages2LibResponse>();
}

/**
 * @summary Adds multiple images to an image library.
 *
 * @description Adds multiple images to an image library. Before calling this operation, call GetUploadInfo to obtain the Object Storage Service (OSS) upload credentials (Host, Policy, Signature, SecurityToken, and Key). Use the credentials to upload images to the returned Host. Finally, pass the Key value returned by GetUploadInfo as the ImgUrl parameter to this operation.
 *
 * @param request AddImages2LibRequest
 * @return AddImages2LibResponse
 */
AddImages2LibResponse Client::addImages2Lib(const AddImages2LibRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addImages2LibWithOptions(request, runtime);
}

/**
 * @summary Creates a keyword library.
 *
 * @param request AddKeywordLibRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddKeywordLibResponse
 */
AddKeywordLibResponse Client::addKeywordLibWithOptions(const AddKeywordLibRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProperties()) {
    query["Properties"] = request.getProperties();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantCode()) {
    query["TenantCode"] = request.getTenantCode();
  }

  json body = {};
  if (!!request.hasKeywords()) {
    body["Keywords"] = request.getKeywords();
  }

  if (!!request.hasKeywordsObject()) {
    body["KeywordsObject"] = request.getKeywordsObject();
  }

  if (!!request.hasLibName()) {
    body["LibName"] = request.getLibName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddKeywordLib"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddKeywordLibResponse>();
}

/**
 * @summary Creates a keyword library.
 *
 * @param request AddKeywordLibRequest
 * @return AddKeywordLibResponse
 */
AddKeywordLibResponse Client::addKeywordLib(const AddKeywordLibRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addKeywordLibWithOptions(request, runtime);
}

/**
 * @summary Adds keywords.
 *
 * @param request AddKeywordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddKeywordsResponse
 */
AddKeywordsResponse Client::addKeywordsWithOptions(const AddKeywordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantCode()) {
    query["TenantCode"] = request.getTenantCode();
  }

  json body = {};
  if (!!request.hasKeywords()) {
    body["Keywords"] = request.getKeywords();
  }

  if (!!request.hasKeywordsObject()) {
    body["KeywordsObject"] = request.getKeywordsObject();
  }

  if (!!request.hasLibId()) {
    body["LibId"] = request.getLibId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddKeywords"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddKeywordsResponse>();
}

/**
 * @summary Adds keywords.
 *
 * @param request AddKeywordsRequest
 * @return AddKeywordsResponse
 */
AddKeywordsResponse Client::addKeywords(const AddKeywordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addKeywordsWithOptions(request, runtime);
}

/**
 * @summary Adds keywords.
 *
 * @param request AddKeywordsToLibRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddKeywordsToLibResponse
 */
AddKeywordsToLibResponse Client::addKeywordsToLibWithOptions(const AddKeywordsToLibRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProperties()) {
    query["Properties"] = request.getProperties();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantCode()) {
    query["TenantCode"] = request.getTenantCode();
  }

  json body = {};
  if (!!request.hasKeywords()) {
    body["Keywords"] = request.getKeywords();
  }

  if (!!request.hasKeywordsObject()) {
    body["KeywordsObject"] = request.getKeywordsObject();
  }

  if (!!request.hasLibId()) {
    body["LibId"] = request.getLibId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddKeywordsToLib"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddKeywordsToLibResponse>();
}

/**
 * @summary Adds keywords.
 *
 * @param request AddKeywordsToLibRequest
 * @return AddKeywordsToLibResponse
 */
AddKeywordsToLibResponse Client::addKeywordsToLib(const AddKeywordsToLibRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addKeywordsToLibWithOptions(request, runtime);
}

/**
 * @summary Cancels an OSS scan task.
 *
 * @param request CancelStockOssCheckTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelStockOssCheckTaskResponse
 */
CancelStockOssCheckTaskResponse Client::cancelStockOssCheckTaskWithOptions(const CancelStockOssCheckTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelStockOssCheckTask"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelStockOssCheckTaskResponse>();
}

/**
 * @summary Cancels an OSS scan task.
 *
 * @param request CancelStockOssCheckTaskRequest
 * @return CancelStockOssCheckTaskResponse
 */
CancelStockOssCheckTaskResponse Client::cancelStockOssCheckTask(const CancelStockOssCheckTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelStockOssCheckTaskWithOptions(request, runtime);
}

/**
 * @summary Confirms the activation of AI application protection.
 *
 * @param request ConfirmAiAppScanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConfirmAiAppScanResponse
 */
ConfirmAiAppScanResponse Client::confirmAiAppScanWithOptions(const ConfirmAiAppScanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCommodityCode()) {
    query["CommodityCode"] = request.getCommodityCode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ConfirmAiAppScan"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConfirmAiAppScanResponse>();
}

/**
 * @summary Confirms the activation of AI application protection.
 *
 * @param request ConfirmAiAppScanRequest
 * @return ConfirmAiAppScanResponse
 */
ConfirmAiAppScanResponse Client::confirmAiAppScan(const ConfirmAiAppScanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return confirmAiAppScanWithOptions(request, runtime);
}

/**
 * @summary Copies the app configuration.
 *
 * @param request CopyAppConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CopyAppConfigResponse
 */
CopyAppConfigResponse Client::copyAppConfigWithOptions(const CopyAppConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CopyAppConfig"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CopyAppConfigResponse>();
}

/**
 * @summary Copies the app configuration.
 *
 * @param request CopyAppConfigRequest
 * @return CopyAppConfigResponse
 */
CopyAppConfigResponse Client::copyAppConfig(const CopyAppConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return copyAppConfigWithOptions(request, runtime);
}

/**
 * @summary Copies a service.
 *
 * @param request CopyServiceConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CopyServiceConfigResponse
 */
CopyServiceConfigResponse Client::copyServiceConfigWithOptions(const CopyServiceConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceCode()) {
    body["ServiceCode"] = request.getServiceCode();
  }

  if (!!request.hasServiceDesc()) {
    body["ServiceDesc"] = request.getServiceDesc();
  }

  if (!!request.hasServiceName()) {
    body["ServiceName"] = request.getServiceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CopyServiceConfig"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CopyServiceConfigResponse>();
}

/**
 * @summary Copies a service.
 *
 * @param request CopyServiceConfigRequest
 * @return CopyServiceConfigResponse
 */
CopyServiceConfigResponse Client::copyServiceConfig(const CopyServiceConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return copyServiceConfigWithOptions(request, runtime);
}

/**
 * @summary Creates an OSS scan task.
 *
 * @param request CreatStockOssCheckTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatStockOssCheckTaskResponse
 */
CreatStockOssCheckTaskResponse Client::creatStockOssCheckTaskWithOptions(const CreatStockOssCheckTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketPrefixFilterConfig()) {
    query["BucketPrefixFilterConfig"] = request.getBucketPrefixFilterConfig();
  }

  if (!!request.hasBuckets()) {
    query["Buckets"] = request.getBuckets();
  }

  if (!!request.hasCallbackId()) {
    query["CallbackId"] = request.getCallbackId();
  }

  if (!!request.hasDistinctHistoryTasks()) {
    query["DistinctHistoryTasks"] = request.getDistinctHistoryTasks();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasExecuteDate()) {
    query["ExecuteDate"] = request.getExecuteDate();
  }

  if (!!request.hasExecuteTime()) {
    query["ExecuteTime"] = request.getExecuteTime();
  }

  if (!!request.hasFreeze()) {
    query["Freeze"] = request.getFreeze();
  }

  if (!!request.hasFreezeHighRisk1()) {
    query["FreezeHighRisk1"] = request.getFreezeHighRisk1();
  }

  if (!!request.hasFreezeHighRisk2()) {
    query["FreezeHighRisk2"] = request.getFreezeHighRisk2();
  }

  if (!!request.hasFreezeMediumRisk1()) {
    query["FreezeMediumRisk1"] = request.getFreezeMediumRisk1();
  }

  if (!!request.hasFreezeMediumRisk2()) {
    query["FreezeMediumRisk2"] = request.getFreezeMediumRisk2();
  }

  if (!!request.hasFreezeRestorePath()) {
    query["FreezeRestorePath"] = request.getFreezeRestorePath();
  }

  if (!!request.hasFreezeType()) {
    query["FreezeType"] = request.getFreezeType();
  }

  if (!!request.hasIsInc()) {
    query["IsInc"] = request.getIsInc();
  }

  if (!!request.hasMediaType()) {
    query["MediaType"] = request.getMediaType();
  }

  if (!!request.hasPrefixFilterType()) {
    query["PrefixFilterType"] = request.getPrefixFilterType();
  }

  if (!!request.hasPrefixFilters()) {
    query["PrefixFilters"] = request.getPrefixFilters();
  }

  if (!!request.hasPriority()) {
    query["Priority"] = request.getPriority();
  }

  if (!!request.hasReferer()) {
    query["Referer"] = request.getReferer();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasScanLimit()) {
    query["ScanLimit"] = request.getScanLimit();
  }

  if (!!request.hasScanNoFileType()) {
    query["ScanNoFileType"] = request.getScanNoFileType();
  }

  if (!!request.hasScanResourceType()) {
    query["ScanResourceType"] = request.getScanResourceType();
  }

  if (!!request.hasScanService()) {
    query["ScanService"] = request.getScanService();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasTaskCycle()) {
    query["TaskCycle"] = request.getTaskCycle();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  if (!!request.hasTaskType()) {
    query["TaskType"] = request.getTaskType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreatStockOssCheckTask"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatStockOssCheckTaskResponse>();
}

/**
 * @summary Creates an OSS scan task.
 *
 * @param request CreatStockOssCheckTaskRequest
 * @return CreatStockOssCheckTaskResponse
 */
CreatStockOssCheckTaskResponse Client::creatStockOssCheckTask(const CreatStockOssCheckTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return creatStockOssCheckTaskWithOptions(request, runtime);
}

/**
 * @summary Creates a fallback answer library.
 *
 * @param request CreateAnswerLibRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAnswerLibResponse
 */
CreateAnswerLibResponse Client::createAnswerLibWithOptions(const CreateAnswerLibRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasLibName()) {
    body["LibName"] = request.getLibName();
  }

  if (!!request.hasSampleBucket()) {
    body["SampleBucket"] = request.getSampleBucket();
  }

  if (!!request.hasSampleObject()) {
    body["SampleObject"] = request.getSampleObject();
  }

  if (!!request.hasSamples()) {
    body["Samples"] = request.getSamples();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAnswerLib"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAnswerLibResponse>();
}

/**
 * @summary Creates a fallback answer library.
 *
 * @param request CreateAnswerLibRequest
 * @return CreateAnswerLibResponse
 */
CreateAnswerLibResponse Client::createAnswerLib(const CreateAnswerLibRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAnswerLibWithOptions(request, runtime);
}

/**
 * @summary Creates an app configuration.
 *
 * @param request CreateAppConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAppConfigResponse
 */
CreateAppConfigResponse Client::createAppConfigWithOptions(const CreateAppConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasSysAppId()) {
    query["SysAppId"] = request.getSysAppId();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAppConfig"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAppConfigResponse>();
}

/**
 * @summary Creates an app configuration.
 *
 * @param request CreateAppConfigRequest
 * @return CreateAppConfigResponse
 */
CreateAppConfigResponse Client::createAppConfig(const CreateAppConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAppConfigWithOptions(request, runtime);
}

/**
 * @summary Creates a message notification.
 *
 * @param request CreateCallbackRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCallbackResponse
 */
CreateCallbackResponse Client::createCallbackWithOptions(const CreateCallbackRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasCryptType()) {
    body["CryptType"] = request.getCryptType();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasScope()) {
    body["Scope"] = request.getScope();
  }

  if (!!request.hasUrl()) {
    body["Url"] = request.getUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateCallback"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCallbackResponse>();
}

/**
 * @summary Creates a message notification.
 *
 * @param request CreateCallbackRequest
 * @return CreateCallbackResponse
 */
CreateCallbackResponse Client::createCallback(const CreateCallbackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCallbackWithOptions(request, runtime);
}

/**
 * @summary Creates an image library.
 *
 * @description Before you call this operation, make sure that the following conditions are met:
 * 1. You have activated [Content Moderation Enhanced Edition](https://common-buy.aliyun.com/?commodityCode=lvwang_cip_public_cn).
 * 2. You fully understand the [billing methods and pricing](https://help.aliyun.com/document_detail/467826.html?#section-h06-qz6-1pt) of Image Moderation Enhanced Edition.
 * 3. For more information about how to use the API operation and its parameters, refer to the [API reference](https://help.aliyun.com/document_detail/467829.html).
 *
 * @param request CreateImageLibRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateImageLibResponse
 */
CreateImageLibResponse Client::createImageLibWithOptions(const CreateImageLibRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasComment()) {
    body["Comment"] = request.getComment();
  }

  if (!!request.hasLibName()) {
    body["LibName"] = request.getLibName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateImageLib"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateImageLibResponse>();
}

/**
 * @summary Creates an image library.
 *
 * @description Before you call this operation, make sure that the following conditions are met:
 * 1. You have activated [Content Moderation Enhanced Edition](https://common-buy.aliyun.com/?commodityCode=lvwang_cip_public_cn).
 * 2. You fully understand the [billing methods and pricing](https://help.aliyun.com/document_detail/467826.html?#section-h06-qz6-1pt) of Image Moderation Enhanced Edition.
 * 3. For more information about how to use the API operation and its parameters, refer to the [API reference](https://help.aliyun.com/document_detail/467829.html).
 *
 * @param request CreateImageLibRequest
 * @return CreateImageLibResponse
 */
CreateImageLibResponse Client::createImageLib(const CreateImageLibRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createImageLibWithOptions(request, runtime);
}

/**
 * @summary Creates an online detection task.
 *
 * @param request CreateOnlineTestRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateOnlineTestResponse
 */
CreateOnlineTestResponse Client::createOnlineTestWithOptions(const CreateOnlineTestRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDataId()) {
    query["DataId"] = request.getDataId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceCode()) {
    query["ServiceCode"] = request.getServiceCode();
  }

  if (!!request.hasUrl()) {
    query["Url"] = request.getUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateOnlineTest"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateOnlineTestResponse>();
}

/**
 * @summary Creates an online detection task.
 *
 * @param request CreateOnlineTestRequest
 * @return CreateOnlineTestResponse
 */
CreateOnlineTestResponse Client::createOnlineTest(const CreateOnlineTestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createOnlineTestWithOptions(request, runtime);
}

/**
 * @summary Performs pre-checks before creating an OSS scan task.
 *
 * @param request CreatePreCheckRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePreCheckResponse
 */
CreatePreCheckResponse Client::createPreCheckWithOptions(const CreatePreCheckRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasBucketPrefixFilterConfig()) {
    body["BucketPrefixFilterConfig"] = request.getBucketPrefixFilterConfig();
  }

  if (!!request.hasBuckets()) {
    body["Buckets"] = request.getBuckets();
  }

  if (!!request.hasDistinctHistoryTasks()) {
    body["DistinctHistoryTasks"] = request.getDistinctHistoryTasks();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasIsInc()) {
    body["IsInc"] = request.getIsInc();
  }

  if (!!request.hasMediaType()) {
    body["MediaType"] = request.getMediaType();
  }

  if (!!request.hasPrefixFilterType()) {
    body["PrefixFilterType"] = request.getPrefixFilterType();
  }

  if (!!request.hasPrefixFilters()) {
    body["PrefixFilters"] = request.getPrefixFilters();
  }

  if (!!request.hasPriority()) {
    body["Priority"] = request.getPriority();
  }

  if (!!request.hasScanLimit()) {
    body["ScanLimit"] = request.getScanLimit();
  }

  if (!!request.hasScanNoFileType()) {
    body["ScanNoFileType"] = request.getScanNoFileType();
  }

  if (!!request.hasScanService()) {
    body["ScanService"] = request.getScanService();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  if (!!request.hasTaskName()) {
    body["TaskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreatePreCheck"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePreCheckResponse>();
}

/**
 * @summary Performs pre-checks before creating an OSS scan task.
 *
 * @param request CreatePreCheckRequest
 * @return CreatePreCheckResponse
 */
CreatePreCheckResponse Client::createPreCheck(const CreatePreCheckRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createPreCheckWithOptions(request, runtime);
}

/**
 * @summary Deletes a proxy answer library.
 *
 * @param request DeleteAnswerLibRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAnswerLibResponse
 */
DeleteAnswerLibResponse Client::deleteAnswerLibWithOptions(const DeleteAnswerLibRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLibId()) {
    query["LibId"] = request.getLibId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAnswerLib"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAnswerLibResponse>();
}

/**
 * @summary Deletes a proxy answer library.
 *
 * @param request DeleteAnswerLibRequest
 * @return DeleteAnswerLibResponse
 */
DeleteAnswerLibResponse Client::deleteAnswerLib(const DeleteAnswerLibRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAnswerLibWithOptions(request, runtime);
}

/**
 * @summary Deletes proxy answers.
 *
 * @param request DeleteAnswerSampleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAnswerSampleResponse
 */
DeleteAnswerSampleResponse Client::deleteAnswerSampleWithOptions(const DeleteAnswerSampleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasIds()) {
    body["Ids"] = request.getIds();
  }

  if (!!request.hasLibId()) {
    body["LibId"] = request.getLibId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteAnswerSample"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAnswerSampleResponse>();
}

/**
 * @summary Deletes proxy answers.
 *
 * @param request DeleteAnswerSampleRequest
 * @return DeleteAnswerSampleResponse
 */
DeleteAnswerSampleResponse Client::deleteAnswerSample(const DeleteAnswerSampleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAnswerSampleWithOptions(request, runtime);
}

/**
 * @summary Deletes the agent configuration.
 *
 * @param request DeleteAppAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAppAgentResponse
 */
DeleteAppAgentResponse Client::deleteAppAgentWithOptions(const DeleteAppAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["AgentId"] = request.getAgentId();
  }

  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAppAgent"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAppAgentResponse>();
}

/**
 * @summary Deletes the agent configuration.
 *
 * @param request DeleteAppAgentRequest
 * @return DeleteAppAgentResponse
 */
DeleteAppAgentResponse Client::deleteAppAgent(const DeleteAppAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAppAgentWithOptions(request, runtime);
}

/**
 * @summary Deletes a message notification.
 *
 * @param request DeleteCallbackRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCallbackResponse
 */
DeleteCallbackResponse Client::deleteCallbackWithOptions(const DeleteCallbackRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteCallback"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCallbackResponse>();
}

/**
 * @summary Deletes a message notification.
 *
 * @param request DeleteCallbackRequest
 * @return DeleteCallbackResponse
 */
DeleteCallbackResponse Client::deleteCallback(const DeleteCallbackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCallbackWithOptions(request, runtime);
}

/**
 * @summary Delete feature configuration
 *
 * @param request DeleteFeatureConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteFeatureConfigResponse
 */
DeleteFeatureConfigResponse Client::deleteFeatureConfigWithOptions(const DeleteFeatureConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasField()) {
    body["Field"] = request.getField();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceCode()) {
    body["ServiceCode"] = request.getServiceCode();
  }

  if (!!request.hasType()) {
    body["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteFeatureConfig"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteFeatureConfigResponse>();
}

/**
 * @summary Delete feature configuration
 *
 * @param request DeleteFeatureConfigRequest
 * @return DeleteFeatureConfigResponse
 */
DeleteFeatureConfigResponse Client::deleteFeatureConfig(const DeleteFeatureConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteFeatureConfigWithOptions(request, runtime);
}

/**
 * @summary Deletes images in batches.
 *
 * @param request DeleteImagesFromLibRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteImagesFromLibResponse
 */
DeleteImagesFromLibResponse Client::deleteImagesFromLibWithOptions(const DeleteImagesFromLibRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasImageIds()) {
    body["ImageIds"] = request.getImageIds();
  }

  if (!!request.hasLibId()) {
    body["LibId"] = request.getLibId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteImagesFromLib"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteImagesFromLibResponse>();
}

/**
 * @summary Deletes images in batches.
 *
 * @param request DeleteImagesFromLibRequest
 * @return DeleteImagesFromLibResponse
 */
DeleteImagesFromLibResponse Client::deleteImagesFromLib(const DeleteImagesFromLibRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteImagesFromLibWithOptions(request, runtime);
}

/**
 * @summary Deletes keywords.
 *
 * @param request DeleteKeywordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteKeywordResponse
 */
DeleteKeywordResponse Client::deleteKeywordWithOptions(const DeleteKeywordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantCode()) {
    query["TenantCode"] = request.getTenantCode();
  }

  json body = {};
  if (!!request.hasKeywordIdList()) {
    body["KeywordIdList"] = request.getKeywordIdList();
  }

  if (!!request.hasKeywordIds()) {
    body["KeywordIds"] = request.getKeywordIds();
  }

  if (!!request.hasLibId()) {
    body["LibId"] = request.getLibId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteKeyword"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteKeywordResponse>();
}

/**
 * @summary Deletes keywords.
 *
 * @param request DeleteKeywordRequest
 * @return DeleteKeywordResponse
 */
DeleteKeywordResponse Client::deleteKeyword(const DeleteKeywordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteKeywordWithOptions(request, runtime);
}

/**
 * @summary Deletes a keyword library.
 *
 * @param request DeleteKeywordLibRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteKeywordLibResponse
 */
DeleteKeywordLibResponse Client::deleteKeywordLibWithOptions(const DeleteKeywordLibRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantCode()) {
    query["TenantCode"] = request.getTenantCode();
  }

  json body = {};
  if (!!request.hasLibId()) {
    body["LibId"] = request.getLibId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteKeywordLib"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteKeywordLibResponse>();
}

/**
 * @summary Deletes a keyword library.
 *
 * @param request DeleteKeywordLibRequest
 * @return DeleteKeywordLibResponse
 */
DeleteKeywordLibResponse Client::deleteKeywordLib(const DeleteKeywordLibRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteKeywordLibWithOptions(request, runtime);
}

/**
 * @summary Deletes an online detection task.
 *
 * @param request DeleteOnlineTestRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteOnlineTestResponse
 */
DeleteOnlineTestResponse Client::deleteOnlineTestWithOptions(const DeleteOnlineTestRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteOnlineTest"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteOnlineTestResponse>();
}

/**
 * @summary Deletes an online detection task.
 *
 * @param request DeleteOnlineTestRequest
 * @return DeleteOnlineTestResponse
 */
DeleteOnlineTestResponse Client::deleteOnlineTest(const DeleteOnlineTestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteOnlineTestWithOptions(request, runtime);
}

/**
 * @summary Queries the online detection results.
 *
 * @param request DescribeOnlineTestResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOnlineTestResultResponse
 */
DescribeOnlineTestResultResponse Client::describeOnlineTestResultWithOptions(const DescribeOnlineTestResultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceCode()) {
    query["ServiceCode"] = request.getServiceCode();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeOnlineTestResult"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOnlineTestResultResponse>();
}

/**
 * @summary Queries the online detection results.
 *
 * @param request DescribeOnlineTestResultRequest
 * @return DescribeOnlineTestResultResponse
 */
DescribeOnlineTestResultResponse Client::describeOnlineTestResult(const DescribeOnlineTestResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOnlineTestResultWithOptions(request, runtime);
}

/**
 * @summary Retrieves OSS scan results V2.
 *
 * @description API operation must be used in conjunction with the Image Moderation Enhancement Edition API. After you call the Image Moderation Enhancement Edition API, you can call API operation to obtain more scan information. API operation is free of charge.
 *
 * @param request DescribeOssV2ResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOssV2ResultResponse
 */
DescribeOssV2ResultResponse Client::describeOssV2ResultWithOptions(const DescribeOssV2ResultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucket()) {
    query["Bucket"] = request.getBucket();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRiskLevel()) {
    query["RiskLevel"] = request.getRiskLevel();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeOssV2Result"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOssV2ResultResponse>();
}

/**
 * @summary Retrieves OSS scan results V2.
 *
 * @description API operation must be used in conjunction with the Image Moderation Enhancement Edition API. After you call the Image Moderation Enhancement Edition API, you can call API operation to obtain more scan information. API operation is free of charge.
 *
 * @param request DescribeOssV2ResultRequest
 * @return DescribeOssV2ResultResponse
 */
DescribeOssV2ResultResponse Client::describeOssV2Result(const DescribeOssV2ResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOssV2ResultWithOptions(request, runtime);
}

/**
 * @summary Exports proxy answer responses.
 *
 * @param request ExportAnswerSampleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExportAnswerSampleResponse
 */
ExportAnswerSampleResponse Client::exportAnswerSampleWithOptions(const ExportAnswerSampleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasLibId()) {
    body["LibId"] = request.getLibId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ExportAnswerSample"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExportAnswerSampleResponse>();
}

/**
 * @summary Exports proxy answer responses.
 *
 * @param request ExportAnswerSampleRequest
 * @return ExportAnswerSampleResponse
 */
ExportAnswerSampleResponse Client::exportAnswerSample(const ExportAnswerSampleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return exportAnswerSampleWithOptions(request, runtime);
}

/**
 * @summary Exports the usage data.
 *
 * @param request ExportCipStatsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExportCipStatsResponse
 */
ExportCipStatsResponse Client::exportCipStatsWithOptions(const ExportCipStatsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasByMonth()) {
    body["ByMonth"] = request.getByMonth();
  }

  if (!!request.hasEndDate()) {
    body["EndDate"] = request.getEndDate();
  }

  if (!!request.hasExportType()) {
    body["ExportType"] = request.getExportType();
  }

  if (!!request.hasLabel()) {
    body["Label"] = request.getLabel();
  }

  if (!!request.hasQuery()) {
    body["Query"] = request.getQuery();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceCode()) {
    body["ServiceCode"] = request.getServiceCode();
  }

  if (!!request.hasStartDate()) {
    body["StartDate"] = request.getStartDate();
  }

  if (!!request.hasSubUid()) {
    body["SubUid"] = request.getSubUid();
  }

  if (!!request.hasType()) {
    body["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ExportCipStats"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExportCipStatsResponse>();
}

/**
 * @summary Exports the usage data.
 *
 * @param request ExportCipStatsRequest
 * @return ExportCipStatsResponse
 */
ExportCipStatsResponse Client::exportCipStats(const ExportCipStatsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return exportCipStatsWithOptions(request, runtime);
}

/**
 * @summary Exports keywords.
 *
 * @param request ExportKeywordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExportKeywordResponse
 */
ExportKeywordResponse Client::exportKeywordWithOptions(const ExportKeywordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantCode()) {
    query["TenantCode"] = request.getTenantCode();
  }

  json body = {};
  if (!!request.hasLibId()) {
    body["LibId"] = request.getLibId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ExportKeyword"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExportKeywordResponse>();
}

/**
 * @summary Exports keywords.
 *
 * @param request ExportKeywordRequest
 * @return ExportKeywordResponse
 */
ExportKeywordResponse Client::exportKeyword(const ExportKeywordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return exportKeywordWithOptions(request, runtime);
}

/**
 * @summary Exports OSS usage statistics.
 *
 * @param request ExportOssCheckStatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExportOssCheckStatResponse
 */
ExportOssCheckStatResponse Client::exportOssCheckStatWithOptions(const ExportOssCheckStatRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasByMonth()) {
    body["ByMonth"] = request.getByMonth();
  }

  if (!!request.hasEndDate()) {
    body["EndDate"] = request.getEndDate();
  }

  if (!!request.hasParentTaskId()) {
    body["ParentTaskId"] = request.getParentTaskId();
  }

  if (!!request.hasStartDate()) {
    body["StartDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ExportOssCheckStat"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExportOssCheckStatResponse>();
}

/**
 * @summary Exports OSS usage statistics.
 *
 * @param request ExportOssCheckStatRequest
 * @return ExportOssCheckStatResponse
 */
ExportOssCheckStatResponse Client::exportOssCheckStat(const ExportOssCheckStatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return exportOssCheckStatWithOptions(request, runtime);
}

/**
 * @summary Exports the OSS scan results.
 *
 * @param tmpReq ExportResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExportResultResponse
 */
ExportResultResponse Client::exportResultWithOptions(const ExportResultRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ExportResultShrinkRequest request = ExportResultShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSort()) {
    request.setSortShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSort(), "Sort", "json"));
  }

  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndDate()) {
    body["EndDate"] = request.getEndDate();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQuery()) {
    body["Query"] = request.getQuery();
  }

  if (!!request.hasSortShrink()) {
    body["Sort"] = request.getSortShrink();
  }

  if (!!request.hasSource()) {
    body["Source"] = request.getSource();
  }

  if (!!request.hasStartDate()) {
    body["StartDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ExportResult"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExportResultResponse>();
}

/**
 * @summary Exports the OSS scan results.
 *
 * @param request ExportResultRequest
 * @return ExportResultResponse
 */
ExportResultResponse Client::exportResult(const ExportResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return exportResultWithOptions(request, runtime);
}

/**
 * @summary Exports the call results to an Excel file.
 *
 * @param tmpReq ExportScanResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExportScanResultResponse
 */
ExportScanResultResponse Client::exportScanResultWithOptions(const ExportScanResultRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ExportScanResultShrinkRequest request = ExportScanResultShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasQuery()) {
    request.setQueryShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getQuery(), "Query", "json"));
  }

  if (!!tmpReq.hasSort()) {
    request.setSortShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSort(), "Sort", "json"));
  }

  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndDate()) {
    body["EndDate"] = request.getEndDate();
  }

  if (!!request.hasExportMode()) {
    body["ExportMode"] = request.getExportMode();
  }

  if (!!request.hasExportName()) {
    body["ExportName"] = request.getExportName();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQueryShrink()) {
    body["Query"] = request.getQueryShrink();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasScene()) {
    body["Scene"] = request.getScene();
  }

  if (!!request.hasSortShrink()) {
    body["Sort"] = request.getSortShrink();
  }

  if (!!request.hasStartDate()) {
    body["StartDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ExportScanResult"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExportScanResultResponse>();
}

/**
 * @summary Exports the call results to an Excel file.
 *
 * @param request ExportScanResultRequest
 * @return ExportScanResultResponse
 */
ExportScanResultResponse Client::exportScanResult(const ExportScanResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return exportScanResultWithOptions(request, runtime);
}

/**
 * @summary Exports call results to an Excel file.
 *
 * @param tmpReq ExportTextScanResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExportTextScanResultResponse
 */
ExportTextScanResultResponse Client::exportTextScanResultWithOptions(const ExportTextScanResultRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ExportTextScanResultShrinkRequest request = ExportTextScanResultShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasQuery()) {
    request.setQueryShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getQuery(), "Query", "json"));
  }

  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasEndDate()) {
    body["EndDate"] = request.getEndDate();
  }

  if (!!request.hasQueryShrink()) {
    body["Query"] = request.getQueryShrink();
  }

  if (!!request.hasStartDate()) {
    body["StartDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ExportTextScanResult"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExportTextScanResultResponse>();
}

/**
 * @summary Exports call results to an Excel file.
 *
 * @param request ExportTextScanResultRequest
 * @return ExportTextScanResultResponse
 */
ExportTextScanResultResponse Client::exportTextScanResult(const ExportTextScanResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return exportTextScanResultWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of an AI application.
 *
 * @param request GetAiAppDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiAppDetailResponse
 */
GetAiAppDetailResponse Client::getAiAppDetailWithOptions(const GetAiAppDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiAppDetail"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiAppDetailResponse>();
}

/**
 * @summary Retrieves the details of an AI application.
 *
 * @param request GetAiAppDetailRequest
 * @return GetAiAppDetailResponse
 */
GetAiAppDetailResponse Client::getAiAppDetail(const GetAiAppDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAiAppDetailWithOptions(request, runtime);
}

/**
 * @summary Retrieves the statistical data of an AI application.
 *
 * @param request GetAiAppDetailStatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiAppDetailStatResponse
 */
GetAiAppDetailStatResponse Client::getAiAppDetailStatWithOptions(const GetAiAppDetailStatRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiAppDetailStat"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiAppDetailStatResponse>();
}

/**
 * @summary Retrieves the statistical data of an AI application.
 *
 * @param request GetAiAppDetailStatRequest
 * @return GetAiAppDetailStatResponse
 */
GetAiAppDetailStatResponse Client::getAiAppDetailStat(const GetAiAppDetailStatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAiAppDetailStatWithOptions(request, runtime);
}

/**
 * @summary Retrieves the topology of an AI application.
 *
 * @param tmpReq GetAiAppDetailTopoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiAppDetailTopoResponse
 */
GetAiAppDetailTopoResponse Client::getAiAppDetailTopoWithOptions(const GetAiAppDetailTopoRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetAiAppDetailTopoShrinkRequest request = GetAiAppDetailTopoShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTimeQuery()) {
    request.setTimeQueryShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTimeQuery(), "TimeQuery", "json"));
  }

  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTimeQueryShrink()) {
    query["TimeQuery"] = request.getTimeQueryShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiAppDetailTopo"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiAppDetailTopoResponse>();
}

/**
 * @summary Retrieves the topology of an AI application.
 *
 * @param request GetAiAppDetailTopoRequest
 * @return GetAiAppDetailTopoResponse
 */
GetAiAppDetailTopoResponse Client::getAiAppDetailTopo(const GetAiAppDetailTopoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAiAppDetailTopoWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of an app node.
 *
 * @description AI applications must be created through the Model Studio or Dify platform. Call chain: ListAiAppByPage (obtain AppId) → GetAiAppDetailTopo (obtain NodeId, NodeName, and NodeType) → GetAiAppNodeDetail.
 *
 * @param request GetAiAppNodeDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiAppNodeDetailResponse
 */
GetAiAppNodeDetailResponse Client::getAiAppNodeDetailWithOptions(const GetAiAppNodeDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasNodeId()) {
    query["NodeId"] = request.getNodeId();
  }

  if (!!request.hasNodeName()) {
    query["NodeName"] = request.getNodeName();
  }

  if (!!request.hasNodeType()) {
    query["NodeType"] = request.getNodeType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiAppNodeDetail"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiAppNodeDetailResponse>();
}

/**
 * @summary Retrieves the details of an app node.
 *
 * @description AI applications must be created through the Model Studio or Dify platform. Call chain: ListAiAppByPage (obtain AppId) → GetAiAppDetailTopo (obtain NodeId, NodeName, and NodeType) → GetAiAppNodeDetail.
 *
 * @param request GetAiAppNodeDetailRequest
 * @return GetAiAppNodeDetailResponse
 */
GetAiAppNodeDetailResponse Client::getAiAppNodeDetail(const GetAiAppNodeDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAiAppNodeDetailWithOptions(request, runtime);
}

/**
 * @summary Retrieves the overview of AI applications.
 *
 * @param request GetAiAppOverviewRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiAppOverviewResponse
 */
GetAiAppOverviewResponse Client::getAiAppOverviewWithOptions(const GetAiAppOverviewRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiAppOverview"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiAppOverviewResponse>();
}

/**
 * @summary Retrieves the overview of AI applications.
 *
 * @param request GetAiAppOverviewRequest
 * @return GetAiAppOverviewResponse
 */
GetAiAppOverviewResponse Client::getAiAppOverview(const GetAiAppOverviewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAiAppOverviewWithOptions(request, runtime);
}

/**
 * @summary Retrieves statistical data for AI applications.
 *
 * @param request GetAiAppStatsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiAppStatsResponse
 */
GetAiAppStatsResponse Client::getAiAppStatsWithOptions(const GetAiAppStatsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasByMonth()) {
    query["ByMonth"] = request.getByMonth();
  }

  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiAppStats"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiAppStatsResponse>();
}

/**
 * @summary Retrieves statistical data for AI applications.
 *
 * @param request GetAiAppStatsRequest
 * @return GetAiAppStatsResponse
 */
GetAiAppStatsResponse Client::getAiAppStats(const GetAiAppStatsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAiAppStatsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of an application alert.
 *
 * @param request GetAiAppTraceDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiAppTraceDetailResponse
 */
GetAiAppTraceDetailResponse Client::getAiAppTraceDetailWithOptions(const GetAiAppTraceDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasTraceId()) {
    query["TraceId"] = request.getTraceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiAppTraceDetail"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiAppTraceDetailResponse>();
}

/**
 * @summary Retrieves the details of an application alert.
 *
 * @param request GetAiAppTraceDetailRequest
 * @return GetAiAppTraceDetailResponse
 */
GetAiAppTraceDetailResponse Client::getAiAppTraceDetail(const GetAiAppTraceDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAiAppTraceDetailWithOptions(request, runtime);
}

/**
 * @summary Retrieves the import progress of fallback answer samples.
 *
 * @param request GetAnswerImportProgressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAnswerImportProgressResponse
 */
GetAnswerImportProgressResponse Client::getAnswerImportProgressWithOptions(const GetAnswerImportProgressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAnswerImportProgress"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAnswerImportProgressResponse>();
}

/**
 * @summary Retrieves the import progress of fallback answer samples.
 *
 * @param request GetAnswerImportProgressRequest
 * @return GetAnswerImportProgressResponse
 */
GetAnswerImportProgressResponse Client::getAnswerImportProgress(const GetAnswerImportProgressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAnswerImportProgressWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an application configuration.
 *
 * @param request GetAppConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAppConfigResponse
 */
GetAppConfigResponse Client::getAppConfigWithOptions(const GetAppConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["AgentId"] = request.getAgentId();
  }

  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasAppVersion()) {
    query["AppVersion"] = request.getAppVersion();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAppConfig"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAppConfigResponse>();
}

/**
 * @summary Queries the details of an application configuration.
 *
 * @param request GetAppConfigRequest
 * @return GetAppConfigResponse
 */
GetAppConfigResponse Client::getAppConfig(const GetAppConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAppConfigWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of user buckets for evidence dumping.
 *
 * @param request GetBackupBucketsListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetBackupBucketsListResponse
 */
GetBackupBucketsListResponse Client::getBackupBucketsListWithOptions(const GetBackupBucketsListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetBackupBucketsList"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetBackupBucketsListResponse>();
}

/**
 * @summary Retrieves the list of user buckets for evidence dumping.
 *
 * @param request GetBackupBucketsListRequest
 * @return GetBackupBucketsListResponse
 */
GetBackupBucketsListResponse Client::getBackupBucketsList(const GetBackupBucketsListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getBackupBucketsListWithOptions(request, runtime);
}

/**
 * @summary Get Evidence Backup Configuration
 *
 * @param request GetBackupConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetBackupConfigResponse
 */
GetBackupConfigResponse Client::getBackupConfigWithOptions(const GetBackupConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceCode()) {
    query["ServiceCode"] = request.getServiceCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetBackupConfig"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetBackupConfigResponse>();
}

/**
 * @summary Get Evidence Backup Configuration
 *
 * @param request GetBackupConfigRequest
 * @return GetBackupConfigResponse
 */
GetBackupConfigResponse Client::getBackupConfig(const GetBackupConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getBackupConfigWithOptions(request, runtime);
}

/**
 * @summary Verifies user authorization.
 *
 * @param request GetBackupStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetBackupStatusResponse
 */
GetBackupStatusResponse Client::getBackupStatusWithOptions(const GetBackupStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetBackupStatus"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetBackupStatusResponse>();
}

/**
 * @summary Verifies user authorization.
 *
 * @param request GetBackupStatusRequest
 * @return GetBackupStatusResponse
 */
GetBackupStatusResponse Client::getBackupStatus(const GetBackupStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getBackupStatusWithOptions(request, runtime);
}

/**
 * @summary Lists buckets.
 *
 * @param request GetBucketsListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetBucketsListResponse
 */
GetBucketsListResponse Client::getBucketsListWithOptions(const GetBucketsListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetBucketsList"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetBucketsListResponse>();
}

/**
 * @summary Lists buckets.
 *
 * @param request GetBucketsListRequest
 * @return GetBucketsListResponse
 */
GetBucketsListResponse Client::getBucketsList(const GetBucketsListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getBucketsListWithOptions(request, runtime);
}

/**
 * @summary Queries the call volume.
 *
 * @param request GetCipStatsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCipStatsResponse
 */
GetCipStatsResponse Client::getCipStatsWithOptions(const GetCipStatsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceCode()) {
    query["ServiceCode"] = request.getServiceCode();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  json body = {};
  if (!!request.hasByMonth()) {
    body["ByMonth"] = request.getByMonth();
  }

  if (!!request.hasEndDate()) {
    body["EndDate"] = request.getEndDate();
  }

  if (!!request.hasLabel()) {
    body["Label"] = request.getLabel();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasStartDate()) {
    body["StartDate"] = request.getStartDate();
  }

  if (!!request.hasSubUid()) {
    body["SubUid"] = request.getSubUid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetCipStats"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCipStatsResponse>();
}

/**
 * @summary Queries the call volume.
 *
 * @param request GetCipStatsRequest
 * @return GetCipStatsResponse
 */
GetCipStatsResponse Client::getCipStats(const GetCipStatsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCipStatsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the estimated execution time of a scheduled task.
 *
 * @param request GetExecuteTimeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetExecuteTimeResponse
 */
GetExecuteTimeResponse Client::getExecuteTimeWithOptions(const GetExecuteTimeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetExecuteTime"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetExecuteTimeResponse>();
}

/**
 * @summary Retrieves the estimated execution time of a scheduled task.
 *
 * @param request GetExecuteTimeRequest
 * @return GetExecuteTimeResponse
 */
GetExecuteTimeResponse Client::getExecuteTime(const GetExecuteTimeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getExecuteTimeWithOptions(request, runtime);
}

/**
 * @summary Retrieves feature configurations.
 *
 * @param request GetFeatureConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFeatureConfigResponse
 */
GetFeatureConfigResponse Client::getFeatureConfigWithOptions(const GetFeatureConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasQuery()) {
    body["Query"] = request.getQuery();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceCode()) {
    body["ServiceCode"] = request.getServiceCode();
  }

  if (!!request.hasType()) {
    body["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetFeatureConfig"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFeatureConfigResponse>();
}

/**
 * @summary Retrieves feature configurations.
 *
 * @param request GetFeatureConfigRequest
 * @return GetFeatureConfigResponse
 */
GetFeatureConfigResponse Client::getFeatureConfig(const GetFeatureConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getFeatureConfigWithOptions(request, runtime);
}

/**
 * @summary Retrieves the statistics of AI security guardrail logs.
 *
 * @param request GetGuardLogStatsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGuardLogStatsResponse
 */
GetGuardLogStatsResponse Client::getGuardLogStatsWithOptions(const GetGuardLogStatsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCommodityCode()) {
    query["CommodityCode"] = request.getCommodityCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGuardLogStats"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGuardLogStatsResponse>();
}

/**
 * @summary Retrieves the statistics of AI security guardrail logs.
 *
 * @param request GetGuardLogStatsRequest
 * @return GetGuardLogStatsResponse
 */
GetGuardLogStatsResponse Client::getGuardLogStats(const GetGuardLogStatsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getGuardLogStatsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the statistics information on AI application protection data.
 *
 * @param request GetGuardStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGuardStatusResponse
 */
GetGuardStatusResponse Client::getGuardStatusWithOptions(const GetGuardStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCommodityCode()) {
    query["CommodityCode"] = request.getCommodityCode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGuardStatus"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGuardStatusResponse>();
}

/**
 * @summary Retrieves the statistics information on AI application protection data.
 *
 * @param request GetGuardStatusRequest
 * @return GetGuardStatusResponse
 */
GetGuardStatusResponse Client::getGuardStatus(const GetGuardStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getGuardStatusWithOptions(request, runtime);
}

/**
 * @summary Retrieves image rule tag information.
 *
 * @param request GetImageSceneLabelConfRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetImageSceneLabelConfResponse
 */
GetImageSceneLabelConfResponse Client::getImageSceneLabelConfWithOptions(const GetImageSceneLabelConfRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetImageSceneLabelConf"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetImageSceneLabelConfResponse>();
}

/**
 * @summary Retrieves image rule tag information.
 *
 * @param request GetImageSceneLabelConfRequest
 * @return GetImageSceneLabelConfResponse
 */
GetImageSceneLabelConfResponse Client::getImageSceneLabelConf(const GetImageSceneLabelConfRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getImageSceneLabelConfWithOptions(request, runtime);
}

/**
 * @summary Retrieves image rule tag information.
 *
 * @param request GetImageSceneLabelListConfRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetImageSceneLabelListConfResponse
 */
GetImageSceneLabelListConfResponse Client::getImageSceneLabelListConfWithOptions(const GetImageSceneLabelListConfRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasImageServiceCode()) {
    query["ImageServiceCode"] = request.getImageServiceCode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetImageSceneLabelListConf"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetImageSceneLabelListConfResponse>();
}

/**
 * @summary Retrieves image rule tag information.
 *
 * @param request GetImageSceneLabelListConfRequest
 * @return GetImageSceneLabelListConfResponse
 */
GetImageSceneLabelListConfResponse Client::getImageSceneLabelListConf(const GetImageSceneLabelListConfRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getImageSceneLabelListConfWithOptions(request, runtime);
}

/**
 * @summary Queries the scheduled scan detection cycle for OSS.
 *
 * @param tmpReq GetJobNameListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetJobNameListResponse
 */
GetJobNameListResponse Client::getJobNameListWithOptions(const GetJobNameListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetJobNameListShrinkRequest request = GetJobNameListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSort()) {
    request.setSortShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSort(), "Sort", "json"));
  }

  json query = {};
  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSortShrink()) {
    query["Sort"] = request.getSortShrink();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetJobNameList"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetJobNameListResponse>();
}

/**
 * @summary Queries the scheduled scan detection cycle for OSS.
 *
 * @param request GetJobNameListRequest
 * @return GetJobNameListResponse
 */
GetJobNameListResponse Client::getJobNameList(const GetJobNameListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getJobNameListWithOptions(request, runtime);
}

/**
 * @summary Queries the keyword import results.
 *
 * @param request GetKeywordImportResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetKeywordImportResultResponse
 */
GetKeywordImportResultResponse Client::getKeywordImportResultWithOptions(const GetKeywordImportResultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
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
    {"action" , "GetKeywordImportResult"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetKeywordImportResultResponse>();
}

/**
 * @summary Queries the keyword import results.
 *
 * @param request GetKeywordImportResultRequest
 * @return GetKeywordImportResultResponse
 */
GetKeywordImportResultResponse Client::getKeywordImportResult(const GetKeywordImportResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getKeywordImportResultWithOptions(request, runtime);
}

/**
 * @summary Retrieves the information about a keyword library.
 *
 * @param request GetKeywordLibRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetKeywordLibResponse
 */
GetKeywordLibResponse Client::getKeywordLibWithOptions(const GetKeywordLibRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantCode()) {
    query["TenantCode"] = request.getTenantCode();
  }

  json body = {};
  if (!!request.hasLibId()) {
    body["LibId"] = request.getLibId();
  }

  if (!!request.hasServiceCode()) {
    body["ServiceCode"] = request.getServiceCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetKeywordLib"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetKeywordLibResponse>();
}

/**
 * @summary Retrieves the information about a keyword library.
 *
 * @param request GetKeywordLibRequest
 * @return GetKeywordLibResponse
 */
GetKeywordLibResponse Client::getKeywordLib(const GetKeywordLibRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getKeywordLibWithOptions(request, runtime);
}

/**
 * @summary Queries the freezing results of OSS detection.
 *
 * @description Queries the freezing disposal results of OSS detection tasks.
 * Prerequisites: Before calling this operation, you must call CreatStockOssCheckTask to create an OSS inventory detection task and generate freezing results. Then, call GetStockOssCheckTasksList to obtain an available TaskId and pass it as a query parameter to this operation.
 *
 * @param tmpReq GetOssCheckFreezeResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOssCheckFreezeResultResponse
 */
GetOssCheckFreezeResultResponse Client::getOssCheckFreezeResultWithOptions(const GetOssCheckFreezeResultRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetOssCheckFreezeResultShrinkRequest request = GetOssCheckFreezeResultShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSort()) {
    request.setSortShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSort(), "Sort", "json"));
  }

  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasFinishNum()) {
    query["FinishNum"] = request.getFinishNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSortShrink()) {
    query["Sort"] = request.getSortShrink();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOssCheckFreezeResult"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOssCheckFreezeResultResponse>();
}

/**
 * @summary Queries the freezing results of OSS detection.
 *
 * @description Queries the freezing disposal results of OSS detection tasks.
 * Prerequisites: Before calling this operation, you must call CreatStockOssCheckTask to create an OSS inventory detection task and generate freezing results. Then, call GetStockOssCheckTasksList to obtain an available TaskId and pass it as a query parameter to this operation.
 *
 * @param request GetOssCheckFreezeResultRequest
 * @return GetOssCheckFreezeResultResponse
 */
GetOssCheckFreezeResultResponse Client::getOssCheckFreezeResult(const GetOssCheckFreezeResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOssCheckFreezeResultWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of OSS inspection results.
 *
 * @param request GetOssCheckResultDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOssCheckResultDetailResponse
 */
GetOssCheckResultDetailResponse Client::getOssCheckResultDetailWithOptions(const GetOssCheckResultDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucket()) {
    query["Bucket"] = request.getBucket();
  }

  if (!!request.hasMediaType()) {
    query["MediaType"] = request.getMediaType();
  }

  if (!!request.hasObject()) {
    query["Object"] = request.getObject();
  }

  if (!!request.hasParentTaskId()) {
    query["ParentTaskId"] = request.getParentTaskId();
  }

  if (!!request.hasQueryRequestId()) {
    query["QueryRequestId"] = request.getQueryRequestId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceCode()) {
    query["ServiceCode"] = request.getServiceCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOssCheckResultDetail"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOssCheckResultDetailResponse>();
}

/**
 * @summary Retrieves the details of OSS inspection results.
 *
 * @param request GetOssCheckResultDetailRequest
 * @return GetOssCheckResultDetailResponse
 */
GetOssCheckResultDetailResponse Client::getOssCheckResultDetail(const GetOssCheckResultDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOssCheckResultDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the usage statistics of OSS.
 *
 * @param request GetOssCheckStatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOssCheckStatResponse
 */
GetOssCheckStatResponse Client::getOssCheckStatWithOptions(const GetOssCheckStatRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasByMonth()) {
    body["ByMonth"] = request.getByMonth();
  }

  if (!!request.hasEndDate()) {
    body["EndDate"] = request.getEndDate();
  }

  if (!!request.hasParentTaskId()) {
    body["ParentTaskId"] = request.getParentTaskId();
  }

  if (!!request.hasStartDate()) {
    body["StartDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetOssCheckStat"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOssCheckStatResponse>();
}

/**
 * @summary Queries the usage statistics of OSS.
 *
 * @param request GetOssCheckStatRequest
 * @return GetOssCheckStatResponse
 */
GetOssCheckStatResponse Client::getOssCheckStat(const GetOssCheckStatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOssCheckStatWithOptions(request, runtime);
}

/**
 * @summary Retrieves the user status for OSS detection.
 *
 * @param request GetOssCheckStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOssCheckStatusResponse
 */
GetOssCheckStatusResponse Client::getOssCheckStatusWithOptions(const GetOssCheckStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOssCheckStatus"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOssCheckStatusResponse>();
}

/**
 * @summary Retrieves the user status for OSS detection.
 *
 * @param request GetOssCheckStatusRequest
 * @return GetOssCheckStatusResponse
 */
GetOssCheckStatusResponse Client::getOssCheckStatus(const GetOssCheckStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOssCheckStatusWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an OSS scan task.
 *
 * @param request GetOssCheckTaskInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOssCheckTaskInfoResponse
 */
GetOssCheckTaskInfoResponse Client::getOssCheckTaskInfoWithOptions(const GetOssCheckTaskInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasParentTaskId()) {
    query["ParentTaskId"] = request.getParentTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOssCheckTaskInfo"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOssCheckTaskInfoResponse>();
}

/**
 * @summary Queries the details of an OSS scan task.
 *
 * @param request GetOssCheckTaskInfoRequest
 * @return GetOssCheckTaskInfoResponse
 */
GetOssCheckTaskInfoResponse Client::getOssCheckTaskInfo(const GetOssCheckTaskInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOssCheckTaskInfoWithOptions(request, runtime);
}

/**
 * @summary Tests the feature configuration.
 *
 * @param request GetPromptTestResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPromptTestResultResponse
 */
GetPromptTestResultResponse Client::getPromptTestResultWithOptions(const GetPromptTestResultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConfig()) {
    query["Config"] = request.getConfig();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceCode()) {
    query["ServiceCode"] = request.getServiceCode();
  }

  if (!!request.hasText()) {
    query["Text"] = request.getText();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPromptTestResult"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPromptTestResultResponse>();
}

/**
 * @summary Tests the feature configuration.
 *
 * @param request GetPromptTestResultRequest
 * @return GetPromptTestResultResponse
 */
GetPromptTestResultResponse Client::getPromptTestResult(const GetPromptTestResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getPromptTestResultWithOptions(request, runtime);
}

/**
 * @summary Queries the queries per second (QPS) statistics information.
 *
 * @param request GetQpsStatsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetQpsStatsResponse
 */
GetQpsStatsResponse Client::getQpsStatsWithOptions(const GetQpsStatsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetQpsStats"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetQpsStatsResponse>();
}

/**
 * @summary Queries the queries per second (QPS) statistics information.
 *
 * @param request GetQpsStatsRequest
 * @return GetQpsStatsResponse
 */
GetQpsStatsResponse Client::getQpsStats(const GetQpsStatsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getQpsStatsWithOptions(request, runtime);
}

/**
 * @summary Retrieves risk posture statistics.
 *
 * @param request GetRiskStatsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRiskStatsResponse
 */
GetRiskStatsResponse Client::getRiskStatsWithOptions(const GetRiskStatsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannel()) {
    query["Channel"] = request.getChannel();
  }

  if (!!request.hasClassify()) {
    query["Classify"] = request.getClassify();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRiskStats"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRiskStatsResponse>();
}

/**
 * @summary Retrieves risk posture statistics.
 *
 * @param request GetRiskStatsRequest
 * @return GetRiskStatsResponse
 */
GetRiskStatsResponse Client::getRiskStats(const GetRiskStatsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getRiskStatsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the pending detection information of the user.
 *
 * @param request GetScanNumRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetScanNumResponse
 */
GetScanNumResponse Client::getScanNumWithOptions(const GetScanNumRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBuckets()) {
    query["Buckets"] = request.getBuckets();
  }

  if (!!request.hasMediaType()) {
    query["MediaType"] = request.getMediaType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetScanNum"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetScanNumResponse>();
}

/**
 * @summary Retrieves the pending detection information of the user.
 *
 * @param request GetScanNumRequest
 * @return GetScanNumResponse
 */
GetScanNumResponse Client::getScanNum(const GetScanNumRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getScanNumWithOptions(request, runtime);
}

/**
 * @summary Queries the invocation results.
 *
 * @param tmpReq GetScanResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetScanResultResponse
 */
GetScanResultResponse Client::getScanResultWithOptions(const GetScanResultRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetScanResultShrinkRequest request = GetScanResultShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasQuery()) {
    request.setQueryShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getQuery(), "Query", "json"));
  }

  if (!!tmpReq.hasSort()) {
    request.setSortShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSort(), "Sort", "json"));
  }

  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndDate()) {
    body["EndDate"] = request.getEndDate();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQueryShrink()) {
    body["Query"] = request.getQueryShrink();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasSortShrink()) {
    body["Sort"] = request.getSortShrink();
  }

  if (!!request.hasStartDate()) {
    body["StartDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetScanResult"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetScanResultResponse>();
}

/**
 * @summary Queries the invocation results.
 *
 * @param request GetScanResultRequest
 * @return GetScanResultResponse
 */
GetScanResultResponse Client::getScanResult(const GetScanResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getScanResultWithOptions(request, runtime);
}

/**
 * @summary Get a Single Service
 *
 * @param request GetServiceConfRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetServiceConfResponse
 */
GetServiceConfResponse Client::getServiceConfWithOptions(const GetServiceConfRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasByDefault()) {
    body["ByDefault"] = request.getByDefault();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasScene()) {
    body["Scene"] = request.getScene();
  }

  if (!!request.hasServiceCode()) {
    body["ServiceCode"] = request.getServiceCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetServiceConf"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetServiceConfResponse>();
}

/**
 * @summary Get a Single Service
 *
 * @param request GetServiceConfRequest
 * @return GetServiceConfResponse
 */
GetServiceConfResponse Client::getServiceConf(const GetServiceConfRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getServiceConfWithOptions(request, runtime);
}

/**
 * @summary Retrieves a single service.
 *
 * @param request GetServiceConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetServiceConfigResponse
 */
GetServiceConfigResponse Client::getServiceConfigWithOptions(const GetServiceConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceCode()) {
    body["ServiceCode"] = request.getServiceCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetServiceConfig"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetServiceConfigResponse>();
}

/**
 * @summary Retrieves a single service.
 *
 * @param request GetServiceConfigRequest
 * @return GetServiceConfigResponse
 */
GetServiceConfigResponse Client::getServiceConfig(const GetServiceConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getServiceConfigWithOptions(request, runtime);
}

/**
 * @summary Retrieves the tag configuration of a single service.
 *
 * @param request GetServiceLabelConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetServiceLabelConfigResponse
 */
GetServiceLabelConfigResponse Client::getServiceLabelConfigWithOptions(const GetServiceLabelConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceCode()) {
    body["ServiceCode"] = request.getServiceCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetServiceLabelConfig"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetServiceLabelConfigResponse>();
}

/**
 * @summary Retrieves the tag configuration of a single service.
 *
 * @param request GetServiceLabelConfigRequest
 * @return GetServiceLabelConfigResponse
 */
GetServiceLabelConfigResponse Client::getServiceLabelConfig(const GetServiceLabelConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getServiceLabelConfigWithOptions(request, runtime);
}

/**
 * @summary Queries the list of OSS scan tasks.
 *
 * @param tmpReq GetStockOssCheckTasksListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetStockOssCheckTasksListResponse
 */
GetStockOssCheckTasksListResponse Client::getStockOssCheckTasksListWithOptions(const GetStockOssCheckTasksListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetStockOssCheckTasksListShrinkRequest request = GetStockOssCheckTasksListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSort()) {
    request.setSortShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSort(), "Sort", "json"));
  }

  json query = {};
  if (!!request.hasIsInc()) {
    query["IsInc"] = request.getIsInc();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTaskType()) {
    query["TaskType"] = request.getTaskType();
  }

  json body = {};
  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasMediaType()) {
    body["MediaType"] = request.getMediaType();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSortShrink()) {
    body["Sort"] = request.getSortShrink();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetStockOssCheckTasksList"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetStockOssCheckTasksListResponse>();
}

/**
 * @summary Queries the list of OSS scan tasks.
 *
 * @param request GetStockOssCheckTasksListRequest
 * @return GetStockOssCheckTasksListResponse
 */
GetStockOssCheckTasksListResponse Client::getStockOssCheckTasksList(const GetStockOssCheckTasksListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getStockOssCheckTasksListWithOptions(request, runtime);
}

/**
 * @summary Queries the invocation results.
 *
 * @param tmpReq GetTextScanResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTextScanResultResponse
 */
GetTextScanResultResponse Client::getTextScanResultWithOptions(const GetTextScanResultRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetTextScanResultShrinkRequest request = GetTextScanResultShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasQuery()) {
    request.setQueryShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getQuery(), "Query", "json"));
  }

  if (!!tmpReq.hasSort()) {
    request.setSortShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSort(), "Sort", "json"));
  }

  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndDate()) {
    body["EndDate"] = request.getEndDate();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQueryShrink()) {
    body["Query"] = request.getQueryShrink();
  }

  if (!!request.hasSortShrink()) {
    body["Sort"] = request.getSortShrink();
  }

  if (!!request.hasStartDate()) {
    body["StartDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetTextScanResult"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTextScanResultResponse>();
}

/**
 * @summary Queries the invocation results.
 *
 * @param request GetTextScanResultRequest
 * @return GetTextScanResultResponse
 */
GetTextScanResultResponse Client::getTextScanResult(const GetTextScanResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTextScanResultWithOptions(request, runtime);
}

/**
 * @summary Retrieves tuning recommendations for switch configurations.
 *
 * @description API operation must be used in conjunction with the enhanced image moderation API. After you call the enhanced image moderation API, you can call API operation to retrieve additional detection information. API operation is free of charge.
 *
 * @param request GetTuneProposalByIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTuneProposalByIdResponse
 */
GetTuneProposalByIdResponse Client::getTuneProposalByIdWithOptions(const GetTuneProposalByIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTuneProposalById"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTuneProposalByIdResponse>();
}

/**
 * @summary Retrieves tuning recommendations for switch configurations.
 *
 * @description API operation must be used in conjunction with the enhanced image moderation API. After you call the enhanced image moderation API, you can call API operation to retrieve additional detection information. API operation is free of charge.
 *
 * @param request GetTuneProposalByIdRequest
 * @return GetTuneProposalByIdResponse
 */
GetTuneProposalByIdResponse Client::getTuneProposalById(const GetTuneProposalByIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTuneProposalByIdWithOptions(request, runtime);
}

/**
 * @summary Retrieves the text content of an uploaded file.
 *
 * @param request GetUploadContentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUploadContentResponse
 */
GetUploadContentResponse Client::getUploadContentWithOptions(const GetUploadContentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUploadUrl()) {
    query["UploadUrl"] = request.getUploadUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetUploadContent"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUploadContentResponse>();
}

/**
 * @summary Retrieves the text content of an uploaded file.
 *
 * @param request GetUploadContentRequest
 * @return GetUploadContentResponse
 */
GetUploadContentResponse Client::getUploadContent(const GetUploadContentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getUploadContentWithOptions(request, runtime);
}

/**
 * @summary Retrieves the information required for file upload.
 *
 * @param request GetUploadInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUploadInfoResponse
 */
GetUploadInfoResponse Client::getUploadInfoWithOptions(const GetUploadInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetUploadInfo"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUploadInfoResponse>();
}

/**
 * @summary Retrieves the information required for file upload.
 *
 * @param request GetUploadInfoRequest
 * @return GetUploadInfoResponse
 */
GetUploadInfoResponse Client::getUploadInfo(const GetUploadInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getUploadInfoWithOptions(request, runtime);
}

/**
 * @summary Retrieves an upload URL.
 *
 * @param request GetUploadLinkRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUploadLinkResponse
 */
GetUploadLinkResponse Client::getUploadLinkWithOptions(const GetUploadLinkRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUploadUrl()) {
    query["UploadUrl"] = request.getUploadUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetUploadLink"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUploadLinkResponse>();
}

/**
 * @summary Retrieves an upload URL.
 *
 * @param request GetUploadLinkRequest
 * @return GetUploadLinkResponse
 */
GetUploadLinkResponse Client::getUploadLink(const GetUploadLinkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getUploadLinkWithOptions(request, runtime);
}

/**
 * @summary Retrieves the purchase status of a user.
 *
 * @param request GetUserBuyStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserBuyStatusResponse
 */
GetUserBuyStatusResponse Client::getUserBuyStatusWithOptions(const GetUserBuyStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasCommodityCode()) {
    body["CommodityCode"] = request.getCommodityCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetUserBuyStatus"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUserBuyStatusResponse>();
}

/**
 * @summary Retrieves the purchase status of a user.
 *
 * @param request GetUserBuyStatusRequest
 * @return GetUserBuyStatusResponse
 */
GetUserBuyStatusResponse Client::getUserBuyStatus(const GetUserBuyStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getUserBuyStatusWithOptions(request, runtime);
}

/**
 * @summary Initializes AI application log scanning and activates the service.
 *
 * @param request InitAiAppScanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return InitAiAppScanResponse
 */
InitAiAppScanResponse Client::initAiAppScanWithOptions(const InitAiAppScanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannel()) {
    query["Channel"] = request.getChannel();
  }

  if (!!request.hasCommodityCode()) {
    query["CommodityCode"] = request.getCommodityCode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "InitAiAppScan"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InitAiAppScanResponse>();
}

/**
 * @summary Initializes AI application log scanning and activates the service.
 *
 * @param request InitAiAppScanRequest
 * @return InitAiAppScanResponse
 */
InitAiAppScanResponse Client::initAiAppScan(const InitAiAppScanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return initAiAppScanWithOptions(request, runtime);
}

/**
 * @summary Queries a paginated list of AI applications.
 *
 * @param request ListAiAppByPageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAiAppByPageResponse
 */
ListAiAppByPageResponse Client::listAiAppByPageWithOptions(const ListAiAppByPageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAiAppByPage"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAiAppByPageResponse>();
}

/**
 * @summary Queries a paginated list of AI applications.
 *
 * @param request ListAiAppByPageRequest
 * @return ListAiAppByPageResponse
 */
ListAiAppByPageResponse Client::listAiAppByPage(const ListAiAppByPageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAiAppByPageWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of risk events for AI applications.
 *
 * @param request ListAiAppRiskEventRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAiAppRiskEventResponse
 */
ListAiAppRiskEventResponse Client::listAiAppRiskEventWithOptions(const ListAiAppRiskEventRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAiAppRiskEvent"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAiAppRiskEventResponse>();
}

/**
 * @summary Retrieves a list of risk events for AI applications.
 *
 * @param request ListAiAppRiskEventRequest
 * @return ListAiAppRiskEventResponse
 */
ListAiAppRiskEventResponse Client::listAiAppRiskEvent(const ListAiAppRiskEventRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAiAppRiskEventWithOptions(request, runtime);
}

/**
 * @summary Queries a paginated list of risk events for AI applications.
 *
 * @param request ListAiAppRiskEventByPageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAiAppRiskEventByPageResponse
 */
ListAiAppRiskEventByPageResponse Client::listAiAppRiskEventByPageWithOptions(const ListAiAppRiskEventByPageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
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

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAiAppRiskEventByPage"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAiAppRiskEventByPageResponse>();
}

/**
 * @summary Queries a paginated list of risk events for AI applications.
 *
 * @param request ListAiAppRiskEventByPageRequest
 * @return ListAiAppRiskEventByPageResponse
 */
ListAiAppRiskEventByPageResponse Client::listAiAppRiskEventByPage(const ListAiAppRiskEventByPageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAiAppRiskEventByPageWithOptions(request, runtime);
}

/**
 * @summary Retrieves a paginated list of application alerts.
 *
 * @param request ListAiAppWarningByPageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAiAppWarningByPageResponse
 */
ListAiAppWarningByPageResponse Client::listAiAppWarningByPageWithOptions(const ListAiAppWarningByPageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAiAppWarningByPage"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAiAppWarningByPageResponse>();
}

/**
 * @summary Retrieves a paginated list of application alerts.
 *
 * @param request ListAiAppWarningByPageRequest
 * @return ListAiAppWarningByPageResponse
 */
ListAiAppWarningByPageResponse Client::listAiAppWarningByPage(const ListAiAppWarningByPageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAiAppWarningByPageWithOptions(request, runtime);
}

/**
 * @summary Queries the list of proxy answer libraries.
 *
 * @param request ListAnswerLibRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAnswerLibResponse
 */
ListAnswerLibResponse Client::listAnswerLibWithOptions(const ListAnswerLibRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAnswerLib"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAnswerLibResponse>();
}

/**
 * @summary Queries the list of proxy answer libraries.
 *
 * @param request ListAnswerLibRequest
 * @return ListAnswerLibResponse
 */
ListAnswerLibResponse Client::listAnswerLib(const ListAnswerLibRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAnswerLibWithOptions(request, runtime);
}

/**
 * @summary Retrieves the historical versions of an app.
 *
 * @param request ListAppConfigHistoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppConfigHistoryResponse
 */
ListAppConfigHistoryResponse Client::listAppConfigHistoryWithOptions(const ListAppConfigHistoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppConfigHistory"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppConfigHistoryResponse>();
}

/**
 * @summary Retrieves the historical versions of an app.
 *
 * @param request ListAppConfigHistoryRequest
 * @return ListAppConfigHistoryResponse
 */
ListAppConfigHistoryResponse Client::listAppConfigHistory(const ListAppConfigHistoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppConfigHistoryWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of application configurations.
 *
 * @param request ListAppConfigsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAppConfigsResponse
 */
ListAppConfigsResponse Client::listAppConfigsWithOptions(const ListAppConfigsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClassify()) {
    query["Classify"] = request.getClassify();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAppConfigs"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAppConfigsResponse>();
}

/**
 * @summary Retrieves a list of application configurations.
 *
 * @param request ListAppConfigsRequest
 * @return ListAppConfigsResponse
 */
ListAppConfigsResponse Client::listAppConfigs(const ListAppConfigsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAppConfigsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of message notifications.
 *
 * @param request ListCallbackRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCallbackResponse
 */
ListCallbackResponse Client::listCallbackWithOptions(const ListCallbackRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCallback"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCallbackResponse>();
}

/**
 * @summary Queries the list of message notifications.
 *
 * @param request ListCallbackRequest
 * @return ListCallbackResponse
 */
ListCallbackResponse Client::listCallback(const ListCallbackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCallbackWithOptions(request, runtime);
}

/**
 * @summary Queries a list of provisioning configurations without returning the config details.
 *
 * @param request ListGuardAccessRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGuardAccessResponse
 */
ListGuardAccessResponse Client::listGuardAccessWithOptions(const ListGuardAccessRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannel()) {
    query["Channel"] = request.getChannel();
  }

  if (!!request.hasProtocol()) {
    query["Protocol"] = request.getProtocol();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGuardAccess"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGuardAccessResponse>();
}

/**
 * @summary Queries a list of provisioning configurations without returning the config details.
 *
 * @param request ListGuardAccessRequest
 * @return ListGuardAccessResponse
 */
ListGuardAccessResponse Client::listGuardAccess(const ListGuardAccessRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listGuardAccessWithOptions(request, runtime);
}

/**
 * @summary Queries a list of image libraries.
 *
 * @param request ListImageLibRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListImageLibResponse
 */
ListImageLibResponse Client::listImageLibWithOptions(const ListImageLibRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasServiceCode()) {
    body["ServiceCode"] = request.getServiceCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListImageLib"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListImageLibResponse>();
}

/**
 * @summary Queries a list of image libraries.
 *
 * @param request ListImageLibRequest
 * @return ListImageLibResponse
 */
ListImageLibResponse Client::listImageLib(const ListImageLibRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listImageLibWithOptions(request, runtime);
}

/**
 * @summary Queries a paginated list of images.
 *
 * @param tmpReq ListImagesFromLibRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListImagesFromLibResponse
 */
ListImagesFromLibResponse Client::listImagesFromLibWithOptions(const ListImagesFromLibRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListImagesFromLibShrinkRequest request = ListImagesFromLibShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSort()) {
    request.setSortShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSort(), "Sort", "json"));
  }

  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndDate()) {
    body["EndDate"] = request.getEndDate();
  }

  if (!!request.hasImgId()) {
    body["ImgId"] = request.getImgId();
  }

  if (!!request.hasLibId()) {
    body["LibId"] = request.getLibId();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSortShrink()) {
    body["Sort"] = request.getSortShrink();
  }

  if (!!request.hasStartDate()) {
    body["StartDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListImagesFromLib"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListImagesFromLibResponse>();
}

/**
 * @summary Queries a paginated list of images.
 *
 * @param request ListImagesFromLibRequest
 * @return ListImagesFromLibResponse
 */
ListImagesFromLibResponse Client::listImagesFromLib(const ListImagesFromLibRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listImagesFromLibWithOptions(request, runtime);
}

/**
 * @summary Lists keyword libraries.
 *
 * @param request ListKeywordLibsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListKeywordLibsResponse
 */
ListKeywordLibsResponse Client::listKeywordLibsWithOptions(const ListKeywordLibsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceCode()) {
    query["ServiceCode"] = request.getServiceCode();
  }

  if (!!request.hasTenantCode()) {
    query["TenantCode"] = request.getTenantCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListKeywordLibs"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListKeywordLibsResponse>();
}

/**
 * @summary Lists keyword libraries.
 *
 * @param request ListKeywordLibsRequest
 * @return ListKeywordLibsResponse
 */
ListKeywordLibsResponse Client::listKeywordLibs(const ListKeywordLibsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listKeywordLibsWithOptions(request, runtime);
}

/**
 * @summary Queries a list of keywords.
 *
 * @param tmpReq ListKeywordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListKeywordsResponse
 */
ListKeywordsResponse Client::listKeywordsWithOptions(const ListKeywordsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListKeywordsShrinkRequest request = ListKeywordsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSort()) {
    request.setSortShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSort(), "Sort", "json"));
  }

  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantCode()) {
    query["TenantCode"] = request.getTenantCode();
  }

  json body = {};
  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasLibId()) {
    body["LibId"] = request.getLibId();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSortShrink()) {
    body["Sort"] = request.getSortShrink();
  }

  if (!!request.hasWord()) {
    body["Word"] = request.getWord();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListKeywords"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListKeywordsResponse>();
}

/**
 * @summary Queries a list of keywords.
 *
 * @param request ListKeywordsRequest
 * @return ListKeywordsResponse
 */
ListKeywordsResponse Client::listKeywords(const ListKeywordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listKeywordsWithOptions(request, runtime);
}

/**
 * @summary Queries the OSS scan results.
 *
 * @param tmpReq ListOssCheckResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListOssCheckResultResponse
 */
ListOssCheckResultResponse Client::listOssCheckResultWithOptions(const ListOssCheckResultRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListOssCheckResultShrinkRequest request = ListOssCheckResultShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSort()) {
    request.setSortShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSort(), "Sort", "json"));
  }

  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasFinishNum()) {
    query["FinishNum"] = request.getFinishNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSortShrink()) {
    query["Sort"] = request.getSortShrink();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListOssCheckResult"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListOssCheckResultResponse>();
}

/**
 * @summary Queries the OSS scan results.
 *
 * @param request ListOssCheckResultRequest
 * @return ListOssCheckResultResponse
 */
ListOssCheckResultResponse Client::listOssCheckResult(const ListOssCheckResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listOssCheckResultWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of services.
 *
 * @param request ListServiceConfigsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListServiceConfigsResponse
 */
ListServiceConfigsResponse Client::listServiceConfigsWithOptions(const ListServiceConfigsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClassify()) {
    query["Classify"] = request.getClassify();
  }

  if (!!request.hasProtectionType()) {
    query["ProtectionType"] = request.getProtectionType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasUseStatus()) {
    query["UseStatus"] = request.getUseStatus();
  }

  json body = {};
  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListServiceConfigs"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListServiceConfigsResponse>();
}

/**
 * @summary Retrieves a list of services.
 *
 * @param request ListServiceConfigsRequest
 * @return ListServiceConfigsResponse
 */
ListServiceConfigsResponse Client::listServiceConfigs(const ListServiceConfigsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listServiceConfigsWithOptions(request, runtime);
}

/**
 * @summary Invokes a large language model in streaming mode by using the Server-Sent Events (SSE) API.
 *
 * @param request LlmStreamChatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LlmStreamChatResponse
 */
FutureGenerator<LlmStreamChatResponse> Client::llmStreamChatWithSSE(const LlmStreamChatRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChannel()) {
    body["Channel"] = request.getChannel();
  }

  if (!!request.hasMessages()) {
    body["Messages"] = request.getMessages();
  }

  if (!!request.hasTemperature()) {
    body["Temperature"] = request.getTemperature();
  }

  if (!!request.hasTopP()) {
    body["TopP"] = request.getTopP();
  }

  if (!!request.hasType()) {
    body["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "LlmStreamChat"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  FutureGenerator<SSEResponse> sseResp = callSSEApi(params, req, runtime);
  for (SSEResponse resp : sseResp) {
    if (!!resp.hasEvent() && !!resp.getEvent().hasData()) {
      json data = json(json::parse(resp.getEvent().getData()));
json       __retrun = json(json({
        {"statusCode" , resp.getStatusCode()},
        {"headers" , resp.getHeaders()},
        {"id" , resp.getEvent().getId()},
        {"event" , resp.getEvent().getEvent()},
        {"body" , data}
      })).get<LlmStreamChatResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Invokes a large language model in streaming mode by using the Server-Sent Events (SSE) API.
 *
 * @param request LlmStreamChatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LlmStreamChatResponse
 */
LlmStreamChatResponse Client::llmStreamChatWithOptions(const LlmStreamChatRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChannel()) {
    body["Channel"] = request.getChannel();
  }

  if (!!request.hasMessages()) {
    body["Messages"] = request.getMessages();
  }

  if (!!request.hasTemperature()) {
    body["Temperature"] = request.getTemperature();
  }

  if (!!request.hasTopP()) {
    body["TopP"] = request.getTopP();
  }

  if (!!request.hasType()) {
    body["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "LlmStreamChat"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LlmStreamChatResponse>();
}

/**
 * @summary Invokes a large language model in streaming mode by using the Server-Sent Events (SSE) API.
 *
 * @param request LlmStreamChatRequest
 * @return LlmStreamChatResponse
 */
LlmStreamChatResponse Client::llmStreamChat(const LlmStreamChatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return llmStreamChatWithOptions(request, runtime);
}

/**
 * @summary Provides feedback on OSS detection results.
 *
 * @description This API operation is free of charge. Set the query interval to 30 seconds (that is, query the results 30 seconds after submitting the asynchronous detection task). The maximum interval must not exceed 24 hours. Otherwise, the results are automatically deleted.
 *
 * @param request MarkOssV2ResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return MarkOssV2ResultResponse
 */
MarkOssV2ResultResponse Client::markOssV2ResultWithOptions(const MarkOssV2ResultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasFreezeType()) {
    query["FreezeType"] = request.getFreezeType();
  }

  if (!!request.hasOperation()) {
    query["Operation"] = request.getOperation();
  }

  if (!!request.hasRequestIds()) {
    query["RequestIds"] = request.getRequestIds();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "MarkOssV2Result"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<MarkOssV2ResultResponse>();
}

/**
 * @summary Provides feedback on OSS detection results.
 *
 * @description This API operation is free of charge. Set the query interval to 30 seconds (that is, query the results 30 seconds after submitting the asynchronous detection task). The maximum interval must not exceed 24 hours. Otherwise, the results are automatically deleted.
 *
 * @param request MarkOssV2ResultRequest
 * @return MarkOssV2ResultResponse
 */
MarkOssV2ResultResponse Client::markOssV2Result(const MarkOssV2ResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return markOssV2ResultWithOptions(request, runtime);
}

/**
 * @summary Updates a fallback library.
 *
 * @param request ModifyAnswerLibRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyAnswerLibResponse
 */
ModifyAnswerLibResponse Client::modifyAnswerLibWithOptions(const ModifyAnswerLibRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLibId()) {
    query["LibId"] = request.getLibId();
  }

  if (!!request.hasLibName()) {
    query["LibName"] = request.getLibName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyAnswerLib"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyAnswerLibResponse>();
}

/**
 * @summary Updates a fallback library.
 *
 * @param request ModifyAnswerLibRequest
 * @return ModifyAnswerLibResponse
 */
ModifyAnswerLibResponse Client::modifyAnswerLib(const ModifyAnswerLibRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyAnswerLibWithOptions(request, runtime);
}

/**
 * @summary Modifies the configuration of an agent.
 *
 * @param request ModifyAppAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyAppAgentResponse
 */
ModifyAppAgentResponse Client::modifyAppAgentWithOptions(const ModifyAppAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["AgentId"] = request.getAgentId();
  }

  if (!!request.hasAgentName()) {
    body["AgentName"] = request.getAgentName();
  }

  if (!!request.hasAppId()) {
    body["AppId"] = request.getAppId();
  }

  if (!!request.hasConfig()) {
    body["Config"] = request.getConfig();
  }

  if (!!request.hasEnable()) {
    body["Enable"] = request.getEnable();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ModifyAppAgent"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyAppAgentResponse>();
}

/**
 * @summary Modifies the configuration of an agent.
 *
 * @param request ModifyAppAgentRequest
 * @return ModifyAppAgentResponse
 */
ModifyAppAgentResponse Client::modifyAppAgent(const ModifyAppAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyAppAgentWithOptions(request, runtime);
}

/**
 * @summary Modifies the information of an app.
 *
 * @param request ModifyAppInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyAppInfoResponse
 */
ModifyAppInfoResponse Client::modifyAppInfoWithOptions(const ModifyAppInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasCustomOrderNum()) {
    query["CustomOrderNum"] = request.getCustomOrderNum();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyAppInfo"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyAppInfoResponse>();
}

/**
 * @summary Modifies the information of an app.
 *
 * @param request ModifyAppInfoRequest
 * @return ModifyAppInfoResponse
 */
ModifyAppInfoResponse Client::modifyAppInfo(const ModifyAppInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyAppInfoWithOptions(request, runtime);
}

/**
 * @summary Updates message notifications.
 *
 * @param request ModifyCallbackRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyCallbackResponse
 */
ModifyCallbackResponse Client::modifyCallbackWithOptions(const ModifyCallbackRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasCryptType()) {
    body["CryptType"] = request.getCryptType();
  }

  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasScope()) {
    body["Scope"] = request.getScope();
  }

  if (!!request.hasUrl()) {
    body["Url"] = request.getUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ModifyCallback"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyCallbackResponse>();
}

/**
 * @summary Updates message notifications.
 *
 * @param request ModifyCallbackRequest
 * @return ModifyCallbackResponse
 */
ModifyCallbackResponse Client::modifyCallback(const ModifyCallbackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyCallbackWithOptions(request, runtime);
}

/**
 * @summary Saves the feature configuration.
 *
 * @description Prerequisites: Before you call ModifyFeatureConfig, call GetFeatureConfig to query valid Type and Field combinations and their corresponding Config structures. Submit modifications based on the query results to prevent configuration update failures caused by invalid combinations.
 *
 * @param request ModifyFeatureConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyFeatureConfigResponse
 */
ModifyFeatureConfigResponse Client::modifyFeatureConfigWithOptions(const ModifyFeatureConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasConfig()) {
    body["Config"] = request.getConfig();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasField()) {
    body["Field"] = request.getField();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceCode()) {
    body["ServiceCode"] = request.getServiceCode();
  }

  if (!!request.hasType()) {
    body["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ModifyFeatureConfig"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyFeatureConfigResponse>();
}

/**
 * @summary Saves the feature configuration.
 *
 * @description Prerequisites: Before you call ModifyFeatureConfig, call GetFeatureConfig to query valid Type and Field combinations and their corresponding Config structures. Submit modifications based on the query results to prevent configuration update failures caused by invalid combinations.
 *
 * @param request ModifyFeatureConfigRequest
 * @return ModifyFeatureConfigResponse
 */
ModifyFeatureConfigResponse Client::modifyFeatureConfig(const ModifyFeatureConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyFeatureConfigWithOptions(request, runtime);
}

/**
 * @summary Modifies a service.
 *
 * @param request ModifyServiceInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyServiceInfoResponse
 */
ModifyServiceInfoResponse Client::modifyServiceInfoWithOptions(const ModifyServiceInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceCode()) {
    body["ServiceCode"] = request.getServiceCode();
  }

  if (!!request.hasServiceDesc()) {
    body["ServiceDesc"] = request.getServiceDesc();
  }

  if (!!request.hasServiceName()) {
    body["ServiceName"] = request.getServiceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ModifyServiceInfo"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyServiceInfoResponse>();
}

/**
 * @summary Modifies a service.
 *
 * @param request ModifyServiceInfoRequest
 * @return ModifyServiceInfoResponse
 */
ModifyServiceInfoResponse Client::modifyServiceInfo(const ModifyServiceInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyServiceInfoWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of OSS scan results.
 *
 * @param tmpReq OssCheckResultListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OssCheckResultListResponse
 */
OssCheckResultListResponse Client::ossCheckResultListWithOptions(const OssCheckResultListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  OssCheckResultListShrinkRequest request = OssCheckResultListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSort()) {
    request.setSortShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSort(), "Sort", "json"));
  }

  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasFinishNum()) {
    query["FinishNum"] = request.getFinishNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSortShrink()) {
    query["Sort"] = request.getSortShrink();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OssCheckResultList"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OssCheckResultListResponse>();
}

/**
 * @summary Retrieves a list of OSS scan results.
 *
 * @param request OssCheckResultListRequest
 * @return OssCheckResultListResponse
 */
OssCheckResultListResponse Client::ossCheckResultList(const OssCheckResultListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return ossCheckResultListWithOptions(request, runtime);
}

/**
 * @summary Saves and publishes the app configuration.
 *
 * @param request PublishAppConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PublishAppConfigResponse
 */
PublishAppConfigResponse Client::publishAppConfigWithOptions(const PublishAppConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["AgentId"] = request.getAgentId();
  }

  if (!!request.hasAgentName()) {
    query["AgentName"] = request.getAgentName();
  }

  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasConfig()) {
    query["Config"] = request.getConfig();
  }

  if (!!request.hasEnable()) {
    query["Enable"] = request.getEnable();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "PublishAppConfig"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PublishAppConfigResponse>();
}

/**
 * @summary Saves and publishes the app configuration.
 *
 * @param request PublishAppConfigRequest
 * @return PublishAppConfigResponse
 */
PublishAppConfigResponse Client::publishAppConfig(const PublishAppConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return publishAppConfigWithOptions(request, runtime);
}

/**
 * @summary Performs a paged query for fallback answer samples with paging.
 *
 * @param tmpReq QueryAnswerSampleByPageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryAnswerSampleByPageResponse
 */
QueryAnswerSampleByPageResponse Client::queryAnswerSampleByPageWithOptions(const QueryAnswerSampleByPageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryAnswerSampleByPageShrinkRequest request = QueryAnswerSampleByPageShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSort()) {
    request.setSortShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSort(), "Sort", "json"));
  }

  json query = {};
  if (!!request.hasAnswer()) {
    query["Answer"] = request.getAnswer();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasLibId()) {
    query["LibId"] = request.getLibId();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSortShrink()) {
    query["Sort"] = request.getSortShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryAnswerSampleByPage"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryAnswerSampleByPageResponse>();
}

/**
 * @summary Performs a paged query for fallback answer samples with paging.
 *
 * @param request QueryAnswerSampleByPageRequest
 * @return QueryAnswerSampleByPageResponse
 */
QueryAnswerSampleByPageResponse Client::queryAnswerSampleByPage(const QueryAnswerSampleByPageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryAnswerSampleByPageWithOptions(request, runtime);
}

/**
 * @summary Queries a callback configuration.
 *
 * @param request QueryCallbackRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryCallbackResponse
 */
QueryCallbackResponse Client::queryCallbackWithOptions(const QueryCallbackRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasCheckForOss()) {
    body["CheckForOss"] = request.getCheckForOss();
  }

  if (!!request.hasId()) {
    body["Id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryCallback"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryCallbackResponse>();
}

/**
 * @summary Queries a callback configuration.
 *
 * @param request QueryCallbackRequest
 * @return QueryCallbackResponse
 */
QueryCallbackResponse Client::queryCallback(const QueryCallbackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryCallbackWithOptions(request, runtime);
}

/**
 * @summary Queries the message notification list with paging.
 *
 * @param request QueryCallbackByPageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryCallbackByPageResponse
 */
QueryCallbackByPageResponse Client::queryCallbackByPageWithOptions(const QueryCallbackByPageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryCallbackByPage"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryCallbackByPageResponse>();
}

/**
 * @summary Queries the message notification list with paging.
 *
 * @param request QueryCallbackByPageRequest
 * @return QueryCallbackByPageResponse
 */
QueryCallbackByPageResponse Client::queryCallbackByPage(const QueryCallbackByPageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryCallbackByPageWithOptions(request, runtime);
}

/**
 * @summary Queries the tag configuration.
 *
 * @param request QueryLabelConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryLabelConfigResponse
 */
QueryLabelConfigResponse Client::queryLabelConfigWithOptions(const QueryLabelConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClassify()) {
    query["Classify"] = request.getClassify();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceCode()) {
    query["ServiceCode"] = request.getServiceCode();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryLabelConfig"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryLabelConfigResponse>();
}

/**
 * @summary Queries the tag configuration.
 *
 * @param request QueryLabelConfigRequest
 * @return QueryLabelConfigResponse
 */
QueryLabelConfigResponse Client::queryLabelConfig(const QueryLabelConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryLabelConfigWithOptions(request, runtime);
}

/**
 * @summary Restores an app to a historical version.
 *
 * @param request RecoverAppConfigHistoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RecoverAppConfigHistoryResponse
 */
RecoverAppConfigHistoryResponse Client::recoverAppConfigHistoryWithOptions(const RecoverAppConfigHistoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasAppVersion()) {
    query["AppVersion"] = request.getAppVersion();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RecoverAppConfigHistory"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RecoverAppConfigHistoryResponse>();
}

/**
 * @summary Restores an app to a historical version.
 *
 * @param request RecoverAppConfigHistoryRequest
 * @return RecoverAppConfigHistoryResponse
 */
RecoverAppConfigHistoryResponse Client::recoverAppConfigHistory(const RecoverAppConfigHistoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return recoverAppConfigHistoryWithOptions(request, runtime);
}

/**
 * @summary Aborts an online detection task.
 *
 * @param request StopOnlineTestRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopOnlineTestResponse
 */
StopOnlineTestResponse Client::stopOnlineTestWithOptions(const StopOnlineTestRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceCode()) {
    query["ServiceCode"] = request.getServiceCode();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopOnlineTest"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopOnlineTestResponse>();
}

/**
 * @summary Aborts an online detection task.
 *
 * @param request StopOnlineTestRequest
 * @return StopOnlineTestResponse
 */
StopOnlineTestResponse Client::stopOnlineTest(const StopOnlineTestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return stopOnlineTestWithOptions(request, runtime);
}

/**
 * @summary Updates the scan status of AI applications.
 *
 * @param request UpdateAiAppScanStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAiAppScanStatusResponse
 */
UpdateAiAppScanStatusResponse Client::updateAiAppScanStatusWithOptions(const UpdateAiAppScanStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppIds()) {
    query["AppIds"] = request.getAppIds();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAiAppScanStatus"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAiAppScanStatusResponse>();
}

/**
 * @summary Updates the scan status of AI applications.
 *
 * @param request UpdateAiAppScanStatusRequest
 * @return UpdateAiAppScanStatusResponse
 */
UpdateAiAppScanStatusResponse Client::updateAiAppScanStatus(const UpdateAiAppScanStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAiAppScanStatusWithOptions(request, runtime);
}

/**
 * @summary Updates the evidence transfer configuration.
 *
 * @param request UpdateBackupConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateBackupConfigResponse
 */
UpdateBackupConfigResponse Client::updateBackupConfigWithOptions(const UpdateBackupConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackupConfig()) {
    query["BackupConfig"] = request.getBackupConfig();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceCode()) {
    query["ServiceCode"] = request.getServiceCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateBackupConfig"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateBackupConfigResponse>();
}

/**
 * @summary Updates the evidence transfer configuration.
 *
 * @param request UpdateBackupConfigRequest
 * @return UpdateBackupConfigResponse
 */
UpdateBackupConfigResponse Client::updateBackupConfig(const UpdateBackupConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateBackupConfigWithOptions(request, runtime);
}

/**
 * @summary Updates the handling status of risk events for a specified application.
 *
 * @param tmpReq UpdateEventStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEventStatusResponse
 */
UpdateEventStatusResponse Client::updateEventStatusWithOptions(const UpdateEventStatusRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateEventStatusShrinkRequest request = UpdateEventStatusShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasEventIds()) {
    request.setEventIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getEventIds(), "EventIds", "json"));
  }

  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasEventIdsShrink()) {
    query["EventIds"] = request.getEventIdsShrink();
  }

  if (!!request.hasOperationCode()) {
    query["OperationCode"] = request.getOperationCode();
  }

  if (!!request.hasOperationParams()) {
    query["OperationParams"] = request.getOperationParams();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSource()) {
    query["Source"] = request.getSource();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateEventStatus"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEventStatusResponse>();
}

/**
 * @summary Updates the handling status of risk events for a specified application.
 *
 * @param request UpdateEventStatusRequest
 * @return UpdateEventStatusResponse
 */
UpdateEventStatusResponse Client::updateEventStatus(const UpdateEventStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateEventStatusWithOptions(request, runtime);
}

/**
 * @summary Modifies an image library.
 *
 * @param request UpdateImageLibRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateImageLibResponse
 */
UpdateImageLibResponse Client::updateImageLibWithOptions(const UpdateImageLibRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasComment()) {
    body["Comment"] = request.getComment();
  }

  if (!!request.hasFreeInspection()) {
    body["FreeInspection"] = request.getFreeInspection();
  }

  if (!!request.hasLibId()) {
    body["LibId"] = request.getLibId();
  }

  if (!!request.hasLibName()) {
    body["LibName"] = request.getLibName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateImageLib"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateImageLibResponse>();
}

/**
 * @summary Modifies an image library.
 *
 * @param request UpdateImageLibRequest
 * @return UpdateImageLibResponse
 */
UpdateImageLibResponse Client::updateImageLib(const UpdateImageLibRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateImageLibWithOptions(request, runtime);
}

/**
 * @summary Modifies the inspection exemption configuration for an image library.
 *
 * @param tmpReq UpdateImageLibFreeInspectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateImageLibFreeInspectionResponse
 */
UpdateImageLibFreeInspectionResponse Client::updateImageLibFreeInspectionWithOptions(const UpdateImageLibFreeInspectionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateImageLibFreeInspectionShrinkRequest request = UpdateImageLibFreeInspectionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasConfig()) {
    request.setConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getConfig(), "Config", "json"));
  }

  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasConfigShrink()) {
    body["Config"] = request.getConfigShrink();
  }

  if (!!request.hasServiceCode()) {
    body["ServiceCode"] = request.getServiceCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateImageLibFreeInspection"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateImageLibFreeInspectionResponse>();
}

/**
 * @summary Modifies the inspection exemption configuration for an image library.
 *
 * @param request UpdateImageLibFreeInspectionRequest
 * @return UpdateImageLibFreeInspectionResponse
 */
UpdateImageLibFreeInspectionResponse Client::updateImageLibFreeInspection(const UpdateImageLibFreeInspectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateImageLibFreeInspectionWithOptions(request, runtime);
}

/**
 * @summary Updates a keyword library.
 *
 * @param request UpdateKeywordLibRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateKeywordLibResponse
 */
UpdateKeywordLibResponse Client::updateKeywordLibWithOptions(const UpdateKeywordLibRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDistanceEnabled()) {
    query["DistanceEnabled"] = request.getDistanceEnabled();
  }

  if (!!request.hasDistanceValue()) {
    query["DistanceValue"] = request.getDistanceValue();
  }

  if (!!request.hasMatchMode()) {
    query["MatchMode"] = request.getMatchMode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantCode()) {
    query["TenantCode"] = request.getTenantCode();
  }

  json body = {};
  if (!!request.hasLibId()) {
    body["LibId"] = request.getLibId();
  }

  if (!!request.hasLibName()) {
    body["LibName"] = request.getLibName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateKeywordLib"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateKeywordLibResponse>();
}

/**
 * @summary Updates a keyword library.
 *
 * @param request UpdateKeywordLibRequest
 * @return UpdateKeywordLibResponse
 */
UpdateKeywordLibResponse Client::updateKeywordLib(const UpdateKeywordLibRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateKeywordLibWithOptions(request, runtime);
}

/**
 * @summary Updates the metadata log information.
 *
 * @param request UpdateMetaLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMetaLogResponse
 */
UpdateMetaLogResponse Client::updateMetaLogWithOptions(const UpdateMetaLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCommodityCode()) {
    query["CommodityCode"] = request.getCommodityCode();
  }

  if (!!request.hasDeliveryRegion()) {
    query["DeliveryRegion"] = request.getDeliveryRegion();
  }

  if (!!request.hasStorage()) {
    query["Storage"] = request.getStorage();
  }

  if (!!request.hasTtl()) {
    query["Ttl"] = request.getTtl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateMetaLog"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMetaLogResponse>();
}

/**
 * @summary Updates the metadata log information.
 *
 * @param request UpdateMetaLogRequest
 * @return UpdateMetaLogResponse
 */
UpdateMetaLogResponse Client::updateMetaLog(const UpdateMetaLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateMetaLogWithOptions(request, runtime);
}

/**
 * @summary Updates feedback for OSS detection results in batches.
 *
 * @param request UpdateOssCheckResultsBatchFeedbackRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateOssCheckResultsBatchFeedbackResponse
 */
UpdateOssCheckResultsBatchFeedbackResponse Client::updateOssCheckResultsBatchFeedbackWithOptions(const UpdateOssCheckResultsBatchFeedbackRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFeedback()) {
    query["Feedback"] = request.getFeedback();
  }

  if (!!request.hasItems()) {
    query["Items"] = request.getItems();
  }

  if (!!request.hasParentTaskId()) {
    query["ParentTaskId"] = request.getParentTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateOssCheckResultsBatchFeedback"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateOssCheckResultsBatchFeedbackResponse>();
}

/**
 * @summary Updates feedback for OSS detection results in batches.
 *
 * @param request UpdateOssCheckResultsBatchFeedbackRequest
 * @return UpdateOssCheckResultsBatchFeedbackResponse
 */
UpdateOssCheckResultsBatchFeedbackResponse Client::updateOssCheckResultsBatchFeedback(const UpdateOssCheckResultsBatchFeedbackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateOssCheckResultsBatchFeedbackWithOptions(request, runtime);
}

/**
 * @summary Updates the feedback for OSS detection results.
 *
 * @param request UpdateOssCheckResultsFeedBackRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateOssCheckResultsFeedBackResponse
 */
UpdateOssCheckResultsFeedBackResponse Client::updateOssCheckResultsFeedBackWithOptions(const UpdateOssCheckResultsFeedBackRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFeedback()) {
    query["Feedback"] = request.getFeedback();
  }

  if (!!request.hasQueryRequestId()) {
    query["QueryRequestId"] = request.getQueryRequestId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceCode()) {
    query["ServiceCode"] = request.getServiceCode();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateOssCheckResultsFeedBack"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateOssCheckResultsFeedBackResponse>();
}

/**
 * @summary Updates the feedback for OSS detection results.
 *
 * @param request UpdateOssCheckResultsFeedBackRequest
 * @return UpdateOssCheckResultsFeedBackResponse
 */
UpdateOssCheckResultsFeedBackResponse Client::updateOssCheckResultsFeedBack(const UpdateOssCheckResultsFeedBackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateOssCheckResultsFeedBackWithOptions(request, runtime);
}

/**
 * @summary Freezes OSS scan results in batches.
 *
 * @param request UpdateOssCheckResultsFreezeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateOssCheckResultsFreezeResponse
 */
UpdateOssCheckResultsFreezeResponse Client::updateOssCheckResultsFreezeWithOptions(const UpdateOssCheckResultsFreezeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasFreezeItems()) {
    query["FreezeItems"] = request.getFreezeItems();
  }

  if (!!request.hasFreezeRestorePath()) {
    query["FreezeRestorePath"] = request.getFreezeRestorePath();
  }

  if (!!request.hasFreezeType()) {
    query["FreezeType"] = request.getFreezeType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateOssCheckResultsFreeze"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateOssCheckResultsFreezeResponse>();
}

/**
 * @summary Freezes OSS scan results in batches.
 *
 * @param request UpdateOssCheckResultsFreezeRequest
 * @return UpdateOssCheckResultsFreezeResponse
 */
UpdateOssCheckResultsFreezeResponse Client::updateOssCheckResultsFreeze(const UpdateOssCheckResultsFreezeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateOssCheckResultsFreezeWithOptions(request, runtime);
}

/**
 * @summary Unfreezes OSS detection results in batches.
 *
 * @param request UpdateOssCheckResultsUnfreezeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateOssCheckResultsUnfreezeResponse
 */
UpdateOssCheckResultsUnfreezeResponse Client::updateOssCheckResultsUnfreezeWithOptions(const UpdateOssCheckResultsUnfreezeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasFreezeItems()) {
    query["FreezeItems"] = request.getFreezeItems();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateOssCheckResultsUnfreeze"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateOssCheckResultsUnfreezeResponse>();
}

/**
 * @summary Unfreezes OSS detection results in batches.
 *
 * @param request UpdateOssCheckResultsUnfreezeRequest
 * @return UpdateOssCheckResultsUnfreezeResponse
 */
UpdateOssCheckResultsUnfreezeResponse Client::updateOssCheckResultsUnfreeze(const UpdateOssCheckResultsUnfreezeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateOssCheckResultsUnfreezeWithOptions(request, runtime);
}

/**
 * @summary Submits feedback on detection results.
 *
 * @param request UpdateScanResultFeedbackRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateScanResultFeedbackResponse
 */
UpdateScanResultFeedbackResponse Client::updateScanResultFeedbackWithOptions(const UpdateScanResultFeedbackRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasFeedback()) {
    body["Feedback"] = request.getFeedback();
  }

  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  if (!!request.hasQueryRequestId()) {
    body["QueryRequestId"] = request.getQueryRequestId();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasRiskLevel()) {
    body["RiskLevel"] = request.getRiskLevel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateScanResultFeedback"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateScanResultFeedbackResponse>();
}

/**
 * @summary Submits feedback on detection results.
 *
 * @param request UpdateScanResultFeedbackRequest
 * @return UpdateScanResultFeedbackResponse
 */
UpdateScanResultFeedbackResponse Client::updateScanResultFeedback(const UpdateScanResultFeedbackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateScanResultFeedbackWithOptions(request, runtime);
}

/**
 * @summary Updates a service.
 *
 * @param request UpdateServiceConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateServiceConfigResponse
 */
UpdateServiceConfigResponse Client::updateServiceConfigWithOptions(const UpdateServiceConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    body["DryRun"] = request.getDryRun();
  }

  if (!!request.hasFileConfig()) {
    body["FileConfig"] = request.getFileConfig();
  }

  if (!!request.hasKeywordFilterLibs()) {
    body["KeywordFilterLibs"] = request.getKeywordFilterLibs();
  }

  if (!!request.hasKeywordHitLibs()) {
    body["KeywordHitLibs"] = request.getKeywordHitLibs();
  }

  if (!!request.hasKeywordLibProcessConf()) {
    body["KeywordLibProcessConf"] = request.getKeywordLibProcessConf();
  }

  if (!!request.hasManualMachineConfig()) {
    body["ManualMachineConfig"] = request.getManualMachineConfig();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasScene()) {
    body["Scene"] = request.getScene();
  }

  if (!!request.hasSceneConfig()) {
    body["SceneConfig"] = request.getSceneConfig();
  }

  if (!!request.hasServiceCode()) {
    body["ServiceCode"] = request.getServiceCode();
  }

  if (!!request.hasServiceConfig()) {
    body["ServiceConfig"] = request.getServiceConfig();
  }

  if (!!request.hasVideoConfig()) {
    body["VideoConfig"] = request.getVideoConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateServiceConfig"},
    {"version" , "2022-09-26"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServiceConfigResponse>();
}

/**
 * @summary Updates a service.
 *
 * @param request UpdateServiceConfigRequest
 * @return UpdateServiceConfigResponse
 */
UpdateServiceConfigResponse Client::updateServiceConfig(const UpdateServiceConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateServiceConfigWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Green20220926