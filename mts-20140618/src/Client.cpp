#include <darabonba/Core.hpp>
#include <alibabacloud/Mts20140618.hpp>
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
using namespace AlibabaCloud::Mts20140618::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Mts20140618
{

AlibabaCloud::Mts20140618::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Mts";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"ap-northeast-2-pop" , "mts.aliyuncs.com"},
    {"ap-southeast-2" , "mts.aliyuncs.com"},
    {"ap-southeast-3" , "mts.aliyuncs.com"},
    {"cn-beijing-finance-1" , "mts.aliyuncs.com"},
    {"cn-beijing-finance-pop" , "mts.aliyuncs.com"},
    {"cn-beijing-gov-1" , "mts.aliyuncs.com"},
    {"cn-beijing-nu16-b01" , "mts.aliyuncs.com"},
    {"cn-chengdu" , "mts.aliyuncs.com"},
    {"cn-edge-1" , "mts.aliyuncs.com"},
    {"cn-fujian" , "mts.aliyuncs.com"},
    {"cn-haidian-cm12-c01" , "mts.aliyuncs.com"},
    {"cn-hangzhou-bj-b01" , "mts.aliyuncs.com"},
    {"cn-hangzhou-finance" , "mts.aliyuncs.com"},
    {"cn-hangzhou-internal-prod-1" , "mts.aliyuncs.com"},
    {"cn-hangzhou-internal-test-1" , "mts.aliyuncs.com"},
    {"cn-hangzhou-internal-test-2" , "mts.aliyuncs.com"},
    {"cn-hangzhou-internal-test-3" , "mts.aliyuncs.com"},
    {"cn-hangzhou-test-306" , "mts.aliyuncs.com"},
    {"cn-hongkong-finance-pop" , "mts.aliyuncs.com"},
    {"cn-huhehaote-nebula-1" , "mts.aliyuncs.com"},
    {"cn-north-2-gov-1" , "mts.aliyuncs.com"},
    {"cn-qingdao-nebula" , "mts.aliyuncs.com"},
    {"cn-shanghai-et15-b01" , "mts.aliyuncs.com"},
    {"cn-shanghai-et2-b01" , "mts.aliyuncs.com"},
    {"cn-shanghai-finance-1" , "mts.aliyuncs.com"},
    {"cn-shanghai-inner" , "mts.aliyuncs.com"},
    {"cn-shanghai-internal-test-1" , "mts.aliyuncs.com"},
    {"cn-shenzhen-finance-1" , "mts.aliyuncs.com"},
    {"cn-shenzhen-inner" , "mts.aliyuncs.com"},
    {"cn-shenzhen-st4-d01" , "mts.aliyuncs.com"},
    {"cn-shenzhen-su18-b01" , "mts.aliyuncs.com"},
    {"cn-wuhan" , "mts.aliyuncs.com"},
    {"cn-wulanchabu" , "mts.aliyuncs.com"},
    {"cn-yushanfang" , "mts.aliyuncs.com"},
    {"cn-zhangbei" , "mts.aliyuncs.com"},
    {"cn-zhangbei-na61-b01" , "mts.aliyuncs.com"},
    {"cn-zhangjiakou-na62-a01" , "mts.aliyuncs.com"},
    {"cn-zhengzhou-nebula-1" , "mts.aliyuncs.com"},
    {"eu-west-1-oxs" , "mts.aliyuncs.com"},
    {"me-east-1" , "mts.aliyuncs.com"},
    {"rus-west-1-pop" , "mts.aliyuncs.com"},
    {"us-east-1" , "mts.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("mts", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Activates a media workflow.
 *
 * @description Activates a media workflow that is in the inactive state. When a media workflow is in the active state, you cannot modify the workflow information, such as the name, topology, and trigger mode. A newly created workflow is in the Active state by default and does not require manual activation.
 * ## QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ActivateMediaWorkflowRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ActivateMediaWorkflowResponse
 */
ActivateMediaWorkflowResponse Client::activateMediaWorkflowWithOptions(const ActivateMediaWorkflowRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMediaWorkflowId()) {
    query["MediaWorkflowId"] = request.getMediaWorkflowId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ActivateMediaWorkflow"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ActivateMediaWorkflowResponse>();
}

/**
 * @summary Activates a media workflow.
 *
 * @description Activates a media workflow that is in the inactive state. When a media workflow is in the active state, you cannot modify the workflow information, such as the name, topology, and trigger mode. A newly created workflow is in the Active state by default and does not require manual activation.
 * ## QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ActivateMediaWorkflowRequest
 * @return ActivateMediaWorkflowResponse
 */
ActivateMediaWorkflowResponse Client::activateMediaWorkflow(const ActivateMediaWorkflowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return activateMediaWorkflowWithOptions(request, runtime);
}

/**
 * @summary Submits a job to add media.
 *
 * @description - If you have existing videos in OSS, you can use this operation to process them without re-uploading the videos to OSS. If a workflow is configured, OSS automatically notifies ApsaraVideo Media Processing (MPS) after a media file is uploaded to OSS. Based on the configured OSS bucket, the object automatically matches and triggers an active workflow. Therefore, you usually do not need to manually call the AddMedia operation to process files.
 * - Media information is automatically retrieved only when an active workflow is specified to process the media file. If no workflow is specified or a workflow in another state is specified, media information is not retrieved.
 * ## QPS limit
 * The QPS limit for a single user for this operation is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request AddMediaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddMediaResponse
 */
AddMediaResponse Client::addMediaWithOptions(const AddMediaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCateId()) {
    query["CateId"] = request.getCateId();
  }

  if (!!request.hasCoverURL()) {
    query["CoverURL"] = request.getCoverURL();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasFileURL()) {
    query["FileURL"] = request.getFileURL();
  }

  if (!!request.hasInputUnbind()) {
    query["InputUnbind"] = request.getInputUnbind();
  }

  if (!!request.hasMediaWorkflowId()) {
    query["MediaWorkflowId"] = request.getMediaWorkflowId();
  }

  if (!!request.hasMediaWorkflowUserData()) {
    query["MediaWorkflowUserData"] = request.getMediaWorkflowUserData();
  }

  if (!!request.hasOverrideParams()) {
    query["OverrideParams"] = request.getOverrideParams();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddMedia"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddMediaResponse>();
}

/**
 * @summary Submits a job to add media.
 *
 * @description - If you have existing videos in OSS, you can use this operation to process them without re-uploading the videos to OSS. If a workflow is configured, OSS automatically notifies ApsaraVideo Media Processing (MPS) after a media file is uploaded to OSS. Based on the configured OSS bucket, the object automatically matches and triggers an active workflow. Therefore, you usually do not need to manually call the AddMedia operation to process files.
 * - Media information is automatically retrieved only when an active workflow is specified to process the media file. If no workflow is specified or a workflow in another state is specified, media information is not retrieved.
 * ## QPS limit
 * The QPS limit for a single user for this operation is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request AddMediaRequest
 * @return AddMediaResponse
 */
AddMediaResponse Client::addMedia(const AddMediaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addMediaWithOptions(request, runtime);
}

/**
 * @summary Adds a tag to a media file.
 *
 * @description You can call this operation to add only one tag. To add multiple tags at a time, you can call the [UpdateMedia](https://help.aliyun.com/document_detail/44464.html) operation.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request AddMediaTagRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddMediaTagResponse
 */
AddMediaTagResponse Client::addMediaTagWithOptions(const AddMediaTagRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMediaId()) {
    query["MediaId"] = request.getMediaId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddMediaTag"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddMediaTagResponse>();
}

/**
 * @summary Adds a tag to a media file.
 *
 * @description You can call this operation to add only one tag. To add multiple tags at a time, you can call the [UpdateMedia](https://help.aliyun.com/document_detail/44464.html) operation.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request AddMediaTagRequest
 * @return AddMediaTagResponse
 */
AddMediaTagResponse Client::addMediaTag(const AddMediaTagRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addMediaTagWithOptions(request, runtime);
}

/**
 * @summary Creates a media workflow.
 *
 * @description - This operation defines the topology (DAG), activities, and dependencies of a media workflow. For more information about activities, see [Introduction to media workflow activities](https://help.aliyun.com/document_detail/68494.html). Workflows created by using this operation can be viewed and called in the ApsaraVideo Media Processing console.
 * - ApsaraVideo Media Processing media workflows can only be automatically triggered by prefixes (file paths). They cannot be triggered by file name extensions. For detailed trigger rules, see [File trigger matching rules for media workflows](https://help.aliyun.com/document_detail/68574.html).
 * ## QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the API operation at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request AddMediaWorkflowRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddMediaWorkflowResponse
 */
AddMediaWorkflowResponse Client::addMediaWorkflowWithOptions(const AddMediaWorkflowRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTopology()) {
    query["Topology"] = request.getTopology();
  }

  if (!!request.hasTriggerMode()) {
    query["TriggerMode"] = request.getTriggerMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddMediaWorkflow"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddMediaWorkflowResponse>();
}

/**
 * @summary Creates a media workflow.
 *
 * @description - This operation defines the topology (DAG), activities, and dependencies of a media workflow. For more information about activities, see [Introduction to media workflow activities](https://help.aliyun.com/document_detail/68494.html). Workflows created by using this operation can be viewed and called in the ApsaraVideo Media Processing console.
 * - ApsaraVideo Media Processing media workflows can only be automatically triggered by prefixes (file paths). They cannot be triggered by file name extensions. For detailed trigger rules, see [File trigger matching rules for media workflows](https://help.aliyun.com/document_detail/68574.html).
 * ## QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the API operation at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request AddMediaWorkflowRequest
 * @return AddMediaWorkflowResponse
 */
AddMediaWorkflowResponse Client::addMediaWorkflow(const AddMediaWorkflowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addMediaWorkflowWithOptions(request, runtime);
}

/**
 * @summary Creates an MPS queue.
 *
 * @param request AddPipelineRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddPipelineResponse
 */
AddPipelineResponse Client::addPipelineWithOptions(const AddPipelineRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNotifyConfig()) {
    query["NotifyConfig"] = request.getNotifyConfig();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasRole()) {
    query["Role"] = request.getRole();
  }

  if (!!request.hasSpeed()) {
    query["Speed"] = request.getSpeed();
  }

  if (!!request.hasSpeedLevel()) {
    query["SpeedLevel"] = request.getSpeedLevel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddPipeline"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddPipelineResponse>();
}

/**
 * @summary Creates an MPS queue.
 *
 * @param request AddPipelineRequest
 * @return AddPipelineResponse
 */
AddPipelineResponse Client::addPipeline(const AddPipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addPipelineWithOptions(request, runtime);
}

/**
 * @summary Adds an analysis template for a smart tagging job.
 *
 * @description The template added by this operation specifies the analysis algorithms used in a smart tagging job. You can combine different parameters based on your actual business requirements.
 * ## QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request AddSmarttagTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddSmarttagTemplateResponse
 */
AddSmarttagTemplateResponse Client::addSmarttagTemplateWithOptions(const AddSmarttagTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAnalyseTypes()) {
    query["AnalyseTypes"] = request.getAnalyseTypes();
  }

  if (!!request.hasFaceCategoryIds()) {
    query["FaceCategoryIds"] = request.getFaceCategoryIds();
  }

  if (!!request.hasFaceCustomParamsConfig()) {
    query["FaceCustomParamsConfig"] = request.getFaceCustomParamsConfig();
  }

  if (!!request.hasIndustry()) {
    query["Industry"] = request.getIndustry();
  }

  if (!!request.hasIsDefault()) {
    query["IsDefault"] = request.getIsDefault();
  }

  if (!!request.hasKeywordConfig()) {
    query["KeywordConfig"] = request.getKeywordConfig();
  }

  if (!!request.hasKnowledgeConfig()) {
    query["KnowledgeConfig"] = request.getKnowledgeConfig();
  }

  if (!!request.hasLabelCustomCategoryIds()) {
    query["LabelCustomCategoryIds"] = request.getLabelCustomCategoryIds();
  }

  if (!!request.hasLabelCustomParamsConfig()) {
    query["LabelCustomParamsConfig"] = request.getLabelCustomParamsConfig();
  }

  if (!!request.hasLabelType()) {
    query["LabelType"] = request.getLabelType();
  }

  if (!!request.hasLabelVersion()) {
    query["LabelVersion"] = request.getLabelVersion();
  }

  if (!!request.hasLandmarkGroupIds()) {
    query["LandmarkGroupIds"] = request.getLandmarkGroupIds();
  }

  if (!!request.hasObjectGroupIds()) {
    query["ObjectGroupIds"] = request.getObjectGroupIds();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasScene()) {
    query["Scene"] = request.getScene();
  }

  if (!!request.hasTemplateConfig()) {
    query["TemplateConfig"] = request.getTemplateConfig();
  }

  if (!!request.hasTemplateName()) {
    query["TemplateName"] = request.getTemplateName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddSmarttagTemplate"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddSmarttagTemplateResponse>();
}

/**
 * @summary Adds an analysis template for a smart tagging job.
 *
 * @description The template added by this operation specifies the analysis algorithms used in a smart tagging job. You can combine different parameters based on your actual business requirements.
 * ## QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request AddSmarttagTemplateRequest
 * @return AddSmarttagTemplateResponse
 */
AddSmarttagTemplateResponse Client::addSmarttagTemplate(const AddSmarttagTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addSmarttagTemplateWithOptions(request, runtime);
}

/**
 * @summary Creates a custom template that includes container information, video stream settings, and audio stream settings.
 *
 * @description The request parameters of this operation include container information, video stream settings, and audio stream settings. If you do not configure a specific part, the corresponding information is not included in the output stream transcoded by using the template.
 * ## QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request AddTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddTemplateResponse
 */
AddTemplateResponse Client::addTemplateWithOptions(const AddTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAudio()) {
    query["Audio"] = request.getAudio();
  }

  if (!!request.hasContainer()) {
    query["Container"] = request.getContainer();
  }

  if (!!request.hasMuxConfig()) {
    query["MuxConfig"] = request.getMuxConfig();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTransConfig()) {
    query["TransConfig"] = request.getTransConfig();
  }

  if (!!request.hasVideo()) {
    query["Video"] = request.getVideo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddTemplate"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddTemplateResponse>();
}

/**
 * @summary Creates a custom template that includes container information, video stream settings, and audio stream settings.
 *
 * @description The request parameters of this operation include container information, video stream settings, and audio stream settings. If you do not configure a specific part, the corresponding information is not included in the output stream transcoded by using the template.
 * ## QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request AddTemplateRequest
 * @return AddTemplateResponse
 */
AddTemplateResponse Client::addTemplate(const AddTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addTemplateWithOptions(request, runtime);
}

/**
 * @summary Creates a watermark template.
 *
 * @description After you create a watermark template by calling this operation, you can specify the watermark template and watermark asset when you [submit a transcoding job](https://help.aliyun.com/document_detail/29226.html). This allows you to add watermark information to the output video.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request AddWaterMarkTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddWaterMarkTemplateResponse
 */
AddWaterMarkTemplateResponse Client::addWaterMarkTemplateWithOptions(const AddWaterMarkTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConfig()) {
    query["Config"] = request.getConfig();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddWaterMarkTemplate"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddWaterMarkTemplateResponse>();
}

/**
 * @summary Creates a watermark template.
 *
 * @description After you create a watermark template by calling this operation, you can specify the watermark template and watermark asset when you [submit a transcoding job](https://help.aliyun.com/document_detail/29226.html). This allows you to add watermark information to the output video.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request AddWaterMarkTemplateRequest
 * @return AddWaterMarkTemplateResponse
 */
AddWaterMarkTemplateResponse Client::addWaterMarkTemplate(const AddWaterMarkTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addWaterMarkTemplateWithOptions(request, runtime);
}

/**
 * @summary Binds an input media bucket.
 *
 * @description Before you call this operation to bind an input media bucket, you must create a media bucket. For more information, see [Add media buckets](https://help.aliyun.com/document_detail/42430.html).
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request BindInputBucketRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BindInputBucketResponse
 */
BindInputBucketResponse Client::bindInputBucketWithOptions(const BindInputBucketRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucket()) {
    query["Bucket"] = request.getBucket();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasReferer()) {
    query["Referer"] = request.getReferer();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BindInputBucket"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BindInputBucketResponse>();
}

/**
 * @summary Binds an input media bucket.
 *
 * @description Before you call this operation to bind an input media bucket, you must create a media bucket. For more information, see [Add media buckets](https://help.aliyun.com/document_detail/42430.html).
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request BindInputBucketRequest
 * @return BindInputBucketResponse
 */
BindInputBucketResponse Client::bindInputBucket(const BindInputBucketRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return bindInputBucketWithOptions(request, runtime);
}

/**
 * @summary Binds an output media bucket. Media buckets are Object Storage Service (OSS) buckets that are used by ApsaraVideo Media Processing (MPS) to store media resources. After you bind an OSS bucket to MPS as an input media bucket or output media bucket, MPS has the permissions to listen to the messages of the bucket, which indicate that files are uploaded to the bucket. This way, MPS can trigger workflows and return files that are processed. You can all this operation to bind an output media bucket to the media library.
 *
 * @description Before you call this operation to bind an output media bucket to the media library, you must create a media bucket. For more information, see [Add media buckets](https://help.aliyun.com/document_detail/42430.html).
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request BindOutputBucketRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BindOutputBucketResponse
 */
BindOutputBucketResponse Client::bindOutputBucketWithOptions(const BindOutputBucketRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucket()) {
    query["Bucket"] = request.getBucket();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BindOutputBucket"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BindOutputBucketResponse>();
}

/**
 * @summary Binds an output media bucket. Media buckets are Object Storage Service (OSS) buckets that are used by ApsaraVideo Media Processing (MPS) to store media resources. After you bind an OSS bucket to MPS as an input media bucket or output media bucket, MPS has the permissions to listen to the messages of the bucket, which indicate that files are uploaded to the bucket. This way, MPS can trigger workflows and return files that are processed. You can all this operation to bind an output media bucket to the media library.
 *
 * @description Before you call this operation to bind an output media bucket to the media library, you must create a media bucket. For more information, see [Add media buckets](https://help.aliyun.com/document_detail/42430.html).
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request BindOutputBucketRequest
 * @return BindOutputBucketResponse
 */
BindOutputBucketResponse Client::bindOutputBucket(const BindOutputBucketRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return bindOutputBucketWithOptions(request, runtime);
}

/**
 * @summary Cancels a transcoding job.
 *
 * @description *   You can cancel a transcoding job only if the job is in the Submitted state.
 * *   We recommend that you call the **UpdatePipeline** operation to set the status of the ApsaraVideo Media Processing (MPS) queue to Paused before you cancel a job. This suspends job scheduling in the MPS queue. After the job is canceled, you must set the status of the MPS queue back to Active so that the other jobs in the MPS queue can be scheduled.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request CancelJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelJobResponse
 */
CancelJobResponse Client::cancelJobWithOptions(const CancelJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelJobResponse>();
}

/**
 * @summary Cancels a transcoding job.
 *
 * @description *   You can cancel a transcoding job only if the job is in the Submitted state.
 * *   We recommend that you call the **UpdatePipeline** operation to set the status of the ApsaraVideo Media Processing (MPS) queue to Paused before you cancel a job. This suspends job scheduling in the MPS queue. After the job is canceled, you must set the status of the MPS queue back to Active so that the other jobs in the MPS queue can be scheduled.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request CancelJobRequest
 * @return CancelJobResponse
 */
CancelJobResponse Client::cancelJob(const CancelJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelJobWithOptions(request, runtime);
}

/**
 * @summary Creates a custom entity in the specified custom library.
 *
 * @description This operation is currently supported in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
 * ## QPS limit
 * The QPS limit per user for this operation is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request CreateCustomEntityRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCustomEntityResponse
 */
CreateCustomEntityResponse Client::createCustomEntityWithOptions(const CreateCustomEntityRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasCustomEntityInfo()) {
    query["CustomEntityInfo"] = request.getCustomEntityInfo();
  }

  if (!!request.hasCustomEntityName()) {
    query["CustomEntityName"] = request.getCustomEntityName();
  }

  if (!!request.hasCustomGroupId()) {
    query["CustomGroupId"] = request.getCustomGroupId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCustomEntity"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCustomEntityResponse>();
}

/**
 * @summary Creates a custom entity in the specified custom library.
 *
 * @description This operation is currently supported in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
 * ## QPS limit
 * The QPS limit per user for this operation is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request CreateCustomEntityRequest
 * @return CreateCustomEntityResponse
 */
CreateCustomEntityResponse Client::createCustomEntity(const CreateCustomEntityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCustomEntityWithOptions(request, runtime);
}

/**
 * @summary Creates a custom library.
 *
 * @description - This operation is currently supported only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
 * - To use self-registered objects or landmarks (taking objects as an example): create a custom object library and a custom object entity. After creation, register images for the custom object entity. After registration, create Template A that includes the self-registered object library, submit an analysis job by using Template A, and then query the results.
 * ## QPS limits
 * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request CreateCustomGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCustomGroupResponse
 */
CreateCustomGroupResponse Client::createCustomGroupWithOptions(const CreateCustomGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasCustomGroupDescription()) {
    query["CustomGroupDescription"] = request.getCustomGroupDescription();
  }

  if (!!request.hasCustomGroupName()) {
    query["CustomGroupName"] = request.getCustomGroupName();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCustomGroup"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCustomGroupResponse>();
}

/**
 * @summary Creates a custom library.
 *
 * @description - This operation is currently supported only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
 * - To use self-registered objects or landmarks (taking objects as an example): create a custom object library and a custom object entity. After creation, register images for the custom object entity. After registration, create Template A that includes the self-registered object library, submit an analysis job by using Template A, and then query the results.
 * ## QPS limits
 * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request CreateCustomGroupRequest
 * @return CreateCustomGroupResponse
 */
CreateCustomGroupResponse Client::createCustomGroup(const CreateCustomGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCustomGroupWithOptions(request, runtime);
}

/**
 * @summary Submits a job to create a DNA library.
 *
 * @description - This operation creates video, audio, image, and text DNA libraries.
 * - Text DNA-related operations are currently supported only in the China (Shanghai) region.
 * - By default, each user can create up to 5 fingerprint libraries. To increase the quota, submit a ticket. You can call the SubmitFpDBDeleteJob operation to delete unused fingerprint libraries.
 * ## QPS limit
 * The QPS limit for this operation is 100 requests per second per user. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request CreateFpShotDBRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateFpShotDBResponse
 */
CreateFpShotDBResponse Client::createFpShotDBWithOptions(const CreateFpShotDBRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConfig()) {
    query["Config"] = request.getConfig();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasModelId()) {
    query["ModelId"] = request.getModelId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateFpShotDB"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateFpShotDBResponse>();
}

/**
 * @summary Submits a job to create a DNA library.
 *
 * @description - This operation creates video, audio, image, and text DNA libraries.
 * - Text DNA-related operations are currently supported only in the China (Shanghai) region.
 * - By default, each user can create up to 5 fingerprint libraries. To increase the quota, submit a ticket. You can call the SubmitFpDBDeleteJob operation to delete unused fingerprint libraries.
 * ## QPS limit
 * The QPS limit for this operation is 100 requests per second per user. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request CreateFpShotDBRequest
 * @return CreateFpShotDBResponse
 */
CreateFpShotDBResponse Client::createFpShotDB(const CreateFpShotDBRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createFpShotDBWithOptions(request, runtime);
}

/**
 * @summary Deactivates a media workflow.
 *
 * @description - You can modify the information about a media workflow when it is deactivated.
 * - After a media workflow is deleted or deactivated, it becomes unavailable. If you upload a file to the bucket path specified for the workflow, the workflow is not automatically triggered.
 * <props="china">
 * >Notice: Deleting or deactivating a media workflow does not affect submitted jobs. If you delete or deactivate a workflow after submitting a job, the job that is already queued for processing cannot be canceled. The job will be executed as usual and you will be charged for it.
 * ## QPS limits
 * The Queries Per Second (QPS) limit per user for this API operation is 100. If the number of calls per second exceeds the limit, throttling is triggered, which may affect your business. Call this API operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeactivateMediaWorkflowRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeactivateMediaWorkflowResponse
 */
DeactivateMediaWorkflowResponse Client::deactivateMediaWorkflowWithOptions(const DeactivateMediaWorkflowRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMediaWorkflowId()) {
    query["MediaWorkflowId"] = request.getMediaWorkflowId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeactivateMediaWorkflow"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeactivateMediaWorkflowResponse>();
}

/**
 * @summary Deactivates a media workflow.
 *
 * @description - You can modify the information about a media workflow when it is deactivated.
 * - After a media workflow is deleted or deactivated, it becomes unavailable. If you upload a file to the bucket path specified for the workflow, the workflow is not automatically triggered.
 * <props="china">
 * >Notice: Deleting or deactivating a media workflow does not affect submitted jobs. If you delete or deactivate a workflow after submitting a job, the job that is already queued for processing cannot be canceled. The job will be executed as usual and you will be charged for it.
 * ## QPS limits
 * The Queries Per Second (QPS) limit per user for this API operation is 100. If the number of calls per second exceeds the limit, throttling is triggered, which may affect your business. Call this API operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeactivateMediaWorkflowRequest
 * @return DeactivateMediaWorkflowResponse
 */
DeactivateMediaWorkflowResponse Client::deactivateMediaWorkflow(const DeactivateMediaWorkflowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deactivateMediaWorkflowWithOptions(request, runtime);
}

/**
 * @summary Deletes a custom library entity.
 *
 * @description This operation is currently supported in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
 * ## QPS limits
 * The QPS limit per user for this operation is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteCustomEntityRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCustomEntityResponse
 */
DeleteCustomEntityResponse Client::deleteCustomEntityWithOptions(const DeleteCustomEntityRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasCustomEntityId()) {
    query["CustomEntityId"] = request.getCustomEntityId();
  }

  if (!!request.hasCustomGroupId()) {
    query["CustomGroupId"] = request.getCustomGroupId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCustomEntity"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCustomEntityResponse>();
}

/**
 * @summary Deletes a custom library entity.
 *
 * @description This operation is currently supported in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
 * ## QPS limits
 * The QPS limit per user for this operation is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteCustomEntityRequest
 * @return DeleteCustomEntityResponse
 */
DeleteCustomEntityResponse Client::deleteCustomEntity(const DeleteCustomEntityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCustomEntityWithOptions(request, runtime);
}

/**
 * @summary Deletes a custom library.
 *
 * @description This operation is currently supported only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
 * ## QPS limit
 * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteCustomGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCustomGroupResponse
 */
DeleteCustomGroupResponse Client::deleteCustomGroupWithOptions(const DeleteCustomGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasCustomGroupId()) {
    query["CustomGroupId"] = request.getCustomGroupId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCustomGroup"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCustomGroupResponse>();
}

/**
 * @summary Deletes a custom library.
 *
 * @description This operation is currently supported only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
 * ## QPS limit
 * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteCustomGroupRequest
 * @return DeleteCustomGroupResponse
 */
DeleteCustomGroupResponse Client::deleteCustomGroup(const DeleteCustomGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCustomGroupWithOptions(request, runtime);
}

/**
 * @summary Deletes custom entity photos.
 *
 * @description This operation is currently supported only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
 * ## QPS limit
 * The QPS limit per user for this operation is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteCustomViewRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCustomViewResponse
 */
DeleteCustomViewResponse Client::deleteCustomViewWithOptions(const DeleteCustomViewRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasCustomEntityId()) {
    query["CustomEntityId"] = request.getCustomEntityId();
  }

  if (!!request.hasCustomGroupId()) {
    query["CustomGroupId"] = request.getCustomGroupId();
  }

  if (!!request.hasCustomViewId()) {
    query["CustomViewId"] = request.getCustomViewId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCustomView"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCustomViewResponse>();
}

/**
 * @summary Deletes custom entity photos.
 *
 * @description This operation is currently supported only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
 * ## QPS limit
 * The QPS limit per user for this operation is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteCustomViewRequest
 * @return DeleteCustomViewResponse
 */
DeleteCustomViewResponse Client::deleteCustomView(const DeleteCustomViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCustomViewWithOptions(request, runtime);
}

/**
 * @summary Deletes media files from ApsaraVideo Media Processing (MPS).
 *
 * @description This operation allows you to logically delete a media file. The media file can no longer be processed, but the corresponding objects in the input and output Object Storage Service (OSS) buckets are retained.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteMediaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMediaResponse
 */
DeleteMediaResponse Client::deleteMediaWithOptions(const DeleteMediaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMediaIds()) {
    query["MediaIds"] = request.getMediaIds();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMedia"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMediaResponse>();
}

/**
 * @summary Deletes media files from ApsaraVideo Media Processing (MPS).
 *
 * @description This operation allows you to logically delete a media file. The media file can no longer be processed, but the corresponding objects in the input and output Object Storage Service (OSS) buckets are retained.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteMediaRequest
 * @return DeleteMediaResponse
 */
DeleteMediaResponse Client::deleteMedia(const DeleteMediaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteMediaWithOptions(request, runtime);
}

/**
 * @summary Removes a tag for a media file.
 *
 * @description You can call this operation to remove only one tag at a time.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteMediaTagRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMediaTagResponse
 */
DeleteMediaTagResponse Client::deleteMediaTagWithOptions(const DeleteMediaTagRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMediaId()) {
    query["MediaId"] = request.getMediaId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMediaTag"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMediaTagResponse>();
}

/**
 * @summary Removes a tag for a media file.
 *
 * @description You can call this operation to remove only one tag at a time.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteMediaTagRequest
 * @return DeleteMediaTagResponse
 */
DeleteMediaTagResponse Client::deleteMediaTag(const DeleteMediaTagRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteMediaTagWithOptions(request, runtime);
}

/**
 * @summary Deletes a media workflow.
 *
 * @description After a workflow is deleted or disabled, it becomes unavailable. In this case, if you upload a file to the bucket path specified by the workflow, the workflow is not automatically triggered.
 * <props="china">
 * >Notice: Deleting or disabling a workflow does not affect submitted jobs. If you delete or disable a workflow after submitting a job, jobs that have entered the processing queue cannot be canceled. They are executed normally and you are charged accordingly.
 * ## QPS limit
 * The QPS limit for a single user calling this API operation is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteMediaWorkflowRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMediaWorkflowResponse
 */
DeleteMediaWorkflowResponse Client::deleteMediaWorkflowWithOptions(const DeleteMediaWorkflowRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMediaWorkflowId()) {
    query["MediaWorkflowId"] = request.getMediaWorkflowId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMediaWorkflow"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMediaWorkflowResponse>();
}

/**
 * @summary Deletes a media workflow.
 *
 * @description After a workflow is deleted or disabled, it becomes unavailable. In this case, if you upload a file to the bucket path specified by the workflow, the workflow is not automatically triggered.
 * <props="china">
 * >Notice: Deleting or disabling a workflow does not affect submitted jobs. If you delete or disable a workflow after submitting a job, jobs that have entered the processing queue cannot be canceled. They are executed normally and you are charged accordingly.
 * ## QPS limit
 * The QPS limit for a single user calling this API operation is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteMediaWorkflowRequest
 * @return DeleteMediaWorkflowResponse
 */
DeleteMediaWorkflowResponse Client::deleteMediaWorkflow(const DeleteMediaWorkflowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteMediaWorkflowWithOptions(request, runtime);
}

/**
 * @summary Deletes an ApsaraVideo Media Processing (MPS) queue.
 *
 * @description You can call this operation to delete only one MPS queue at a time.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeletePipelineRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePipelineResponse
 */
DeletePipelineResponse Client::deletePipelineWithOptions(const DeletePipelineRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePipeline"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePipelineResponse>();
}

/**
 * @summary Deletes an ApsaraVideo Media Processing (MPS) queue.
 *
 * @description You can call this operation to delete only one MPS queue at a time.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeletePipelineRequest
 * @return DeletePipelineResponse
 */
DeletePipelineResponse Client::deletePipeline(const DeletePipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deletePipelineWithOptions(request, runtime);
}

/**
 * @summary Deletes an analysis template for an intelligent tag job.
 *
 * @description You can delete only one template at a time by calling this operation.
 * ## QPS limits
 * The QPS limit per user is 100 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteSmarttagTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSmarttagTemplateResponse
 */
DeleteSmarttagTemplateResponse Client::deleteSmarttagTemplateWithOptions(const DeleteSmarttagTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTemplateId()) {
    query["TemplateId"] = request.getTemplateId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSmarttagTemplate"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSmarttagTemplateResponse>();
}

/**
 * @summary Deletes an analysis template for an intelligent tag job.
 *
 * @description You can delete only one template at a time by calling this operation.
 * ## QPS limits
 * The QPS limit per user is 100 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteSmarttagTemplateRequest
 * @return DeleteSmarttagTemplateResponse
 */
DeleteSmarttagTemplateResponse Client::deleteSmarttagTemplate(const DeleteSmarttagTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSmarttagTemplateWithOptions(request, runtime);
}

/**
 * @summary Deletes a custom transcoding template.
 *
 * @description A custom transcoding template cannot be deleted if it is being used by a job that has been submitted.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteTemplateResponse
 */
DeleteTemplateResponse Client::deleteTemplateWithOptions(const DeleteTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTemplateId()) {
    query["TemplateId"] = request.getTemplateId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteTemplate"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteTemplateResponse>();
}

/**
 * @summary Deletes a custom transcoding template.
 *
 * @description A custom transcoding template cannot be deleted if it is being used by a job that has been submitted.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteTemplateRequest
 * @return DeleteTemplateResponse
 */
DeleteTemplateResponse Client::deleteTemplate(const DeleteTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteTemplateWithOptions(request, runtime);
}

/**
 * @summary Deletes a watermark template.
 *
 * @description A watermark template cannot be deleted if it is being used by a submitted job.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteWaterMarkTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteWaterMarkTemplateResponse
 */
DeleteWaterMarkTemplateResponse Client::deleteWaterMarkTemplateWithOptions(const DeleteWaterMarkTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasWaterMarkTemplateId()) {
    query["WaterMarkTemplateId"] = request.getWaterMarkTemplateId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteWaterMarkTemplate"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteWaterMarkTemplateResponse>();
}

/**
 * @summary Deletes a watermark template.
 *
 * @description A watermark template cannot be deleted if it is being used by a submitted job.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request DeleteWaterMarkTemplateRequest
 * @return DeleteWaterMarkTemplateResponse
 */
DeleteWaterMarkTemplateResponse Client::deleteWaterMarkTemplate(const DeleteWaterMarkTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteWaterMarkTemplateWithOptions(request, runtime);
}

/**
 * @summary Moderates image and text content and synchronously returns the moderation results.
 *
 * @description - The moderation results are synchronously returned after the moderation is completed.
 * - The image and text moderation feature is currently available in the China (Beijing), China (Shanghai), and Singapore regions. Other regions are not supported.
 * ## QPS limits
 * The QPS limit per user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ImAuditRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ImAuditResponse
 */
ImAuditResponse Client::imAuditWithOptions(const ImAuditRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizType()) {
    query["BizType"] = request.getBizType();
  }

  if (!!request.hasContents()) {
    query["Contents"] = request.getContents();
  }

  if (!!request.hasImages()) {
    query["Images"] = request.getImages();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasScenes()) {
    query["Scenes"] = request.getScenes();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ImAudit"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ImAuditResponse>();
}

/**
 * @summary Moderates image and text content and synchronously returns the moderation results.
 *
 * @description - The moderation results are synchronously returned after the moderation is completed.
 * - The image and text moderation feature is currently available in the China (Beijing), China (Shanghai), and Singapore regions. Other regions are not supported.
 * ## QPS limits
 * The QPS limit per user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ImAuditRequest
 * @return ImAuditResponse
 */
ImAuditResponse Client::imAudit(const ImAuditRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return imAuditWithOptions(request, runtime);
}

/**
 * @summary Submits a text library import job.
 *
 * @description - This operation imports text in batches into a text DNA library by extracting and saving text features.
 * - Text DNA features are currently supported only in the China (Shanghai) region.
 * ## QPS limits
 * The QPS limit per user for this operation is 100 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ImportFpShotJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ImportFpShotJobResponse
 */
ImportFpShotJobResponse Client::importFpShotJobWithOptions(const ImportFpShotJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFpDBId()) {
    query["FpDBId"] = request.getFpDBId();
  }

  if (!!request.hasFpImportConfig()) {
    query["FpImportConfig"] = request.getFpImportConfig();
  }

  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ImportFpShotJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ImportFpShotJobResponse>();
}

/**
 * @summary Submits a text library import job.
 *
 * @description - This operation imports text in batches into a text DNA library by extracting and saving text features.
 * - Text DNA features are currently supported only in the China (Shanghai) region.
 * ## QPS limits
 * The QPS limit per user for this operation is 100 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ImportFpShotJobRequest
 * @return ImportFpShotJobResponse
 */
ImportFpShotJobResponse Client::importFpShotJob(const ImportFpShotJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return importFpShotJobWithOptions(request, runtime);
}

/**
 * @summary Queries all media buckets bound to the media library.
 *
 * @description A maximum of 100 media buckets can be returned.
 * ### QPS limit
 * You can call this operation up to 10 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListAllMediaBucketRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAllMediaBucketResponse
 */
ListAllMediaBucketResponse Client::listAllMediaBucketWithOptions(const ListAllMediaBucketRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaximumPageSize()) {
    query["MaximumPageSize"] = request.getMaximumPageSize();
  }

  if (!!request.hasNextPageToken()) {
    query["NextPageToken"] = request.getNextPageToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAllMediaBucket"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAllMediaBucketResponse>();
}

/**
 * @summary Queries all media buckets bound to the media library.
 *
 * @description A maximum of 100 media buckets can be returned.
 * ### QPS limit
 * You can call this operation up to 10 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListAllMediaBucketRequest
 * @return ListAllMediaBucketResponse
 */
ListAllMediaBucketResponse Client::listAllMediaBucket(const ListAllMediaBucketRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAllMediaBucketWithOptions(request, runtime);
}

/**
 * @summary Queries the list of entities in a custom library.
 *
 * @description This API operation is currently available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
 * ## QPS limits
 * The QPS limit per user for this API operation is 50 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API operation at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListCustomEntitiesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCustomEntitiesResponse
 */
ListCustomEntitiesResponse Client::listCustomEntitiesWithOptions(const ListCustomEntitiesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasCustomGroupId()) {
    query["CustomGroupId"] = request.getCustomGroupId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCustomEntities"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCustomEntitiesResponse>();
}

/**
 * @summary Queries the list of entities in a custom library.
 *
 * @description This API operation is currently available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
 * ## QPS limits
 * The QPS limit per user for this API operation is 50 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API operation at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListCustomEntitiesRequest
 * @return ListCustomEntitiesResponse
 */
ListCustomEntitiesResponse Client::listCustomEntities(const ListCustomEntitiesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCustomEntitiesWithOptions(request, runtime);
}

/**
 * @summary Queries the list of custom libraries.
 *
 * @description This API operation is currently available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
 * ## QPS limits
 * The QPS limit per user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the API operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListCustomGroupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCustomGroupsResponse
 */
ListCustomGroupsResponse Client::listCustomGroupsWithOptions(const ListCustomGroupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCustomGroups"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCustomGroupsResponse>();
}

/**
 * @summary Queries the list of custom libraries.
 *
 * @description This API operation is currently available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
 * ## QPS limits
 * The QPS limit per user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the API operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListCustomGroupsRequest
 * @return ListCustomGroupsResponse
 */
ListCustomGroupsResponse Client::listCustomGroups(const ListCustomGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCustomGroupsWithOptions(request, runtime);
}

/**
 * @summary Lists all persons and face information in a specified person library.
 *
 * @description This operation queries by person ID and person library ID. If neither is specified, all person libraries and face information of the current Resource Access Management (RAM) user are listed by default.
 * ## QPS limit
 * The single-user QPS limit for this operation is 100 calls per second. If this limit is exceeded, the API invocation is throttled, which may affect your business. Invoke this operation appropriately. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListCustomPersonsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCustomPersonsResponse
 */
ListCustomPersonsResponse Client::listCustomPersonsWithOptions(const ListCustomPersonsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategoryId()) {
    query["CategoryId"] = request.getCategoryId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPersonId()) {
    query["PersonId"] = request.getPersonId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCustomPersons"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCustomPersonsResponse>();
}

/**
 * @summary Lists all persons and face information in a specified person library.
 *
 * @description This operation queries by person ID and person library ID. If neither is specified, all person libraries and face information of the current Resource Access Management (RAM) user are listed by default.
 * ## QPS limit
 * The single-user QPS limit for this operation is 100 calls per second. If this limit is exceeded, the API invocation is throttled, which may affect your business. Invoke this operation appropriately. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListCustomPersonsRequest
 * @return ListCustomPersonsResponse
 */
ListCustomPersonsResponse Client::listCustomPersons(const ListCustomPersonsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCustomPersonsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of images from different views for an entity in a custom library.
 *
 * @description This operation is currently supported in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
 * ## QPS limits
 * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListCustomViewsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCustomViewsResponse
 */
ListCustomViewsResponse Client::listCustomViewsWithOptions(const ListCustomViewsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasCustomEntityId()) {
    query["CustomEntityId"] = request.getCustomEntityId();
  }

  if (!!request.hasCustomGroupId()) {
    query["CustomGroupId"] = request.getCustomGroupId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCustomViews"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCustomViewsResponse>();
}

/**
 * @summary Queries the list of images from different views for an entity in a custom library.
 *
 * @description This operation is currently supported in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
 * ## QPS limits
 * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListCustomViewsRequest
 * @return ListCustomViewsResponse
 */
ListCustomViewsResponse Client::listCustomViews(const ListCustomViewsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCustomViewsWithOptions(request, runtime);
}

/**
 * @summary Queries DNA libraries.
 *
 * @description - This operation returns the status and information of DNA libraries based on their IDs.
 * - Text DNA-related features are currently supported only in the China (Shanghai) region.
 * - You can query up to 10 DNA libraries in a single call.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListFpShotDBRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListFpShotDBResponse
 */
ListFpShotDBResponse Client::listFpShotDBWithOptions(const ListFpShotDBRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFpDBIds()) {
    query["FpDBIds"] = request.getFpDBIds();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListFpShotDB"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListFpShotDBResponse>();
}

/**
 * @summary Queries DNA libraries.
 *
 * @description - This operation returns the status and information of DNA libraries based on their IDs.
 * - Text DNA-related features are currently supported only in the China (Shanghai) region.
 * - You can query up to 10 DNA libraries in a single call.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListFpShotDBRequest
 * @return ListFpShotDBResponse
 */
ListFpShotDBResponse Client::listFpShotDB(const ListFpShotDBRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listFpShotDBWithOptions(request, runtime);
}

/**
 * @summary Queries the list of files in a media fingerprint library.
 *
 * @description - This operation queries the file list by media fingerprint library ID and supports paging.
 * - This operation is currently available in the China (Beijing), China (Hangzhou), China (Shanghai), Asia-Pacific Southeast 1 (Singapore), and Saudi Arabia (Riyadh) regions.
 * ## QPS limit
 * A single user can invoke this operation up to 100 times per second. If the number of calls per second exceeds the limit, throttling is triggered. This may affect your business. Manage your calls appropriately. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListFpShotFilesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListFpShotFilesResponse
 */
ListFpShotFilesResponse Client::listFpShotFilesWithOptions(const ListFpShotFilesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasFpDBId()) {
    query["FpDBId"] = request.getFpDBId();
  }

  if (!!request.hasNextPageToken()) {
    query["NextPageToken"] = request.getNextPageToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListFpShotFiles"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListFpShotFilesResponse>();
}

/**
 * @summary Queries the list of files in a media fingerprint library.
 *
 * @description - This operation queries the file list by media fingerprint library ID and supports paging.
 * - This operation is currently available in the China (Beijing), China (Hangzhou), China (Shanghai), Asia-Pacific Southeast 1 (Singapore), and Saudi Arabia (Riyadh) regions.
 * ## QPS limit
 * A single user can invoke this operation up to 100 times per second. If the number of calls per second exceeds the limit, throttling is triggered. This may affect your business. Manage your calls appropriately. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListFpShotFilesRequest
 * @return ListFpShotFilesResponse
 */
ListFpShotFilesResponse Client::listFpShotFiles(const ListFpShotFilesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listFpShotFilesWithOptions(request, runtime);
}

/**
 * @summary Queries text fingerprint import jobs.
 *
 * @description Text fingerprint-related API operations are currently supported only in the China (Shanghai) region.
 * ## QPS limits
 * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListFpShotImportJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListFpShotImportJobResponse
 */
ListFpShotImportJobResponse Client::listFpShotImportJobWithOptions(const ListFpShotImportJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobIds()) {
    query["JobIds"] = request.getJobIds();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListFpShotImportJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListFpShotImportJobResponse>();
}

/**
 * @summary Queries text fingerprint import jobs.
 *
 * @description Text fingerprint-related API operations are currently supported only in the China (Shanghai) region.
 * ## QPS limits
 * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListFpShotImportJobRequest
 * @return ListFpShotImportJobResponse
 */
ListFpShotImportJobResponse Client::listFpShotImportJob(const ListFpShotImportJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listFpShotImportJobWithOptions(request, runtime);
}

/**
 * @summary Queries transcoding jobs.
 *
 * @description - By default, the response returned by this operation is sorted in descending order of CreationTime.
 * - This operation returns only the nodes created within the last 90 days. If the specified time range is less than 90 days, the nodes are returned based on the actual Settings time.
 * - You can perform a filtered query based on the Settings of request parameters such as the job status, creation time range, and MPS queue.
 * - By default, data in different regions within the same account is not interconnected in ApsaraVideo Media Processing. Before you invoke this operation, confirm that the region you specify is the same as the region where the files to be queried are stored. Otherwise, it may result in a failed API invocation or inconsistent information.
 * ## QPS limit
 * The QPS limit for a single user is 100 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your business. Make API invocations at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListJobResponse
 */
ListJobResponse Client::listJobWithOptions(const ListJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndOfJobCreatedTimeRange()) {
    query["EndOfJobCreatedTimeRange"] = request.getEndOfJobCreatedTimeRange();
  }

  if (!!request.hasMaximumPageSize()) {
    query["MaximumPageSize"] = request.getMaximumPageSize();
  }

  if (!!request.hasNextPageToken()) {
    query["NextPageToken"] = request.getNextPageToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartOfJobCreatedTimeRange()) {
    query["StartOfJobCreatedTimeRange"] = request.getStartOfJobCreatedTimeRange();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListJobResponse>();
}

/**
 * @summary Queries transcoding jobs.
 *
 * @description - By default, the response returned by this operation is sorted in descending order of CreationTime.
 * - This operation returns only the nodes created within the last 90 days. If the specified time range is less than 90 days, the nodes are returned based on the actual Settings time.
 * - You can perform a filtered query based on the Settings of request parameters such as the job status, creation time range, and MPS queue.
 * - By default, data in different regions within the same account is not interconnected in ApsaraVideo Media Processing. Before you invoke this operation, confirm that the region you specify is the same as the region where the files to be queried are stored. Otherwise, it may result in a failed API invocation or inconsistent information.
 * ## QPS limit
 * The QPS limit for a single user is 100 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your business. Make API invocations at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListJobRequest
 * @return ListJobResponse
 */
ListJobResponse Client::listJob(const ListJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listJobWithOptions(request, runtime);
}

/**
 * @summary Lists media workflow execution instances.
 *
 * @description This operation returns only the execution instances from the last 90 days.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListMediaWorkflowExecutionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMediaWorkflowExecutionsResponse
 */
ListMediaWorkflowExecutionsResponse Client::listMediaWorkflowExecutionsWithOptions(const ListMediaWorkflowExecutionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInputFileURL()) {
    query["InputFileURL"] = request.getInputFileURL();
  }

  if (!!request.hasMaximumPageSize()) {
    query["MaximumPageSize"] = request.getMaximumPageSize();
  }

  if (!!request.hasMediaWorkflowId()) {
    query["MediaWorkflowId"] = request.getMediaWorkflowId();
  }

  if (!!request.hasMediaWorkflowName()) {
    query["MediaWorkflowName"] = request.getMediaWorkflowName();
  }

  if (!!request.hasNextPageToken()) {
    query["NextPageToken"] = request.getNextPageToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMediaWorkflowExecutions"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMediaWorkflowExecutionsResponse>();
}

/**
 * @summary Lists media workflow execution instances.
 *
 * @description This operation returns only the execution instances from the last 90 days.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request ListMediaWorkflowExecutionsRequest
 * @return ListMediaWorkflowExecutionsResponse
 */
ListMediaWorkflowExecutionsResponse Client::listMediaWorkflowExecutions(const ListMediaWorkflowExecutionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listMediaWorkflowExecutionsWithOptions(request, runtime);
}

/**
 * @summary Queries template analysis jobs and returns a list of available preset templates after the template analysis jobs are completed.
 *
 * @description This operation queries up to 10 template analysis jobs at a time.
 * ## QPS limits
 * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryAnalysisJobListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryAnalysisJobListResponse
 */
QueryAnalysisJobListResponse Client::queryAnalysisJobListWithOptions(const QueryAnalysisJobListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAnalysisJobIds()) {
    query["AnalysisJobIds"] = request.getAnalysisJobIds();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryAnalysisJobList"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryAnalysisJobListResponse>();
}

/**
 * @summary Queries template analysis jobs and returns a list of available preset templates after the template analysis jobs are completed.
 *
 * @description This operation queries up to 10 template analysis jobs at a time.
 * ## QPS limits
 * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryAnalysisJobListRequest
 * @return QueryAnalysisJobListResponse
 */
QueryAnalysisJobListResponse Client::queryAnalysisJobList(const QueryAnalysisJobListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryAnalysisJobListWithOptions(request, runtime);
}

/**
 * @summary Queries a copyright watermark extraction job.
 *
 * @description Currently, digital watermarking API operations are supported only in the China (Shanghai) and China (Beijing) regions.
 *
 * @param request QueryCopyrightExtractJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryCopyrightExtractJobResponse
 */
QueryCopyrightExtractJobResponse Client::queryCopyrightExtractJobWithOptions(const QueryCopyrightExtractJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryCopyrightExtractJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryCopyrightExtractJobResponse>();
}

/**
 * @summary Queries a copyright watermark extraction job.
 *
 * @description Currently, digital watermarking API operations are supported only in the China (Shanghai) and China (Beijing) regions.
 *
 * @param request QueryCopyrightExtractJobRequest
 * @return QueryCopyrightExtractJobResponse
 */
QueryCopyrightExtractJobResponse Client::queryCopyrightExtractJob(const QueryCopyrightExtractJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryCopyrightExtractJobWithOptions(request, runtime);
}

/**
 * @summary Queries video copyright watermark jobs.
 *
 * @description - Currently, digital watermarking API operations are supported only in the China (Shanghai) and China (Beijing) regions. 
 * - The maximum time range for querying historical data (job information) is six months.
 *
 * @param request QueryCopyrightJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryCopyrightJobResponse
 */
QueryCopyrightJobResponse Client::queryCopyrightJobWithOptions(const QueryCopyrightJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCreateTimeEnd()) {
    query["CreateTimeEnd"] = request.getCreateTimeEnd();
  }

  if (!!request.hasCreateTimeStart()) {
    query["CreateTimeStart"] = request.getCreateTimeStart();
  }

  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasLevel()) {
    query["Level"] = request.getLevel();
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
    {"action" , "QueryCopyrightJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryCopyrightJobResponse>();
}

/**
 * @summary Queries video copyright watermark jobs.
 *
 * @description - Currently, digital watermarking API operations are supported only in the China (Shanghai) and China (Beijing) regions. 
 * - The maximum time range for querying historical data (job information) is six months.
 *
 * @param request QueryCopyrightJobRequest
 * @return QueryCopyrightJobResponse
 */
QueryCopyrightJobResponse Client::queryCopyrightJob(const QueryCopyrightJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryCopyrightJobWithOptions(request, runtime);
}

/**
 * @summary Queries DNA library deletion jobs.
 *
 * @description This operation queries jobs based on the IDs of jobs that clear or delete DNA libraries. If no IDs are specified, a list of the latest 20 jobs is returned by default.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryFpDBDeleteJobListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryFpDBDeleteJobListResponse
 */
QueryFpDBDeleteJobListResponse Client::queryFpDBDeleteJobListWithOptions(const QueryFpDBDeleteJobListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobIds()) {
    query["JobIds"] = request.getJobIds();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryFpDBDeleteJobList"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryFpDBDeleteJobListResponse>();
}

/**
 * @summary Queries DNA library deletion jobs.
 *
 * @description This operation queries jobs based on the IDs of jobs that clear or delete DNA libraries. If no IDs are specified, a list of the latest 20 jobs is returned by default.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryFpDBDeleteJobListRequest
 * @return QueryFpDBDeleteJobListResponse
 */
QueryFpDBDeleteJobListResponse Client::queryFpDBDeleteJobList(const QueryFpDBDeleteJobListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryFpDBDeleteJobListWithOptions(request, runtime);
}

/**
 * @summary Queries DNA file deletion jobs.
 *
 * @description This operation queries the details of DNA file deletion jobs by job ID. If no job ID is specified, it returns a list of the 20 most recent jobs.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryFpFileDeleteJobListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryFpFileDeleteJobListResponse
 */
QueryFpFileDeleteJobListResponse Client::queryFpFileDeleteJobListWithOptions(const QueryFpFileDeleteJobListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobIds()) {
    query["JobIds"] = request.getJobIds();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryFpFileDeleteJobList"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryFpFileDeleteJobListResponse>();
}

/**
 * @summary Queries DNA file deletion jobs.
 *
 * @description This operation queries the details of DNA file deletion jobs by job ID. If no job ID is specified, it returns a list of the 20 most recent jobs.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryFpFileDeleteJobListRequest
 * @return QueryFpFileDeleteJobListResponse
 */
QueryFpFileDeleteJobListResponse Client::queryFpFileDeleteJobList(const QueryFpFileDeleteJobListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryFpFileDeleteJobListWithOptions(request, runtime);
}

/**
 * @summary Queries the results of DNA jobs. This operation supports querying the results of all types of DNA jobs.
 *
 * @description - After you submit a DNA job, the DNA service performs DNA comparison. You can call this operation to query the job results.
 * - Querying text DNA jobs is currently supported only in the China (Shanghai) region.
 * - This operation supports querying DNA job information only within the last six months.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryFpShotJobListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryFpShotJobListResponse
 */
QueryFpShotJobListResponse Client::queryFpShotJobListWithOptions(const QueryFpShotJobListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndOfJobCreatedTimeRange()) {
    query["EndOfJobCreatedTimeRange"] = request.getEndOfJobCreatedTimeRange();
  }

  if (!!request.hasJobIds()) {
    query["JobIds"] = request.getJobIds();
  }

  if (!!request.hasMaximumPageSize()) {
    query["MaximumPageSize"] = request.getMaximumPageSize();
  }

  if (!!request.hasNextPageToken()) {
    query["NextPageToken"] = request.getNextPageToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartOfJobCreatedTimeRange()) {
    query["StartOfJobCreatedTimeRange"] = request.getStartOfJobCreatedTimeRange();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryFpShotJobList"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryFpShotJobListResponse>();
}

/**
 * @summary Queries the results of DNA jobs. This operation supports querying the results of all types of DNA jobs.
 *
 * @description - After you submit a DNA job, the DNA service performs DNA comparison. You can call this operation to query the job results.
 * - Querying text DNA jobs is currently supported only in the China (Shanghai) region.
 * - This operation supports querying DNA job information only within the last six months.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryFpShotJobListRequest
 * @return QueryFpShotJobListResponse
 */
QueryFpShotJobListResponse Client::queryFpShotJobList(const QueryFpShotJobListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryFpShotJobListWithOptions(request, runtime);
}

/**
 * @summary Queries an intelligent production job.
 *
 * @description - The query results of this operation contain the processing results of the corresponding request algorithm.
 * - If the response contains only RequestId and JobId, confirm whether the job is an intelligent production job.
 * ## QPS limit
 * The queries per second (QPS) limit for a single user of this operation is 100. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation appropriately. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryIProductionJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryIProductionJobResponse
 */
QueryIProductionJobResponse Client::queryIProductionJobWithOptions(const QueryIProductionJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryIProductionJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryIProductionJobResponse>();
}

/**
 * @summary Queries an intelligent production job.
 *
 * @description - The query results of this operation contain the processing results of the corresponding request algorithm.
 * - If the response contains only RequestId and JobId, confirm whether the job is an intelligent production job.
 * ## QPS limit
 * The queries per second (QPS) limit for a single user of this operation is 100. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation appropriately. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryIProductionJobRequest
 * @return QueryIProductionJobResponse
 */
QueryIProductionJobResponse Client::queryIProductionJob(const QueryIProductionJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryIProductionJobWithOptions(request, runtime);
}

/**
 * @summary Queries transcoding jobs in batches by job ID.
 *
 * @description - This operation queries up to 10 transcoding jobs at a time.
 * - If you do not specify JobIds, the `InvalidParameter` error code is returned.
 * ## QPS limit
 * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryJobListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryJobListResponse
 */
QueryJobListResponse Client::queryJobListWithOptions(const QueryJobListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobIds()) {
    query["JobIds"] = request.getJobIds();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryJobList"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryJobListResponse>();
}

/**
 * @summary Queries transcoding jobs in batches by job ID.
 *
 * @description - This operation queries up to 10 transcoding jobs at a time.
 * - If you do not specify JobIds, the `InvalidParameter` error code is returned.
 * ## QPS limit
 * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryJobListRequest
 * @return QueryJobListResponse
 */
QueryJobListResponse Client::queryJobList(const QueryJobListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryJobListWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a content moderation job.
 *
 * @description In the content moderation results, the video section is organized into a timeline sorted by timestamp in ascending order. If the video is very long, the query returns only the first page of results. To query the full results of the video section, call this operation separately.
 * ## QPS limit
 * The QPS limit for a single user for this operation is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryMediaCensorJobDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMediaCensorJobDetailResponse
 */
QueryMediaCensorJobDetailResponse Client::queryMediaCensorJobDetailWithOptions(const QueryMediaCensorJobDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasMaximumPageSize()) {
    query["MaximumPageSize"] = request.getMaximumPageSize();
  }

  if (!!request.hasNextPageToken()) {
    query["NextPageToken"] = request.getNextPageToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryMediaCensorJobDetail"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMediaCensorJobDetailResponse>();
}

/**
 * @summary Queries the details of a content moderation job.
 *
 * @description In the content moderation results, the video section is organized into a timeline sorted by timestamp in ascending order. If the video is very long, the query returns only the first page of results. To query the full results of the video section, call this operation separately.
 * ## QPS limit
 * The QPS limit for a single user for this operation is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryMediaCensorJobDetailRequest
 * @return QueryMediaCensorJobDetailResponse
 */
QueryMediaCensorJobDetailResponse Client::queryMediaCensorJobDetail(const QueryMediaCensorJobDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMediaCensorJobDetailWithOptions(request, runtime);
}

/**
 * @summary Queries a list of content moderation jobs.
 *
 * @description This operation only supports querying content moderation jobs from the past three months.
 * ## QPS limits
 * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryMediaCensorJobListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMediaCensorJobListResponse
 */
QueryMediaCensorJobListResponse Client::queryMediaCensorJobListWithOptions(const QueryMediaCensorJobListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndOfJobCreatedTimeRange()) {
    query["EndOfJobCreatedTimeRange"] = request.getEndOfJobCreatedTimeRange();
  }

  if (!!request.hasJobIds()) {
    query["JobIds"] = request.getJobIds();
  }

  if (!!request.hasMaximumPageSize()) {
    query["MaximumPageSize"] = request.getMaximumPageSize();
  }

  if (!!request.hasNextPageToken()) {
    query["NextPageToken"] = request.getNextPageToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartOfJobCreatedTimeRange()) {
    query["StartOfJobCreatedTimeRange"] = request.getStartOfJobCreatedTimeRange();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryMediaCensorJobList"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMediaCensorJobListResponse>();
}

/**
 * @summary Queries a list of content moderation jobs.
 *
 * @description This operation only supports querying content moderation jobs from the past three months.
 * ## QPS limits
 * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryMediaCensorJobListRequest
 * @return QueryMediaCensorJobListResponse
 */
QueryMediaCensorJobListResponse Client::queryMediaCensorJobList(const QueryMediaCensorJobListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMediaCensorJobListWithOptions(request, runtime);
}

/**
 * @summary Queries media information analysis jobs.
 *
 * @description - In asynchronous mode, media information can be queried only after the Message Service (MNS) callback for the **[Submit a media information analysis job](https://help.aliyun.com/document_detail/602827.html)** operation succeeds. If you cannot query the media information after a long period of time, the media information analysis job may have failed.
 * - You can query up to 10 media information analysis jobs at a time by calling this operation.
 * - By default, the response elements are sorted in descending order of CreationTime.
 * ## QPS limit
 * The queries per second (QPS) limit for a single user is 100. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryMediaInfoJobListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMediaInfoJobListResponse
 */
QueryMediaInfoJobListResponse Client::queryMediaInfoJobListWithOptions(const QueryMediaInfoJobListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMediaInfoJobIds()) {
    query["MediaInfoJobIds"] = request.getMediaInfoJobIds();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryMediaInfoJobList"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMediaInfoJobListResponse>();
}

/**
 * @summary Queries media information analysis jobs.
 *
 * @description - In asynchronous mode, media information can be queried only after the Message Service (MNS) callback for the **[Submit a media information analysis job](https://help.aliyun.com/document_detail/602827.html)** operation succeeds. If you cannot query the media information after a long period of time, the media information analysis job may have failed.
 * - You can query up to 10 media information analysis jobs at a time by calling this operation.
 * - By default, the response elements are sorted in descending order of CreationTime.
 * ## QPS limit
 * The queries per second (QPS) limit for a single user is 100. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryMediaInfoJobListRequest
 * @return QueryMediaInfoJobListResponse
 */
QueryMediaInfoJobListResponse Client::queryMediaInfoJobList(const QueryMediaInfoJobListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMediaInfoJobListWithOptions(request, runtime);
}

/**
 * @summary Queries media files by media ID.
 *
 * @description This operation queries up to 10 media files at a time.
 * ## QPS limit
 * The QPS limit for this operation is 100 requests per second per user. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryMediaListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMediaListResponse
 */
QueryMediaListResponse Client::queryMediaListWithOptions(const QueryMediaListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIncludeMediaInfo()) {
    query["IncludeMediaInfo"] = request.getIncludeMediaInfo();
  }

  if (!!request.hasIncludePlayList()) {
    query["IncludePlayList"] = request.getIncludePlayList();
  }

  if (!!request.hasIncludeSnapshotList()) {
    query["IncludeSnapshotList"] = request.getIncludeSnapshotList();
  }

  if (!!request.hasIncludeSummaryList()) {
    query["IncludeSummaryList"] = request.getIncludeSummaryList();
  }

  if (!!request.hasMediaIds()) {
    query["MediaIds"] = request.getMediaIds();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryMediaList"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMediaListResponse>();
}

/**
 * @summary Queries media files by media ID.
 *
 * @description This operation queries up to 10 media files at a time.
 * ## QPS limit
 * The QPS limit for this operation is 100 requests per second per user. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryMediaListRequest
 * @return QueryMediaListResponse
 */
QueryMediaListResponse Client::queryMediaList(const QueryMediaListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMediaListWithOptions(request, runtime);
}

/**
 * @summary Queries media by using OSS file URLs.
 *
 * @description - This operation queries up to 10 media files at a time.
 * - Before you call this operation, call the [Add media](https://help.aliyun.com/document_detail/44458.html) operation to add media files, and then call this operation to query media information.
 * - This operation only supports querying file information processed by workflows. For newly uploaded media files, the file information obtained by using this operation is complete only after the workflow execution is completed. To obtain video data information for non-workflow processing tasks, you must call the [SubmitMediaInfoJob](https://help.aliyun.com/document_detail/29220.html) operation to submit a media information analysis job before you can view the information.
 * ## QPS limits
 * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryMediaListByURLRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMediaListByURLResponse
 */
QueryMediaListByURLResponse Client::queryMediaListByURLWithOptions(const QueryMediaListByURLRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFileURLs()) {
    query["FileURLs"] = request.getFileURLs();
  }

  if (!!request.hasIncludeMediaInfo()) {
    query["IncludeMediaInfo"] = request.getIncludeMediaInfo();
  }

  if (!!request.hasIncludePlayList()) {
    query["IncludePlayList"] = request.getIncludePlayList();
  }

  if (!!request.hasIncludeSnapshotList()) {
    query["IncludeSnapshotList"] = request.getIncludeSnapshotList();
  }

  if (!!request.hasIncludeSummaryList()) {
    query["IncludeSummaryList"] = request.getIncludeSummaryList();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryMediaListByURL"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMediaListByURLResponse>();
}

/**
 * @summary Queries media by using OSS file URLs.
 *
 * @description - This operation queries up to 10 media files at a time.
 * - Before you call this operation, call the [Add media](https://help.aliyun.com/document_detail/44458.html) operation to add media files, and then call this operation to query media information.
 * - This operation only supports querying file information processed by workflows. For newly uploaded media files, the file information obtained by using this operation is complete only after the workflow execution is completed. To obtain video data information for non-workflow processing tasks, you must call the [SubmitMediaInfoJob](https://help.aliyun.com/document_detail/29220.html) operation to submit a media information analysis job before you can view the information.
 * ## QPS limits
 * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryMediaListByURLRequest
 * @return QueryMediaListByURLResponse
 */
QueryMediaListByURLResponse Client::queryMediaListByURL(const QueryMediaListByURLRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMediaListByURLWithOptions(request, runtime);
}

/**
 * @summary Queries media workflow execution instances.
 *
 * @description - This operation queries up to 10 media workflow execute instances at a time.
 * - Make sure that the MPS queue used in the workflow is in the enabling status. Otherwise, the workflow may not operate in a Normal state. For example, the workflow streaming node may be displayed as invalid, or the workflow status may remain stuck in the commit state.
 * ## QPS limit
 * The QPS limit for a single user is 100 times per second. If the limit is exceeded, API invoke requests are throttled, which may affect your business. Invoke APIs at a reasonable frequency. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryMediaWorkflowExecutionListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMediaWorkflowExecutionListResponse
 */
QueryMediaWorkflowExecutionListResponse Client::queryMediaWorkflowExecutionListWithOptions(const QueryMediaWorkflowExecutionListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasRunIds()) {
    query["RunIds"] = request.getRunIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryMediaWorkflowExecutionList"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMediaWorkflowExecutionListResponse>();
}

/**
 * @summary Queries media workflow execution instances.
 *
 * @description - This operation queries up to 10 media workflow execute instances at a time.
 * - Make sure that the MPS queue used in the workflow is in the enabling status. Otherwise, the workflow may not operate in a Normal state. For example, the workflow streaming node may be displayed as invalid, or the workflow status may remain stuck in the commit state.
 * ## QPS limit
 * The QPS limit for a single user is 100 times per second. If the limit is exceeded, API invoke requests are throttled, which may affect your business. Invoke APIs at a reasonable frequency. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryMediaWorkflowExecutionListRequest
 * @return QueryMediaWorkflowExecutionListResponse
 */
QueryMediaWorkflowExecutionListResponse Client::queryMediaWorkflowExecutionList(const QueryMediaWorkflowExecutionListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMediaWorkflowExecutionListWithOptions(request, runtime);
}

/**
 * @summary Queries registered media workflows.
 *
 * @description This operation queries up to 10 media workflows at a time.
 * ## QPS limits
 * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryMediaWorkflowListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryMediaWorkflowListResponse
 */
QueryMediaWorkflowListResponse Client::queryMediaWorkflowListWithOptions(const QueryMediaWorkflowListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMediaWorkflowIds()) {
    query["MediaWorkflowIds"] = request.getMediaWorkflowIds();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryMediaWorkflowList"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryMediaWorkflowListResponse>();
}

/**
 * @summary Queries registered media workflows.
 *
 * @description This operation queries up to 10 media workflows at a time.
 * ## QPS limits
 * The QPS limit for a single user is 100 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryMediaWorkflowListRequest
 * @return QueryMediaWorkflowListResponse
 */
QueryMediaWorkflowListResponse Client::queryMediaWorkflowList(const QueryMediaWorkflowListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryMediaWorkflowListWithOptions(request, runtime);
}

/**
 * @summary Queries MPS queues by MPS queue ID.
 *
 * @description - You can query up to 10 MPS queues at a time by calling this operation.
 * - If the response contains `"Code": "InvalidIdentity.ServiceDisabled","Message": "The request identity was not allowed operated.","Recommend"`, check whether you have the permissions on ApsaraVideo Media Processing (whether the AliyunMTSDefaultRole role is authorized) and whether your account has overdue payments.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryPipelineListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryPipelineListResponse
 */
QueryPipelineListResponse Client::queryPipelineListWithOptions(const QueryPipelineListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineIds()) {
    query["PipelineIds"] = request.getPipelineIds();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryPipelineList"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryPipelineListResponse>();
}

/**
 * @summary Queries MPS queues by MPS queue ID.
 *
 * @description - You can query up to 10 MPS queues at a time by calling this operation.
 * - If the response contains `"Code": "InvalidIdentity.ServiceDisabled","Message": "The request identity was not allowed operated.","Recommend"`, check whether you have the permissions on ApsaraVideo Media Processing (whether the AliyunMTSDefaultRole role is authorized) and whether your account has overdue payments.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryPipelineListRequest
 * @return QueryPipelineListResponse
 */
QueryPipelineListResponse Client::queryPipelineList(const QueryPipelineListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryPipelineListWithOptions(request, runtime);
}

/**
 * @summary Queries a smart tag job.
 *
 * @description - The response data of this operation includes data obtained through intelligent algorithm analysis, such as figures, scenes, and keywords in a video.
 * - The smart tag feature is currently available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
 * ### QPS limit
 * The queries per second (QPS) limit on this API operation is 100 calls per second for a single user. If the limit is exceeded, API calls are throttled, which may affect your business. Plan your API calls accordingly. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QuerySmarttagJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySmarttagJobResponse
 */
QuerySmarttagJobResponse Client::querySmarttagJobWithOptions(const QuerySmarttagJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasParams()) {
    query["Params"] = request.getParams();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QuerySmarttagJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySmarttagJobResponse>();
}

/**
 * @summary Queries a smart tag job.
 *
 * @description - The response data of this operation includes data obtained through intelligent algorithm analysis, such as figures, scenes, and keywords in a video.
 * - The smart tag feature is currently available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
 * ### QPS limit
 * The queries per second (QPS) limit on this API operation is 100 calls per second for a single user. If the limit is exceeded, API calls are throttled, which may affect your business. Plan your API calls accordingly. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QuerySmarttagJobRequest
 * @return QuerySmarttagJobResponse
 */
QuerySmarttagJobResponse Client::querySmarttagJob(const QuerySmarttagJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySmarttagJobWithOptions(request, runtime);
}

/**
 * @summary Queries the analysis template of an intelligent tagging job.
 *
 * @description This operation queries a template by template ID. If no template ID is specified, all templates of the current Resource Access Management (RAM) user are queried by default.
 * ## QPS limit
 * The single-user QPS limit for this operation is 100 calls per second. If this limit is exceeded, the API invoke is throttled, which may affect your business. Invoke this operation appropriately. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QuerySmarttagTemplateListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySmarttagTemplateListResponse
 */
QuerySmarttagTemplateListResponse Client::querySmarttagTemplateListWithOptions(const QuerySmarttagTemplateListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTemplateId()) {
    query["TemplateId"] = request.getTemplateId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QuerySmarttagTemplateList"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySmarttagTemplateListResponse>();
}

/**
 * @summary Queries the analysis template of an intelligent tagging job.
 *
 * @description This operation queries a template by template ID. If no template ID is specified, all templates of the current Resource Access Management (RAM) user are queried by default.
 * ## QPS limit
 * The single-user QPS limit for this operation is 100 calls per second. If this limit is exceeded, the API invoke is throttled, which may affect your business. Invoke this operation appropriately. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QuerySmarttagTemplateListRequest
 * @return QuerySmarttagTemplateListResponse
 */
QuerySmarttagTemplateListResponse Client::querySmarttagTemplateList(const QuerySmarttagTemplateListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySmarttagTemplateListWithOptions(request, runtime);
}

/**
 * @summary Queries snapshot jobs.
 *
 * @description - You can specify multiple snapshot job IDs (SnapshotJobIds) to query. Alternatively, you can perform a paging query by filtering conditions such as snapshot status, creation time, and MPS queue without specifying specific snapshot job IDs.
 * - This operation can query up to 10 snapshot jobs at a time.
 * - By default, the response of this operation is sorted in descending order of CreationTime.
 * ## QPS limit
 * The queries per second (QPS) limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the API properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QuerySnapshotJobListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySnapshotJobListResponse
 */
QuerySnapshotJobListResponse Client::querySnapshotJobListWithOptions(const QuerySnapshotJobListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndOfJobCreatedTimeRange()) {
    query["EndOfJobCreatedTimeRange"] = request.getEndOfJobCreatedTimeRange();
  }

  if (!!request.hasMaximumPageSize()) {
    query["MaximumPageSize"] = request.getMaximumPageSize();
  }

  if (!!request.hasNextPageToken()) {
    query["NextPageToken"] = request.getNextPageToken();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSnapshotJobIds()) {
    query["SnapshotJobIds"] = request.getSnapshotJobIds();
  }

  if (!!request.hasStartOfJobCreatedTimeRange()) {
    query["StartOfJobCreatedTimeRange"] = request.getStartOfJobCreatedTimeRange();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QuerySnapshotJobList"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySnapshotJobListResponse>();
}

/**
 * @summary Queries snapshot jobs.
 *
 * @description - You can specify multiple snapshot job IDs (SnapshotJobIds) to query. Alternatively, you can perform a paging query by filtering conditions such as snapshot status, creation time, and MPS queue without specifying specific snapshot job IDs.
 * - This operation can query up to 10 snapshot jobs at a time.
 * - By default, the response of this operation is sorted in descending order of CreationTime.
 * ## QPS limit
 * The queries per second (QPS) limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the API properly. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QuerySnapshotJobListRequest
 * @return QuerySnapshotJobListResponse
 */
QuerySnapshotJobListResponse Client::querySnapshotJobList(const QuerySnapshotJobListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySnapshotJobListWithOptions(request, runtime);
}

/**
 * @summary Queries the details of transcoding templates.
 *
 * @description You can query the information of up to 10 templates in a single request.
 * ## QPS limit
 * The QPS limit for a single user is 100 requests per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryTemplateListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTemplateListResponse
 */
QueryTemplateListResponse Client::queryTemplateListWithOptions(const QueryTemplateListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTemplateIds()) {
    query["TemplateIds"] = request.getTemplateIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryTemplateList"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTemplateListResponse>();
}

/**
 * @summary Queries the details of transcoding templates.
 *
 * @description You can query the information of up to 10 templates in a single request.
 * ## QPS limit
 * The QPS limit for a single user is 100 requests per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryTemplateListRequest
 * @return QueryTemplateListResponse
 */
QueryTemplateListResponse Client::queryTemplateList(const QueryTemplateListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryTemplateListWithOptions(request, runtime);
}

/**
 * @summary Queries video tracing watermark A/B stream jobs.
 *
 * @description Currently, API operations related to digital watermarking are supported only in the China (Shanghai) and China (Beijing) regions.
 *
 * @param request QueryTraceAbJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTraceAbJobResponse
 */
QueryTraceAbJobResponse Client::queryTraceAbJobWithOptions(const QueryTraceAbJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasMediaId()) {
    query["MediaId"] = request.getMediaId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryTraceAbJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTraceAbJobResponse>();
}

/**
 * @summary Queries video tracing watermark A/B stream jobs.
 *
 * @description Currently, API operations related to digital watermarking are supported only in the China (Shanghai) and China (Beijing) regions.
 *
 * @param request QueryTraceAbJobRequest
 * @return QueryTraceAbJobResponse
 */
QueryTraceAbJobResponse Client::queryTraceAbJob(const QueryTraceAbJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryTraceAbJobWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a tracing watermark extraction job.
 *
 * @description Digital watermarking API operations are currently supported only in the China (Shanghai) and China (Beijing) regions.
 *
 * @param request QueryTraceExtractJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTraceExtractJobResponse
 */
QueryTraceExtractJobResponse Client::queryTraceExtractJobWithOptions(const QueryTraceExtractJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryTraceExtractJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTraceExtractJobResponse>();
}

/**
 * @summary Queries the details of a tracing watermark extraction job.
 *
 * @description Digital watermarking API operations are currently supported only in the China (Shanghai) and China (Beijing) regions.
 *
 * @param request QueryTraceExtractJobRequest
 * @return QueryTraceExtractJobResponse
 */
QueryTraceExtractJobResponse Client::queryTraceExtractJob(const QueryTraceExtractJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryTraceExtractJobWithOptions(request, runtime);
}

/**
 * @summary Queries video tracing watermark M3U8 jobs.
 *
 * @description - Currently, API operations related to digital watermarking are supported only in the China (Shanghai) and China (Beijing) regions.
 * - The signature authentication for the absolute path of the M3U8 file generated by a video tracing watermark M3U8 job is valid for 24 hours starting from the completion of the job. Query the result promptly. After the signature authentication expires, the watermark information of the job cannot be queried. To obtain the information after expiration, recommit the video tracing watermark M3U8 job.
 * - The maximum time range for querying historical data (job information) is six months.
 *
 * @param request QueryTraceM3u8JobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTraceM3u8JobResponse
 */
QueryTraceM3u8JobResponse Client::queryTraceM3u8JobWithOptions(const QueryTraceM3u8JobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCreateTimeEnd()) {
    query["CreateTimeEnd"] = request.getCreateTimeEnd();
  }

  if (!!request.hasCreateTimeStart()) {
    query["CreateTimeStart"] = request.getCreateTimeStart();
  }

  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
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
    {"action" , "QueryTraceM3u8Job"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTraceM3u8JobResponse>();
}

/**
 * @summary Queries video tracing watermark M3U8 jobs.
 *
 * @description - Currently, API operations related to digital watermarking are supported only in the China (Shanghai) and China (Beijing) regions.
 * - The signature authentication for the absolute path of the M3U8 file generated by a video tracing watermark M3U8 job is valid for 24 hours starting from the completion of the job. Query the result promptly. After the signature authentication expires, the watermark information of the job cannot be queried. To obtain the information after expiration, recommit the video tracing watermark M3U8 job.
 * - The maximum time range for querying historical data (job information) is six months.
 *
 * @param request QueryTraceM3u8JobRequest
 * @return QueryTraceM3u8JobResponse
 */
QueryTraceM3u8JobResponse Client::queryTraceM3u8Job(const QueryTraceM3u8JobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryTraceM3u8JobWithOptions(request, runtime);
}

/**
 * @summary Queries watermark templates.
 *
 * @description You can call this operation to query up to 10 watermark templates at a time.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryWaterMarkTemplateListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryWaterMarkTemplateListResponse
 */
QueryWaterMarkTemplateListResponse Client::queryWaterMarkTemplateListWithOptions(const QueryWaterMarkTemplateListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasWaterMarkTemplateIds()) {
    query["WaterMarkTemplateIds"] = request.getWaterMarkTemplateIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryWaterMarkTemplateList"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryWaterMarkTemplateListResponse>();
}

/**
 * @summary Queries watermark templates.
 *
 * @description You can call this operation to query up to 10 watermark templates at a time.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request QueryWaterMarkTemplateListRequest
 * @return QueryWaterMarkTemplateListResponse
 */
QueryWaterMarkTemplateListResponse Client::queryWaterMarkTemplateList(const QueryWaterMarkTemplateListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryWaterMarkTemplateListWithOptions(request, runtime);
}

/**
 * @summary Registers a custom face.
 *
 * @description - This operation can register only one custom face at a time.
 * - You can register up to 10 images for a single custom face.
 * ## Rate limit
 * The rate limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request RegisterCustomFaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RegisterCustomFaceResponse
 */
RegisterCustomFaceResponse Client::registerCustomFaceWithOptions(const RegisterCustomFaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategoryId()) {
    query["CategoryId"] = request.getCategoryId();
  }

  if (!!request.hasImageUrl()) {
    query["ImageUrl"] = request.getImageUrl();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPersonId()) {
    query["PersonId"] = request.getPersonId();
  }

  if (!!request.hasPersonName()) {
    query["PersonName"] = request.getPersonName();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RegisterCustomFace"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RegisterCustomFaceResponse>();
}

/**
 * @summary Registers a custom face.
 *
 * @description - This operation can register only one custom face at a time.
 * - You can register up to 10 images for a single custom face.
 * ## Rate limit
 * The rate limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request RegisterCustomFaceRequest
 * @return RegisterCustomFaceResponse
 */
RegisterCustomFaceResponse Client::registerCustomFace(const RegisterCustomFaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return registerCustomFaceWithOptions(request, runtime);
}

/**
 * @summary Registers a custom entity photo.
 *
 * @description This API operation is currently supported in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
 * ## QPS limits
 * The QPS limit per user for this API operation is 50 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request RegisterCustomViewRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RegisterCustomViewResponse
 */
RegisterCustomViewResponse Client::registerCustomViewWithOptions(const RegisterCustomViewRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasCustomEntityId()) {
    query["CustomEntityId"] = request.getCustomEntityId();
  }

  if (!!request.hasCustomGroupId()) {
    query["CustomGroupId"] = request.getCustomGroupId();
  }

  if (!!request.hasImageUrl()) {
    query["ImageUrl"] = request.getImageUrl();
  }

  if (!!request.hasLabelPrompt()) {
    query["LabelPrompt"] = request.getLabelPrompt();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RegisterCustomView"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RegisterCustomViewResponse>();
}

/**
 * @summary Registers a custom entity photo.
 *
 * @description This API operation is currently supported in the China (Beijing), China (Shanghai), and China (Hangzhou) regions. Other regions are not supported.
 * ## QPS limits
 * The QPS limit per user for this API operation is 50 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request RegisterCustomViewRequest
 * @return RegisterCustomViewResponse
 */
RegisterCustomViewResponse Client::registerCustomView(const RegisterCustomViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return registerCustomViewWithOptions(request, runtime);
}

/**
 * @summary Searches for media workflows.
 *
 * @description This operation searches for media workflows by workflow state. If no state is specified, workflows in all states are searched by default.
 * ## QPS limits
 * The queries per second (QPS) limit per user is 100. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SearchMediaWorkflowRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchMediaWorkflowResponse
 */
SearchMediaWorkflowResponse Client::searchMediaWorkflowWithOptions(const SearchMediaWorkflowRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStateList()) {
    query["StateList"] = request.getStateList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SearchMediaWorkflow"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchMediaWorkflowResponse>();
}

/**
 * @summary Searches for media workflows.
 *
 * @description This operation searches for media workflows by workflow state. If no state is specified, workflows in all states are searched by default.
 * ## QPS limits
 * The queries per second (QPS) limit per user is 100. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SearchMediaWorkflowRequest
 * @return SearchMediaWorkflowResponse
 */
SearchMediaWorkflowResponse Client::searchMediaWorkflow(const SearchMediaWorkflowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return searchMediaWorkflowWithOptions(request, runtime);
}

/**
 * @summary Searches for MPS queues by status.
 *
 * @description This operation searches for MPS queues by status. If no status is specified, all MPS queues are searched by default.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SearchPipelineRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchPipelineResponse
 */
SearchPipelineResponse Client::searchPipelineWithOptions(const SearchPipelineRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SearchPipeline"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchPipelineResponse>();
}

/**
 * @summary Searches for MPS queues by status.
 *
 * @description This operation searches for MPS queues by status. If no status is specified, all MPS queues are searched by default.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SearchPipelineRequest
 * @return SearchPipelineResponse
 */
SearchPipelineResponse Client::searchPipeline(const SearchPipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return searchPipelineWithOptions(request, runtime);
}

/**
 * @summary You can call this operation to query custom transcoding templates in the specified state.
 *
 * @description You can call this operation up to 100 times per second. If the number of calls per second exceeds the limit, throttling is triggered. As a result, your business may be affected. We recommend that you take note of the limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SearchTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchTemplateResponse
 */
SearchTemplateResponse Client::searchTemplateWithOptions(const SearchTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNamePrefix()) {
    query["NamePrefix"] = request.getNamePrefix();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SearchTemplate"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchTemplateResponse>();
}

/**
 * @summary You can call this operation to query custom transcoding templates in the specified state.
 *
 * @description You can call this operation up to 100 times per second. If the number of calls per second exceeds the limit, throttling is triggered. As a result, your business may be affected. We recommend that you take note of the limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SearchTemplateRequest
 * @return SearchTemplateResponse
 */
SearchTemplateResponse Client::searchTemplate(const SearchTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return searchTemplateWithOptions(request, runtime);
}

/**
 * @summary Searches for watermark templates.
 *
 * @description This operation searches for watermark templates by status. If no status is specified, all templates are searched by default.
 * ## QPS limits
 * The queries per second (QPS) limit for a single user is 100. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SearchWaterMarkTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchWaterMarkTemplateResponse
 */
SearchWaterMarkTemplateResponse Client::searchWaterMarkTemplateWithOptions(const SearchWaterMarkTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SearchWaterMarkTemplate"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchWaterMarkTemplateResponse>();
}

/**
 * @summary Searches for watermark templates.
 *
 * @description This operation searches for watermark templates by status. If no status is specified, all templates are searched by default.
 * ## QPS limits
 * The queries per second (QPS) limit for a single user is 100. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SearchWaterMarkTemplateRequest
 * @return SearchWaterMarkTemplateResponse
 */
SearchWaterMarkTemplateResponse Client::searchWaterMarkTemplate(const SearchWaterMarkTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return searchWaterMarkTemplateWithOptions(request, runtime);
}

/**
 * @summary Submits a preset template analysis job.
 *
 * @description - After you submit a job by calling this operation, ApsaraVideo Media Processing intelligently analyzes the input file and recommends preset templates that are suitable for the input file. You can obtain the template analysis job result by calling the [Query template analysis jobs](https://help.aliyun.com/document_detail/29224.html) operation, or use the asynchronous notification mechanism.
 * - The preset template analysis results are retained for only half a month from the time the results are generated. After half a month, the results are deleted. If you use a recommended preset template to submit a job after half a month, the transcoding job fails and the `AnalysisResultNotFound` error code is returned.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitAnalysisJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitAnalysisJobResponse
 */
SubmitAnalysisJobResponse Client::submitAnalysisJobWithOptions(const SubmitAnalysisJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAnalysisConfig()) {
    query["AnalysisConfig"] = request.getAnalysisConfig();
  }

  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasPriority()) {
    query["Priority"] = request.getPriority();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitAnalysisJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitAnalysisJobResponse>();
}

/**
 * @summary Submits a preset template analysis job.
 *
 * @description - After you submit a job by calling this operation, ApsaraVideo Media Processing intelligently analyzes the input file and recommends preset templates that are suitable for the input file. You can obtain the template analysis job result by calling the [Query template analysis jobs](https://help.aliyun.com/document_detail/29224.html) operation, or use the asynchronous notification mechanism.
 * - The preset template analysis results are retained for only half a month from the time the results are generated. After half a month, the results are deleted. If you use a recommended preset template to submit a job after half a month, the transcoding job fails and the `AnalysisResultNotFound` error code is returned.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitAnalysisJobRequest
 * @return SubmitAnalysisJobResponse
 */
SubmitAnalysisJobResponse Client::submitAnalysisJob(const SubmitAnalysisJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitAnalysisJobWithOptions(request, runtime);
}

/**
 * @summary Submits a copyright watermark extraction job.
 *
 * @description - Currently, digital watermarking-related API operations are only supported in the China (Shanghai) and China (Beijing) regions.
 * - This is an [asynchronous API operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a node, a node ID is returned. The node is not completed at this time and is queued to execute asynchronously in the background. The final result is sent through a callback notification. You can also call the [Query copyright watermark extraction jobs](https://help.aliyun.com/document_detail/2834790.html) operation to query the node status.
 *
 * @param request SubmitCopyrightExtractJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitCopyrightExtractJobResponse
 */
SubmitCopyrightExtractJobResponse Client::submitCopyrightExtractJobWithOptions(const SubmitCopyrightExtractJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallBack()) {
    query["CallBack"] = request.getCallBack();
  }

  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasParams()) {
    query["Params"] = request.getParams();
  }

  if (!!request.hasUrl()) {
    query["Url"] = request.getUrl();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitCopyrightExtractJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitCopyrightExtractJobResponse>();
}

/**
 * @summary Submits a copyright watermark extraction job.
 *
 * @description - Currently, digital watermarking-related API operations are only supported in the China (Shanghai) and China (Beijing) regions.
 * - This is an [asynchronous API operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a node, a node ID is returned. The node is not completed at this time and is queued to execute asynchronously in the background. The final result is sent through a callback notification. You can also call the [Query copyright watermark extraction jobs](https://help.aliyun.com/document_detail/2834790.html) operation to query the node status.
 *
 * @param request SubmitCopyrightExtractJobRequest
 * @return SubmitCopyrightExtractJobResponse
 */
SubmitCopyrightExtractJobResponse Client::submitCopyrightExtractJob(const SubmitCopyrightExtractJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitCopyrightExtractJobWithOptions(request, runtime);
}

/**
 * @summary Submits a video copyright watermark job.
 *
 * @description - By default, submitting a video copyright watermark job supports only videos that are 3 minutes or longer. If the video is too short, the API call may fail or produce no output. To add a copyright watermark to a short video that is less than 3 minutes long, you can specify this by using the Params parameter. For more information, see the parameter description.
 * - Each API call for submitting a video copyright watermark job adds a watermark to a single video. Submitting multiple videos at the same time is not supported.
 * - Digital watermark-related API operations are currently supported only in the China (Shanghai) and China (Beijing) regions. For more information about limits, see [Digital watermarking](~~2527021#893034503fwvw~~).
 * - This API operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, a job ID is returned. The job is not completed at this time and enters the background queue for asynchronous execution. The final result is notified by using a callback. You can also call the [Query a video copyright watermark job](https://help.aliyun.com/document_detail/2834792.html) operation to query the job status.
 *
 * @param request SubmitCopyrightJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitCopyrightJobResponse
 */
SubmitCopyrightJobResponse Client::submitCopyrightJobWithOptions(const SubmitCopyrightJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallBack()) {
    query["CallBack"] = request.getCallBack();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasLevel()) {
    query["Level"] = request.getLevel();
  }

  if (!!request.hasMessage()) {
    query["Message"] = request.getMessage();
  }

  if (!!request.hasOutput()) {
    query["Output"] = request.getOutput();
  }

  if (!!request.hasParams()) {
    query["Params"] = request.getParams();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasTotalTime()) {
    query["TotalTime"] = request.getTotalTime();
  }

  if (!!request.hasUrl()) {
    query["Url"] = request.getUrl();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitCopyrightJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitCopyrightJobResponse>();
}

/**
 * @summary Submits a video copyright watermark job.
 *
 * @description - By default, submitting a video copyright watermark job supports only videos that are 3 minutes or longer. If the video is too short, the API call may fail or produce no output. To add a copyright watermark to a short video that is less than 3 minutes long, you can specify this by using the Params parameter. For more information, see the parameter description.
 * - Each API call for submitting a video copyright watermark job adds a watermark to a single video. Submitting multiple videos at the same time is not supported.
 * - Digital watermark-related API operations are currently supported only in the China (Shanghai) and China (Beijing) regions. For more information about limits, see [Digital watermarking](~~2527021#893034503fwvw~~).
 * - This API operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, a job ID is returned. The job is not completed at this time and enters the background queue for asynchronous execution. The final result is notified by using a callback. You can also call the [Query a video copyright watermark job](https://help.aliyun.com/document_detail/2834792.html) operation to query the job status.
 *
 * @param request SubmitCopyrightJobRequest
 * @return SubmitCopyrightJobResponse
 */
SubmitCopyrightJobResponse Client::submitCopyrightJob(const SubmitCopyrightJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitCopyrightJobWithOptions(request, runtime);
}

/**
 * @summary Submits a DNA library deletion job.
 *
 * @description This operation clears or deletes a DNA library by specifying the DNA library ID. Clearing a DNA library removes all content in the library without deleting the library itself, whereas deleting a DNA library removes the library entirely. If the operation type is not specified, the DNA library is cleared by default. Note that new fingerprint libraries with a modelId in the range of [11, 14] only support the delete operation, which means DelType must be set to Delete.
 * ## QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitFpDBDeleteJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitFpDBDeleteJobResponse
 */
SubmitFpDBDeleteJobResponse Client::submitFpDBDeleteJobWithOptions(const SubmitFpDBDeleteJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDelType()) {
    query["DelType"] = request.getDelType();
  }

  if (!!request.hasFpDBId()) {
    query["FpDBId"] = request.getFpDBId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitFpDBDeleteJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitFpDBDeleteJobResponse>();
}

/**
 * @summary Submits a DNA library deletion job.
 *
 * @description This operation clears or deletes a DNA library by specifying the DNA library ID. Clearing a DNA library removes all content in the library without deleting the library itself, whereas deleting a DNA library removes the library entirely. If the operation type is not specified, the DNA library is cleared by default. Note that new fingerprint libraries with a modelId in the range of [11, 14] only support the delete operation, which means DelType must be set to Delete.
 * ## QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitFpDBDeleteJobRequest
 * @return SubmitFpDBDeleteJobResponse
 */
SubmitFpDBDeleteJobResponse Client::submitFpDBDeleteJob(const SubmitFpDBDeleteJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitFpDBDeleteJobWithOptions(request, runtime);
}

/**
 * @summary Submits a job to delete DNA files.
 *
 * @description - This operation deletes up to 200 DNA files at a time.
 * - This operation is currently supported in the China (Beijing), China (Hangzhou), China (Shanghai), Singapore, and Saudi Arabia (Riyadh) regions.
 * ## QPS limits
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitFpFileDeleteJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitFpFileDeleteJobResponse
 */
SubmitFpFileDeleteJobResponse Client::submitFpFileDeleteJobWithOptions(const SubmitFpFileDeleteJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFileIds()) {
    query["FileIds"] = request.getFileIds();
  }

  if (!!request.hasFpDBId()) {
    query["FpDBId"] = request.getFpDBId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasPrimaryKeys()) {
    query["PrimaryKeys"] = request.getPrimaryKeys();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitFpFileDeleteJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitFpFileDeleteJobResponse>();
}

/**
 * @summary Submits a job to delete DNA files.
 *
 * @description - This operation deletes up to 200 DNA files at a time.
 * - This operation is currently supported in the China (Beijing), China (Hangzhou), China (Shanghai), Singapore, and Saudi Arabia (Riyadh) regions.
 * ## QPS limits
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitFpFileDeleteJobRequest
 * @return SubmitFpFileDeleteJobResponse
 */
SubmitFpFileDeleteJobResponse Client::submitFpFileDeleteJob(const SubmitFpFileDeleteJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitFpFileDeleteJobWithOptions(request, runtime);
}

/**
 * @summary Queries whether identical or similar media fingerprint results exist in the media fingerprint library.
 *
 * @description - You can call this operation to submit video, audio, image, and text DNA jobs.
 * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, a job ID is returned. The job is not completed immediately but queued for asynchronous execution in the background. The final result is sent through a callback notification. You can also call the [Query DNA job results](https://help.aliyun.com/document_detail/602896.html) operation to actively query the job status.
 * - DNA-related operations are currently available in the China (Beijing), China (Shanghai), China (Hangzhou), Singapore, and Saudi Arabia (Riyadh) regions. The Saudi Arabia (Riyadh) region is operated by a partner. Other regions are not supported. Text DNA-related features are currently available only in the China (Shanghai) region.
 * - Input file format limits:
 *     - Image formats: JPEG, PNG, and BMP.
 *     - Video formats: MP4, AVI, MKV, MPG, TS, MOV, FLV, and MXF.
 *     - Video codecs: MPEG-2, MPEG-4, H.264, HEVC, and WMV.
 * - Text DNA scenarios: The library only supports importing long text strings with TextType=Text. For search, the input with TextType=ASR is the ASR recognition result, which is a JSON string array containing start, end, and text.
 * ## QPS limits
 * The queries per second (QPS) limit on this operation is 100 per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation within the limit. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitFpShotJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitFpShotJobResponse
 */
SubmitFpShotJobResponse Client::submitFpShotJobWithOptions(const SubmitFpShotJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFpShotConfig()) {
    query["FpShotConfig"] = request.getFpShotConfig();
  }

  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitFpShotJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitFpShotJobResponse>();
}

/**
 * @summary Queries whether identical or similar media fingerprint results exist in the media fingerprint library.
 *
 * @description - You can call this operation to submit video, audio, image, and text DNA jobs.
 * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, a job ID is returned. The job is not completed immediately but queued for asynchronous execution in the background. The final result is sent through a callback notification. You can also call the [Query DNA job results](https://help.aliyun.com/document_detail/602896.html) operation to actively query the job status.
 * - DNA-related operations are currently available in the China (Beijing), China (Shanghai), China (Hangzhou), Singapore, and Saudi Arabia (Riyadh) regions. The Saudi Arabia (Riyadh) region is operated by a partner. Other regions are not supported. Text DNA-related features are currently available only in the China (Shanghai) region.
 * - Input file format limits:
 *     - Image formats: JPEG, PNG, and BMP.
 *     - Video formats: MP4, AVI, MKV, MPG, TS, MOV, FLV, and MXF.
 *     - Video codecs: MPEG-2, MPEG-4, H.264, HEVC, and WMV.
 * - Text DNA scenarios: The library only supports importing long text strings with TextType=Text. For search, the input with TextType=ASR is the ASR recognition result, which is a JSON string array containing start, end, and text.
 * ## QPS limits
 * The queries per second (QPS) limit on this operation is 100 per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation within the limit. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitFpShotJobRequest
 * @return SubmitFpShotJobResponse
 */
SubmitFpShotJobResponse Client::submitFpShotJob(const SubmitFpShotJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitFpShotJobWithOptions(request, runtime);
}

/**
 * @summary Submits an intelligent production job.
 *
 * @description Jobs committed by invoking this operation are executed in [asynchronous mode](https://help.aliyun.com/document_detail/3027615.html). The job is added to an MPS queue for scheduling and execution. You can invoke the [QueryIProductionJob](https://help.aliyun.com/document_detail/170217.html) operation to query the job execution result, or use the asynchronous message notification mechanism to obtain the result.
 * ## QPS limit
 * You can call this operation up to 100 times per second per account. If the number of calls per second exceeds the limit, throttling is triggered. This may affect your business. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitIProductionJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitIProductionJobResponse
 */
SubmitIProductionJobResponse Client::submitIProductionJobWithOptions(const SubmitIProductionJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFunctionName()) {
    query["FunctionName"] = request.getFunctionName();
  }

  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasJobParams()) {
    query["JobParams"] = request.getJobParams();
  }

  if (!!request.hasModelId()) {
    query["ModelId"] = request.getModelId();
  }

  if (!!request.hasNotifyUrl()) {
    query["NotifyUrl"] = request.getNotifyUrl();
  }

  if (!!request.hasOutput()) {
    query["Output"] = request.getOutput();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasScheduleParams()) {
    query["ScheduleParams"] = request.getScheduleParams();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitIProductionJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitIProductionJobResponse>();
}

/**
 * @summary Submits an intelligent production job.
 *
 * @description Jobs committed by invoking this operation are executed in [asynchronous mode](https://help.aliyun.com/document_detail/3027615.html). The job is added to an MPS queue for scheduling and execution. You can invoke the [QueryIProductionJob](https://help.aliyun.com/document_detail/170217.html) operation to query the job execution result, or use the asynchronous message notification mechanism to obtain the result.
 * ## QPS limit
 * You can call this operation up to 100 times per second per account. If the number of calls per second exceeds the limit, throttling is triggered. This may affect your business. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitIProductionJobRequest
 * @return SubmitIProductionJobResponse
 */
SubmitIProductionJobResponse Client::submitIProductionJob(const SubmitIProductionJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitIProductionJobWithOptions(request, runtime);
}

/**
 * @summary Submits a job to generate a transparent image watermark.
 *
 * @description - This operation currently supports transparent image watermarks. A transparent image watermark is a transparent image that contains invisible watermark information. You can place this image at the top layer of a web page to defend against attacks such as screenshot capturing. You must specify the Params, Output, and Message parameters.
 * - This operation is available only in the China (Shanghai) region.
 * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, the system returns a job ID. The job is not completed immediately and is queued for asynchronous execution in the background. The final result is returned through a callback notification.
 *
 * @param request SubmitImageCopyrightRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitImageCopyrightResponse
 */
SubmitImageCopyrightResponse Client::submitImageCopyrightWithOptions(const SubmitImageCopyrightRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMessage()) {
    query["Message"] = request.getMessage();
  }

  if (!!request.hasOutput()) {
    query["Output"] = request.getOutput();
  }

  if (!!request.hasParams()) {
    query["Params"] = request.getParams();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitImageCopyright"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitImageCopyrightResponse>();
}

/**
 * @summary Submits a job to generate a transparent image watermark.
 *
 * @description - This operation currently supports transparent image watermarks. A transparent image watermark is a transparent image that contains invisible watermark information. You can place this image at the top layer of a web page to defend against attacks such as screenshot capturing. You must specify the Params, Output, and Message parameters.
 * - This operation is available only in the China (Shanghai) region.
 * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, the system returns a job ID. The job is not completed immediately and is queued for asynchronous execution in the background. The final result is returned through a callback notification.
 *
 * @param request SubmitImageCopyrightRequest
 * @return SubmitImageCopyrightResponse
 */
SubmitImageCopyrightResponse Client::submitImageCopyright(const SubmitImageCopyrightRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitImageCopyrightWithOptions(request, runtime);
}

/**
 * @summary Submits a transcoding job. When the transcoding tasks and workflows created in the console cannot meet your business scenarios, you can call the SubmitJobs operation to perform transcoding as needed. Configure the required transcoding parameters based on your business logic.
 *
 * @description - A transcoding job is an [asynchronous job](https://help.aliyun.com/document_detail/3027615.html), and its completion time is not guaranteed. After you submit a transcoding job, the job is added to an ApsaraVideo Media Processing (MPS) queue for scheduling and execution. Therefore, when the operation returns, transcoding may not be complete. After the job completes, call the [Query transcoding jobs](https://help.aliyun.com/document_detail/602836.html) operation to poll the execution result, or attach a Message Service (MNS) message to the MPS queue to receive the execution result. For more information, see <props="china">[Receive message notifications](https://help.aliyun.com/document_detail/42618.html)<props="intl">[Receive message notifications](https://www.alibabacloud.com/help/zh/apsaravideo-for-media-processing/latest/receive-message-notifications).
 * - The maximum size of a single input file is 100 GB. If the size exceeds 100 GB, the job may fail.
 * - To transcode an input file by using a **preset intelligent template**, you must first call the operation that submits a preset template analysis job ([SubmitAnalysisJob](https://help.aliyun.com/document_detail/29223.html)). After the analysis job succeeds, you can call the operation that queries template analysis jobs ([QueryAnalysisJobList](https://help.aliyun.com/document_detail/29224.html)) to obtain the list of available preset templates for the input file. When you submit a transcoding job, the TemplateId parameter Settings must be an available preset template ID. If the template specified in the submitted transcoding job is not in the list of available preset templates, the transcoding job fails.
 * - To transcode an input file by using a **preset static template**, you do not need to submit a template analysis job.
 * - If you need to use multiple accounts in MPS, you can create a Resource Access Management (RAM) user for your Alibaba Cloud account and grant permissions to the user. For more information, see [Create a RAM user and grant permissions](https://help.aliyun.com/document_detail/42841.html). If you use different Alibaba Cloud accounts to submit and query a transcoding job, the query returns no data.
 * <props="china">- If your account has an overdue payment, the service is paused within 24 hours after the payment becomes overdue. For more information, see [Overdue payments](https://help.aliyun.com/document_detail/29203.html).
 * - For more frequently asked questions about transcoding, see [ApsaraVideo Media Processing FAQ](https://help.aliyun.com/document_detail/38986.html).
 * ## QPS limit
 * The single-user queries per second (QPS) limit for this operation is 100 requests per second. If you exceed this limit, API calls are throttled. This may affect your business. Call this operation as needed. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitJobsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitJobsResponse
 */
SubmitJobsResponse Client::submitJobsWithOptions(const SubmitJobsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasOutputBucket()) {
    query["OutputBucket"] = request.getOutputBucket();
  }

  if (!!request.hasOutputLocation()) {
    query["OutputLocation"] = request.getOutputLocation();
  }

  if (!!request.hasOutputs()) {
    query["Outputs"] = request.getOutputs();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitJobs"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitJobsResponse>();
}

/**
 * @summary Submits a transcoding job. When the transcoding tasks and workflows created in the console cannot meet your business scenarios, you can call the SubmitJobs operation to perform transcoding as needed. Configure the required transcoding parameters based on your business logic.
 *
 * @description - A transcoding job is an [asynchronous job](https://help.aliyun.com/document_detail/3027615.html), and its completion time is not guaranteed. After you submit a transcoding job, the job is added to an ApsaraVideo Media Processing (MPS) queue for scheduling and execution. Therefore, when the operation returns, transcoding may not be complete. After the job completes, call the [Query transcoding jobs](https://help.aliyun.com/document_detail/602836.html) operation to poll the execution result, or attach a Message Service (MNS) message to the MPS queue to receive the execution result. For more information, see <props="china">[Receive message notifications](https://help.aliyun.com/document_detail/42618.html)<props="intl">[Receive message notifications](https://www.alibabacloud.com/help/zh/apsaravideo-for-media-processing/latest/receive-message-notifications).
 * - The maximum size of a single input file is 100 GB. If the size exceeds 100 GB, the job may fail.
 * - To transcode an input file by using a **preset intelligent template**, you must first call the operation that submits a preset template analysis job ([SubmitAnalysisJob](https://help.aliyun.com/document_detail/29223.html)). After the analysis job succeeds, you can call the operation that queries template analysis jobs ([QueryAnalysisJobList](https://help.aliyun.com/document_detail/29224.html)) to obtain the list of available preset templates for the input file. When you submit a transcoding job, the TemplateId parameter Settings must be an available preset template ID. If the template specified in the submitted transcoding job is not in the list of available preset templates, the transcoding job fails.
 * - To transcode an input file by using a **preset static template**, you do not need to submit a template analysis job.
 * - If you need to use multiple accounts in MPS, you can create a Resource Access Management (RAM) user for your Alibaba Cloud account and grant permissions to the user. For more information, see [Create a RAM user and grant permissions](https://help.aliyun.com/document_detail/42841.html). If you use different Alibaba Cloud accounts to submit and query a transcoding job, the query returns no data.
 * <props="china">- If your account has an overdue payment, the service is paused within 24 hours after the payment becomes overdue. For more information, see [Overdue payments](https://help.aliyun.com/document_detail/29203.html).
 * - For more frequently asked questions about transcoding, see [ApsaraVideo Media Processing FAQ](https://help.aliyun.com/document_detail/38986.html).
 * ## QPS limit
 * The single-user queries per second (QPS) limit for this operation is 100 requests per second. If you exceed this limit, API calls are throttled. This may affect your business. Call this operation as needed. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitJobsRequest
 * @return SubmitJobsResponse
 */
SubmitJobsResponse Client::submitJobs(const SubmitJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitJobsWithOptions(request, runtime);
}

/**
 * @summary Submits a content moderation job.
 *
 * @description - This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a task, the task ID is returned. The task is not yet complete at this point and enters a backend queue for asynchronous execution. The final result is sent through a callback notification. You can also proactively query the task status by calling [QueryMediaCensorJobDetail](https://help.aliyun.com/document_detail/91779.html).
 * - The content moderation feature is currently available only in the China (Beijing), China (Shanghai), and Asia-Pacific Southeast 1 (Singapore) regions. Other regions are not supported.
 * ## QPS limit
 * The queries per second (QPS) limit for a single user for this operation is 100. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation as needed. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitMediaCensorJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitMediaCensorJobResponse
 */
SubmitMediaCensorJobResponse Client::submitMediaCensorJobWithOptions(const SubmitMediaCensorJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBarrages()) {
    query["Barrages"] = request.getBarrages();
  }

  if (!!request.hasCoverImages()) {
    query["CoverImages"] = request.getCoverImages();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasExternalUrl()) {
    query["ExternalUrl"] = request.getExternalUrl();
  }

  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  if (!!request.hasVideoCensorConfig()) {
    query["VideoCensorConfig"] = request.getVideoCensorConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitMediaCensorJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitMediaCensorJobResponse>();
}

/**
 * @summary Submits a content moderation job.
 *
 * @description - This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a task, the task ID is returned. The task is not yet complete at this point and enters a backend queue for asynchronous execution. The final result is sent through a callback notification. You can also proactively query the task status by calling [QueryMediaCensorJobDetail](https://help.aliyun.com/document_detail/91779.html).
 * - The content moderation feature is currently available only in the China (Beijing), China (Shanghai), and Asia-Pacific Southeast 1 (Singapore) regions. Other regions are not supported.
 * ## QPS limit
 * The queries per second (QPS) limit for a single user for this operation is 100. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation as needed. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitMediaCensorJobRequest
 * @return SubmitMediaCensorJobResponse
 */
SubmitMediaCensorJobResponse Client::submitMediaCensorJob(const SubmitMediaCensorJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitMediaCensorJobWithOptions(request, runtime);
}

/**
 * @summary Submits a media information analysis job. After this operation is called, ApsaraVideo Media Processing (MPS) analyzes the input file and returns its media information.
 *
 * @description - Make sure that the file is successfully uploaded to OSS before you submit a media information analysis job. Otherwise, the job fails. You can check the file upload status by **configuring OSS callback messages**.
 * - Media information analysis jobs support synchronous and asynchronous modes.
 * - The asynchronous mode does not guarantee timeliness. After you submit a media information analysis job, the task is added to the MPS queue for scheduling and execution. Therefore, the job may not be generated when the API response is returned. After the execution is complete, you must call the [Query media information analysis jobs](https://help.aliyun.com/document_detail/602828.html) operation to poll the execution result, or bind an MNS message to the MPS queue to receive the execution result. For more information, see <props="china">[Receive message notifications](https://help.aliyun.com/document_detail/42618.html)<props="intl">[Receive message notifications](https://www.alibabacloud.com/help/en/mps/receive-message-notifications/?spm=a2c63.p38356.0.0.b48576d2jxNSca).
 * ## QPS limit
 * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitMediaInfoJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitMediaInfoJobResponse
 */
SubmitMediaInfoJobResponse Client::submitMediaInfoJobWithOptions(const SubmitMediaInfoJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAsync()) {
    query["Async"] = request.getAsync();
  }

  if (!!request.hasConfig()) {
    query["Config"] = request.getConfig();
  }

  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitMediaInfoJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitMediaInfoJobResponse>();
}

/**
 * @summary Submits a media information analysis job. After this operation is called, ApsaraVideo Media Processing (MPS) analyzes the input file and returns its media information.
 *
 * @description - Make sure that the file is successfully uploaded to OSS before you submit a media information analysis job. Otherwise, the job fails. You can check the file upload status by **configuring OSS callback messages**.
 * - Media information analysis jobs support synchronous and asynchronous modes.
 * - The asynchronous mode does not guarantee timeliness. After you submit a media information analysis job, the task is added to the MPS queue for scheduling and execution. Therefore, the job may not be generated when the API response is returned. After the execution is complete, you must call the [Query media information analysis jobs](https://help.aliyun.com/document_detail/602828.html) operation to poll the execution result, or bind an MNS message to the MPS queue to receive the execution result. For more information, see <props="china">[Receive message notifications](https://help.aliyun.com/document_detail/42618.html)<props="intl">[Receive message notifications](https://www.alibabacloud.com/help/en/mps/receive-message-notifications/?spm=a2c63.p38356.0.0.b48576d2jxNSca).
 * ## QPS limit
 * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitMediaInfoJobRequest
 * @return SubmitMediaInfoJobResponse
 */
SubmitMediaInfoJobResponse Client::submitMediaInfoJob(const SubmitMediaInfoJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitMediaInfoJobWithOptions(request, runtime);
}

/**
 * @summary Submits a smart tagging job.
 *
 * @description - When you call this operation to submit a smart tagging job, you must first configure the analysis type by using a template. For more information, see [Add a template](https://help.aliyun.com/document_detail/187759.html).
 * - The smart tagging feature is available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
 * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, a job ID is returned. The job is not completed at this time and is queued for asynchronous execution in the background. The final result is sent by using a callback notification. You can also call the [Query smart tagging jobs](https://help.aliyun.com/document_detail/602909.html) operation to query the job status.
 * - The default concurrency of a smart tagging MPS queue is 2. If you require a higher concurrency, <props="china">[submit a ticket](https://smartservice.console.aliyun.com/service/create-ticket?product=mts)<props="intl">[submit a ticket](https://workorder-intl.console.aliyun.com/?spm=5176.12246746.top-nav.dticket.68797bbcm8H408#/ticket/add/?productId=1232) to contact Alibaba Cloud technical support for evaluation and configuration.
 * - Smart tagging jobs and related results are retained for 180 days and are automatically cleared after this period.
 * ## QPS limits
 * The queries per second (QPS) limit for a single user calling this operation is 100. If the limit is exceeded, API calls are throttled, which may affect your business. Call the operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitSmarttagJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitSmarttagJobResponse
 */
SubmitSmarttagJobResponse Client::submitSmarttagJobWithOptions(const SubmitSmarttagJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContent()) {
    query["Content"] = request.getContent();
  }

  if (!!request.hasContentAddr()) {
    query["ContentAddr"] = request.getContentAddr();
  }

  if (!!request.hasContentType()) {
    query["ContentType"] = request.getContentType();
  }

  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasNotifyUrl()) {
    query["NotifyUrl"] = request.getNotifyUrl();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasParams()) {
    query["Params"] = request.getParams();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasPriority()) {
    query["Priority"] = request.getPriority();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTemplateId()) {
    query["TemplateId"] = request.getTemplateId();
  }

  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitSmarttagJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitSmarttagJobResponse>();
}

/**
 * @summary Submits a smart tagging job.
 *
 * @description - When you call this operation to submit a smart tagging job, you must first configure the analysis type by using a template. For more information, see [Add a template](https://help.aliyun.com/document_detail/187759.html).
 * - The smart tagging feature is available only in the China (Beijing), China (Shanghai), and China (Hangzhou) regions.
 * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, a job ID is returned. The job is not completed at this time and is queued for asynchronous execution in the background. The final result is sent by using a callback notification. You can also call the [Query smart tagging jobs](https://help.aliyun.com/document_detail/602909.html) operation to query the job status.
 * - The default concurrency of a smart tagging MPS queue is 2. If you require a higher concurrency, <props="china">[submit a ticket](https://smartservice.console.aliyun.com/service/create-ticket?product=mts)<props="intl">[submit a ticket](https://workorder-intl.console.aliyun.com/?spm=5176.12246746.top-nav.dticket.68797bbcm8H408#/ticket/add/?productId=1232) to contact Alibaba Cloud technical support for evaluation and configuration.
 * - Smart tagging jobs and related results are retained for 180 days and are automatically cleared after this period.
 * ## QPS limits
 * The queries per second (QPS) limit for a single user calling this operation is 100. If the limit is exceeded, API calls are throttled, which may affect your business. Call the operation at a reasonable frequency. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitSmarttagJobRequest
 * @return SubmitSmarttagJobResponse
 */
SubmitSmarttagJobResponse Client::submitSmarttagJob(const SubmitSmarttagJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitSmarttagJobWithOptions(request, runtime);
}

/**
 * @summary Submits a snapshot job. After you call this operation, ApsaraVideo Media Processing takes snapshots and generates image sprites for the input file.
 *
 * @description - The maximum size of a single input file is 100 GB. If the file size exceeds this limit, the job may fail.
 * - Make sure that the file is uploaded to Object Storage Service (OSS) before you submit the snapshot job. Otherwise, the job fails. You can configure OSS callback messages to check the file upload status.
 * - Snapshot jobs support synchronous and asynchronous modes.
 *     - The synchronous mode supports only single-frame snapshots. The snapshot is generated when the API response is returned.
 *     - The [asynchronous mode](https://help.aliyun.com/document_detail/3027615.html) does not guarantee real-time processing. After you submit a snapshot job, the task is added to an MPS queue for scheduling and execution. Therefore, the snapshot may not be generated when the API response is returned. After the job is completed, you must call the [query snapshot job result](https://help.aliyun.com/document_detail/602858.html) operation to poll the execution result, or bind an MNS message to the MPS queue to receive the execution result. For more information, see <props="china">[Receive message notifications](https://help.aliyun.com/document_detail/42618.html)<props="intl">[Receive message notifications](https://www.alibabacloud.com/help/zh/apsaravideo-for-media-processing/latest/receive-message-notifications).
 *     - If you specify the **Interval** or **Num** parameter, the asynchronous mode is used.
 * - Only JPG images can be generated.
 * - For more information about snapshot FAQs, see [FAQ about snapshots](https://help.aliyun.com/document_detail/60805.html).
 * ## QPS limits
 * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitSnapshotJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitSnapshotJobResponse
 */
SubmitSnapshotJobResponse Client::submitSnapshotJobWithOptions(const SubmitSnapshotJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSnapshotConfig()) {
    query["SnapshotConfig"] = request.getSnapshotConfig();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitSnapshotJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitSnapshotJobResponse>();
}

/**
 * @summary Submits a snapshot job. After you call this operation, ApsaraVideo Media Processing takes snapshots and generates image sprites for the input file.
 *
 * @description - The maximum size of a single input file is 100 GB. If the file size exceeds this limit, the job may fail.
 * - Make sure that the file is uploaded to Object Storage Service (OSS) before you submit the snapshot job. Otherwise, the job fails. You can configure OSS callback messages to check the file upload status.
 * - Snapshot jobs support synchronous and asynchronous modes.
 *     - The synchronous mode supports only single-frame snapshots. The snapshot is generated when the API response is returned.
 *     - The [asynchronous mode](https://help.aliyun.com/document_detail/3027615.html) does not guarantee real-time processing. After you submit a snapshot job, the task is added to an MPS queue for scheduling and execution. Therefore, the snapshot may not be generated when the API response is returned. After the job is completed, you must call the [query snapshot job result](https://help.aliyun.com/document_detail/602858.html) operation to poll the execution result, or bind an MNS message to the MPS queue to receive the execution result. For more information, see <props="china">[Receive message notifications](https://help.aliyun.com/document_detail/42618.html)<props="intl">[Receive message notifications](https://www.alibabacloud.com/help/zh/apsaravideo-for-media-processing/latest/receive-message-notifications).
 *     - If you specify the **Interval** or **Num** parameter, the asynchronous mode is used.
 * - Only JPG images can be generated.
 * - For more information about snapshot FAQs, see [FAQ about snapshots](https://help.aliyun.com/document_detail/60805.html).
 * ## QPS limits
 * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request SubmitSnapshotJobRequest
 * @return SubmitSnapshotJobResponse
 */
SubmitSnapshotJobResponse Client::submitSnapshotJob(const SubmitSnapshotJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitSnapshotJobWithOptions(request, runtime);
}

/**
 * @summary The SubmitTraceAbJob operation submits a video tracing watermark A/B stream job.
 *
 * @description - You can submit a video tracing watermark A/B stream job only for videos that are 3 minutes or longer. Processing shorter videos may cause the operation to fail or produce no output.
 * - Digital watermark-related operations are currently available only in the China (Shanghai) and China (Beijing) regions.
 * - This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After submission, the system returns a job ID and processes the job in the background. A callback notification delivers the final result. You can also call the [QueryTraceAbJob](https://help.aliyun.com/document_detail/2834788.html) operation to query the job status.
 *
 * @param request SubmitTraceAbJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitTraceAbJobResponse
 */
SubmitTraceAbJobResponse Client::submitTraceAbJobWithOptions(const SubmitTraceAbJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallBack()) {
    query["CallBack"] = request.getCallBack();
  }

  if (!!request.hasCipherBase64ed()) {
    query["CipherBase64ed"] = request.getCipherBase64ed();
  }

  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasLevel()) {
    query["Level"] = request.getLevel();
  }

  if (!!request.hasOutput()) {
    query["Output"] = request.getOutput();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasTotalTime()) {
    query["TotalTime"] = request.getTotalTime();
  }

  if (!!request.hasUrl()) {
    query["Url"] = request.getUrl();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitTraceAbJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitTraceAbJobResponse>();
}

/**
 * @summary The SubmitTraceAbJob operation submits a video tracing watermark A/B stream job.
 *
 * @description - You can submit a video tracing watermark A/B stream job only for videos that are 3 minutes or longer. Processing shorter videos may cause the operation to fail or produce no output.
 * - Digital watermark-related operations are currently available only in the China (Shanghai) and China (Beijing) regions.
 * - This is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After submission, the system returns a job ID and processes the job in the background. A callback notification delivers the final result. You can also call the [QueryTraceAbJob](https://help.aliyun.com/document_detail/2834788.html) operation to query the job status.
 *
 * @param request SubmitTraceAbJobRequest
 * @return SubmitTraceAbJobResponse
 */
SubmitTraceAbJobResponse Client::submitTraceAbJob(const SubmitTraceAbJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitTraceAbJobWithOptions(request, runtime);
}

/**
 * @summary Submits a trace watermark extraction job.
 *
 * @description - Digital watermark APIs are available only in the China (Shanghai) and China (Beijing) regions.
 * - This is an [asynchronous API](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, a job ID is returned. The job is then queued for background processing. The final result is sent via a callback. You can also check the job status by calling the [Query Trace Extraction Job](https://help.aliyun.com/document_detail/2834787.html) operation.
 *
 * @param request SubmitTraceExtractJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitTraceExtractJobResponse
 */
SubmitTraceExtractJobResponse Client::submitTraceExtractJobWithOptions(const SubmitTraceExtractJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallBack()) {
    query["CallBack"] = request.getCallBack();
  }

  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasParams()) {
    query["Params"] = request.getParams();
  }

  if (!!request.hasUrl()) {
    query["Url"] = request.getUrl();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitTraceExtractJob"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitTraceExtractJobResponse>();
}

/**
 * @summary Submits a trace watermark extraction job.
 *
 * @description - Digital watermark APIs are available only in the China (Shanghai) and China (Beijing) regions.
 * - This is an [asynchronous API](https://help.aliyun.com/document_detail/3027615.html). After you submit a job, a job ID is returned. The job is then queued for background processing. The final result is sent via a callback. You can also check the job status by calling the [Query Trace Extraction Job](https://help.aliyun.com/document_detail/2834787.html) operation.
 *
 * @param request SubmitTraceExtractJobRequest
 * @return SubmitTraceExtractJobResponse
 */
SubmitTraceExtractJobResponse Client::submitTraceExtractJob(const SubmitTraceExtractJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitTraceExtractJobWithOptions(request, runtime);
}

/**
 * @summary Submits a video tracing watermark M3U8 job.
 *
 * @description - Before invoking this operation, invoke the operation for committing a video tracing watermark AB stream to obtain the media ID of the processed AB stream, and then invoke this operation.
 * - Currently, operations related to digital watermarking are supported only in the China (Shanghai) and China (Beijing) regions.
 * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After a node is committed, a node ID is returned. The node is not completed immediately but is queued and executed asynchronously in the background. The final result is notified through a callback. You can also invoke the [Query a video tracing watermark M3U8 job](https://help.aliyun.com/document_detail/2834784.html) operation to query the node status.
 * - The signature authentication for the M3U8 file generated by the video tracing watermark M3U8 job is valid for 24 hours starting from the completion of the job. Query the result promptly. After the signature authentication expires, the watermark information of the job cannot be queried. To obtain the watermark information after expiration, recommit the video tracing watermark M3U8 job.
 *
 * @param request SubmitTraceM3u8JobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitTraceM3u8JobResponse
 */
SubmitTraceM3u8JobResponse Client::submitTraceM3u8JobWithOptions(const SubmitTraceM3u8JobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyUri()) {
    query["KeyUri"] = request.getKeyUri();
  }

  if (!!request.hasMediaId()) {
    query["MediaId"] = request.getMediaId();
  }

  if (!!request.hasOutput()) {
    query["Output"] = request.getOutput();
  }

  if (!!request.hasParams()) {
    query["Params"] = request.getParams();
  }

  if (!!request.hasTrace()) {
    query["Trace"] = request.getTrace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitTraceM3u8Job"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitTraceM3u8JobResponse>();
}

/**
 * @summary Submits a video tracing watermark M3U8 job.
 *
 * @description - Before invoking this operation, invoke the operation for committing a video tracing watermark AB stream to obtain the media ID of the processed AB stream, and then invoke this operation.
 * - Currently, operations related to digital watermarking are supported only in the China (Shanghai) and China (Beijing) regions.
 * - This operation is an [asynchronous operation](https://help.aliyun.com/document_detail/3027615.html). After a node is committed, a node ID is returned. The node is not completed immediately but is queued and executed asynchronously in the background. The final result is notified through a callback. You can also invoke the [Query a video tracing watermark M3U8 job](https://help.aliyun.com/document_detail/2834784.html) operation to query the node status.
 * - The signature authentication for the M3U8 file generated by the video tracing watermark M3U8 job is valid for 24 hours starting from the completion of the job. Query the result promptly. After the signature authentication expires, the watermark information of the job cannot be queried. To obtain the watermark information after expiration, recommit the video tracing watermark M3U8 job.
 *
 * @param request SubmitTraceM3u8JobRequest
 * @return SubmitTraceM3u8JobResponse
 */
SubmitTraceM3u8JobResponse Client::submitTraceM3u8Job(const SubmitTraceM3u8JobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitTraceM3u8JobWithOptions(request, runtime);
}

/**
 * @summary Add labels to a custom person library or a person.
 *
 * @description You can add labels to a custom person library or a person in two ways:
 * - Specify CategoryId, and set CategoryName and CategoryDescription.
 * - Specify PersonId, and set PersonName and PersonDescription.
 * You can set both at the same time or set only one at a time.
 * ## Queries per second (QPS) limit
 * The queries per second (QPS) limit for this API is 100 requests per second per user. If you exceed this limit, your API calls will be subject to rate limiting, which may impact your business. Call the API appropriately. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request TagCustomPersonRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagCustomPersonResponse
 */
TagCustomPersonResponse Client::tagCustomPersonWithOptions(const TagCustomPersonRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategoryDescription()) {
    query["CategoryDescription"] = request.getCategoryDescription();
  }

  if (!!request.hasCategoryId()) {
    query["CategoryId"] = request.getCategoryId();
  }

  if (!!request.hasCategoryName()) {
    query["CategoryName"] = request.getCategoryName();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPersonDescription()) {
    query["PersonDescription"] = request.getPersonDescription();
  }

  if (!!request.hasPersonId()) {
    query["PersonId"] = request.getPersonId();
  }

  if (!!request.hasPersonName()) {
    query["PersonName"] = request.getPersonName();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TagCustomPerson"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TagCustomPersonResponse>();
}

/**
 * @summary Add labels to a custom person library or a person.
 *
 * @description You can add labels to a custom person library or a person in two ways:
 * - Specify CategoryId, and set CategoryName and CategoryDescription.
 * - Specify PersonId, and set PersonName and PersonDescription.
 * You can set both at the same time or set only one at a time.
 * ## Queries per second (QPS) limit
 * The queries per second (QPS) limit for this API is 100 requests per second per user. If you exceed this limit, your API calls will be subject to rate limiting, which may impact your business. Call the API appropriately. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request TagCustomPersonRequest
 * @return TagCustomPersonResponse
 */
TagCustomPersonResponse Client::tagCustomPerson(const TagCustomPersonRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return tagCustomPersonWithOptions(request, runtime);
}

/**
 * @summary Unbinds an input media bucket from the media library.
 *
 * @description # Usage notes
 * You can call this operation to unbind an input media bucket from the media library based on the name of the output media bucket.
 * # QPS limits
 * You can call this API operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UnbindInputBucketRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnbindInputBucketResponse
 */
UnbindInputBucketResponse Client::unbindInputBucketWithOptions(const UnbindInputBucketRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucket()) {
    query["Bucket"] = request.getBucket();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasRoleArn()) {
    query["RoleArn"] = request.getRoleArn();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UnbindInputBucket"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnbindInputBucketResponse>();
}

/**
 * @summary Unbinds an input media bucket from the media library.
 *
 * @description # Usage notes
 * You can call this operation to unbind an input media bucket from the media library based on the name of the output media bucket.
 * # QPS limits
 * You can call this API operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UnbindInputBucketRequest
 * @return UnbindInputBucketResponse
 */
UnbindInputBucketResponse Client::unbindInputBucket(const UnbindInputBucketRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unbindInputBucketWithOptions(request, runtime);
}

/**
 * @summary Detaches an output media bucket.
 *
 * @description This API operation detaches the specified output media bucket by its bucket name.
 * ## QPS limit
 * The queries per second (QPS) limit for this API operation is 100 per user. Exceeding this limit triggers rate limiting, which may affect your business. Call this operation only as needed. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UnbindOutputBucketRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnbindOutputBucketResponse
 */
UnbindOutputBucketResponse Client::unbindOutputBucketWithOptions(const UnbindOutputBucketRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucket()) {
    query["Bucket"] = request.getBucket();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UnbindOutputBucket"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnbindOutputBucketResponse>();
}

/**
 * @summary Detaches an output media bucket.
 *
 * @description This API operation detaches the specified output media bucket by its bucket name.
 * ## QPS limit
 * The queries per second (QPS) limit for this API operation is 100 per user. Exceeding this limit triggers rate limiting, which may affect your business. Call this operation only as needed. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UnbindOutputBucketRequest
 * @return UnbindOutputBucketResponse
 */
UnbindOutputBucketResponse Client::unbindOutputBucket(const UnbindOutputBucketRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unbindOutputBucketWithOptions(request, runtime);
}

/**
 * @summary Unregisters a custom face or all faces under a specific custom person.
 *
 * @description This operation unregisters a custom face, or all faces or the person library under a specific custom person library.
 * ## QPS limit
 * The QPS limit per user is 100 queries per second (QPS). If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UnregisterCustomFaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnregisterCustomFaceResponse
 */
UnregisterCustomFaceResponse Client::unregisterCustomFaceWithOptions(const UnregisterCustomFaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategoryId()) {
    query["CategoryId"] = request.getCategoryId();
  }

  if (!!request.hasFaceId()) {
    query["FaceId"] = request.getFaceId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPersonId()) {
    query["PersonId"] = request.getPersonId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UnregisterCustomFace"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnregisterCustomFaceResponse>();
}

/**
 * @summary Unregisters a custom face or all faces under a specific custom person.
 *
 * @description This operation unregisters a custom face, or all faces or the person library under a specific custom person library.
 * ## QPS limit
 * The QPS limit per user is 100 queries per second (QPS). If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UnregisterCustomFaceRequest
 * @return UnregisterCustomFaceResponse
 */
UnregisterCustomFaceResponse Client::unregisterCustomFace(const UnregisterCustomFaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unregisterCustomFaceWithOptions(request, runtime);
}

/**
 * @summary Updates the basic information of a media file.
 *
 * @description This operation updates the basic information of a media file, including the title, description, and category. Note that this is a full update. You must specify all properties. Unspecified properties will be overwritten with null values.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdateMediaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMediaResponse
 */
UpdateMediaResponse Client::updateMediaWithOptions(const UpdateMediaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCateId()) {
    query["CateId"] = request.getCateId();
  }

  if (!!request.hasCoverURL()) {
    query["CoverURL"] = request.getCoverURL();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasMediaId()) {
    query["MediaId"] = request.getMediaId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateMedia"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMediaResponse>();
}

/**
 * @summary Updates the basic information of a media file.
 *
 * @description This operation updates the basic information of a media file, including the title, description, and category. Note that this is a full update. You must specify all properties. Unspecified properties will be overwritten with null values.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdateMediaRequest
 * @return UpdateMediaResponse
 */
UpdateMediaResponse Client::updateMedia(const UpdateMediaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateMediaWithOptions(request, runtime);
}

/**
 * @summary Updates the category to which a media file belongs.
 *
 * @description You can call this operation to update only the category of a media file. For more information about how to update all the information about a media file, see [UpdateMedia](https://help.aliyun.com/document_detail/44464.html).
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdateMediaCategoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMediaCategoryResponse
 */
UpdateMediaCategoryResponse Client::updateMediaCategoryWithOptions(const UpdateMediaCategoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCateId()) {
    query["CateId"] = request.getCateId();
  }

  if (!!request.hasMediaId()) {
    query["MediaId"] = request.getMediaId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateMediaCategory"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMediaCategoryResponse>();
}

/**
 * @summary Updates the category to which a media file belongs.
 *
 * @description You can call this operation to update only the category of a media file. For more information about how to update all the information about a media file, see [UpdateMedia](https://help.aliyun.com/document_detail/44464.html).
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdateMediaCategoryRequest
 * @return UpdateMediaCategoryResponse
 */
UpdateMediaCategoryResponse Client::updateMediaCategory(const UpdateMediaCategoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateMediaCategoryWithOptions(request, runtime);
}

/**
 * @summary Updates the thumbnail of a media file.
 *
 * @description You can call this operation to update only the thumbnail of a media file. For more information about how to update all the information about a media file, see [UpdateMedia](https://help.aliyun.com/document_detail/44464.html).
 * ## Limits on QPS
 * You can call this operation up to 100 times per second. If the number of calls per second exceeds the limit, throttling is triggered. As a result, your business may be affected. We recommend that you take note of the limit when you call this operation. For more information, see [QPS limits](https://www.alibabacloud.com/help/en/apsaravideo-for-media-processing/latest/qps-limit).
 *
 * @param request UpdateMediaCoverRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMediaCoverResponse
 */
UpdateMediaCoverResponse Client::updateMediaCoverWithOptions(const UpdateMediaCoverRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCoverURL()) {
    query["CoverURL"] = request.getCoverURL();
  }

  if (!!request.hasMediaId()) {
    query["MediaId"] = request.getMediaId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateMediaCover"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMediaCoverResponse>();
}

/**
 * @summary Updates the thumbnail of a media file.
 *
 * @description You can call this operation to update only the thumbnail of a media file. For more information about how to update all the information about a media file, see [UpdateMedia](https://help.aliyun.com/document_detail/44464.html).
 * ## Limits on QPS
 * You can call this operation up to 100 times per second. If the number of calls per second exceeds the limit, throttling is triggered. As a result, your business may be affected. We recommend that you take note of the limit when you call this operation. For more information, see [QPS limits](https://www.alibabacloud.com/help/en/apsaravideo-for-media-processing/latest/qps-limit).
 *
 * @param request UpdateMediaCoverRequest
 * @return UpdateMediaCoverResponse
 */
UpdateMediaCoverResponse Client::updateMediaCover(const UpdateMediaCoverRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateMediaCoverWithOptions(request, runtime);
}

/**
 * @summary Updates the publishing status of a media file.
 *
 * @description The published state indicates that the access control list (ACL) of media playback resources and snapshot files is set to inherit the ACL of the bucket to which they belong. The unpublished state indicates that the ACL of media playback resources and snapshot files is set to private.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdateMediaPublishStateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMediaPublishStateResponse
 */
UpdateMediaPublishStateResponse Client::updateMediaPublishStateWithOptions(const UpdateMediaPublishStateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMediaId()) {
    query["MediaId"] = request.getMediaId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPublish()) {
    query["Publish"] = request.getPublish();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateMediaPublishState"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMediaPublishStateResponse>();
}

/**
 * @summary Updates the publishing status of a media file.
 *
 * @description The published state indicates that the access control list (ACL) of media playback resources and snapshot files is set to inherit the ACL of the bucket to which they belong. The unpublished state indicates that the ACL of media playback resources and snapshot files is set to private.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdateMediaPublishStateRequest
 * @return UpdateMediaPublishStateResponse
 */
UpdateMediaPublishStateResponse Client::updateMediaPublishState(const UpdateMediaPublishStateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateMediaPublishStateWithOptions(request, runtime);
}

/**
 * @summary Updates a media workflow.
 *
 * @description - This operation updates the topology of a media workflow. To update the trigger mode of a media workflow, see [Update the trigger mode of a media workflow](https://help.aliyun.com/document_detail/70372.html).
 * - After a workflow is deleted or disabled, the workflow becomes unavailable. In this case, if you upload a file to the Object Storage Service (OSS) bucket path specified by the workflow, the workflow is not automatically triggered.
 * <props="china">
 * >Notice: Deleting or disabling a workflow does not affect submitted jobs. If you delete or disable a workflow after submitting a job, jobs that have entered the processing queue cannot be canceled. These jobs are executed as usual and you are charged for the execution.
 * ## QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdateMediaWorkflowRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMediaWorkflowResponse
 */
UpdateMediaWorkflowResponse Client::updateMediaWorkflowWithOptions(const UpdateMediaWorkflowRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMediaWorkflowId()) {
    query["MediaWorkflowId"] = request.getMediaWorkflowId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTopology()) {
    query["Topology"] = request.getTopology();
  }

  if (!!request.hasTriggerMode()) {
    query["TriggerMode"] = request.getTriggerMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateMediaWorkflow"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMediaWorkflowResponse>();
}

/**
 * @summary Updates a media workflow.
 *
 * @description - This operation updates the topology of a media workflow. To update the trigger mode of a media workflow, see [Update the trigger mode of a media workflow](https://help.aliyun.com/document_detail/70372.html).
 * - After a workflow is deleted or disabled, the workflow becomes unavailable. In this case, if you upload a file to the Object Storage Service (OSS) bucket path specified by the workflow, the workflow is not automatically triggered.
 * <props="china">
 * >Notice: Deleting or disabling a workflow does not affect submitted jobs. If you delete or disable a workflow after submitting a job, jobs that have entered the processing queue cannot be canceled. These jobs are executed as usual and you are charged for the execution.
 * ## QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdateMediaWorkflowRequest
 * @return UpdateMediaWorkflowResponse
 */
UpdateMediaWorkflowResponse Client::updateMediaWorkflow(const UpdateMediaWorkflowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateMediaWorkflowWithOptions(request, runtime);
}

/**
 * @summary Updates the trigger mode of a media workflow.
 *
 * @description This operation only modifies the trigger mode of a workflow. To modify other information, refer to [Update a media workflow](https://help.aliyun.com/document_detail/44438.html).
 * ## QPS limit
 * The QPS limit per user is 100 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency. For more information, refer to [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdateMediaWorkflowTriggerModeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMediaWorkflowTriggerModeResponse
 */
UpdateMediaWorkflowTriggerModeResponse Client::updateMediaWorkflowTriggerModeWithOptions(const UpdateMediaWorkflowTriggerModeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMediaWorkflowId()) {
    query["MediaWorkflowId"] = request.getMediaWorkflowId();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTriggerMode()) {
    query["TriggerMode"] = request.getTriggerMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateMediaWorkflowTriggerMode"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMediaWorkflowTriggerModeResponse>();
}

/**
 * @summary Updates the trigger mode of a media workflow.
 *
 * @description This operation only modifies the trigger mode of a workflow. To modify other information, refer to [Update a media workflow](https://help.aliyun.com/document_detail/44438.html).
 * ## QPS limit
 * The QPS limit per user is 100 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency. For more information, refer to [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdateMediaWorkflowTriggerModeRequest
 * @return UpdateMediaWorkflowTriggerModeResponse
 */
UpdateMediaWorkflowTriggerModeResponse Client::updateMediaWorkflowTriggerMode(const UpdateMediaWorkflowTriggerModeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateMediaWorkflowTriggerModeWithOptions(request, runtime);
}

/**
 * @summary Update an MPS queue.
 *
 * @description - This API allows you to modify the name, status, and notification settings of a specified MPS queue.  
 * - If an MPS queue is paused, any pipeline or individual job (such as automated review or media fingerprint) that uses this paused queue will fail and cannot proceed.
 * <props="china">
 * >Notice: Pausing an MPS queue does not affect jobs already submitted. If an MPS queue is shut down after a job is submitted, any job already queued for processing cannot be canceled and will execute normally, incurring the corresponding fee.
 * ## Queries per second (QPS) limit  
 * The QPS limit for this API is 100 requests per second per user. If this limit is exceeded, API calls will be rate-limited, which may impact your business operations. Please invoke the API appropriately. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdatePipelineRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePipelineResponse
 */
UpdatePipelineResponse Client::updatePipelineWithOptions(const UpdatePipelineRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExtendConfig()) {
    query["ExtendConfig"] = request.getExtendConfig();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNotifyConfig()) {
    query["NotifyConfig"] = request.getNotifyConfig();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPipelineId()) {
    query["PipelineId"] = request.getPipelineId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasRole()) {
    query["Role"] = request.getRole();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdatePipeline"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePipelineResponse>();
}

/**
 * @summary Update an MPS queue.
 *
 * @description - This API allows you to modify the name, status, and notification settings of a specified MPS queue.  
 * - If an MPS queue is paused, any pipeline or individual job (such as automated review or media fingerprint) that uses this paused queue will fail and cannot proceed.
 * <props="china">
 * >Notice: Pausing an MPS queue does not affect jobs already submitted. If an MPS queue is shut down after a job is submitted, any job already queued for processing cannot be canceled and will execute normally, incurring the corresponding fee.
 * ## Queries per second (QPS) limit  
 * The QPS limit for this API is 100 requests per second per user. If this limit is exceeded, API calls will be rate-limited, which may impact your business operations. Please invoke the API appropriately. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdatePipelineRequest
 * @return UpdatePipelineResponse
 */
UpdatePipelineResponse Client::updatePipeline(const UpdatePipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updatePipelineWithOptions(request, runtime);
}

/**
 * @summary Updates the analysis template of a smart tag job.
 *
 * @description The template updated by this operation specifies the analysis algorithm for a smart tag job. You can combine different parameters based on your business requirements.
 * ## QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdateSmarttagTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSmarttagTemplateResponse
 */
UpdateSmarttagTemplateResponse Client::updateSmarttagTemplateWithOptions(const UpdateSmarttagTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAnalyseTypes()) {
    query["AnalyseTypes"] = request.getAnalyseTypes();
  }

  if (!!request.hasFaceCategoryIds()) {
    query["FaceCategoryIds"] = request.getFaceCategoryIds();
  }

  if (!!request.hasFaceCustomParamsConfig()) {
    query["FaceCustomParamsConfig"] = request.getFaceCustomParamsConfig();
  }

  if (!!request.hasIndustry()) {
    query["Industry"] = request.getIndustry();
  }

  if (!!request.hasIsDefault()) {
    query["IsDefault"] = request.getIsDefault();
  }

  if (!!request.hasKeywordConfig()) {
    query["KeywordConfig"] = request.getKeywordConfig();
  }

  if (!!request.hasKnowledgeConfig()) {
    query["KnowledgeConfig"] = request.getKnowledgeConfig();
  }

  if (!!request.hasLabelType()) {
    query["LabelType"] = request.getLabelType();
  }

  if (!!request.hasLabelVersion()) {
    query["LabelVersion"] = request.getLabelVersion();
  }

  if (!!request.hasLandmarkGroupIds()) {
    query["LandmarkGroupIds"] = request.getLandmarkGroupIds();
  }

  if (!!request.hasObjectGroupIds()) {
    query["ObjectGroupIds"] = request.getObjectGroupIds();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasScene()) {
    query["Scene"] = request.getScene();
  }

  if (!!request.hasTemplateConfig()) {
    query["TemplateConfig"] = request.getTemplateConfig();
  }

  if (!!request.hasTemplateId()) {
    query["TemplateId"] = request.getTemplateId();
  }

  if (!!request.hasTemplateName()) {
    query["TemplateName"] = request.getTemplateName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateSmarttagTemplate"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSmarttagTemplateResponse>();
}

/**
 * @summary Updates the analysis template of a smart tag job.
 *
 * @description The template updated by this operation specifies the analysis algorithm for a smart tag job. You can combine different parameters based on your business requirements.
 * ## QPS limit
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdateSmarttagTemplateRequest
 * @return UpdateSmarttagTemplateResponse
 */
UpdateSmarttagTemplateResponse Client::updateSmarttagTemplate(const UpdateSmarttagTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateSmarttagTemplateWithOptions(request, runtime);
}

/**
 * @summary Updates the settings of a custom transcoding template.
 *
 * @description If a job in the Submitted state is configured to use this custom template, the corresponding transcoding template information cannot be updated.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdateTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateTemplateResponse
 */
UpdateTemplateResponse Client::updateTemplateWithOptions(const UpdateTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAudio()) {
    query["Audio"] = request.getAudio();
  }

  if (!!request.hasContainer()) {
    query["Container"] = request.getContainer();
  }

  if (!!request.hasMuxConfig()) {
    query["MuxConfig"] = request.getMuxConfig();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTemplateId()) {
    query["TemplateId"] = request.getTemplateId();
  }

  if (!!request.hasTransConfig()) {
    query["TransConfig"] = request.getTransConfig();
  }

  if (!!request.hasVideo()) {
    query["Video"] = request.getVideo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateTemplate"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateTemplateResponse>();
}

/**
 * @summary Updates the settings of a custom transcoding template.
 *
 * @description If a job in the Submitted state is configured to use this custom template, the corresponding transcoding template information cannot be updated.
 * ## QPS limits
 * The QPS limit for a single user is 100 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate. For more information, see [QPS limits](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdateTemplateRequest
 * @return UpdateTemplateResponse
 */
UpdateTemplateResponse Client::updateTemplate(const UpdateTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateTemplateWithOptions(request, runtime);
}

/**
 * @summary Updates the name and configurations of the specified watermark template.
 *
 * @description *   You can call this operation to update the information about a watermark template based on the ID of the watermark template. For example, you can update the name and configurations of a watermark template.
 * *   A watermark template cannot be updated if it is being used by a job that has been submitted.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdateWaterMarkTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateWaterMarkTemplateResponse
 */
UpdateWaterMarkTemplateResponse Client::updateWaterMarkTemplateWithOptions(const UpdateWaterMarkTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConfig()) {
    query["Config"] = request.getConfig();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasWaterMarkTemplateId()) {
    query["WaterMarkTemplateId"] = request.getWaterMarkTemplateId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateWaterMarkTemplate"},
    {"version" , "2014-06-18"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateWaterMarkTemplateResponse>();
}

/**
 * @summary Updates the name and configurations of the specified watermark template.
 *
 * @description *   You can call this operation to update the information about a watermark template based on the ID of the watermark template. For example, you can update the name and configurations of a watermark template.
 * *   A watermark template cannot be updated if it is being used by a job that has been submitted.
 * ### QPS limit
 * You can call this operation up to 100 times per second per account. Requests that exceed this limit are dropped and you will experience service interruptions. We recommend that you take note of this limit when you call this operation. For more information, see [QPS limit](https://help.aliyun.com/document_detail/342832.html).
 *
 * @param request UpdateWaterMarkTemplateRequest
 * @return UpdateWaterMarkTemplateResponse
 */
UpdateWaterMarkTemplateResponse Client::updateWaterMarkTemplate(const UpdateWaterMarkTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateWaterMarkTemplateWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Mts20140618