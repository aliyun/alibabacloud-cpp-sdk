#include <darabonba/Core.hpp>
#include <alibabacloud/Aiccs20191015.hpp>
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
using namespace AlibabaCloud::Aiccs20191015::Models;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Aiccs20191015
{

AlibabaCloud::Aiccs20191015::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "aiccs";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "central";
  checkConfig(config);
  this->_endpoint = getEndpoint("aiccs", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Adds a hotline number.
 *
 * @description > Hotline numbers are for inbound and outbound calls only.
 *
 * @param tmpReq AddHotlineNumberRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddHotlineNumberResponse
 */
AddHotlineNumberResponse Client::addHotlineNumberWithOptions(const AddHotlineNumberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  AddHotlineNumberShrinkRequest request = AddHotlineNumberShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasOutboundRangeList()) {
    request.setOutboundRangeListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOutboundRangeList(), "OutboundRangeList", "json"));
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasEnableInbound()) {
    body["EnableInbound"] = request.getEnableInbound();
  }

  if (!!request.hasEnableInboundEvaluation()) {
    body["EnableInboundEvaluation"] = request.getEnableInboundEvaluation();
  }

  if (!!request.hasEnableOutbound()) {
    body["EnableOutbound"] = request.getEnableOutbound();
  }

  if (!!request.hasEnableOutboundEvaluation()) {
    body["EnableOutboundEvaluation"] = request.getEnableOutboundEvaluation();
  }

  if (!!request.hasEvaluationLevel()) {
    body["EvaluationLevel"] = request.getEvaluationLevel();
  }

  if (!!request.hasHotlineNumber()) {
    body["HotlineNumber"] = request.getHotlineNumber();
  }

  if (!!request.hasInboundFlowId()) {
    body["InboundFlowId"] = request.getInboundFlowId();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasOutboundAllDepart()) {
    body["OutboundAllDepart"] = request.getOutboundAllDepart();
  }

  if (!!request.hasOutboundRangeListShrink()) {
    body["OutboundRangeList"] = request.getOutboundRangeListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "AddHotlineNumber"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddHotlineNumberResponse>();
}

/**
 * @summary Adds a hotline number.
 *
 * @description > Hotline numbers are for inbound and outbound calls only.
 *
 * @param request AddHotlineNumberRequest
 * @return AddHotlineNumberResponse
 */
AddHotlineNumberResponse Client::addHotlineNumber(const AddHotlineNumberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addHotlineNumberWithOptions(request, runtime);
}

/**
 * @summary Adds inbound numbers.
 *
 * @param tmpReq AddInboundNumberRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddInboundNumberResponse
 */
AddInboundNumberResponse Client::addInboundNumberWithOptions(const AddInboundNumberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  AddInboundNumberShrinkRequest request = AddInboundNumberShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasInboundNumbers()) {
    request.setInboundNumbersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInboundNumbers(), "InboundNumbers", "json"));
  }

  json query = {};
  if (!!request.hasApplicationCode()) {
    query["ApplicationCode"] = request.getApplicationCode();
  }

  if (!!request.hasInboundNumbersShrink()) {
    query["InboundNumbers"] = request.getInboundNumbersShrink();
  }

  if (!!request.hasInboundType()) {
    query["InboundType"] = request.getInboundType();
  }

  if (!!request.hasLineCode()) {
    query["LineCode"] = request.getLineCode();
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
    {"action" , "AddInboundNumber"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddInboundNumberResponse>();
}

/**
 * @summary Adds inbound numbers.
 *
 * @param request AddInboundNumberRequest
 * @return AddInboundNumberResponse
 */
AddInboundNumberResponse Client::addInboundNumber(const AddInboundNumberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addInboundNumberWithOptions(request, runtime);
}

/**
 * @summary Adds a large language model gateway.
 *
 * @param tmpReq AddLargeModelRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddLargeModelResponse
 */
AddLargeModelResponse Client::addLargeModelWithOptions(const AddLargeModelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  AddLargeModelShrinkRequest request = AddLargeModelShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBaseModel()) {
    request.setBaseModelShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBaseModel(), "BaseModel", "json"));
  }

  json query = {};
  if (!!request.hasAuthCode()) {
    query["AuthCode"] = request.getAuthCode();
  }

  if (!!request.hasBaseModelShrink()) {
    query["BaseModel"] = request.getBaseModelShrink();
  }

  if (!!request.hasModelName()) {
    query["ModelName"] = request.getModelName();
  }

  if (!!request.hasModelUrl()) {
    query["ModelUrl"] = request.getModelUrl();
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

  if (!!request.hasTemperature()) {
    query["Temperature"] = request.getTemperature();
  }

  if (!!request.hasTopK()) {
    query["TopK"] = request.getTopK();
  }

  if (!!request.hasTopP()) {
    query["TopP"] = request.getTopP();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddLargeModel"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddLargeModelResponse>();
}

/**
 * @summary Adds a large language model gateway.
 *
 * @param request AddLargeModelRequest
 * @return AddLargeModelResponse
 */
AddLargeModelResponse Client::addLargeModel(const AddLargeModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addLargeModelWithOptions(request, runtime);
}

/**
 * @summary Creates a model application.
 *
 * @param tmpReq AddModelApplicationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddModelApplicationResponse
 */
AddModelApplicationResponse Client::addModelApplicationWithOptions(const AddModelApplicationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  AddModelApplicationShrinkRequest request = AddModelApplicationShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTtsConfig()) {
    request.setTtsConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTtsConfig(), "TtsConfig", "json"));
  }

  json query = {};
  if (!!request.hasApplicationCps()) {
    query["ApplicationCps"] = request.getApplicationCps();
  }

  if (!!request.hasApplicationName()) {
    query["ApplicationName"] = request.getApplicationName();
  }

  if (!!request.hasCallConnectedTriggerModel()) {
    query["CallConnectedTriggerModel"] = request.getCallConnectedTriggerModel();
  }

  if (!!request.hasDyvmsSceneName()) {
    query["DyvmsSceneName"] = request.getDyvmsSceneName();
  }

  if (!!request.hasModelCode()) {
    query["ModelCode"] = request.getModelCode();
  }

  if (!!request.hasModelVersion()) {
    query["ModelVersion"] = request.getModelVersion();
  }

  if (!!request.hasMuteActive()) {
    query["MuteActive"] = request.getMuteActive();
  }

  if (!!request.hasMuteDuration()) {
    query["MuteDuration"] = request.getMuteDuration();
  }

  if (!!request.hasMuteHangupNum()) {
    query["MuteHangupNum"] = request.getMuteHangupNum();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPrompt()) {
    query["Prompt"] = request.getPrompt();
  }

  if (!!request.hasQualificationId()) {
    query["QualificationId"] = request.getQualificationId();
  }

  if (!!request.hasQualificationName()) {
    query["QualificationName"] = request.getQualificationName();
  }

  if (!!request.hasRecordingFile()) {
    query["RecordingFile"] = request.getRecordingFile();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSource()) {
    query["Source"] = request.getSource();
  }

  if (!!request.hasSpeechContent()) {
    query["SpeechContent"] = request.getSpeechContent();
  }

  if (!!request.hasSpeechId()) {
    query["SpeechId"] = request.getSpeechId();
  }

  if (!!request.hasStartWord()) {
    query["StartWord"] = request.getStartWord();
  }

  if (!!request.hasStartWordType()) {
    query["StartWordType"] = request.getStartWordType();
  }

  if (!!request.hasTtsConfigShrink()) {
    query["TtsConfig"] = request.getTtsConfigShrink();
  }

  if (!!request.hasUsageDesc()) {
    query["UsageDesc"] = request.getUsageDesc();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddModelApplication"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddModelApplicationResponse>();
}

/**
 * @summary Creates a model application.
 *
 * @param request AddModelApplicationRequest
 * @return AddModelApplicationResponse
 */
AddModelApplicationResponse Client::addModelApplication(const AddModelApplicationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addModelApplicationWithOptions(request, runtime);
}

/**
 * @summary Adds an external account.
 *
 * @param request AddOuterAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddOuterAccountResponse
 */
AddOuterAccountResponse Client::addOuterAccountWithOptions(const AddOuterAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddOuterAccount"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddOuterAccountResponse>();
}

/**
 * @summary Adds an external account.
 *
 * @param request AddOuterAccountRequest
 * @return AddOuterAccountResponse
 */
AddOuterAccountResponse Client::addOuterAccount(const AddOuterAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addOuterAccountWithOptions(request, runtime);
}

/**
 * @summary Creates an external skill group.
 *
 * @param request AddSkillGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddSkillGroupResponse
 */
AddSkillGroupResponse Client::addSkillGroupWithOptions(const AddSkillGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddSkillGroup"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddSkillGroupResponse>();
}

/**
 * @summary Creates an external skill group.
 *
 * @param request AddSkillGroupRequest
 * @return AddSkillGroupResponse
 */
AddSkillGroupResponse Client::addSkillGroup(const AddSkillGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addSkillGroupWithOptions(request, runtime);
}

/**
 * @summary Invokes the AiccsSmartCall operation to initiate an intelligent interactive voice response call.
 *
 * @param request AiccsSmartCallRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AiccsSmartCallResponse
 */
AiccsSmartCallResponse Client::aiccsSmartCallWithOptions(const AiccsSmartCallRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActionCodeBreak()) {
    query["ActionCodeBreak"] = request.getActionCodeBreak();
  }

  if (!!request.hasActionCodeTimeBreak()) {
    query["ActionCodeTimeBreak"] = request.getActionCodeTimeBreak();
  }

  if (!!request.hasAsrAlsAmId()) {
    query["AsrAlsAmId"] = request.getAsrAlsAmId();
  }

  if (!!request.hasAsrBaseId()) {
    query["AsrBaseId"] = request.getAsrBaseId();
  }

  if (!!request.hasAsrModelId()) {
    query["AsrModelId"] = request.getAsrModelId();
  }

  if (!!request.hasAsrVocabularyId()) {
    query["AsrVocabularyId"] = request.getAsrVocabularyId();
  }

  if (!!request.hasBackgroundFileCode()) {
    query["BackgroundFileCode"] = request.getBackgroundFileCode();
  }

  if (!!request.hasBackgroundSpeed()) {
    query["BackgroundSpeed"] = request.getBackgroundSpeed();
  }

  if (!!request.hasBackgroundVolume()) {
    query["BackgroundVolume"] = request.getBackgroundVolume();
  }

  if (!!request.hasCalledNumber()) {
    query["CalledNumber"] = request.getCalledNumber();
  }

  if (!!request.hasCalledShowNumber()) {
    query["CalledShowNumber"] = request.getCalledShowNumber();
  }

  if (!!request.hasDynamicId()) {
    query["DynamicId"] = request.getDynamicId();
  }

  if (!!request.hasEarlyMediaAsr()) {
    query["EarlyMediaAsr"] = request.getEarlyMediaAsr();
  }

  if (!!request.hasEnableITN()) {
    query["EnableITN"] = request.getEnableITN();
  }

  if (!!request.hasMuteTime()) {
    query["MuteTime"] = request.getMuteTime();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPauseTime()) {
    query["PauseTime"] = request.getPauseTime();
  }

  if (!!request.hasPlayTimes()) {
    query["PlayTimes"] = request.getPlayTimes();
  }

  if (!!request.hasProdCode()) {
    query["ProdCode"] = request.getProdCode();
  }

  if (!!request.hasRecordFlag()) {
    query["RecordFlag"] = request.getRecordFlag();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSessionTimeout()) {
    query["SessionTimeout"] = request.getSessionTimeout();
  }

  if (!!request.hasSpeed()) {
    query["Speed"] = request.getSpeed();
  }

  if (!!request.hasTtsConf()) {
    query["TtsConf"] = request.getTtsConf();
  }

  if (!!request.hasTtsSpeed()) {
    query["TtsSpeed"] = request.getTtsSpeed();
  }

  if (!!request.hasTtsStyle()) {
    query["TtsStyle"] = request.getTtsStyle();
  }

  if (!!request.hasTtsVolume()) {
    query["TtsVolume"] = request.getTtsVolume();
  }

  if (!!request.hasVoiceCode()) {
    query["VoiceCode"] = request.getVoiceCode();
  }

  if (!!request.hasVoiceCodeParam()) {
    query["VoiceCodeParam"] = request.getVoiceCodeParam();
  }

  if (!!request.hasVolume()) {
    query["Volume"] = request.getVolume();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AiccsSmartCall"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AiccsSmartCallResponse>();
}

/**
 * @summary Invokes the AiccsSmartCall operation to initiate an intelligent interactive voice response call.
 *
 * @param request AiccsSmartCallRequest
 * @return AiccsSmartCallResponse
 */
AiccsSmartCallResponse Client::aiccsSmartCall(const AiccsSmartCallRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return aiccsSmartCallWithOptions(request, runtime);
}

/**
 * @summary Invokes the AiccsSmartCallOperate operation to initiate a specified action during an intelligent outbound call. This operation applies only to scenarios such as parallel transfer to a human agent, where the agent can monitor the man-machine dialogue.
 *
 * @param request AiccsSmartCallOperateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AiccsSmartCallOperateResponse
 */
AiccsSmartCallOperateResponse Client::aiccsSmartCallOperateWithOptions(const AiccsSmartCallOperateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallId()) {
    query["CallId"] = request.getCallId();
  }

  if (!!request.hasCommand()) {
    query["Command"] = request.getCommand();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasParam()) {
    query["Param"] = request.getParam();
  }

  if (!!request.hasProdCode()) {
    query["ProdCode"] = request.getProdCode();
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
    {"action" , "AiccsSmartCallOperate"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AiccsSmartCallOperateResponse>();
}

/**
 * @summary Invokes the AiccsSmartCallOperate operation to initiate a specified action during an intelligent outbound call. This operation applies only to scenarios such as parallel transfer to a human agent, where the agent can monitor the man-machine dialogue.
 *
 * @param request AiccsSmartCallOperateRequest
 * @return AiccsSmartCallOperateResponse
 */
AiccsSmartCallOperateResponse Client::aiccsSmartCallOperate(const AiccsSmartCallOperateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return aiccsSmartCallOperateWithOptions(request, runtime);
}

/**
 * @summary Answers an incoming call.
 *
 * @param request AnswerCallRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AnswerCallResponse
 */
AnswerCallResponse Client::answerCallWithOptions(const AnswerCallRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasCallId()) {
    body["CallId"] = request.getCallId();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasConnectionId()) {
    body["ConnectionId"] = request.getConnectionId();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasJobId()) {
    body["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "AnswerCall"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AnswerCallResponse>();
}

/**
 * @summary Answers an incoming call.
 *
 * @param request AnswerCallRequest
 * @return AnswerCallResponse
 */
AnswerCallResponse Client::answerCall(const AnswerCallRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return answerCallWithOptions(request, runtime);
}

/**
 * @summary Appends task details.
 *
 * @description After you create an intelligent contact robot call task, you can call this operation to append task details.
 * Before you call this operation, make sure that you have a successfully created intelligent contact robot call task.
 * If you do not have a successfully created intelligent contact robot call task, you can click Create Task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page or call the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) operation to create a task.
 * ### Rate limit
 * - Call frequency per user: not limited.
 * - API rate limit: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request AttachTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AttachTaskResponse
 */
AttachTaskResponse Client::attachTaskWithOptions(const AttachTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallString()) {
    query["CallString"] = request.getCallString();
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

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AttachTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AttachTaskResponse>();
}

/**
 * @summary Appends task details.
 *
 * @description After you create an intelligent contact robot call task, you can call this operation to append task details.
 * Before you call this operation, make sure that you have a successfully created intelligent contact robot call task.
 * If you do not have a successfully created intelligent contact robot call task, you can click Create Task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page or call the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) operation to create a task.
 * ### Rate limit
 * - Call frequency per user: not limited.
 * - API rate limit: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request AttachTaskRequest
 * @return AttachTaskResponse
 */
AttachTaskResponse Client::attachTask(const AttachTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return attachTaskWithOptions(request, runtime);
}

/**
 * @summary Creates multiple quality check tasks.
 *
 * @param request BatchCreateQualityProjectsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchCreateQualityProjectsResponse
 */
BatchCreateQualityProjectsResponse Client::batchCreateQualityProjectsWithOptions(const BatchCreateQualityProjectsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAnalysisIds()) {
    query["AnalysisIds"] = request.getAnalysisIds();
  }

  if (!!request.hasChannelTouchType()) {
    query["ChannelTouchType"] = request.getChannelTouchType();
  }

  if (!!request.hasCheckFreqType()) {
    query["CheckFreqType"] = request.getCheckFreqType();
  }

  if (!!request.hasInstanceList()) {
    query["InstanceList"] = request.getInstanceList();
  }

  if (!!request.hasProjectName()) {
    query["ProjectName"] = request.getProjectName();
  }

  if (!!request.hasTimeRangeEnd()) {
    query["TimeRangeEnd"] = request.getTimeRangeEnd();
  }

  if (!!request.hasTimeRangeStart()) {
    query["TimeRangeStart"] = request.getTimeRangeStart();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BatchCreateQualityProjects"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchCreateQualityProjectsResponse>();
}

/**
 * @summary Creates multiple quality check tasks.
 *
 * @param request BatchCreateQualityProjectsRequest
 * @return BatchCreateQualityProjectsResponse
 */
BatchCreateQualityProjectsResponse Client::batchCreateQualityProjects(const BatchCreateQualityProjectsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchCreateQualityProjectsWithOptions(request, runtime);
}

/**
 * @summary Cancels a voice call task. If detail records have entered the pending call queue or are currently being called, they cannot be canceled.
 *
 * @description - You can call this operation to cancel a voice call task. You can also manually cancel the task on the **Voice Call Task Management** > **Manage** > **Execution Records** > **Pending** page.
 * - Before you call this operation, make sure that you have created a voice call task and imported the callee data.
 * - If you do not have an existing voice call task, you can create a task and import callee data on the Voice Call Task Management page, or call the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) and [ImportTaskNumberDatas](https://help.aliyun.com/document_detail/2926815.html) operations to create a task and import callee data.
 * - Canceling a voice call task may affect your business. Proceed with caution.
 *
 * @param tmpReq CancelAiCallDetailsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelAiCallDetailsResponse
 */
CancelAiCallDetailsResponse Client::cancelAiCallDetailsWithOptions(const CancelAiCallDetailsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CancelAiCallDetailsShrinkRequest request = CancelAiCallDetailsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDetailIdList()) {
    request.setDetailIdListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDetailIdList(), "DetailIdList", "json"));
  }

  if (!!tmpReq.hasPhoneNumbers()) {
    request.setPhoneNumbersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPhoneNumbers(), "PhoneNumbers", "json"));
  }

  json query = {};
  if (!!request.hasBatchId()) {
    query["BatchId"] = request.getBatchId();
  }

  if (!!request.hasDetailIdListShrink()) {
    query["DetailIdList"] = request.getDetailIdListShrink();
  }

  if (!!request.hasEncryptionType()) {
    query["EncryptionType"] = request.getEncryptionType();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPhoneNumbersShrink()) {
    query["PhoneNumbers"] = request.getPhoneNumbersShrink();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelAiCallDetails"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelAiCallDetailsResponse>();
}

/**
 * @summary Cancels a voice call task. If detail records have entered the pending call queue or are currently being called, they cannot be canceled.
 *
 * @description - You can call this operation to cancel a voice call task. You can also manually cancel the task on the **Voice Call Task Management** > **Manage** > **Execution Records** > **Pending** page.
 * - Before you call this operation, make sure that you have created a voice call task and imported the callee data.
 * - If you do not have an existing voice call task, you can create a task and import callee data on the Voice Call Task Management page, or call the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) and [ImportTaskNumberDatas](https://help.aliyun.com/document_detail/2926815.html) operations to create a task and import callee data.
 * - Canceling a voice call task may affect your business. Proceed with caution.
 *
 * @param request CancelAiCallDetailsRequest
 * @return CancelAiCallDetailsResponse
 */
CancelAiCallDetailsResponse Client::cancelAiCallDetails(const CancelAiCallDetailsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelAiCallDetailsWithOptions(request, runtime);
}

/**
 * @summary Cancels an intelligent contact robot call task.
 *
 * @description - You can call this operation to cancel an intelligent contact robot call task, or manually cancel the task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page.
 * - After an intelligent contact robot call task is canceled, it cannot be restarted. Proceed with caution.
 * - If you want to pause a task and restart it later, you can manually pause the task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page or call the [StopTask](https://help.aliyun.com/document_detail/2718006.html) operation to pause the task.
 * ### Rate limit
 * - Rate limit per user: None.
 * - API rate limit: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request CancelTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelTaskResponse
 */
CancelTaskResponse Client::cancelTaskWithOptions(const CancelTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelTaskResponse>();
}

/**
 * @summary Cancels an intelligent contact robot call task.
 *
 * @description - You can call this operation to cancel an intelligent contact robot call task, or manually cancel the task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page.
 * - After an intelligent contact robot call task is canceled, it cannot be restarted. Proceed with caution.
 * - If you want to pause a task and restart it later, you can manually pause the task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page or call the [StopTask](https://help.aliyun.com/document_detail/2718006.html) operation to pause the task.
 * ### Rate limit
 * - Rate limit per user: None.
 * - API rate limit: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request CancelTaskRequest
 * @return CancelTaskResponse
 */
CancelTaskResponse Client::cancelTask(const CancelTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelTaskWithOptions(request, runtime);
}

/**
 * @summary Modifies the status of an online customer service agent.
 *
 * @description Currently, you can only change the status of an online customer service agent to offline.
 *
 * @param request ChangeChatAgentStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeChatAgentStatusResponse
 */
ChangeChatAgentStatusResponse Client::changeChatAgentStatusWithOptions(const ChangeChatAgentStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMethod()) {
    body["Method"] = request.getMethod();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ChangeChatAgentStatus"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeChatAgentStatusResponse>();
}

/**
 * @summary Modifies the status of an online customer service agent.
 *
 * @description Currently, you can only change the status of an online customer service agent to offline.
 *
 * @param request ChangeChatAgentStatusRequest
 * @return ChangeChatAgentStatusResponse
 */
ChangeChatAgentStatusResponse Client::changeChatAgentStatus(const ChangeChatAgentStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return changeChatAgentStatusWithOptions(request, runtime);
}

/**
 * @summary Updates the status of a quality inspection task based on the task ID.
 *
 * @param request ChangeQualityProjectStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeQualityProjectStatusResponse
 */
ChangeQualityProjectStatusResponse Client::changeQualityProjectStatusWithOptions(const ChangeQualityProjectStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ChangeQualityProjectStatus"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeQualityProjectStatusResponse>();
}

/**
 * @summary Updates the status of a quality inspection task based on the task ID.
 *
 * @param request ChangeQualityProjectStatusRequest
 * @return ChangeQualityProjectStatusResponse
 */
ChangeQualityProjectStatusResponse Client::changeQualityProjectStatus(const ChangeQualityProjectStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return changeQualityProjectStatusWithOptions(request, runtime);
}

/**
 * @summary Creates an agent account in Cloud Customer Service System and returns the agent ID.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * - You can call [DeleteAgent](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-deleteagent) to delete an agent, or call [UpdateAgent](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-updateagent) to update agent data and manage agents.
 * ### QPS limits
 * - Call frequency per user: Not limited.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request CreateAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgentResponse
 */
CreateAgentResponse Client::createAgentWithOptions(const CreateAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDisplayName()) {
    body["DisplayName"] = request.getDisplayName();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  json bodyFlat = {};
  if (!!request.hasSkillGroupId()) {
    bodyFlat["SkillGroupId"] = request.getSkillGroupId();
  }

  if (!!request.hasSkillGroupIdList()) {
    bodyFlat["SkillGroupIdList"] = request.getSkillGroupIdList();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateAgent"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgentResponse>();
}

/**
 * @summary Creates an agent account in Cloud Customer Service System and returns the agent ID.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * - You can call [DeleteAgent](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-deleteagent) to delete an agent, or call [UpdateAgent](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-updateagent) to update agent data and manage agents.
 * ### QPS limits
 * - Call frequency per user: Not limited.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request CreateAgentRequest
 * @return CreateAgentResponse
 */
CreateAgentResponse Client::createAgent(const CreateAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAgentWithOptions(request, runtime);
}

/**
 * @summary Creates a voice call task.
 *
 * @description Before creating a voice call task, use an agent to perform a test call to ensure that the results meet your requirements.
 *
 * @param tmpReq CreateAiCallTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAiCallTaskResponse
 */
CreateAiCallTaskResponse Client::createAiCallTaskWithOptions(const CreateAiCallTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAiCallTaskShrinkRequest request = CreateAiCallTaskShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCallDay()) {
    request.setCallDayShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCallDay(), "CallDay", "json"));
  }

  if (!!tmpReq.hasCallRetryReason()) {
    request.setCallRetryReasonShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCallRetryReason(), "CallRetryReason", "json"));
  }

  if (!!tmpReq.hasCallTime()) {
    request.setCallTimeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCallTime(), "CallTime", "json"));
  }

  if (!!tmpReq.hasCallableTime()) {
    request.setCallableTimeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCallableTime(), "CallableTime", "json"));
  }

  json query = {};
  if (!!request.hasAgentId()) {
    query["AgentId"] = request.getAgentId();
  }

  if (!!request.hasApplicationCode()) {
    query["ApplicationCode"] = request.getApplicationCode();
  }

  if (!!request.hasCallDayShrink()) {
    query["CallDay"] = request.getCallDayShrink();
  }

  if (!!request.hasCallExpireDate()) {
    query["CallExpireDate"] = request.getCallExpireDate();
  }

  if (!!request.hasCallExpireMinutes()) {
    query["CallExpireMinutes"] = request.getCallExpireMinutes();
  }

  if (!!request.hasCallExpireType()) {
    query["CallExpireType"] = request.getCallExpireType();
  }

  if (!!request.hasCallRetryInterval()) {
    query["CallRetryInterval"] = request.getCallRetryInterval();
  }

  if (!!request.hasCallRetryReasonShrink()) {
    query["CallRetryReason"] = request.getCallRetryReasonShrink();
  }

  if (!!request.hasCallRetryTimes()) {
    query["CallRetryTimes"] = request.getCallRetryTimes();
  }

  if (!!request.hasCallTimeShrink()) {
    query["CallTime"] = request.getCallTimeShrink();
  }

  if (!!request.hasCallableTimeShrink()) {
    query["CallableTime"] = request.getCallableTimeShrink();
  }

  if (!!request.hasLineEncoding()) {
    query["LineEncoding"] = request.getLineEncoding();
  }

  if (!!request.hasLinePhoneNum()) {
    query["LinePhoneNum"] = request.getLinePhoneNum();
  }

  if (!!request.hasMissCallRetry()) {
    query["MissCallRetry"] = request.getMissCallRetry();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPhoneType()) {
    query["PhoneType"] = request.getPhoneType();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSource()) {
    query["Source"] = request.getSource();
  }

  if (!!request.hasStartType()) {
    query["StartType"] = request.getStartType();
  }

  if (!!request.hasTaskCps()) {
    query["TaskCps"] = request.getTaskCps();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  if (!!request.hasTaskStartTime()) {
    query["TaskStartTime"] = request.getTaskStartTime();
  }

  if (!!request.hasVirtualNumber()) {
    query["VirtualNumber"] = request.getVirtualNumber();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAiCallTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAiCallTaskResponse>();
}

/**
 * @summary Creates a voice call task.
 *
 * @description Before creating a voice call task, use an agent to perform a test call to ensure that the results meet your requirements.
 *
 * @param request CreateAiCallTaskRequest
 * @return CreateAiCallTaskResponse
 */
CreateAiCallTaskResponse Client::createAiCallTask(const CreateAiCallTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAiCallTaskWithOptions(request, runtime);
}

/**
 * @summary Creates an intelligent outbound call task. You can specify the task type, task name, caller numbers, and callee number deduplication policy when you create the task.
 *
 * @description - The **Data** parameter in the response of this operation is the task ID.
 * - After you create an intelligent outbound call task, you can call the [UpdateAiOutboundTask](https://help.aliyun.com/document_detail/2718021.html) operation to update the task if needed.
 * ### Rate limit
 * - Rate limit per user: None.
 * - API rate limit: 20 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param tmpReq CreateAiOutboundTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAiOutboundTaskResponse
 */
CreateAiOutboundTaskResponse Client::createAiOutboundTaskWithOptions(const CreateAiOutboundTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAiOutboundTaskShrinkRequest request = CreateAiOutboundTaskShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasOutboundNums()) {
    request.setOutboundNumsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOutboundNums(), "OutboundNums", "json"));
  }

  if (!!tmpReq.hasRecallRule()) {
    request.setRecallRuleShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRecallRule(), "RecallRule", "json"));
  }

  json query = {};
  if (!!request.hasConcurrentRate()) {
    query["ConcurrentRate"] = request.getConcurrentRate();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasExecutionTime()) {
    query["ExecutionTime"] = request.getExecutionTime();
  }

  if (!!request.hasForecastCallRate()) {
    query["ForecastCallRate"] = request.getForecastCallRate();
  }

  if (!!request.hasHandlerId()) {
    query["HandlerId"] = request.getHandlerId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNumRepeated()) {
    query["NumRepeated"] = request.getNumRepeated();
  }

  if (!!request.hasOutboundNumsShrink()) {
    query["OutboundNums"] = request.getOutboundNumsShrink();
  }

  if (!!request.hasRecallRuleShrink()) {
    query["RecallRule"] = request.getRecallRuleShrink();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAiOutboundTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAiOutboundTaskResponse>();
}

/**
 * @summary Creates an intelligent outbound call task. You can specify the task type, task name, caller numbers, and callee number deduplication policy when you create the task.
 *
 * @description - The **Data** parameter in the response of this operation is the task ID.
 * - After you create an intelligent outbound call task, you can call the [UpdateAiOutboundTask](https://help.aliyun.com/document_detail/2718021.html) operation to update the task if needed.
 * ### Rate limit
 * - Rate limit per user: None.
 * - API rate limit: 20 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request CreateAiOutboundTaskRequest
 * @return CreateAiOutboundTaskResponse
 */
CreateAiOutboundTaskResponse Client::createAiOutboundTask(const CreateAiOutboundTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAiOutboundTaskWithOptions(request, runtime);
}

/**
 * @summary Creates a task batch for an intelligent outbound calling task based on the instance ID and task ID so that data under the task can be queried by batch.
 *
 * @description Before you call this operation, confirm the instance ID and task ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Calls per user: 20 calls per second.
 * - API rate limit: 20 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request CreateAiOutboundTaskBatchRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAiOutboundTaskBatchResponse
 */
CreateAiOutboundTaskBatchResponse Client::createAiOutboundTaskBatchWithOptions(const CreateAiOutboundTaskBatchRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAiOutboundTaskBatch"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAiOutboundTaskBatchResponse>();
}

/**
 * @summary Creates a task batch for an intelligent outbound calling task based on the instance ID and task ID so that data under the task can be queried by batch.
 *
 * @description Before you call this operation, confirm the instance ID and task ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Calls per user: 20 calls per second.
 * - API rate limit: 20 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request CreateAiOutboundTaskBatchRequest
 * @return CreateAiOutboundTaskBatchResponse
 */
CreateAiOutboundTaskBatchResponse Client::createAiOutboundTaskBatch(const CreateAiOutboundTaskBatchRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAiOutboundTaskBatchWithOptions(request, runtime);
}

/**
 * @summary Creates department information based on the AICCS instance ID and department name, and returns the department ID upon successful creation.
 *
 * @description - To update department information, call the [UpdateDepartment](https://help.aliyun.com/document_detail/2717977.html) operation.
 * - After you successfully call this operation to create department information, the **Data** response parameter indicates the department ID. To query the department ID later, call the [GetAllDepartment](https://help.aliyun.com/document_detail/2717975.html) operation.
 * ### QPS limit
 * - Calls per second per user: 100.
 * - API calls per second: 100.
 * > Throttling is also triggered if the total number of calls from multiple users exceeds the API rate limit.
 *
 * @param request CreateDepartmentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDepartmentResponse
 */
CreateDepartmentResponse Client::createDepartmentWithOptions(const CreateDepartmentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDepartmentName()) {
    query["DepartmentName"] = request.getDepartmentName();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDepartment"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDepartmentResponse>();
}

/**
 * @summary Creates department information based on the AICCS instance ID and department name, and returns the department ID upon successful creation.
 *
 * @description - To update department information, call the [UpdateDepartment](https://help.aliyun.com/document_detail/2717977.html) operation.
 * - After you successfully call this operation to create department information, the **Data** response parameter indicates the department ID. To query the department ID later, call the [GetAllDepartment](https://help.aliyun.com/document_detail/2717975.html) operation.
 * ### QPS limit
 * - Calls per second per user: 100.
 * - API calls per second: 100.
 * > Throttling is also triggered if the total number of calls from multiple users exceeds the API rate limit.
 *
 * @param request CreateDepartmentRequest
 * @return CreateDepartmentResponse
 */
CreateDepartmentResponse Client::createDepartment(const CreateDepartmentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDepartmentWithOptions(request, runtime);
}

/**
 * @summary Creates an outbound call task.
 *
 * @param request CreateOutboundTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateOutboundTaskResponse
 */
CreateOutboundTaskResponse Client::createOutboundTaskWithOptions(const CreateOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAni()) {
    query["Ani"] = request.getAni();
  }

  if (!!request.hasCallInfos()) {
    query["CallInfos"] = request.getCallInfos();
  }

  if (!!request.hasDepartmentId()) {
    query["DepartmentId"] = request.getDepartmentId();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasExtAttrs()) {
    query["ExtAttrs"] = request.getExtAttrs();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasModel()) {
    query["Model"] = request.getModel();
  }

  if (!!request.hasRetryInterval()) {
    query["RetryInterval"] = request.getRetryInterval();
  }

  if (!!request.hasRetryTime()) {
    query["RetryTime"] = request.getRetryTime();
  }

  if (!!request.hasSkillGroup()) {
    query["SkillGroup"] = request.getSkillGroup();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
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
    {"action" , "CreateOutboundTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateOutboundTaskResponse>();
}

/**
 * @summary Creates an outbound call task.
 *
 * @param request CreateOutboundTaskRequest
 * @return CreateOutboundTaskResponse
 */
CreateOutboundTaskResponse Client::createOutboundTask(const CreateOutboundTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createOutboundTaskWithOptions(request, runtime);
}

/**
 * @summary Creates a quality check task.
 *
 * @param request CreateQualityProjectRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateQualityProjectResponse
 */
CreateQualityProjectResponse Client::createQualityProjectWithOptions(const CreateQualityProjectRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAnalysisIds()) {
    body["AnalysisIds"] = request.getAnalysisIds();
  }

  if (!!request.hasChannelTouchType()) {
    body["ChannelTouchType"] = request.getChannelTouchType();
  }

  if (!!request.hasCheckFreqType()) {
    body["CheckFreqType"] = request.getCheckFreqType();
  }

  if (!!request.hasDepList()) {
    body["DepList"] = request.getDepList();
  }

  if (!!request.hasGroupList()) {
    body["GroupList"] = request.getGroupList();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasProjectName()) {
    body["ProjectName"] = request.getProjectName();
  }

  if (!!request.hasScopeType()) {
    body["ScopeType"] = request.getScopeType();
  }

  if (!!request.hasServicerList()) {
    body["ServicerList"] = request.getServicerList();
  }

  if (!!request.hasTimeRangeEnd()) {
    body["TimeRangeEnd"] = request.getTimeRangeEnd();
  }

  if (!!request.hasTimeRangeStart()) {
    body["TimeRangeStart"] = request.getTimeRangeStart();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateQualityProject"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateQualityProjectResponse>();
}

/**
 * @summary Creates a quality check task.
 *
 * @param request CreateQualityProjectRequest
 * @return CreateQualityProjectResponse
 */
CreateQualityProjectResponse Client::createQualityProject(const CreateQualityProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createQualityProjectWithOptions(request, runtime);
}

/**
 * @summary Creates a quality check rule.
 *
 * @param request CreateQualityRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateQualityRuleResponse
 */
CreateQualityRuleResponse Client::createQualityRuleWithOptions(const CreateQualityRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasKeyWords()) {
    body["KeyWords"] = request.getKeyWords();
  }

  if (!!request.hasMatchType()) {
    body["MatchType"] = request.getMatchType();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasRuleTag()) {
    body["RuleTag"] = request.getRuleTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateQualityRule"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateQualityRuleResponse>();
}

/**
 * @summary Creates a quality check rule.
 *
 * @param request CreateQualityRuleRequest
 * @return CreateQualityRuleResponse
 */
CreateQualityRuleResponse Client::createQualityRule(const CreateQualityRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createQualityRuleWithOptions(request, runtime);
}

/**
 * @summary Creates a skill group based on the skill group name and channel type.
 *
 * @description - You can use this operation to define the display name and description of a skill group. For more information, see [Request parameters](#api-detail-35).
 * - The **Data** parameter returned by this operation is the ID of the created skill group.
 * ### Rate limits
 * - Call frequency per user: Unlimited.
 * - API rate: 1,000 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate, throttling is triggered.
 *
 * @param request CreateSkillGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSkillGroupResponse
 */
CreateSkillGroupResponse Client::createSkillGroupWithOptions(const CreateSkillGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChannelType()) {
    body["ChannelType"] = request.getChannelType();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDepartmentId()) {
    body["DepartmentId"] = request.getDepartmentId();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["DisplayName"] = request.getDisplayName();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasSkillGroupName()) {
    body["SkillGroupName"] = request.getSkillGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateSkillGroup"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSkillGroupResponse>();
}

/**
 * @summary Creates a skill group based on the skill group name and channel type.
 *
 * @description - You can use this operation to define the display name and description of a skill group. For more information, see [Request parameters](#api-detail-35).
 * - The **Data** parameter returned by this operation is the ID of the created skill group.
 * ### Rate limits
 * - Call frequency per user: Unlimited.
 * - API rate: 1,000 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate, throttling is triggered.
 *
 * @param request CreateSkillGroupRequest
 * @return CreateSkillGroupResponse
 */
CreateSkillGroupResponse Client::createSkillGroup(const CreateSkillGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSkillGroupWithOptions(request, runtime);
}

/**
 * @summary Creates an outbound call task for the Artificial Intelligence Cloud Call Service chatbot.
 *
 * @description - You can call this operation to create a task, or go to the **Artificial Intelligence Cloud Call Service console** > **Intelligent Outbound Chatbot (Standard Edition)** > [Task Management](https://aiccs.console.aliyun.com/job/list) and click **Create Task**.
 * - After you call this operation, the **Data** response parameter returns the unique task ID of the chatbot outbound call task.
 * ### QPS limits
 * - Call frequency per user: Not limited.
 * - API frequency: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request CreateTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTaskResponse
 */
CreateTaskResponse Client::createTaskWithOptions(const CreateTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallString()) {
    query["CallString"] = request.getCallString();
  }

  if (!!request.hasCallStringType()) {
    query["CallStringType"] = request.getCallStringType();
  }

  if (!!request.hasCaller()) {
    query["Caller"] = request.getCaller();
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

  if (!!request.hasRetryCount()) {
    query["RetryCount"] = request.getRetryCount();
  }

  if (!!request.hasRetryFlag()) {
    query["RetryFlag"] = request.getRetryFlag();
  }

  if (!!request.hasRetryInterval()) {
    query["RetryInterval"] = request.getRetryInterval();
  }

  if (!!request.hasRetryStatusCode()) {
    query["RetryStatusCode"] = request.getRetryStatusCode();
  }

  if (!!request.hasRobotId()) {
    query["RobotId"] = request.getRobotId();
  }

  if (!!request.hasSeatCount()) {
    query["SeatCount"] = request.getSeatCount();
  }

  if (!!request.hasStartNow()) {
    query["StartNow"] = request.getStartNow();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  if (!!request.hasWorkDay()) {
    query["WorkDay"] = request.getWorkDay();
  }

  if (!!request.hasWorkTimeList()) {
    query["WorkTimeList"] = request.getWorkTimeList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTaskResponse>();
}

/**
 * @summary Creates an outbound call task for the Artificial Intelligence Cloud Call Service chatbot.
 *
 * @description - You can call this operation to create a task, or go to the **Artificial Intelligence Cloud Call Service console** > **Intelligent Outbound Chatbot (Standard Edition)** > [Task Management](https://aiccs.console.aliyun.com/job/list) and click **Create Task**.
 * - After you call this operation, the **Data** response parameter returns the unique task ID of the chatbot outbound call task.
 * ### QPS limits
 * - Call frequency per user: Not limited.
 * - API frequency: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request CreateTaskRequest
 * @return CreateTaskResponse
 */
CreateTaskResponse Client::createTask(const CreateTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createTaskWithOptions(request, runtime);
}

/**
 * @summary Creates an agent for passwordless logon to the Cloud Customer Service System based on a user account.
 *
 * @param request CreateThirdSsoAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateThirdSsoAgentResponse
 */
CreateThirdSsoAgentResponse Client::createThirdSsoAgentWithOptions(const CreateThirdSsoAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountId()) {
    body["AccountId"] = request.getAccountId();
  }

  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasClientId()) {
    body["ClientId"] = request.getClientId();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDisplayName()) {
    body["DisplayName"] = request.getDisplayName();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  json bodyFlat = {};
  if (!!request.hasRoleIds()) {
    bodyFlat["RoleIds"] = request.getRoleIds();
  }

  if (!!request.hasSkillGroupIds()) {
    bodyFlat["SkillGroupIds"] = request.getSkillGroupIds();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateThirdSsoAgent"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateThirdSsoAgentResponse>();
}

/**
 * @summary Creates an agent for passwordless logon to the Cloud Customer Service System based on a user account.
 *
 * @param request CreateThirdSsoAgentRequest
 * @return CreateThirdSsoAgentResponse
 */
CreateThirdSsoAgentResponse Client::createThirdSsoAgent(const CreateThirdSsoAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createThirdSsoAgentWithOptions(request, runtime);
}

/**
 * @summary Deletes an agent account in the Xixi Cloud Customer Service System based on the instance ID and agent account name.
 *
 * @description - Before deleting an agent account, verify the agent account name and instance ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
 * - If you delete an agent account by mistake, you can call the [CreateAgent](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-createagent) operation to recreate the agent account.
 * > If you add the account again after it is deleted, the agent ID remains unchanged.
 * ### QPS limits
 * - Call frequency per user: Not limited.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request DeleteAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAgentResponse
 */
DeleteAgentResponse Client::deleteAgentWithOptions(const DeleteAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAgent"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAgentResponse>();
}

/**
 * @summary Deletes an agent account in the Xixi Cloud Customer Service System based on the instance ID and agent account name.
 *
 * @description - Before deleting an agent account, verify the agent account name and instance ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
 * - If you delete an agent account by mistake, you can call the [CreateAgent](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-createagent) operation to recreate the agent account.
 * > If you add the account again after it is deleted, the agent ID remains unchanged.
 * ### QPS limits
 * - Call frequency per user: Not limited.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request DeleteAgentRequest
 * @return DeleteAgentResponse
 */
DeleteAgentResponse Client::deleteAgent(const DeleteAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAgentWithOptions(request, runtime);
}

/**
 * @summary Deletes an AI outbound call task based on the instance ID and task ID. After the task is deleted, it cannot be retrieved when you query the list of outbound call tasks.
 *
 * @description >Notice: Deletion is a sensitive operation. Proceed with caution.
 * - Before deletion, confirm the ID and information of the task to be deleted. You can call the [GetAiOutboundTaskList](https://help.aliyun.com/document_detail/2718026.html) operation to view the list of outbound call tasks and confirm the task name, description, and corresponding task ID.
 * - To recreate an AI outbound call task, call the [CreateAiOutboundTask](https://help.aliyun.com/document_detail/312260.html) operation.
 * ### QPS limits
 * - Call frequency per user: 20 calls per second.
 * - API rate limit: 20 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request DeleteAiOutboundTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAiOutboundTaskResponse
 */
DeleteAiOutboundTaskResponse Client::deleteAiOutboundTaskWithOptions(const DeleteAiOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAiOutboundTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAiOutboundTaskResponse>();
}

/**
 * @summary Deletes an AI outbound call task based on the instance ID and task ID. After the task is deleted, it cannot be retrieved when you query the list of outbound call tasks.
 *
 * @description >Notice: Deletion is a sensitive operation. Proceed with caution.
 * - Before deletion, confirm the ID and information of the task to be deleted. You can call the [GetAiOutboundTaskList](https://help.aliyun.com/document_detail/2718026.html) operation to view the list of outbound call tasks and confirm the task name, description, and corresponding task ID.
 * - To recreate an AI outbound call task, call the [CreateAiOutboundTask](https://help.aliyun.com/document_detail/312260.html) operation.
 * ### QPS limits
 * - Call frequency per user: 20 calls per second.
 * - API rate limit: 20 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request DeleteAiOutboundTaskRequest
 * @return DeleteAiOutboundTaskResponse
 */
DeleteAiOutboundTaskResponse Client::deleteAiOutboundTask(const DeleteAiOutboundTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAiOutboundTaskWithOptions(request, runtime);
}

/**
 * @summary Deletes department information based on the AICCS instance ID and department ID.
 *
 * @description - Deletion is a sensitive operation. Proceed with caution.
 * - Before calling this operation, confirm the AICCS instance ID and department ID. Refer to the instructions in the [request parameters](#api-detail-35) section to obtain them.
 * - If you accidentally delete department information, you can call the [CreateDepartment](https://help.aliyun.com/document_detail/2717974.html) operation to recreate it.
 * ### QPS limits
 * - Rate limit per user: 100 calls per second.
 * - API rate limit: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request DeleteDepartmentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDepartmentResponse
 */
DeleteDepartmentResponse Client::deleteDepartmentWithOptions(const DeleteDepartmentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDepartmentId()) {
    query["DepartmentId"] = request.getDepartmentId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDepartment"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDepartmentResponse>();
}

/**
 * @summary Deletes department information based on the AICCS instance ID and department ID.
 *
 * @description - Deletion is a sensitive operation. Proceed with caution.
 * - Before calling this operation, confirm the AICCS instance ID and department ID. Refer to the instructions in the [request parameters](#api-detail-35) section to obtain them.
 * - If you accidentally delete department information, you can call the [CreateDepartment](https://help.aliyun.com/document_detail/2717974.html) operation to recreate it.
 * ### QPS limits
 * - Rate limit per user: 100 calls per second.
 * - API rate limit: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request DeleteDepartmentRequest
 * @return DeleteDepartmentResponse
 */
DeleteDepartmentResponse Client::deleteDepartment(const DeleteDepartmentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDepartmentWithOptions(request, runtime);
}

/**
 * @summary Deletes a configured hotline number.
 *
 * @param request DeleteHotlineNumberRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteHotlineNumberResponse
 */
DeleteHotlineNumberResponse Client::deleteHotlineNumberWithOptions(const DeleteHotlineNumberRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasHotlineNumber()) {
    body["HotlineNumber"] = request.getHotlineNumber();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteHotlineNumber"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteHotlineNumberResponse>();
}

/**
 * @summary Deletes a configured hotline number.
 *
 * @param request DeleteHotlineNumberRequest
 * @return DeleteHotlineNumberResponse
 */
DeleteHotlineNumberResponse Client::deleteHotlineNumber(const DeleteHotlineNumberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteHotlineNumberWithOptions(request, runtime);
}

/**
 * @summary Deletes an outbound task by outbound task ID.
 *
 * @param request DeleteOutboundTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteOutboundTaskResponse
 */
DeleteOutboundTaskResponse Client::deleteOutboundTaskWithOptions(const DeleteOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasOutboundTaskId()) {
    query["OutboundTaskId"] = request.getOutboundTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteOutboundTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteOutboundTaskResponse>();
}

/**
 * @summary Deletes an outbound task by outbound task ID.
 *
 * @param request DeleteOutboundTaskRequest
 * @return DeleteOutboundTaskResponse
 */
DeleteOutboundTaskResponse Client::deleteOutboundTask(const DeleteOutboundTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteOutboundTaskWithOptions(request, runtime);
}

/**
 * @summary Deletes an external account based on the external account ID.
 *
 * @param request DeleteOuterAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteOuterAccountResponse
 */
DeleteOuterAccountResponse Client::deleteOuterAccountWithOptions(const DeleteOuterAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteOuterAccount"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteOuterAccountResponse>();
}

/**
 * @summary Deletes an external account based on the external account ID.
 *
 * @param request DeleteOuterAccountRequest
 * @return DeleteOuterAccountResponse
 */
DeleteOuterAccountResponse Client::deleteOuterAccount(const DeleteOuterAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteOuterAccountWithOptions(request, runtime);
}

/**
 * @summary Deletes a quality inspection task by task ID.
 *
 * @param request DeleteQualityProjectRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteQualityProjectResponse
 */
DeleteQualityProjectResponse Client::deleteQualityProjectWithOptions(const DeleteQualityProjectRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteQualityProject"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteQualityProjectResponse>();
}

/**
 * @summary Deletes a quality inspection task by task ID.
 *
 * @param request DeleteQualityProjectRequest
 * @return DeleteQualityProjectResponse
 */
DeleteQualityProjectResponse Client::deleteQualityProject(const DeleteQualityProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteQualityProjectWithOptions(request, runtime);
}

/**
 * @summary Deletes a quality check rule based on the rule ID.
 *
 * @param request DeleteQualityRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteQualityRuleResponse
 */
DeleteQualityRuleResponse Client::deleteQualityRuleWithOptions(const DeleteQualityRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteQualityRule"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteQualityRuleResponse>();
}

/**
 * @summary Deletes a quality check rule based on the rule ID.
 *
 * @param request DeleteQualityRuleRequest
 * @return DeleteQualityRuleResponse
 */
DeleteQualityRuleResponse Client::deleteQualityRule(const DeleteQualityRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteQualityRuleWithOptions(request, runtime);
}

/**
 * @summary Deletes an external skill group by skill group ID and channel type.
 *
 * @param request DeleteSkillGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSkillGroupResponse
 */
DeleteSkillGroupResponse Client::deleteSkillGroupWithOptions(const DeleteSkillGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSkillGroup"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSkillGroupResponse>();
}

/**
 * @summary Deletes an external skill group by skill group ID and channel type.
 *
 * @param request DeleteSkillGroupRequest
 * @return DeleteSkillGroupResponse
 */
DeleteSkillGroupResponse Client::deleteSkillGroup(const DeleteSkillGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSkillGroupWithOptions(request, runtime);
}

/**
 * @summary Invoke the DescribeRecordData API to retrieve call information.
 *
 * @param request DescribeRecordDataRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRecordDataResponse
 */
DescribeRecordDataResponse Client::describeRecordDataWithOptions(const DescribeRecordDataRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountId()) {
    query["AccountId"] = request.getAccountId();
  }

  if (!!request.hasAccountType()) {
    query["AccountType"] = request.getAccountType();
  }

  if (!!request.hasAcid()) {
    query["Acid"] = request.getAcid();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasProdCode()) {
    query["ProdCode"] = request.getProdCode();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSecLevel()) {
    query["SecLevel"] = request.getSecLevel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRecordData"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRecordDataResponse>();
}

/**
 * @summary Invoke the DescribeRecordData API to retrieve call information.
 *
 * @param request DescribeRecordDataRequest
 * @return DescribeRecordDataResponse
 */
DescribeRecordDataResponse Client::describeRecordData(const DescribeRecordDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRecordDataWithOptions(request, runtime);
}

/**
 * @summary Modifies a quality inspection project.
 *
 * @param request EditQualityProjectRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EditQualityProjectResponse
 */
EditQualityProjectResponse Client::editQualityProjectWithOptions(const EditQualityProjectRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAnalysisIds()) {
    query["AnalysisIds"] = request.getAnalysisIds();
  }

  if (!!request.hasChannelTouchType()) {
    query["ChannelTouchType"] = request.getChannelTouchType();
  }

  if (!!request.hasCheckFreqType()) {
    query["CheckFreqType"] = request.getCheckFreqType();
  }

  if (!!request.hasDepList()) {
    query["DepList"] = request.getDepList();
  }

  if (!!request.hasGroupList()) {
    query["GroupList"] = request.getGroupList();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  if (!!request.hasProjectVersion()) {
    query["ProjectVersion"] = request.getProjectVersion();
  }

  if (!!request.hasScopeType()) {
    query["ScopeType"] = request.getScopeType();
  }

  if (!!request.hasServicerList()) {
    query["ServicerList"] = request.getServicerList();
  }

  if (!!request.hasTimeRangeEnd()) {
    query["TimeRangeEnd"] = request.getTimeRangeEnd();
  }

  if (!!request.hasTimeRangeStart()) {
    query["TimeRangeStart"] = request.getTimeRangeStart();
  }

  json body = {};
  if (!!request.hasProjectName()) {
    body["ProjectName"] = request.getProjectName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "EditQualityProject"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EditQualityProjectResponse>();
}

/**
 * @summary Modifies a quality inspection project.
 *
 * @param request EditQualityProjectRequest
 * @return EditQualityProjectResponse
 */
EditQualityProjectResponse Client::editQualityProject(const EditQualityProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return editQualityProjectWithOptions(request, runtime);
}

/**
 * @summary Modifies a quality check rule based on the quality check rule ID.
 *
 * @param request EditQualityRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EditQualityRuleResponse
 */
EditQualityRuleResponse Client::editQualityRuleWithOptions(const EditQualityRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasKeyWords()) {
    body["KeyWords"] = request.getKeyWords();
  }

  if (!!request.hasMatchType()) {
    body["MatchType"] = request.getMatchType();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasQualityRuleId()) {
    body["QualityRuleId"] = request.getQualityRuleId();
  }

  if (!!request.hasRuleTag()) {
    body["RuleTag"] = request.getRuleTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "EditQualityRule"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EditQualityRuleResponse>();
}

/**
 * @summary Modifies a quality check rule based on the quality check rule ID.
 *
 * @param request EditQualityRuleRequest
 * @return EditQualityRuleResponse
 */
EditQualityRuleResponse Client::editQualityRule(const EditQualityRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return editQualityRuleWithOptions(request, runtime);
}

/**
 * @summary Modifies a quality check rule tag based on the tag ID.
 *
 * @param request EditQualityRuleTagRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EditQualityRuleTagResponse
 */
EditQualityRuleTagResponse Client::editQualityRuleTagWithOptions(const EditQualityRuleTagRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAnalysisTypes()) {
    query["AnalysisTypes"] = request.getAnalysisTypes();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EditQualityRuleTag"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EditQualityRuleTagResponse>();
}

/**
 * @summary Modifies a quality check rule tag based on the tag ID.
 *
 * @param request EditQualityRuleTagRequest
 * @return EditQualityRuleTagResponse
 */
EditQualityRuleTagResponse Client::editQualityRuleTag(const EditQualityRuleTagRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return editQualityRuleTagWithOptions(request, runtime);
}

/**
 * @summary Encrypts the mobile phone number of a user.
 *
 * @param request EncryptPhoneNumRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EncryptPhoneNumResponse
 */
EncryptPhoneNumResponse Client::encryptPhoneNumWithOptions(const EncryptPhoneNumRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EncryptPhoneNum"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EncryptPhoneNumResponse>();
}

/**
 * @summary Encrypts the mobile phone number of a user.
 *
 * @param request EncryptPhoneNumRequest
 * @return EncryptPhoneNumResponse
 */
EncryptPhoneNumResponse Client::encryptPhoneNum(const EncryptPhoneNumRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return encryptPhoneNumWithOptions(request, runtime);
}

/**
 * @summary Retrieves or resumes a call.
 *
 * @param request FetchCallRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FetchCallResponse
 */
FetchCallResponse Client::fetchCallWithOptions(const FetchCallRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasCallId()) {
    body["CallId"] = request.getCallId();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasConnectionId()) {
    body["ConnectionId"] = request.getConnectionId();
  }

  if (!!request.hasHoldConnectionId()) {
    body["HoldConnectionId"] = request.getHoldConnectionId();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasJobId()) {
    body["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "FetchCall"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FetchCallResponse>();
}

/**
 * @summary Retrieves or resumes a call.
 *
 * @param request FetchCallRequest
 * @return FetchCallResponse
 */
FetchCallResponse Client::fetchCall(const FetchCallRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return fetchCallWithOptions(request, runtime);
}

/**
 * @summary Ends a hotline service based on the instance ID and agent account name.
 *
 * @description ### QPS limit
 * - Per-user call frequency: not throttled.
 * - API frequency: 100 calls per second.
 * > If the total calls from multiple users exceed the API frequency, throttling is also triggered.
 *
 * @param request FinishHotlineServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FinishHotlineServiceResponse
 */
FinishHotlineServiceResponse Client::finishHotlineServiceWithOptions(const FinishHotlineServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "FinishHotlineService"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FinishHotlineServiceResponse>();
}

/**
 * @summary Ends a hotline service based on the instance ID and agent account name.
 *
 * @description ### QPS limit
 * - Per-user call frequency: not throttled.
 * - API frequency: 100 calls per second.
 * > If the total calls from multiple users exceed the API frequency, throttling is also triggered.
 *
 * @param request FinishHotlineServiceRequest
 * @return FinishHotlineServiceResponse
 */
FinishHotlineServiceResponse Client::finishHotlineService(const FinishHotlineServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return finishHotlineServiceWithOptions(request, runtime);
}

/**
 * @summary Generates a message channel access signature based on the AICCS instance ID and the agent account name.
 *
 * @description - You can call this operation to generate a message channel access signature. The **Data** parameter in the response is the MessageBox message channel signature code. 
 * - Before calling this operation, confirm the AICCS instance ID. Refer to the instructions in the [request parameters](#api-detail-35) section to obtain the ID.
 * ### QPS limits
 * - Call frequency per user: Not throttled.
 * - API frequency: 100 calls per second.
 * > Throttling is also triggered if the total number of calls from multiple users exceeds the API frequency limit.
 *
 * @param request GenerateWebSocketSignRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateWebSocketSignResponse
 */
GenerateWebSocketSignResponse Client::generateWebSocketSignWithOptions(const GenerateWebSocketSignRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GenerateWebSocketSign"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GenerateWebSocketSignResponse>();
}

/**
 * @summary Generates a message channel access signature based on the AICCS instance ID and the agent account name.
 *
 * @description - You can call this operation to generate a message channel access signature. The **Data** parameter in the response is the MessageBox message channel signature code. 
 * - Before calling this operation, confirm the AICCS instance ID. Refer to the instructions in the [request parameters](#api-detail-35) section to obtain the ID.
 * ### QPS limits
 * - Call frequency per user: Not throttled.
 * - API frequency: 100 calls per second.
 * > Throttling is also triggered if the total number of calls from multiple users exceeds the API frequency limit.
 *
 * @param request GenerateWebSocketSignRequest
 * @return GenerateWebSocketSignResponse
 */
GenerateWebSocketSignResponse Client::generateWebSocketSign(const GenerateWebSocketSignRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return generateWebSocketSignWithOptions(request, runtime);
}

/**
 * @summary Query agent information in the Cloud Customer Service System by instance ID and agent account name, such as agent ID.
 *
 * @description - Before invoking this API, confirm the AICCS instance information and the agent account name. For guidance on how to obtain these details, refer to the instructions in [Request Parameters](#api-detail-35).
 * - Deleted agents can also be queried. Check the **Status** parameter in the response. If its value is 2, it indicates that the agent has been deleted.
 * ### queries per second (QPS) Limit
 * - Per-user invocation frequency: No Rate Limiting.
 * - API frequency: 100 times/second.
 * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
 *
 * @param request GetAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentResponse
 */
GetAgentResponse Client::getAgentWithOptions(const GetAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgent"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentResponse>();
}

/**
 * @summary Query agent information in the Cloud Customer Service System by instance ID and agent account name, such as agent ID.
 *
 * @description - Before invoking this API, confirm the AICCS instance information and the agent account name. For guidance on how to obtain these details, refer to the instructions in [Request Parameters](#api-detail-35).
 * - Deleted agents can also be queried. Check the **Status** parameter in the response. If its value is 2, it indicates that the agent has been deleted.
 * ### queries per second (QPS) Limit
 * - Per-user invocation frequency: No Rate Limiting.
 * - API frequency: 100 times/second.
 * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
 *
 * @param request GetAgentRequest
 * @return GetAgentResponse
 */
GetAgentResponse Client::getAgent(const GetAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgentWithOptions(request, runtime);
}

/**
 * @summary Obtain the agent-level status metrics under hotline monitoring. Supports queries by instance, time range, agent, and department group.
 *
 * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
 * - If you need to provide agent or department information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
 * ### Queries per second (QPS) limit
 * - Per-user invocation frequency: 100 times per second.  
 * - API-wide invocation frequency: 100 times per second.
 * > If the total invocations from multiple users exceed the API-wide frequency limit, throttling will be triggered.
 *
 * @param tmpReq GetAgentBasisStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentBasisStatusResponse
 */
GetAgentBasisStatusResponse Client::getAgentBasisStatusWithOptions(const GetAgentBasisStatusRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetAgentBasisStatusShrinkRequest request = GetAgentBasisStatusShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAgentIds()) {
    request.setAgentIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAgentIds(), "AgentIds", "simple"));
  }

  if (!!tmpReq.hasDepIds()) {
    request.setDepIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDepIds(), "DepIds", "simple"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentBasisStatus"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentBasisStatusResponse>();
}

/**
 * @summary Obtain the agent-level status metrics under hotline monitoring. Supports queries by instance, time range, agent, and department group.
 *
 * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
 * - If you need to provide agent or department information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
 * ### Queries per second (QPS) limit
 * - Per-user invocation frequency: 100 times per second.  
 * - API-wide invocation frequency: 100 times per second.
 * > If the total invocations from multiple users exceed the API-wide frequency limit, throttling will be triggered.
 *
 * @param request GetAgentBasisStatusRequest
 * @return GetAgentBasisStatusResponse
 */
GetAgentBasisStatusResponse Client::getAgentBasisStatus(const GetAgentBasisStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgentBasisStatusWithOptions(request, runtime);
}

/**
 * @summary Retrieves agent information by agent ID.
 *
 * @param request GetAgentByIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentByIdResponse
 */
GetAgentByIdResponse Client::getAgentByIdWithOptions(const GetAgentByIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["AgentId"] = request.getAgentId();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetAgentById"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentByIdResponse>();
}

/**
 * @summary Retrieves agent information by agent ID.
 *
 * @param request GetAgentByIdRequest
 * @return GetAgentByIdResponse
 */
GetAgentByIdResponse Client::getAgentById(const GetAgentByIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgentByIdWithOptions(request, runtime);
}

/**
 * @summary Retrieve the summary data of hotline agent details under hotline reports. Supports queries by instance, time range, agent, and department group.
 *
 * @description - Before you invoke this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
 * - If you need to provide agent or department information, refer to the instructions in the [Request Parameters](#api-detail-35) section.
 * ### Queries per second (QPS) limits
 * - Per-user invocation frequency: 100 times per second.  
 * - API-wide invocation frequency: 100 times per second.  
 * > If the total invocations from multiple users exceed the API-wide frequency limit, throttling will be triggered.
 *
 * @param tmpReq GetAgentDetailReportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentDetailReportResponse
 */
GetAgentDetailReportResponse Client::getAgentDetailReportWithOptions(const GetAgentDetailReportRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetAgentDetailReportShrinkRequest request = GetAgentDetailReportShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAgentIds()) {
    request.setAgentIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAgentIds(), "AgentIds", "simple"));
  }

  if (!!tmpReq.hasDepIds()) {
    request.setDepIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDepIds(), "DepIds", "simple"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentDetailReport"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentDetailReportResponse>();
}

/**
 * @summary Retrieve the summary data of hotline agent details under hotline reports. Supports queries by instance, time range, agent, and department group.
 *
 * @description - Before you invoke this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
 * - If you need to provide agent or department information, refer to the instructions in the [Request Parameters](#api-detail-35) section.
 * ### Queries per second (QPS) limits
 * - Per-user invocation frequency: 100 times per second.  
 * - API-wide invocation frequency: 100 times per second.  
 * > If the total invocations from multiple users exceed the API-wide frequency limit, throttling will be triggered.
 *
 * @param request GetAgentDetailReportRequest
 * @return GetAgentDetailReportResponse
 */
GetAgentDetailReportResponse Client::getAgentDetailReport(const GetAgentDetailReportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgentDetailReportWithOptions(request, runtime);
}

/**
 * @summary Retrieves real-time details of agents grouped by instance, department, and skill group.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify department and skill group information, refer to the instructions in the [request parameters](#api-detail-35) section.
 * ### Rate limit
 * - Rate limit per user: None.
 * - API rate limit: 10 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request GetAgentIndexRealTimeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentIndexRealTimeResponse
 */
GetAgentIndexRealTimeResponse Client::getAgentIndexRealTimeWithOptions(const GetAgentIndexRealTimeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasDepIds()) {
    query["DepIds"] = request.getDepIds();
  }

  if (!!request.hasGroupIds()) {
    query["GroupIds"] = request.getGroupIds();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentIndexRealTime"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentIndexRealTimeResponse>();
}

/**
 * @summary Retrieves real-time details of agents grouped by instance, department, and skill group.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify department and skill group information, refer to the instructions in the [request parameters](#api-detail-35) section.
 * ### Rate limit
 * - Rate limit per user: None.
 * - API rate limit: 10 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request GetAgentIndexRealTimeRequest
 * @return GetAgentIndexRealTimeResponse
 */
GetAgentIndexRealTimeResponse Client::getAgentIndexRealTime(const GetAgentIndexRealTimeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgentIndexRealTimeWithOptions(request, runtime);
}

/**
 * @summary Obtain the agent service status metrics from online reports. Supports queries by instance, time range, agent, and department group.
 *
 * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
 * - If you need to provide agent or department information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
 * ### Queries per second (QPS) limits
 * - Per-user invocation frequency: 100 queries per second.
 * - API-wide invocation frequency: 100 queries per second.
 * > Throttling is triggered if the total invocations from multiple users exceed the API-wide frequency limit.
 *
 * @param tmpReq GetAgentServiceStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentServiceStatusResponse
 */
GetAgentServiceStatusResponse Client::getAgentServiceStatusWithOptions(const GetAgentServiceStatusRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetAgentServiceStatusShrinkRequest request = GetAgentServiceStatusShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAgentIds()) {
    request.setAgentIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAgentIds(), "AgentIds", "simple"));
  }

  if (!!tmpReq.hasDepIds()) {
    request.setDepIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDepIds(), "DepIds", "simple"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentServiceStatus"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentServiceStatusResponse>();
}

/**
 * @summary Obtain the agent service status metrics from online reports. Supports queries by instance, time range, agent, and department group.
 *
 * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
 * - If you need to provide agent or department information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
 * ### Queries per second (QPS) limits
 * - Per-user invocation frequency: 100 queries per second.
 * - API-wide invocation frequency: 100 queries per second.
 * > Throttling is triggered if the total invocations from multiple users exceed the API-wide frequency limit.
 *
 * @param request GetAgentServiceStatusRequest
 * @return GetAgentServiceStatusResponse
 */
GetAgentServiceStatusResponse Client::getAgentServiceStatus(const GetAgentServiceStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgentServiceStatusWithOptions(request, runtime);
}

/**
 * @summary Retrieves agent-level statistics for hotline monitoring. Supports querying by instance, time range, agent, and department grouping.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify agent or department information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limit
 * - Call frequency per user: 100 calls per second.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param tmpReq GetAgentStatisticsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentStatisticsResponse
 */
GetAgentStatisticsResponse Client::getAgentStatisticsWithOptions(const GetAgentStatisticsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetAgentStatisticsShrinkRequest request = GetAgentStatisticsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAgentIds()) {
    request.setAgentIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAgentIds(), "AgentIds", "simple"));
  }

  if (!!tmpReq.hasDepIds()) {
    request.setDepIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDepIds(), "DepIds", "simple"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentStatistics"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentStatisticsResponse>();
}

/**
 * @summary Retrieves agent-level statistics for hotline monitoring. Supports querying by instance, time range, agent, and department grouping.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify agent or department information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limit
 * - Call frequency per user: 100 calls per second.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request GetAgentStatisticsRequest
 * @return GetAgentStatisticsResponse
 */
GetAgentStatisticsResponse Client::getAgentStatistics(const GetAgentStatisticsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgentStatisticsWithOptions(request, runtime);
}

/**
 * @summary Query the business information associated with this call by instance ID and session ID.
 *
 * @description ### Queries per second (QPS) limits
 * - Call frequency per user: 100 times/second.
 * - API call frequency: 100 times/second.
 * > If the total calls from multiple users exceed the API frequency limit, throttling will be triggered.
 *
 * @param request GetAiOutboundTaskBizDataRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiOutboundTaskBizDataResponse
 */
GetAiOutboundTaskBizDataResponse Client::getAiOutboundTaskBizDataWithOptions(const GetAiOutboundTaskBizDataRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiOutboundTaskBizData"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiOutboundTaskBizDataResponse>();
}

/**
 * @summary Query the business information associated with this call by instance ID and session ID.
 *
 * @description ### Queries per second (QPS) limits
 * - Call frequency per user: 100 times/second.
 * - API call frequency: 100 times/second.
 * > If the total calls from multiple users exceed the API frequency limit, throttling will be triggered.
 *
 * @param request GetAiOutboundTaskBizDataRequest
 * @return GetAiOutboundTaskBizDataResponse
 */
GetAiOutboundTaskBizDataResponse Client::getAiOutboundTaskBizData(const GetAiOutboundTaskBizDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAiOutboundTaskBizDataWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of an outbound call task based on the instance ID and task ID.
 *
 * @description The outbound call task details include the task ID, task status, task type, outbound caller number, callee number deduplication policy, and other information. For more information, see [Response elements](#api-detail-40).
 * ### QPS limit
 * - Per-user call rate: 100 calls per second.
 * - API call rate: 100 calls per second.
 * > If the total calls from multiple users exceed the API call rate, throttling is triggered.
 *
 * @param request GetAiOutboundTaskDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiOutboundTaskDetailResponse
 */
GetAiOutboundTaskDetailResponse Client::getAiOutboundTaskDetailWithOptions(const GetAiOutboundTaskDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiOutboundTaskDetail"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiOutboundTaskDetailResponse>();
}

/**
 * @summary Retrieves the details of an outbound call task based on the instance ID and task ID.
 *
 * @description The outbound call task details include the task ID, task status, task type, outbound caller number, callee number deduplication policy, and other information. For more information, see [Response elements](#api-detail-40).
 * ### QPS limit
 * - Per-user call rate: 100 calls per second.
 * - API call rate: 100 calls per second.
 * > If the total calls from multiple users exceed the API call rate, throttling is triggered.
 *
 * @param request GetAiOutboundTaskDetailRequest
 * @return GetAiOutboundTaskDetailResponse
 */
GetAiOutboundTaskDetailResponse Client::getAiOutboundTaskDetail(const GetAiOutboundTaskDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAiOutboundTaskDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the execution details of a task based on the instance ID and task ID.
 *
 * @description The task execution details include information such as the total number of tasks, task batches, outbound call numbers and their corresponding call counts, and execution statuses.
 * ### QPS limits
 * - Call frequency per user: 100 calls per second.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request GetAiOutboundTaskExecDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiOutboundTaskExecDetailResponse
 */
GetAiOutboundTaskExecDetailResponse Client::getAiOutboundTaskExecDetailWithOptions(const GetAiOutboundTaskExecDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiOutboundTaskExecDetail"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiOutboundTaskExecDetailResponse>();
}

/**
 * @summary Queries the execution details of a task based on the instance ID and task ID.
 *
 * @description The task execution details include information such as the total number of tasks, task batches, outbound call numbers and their corresponding call counts, and execution statuses.
 * ### QPS limits
 * - Call frequency per user: 100 calls per second.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request GetAiOutboundTaskExecDetailRequest
 * @return GetAiOutboundTaskExecDetailResponse
 */
GetAiOutboundTaskExecDetailResponse Client::getAiOutboundTaskExecDetail(const GetAiOutboundTaskExecDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAiOutboundTaskExecDetailWithOptions(request, runtime);
}

/**
 * @summary Queries a list of outbound call tasks based on the instance ID and task type.
 *
 * @description - The task list is a list of task information. The task information includes the task ID, task status, task name, and task completion rate. For more information, see [Response parameters](#api-detail-40).
 * - To update task information, call the [UpdateAiOutboundTask](https://help.aliyun.com/document_detail/2718021.html) operation.
 * ### QPS limits
 * - Rate limit per user: 100 calls per second.
 * - API rate limit: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request GetAiOutboundTaskListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiOutboundTaskListResponse
 */
GetAiOutboundTaskListResponse Client::getAiOutboundTaskListWithOptions(const GetAiOutboundTaskListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiOutboundTaskList"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiOutboundTaskListResponse>();
}

/**
 * @summary Queries a list of outbound call tasks based on the instance ID and task type.
 *
 * @description - The task list is a list of task information. The task information includes the task ID, task status, task name, and task completion rate. For more information, see [Response parameters](#api-detail-40).
 * - To update task information, call the [UpdateAiOutboundTask](https://help.aliyun.com/document_detail/2718021.html) operation.
 * ### QPS limits
 * - Rate limit per user: 100 calls per second.
 * - API rate limit: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request GetAiOutboundTaskListRequest
 * @return GetAiOutboundTaskListResponse
 */
GetAiOutboundTaskListResponse Client::getAiOutboundTaskList(const GetAiOutboundTaskListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAiOutboundTaskListWithOptions(request, runtime);
}

/**
 * @summary Obtain the outbound call job progress by instance ID and job ID.
 *
 * @description - Before invoking this API, we recommend that you confirm the instance ID and job ID. For more information, see [Request Parameters](#api-detail-35).  
 * - The outbound call job progress includes information such as job ID, Task Type, job completion rate, agent connection rate, and customer connection rate. For details, see [Response Parameters](#api-detail-40).  
 * ### Queries per second (QPS) limits  
 * - Per-user invocation frequency: 100 times/second.  
 * - API-wide invocation frequency: 100 times/second.  
 * > If the total invocations from multiple users exceed the API-wide frequency limit, throttling will be triggered.
 *
 * @param request GetAiOutboundTaskProgressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiOutboundTaskProgressResponse
 */
GetAiOutboundTaskProgressResponse Client::getAiOutboundTaskProgressWithOptions(const GetAiOutboundTaskProgressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiOutboundTaskProgress"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiOutboundTaskProgressResponse>();
}

/**
 * @summary Obtain the outbound call job progress by instance ID and job ID.
 *
 * @description - Before invoking this API, we recommend that you confirm the instance ID and job ID. For more information, see [Request Parameters](#api-detail-35).  
 * - The outbound call job progress includes information such as job ID, Task Type, job completion rate, agent connection rate, and customer connection rate. For details, see [Response Parameters](#api-detail-40).  
 * ### Queries per second (QPS) limits  
 * - Per-user invocation frequency: 100 times/second.  
 * - API-wide invocation frequency: 100 times/second.  
 * > If the total invocations from multiple users exceed the API-wide frequency limit, throttling will be triggered.
 *
 * @param request GetAiOutboundTaskProgressRequest
 * @return GetAiOutboundTaskProgressResponse
 */
GetAiOutboundTaskProgressResponse Client::getAiOutboundTaskProgress(const GetAiOutboundTaskProgressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAiOutboundTaskProgressWithOptions(request, runtime);
}

/**
 * @summary getAllDepartment
 *
 * @description - You can invoke this API to obtain department IDs for department group queries in certain data query APIs (such as [GetHotlineServiceStatistics](https://help.aliyun.com/document_detail/2717938.html)).  
 * - After creating, deleting, or updating department information, you can invoke this API to confirm whether the department information matches your expectations.
 * ### Queries per second (QPS) limits
 * - Per-user invocation frequency: 100 times/second.  
 * - API invocation frequency: 100 times/second.
 * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
 *
 * @param request GetAllDepartmentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAllDepartmentResponse
 */
GetAllDepartmentResponse Client::getAllDepartmentWithOptions(const GetAllDepartmentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAllDepartment"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAllDepartmentResponse>();
}

/**
 * @summary getAllDepartment
 *
 * @description - You can invoke this API to obtain department IDs for department group queries in certain data query APIs (such as [GetHotlineServiceStatistics](https://help.aliyun.com/document_detail/2717938.html)).  
 * - After creating, deleting, or updating department information, you can invoke this API to confirm whether the department information matches your expectations.
 * ### Queries per second (QPS) limits
 * - Per-user invocation frequency: 100 times/second.  
 * - API invocation frequency: 100 times/second.
 * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
 *
 * @param request GetAllDepartmentRequest
 * @return GetAllDepartmentResponse
 */
GetAllDepartmentResponse Client::getAllDepartment(const GetAllDepartmentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAllDepartmentWithOptions(request, runtime);
}

/**
 * @summary Retrieves the upload URL for voice notes.
 *
 * @param request GetAudioNoteUploadUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAudioNoteUploadUrlResponse
 */
GetAudioNoteUploadUrlResponse Client::getAudioNoteUploadUrlWithOptions(const GetAudioNoteUploadUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFileName()) {
    query["FileName"] = request.getFileName();
  }

  if (!!request.hasFileType()) {
    query["FileType"] = request.getFileType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAudioNoteUploadUrl"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAudioNoteUploadUrlResponse>();
}

/**
 * @summary Retrieves the upload URL for voice notes.
 *
 * @param request GetAudioNoteUploadUrlRequest
 * @return GetAudioNoteUploadUrlResponse
 */
GetAudioNoteUploadUrlResponse Client::getAudioNoteUploadUrl(const GetAudioNoteUploadUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAudioNoteUploadUrlWithOptions(request, runtime);
}

/**
 * @summary Retrieves the dialog content for a call by using its call ID. You can retrieve content for calls completed within the last 30 days.
 *
 * @param request GetCallDialogContentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCallDialogContentResponse
 */
GetCallDialogContentResponse Client::getCallDialogContentWithOptions(const GetCallDialogContentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallDate()) {
    query["CallDate"] = request.getCallDate();
  }

  if (!!request.hasCallId()) {
    query["CallId"] = request.getCallId();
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
    {"action" , "GetCallDialogContent"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCallDialogContentResponse>();
}

/**
 * @summary Retrieves the dialog content for a call by using its call ID. You can retrieve content for calls completed within the last 30 days.
 *
 * @param request GetCallDialogContentRequest
 * @return GetCallDialogContentResponse
 */
GetCallDialogContentResponse Client::getCallDialogContent(const GetCallDialogContentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCallDialogContentWithOptions(request, runtime);
}

/**
 * @summary Retrieves the URL of a call recording file based on the call creation time and the unique call ID.
 *
 * @description ### Before you begin
 * Before you call this operation, make sure that call recording is enabled when you call the [RobotCall](https://help.aliyun.com/document_detail/223270.html) operation and that a recording receipt is successfully obtained. This means the recording file is generated. Otherwise, an invalid URL is returned.
 * ### Usage notes
 * This operation is a supplementary operation for recording receipts. If the URL in the recording receipt message expires, you can call this operation to obtain a new recording URL. By default, the URL in a recording receipt is valid for three days.
 * > Download and save the recording content locally by using the recording receipt URL instead of relying on the receipt URL to avoid expiration issues.
 * ### QPS limits
 * - Rate limit per user: none.
 * - API rate limit: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request GetCallSoundRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCallSoundRecordResponse
 */
GetCallSoundRecordResponse Client::getCallSoundRecordWithOptions(const GetCallSoundRecordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallId()) {
    query["CallId"] = request.getCallId();
  }

  if (!!request.hasCreateTime()) {
    query["CreateTime"] = request.getCreateTime();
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
    {"action" , "GetCallSoundRecord"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCallSoundRecordResponse>();
}

/**
 * @summary Retrieves the URL of a call recording file based on the call creation time and the unique call ID.
 *
 * @description ### Before you begin
 * Before you call this operation, make sure that call recording is enabled when you call the [RobotCall](https://help.aliyun.com/document_detail/223270.html) operation and that a recording receipt is successfully obtained. This means the recording file is generated. Otherwise, an invalid URL is returned.
 * ### Usage notes
 * This operation is a supplementary operation for recording receipts. If the URL in the recording receipt message expires, you can call this operation to obtain a new recording URL. By default, the URL in a recording receipt is valid for three days.
 * > Download and save the recording content locally by using the recording receipt URL instead of relying on the receipt URL to avoid expiration issues.
 * ### QPS limits
 * - Rate limit per user: none.
 * - API rate limit: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request GetCallSoundRecordRequest
 * @return GetCallSoundRecordResponse
 */
GetCallSoundRecordResponse Client::getCallSoundRecord(const GetCallSoundRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCallSoundRecordWithOptions(request, runtime);
}

/**
 * @summary Queries the list of hotline configuration numbers.
 *
 * @param request GetConfigNumListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetConfigNumListResponse
 */
GetConfigNumListResponse Client::getConfigNumListWithOptions(const GetConfigNumListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetConfigNumList"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetConfigNumListResponse>();
}

/**
 * @summary Queries the list of hotline configuration numbers.
 *
 * @param request GetConfigNumListRequest
 * @return GetConfigNumListResponse
 */
GetConfigNumListResponse Client::getConfigNumList(const GetConfigNumListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getConfigNumListWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a member based on the workspace member ID.
 *
 * @param request GetCustomerInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCustomerInfoResponse
 */
GetCustomerInfoResponse Client::getCustomerInfoWithOptions(const GetCustomerInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCustomerInfo"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCustomerInfoResponse>();
}

/**
 * @summary Retrieves the details of a member based on the workspace member ID.
 *
 * @param request GetCustomerInfoRequest
 * @return GetCustomerInfoResponse
 */
GetCustomerInfoResponse Client::getCustomerInfo(const GetCustomerInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCustomerInfoWithOptions(request, runtime);
}

/**
 * @summary Queries skill group categories and skill groups based on the AICCS instance ID and agent ID.
 *
 * @description - The skill groups queried by this operation are grouped by department ID. You can specify the department ID when you [create a skill group](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-createskillgroup).
 * - To query detailed skill group information, call the [QuerySkillGroups](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-queryskillgroups) operation.
 * - Before calling this operation, verify the AICCS instance ID and agent ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Call frequency per user: 1,000 calls per second.
 * - API frequency: 1,000 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request GetDepGroupTreeDataRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDepGroupTreeDataResponse
 */
GetDepGroupTreeDataResponse Client::getDepGroupTreeDataWithOptions(const GetDepGroupTreeDataRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDepGroupTreeData"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDepGroupTreeDataResponse>();
}

/**
 * @summary Queries skill group categories and skill groups based on the AICCS instance ID and agent ID.
 *
 * @description - The skill groups queried by this operation are grouped by department ID. You can specify the department ID when you [create a skill group](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-createskillgroup).
 * - To query detailed skill group information, call the [QuerySkillGroups](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-queryskillgroups) operation.
 * - Before calling this operation, verify the AICCS instance ID and agent ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Call frequency per user: 1,000 calls per second.
 * - API frequency: 1,000 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request GetDepGroupTreeDataRequest
 * @return GetDepGroupTreeDataResponse
 */
GetDepGroupTreeDataResponse Client::getDepGroupTreeData(const GetDepGroupTreeDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDepGroupTreeDataWithOptions(request, runtime);
}

/**
 * @summary Retrieves the department-level status metrics for hotline monitoring. Supports queries by instance, time range, and department group.
 *
 * @description - Before calling this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify department information, refer to the instructions in the [request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Call frequency per user: 100 calls per second.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param tmpReq GetDepartmentalLatitudeAgentStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDepartmentalLatitudeAgentStatusResponse
 */
GetDepartmentalLatitudeAgentStatusResponse Client::getDepartmentalLatitudeAgentStatusWithOptions(const GetDepartmentalLatitudeAgentStatusRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetDepartmentalLatitudeAgentStatusShrinkRequest request = GetDepartmentalLatitudeAgentStatusShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDepIds()) {
    request.setDepIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDepIds(), "DepIds", "simple"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDepartmentalLatitudeAgentStatus"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDepartmentalLatitudeAgentStatusResponse>();
}

/**
 * @summary Retrieves the department-level status metrics for hotline monitoring. Supports queries by instance, time range, and department group.
 *
 * @description - Before calling this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify department information, refer to the instructions in the [request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Call frequency per user: 100 calls per second.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request GetDepartmentalLatitudeAgentStatusRequest
 * @return GetDepartmentalLatitudeAgentStatusResponse
 */
GetDepartmentalLatitudeAgentStatusResponse Client::getDepartmentalLatitudeAgentStatus(const GetDepartmentalLatitudeAgentStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDepartmentalLatitudeAgentStatusWithOptions(request, runtime);
}

/**
 * @summary Queries the current service details of a hotline agent based on the instance ID and agent account name.
 *
 * @description The hotline agent details include the agent status, agent ID, heartbeat signature, and other information. For more information, see [Response parameters](#api-detail-40).
 * ### QPS limits
 * - Rate limit per user: None.
 * - API rate limit: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request GetHotlineAgentDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotlineAgentDetailResponse
 */
GetHotlineAgentDetailResponse Client::getHotlineAgentDetailWithOptions(const GetHotlineAgentDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHotlineAgentDetail"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotlineAgentDetailResponse>();
}

/**
 * @summary Queries the current service details of a hotline agent based on the instance ID and agent account name.
 *
 * @description The hotline agent details include the agent status, agent ID, heartbeat signature, and other information. For more information, see [Response parameters](#api-detail-40).
 * ### QPS limits
 * - Rate limit per user: None.
 * - API rate limit: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request GetHotlineAgentDetailRequest
 * @return GetHotlineAgentDetailResponse
 */
GetHotlineAgentDetailResponse Client::getHotlineAgentDetail(const GetHotlineAgentDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getHotlineAgentDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the details of hotline agent dimension (T+1) data. Supports querying by instance, time range, department, and skill group.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://help.aliyun.com/document_detail/276009.html) and [created an instance](https://help.aliyun.com/document_detail/276011.html).
 * - If you need to specify department and skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * > Query logic priority:
 * > - If GroupIds is not empty, the system queries the data metrics under the specified skill groups.
 * > - Otherwise, if DepIds is not empty, the system queries the data metrics under the specified departments.
 * > - Otherwise, the system queries the data metrics under the AICCS instance.
 * ### QPS limits
 * - Call frequency per user: Not limited.
 * - API frequency: 10 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request GetHotlineAgentDetailReportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotlineAgentDetailReportResponse
 */
GetHotlineAgentDetailReportResponse Client::getHotlineAgentDetailReportWithOptions(const GetHotlineAgentDetailReportRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasDepIds()) {
    query["DepIds"] = request.getDepIds();
  }

  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasGroupIds()) {
    query["GroupIds"] = request.getGroupIds();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHotlineAgentDetailReport"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotlineAgentDetailReportResponse>();
}

/**
 * @summary Queries the details of hotline agent dimension (T+1) data. Supports querying by instance, time range, department, and skill group.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://help.aliyun.com/document_detail/276009.html) and [created an instance](https://help.aliyun.com/document_detail/276011.html).
 * - If you need to specify department and skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * > Query logic priority:
 * > - If GroupIds is not empty, the system queries the data metrics under the specified skill groups.
 * > - Otherwise, if DepIds is not empty, the system queries the data metrics under the specified departments.
 * > - Otherwise, the system queries the data metrics under the AICCS instance.
 * ### QPS limits
 * - Call frequency per user: Not limited.
 * - API frequency: 10 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request GetHotlineAgentDetailReportRequest
 * @return GetHotlineAgentDetailReportResponse
 */
GetHotlineAgentDetailReportResponse Client::getHotlineAgentDetailReport(const GetHotlineAgentDetailReportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getHotlineAgentDetailReportWithOptions(request, runtime);
}

/**
 * @summary Queries the hotline agent status in the Cloud Customer Service System based on the AICCS instance ID and agent account name.
 *
 * @description Before calling this operation, verify the AICCS instance information and agent account name. For more information, see the instructions in the [request parameters](#api-detail-35) section.
 * To obtain hotline agent details, call the [GetHotlineAgentDetail](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-gethotlineagentdetail) operation.
 * ### QPS limits
 * - Calls per user: Not throttled.
 * - API frequency: 200 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request GetHotlineAgentStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotlineAgentStatusResponse
 */
GetHotlineAgentStatusResponse Client::getHotlineAgentStatusWithOptions(const GetHotlineAgentStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetHotlineAgentStatus"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotlineAgentStatusResponse>();
}

/**
 * @summary Queries the hotline agent status in the Cloud Customer Service System based on the AICCS instance ID and agent account name.
 *
 * @description Before calling this operation, verify the AICCS instance information and agent account name. For more information, see the instructions in the [request parameters](#api-detail-35) section.
 * To obtain hotline agent details, call the [GetHotlineAgentDetail](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-gethotlineagentdetail) operation.
 * ### QPS limits
 * - Calls per user: Not throttled.
 * - API frequency: 200 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request GetHotlineAgentStatusRequest
 * @return GetHotlineAgentStatusResponse
 */
GetHotlineAgentStatusResponse Client::getHotlineAgentStatus(const GetHotlineAgentStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getHotlineAgentStatusWithOptions(request, runtime);
}

/**
 * @summary Queries the result data of hotline call actions.
 *
 * @description ### QPS limits
 * - Call frequency per user: 50 calls per second.
 * - API frequency: 100 calls per second.
 * > Throttling is also triggered if the total call volume from multiple users exceeds the API rate limit.
 *
 * @param request GetHotlineCallActionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotlineCallActionResponse
 */
GetHotlineCallActionResponse Client::getHotlineCallActionWithOptions(const GetHotlineCallActionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAcc()) {
    body["Acc"] = request.getAcc();
  }

  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAct()) {
    body["Act"] = request.getAct();
  }

  if (!!request.hasBiz()) {
    body["Biz"] = request.getBiz();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasFromSource()) {
    body["FromSource"] = request.getFromSource();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetHotlineCallAction"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotlineCallActionResponse>();
}

/**
 * @summary Queries the result data of hotline call actions.
 *
 * @description ### QPS limits
 * - Call frequency per user: 50 calls per second.
 * - API frequency: 100 calls per second.
 * > Throttling is also triggered if the total call volume from multiple users exceeds the API rate limit.
 *
 * @param request GetHotlineCallActionRequest
 * @return GetHotlineCallActionResponse
 */
GetHotlineCallActionResponse Client::getHotlineCallAction(const GetHotlineCallActionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getHotlineCallActionWithOptions(request, runtime);
}

/**
 * @summary Retrieves the T+1 data details for hotline skill groups. Supports data retrieval by instance, time range, department, and skill group.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://help.aliyun.com/document_detail/276009.html) and [created an instance](https://help.aliyun.com/document_detail/276011.html).
 * - If you need to specify agent, department, or skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Call frequency per user: Not throttled.
 * - API frequency: 10 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request GetHotlineGroupDetailReportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotlineGroupDetailReportResponse
 */
GetHotlineGroupDetailReportResponse Client::getHotlineGroupDetailReportWithOptions(const GetHotlineGroupDetailReportRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasDepIds()) {
    query["DepIds"] = request.getDepIds();
  }

  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasGroupIds()) {
    query["GroupIds"] = request.getGroupIds();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHotlineGroupDetailReport"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotlineGroupDetailReportResponse>();
}

/**
 * @summary Retrieves the T+1 data details for hotline skill groups. Supports data retrieval by instance, time range, department, and skill group.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://help.aliyun.com/document_detail/276009.html) and [created an instance](https://help.aliyun.com/document_detail/276011.html).
 * - If you need to specify agent, department, or skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Call frequency per user: Not throttled.
 * - API frequency: 10 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request GetHotlineGroupDetailReportRequest
 * @return GetHotlineGroupDetailReportResponse
 */
GetHotlineGroupDetailReportResponse Client::getHotlineGroupDetailReport(const GetHotlineGroupDetailReportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getHotlineGroupDetailReportWithOptions(request, runtime);
}

/**
 * @summary Retrieves hotline message logs.
 *
 * @param request GetHotlineMessageLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotlineMessageLogResponse
 */
GetHotlineMessageLogResponse Client::getHotlineMessageLogWithOptions(const GetHotlineMessageLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHotlineMessageLog"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotlineMessageLogResponse>();
}

/**
 * @summary Retrieves hotline message logs.
 *
 * @param request GetHotlineMessageLogRequest
 * @return GetHotlineMessageLogResponse
 */
GetHotlineMessageLogResponse Client::getHotlineMessageLog(const GetHotlineMessageLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getHotlineMessageLogWithOptions(request, runtime);
}

/**
 * @summary Queries the hotline runtime information.
 *
 * @param request GetHotlineRuntimeInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotlineRuntimeInfoResponse
 */
GetHotlineRuntimeInfoResponse Client::getHotlineRuntimeInfoWithOptions(const GetHotlineRuntimeInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHotlineRuntimeInfo"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotlineRuntimeInfoResponse>();
}

/**
 * @summary Queries the hotline runtime information.
 *
 * @param request GetHotlineRuntimeInfoRequest
 * @return GetHotlineRuntimeInfoResponse
 */
GetHotlineRuntimeInfoResponse Client::getHotlineRuntimeInfo(const GetHotlineRuntimeInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getHotlineRuntimeInfoWithOptions(request, runtime);
}

/**
 * @summary Retrieves service statistics for hotline monitoring. Supports grouped queries by instance, time dimension, agent, department, and skill group.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - To specify agent, department, or skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Call frequency per user: 100 calls per second.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param tmpReq GetHotlineServiceStatisticsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotlineServiceStatisticsResponse
 */
GetHotlineServiceStatisticsResponse Client::getHotlineServiceStatisticsWithOptions(const GetHotlineServiceStatisticsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetHotlineServiceStatisticsShrinkRequest request = GetHotlineServiceStatisticsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAgentIds()) {
    request.setAgentIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAgentIds(), "AgentIds", "simple"));
  }

  if (!!tmpReq.hasDepIds()) {
    request.setDepIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDepIds(), "DepIds", "simple"));
  }

  if (!!tmpReq.hasGroupIds()) {
    request.setGroupIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGroupIds(), "GroupIds", "simple"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHotlineServiceStatistics"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotlineServiceStatisticsResponse>();
}

/**
 * @summary Retrieves service statistics for hotline monitoring. Supports grouped queries by instance, time dimension, agent, department, and skill group.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - To specify agent, department, or skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Call frequency per user: 100 calls per second.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request GetHotlineServiceStatisticsRequest
 * @return GetHotlineServiceStatisticsResponse
 */
GetHotlineServiceStatisticsResponse Client::getHotlineServiceStatistics(const GetHotlineServiceStatisticsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getHotlineServiceStatisticsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the number of hotline customers in the queue.
 *
 * @param request GetHotlineWaitingNumberRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHotlineWaitingNumberResponse
 */
GetHotlineWaitingNumberResponse Client::getHotlineWaitingNumberWithOptions(const GetHotlineWaitingNumberRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHotlineWaitingNumber"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHotlineWaitingNumberResponse>();
}

/**
 * @summary Retrieves the number of hotline customers in the queue.
 *
 * @param request GetHotlineWaitingNumberRequest
 * @return GetHotlineWaitingNumberResponse
 */
GetHotlineWaitingNumberResponse Client::getHotlineWaitingNumber(const GetHotlineWaitingNumberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getHotlineWaitingNumberWithOptions(request, runtime);
}

/**
 * @summary Queries current data statistical metrics (real-time data) and supports grouped queries by instance ID, department, and skill group.
 *
 * @description - Current data statistical metrics include daily cumulative metrics and current metrics.
 * - To fill in department and skill group information, refer to the instructions in the [Request parameters](#api-detail-35) description.
 * > Query logic priority:
 * > - If GroupIds is not empty, the data metrics under the corresponding skill group list are queried.
 * > - Otherwise, if DepIds is not empty, the data metrics under the corresponding department list are queried.
 * > - Otherwise, the data metrics under the AICCS instance are queried.
 * ### QPS limits
 * - Call frequency per user: Not throttled.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
 *
 * @param request GetIndexCurrentValueRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIndexCurrentValueResponse
 */
GetIndexCurrentValueResponse Client::getIndexCurrentValueWithOptions(const GetIndexCurrentValueRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDepIds()) {
    query["DepIds"] = request.getDepIds();
  }

  if (!!request.hasGroupIds()) {
    query["GroupIds"] = request.getGroupIds();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIndexCurrentValue"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIndexCurrentValueResponse>();
}

/**
 * @summary Queries current data statistical metrics (real-time data) and supports grouped queries by instance ID, department, and skill group.
 *
 * @description - Current data statistical metrics include daily cumulative metrics and current metrics.
 * - To fill in department and skill group information, refer to the instructions in the [Request parameters](#api-detail-35) description.
 * > Query logic priority:
 * > - If GroupIds is not empty, the data metrics under the corresponding skill group list are queried.
 * > - Otherwise, if DepIds is not empty, the data metrics under the corresponding department list are queried.
 * > - Otherwise, the data metrics under the AICCS instance are queried.
 * ### QPS limits
 * - Call frequency per user: Not throttled.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
 *
 * @param request GetIndexCurrentValueRequest
 * @return GetIndexCurrentValueResponse
 */
GetIndexCurrentValueResponse Client::getIndexCurrentValue(const GetIndexCurrentValueRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getIndexCurrentValueWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of instances.
 *
 * @param request GetInstanceListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetInstanceListResponse
 */
GetInstanceListResponse Client::getInstanceListWithOptions(const GetInstanceListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetInstanceList"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetInstanceListResponse>();
}

/**
 * @summary Retrieves a list of instances.
 *
 * @param request GetInstanceListRequest
 * @return GetInstanceListResponse
 */
GetInstanceListResponse Client::getInstanceList(const GetInstanceListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getInstanceListWithOptions(request, runtime);
}

/**
 * @summary Queries the IP addresses of hotline servers.
 *
 * @param request GetMcuLvsIpRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMcuLvsIpResponse
 */
GetMcuLvsIpResponse Client::getMcuLvsIpWithOptions(const GetMcuLvsIpRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMcuLvsIp"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMcuLvsIpResponse>();
}

/**
 * @summary Queries the IP addresses of hotline servers.
 *
 * @param request GetMcuLvsIpRequest
 * @return GetMcuLvsIpResponse
 */
GetMcuLvsIpResponse Client::getMcuLvsIp(const GetMcuLvsIpRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getMcuLvsIpWithOptions(request, runtime);
}

/**
 * @summary Retrieves the location information of a phone number based on the instance ID and phone number.
 *
 * @description ### QPS limits
 * - Call frequency per user: Not throttled.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
 *
 * @param request GetNumLocationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetNumLocationResponse
 */
GetNumLocationResponse Client::getNumLocationWithOptions(const GetNumLocationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetNumLocation"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetNumLocationResponse>();
}

/**
 * @summary Retrieves the location information of a phone number based on the instance ID and phone number.
 *
 * @description ### QPS limits
 * - Call frequency per user: Not throttled.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
 *
 * @param request GetNumLocationRequest
 * @return GetNumLocationResponse
 */
GetNumLocationResponse Client::getNumLocation(const GetNumLocationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getNumLocationWithOptions(request, runtime);
}

/**
 * @summary Retrieves online agent information for online monitoring. Supports querying by instance, time range, agent, and department.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to enter agent or department information, refer to the instructions in the [request parameters](#api-detail-35) description.
 * ### QPS limits
 * - Call frequency per user: 100 calls per second.
 * - API call frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API call frequency, throttling is triggered.
 *
 * @param tmpReq GetOnlineSeatInformationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOnlineSeatInformationResponse
 */
GetOnlineSeatInformationResponse Client::getOnlineSeatInformationWithOptions(const GetOnlineSeatInformationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetOnlineSeatInformationShrinkRequest request = GetOnlineSeatInformationShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAgentIds()) {
    request.setAgentIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAgentIds(), "AgentIds", "simple"));
  }

  if (!!tmpReq.hasDepIds()) {
    request.setDepIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDepIds(), "DepIds", "simple"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOnlineSeatInformation"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOnlineSeatInformationResponse>();
}

/**
 * @summary Retrieves online agent information for online monitoring. Supports querying by instance, time range, agent, and department.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to enter agent or department information, refer to the instructions in the [request parameters](#api-detail-35) description.
 * ### QPS limits
 * - Call frequency per user: 100 calls per second.
 * - API call frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API call frequency, throttling is triggered.
 *
 * @param request GetOnlineSeatInformationRequest
 * @return GetOnlineSeatInformationResponse
 */
GetOnlineSeatInformationResponse Client::getOnlineSeatInformation(const GetOnlineSeatInformationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOnlineSeatInformationWithOptions(request, runtime);
}

/**
 * @summary Retrieves the online service volume in online monitoring. Supports grouped queries by instance, time range, agent, department, and skill group.
 *
 * @description - Before you call this API operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify agent, department, or skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Call frequency per user: 100 calls per second.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param tmpReq GetOnlineServiceVolumeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOnlineServiceVolumeResponse
 */
GetOnlineServiceVolumeResponse Client::getOnlineServiceVolumeWithOptions(const GetOnlineServiceVolumeRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetOnlineServiceVolumeShrinkRequest request = GetOnlineServiceVolumeShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAgentIds()) {
    request.setAgentIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAgentIds(), "AgentIds", "simple"));
  }

  if (!!tmpReq.hasDepIds()) {
    request.setDepIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDepIds(), "DepIds", "simple"));
  }

  if (!!tmpReq.hasGroupIds()) {
    request.setGroupIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGroupIds(), "GroupIds", "simple"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOnlineServiceVolume"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOnlineServiceVolumeResponse>();
}

/**
 * @summary Retrieves the online service volume in online monitoring. Supports grouped queries by instance, time range, agent, department, and skill group.
 *
 * @description - Before you call this API operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify agent, department, or skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Call frequency per user: 100 calls per second.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request GetOnlineServiceVolumeRequest
 * @return GetOnlineServiceVolumeResponse
 */
GetOnlineServiceVolumeResponse Client::getOnlineServiceVolume(const GetOnlineServiceVolumeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOnlineServiceVolumeWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of external hotline numbers.
 *
 * @param request GetOutbounNumListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOutbounNumListResponse
 */
GetOutbounNumListResponse Client::getOutbounNumListWithOptions(const GetOutbounNumListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetOutbounNumList"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOutbounNumListResponse>();
}

/**
 * @summary Retrieves a list of external hotline numbers.
 *
 * @param request GetOutbounNumListRequest
 * @return GetOutbounNumListResponse
 */
GetOutbounNumListResponse Client::getOutbounNumList(const GetOutbounNumListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getOutbounNumListWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a quality inspection task.
 *
 * @param request GetQualityProjectDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetQualityProjectDetailResponse
 */
GetQualityProjectDetailResponse Client::getQualityProjectDetailWithOptions(const GetQualityProjectDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetQualityProjectDetail"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetQualityProjectDetailResponse>();
}

/**
 * @summary Queries the details of a quality inspection task.
 *
 * @param request GetQualityProjectDetailRequest
 * @return GetQualityProjectDetailResponse
 */
GetQualityProjectDetailResponse Client::getQualityProjectDetail(const GetQualityProjectDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getQualityProjectDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the list of quality check tasks.
 *
 * @param request GetQualityProjectListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetQualityProjectListResponse
 */
GetQualityProjectListResponse Client::getQualityProjectListWithOptions(const GetQualityProjectListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  if (!!request.hasProjectName()) {
    query["ProjectName"] = request.getProjectName();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasCheckFreqType()) {
    query["checkFreqType"] = request.getCheckFreqType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetQualityProjectList"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetQualityProjectListResponse>();
}

/**
 * @summary Queries the list of quality check tasks.
 *
 * @param request GetQualityProjectListRequest
 * @return GetQualityProjectListResponse
 */
GetQualityProjectListResponse Client::getQualityProjectList(const GetQualityProjectListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getQualityProjectListWithOptions(request, runtime);
}

/**
 * @summary Retrieves the task logs of a quality inspection node.
 *
 * @param request GetQualityProjectLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetQualityProjectLogResponse
 */
GetQualityProjectLogResponse Client::getQualityProjectLogWithOptions(const GetQualityProjectLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetQualityProjectLog"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetQualityProjectLogResponse>();
}

/**
 * @summary Retrieves the task logs of a quality inspection node.
 *
 * @param request GetQualityProjectLogRequest
 * @return GetQualityProjectLogResponse
 */
GetQualityProjectLogResponse Client::getQualityProjectLog(const GetQualityProjectLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getQualityProjectLogWithOptions(request, runtime);
}

/**
 * @summary Retrieves the quality inspection task report.
 *
 * @param request GetQualityResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetQualityResultResponse
 */
GetQualityResultResponse Client::getQualityResultWithOptions(const GetQualityResultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannelType()) {
    query["ChannelType"] = request.getChannelType();
  }

  if (!!request.hasGroupIds()) {
    query["GroupIds"] = request.getGroupIds();
  }

  if (!!request.hasHitStatus()) {
    query["HitStatus"] = request.getHitStatus();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProjectIds()) {
    query["ProjectIds"] = request.getProjectIds();
  }

  if (!!request.hasQualityRuleIds()) {
    query["QualityRuleIds"] = request.getQualityRuleIds();
  }

  if (!!request.hasTouchEndTime()) {
    query["TouchEndTime"] = request.getTouchEndTime();
  }

  if (!!request.hasTouchStartTime()) {
    query["TouchStartTime"] = request.getTouchStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetQualityResult"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetQualityResultResponse>();
}

/**
 * @summary Retrieves the quality inspection task report.
 *
 * @param request GetQualityResultRequest
 * @return GetQualityResultResponse
 */
GetQualityResultResponse Client::getQualityResult(const GetQualityResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getQualityResultWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a quality check rule.
 *
 * @param request GetQualityRuleDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetQualityRuleDetailResponse
 */
GetQualityRuleDetailResponse Client::getQualityRuleDetailWithOptions(const GetQualityRuleDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasQualityRuleId()) {
    query["QualityRuleId"] = request.getQualityRuleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetQualityRuleDetail"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetQualityRuleDetailResponse>();
}

/**
 * @summary Retrieves the details of a quality check rule.
 *
 * @param request GetQualityRuleDetailRequest
 * @return GetQualityRuleDetailResponse
 */
GetQualityRuleDetailResponse Client::getQualityRuleDetail(const GetQualityRuleDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getQualityRuleDetailWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of quality check rules.
 *
 * @param request GetQualityRuleListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetQualityRuleListResponse
 */
GetQualityRuleListResponse Client::getQualityRuleListWithOptions(const GetQualityRuleListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetQualityRuleList"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetQualityRuleListResponse>();
}

/**
 * @summary Retrieves a list of quality check rules.
 *
 * @param request GetQualityRuleListRequest
 * @return GetQualityRuleListResponse
 */
GetQualityRuleListResponse Client::getQualityRuleList(const GetQualityRuleListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getQualityRuleListWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of quality check rule tags.
 *
 * @param request GetQualityRuleTagListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetQualityRuleTagListResponse
 */
GetQualityRuleTagListResponse Client::getQualityRuleTagListWithOptions(const GetQualityRuleTagListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetQualityRuleTagList"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetQualityRuleTagListResponse>();
}

/**
 * @summary Retrieves the list of quality check rule tags.
 *
 * @param request GetQualityRuleTagListRequest
 * @return GetQualityRuleTagListResponse
 */
GetQualityRuleTagListResponse Client::getQualityRuleTagList(const GetQualityRuleTagListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getQualityRuleTagListWithOptions(request, runtime);
}

/**
 * @summary Retrieves queue information at the skill group dimension for online monitoring. Supports queries grouped by instance, time range, department, and skill group.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify department and skill group information, refer to the instructions in the [request parameters](#api-detail-35) description to obtain the information.
 * ### QPS limits
 * - Call frequency per user: 100 calls per second.
 * - API call frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API call frequency, throttling is also triggered.
 *
 * @param tmpReq GetQueueInformationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetQueueInformationResponse
 */
GetQueueInformationResponse Client::getQueueInformationWithOptions(const GetQueueInformationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetQueueInformationShrinkRequest request = GetQueueInformationShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDepIds()) {
    request.setDepIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDepIds(), "DepIds", "simple"));
  }

  if (!!tmpReq.hasGroupIds()) {
    request.setGroupIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGroupIds(), "GroupIds", "simple"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetQueueInformation"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetQueueInformationResponse>();
}

/**
 * @summary Retrieves queue information at the skill group dimension for online monitoring. Supports queries grouped by instance, time range, department, and skill group.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify department and skill group information, refer to the instructions in the [request parameters](#api-detail-35) description to obtain the information.
 * ### QPS limits
 * - Call frequency per user: 100 calls per second.
 * - API call frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API call frequency, throttling is also triggered.
 *
 * @param request GetQueueInformationRequest
 * @return GetQueueInformationResponse
 */
GetQueueInformationResponse Client::getQueueInformation(const GetQueueInformationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getQueueInformationWithOptions(request, runtime);
}

/**
 * @summary Retrieves the recording file.
 *
 * @param request GetRecordDataRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRecordDataResponse
 */
GetRecordDataResponse Client::getRecordDataWithOptions(const GetRecordDataRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAcid()) {
    query["Acid"] = request.getAcid();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRecordData"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRecordDataResponse>();
}

/**
 * @summary Retrieves the recording file.
 *
 * @param request GetRecordDataRequest
 * @return GetRecordDataResponse
 */
GetRecordDataResponse Client::getRecordData(const GetRecordDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getRecordDataWithOptions(request, runtime);
}

/**
 * @summary Invoke the GetRecordUrl API to obtain the incoming and outgoing calls recording link.
 *
 * @param request GetRecordUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRecordUrlResponse
 */
GetRecordUrlResponse Client::getRecordUrlWithOptions(const GetRecordUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRecordUrl"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRecordUrlResponse>();
}

/**
 * @summary Invoke the GetRecordUrl API to obtain the incoming and outgoing calls recording link.
 *
 * @param request GetRecordUrlRequest
 * @return GetRecordUrlResponse
 */
GetRecordUrlResponse Client::getRecordUrl(const GetRecordUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getRecordUrlWithOptions(request, runtime);
}

/**
 * @summary Invoke GetRtcToken to obtain the token for a shift agent.
 *
 * @param request GetRtcTokenRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRtcTokenResponse
 */
GetRtcTokenResponse Client::getRtcTokenWithOptions(const GetRtcTokenRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRtcToken"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRtcTokenResponse>();
}

/**
 * @summary Invoke GetRtcToken to obtain the token for a shift agent.
 *
 * @param request GetRtcTokenRequest
 * @return GetRtcTokenResponse
 */
GetRtcTokenResponse Client::getRtcToken(const GetRtcTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getRtcTokenWithOptions(request, runtime);
}

/**
 * @summary Retrieves the service capacity data of agents in departments under online monitoring. Supports queries by instance, time range, and department grouping.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify department information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limit
 * - Calls per second per user: 100.
 * - API calls per second: 100.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param tmpReq GetSeatInformationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSeatInformationResponse
 */
GetSeatInformationResponse Client::getSeatInformationWithOptions(const GetSeatInformationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetSeatInformationShrinkRequest request = GetSeatInformationShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDepIds()) {
    request.setDepIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDepIds(), "depIds", "simple"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSeatInformation"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSeatInformationResponse>();
}

/**
 * @summary Retrieves the service capacity data of agents in departments under online monitoring. Supports queries by instance, time range, and department grouping.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify department information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limit
 * - Calls per second per user: 100.
 * - API calls per second: 100.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request GetSeatInformationRequest
 * @return GetSeatInformationResponse
 */
GetSeatInformationResponse Client::getSeatInformation(const GetSeatInformationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSeatInformationWithOptions(request, runtime);
}

/**
 * @summary Queries the service status metrics of skill groups. Supports querying by instance, time range, department, and skill group.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify department and skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Per-user call frequency: 100 calls per second.
 * - API call frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API call frequency, throttling is triggered.
 *
 * @param tmpReq GetSkillGroupAgentStatusDetailsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSkillGroupAgentStatusDetailsResponse
 */
GetSkillGroupAgentStatusDetailsResponse Client::getSkillGroupAgentStatusDetailsWithOptions(const GetSkillGroupAgentStatusDetailsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetSkillGroupAgentStatusDetailsShrinkRequest request = GetSkillGroupAgentStatusDetailsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDepIds()) {
    request.setDepIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDepIds(), "DepIds", "simple"));
  }

  if (!!tmpReq.hasGroupIds()) {
    request.setGroupIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGroupIds(), "GroupIds", "simple"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSkillGroupAgentStatusDetails"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSkillGroupAgentStatusDetailsResponse>();
}

/**
 * @summary Queries the service status metrics of skill groups. Supports querying by instance, time range, department, and skill group.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify department and skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Per-user call frequency: 100 calls per second.
 * - API call frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API call frequency, throttling is triggered.
 *
 * @param request GetSkillGroupAgentStatusDetailsRequest
 * @return GetSkillGroupAgentStatusDetailsResponse
 */
GetSkillGroupAgentStatusDetailsResponse Client::getSkillGroupAgentStatusDetails(const GetSkillGroupAgentStatusDetailsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSkillGroupAgentStatusDetailsWithOptions(request, runtime);
}

/**
 * @summary Queries the summary status of agents in skill groups under hotline monitoring. Supports querying by instance, time range, department, and skill group.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify department and skill group information, refer to the instructions in the [request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Call frequency per user: 100 calls per second.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency, throttling is triggered.
 *
 * @param tmpReq GetSkillGroupAndAgentStatusSummaryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSkillGroupAndAgentStatusSummaryResponse
 */
GetSkillGroupAndAgentStatusSummaryResponse Client::getSkillGroupAndAgentStatusSummaryWithOptions(const GetSkillGroupAndAgentStatusSummaryRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetSkillGroupAndAgentStatusSummaryShrinkRequest request = GetSkillGroupAndAgentStatusSummaryShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDepIds()) {
    request.setDepIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDepIds(), "DepIds", "simple"));
  }

  if (!!tmpReq.hasGroupIds()) {
    request.setGroupIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGroupIds(), "GroupIds", "simple"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSkillGroupAndAgentStatusSummary"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSkillGroupAndAgentStatusSummaryResponse>();
}

/**
 * @summary Queries the summary status of agents in skill groups under hotline monitoring. Supports querying by instance, time range, department, and skill group.
 *
 * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
 * - If you need to specify department and skill group information, refer to the instructions in the [request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Call frequency per user: 100 calls per second.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency, throttling is triggered.
 *
 * @param request GetSkillGroupAndAgentStatusSummaryRequest
 * @return GetSkillGroupAndAgentStatusSummaryResponse
 */
GetSkillGroupAndAgentStatusSummaryResponse Client::getSkillGroupAndAgentStatusSummary(const GetSkillGroupAndAgentStatusSummaryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSkillGroupAndAgentStatusSummaryWithOptions(request, runtime);
}

/**
 * @summary Obtain the hotline monitoring status metrics by skill group dimension. Supports queries grouped by instance, time range, department, and skill group.
 *
 * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
 * - If you need to specify department or skill group information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
 * ### Queries per second (QPS) limits
 * - Per-user invocation frequency: 100 times per second.  
 * - API-wide invocation frequency: 100 times per second.
 * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
 *
 * @param tmpReq GetSkillGroupLatitudeStateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSkillGroupLatitudeStateResponse
 */
GetSkillGroupLatitudeStateResponse Client::getSkillGroupLatitudeStateWithOptions(const GetSkillGroupLatitudeStateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetSkillGroupLatitudeStateShrinkRequest request = GetSkillGroupLatitudeStateShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDepIds()) {
    request.setDepIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDepIds(), "DepIds", "simple"));
  }

  if (!!tmpReq.hasGroupIds()) {
    request.setGroupIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGroupIds(), "GroupIds", "simple"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSkillGroupLatitudeState"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSkillGroupLatitudeStateResponse>();
}

/**
 * @summary Obtain the hotline monitoring status metrics by skill group dimension. Supports queries grouped by instance, time range, department, and skill group.
 *
 * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
 * - If you need to specify department or skill group information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
 * ### Queries per second (QPS) limits
 * - Per-user invocation frequency: 100 times per second.  
 * - API-wide invocation frequency: 100 times per second.
 * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
 *
 * @param request GetSkillGroupLatitudeStateRequest
 * @return GetSkillGroupLatitudeStateResponse
 */
GetSkillGroupLatitudeStateResponse Client::getSkillGroupLatitudeState(const GetSkillGroupLatitudeStateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSkillGroupLatitudeStateWithOptions(request, runtime);
}

/**
 * @summary Retrieve skill group–level service capacity data under online monitoring. Supports queries grouped by instance, time range, department, and skill group.
 *
 * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
 * - If you need to specify department or skill group information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
 * ### Queries per second (QPS) limits
 * - Per-user invocation frequency: 100 times per second.  
 * - API-wide invocation frequency: 100 times per second.  
 * > Throttling is triggered if the total invocations from multiple users exceed the API-wide frequency limit.
 *
 * @param tmpReq GetSkillGroupServiceCapabilityRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSkillGroupServiceCapabilityResponse
 */
GetSkillGroupServiceCapabilityResponse Client::getSkillGroupServiceCapabilityWithOptions(const GetSkillGroupServiceCapabilityRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetSkillGroupServiceCapabilityShrinkRequest request = GetSkillGroupServiceCapabilityShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDepIds()) {
    request.setDepIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDepIds(), "DepIds", "simple"));
  }

  if (!!tmpReq.hasGroupIds()) {
    request.setGroupIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGroupIds(), "GroupIds", "simple"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSkillGroupServiceCapability"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSkillGroupServiceCapabilityResponse>();
}

/**
 * @summary Retrieve skill group–level service capacity data under online monitoring. Supports queries grouped by instance, time range, department, and skill group.
 *
 * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
 * - If you need to specify department or skill group information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
 * ### Queries per second (QPS) limits
 * - Per-user invocation frequency: 100 times per second.  
 * - API-wide invocation frequency: 100 times per second.  
 * > Throttling is triggered if the total invocations from multiple users exceed the API-wide frequency limit.
 *
 * @param request GetSkillGroupServiceCapabilityRequest
 * @return GetSkillGroupServiceCapabilityResponse
 */
GetSkillGroupServiceCapabilityResponse Client::getSkillGroupServiceCapability(const GetSkillGroupServiceCapabilityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSkillGroupServiceCapabilityWithOptions(request, runtime);
}

/**
 * @summary Obtain the service status metrics of skill groups in online reports.
 *
 * @description ### Queries per second (QPS) limits  
 * - Per-user invocation frequency: 100 times per second.  
 * - API invocation frequency: 100 times per second.  
 * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
 *
 * @param tmpReq GetSkillGroupServiceStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSkillGroupServiceStatusResponse
 */
GetSkillGroupServiceStatusResponse Client::getSkillGroupServiceStatusWithOptions(const GetSkillGroupServiceStatusRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetSkillGroupServiceStatusShrinkRequest request = GetSkillGroupServiceStatusShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAgentIds()) {
    request.setAgentIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAgentIds(), "AgentIds", "simple"));
  }

  if (!!tmpReq.hasDepIds()) {
    request.setDepIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDepIds(), "DepIds", "simple"));
  }

  if (!!tmpReq.hasGroupIds()) {
    request.setGroupIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGroupIds(), "GroupIds", "simple"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSkillGroupServiceStatus"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSkillGroupServiceStatusResponse>();
}

/**
 * @summary Obtain the service status metrics of skill groups in online reports.
 *
 * @description ### Queries per second (QPS) limits  
 * - Per-user invocation frequency: 100 times per second.  
 * - API invocation frequency: 100 times per second.  
 * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
 *
 * @param request GetSkillGroupServiceStatusRequest
 * @return GetSkillGroupServiceStatusResponse
 */
GetSkillGroupServiceStatusResponse Client::getSkillGroupServiceStatus(const GetSkillGroupServiceStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSkillGroupServiceStatusWithOptions(request, runtime);
}

/**
 * @summary Obtain the total status count of skill groups under hotline reports. Supports grouped queries by instance, time range, agent, department, and skill group.
 *
 * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
 * - If you need to specify agent, department, or skill group information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
 * ### Queries per second (QPS) limits
 * - Per-user invocation frequency: 100 times per second.  
 * - API-wide invocation frequency: 100 times per second.  
 * > Throttling will be triggered if the total invocations from multiple users exceed the API frequency limit.
 *
 * @param tmpReq GetSkillGroupStatusTotalRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSkillGroupStatusTotalResponse
 */
GetSkillGroupStatusTotalResponse Client::getSkillGroupStatusTotalWithOptions(const GetSkillGroupStatusTotalRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetSkillGroupStatusTotalShrinkRequest request = GetSkillGroupStatusTotalShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAgentIds()) {
    request.setAgentIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAgentIds(), "AgentIds", "simple"));
  }

  if (!!tmpReq.hasDepIds()) {
    request.setDepIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDepIds(), "DepIds", "simple"));
  }

  if (!!tmpReq.hasGroupIds()) {
    request.setGroupIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGroupIds(), "GroupIds", "simple"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSkillGroupStatusTotal"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSkillGroupStatusTotalResponse>();
}

/**
 * @summary Obtain the total status count of skill groups under hotline reports. Supports grouped queries by instance, time range, agent, department, and skill group.
 *
 * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
 * - If you need to specify agent, department, or skill group information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
 * ### Queries per second (QPS) limits
 * - Per-user invocation frequency: 100 times per second.  
 * - API-wide invocation frequency: 100 times per second.  
 * > Throttling will be triggered if the total invocations from multiple users exceed the API frequency limit.
 *
 * @param request GetSkillGroupStatusTotalRequest
 * @return GetSkillGroupStatusTotalResponse
 */
GetSkillGroupStatusTotalResponse Client::getSkillGroupStatusTotal(const GetSkillGroupStatusTotalRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSkillGroupStatusTotalWithOptions(request, runtime);
}

/**
 * @summary Cancel dual-call.
 *
 * @param request HangUpDoubleCallRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return HangUpDoubleCallResponse
 */
HangUpDoubleCallResponse Client::hangUpDoubleCallWithOptions(const HangUpDoubleCallRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAcid()) {
    query["Acid"] = request.getAcid();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "HangUpDoubleCall"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<HangUpDoubleCallResponse>();
}

/**
 * @summary Cancel dual-call.
 *
 * @param request HangUpDoubleCallRequest
 * @return HangUpDoubleCallResponse
 */
HangUpDoubleCallResponse Client::hangUpDoubleCall(const HangUpDoubleCallRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return hangUpDoubleCallWithOptions(request, runtime);
}

/**
 * @summary Hangs up a call for an agent.
 *
 * @param request HangupCallRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return HangupCallResponse
 */
HangupCallResponse Client::hangupCallWithOptions(const HangupCallRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasCallId()) {
    body["CallId"] = request.getCallId();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasConnectionId()) {
    body["ConnectionId"] = request.getConnectionId();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasJobId()) {
    body["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "HangupCall"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<HangupCallResponse>();
}

/**
 * @summary Hangs up a call for an agent.
 *
 * @param request HangupCallRequest
 * @return HangupCallResponse
 */
HangupCallResponse Client::hangupCall(const HangupCallRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return hangupCallWithOptions(request, runtime);
}

/**
 * @summary Hangs up a call proactively in the intelligent communication engine.
 *
 * @description - Before proactively hanging up a call in the intelligent communication engine, ensure that a call initiated by a large language model is in progress.
 * - If no call initiated by a large language model is in progress, you can initiate a call by calling the [LlmSmartCall](https://help.aliyun.com/document_detail/2862828.html) or [LlmSmartCallEncrypt](https://help.aliyun.com/document_detail/2881065.html) operation.
 *
 * @param request HangupOperateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return HangupOperateResponse
 */
HangupOperateResponse Client::hangupOperateWithOptions(const HangupOperateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallId()) {
    query["CallId"] = request.getCallId();
  }

  if (!!request.hasImmediateHangup()) {
    query["ImmediateHangup"] = request.getImmediateHangup();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "HangupOperate"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<HangupOperateResponse>();
}

/**
 * @summary Hangs up a call proactively in the intelligent communication engine.
 *
 * @description - Before proactively hanging up a call in the intelligent communication engine, ensure that a call initiated by a large language model is in progress.
 * - If no call initiated by a large language model is in progress, you can initiate a call by calling the [LlmSmartCall](https://help.aliyun.com/document_detail/2862828.html) or [LlmSmartCallEncrypt](https://help.aliyun.com/document_detail/2881065.html) operation.
 *
 * @param request HangupOperateRequest
 * @return HangupOperateResponse
 */
HangupOperateResponse Client::hangupOperate(const HangupOperateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return hangupOperateWithOptions(request, runtime);
}

/**
 * @summary Disconnects a third-party call.
 *
 * @param request HangupThirdCallRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return HangupThirdCallResponse
 */
HangupThirdCallResponse Client::hangupThirdCallWithOptions(const HangupThirdCallRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasCallId()) {
    body["CallId"] = request.getCallId();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasConnectionId()) {
    body["ConnectionId"] = request.getConnectionId();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasJobId()) {
    body["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "HangupThirdCall"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<HangupThirdCallResponse>();
}

/**
 * @summary Disconnects a third-party call.
 *
 * @param request HangupThirdCallRequest
 * @return HangupThirdCallResponse
 */
HangupThirdCallResponse Client::hangupThirdCall(const HangupThirdCallRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return hangupThirdCallWithOptions(request, runtime);
}

/**
 * @summary Places a call on hold.
 *
 * @param request HoldCallRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return HoldCallResponse
 */
HoldCallResponse Client::holdCallWithOptions(const HoldCallRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasCallId()) {
    body["CallId"] = request.getCallId();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasConnectionId()) {
    body["ConnectionId"] = request.getConnectionId();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasJobId()) {
    body["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "HoldCall"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<HoldCallResponse>();
}

/**
 * @summary Places a call on hold.
 *
 * @param request HoldCallRequest
 * @return HoldCallResponse
 */
HoldCallResponse Client::holdCall(const HoldCallRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return holdCallWithOptions(request, runtime);
}

/**
 * @summary Queries call details by instance ID.
 *
 * @description Call details include the total number of records, call results, agent names, call time, and other information.
 * ### QPS limit
 * - Single-user call frequency: not throttled.
 * - API frequency: 80 calls per second.
 * > If the total calls from multiple users exceed the API frequency, throttling is also triggered.
 *
 * @param request HotlineSessionQueryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return HotlineSessionQueryResponse
 */
HotlineSessionQueryResponse Client::hotlineSessionQueryWithOptions(const HotlineSessionQueryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAcid()) {
    query["Acid"] = request.getAcid();
  }

  if (!!request.hasAcidList()) {
    query["AcidList"] = request.getAcidList();
  }

  if (!!request.hasCallResult()) {
    query["CallResult"] = request.getCallResult();
  }

  if (!!request.hasCallResultList()) {
    query["CallResultList"] = request.getCallResultList();
  }

  if (!!request.hasCallType()) {
    query["CallType"] = request.getCallType();
  }

  if (!!request.hasCallTypeList()) {
    query["CallTypeList"] = request.getCallTypeList();
  }

  if (!!request.hasCalledNumber()) {
    query["CalledNumber"] = request.getCalledNumber();
  }

  if (!!request.hasCalledNumberList()) {
    query["CalledNumberList"] = request.getCalledNumberList();
  }

  if (!!request.hasCallingNumber()) {
    query["CallingNumber"] = request.getCallingNumber();
  }

  if (!!request.hasCallingNumberList()) {
    query["CallingNumberList"] = request.getCallingNumberList();
  }

  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasGroupIdList()) {
    query["GroupIdList"] = request.getGroupIdList();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMemberId()) {
    query["MemberId"] = request.getMemberId();
  }

  if (!!request.hasMemberIdList()) {
    query["MemberIdList"] = request.getMemberIdList();
  }

  if (!!request.hasMemberName()) {
    query["MemberName"] = request.getMemberName();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasParams()) {
    query["Params"] = request.getParams();
  }

  if (!!request.hasQueryEndTime()) {
    query["QueryEndTime"] = request.getQueryEndTime();
  }

  if (!!request.hasQueryStartTime()) {
    query["QueryStartTime"] = request.getQueryStartTime();
  }

  if (!!request.hasRequestId()) {
    query["RequestId"] = request.getRequestId();
  }

  if (!!request.hasServicerId()) {
    query["ServicerId"] = request.getServicerId();
  }

  if (!!request.hasServicerIdList()) {
    query["ServicerIdList"] = request.getServicerIdList();
  }

  if (!!request.hasServicerName()) {
    query["ServicerName"] = request.getServicerName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "HotlineSessionQuery"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<HotlineSessionQueryResponse>();
}

/**
 * @summary Queries call details by instance ID.
 *
 * @description Call details include the total number of records, call results, agent names, call time, and other information.
 * ### QPS limit
 * - Single-user call frequency: not throttled.
 * - API frequency: 80 calls per second.
 * > If the total calls from multiple users exceed the API frequency, throttling is also triggered.
 *
 * @param request HotlineSessionQueryRequest
 * @return HotlineSessionQueryResponse
 */
HotlineSessionQueryResponse Client::hotlineSessionQuery(const HotlineSessionQueryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return hotlineSessionQueryWithOptions(request, runtime);
}

/**
 * @summary Imports data for a single phone number.
 *
 * @param tmpReq ImportOneTaskPhoneNumberRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ImportOneTaskPhoneNumberResponse
 */
ImportOneTaskPhoneNumberResponse Client::importOneTaskPhoneNumberWithOptions(const ImportOneTaskPhoneNumberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ImportOneTaskPhoneNumberShrinkRequest request = ImportOneTaskPhoneNumberShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasVariables()) {
    request.setVariablesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getVariables(), "Variables", "json"));
  }

  json query = {};
  if (!!request.hasEncryptionType()) {
    query["EncryptionType"] = request.getEncryptionType();
  }

  if (!!request.hasExtension()) {
    query["Extension"] = request.getExtension();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPhoneNumber()) {
    query["PhoneNumber"] = request.getPhoneNumber();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  if (!!request.hasVariablesShrink()) {
    query["Variables"] = request.getVariablesShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ImportOneTaskPhoneNumber"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ImportOneTaskPhoneNumberResponse>();
}

/**
 * @summary Imports data for a single phone number.
 *
 * @param request ImportOneTaskPhoneNumberRequest
 * @return ImportOneTaskPhoneNumberResponse
 */
ImportOneTaskPhoneNumberResponse Client::importOneTaskPhoneNumber(const ImportOneTaskPhoneNumberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return importOneTaskPhoneNumberWithOptions(request, runtime);
}

/**
 * @summary Imports called party data for a call task.
 *
 * @description - You can call this operation to import called party data, or go to the **Call Task Management** page, click Import Called Party Data, download the template, and upload a file to import the data.
 * - This operation currently supports only the JSON data type for importing called party data.
 * - Before calling this operation, ensure that a call task has been created.
 * - If you do not have a call task, you can create one on the **Call Task Management** page or by calling the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) operation.
 *
 * @param tmpReq ImportTaskNumberDatasRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ImportTaskNumberDatasResponse
 */
ImportTaskNumberDatasResponse Client::importTaskNumberDatasWithOptions(const ImportTaskNumberDatasRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ImportTaskNumberDatasShrinkRequest request = ImportTaskNumberDatasShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasPhoneNumberList()) {
    request.setPhoneNumberListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPhoneNumberList(), "PhoneNumberList", "json"));
  }

  json query = {};
  if (!!request.hasDataType()) {
    query["DataType"] = request.getDataType();
  }

  if (!!request.hasEncryptionType()) {
    query["EncryptionType"] = request.getEncryptionType();
  }

  if (!!request.hasOssFileName()) {
    query["OssFileName"] = request.getOssFileName();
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

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  json body = {};
  if (!!request.hasPhoneNumberListShrink()) {
    body["PhoneNumberList"] = request.getPhoneNumberListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ImportTaskNumberDatas"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ImportTaskNumberDatasResponse>();
}

/**
 * @summary Imports called party data for a call task.
 *
 * @description - You can call this operation to import called party data, or go to the **Call Task Management** page, click Import Called Party Data, download the template, and upload a file to import the data.
 * - This operation currently supports only the JSON data type for importing called party data.
 * - Before calling this operation, ensure that a call task has been created.
 * - If you do not have a call task, you can create one on the **Call Task Management** page or by calling the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) operation.
 *
 * @param request ImportTaskNumberDatasRequest
 * @return ImportTaskNumberDatasResponse
 */
ImportTaskNumberDatasResponse Client::importTaskNumberDatas(const ImportTaskNumberDatasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return importTaskNumberDatasWithOptions(request, runtime);
}

/**
 * @summary Imports outbound called numbers based on the instance ID and task ID.
 *
 * @description - After you import outbound called numbers, the outbound call task can make calls normally.
 * - Before you call this operation, verify the instance ID and task ID. For more information, see [Request parameters](#api-detail-35).
 * ### QPS limits
 * - Calls per second (CPS) per user: 20.
 * - CPS per API: 50.
 * > If the total number of calls from multiple users exceeds the API CPS limit, throttling is triggered.
 *
 * @param tmpReq InsertAiOutboundPhoneNumsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return InsertAiOutboundPhoneNumsResponse
 */
InsertAiOutboundPhoneNumsResponse Client::insertAiOutboundPhoneNumsWithOptions(const InsertAiOutboundPhoneNumsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  InsertAiOutboundPhoneNumsShrinkRequest request = InsertAiOutboundPhoneNumsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDetails()) {
    request.setDetailsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDetails(), "Details", "json"));
  }

  json query = {};
  if (!!request.hasBatchVersion()) {
    query["BatchVersion"] = request.getBatchVersion();
  }

  if (!!request.hasDetailsShrink()) {
    query["Details"] = request.getDetailsShrink();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "InsertAiOutboundPhoneNums"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InsertAiOutboundPhoneNumsResponse>();
}

/**
 * @summary Imports outbound called numbers based on the instance ID and task ID.
 *
 * @description - After you import outbound called numbers, the outbound call task can make calls normally.
 * - Before you call this operation, verify the instance ID and task ID. For more information, see [Request parameters](#api-detail-35).
 * ### QPS limits
 * - Calls per second (CPS) per user: 20.
 * - CPS per API: 50.
 * > If the total number of calls from multiple users exceeds the API CPS limit, throttling is triggered.
 *
 * @param request InsertAiOutboundPhoneNumsRequest
 * @return InsertAiOutboundPhoneNumsResponse
 */
InsertAiOutboundPhoneNumsResponse Client::insertAiOutboundPhoneNums(const InsertAiOutboundPhoneNumsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return insertAiOutboundPhoneNumsWithOptions(request, runtime);
}

/**
 * @summary Supplements an outbound task based on the outbound task ID.
 *
 * @param request InsertTaskDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return InsertTaskDetailResponse
 */
InsertTaskDetailResponse Client::insertTaskDetailWithOptions(const InsertTaskDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallInfos()) {
    query["CallInfos"] = request.getCallInfos();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasOutboundTaskId()) {
    query["OutboundTaskId"] = request.getOutboundTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "InsertTaskDetail"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InsertTaskDetailResponse>();
}

/**
 * @summary Supplements an outbound task based on the outbound task ID.
 *
 * @param request InsertTaskDetailRequest
 * @return InsertTaskDetailResponse
 */
InsertTaskDetailResponse Client::insertTaskDetail(const InsertTaskDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return insertTaskDetailWithOptions(request, runtime);
}

/**
 * @summary Adds a third party to a call.
 *
 * @param request JoinThirdCallRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return JoinThirdCallResponse
 */
JoinThirdCallResponse Client::joinThirdCallWithOptions(const JoinThirdCallRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasCallId()) {
    body["CallId"] = request.getCallId();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasConnectionId()) {
    body["ConnectionId"] = request.getConnectionId();
  }

  if (!!request.hasHoldConnectionId()) {
    body["HoldConnectionId"] = request.getHoldConnectionId();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasJobId()) {
    body["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "JoinThirdCall"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<JoinThirdCallResponse>();
}

/**
 * @summary Adds a third party to a call.
 *
 * @param request JoinThirdCallRequest
 * @return JoinThirdCallResponse
 */
JoinThirdCallResponse Client::joinThirdCall(const JoinThirdCallRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return joinThirdCallWithOptions(request, runtime);
}

/**
 * @summary Query the agent list in the Cloud Customer Service System by AICCS instance ID and skill group ID.
 *
 * @description - Before invoking this API, confirm the AICCS instance information and skill group information. For guidance on how to obtain these details, refer to the description of [Request Parameters](#api-detail-35).
 * - If an agent is not assigned to any skill group, you can invoke [GetAgent](https://help.aliyun.com/zh/aiccs/developer-reference/api-aiccs-2019-10-15-getagent) to query the agent information.
 * ### Queries per second (QPS) Limit
 * - Per-user invocation frequency: No rate limiting.
 * - API frequency: 100 queries per second.
 * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
 *
 * @param request ListAgentBySkillGroupIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgentBySkillGroupIdResponse
 */
ListAgentBySkillGroupIdResponse Client::listAgentBySkillGroupIdWithOptions(const ListAgentBySkillGroupIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgentBySkillGroupId"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgentBySkillGroupIdResponse>();
}

/**
 * @summary Query the agent list in the Cloud Customer Service System by AICCS instance ID and skill group ID.
 *
 * @description - Before invoking this API, confirm the AICCS instance information and skill group information. For guidance on how to obtain these details, refer to the description of [Request Parameters](#api-detail-35).
 * - If an agent is not assigned to any skill group, you can invoke [GetAgent](https://help.aliyun.com/zh/aiccs/developer-reference/api-aiccs-2019-10-15-getagent) to query the agent information.
 * ### Queries per second (QPS) Limit
 * - Per-user invocation frequency: No rate limiting.
 * - API frequency: 100 queries per second.
 * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
 *
 * @param request ListAgentBySkillGroupIdRequest
 * @return ListAgentBySkillGroupIdResponse
 */
ListAgentBySkillGroupIdResponse Client::listAgentBySkillGroupId(const ListAgentBySkillGroupIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAgentBySkillGroupIdWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of robot scripts, including the robot type, robot name, robot ID, associated business, and industry information.
 *
 * @description - Before calling this operation, make sure you have scripts that have passed review.
 * - If you do not have any approved scripts, first add scripts and submit them for review on the [Script Management](https://aiccs.console.aliyun.com/patter/list) page.
 * ### QPS limit
 * - Per-user call frequency: not throttled.
 * - API frequency: 500 calls per second.
 * > If the total calls from multiple users exceed the API frequency, throttling is also triggered.
 *
 * @param request ListAiccsRobotRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAiccsRobotResponse
 */
ListAiccsRobotResponse Client::listAiccsRobotWithOptions(const ListAiccsRobotRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasRobotName()) {
    query["RobotName"] = request.getRobotName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAiccsRobot"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAiccsRobotResponse>();
}

/**
 * @summary Retrieves the list of robot scripts, including the robot type, robot name, robot ID, associated business, and industry information.
 *
 * @description - Before calling this operation, make sure you have scripts that have passed review.
 * - If you do not have any approved scripts, first add scripts and submit them for review on the [Script Management](https://aiccs.console.aliyun.com/patter/list) page.
 * ### QPS limit
 * - Per-user call frequency: not throttled.
 * - API frequency: 500 calls per second.
 * > If the total calls from multiple users exceed the API frequency, throttling is also triggered.
 *
 * @param request ListAiccsRobotRequest
 * @return ListAiccsRobotResponse
 */
ListAiccsRobotResponse Client::listAiccsRobot(const ListAiccsRobotRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAiccsRobotWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of text-to-speech (TTS) voices supported for large model outbound calls, including system preset voices and personalized voices.
 *
 * @description If you do not have any created and online voices on the [Personalized Voices](https://aiccs.console.aliyun.com/engine/voiceprint) page, only system preset voices are returned.
 *
 * @param request ListAvailableTtsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAvailableTtsResponse
 */
ListAvailableTtsResponse Client::listAvailableTtsWithOptions(const ListAvailableTtsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTtsVoiceCode()) {
    query["TtsVoiceCode"] = request.getTtsVoiceCode();
  }

  if (!!request.hasVoiceType()) {
    query["VoiceType"] = request.getVoiceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAvailableTts"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAvailableTtsResponse>();
}

/**
 * @summary Retrieves the list of text-to-speech (TTS) voices supported for large model outbound calls, including system preset voices and personalized voices.
 *
 * @description If you do not have any created and online voices on the [Personalized Voices](https://aiccs.console.aliyun.com/engine/voiceprint) page, only system preset voices are returned.
 *
 * @param request ListAvailableTtsRequest
 * @return ListAvailableTtsResponse
 */
ListAvailableTtsResponse Client::listAvailableTts(const ListAvailableTtsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAvailableTtsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of online sessions within a specified time period.
 *
 * @description This operation queries online session information for sessions completed within a specified time period, including the session content. The query rules are as follows:
 * - The maximum time span for a query is one day.
 * - If only the end time is specified, the start time is set to one hour before the end time.
 * - If only the start time is specified, the end time is set to one hour after the start time.
 * - If neither is specified, the end time is set to the current time, and the start time is set to one hour before the end time.
 * - If both are specified but the time span exceeds one day, an error message is returned.
 *
 * @param request ListChatRecordDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListChatRecordDetailResponse
 */
ListChatRecordDetailResponse Client::listChatRecordDetailWithOptions(const ListChatRecordDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListChatRecordDetail"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListChatRecordDetailResponse>();
}

/**
 * @summary Queries the details of online sessions within a specified time period.
 *
 * @description This operation queries online session information for sessions completed within a specified time period, including the session content. The query rules are as follows:
 * - The maximum time span for a query is one day.
 * - If only the end time is specified, the start time is set to one hour before the end time.
 * - If only the start time is specified, the end time is set to one hour after the start time.
 * - If neither is specified, the end time is set to the current time, and the start time is set to one hour before the end time.
 * - If both are specified but the time span exceeds one day, an error message is returned.
 *
 * @param request ListChatRecordDetailRequest
 * @return ListChatRecordDetailResponse
 */
ListChatRecordDetailResponse Client::listChatRecordDetail(const ListChatRecordDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listChatRecordDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the conversation records of the intelligent contact robot.
 *
 * @description - You can call this operation to query the conversation records of the intelligent contact robot. You can also view the records on the [**Task Management**](https://aiccs.console.aliyun.com/job/list) > **Details** > **View Conversation Records** page.
 * - Before calling this operation, make sure that the intelligent contact robot call task you created has successfully connected calls.
 * - If you do not have an existing intelligent contact robot call task, you can create and start a task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page, or by calling the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) and [StartTask](https://help.aliyun.com/document_detail/2718005.html) operations.
 * ### QPS limits
 * - Call frequency per user: not limited.
 * - API frequency: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request ListDialogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDialogResponse
 */
ListDialogResponse Client::listDialogWithOptions(const ListDialogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCalled()) {
    query["Called"] = request.getCalled();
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

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDialog"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDialogResponse>();
}

/**
 * @summary Queries the conversation records of the intelligent contact robot.
 *
 * @description - You can call this operation to query the conversation records of the intelligent contact robot. You can also view the records on the [**Task Management**](https://aiccs.console.aliyun.com/job/list) > **Details** > **View Conversation Records** page.
 * - Before calling this operation, make sure that the intelligent contact robot call task you created has successfully connected calls.
 * - If you do not have an existing intelligent contact robot call task, you can create and start a task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page, or by calling the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) and [StartTask](https://help.aliyun.com/document_detail/2718005.html) operations.
 * ### QPS limits
 * - Call frequency per user: not limited.
 * - API frequency: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request ListDialogRequest
 * @return ListDialogResponse
 */
ListDialogResponse Client::listDialog(const ListDialogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDialogWithOptions(request, runtime);
}

/**
 * @summary Queries a list of hotline recordings based on the hotline session ID.
 *
 * @param request ListHotlineRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListHotlineRecordResponse
 */
ListHotlineRecordResponse Client::listHotlineRecordWithOptions(const ListHotlineRecordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListHotlineRecord"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListHotlineRecordResponse>();
}

/**
 * @summary Queries a list of hotline recordings based on the hotline session ID.
 *
 * @param request ListHotlineRecordRequest
 * @return ListHotlineRecordResponse
 */
ListHotlineRecordResponse Client::listHotlineRecord(const ListHotlineRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listHotlineRecordWithOptions(request, runtime);
}

/**
 * @summary Queries hotline details based on a time range.
 *
 * @description This operation queries hotline details within a specified time range, including hotline call information. The query rules are as follows:
 * - The maximum time span for a query is 1 day.
 * - If only the end time is specified, the start time is set to 1 hour before the end time.
 * - If only the start time is specified, the end time is set to 1 hour after the start time.
 * - If neither is specified, the end time is set to the current time, and the start time is set to 1 hour before the end time.
 * - If both are specified but the time span exceeds 1 day, an error is returned.
 *
 * @param request ListHotlineRecordDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListHotlineRecordDetailResponse
 */
ListHotlineRecordDetailResponse Client::listHotlineRecordDetailWithOptions(const ListHotlineRecordDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListHotlineRecordDetail"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListHotlineRecordDetailResponse>();
}

/**
 * @summary Queries hotline details based on a time range.
 *
 * @description This operation queries hotline details within a specified time range, including hotline call information. The query rules are as follows:
 * - The maximum time span for a query is 1 day.
 * - If only the end time is specified, the start time is set to 1 hour before the end time.
 * - If only the start time is specified, the end time is set to 1 hour after the start time.
 * - If neither is specified, the end time is set to the current time, and the start time is set to 1 hour before the end time.
 * - If both are specified but the time span exceeds 1 day, an error is returned.
 *
 * @param request ListHotlineRecordDetailRequest
 * @return ListHotlineRecordDetailResponse
 */
ListHotlineRecordDetailResponse Client::listHotlineRecordDetail(const ListHotlineRecordDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listHotlineRecordDetailWithOptions(request, runtime);
}

/**
 * @summary Obtain the outbound caller phone numbers for a specified agent based on the instance ID and agent account name.
 *
 * @description ### Queries per second (QPS) limit
 * - Per-user API call frequency: No rate limiting.
 * - API frequency: 100 calls per second.
 * > If the total calls from multiple users exceed the API frequency limit, throttling will be triggered.
 *
 * @param request ListOutboundPhoneNumberRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListOutboundPhoneNumberResponse
 */
ListOutboundPhoneNumberResponse Client::listOutboundPhoneNumberWithOptions(const ListOutboundPhoneNumberRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListOutboundPhoneNumber"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListOutboundPhoneNumberResponse>();
}

/**
 * @summary Obtain the outbound caller phone numbers for a specified agent based on the instance ID and agent account name.
 *
 * @description ### Queries per second (QPS) limit
 * - Per-user API call frequency: No rate limiting.
 * - API frequency: 100 calls per second.
 * > If the total calls from multiple users exceed the API frequency limit, throttling will be triggered.
 *
 * @param request ListOutboundPhoneNumberRequest
 * @return ListOutboundPhoneNumberResponse
 */
ListOutboundPhoneNumberResponse Client::listOutboundPhoneNumber(const ListOutboundPhoneNumberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listOutboundPhoneNumberWithOptions(request, runtime);
}

/**
 * @summary Queries the call records of the intelligent contact robot.
 *
 * @description - Before calling this operation, make sure that you have initiated an outbound call task by using the intelligent contact robot.
 * - If you have not initiated an outbound call task by using the intelligent contact robot, you can call the [RobotCall](https://help.aliyun.com/document_detail/2717996.html) operation to initiate an outbound call task.
 * ### QPS limits
 * - Call frequency per user: Not throttled.
 * - API frequency: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is also triggered.
 *
 * @param request ListRobotCallDialogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRobotCallDialogResponse
 */
ListRobotCallDialogResponse Client::listRobotCallDialogWithOptions(const ListRobotCallDialogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallId()) {
    query["CallId"] = request.getCallId();
  }

  if (!!request.hasCreateTime()) {
    query["CreateTime"] = request.getCreateTime();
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
    {"action" , "ListRobotCallDialog"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRobotCallDialogResponse>();
}

/**
 * @summary Queries the call records of the intelligent contact robot.
 *
 * @description - Before calling this operation, make sure that you have initiated an outbound call task by using the intelligent contact robot.
 * - If you have not initiated an outbound call task by using the intelligent contact robot, you can call the [RobotCall](https://help.aliyun.com/document_detail/2717996.html) operation to initiate an outbound call task.
 * ### QPS limits
 * - Call frequency per user: Not throttled.
 * - API frequency: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is also triggered.
 *
 * @param request ListRobotCallDialogRequest
 * @return ListRobotCallDialogResponse
 */
ListRobotCallDialogResponse Client::listRobotCallDialog(const ListRobotCallDialogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listRobotCallDialogWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of robot nodes based on the robot ID, which is the script ID.
 *
 * @description - Robot node information includes the process name, model name, node name, whether to output, and output ID.
 * - Before you call this operation, make sure that you have confirmed the robot ID, which is the script ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Call frequency per user: Not limited.
 * - API frequency: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request ListRobotNodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRobotNodeResponse
 */
ListRobotNodeResponse Client::listRobotNodeWithOptions(const ListRobotNodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasRobotId()) {
    query["RobotId"] = request.getRobotId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRobotNode"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRobotNodeResponse>();
}

/**
 * @summary Retrieves a list of robot nodes based on the robot ID, which is the script ID.
 *
 * @description - Robot node information includes the process name, model name, node name, whether to output, and output ID.
 * - Before you call this operation, make sure that you have confirmed the robot ID, which is the script ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Call frequency per user: Not limited.
 * - API frequency: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request ListRobotNodeRequest
 * @return ListRobotNodeResponse
 */
ListRobotNodeResponse Client::listRobotNode(const ListRobotNodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listRobotNodeWithOptions(request, runtime);
}

/**
 * @summary Queries the list of chatbot parameters based on the chatbot ID, which is the dialog flow ID.
 *
 * @description - Before calling this operation, make sure that you have added input parameters for the chatbot.
 * - If you have not added input parameters for your chatbot, click Add Input Parameter on the **Dialog Flow Management** > **Configuration** > **Input and Output Parameters** page.
 * ### QPS limits
 * - Call frequency per user: No throttling.
 * - API frequency: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 * [**Script management**](https://aiccs.console.aliyun.com/patter/list)
 *
 * @param request ListRobotParamsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRobotParamsResponse
 */
ListRobotParamsResponse Client::listRobotParamsWithOptions(const ListRobotParamsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasRobotId()) {
    query["RobotId"] = request.getRobotId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRobotParams"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRobotParamsResponse>();
}

/**
 * @summary Queries the list of chatbot parameters based on the chatbot ID, which is the dialog flow ID.
 *
 * @description - Before calling this operation, make sure that you have added input parameters for the chatbot.
 * - If you have not added input parameters for your chatbot, click Add Input Parameter on the **Dialog Flow Management** > **Configuration** > **Input and Output Parameters** page.
 * ### QPS limits
 * - Call frequency per user: No throttling.
 * - API frequency: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 * [**Script management**](https://aiccs.console.aliyun.com/patter/list)
 *
 * @param request ListRobotParamsRequest
 * @return ListRobotParamsResponse
 */
ListRobotParamsResponse Client::listRobotParams(const ListRobotParamsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listRobotParamsWithOptions(request, runtime);
}

/**
 * @summary Queries a list of all roles for a tenant.
 *
 * @param request ListRolesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRolesResponse
 */
ListRolesResponse Client::listRolesWithOptions(const ListRolesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRoles"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRolesResponse>();
}

/**
 * @summary Queries a list of all roles for a tenant.
 *
 * @param request ListRolesRequest
 * @return ListRolesResponse
 */
ListRolesResponse Client::listRoles(const ListRolesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listRolesWithOptions(request, runtime);
}

/**
 * @summary Queries skill groups in the Cloud Customer Service System based on the instance ID and skill group channel type.
 *
 * @description ### QPS limits
 * - Rate limit per user: Unlimited.
 * - API rate limit: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request ListSkillGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSkillGroupResponse
 */
ListSkillGroupResponse Client::listSkillGroupWithOptions(const ListSkillGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSkillGroup"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSkillGroupResponse>();
}

/**
 * @summary Queries skill groups in the Cloud Customer Service System based on the instance ID and skill group channel type.
 *
 * @description ### QPS limits
 * - Rate limit per user: Unlimited.
 * - API rate limit: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request ListSkillGroupRequest
 * @return ListSkillGroupResponse
 */
ListSkillGroupResponse Client::listSkillGroup(const ListSkillGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSkillGroupWithOptions(request, runtime);
}

/**
 * @summary Perform a paged query to retrieve the list of Intelligent Contact Robot call jobs. The response includes the total number of jobs and job details.
 *
 * @description - You can use this API to obtain the list of Intelligent Contact Robot call jobs, or retrieve the job list from the [Task Management](https://aiccs.console.aliyun.com/job/list) interface.
 * - If you have not created any Intelligent Contact Robot call jobs, you can click **Create Job** in the [Task Management](https://aiccs.console.aliyun.com/job/list) interface or create a job by invoking the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) API.
 * - The optional parameters of this API serve as Filter Conditions for the Intelligent Contact Robot call job list. If these parameters are not specified, the API queries all jobs.
 * ### Queries per second (QPS) limits
 * - Per-user invocation frequency: No Rate Limiting.
 * - API frequency: 500 calls per second.
 * > If the combined invocations from multiple users exceed the API frequency limit, throttle will be triggered.
 *
 * @param request ListTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTaskResponse
 */
ListTaskResponse Client::listTaskWithOptions(const ListTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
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

  if (!!request.hasRobotName()) {
    query["RobotName"] = request.getRobotName();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTaskResponse>();
}

/**
 * @summary Perform a paged query to retrieve the list of Intelligent Contact Robot call jobs. The response includes the total number of jobs and job details.
 *
 * @description - You can use this API to obtain the list of Intelligent Contact Robot call jobs, or retrieve the job list from the [Task Management](https://aiccs.console.aliyun.com/job/list) interface.
 * - If you have not created any Intelligent Contact Robot call jobs, you can click **Create Job** in the [Task Management](https://aiccs.console.aliyun.com/job/list) interface or create a job by invoking the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) API.
 * - The optional parameters of this API serve as Filter Conditions for the Intelligent Contact Robot call job list. If these parameters are not specified, the API queries all jobs.
 * ### Queries per second (QPS) limits
 * - Per-user invocation frequency: No Rate Limiting.
 * - API frequency: 500 calls per second.
 * > If the combined invocations from multiple users exceed the API frequency limit, throttle will be triggered.
 *
 * @param request ListTaskRequest
 * @return ListTaskResponse
 */
ListTaskResponse Client::listTask(const ListTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTaskWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a call task for an intelligent contact robot.
 *
 * @description - You can call this operation to retrieve the details of a call task for an intelligent contact robot. You can also view the details on the [**Task Management**](https://aiccs.console.aliyun.com/job/list) > **Details** page.
 * - Before calling this operation, make sure that your intelligent contact robot has been created and the task has been started.
 * - If you do not have a created call task, create and start a task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page, or by calling the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) and [StartTask](https://help.aliyun.com/document_detail/2718005.html) operations.
 * - The optional parameters in this operation are filter conditions for the call task details. If you do not specify them, all task details are returned.
 * ### QPS limit
 * - Per-user call frequency: not throttled.
 * - API frequency: 500 calls per second.
 * > If the total calls from multiple users exceed the API frequency, throttling is triggered.
 *
 * @param request ListTaskDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTaskDetailResponse
 */
ListTaskDetailResponse Client::listTaskDetailWithOptions(const ListTaskDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCalled()) {
    query["Called"] = request.getCalled();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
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

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasStatusCode()) {
    query["StatusCode"] = request.getStatusCode();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTaskDetail"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTaskDetailResponse>();
}

/**
 * @summary Retrieves the details of a call task for an intelligent contact robot.
 *
 * @description - You can call this operation to retrieve the details of a call task for an intelligent contact robot. You can also view the details on the [**Task Management**](https://aiccs.console.aliyun.com/job/list) > **Details** page.
 * - Before calling this operation, make sure that your intelligent contact robot has been created and the task has been started.
 * - If you do not have a created call task, create and start a task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page, or by calling the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) and [StartTask](https://help.aliyun.com/document_detail/2718005.html) operations.
 * - The optional parameters in this operation are filter conditions for the call task details. If you do not specify them, all task details are returned.
 * ### QPS limit
 * - Per-user call frequency: not throttled.
 * - API frequency: 500 calls per second.
 * > If the total calls from multiple users exceed the API frequency, throttling is triggered.
 *
 * @param request ListTaskDetailRequest
 * @return ListTaskDetailResponse
 */
ListTaskDetailResponse Client::listTaskDetail(const ListTaskDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTaskDetailWithOptions(request, runtime);
}

/**
 * @summary Performs full-duplex large language model operations.
 *
 * @description - This API operation can only be successfully called during an intelligent outbound call. When calling this operation, note that the **CallId** request parameter must be set to the unique receipt ID of the ongoing call.
 * - The **CallId** is the **CallId** response parameter returned when you call the [LlmSmartCallFullDuplex](https://help.aliyun.com/document_detail/2718012.html) operation.
 *
 * @param request LlmFullDuplexCallOperateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LlmFullDuplexCallOperateResponse
 */
LlmFullDuplexCallOperateResponse Client::llmFullDuplexCallOperateWithOptions(const LlmFullDuplexCallOperateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallId()) {
    query["CallId"] = request.getCallId();
  }

  if (!!request.hasCommand()) {
    query["Command"] = request.getCommand();
  }

  if (!!request.hasParam()) {
    query["Param"] = request.getParam();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "LlmFullDuplexCallOperate"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LlmFullDuplexCallOperateResponse>();
}

/**
 * @summary Performs full-duplex large language model operations.
 *
 * @description - This API operation can only be successfully called during an intelligent outbound call. When calling this operation, note that the **CallId** request parameter must be set to the unique receipt ID of the ongoing call.
 * - The **CallId** is the **CallId** response parameter returned when you call the [LlmSmartCallFullDuplex](https://help.aliyun.com/document_detail/2718012.html) operation.
 *
 * @param request LlmFullDuplexCallOperateRequest
 * @return LlmFullDuplexCallOperateResponse
 */
LlmFullDuplexCallOperateResponse Client::llmFullDuplexCallOperate(const LlmFullDuplexCallOperateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return llmFullDuplexCallOperateWithOptions(request, runtime);
}

/**
 * @summary Initiates an intelligent outbound call based on a large language model.
 *
 * @description - You can add only one called number in a single API call. To add multiple called numbers, call the API multiple times.
 * - Before you initiate an intelligent call based on a large language model, make sure that you have created a large language model application on the [Large Model Application Management](https://aiccs.console.aliyun.com/engine/llmApp) page and have successfully applied for a real number on the [Real Number Management](https://dyvmsnext.console.aliyun.com/number/list/normal) page of Voice Messaging.
 *
 * @param tmpReq LlmSmartCallRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LlmSmartCallResponse
 */
LlmSmartCallResponse Client::llmSmartCallWithOptions(const LlmSmartCallRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  LlmSmartCallShrinkRequest request = LlmSmartCallShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBizParam()) {
    request.setBizParamShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBizParam(), "BizParam", "json"));
  }

  if (!!tmpReq.hasPromptParam()) {
    request.setPromptParamShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPromptParam(), "PromptParam", "json"));
  }

  if (!!tmpReq.hasStartWordParam()) {
    request.setStartWordParamShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStartWordParam(), "StartWordParam", "json"));
  }

  json query = {};
  if (!!request.hasApplicationCode()) {
    query["ApplicationCode"] = request.getApplicationCode();
  }

  if (!!request.hasBizParamShrink()) {
    query["BizParam"] = request.getBizParamShrink();
  }

  if (!!request.hasCalledNumber()) {
    query["CalledNumber"] = request.getCalledNumber();
  }

  if (!!request.hasCallerNumber()) {
    query["CallerNumber"] = request.getCallerNumber();
  }

  if (!!request.hasCustomerLineCode()) {
    query["CustomerLineCode"] = request.getCustomerLineCode();
  }

  if (!!request.hasExtension()) {
    query["Extension"] = request.getExtension();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasPromptParamShrink()) {
    query["PromptParam"] = request.getPromptParamShrink();
  }

  if (!!request.hasSessionTimeout()) {
    query["SessionTimeout"] = request.getSessionTimeout();
  }

  if (!!request.hasStartWordParamShrink()) {
    query["StartWordParam"] = request.getStartWordParamShrink();
  }

  if (!!request.hasTtsSpeed()) {
    query["TtsSpeed"] = request.getTtsSpeed();
  }

  if (!!request.hasTtsVoiceCode()) {
    query["TtsVoiceCode"] = request.getTtsVoiceCode();
  }

  if (!!request.hasTtsVolume()) {
    query["TtsVolume"] = request.getTtsVolume();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "LlmSmartCall"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LlmSmartCallResponse>();
}

/**
 * @summary Initiates an intelligent outbound call based on a large language model.
 *
 * @description - You can add only one called number in a single API call. To add multiple called numbers, call the API multiple times.
 * - Before you initiate an intelligent call based on a large language model, make sure that you have created a large language model application on the [Large Model Application Management](https://aiccs.console.aliyun.com/engine/llmApp) page and have successfully applied for a real number on the [Real Number Management](https://dyvmsnext.console.aliyun.com/number/list/normal) page of Voice Messaging.
 *
 * @param request LlmSmartCallRequest
 * @return LlmSmartCallResponse
 */
LlmSmartCallResponse Client::llmSmartCall(const LlmSmartCallRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return llmSmartCallWithOptions(request, runtime);
}

/**
 * @summary Initiates an intelligent call to an encrypted number based on a large language model.
 *
 * @param tmpReq LlmSmartCallEncryptRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LlmSmartCallEncryptResponse
 */
LlmSmartCallEncryptResponse Client::llmSmartCallEncryptWithOptions(const LlmSmartCallEncryptRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  LlmSmartCallEncryptShrinkRequest request = LlmSmartCallEncryptShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasPromptParam()) {
    request.setPromptParamShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPromptParam(), "PromptParam", "json"));
  }

  if (!!tmpReq.hasStartWordParam()) {
    request.setStartWordParamShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStartWordParam(), "StartWordParam", "json"));
  }

  json query = {};
  if (!!request.hasApplicationCode()) {
    query["ApplicationCode"] = request.getApplicationCode();
  }

  if (!!request.hasCallerNumber()) {
    query["CallerNumber"] = request.getCallerNumber();
  }

  if (!!request.hasEncryptCalledNumber()) {
    query["EncryptCalledNumber"] = request.getEncryptCalledNumber();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPromptParamShrink()) {
    query["PromptParam"] = request.getPromptParamShrink();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartWordParamShrink()) {
    query["StartWordParam"] = request.getStartWordParamShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "LlmSmartCallEncrypt"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LlmSmartCallEncryptResponse>();
}

/**
 * @summary Initiates an intelligent call to an encrypted number based on a large language model.
 *
 * @param request LlmSmartCallEncryptRequest
 * @return LlmSmartCallEncryptResponse
 */
LlmSmartCallEncryptResponse Client::llmSmartCallEncrypt(const LlmSmartCallEncryptRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return llmSmartCallEncryptWithOptions(request, runtime);
}

/**
 * @summary Initiates a full-duplex Artificial Intelligence Cloud Call Service call with support for personalized configurations.
 *
 * @description ## Request description
 * - Before calling this operation, ensure that the ASR callback URL is configured.
 * - This operation is only available to specific users in the UID whitelist.
 * - The request frequency limit for a single user is 100 QPS.
 * - `CalledNumber` and `CallerNumber` are required parameters, which represent the called number and the caller display number, respectively.
 * - Optional parameters such as `StartWordParam`, `TtsVoiceCode`, `TtsSpeed`, and `TtsVolume` allow you to customize the call experience. If these parameters are not provided, the default settings of the application are used.
 * - The `SessionTimeout` parameter is used to set the maximum call duration in seconds. The call is automatically ended when this duration is exceeded. For the default value and valid range, refer to the specific documentation.
 * - The `OutId` field can be used to track a unique identifier in an external system. The length is limited to 1 to 32 bytes.
 *
 * @param tmpReq LlmSmartCallFullDuplexRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LlmSmartCallFullDuplexResponse
 */
LlmSmartCallFullDuplexResponse Client::llmSmartCallFullDuplexWithOptions(const LlmSmartCallFullDuplexRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  LlmSmartCallFullDuplexShrinkRequest request = LlmSmartCallFullDuplexShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasStartWordParam()) {
    request.setStartWordParamShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStartWordParam(), "StartWordParam", "json"));
  }

  json query = {};
  if (!!request.hasApplicationCode()) {
    query["ApplicationCode"] = request.getApplicationCode();
  }

  if (!!request.hasCalledNumber()) {
    query["CalledNumber"] = request.getCalledNumber();
  }

  if (!!request.hasCallerNumber()) {
    query["CallerNumber"] = request.getCallerNumber();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasSessionTimeout()) {
    query["SessionTimeout"] = request.getSessionTimeout();
  }

  if (!!request.hasStartWordParamShrink()) {
    query["StartWordParam"] = request.getStartWordParamShrink();
  }

  if (!!request.hasTtsSpeed()) {
    query["TtsSpeed"] = request.getTtsSpeed();
  }

  if (!!request.hasTtsVoiceCode()) {
    query["TtsVoiceCode"] = request.getTtsVoiceCode();
  }

  if (!!request.hasTtsVolume()) {
    query["TtsVolume"] = request.getTtsVolume();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "LlmSmartCallFullDuplex"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LlmSmartCallFullDuplexResponse>();
}

/**
 * @summary Initiates a full-duplex Artificial Intelligence Cloud Call Service call with support for personalized configurations.
 *
 * @description ## Request description
 * - Before calling this operation, ensure that the ASR callback URL is configured.
 * - This operation is only available to specific users in the UID whitelist.
 * - The request frequency limit for a single user is 100 QPS.
 * - `CalledNumber` and `CallerNumber` are required parameters, which represent the called number and the caller display number, respectively.
 * - Optional parameters such as `StartWordParam`, `TtsVoiceCode`, `TtsSpeed`, and `TtsVolume` allow you to customize the call experience. If these parameters are not provided, the default settings of the application are used.
 * - The `SessionTimeout` parameter is used to set the maximum call duration in seconds. The call is automatically ended when this duration is exceeded. For the default value and valid range, refer to the specific documentation.
 * - The `OutId` field can be used to track a unique identifier in an external system. The length is limited to 1 to 32 bytes.
 *
 * @param request LlmSmartCallFullDuplexRequest
 * @return LlmSmartCallFullDuplexResponse
 */
LlmSmartCallFullDuplexResponse Client::llmSmartCallFullDuplex(const LlmSmartCallFullDuplexRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return llmSmartCallFullDuplexWithOptions(request, runtime);
}

/**
 * @summary Initiates a hotline call.
 *
 * @param request MakeCallRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return MakeCallResponse
 */
MakeCallResponse Client::makeCallWithOptions(const MakeCallRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCalledNumber()) {
    query["CalledNumber"] = request.getCalledNumber();
  }

  if (!!request.hasCallingNumber()) {
    query["CallingNumber"] = request.getCallingNumber();
  }

  if (!!request.hasCommandCode()) {
    query["CommandCode"] = request.getCommandCode();
  }

  if (!!request.hasExtInfo()) {
    query["ExtInfo"] = request.getExtInfo();
  }

  if (!!request.hasOuterAccountId()) {
    query["OuterAccountId"] = request.getOuterAccountId();
  }

  if (!!request.hasOuterAccountType()) {
    query["OuterAccountType"] = request.getOuterAccountType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "MakeCall"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<MakeCallResponse>();
}

/**
 * @summary Initiates a hotline call.
 *
 * @param request MakeCallRequest
 * @return MakeCallResponse
 */
MakeCallResponse Client::makeCall(const MakeCallRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return makeCallWithOptions(request, runtime);
}

/**
 * @summary Initiates a call through the server-side SDK.
 *
 * @param request MakeDoubleCallRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return MakeDoubleCallResponse
 */
MakeDoubleCallResponse Client::makeDoubleCallWithOptions(const MakeDoubleCallRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasBizData()) {
    query["BizData"] = request.getBizData();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMemberPhone()) {
    query["MemberPhone"] = request.getMemberPhone();
  }

  if (!!request.hasOutboundCallNumber()) {
    query["OutboundCallNumber"] = request.getOutboundCallNumber();
  }

  if (!!request.hasServicerPhone()) {
    query["ServicerPhone"] = request.getServicerPhone();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "MakeDoubleCall"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<MakeDoubleCallResponse>();
}

/**
 * @summary Initiates a call through the server-side SDK.
 *
 * @param request MakeDoubleCallRequest
 * @return MakeDoubleCallResponse
 */
MakeDoubleCallResponse Client::makeDoubleCall(const MakeDoubleCallRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return makeDoubleCallWithOptions(request, runtime);
}

/**
 * @summary Queries the list of communication agents.
 *
 * @param request PageQueryAgentListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PageQueryAgentListResponse
 */
PageQueryAgentListResponse Client::pageQueryAgentListWithOptions(const PageQueryAgentListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["AgentId"] = request.getAgentId();
  }

  if (!!request.hasAgentName()) {
    query["AgentName"] = request.getAgentName();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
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

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "PageQueryAgentList"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PageQueryAgentListResponse>();
}

/**
 * @summary Queries the list of communication agents.
 *
 * @param request PageQueryAgentListRequest
 * @return PageQueryAgentListResponse
 */
PageQueryAgentListResponse Client::pageQueryAgentList(const PageQueryAgentListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return pageQueryAgentListWithOptions(request, runtime);
}

/**
 * @summary Queries agents by paging (managed pattern V2).
 *
 * @param request PageQueryAgentListNewRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PageQueryAgentListNewResponse
 */
PageQueryAgentListNewResponse Client::pageQueryAgentListNewWithOptions(const PageQueryAgentListNewRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["AgentId"] = request.getAgentId();
  }

  if (!!request.hasAgentName()) {
    query["AgentName"] = request.getAgentName();
  }

  if (!!request.hasInboundConfigurableOnly()) {
    query["InboundConfigurableOnly"] = request.getInboundConfigurableOnly();
  }

  if (!!request.hasIsAvailable()) {
    query["IsAvailable"] = request.getIsAvailable();
  }

  if (!!request.hasPageIndex()) {
    query["PageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasServiceDirection()) {
    query["ServiceDirection"] = request.getServiceDirection();
  }

  if (!!request.hasTemplateId()) {
    query["TemplateId"] = request.getTemplateId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "PageQueryAgentListNew"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PageQueryAgentListNewResponse>();
}

/**
 * @summary Queries agents by paging (managed pattern V2).
 *
 * @param request PageQueryAgentListNewRequest
 * @return PageQueryAgentListNewResponse
 */
PageQueryAgentListNewResponse Client::pageQueryAgentListNew(const PageQueryAgentListNewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return pageQueryAgentListNewWithOptions(request, runtime);
}

/**
 * @summary Performs a paging query to retrieve the details of call tasks.
 *
 * @description - Before querying call task details, make sure that you have created a call task.
 * - If you have not created a call task, you can create one on the **Call Task Management** page or by calling the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) operation.
 *
 * @param tmpReq QueryAiCallDetailPageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryAiCallDetailPageResponse
 */
QueryAiCallDetailPageResponse Client::queryAiCallDetailPageWithOptions(const QueryAiCallDetailPageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryAiCallDetailPageShrinkRequest request = QueryAiCallDetailPageShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDetailIds()) {
    request.setDetailIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDetailIds(), "DetailIds", "json"));
  }

  json query = {};
  if (!!request.hasBatchId()) {
    query["BatchId"] = request.getBatchId();
  }

  if (!!request.hasCallResult()) {
    query["CallResult"] = request.getCallResult();
  }

  if (!!request.hasCalledNumber()) {
    query["CalledNumber"] = request.getCalledNumber();
  }

  if (!!request.hasDetailIdsShrink()) {
    query["DetailIds"] = request.getDetailIdsShrink();
  }

  if (!!request.hasEncryptionType()) {
    query["EncryptionType"] = request.getEncryptionType();
  }

  if (!!request.hasEndCallingTime()) {
    query["EndCallingTime"] = request.getEndCallingTime();
  }

  if (!!request.hasEndImportedTime()) {
    query["EndImportedTime"] = request.getEndImportedTime();
  }

  if (!!request.hasMajorIntent()) {
    query["MajorIntent"] = request.getMajorIntent();
  }

  if (!!request.hasMaxConversationDuration()) {
    query["MaxConversationDuration"] = request.getMaxConversationDuration();
  }

  if (!!request.hasMinConversationDuration()) {
    query["MinConversationDuration"] = request.getMinConversationDuration();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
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

  if (!!request.hasStartCallingTime()) {
    query["StartCallingTime"] = request.getStartCallingTime();
  }

  if (!!request.hasStartImportedTime()) {
    query["StartImportedTime"] = request.getStartImportedTime();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryAiCallDetailPage"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryAiCallDetailPageResponse>();
}

/**
 * @summary Performs a paging query to retrieve the details of call tasks.
 *
 * @description - Before querying call task details, make sure that you have created a call task.
 * - If you have not created a call task, you can create one on the **Call Task Management** page or by calling the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) operation.
 *
 * @param request QueryAiCallDetailPageRequest
 * @return QueryAiCallDetailPageResponse
 */
QueryAiCallDetailPageResponse Client::queryAiCallDetailPage(const QueryAiCallDetailPageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryAiCallDetailPageWithOptions(request, runtime);
}

/**
 * @summary Queries the basic information of a voice call task.
 *
 * @param request QueryAiCallTaskDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryAiCallTaskDetailResponse
 */
QueryAiCallTaskDetailResponse Client::queryAiCallTaskDetailWithOptions(const QueryAiCallTaskDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryAiCallTaskDetail"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryAiCallTaskDetailResponse>();
}

/**
 * @summary Queries the basic information of a voice call task.
 *
 * @param request QueryAiCallTaskDetailRequest
 * @return QueryAiCallTaskDetailResponse
 */
QueryAiCallTaskDetailResponse Client::queryAiCallTaskDetail(const QueryAiCallTaskDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryAiCallTaskDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the list of voice call tasks.
 *
 * @param request QueryAiCallTaskPageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryAiCallTaskPageResponse
 */
QueryAiCallTaskPageResponse Client::queryAiCallTaskPageWithOptions(const QueryAiCallTaskPageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentName()) {
    query["AgentName"] = request.getAgentName();
  }

  if (!!request.hasApplicationCode()) {
    query["ApplicationCode"] = request.getApplicationCode();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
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

  if (!!request.hasSource()) {
    query["Source"] = request.getSource();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryAiCallTaskPage"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryAiCallTaskPageResponse>();
}

/**
 * @summary Queries the list of voice call tasks.
 *
 * @param request QueryAiCallTaskPageRequest
 * @return QueryAiCallTaskPageResponse
 */
QueryAiCallTaskPageResponse Client::queryAiCallTaskPage(const QueryAiCallTaskPageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryAiCallTaskPageWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a communication agent.
 *
 * @param request QueryAiVoiceAgentDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryAiVoiceAgentDetailResponse
 */
QueryAiVoiceAgentDetailResponse Client::queryAiVoiceAgentDetailWithOptions(const QueryAiVoiceAgentDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["AgentId"] = request.getAgentId();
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
    {"action" , "QueryAiVoiceAgentDetail"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryAiVoiceAgentDetailResponse>();
}

/**
 * @summary Queries the details of a communication agent.
 *
 * @param request QueryAiVoiceAgentDetailRequest
 * @return QueryAiVoiceAgentDetailResponse
 */
QueryAiVoiceAgentDetailResponse Client::queryAiVoiceAgentDetail(const QueryAiVoiceAgentDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryAiVoiceAgentDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a specified agent, including the basic information, branch information, and version information.
 *
 * @description ## Operation description
 * - This operation queries the details of a communication agent.
 * - If both `BranchId` and `VersionId` are left empty, the configuration of the latest published version of the current active branch is returned. If the active branch has only a draft version, no configuration is returned.
 * - If only `BranchId` is specified, the configuration of the latest published version of the specified branch is returned. If the branch has only a draft version, no configuration is returned.
 * - If both `BranchId` and `VersionId` are specified, the configuration of the specified version is returned.
 * - When `BranchDeployStatus = 1` (the branch is deployed and online) and `VersionPublishStatus = 1` (the version is published), the branch configuration is the one used by currently imported outbound call tasks.
 *
 * @param request QueryAiVoiceAgentDetailNewRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryAiVoiceAgentDetailNewResponse
 */
QueryAiVoiceAgentDetailNewResponse Client::queryAiVoiceAgentDetailNewWithOptions(const QueryAiVoiceAgentDetailNewRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["AgentId"] = request.getAgentId();
  }

  if (!!request.hasBranchId()) {
    query["BranchId"] = request.getBranchId();
  }

  if (!!request.hasVersionId()) {
    query["VersionId"] = request.getVersionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryAiVoiceAgentDetailNew"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryAiVoiceAgentDetailNewResponse>();
}

/**
 * @summary Queries the details of a specified agent, including the basic information, branch information, and version information.
 *
 * @description ## Operation description
 * - This operation queries the details of a communication agent.
 * - If both `BranchId` and `VersionId` are left empty, the configuration of the latest published version of the current active branch is returned. If the active branch has only a draft version, no configuration is returned.
 * - If only `BranchId` is specified, the configuration of the latest published version of the specified branch is returned. If the branch has only a draft version, no configuration is returned.
 * - If both `BranchId` and `VersionId` are specified, the configuration of the specified version is returned.
 * - When `BranchDeployStatus = 1` (the branch is deployed and online) and `VersionPublishStatus = 1` (the version is published), the branch configuration is the one used by currently imported outbound call tasks.
 *
 * @param request QueryAiVoiceAgentDetailNewRequest
 * @return QueryAiVoiceAgentDetailNewResponse
 */
QueryAiVoiceAgentDetailNewResponse Client::queryAiVoiceAgentDetailNew(const QueryAiVoiceAgentDetailNewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryAiVoiceAgentDetailNewWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a call.
 *
 * @description - You can call this operation to query call details. You can also view call details on the **Call task management** > **Details** > **Execution records** > **Completed** > **Call details** page.
 * - Before you call this operation, make sure that you have created a call task and imported the called numbers.
 * - If you do not have a call task, you can create a call task and import called numbers on the **Call task management** page, or call the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) and [ImportTaskNumberDatas](https://help.aliyun.com/document_detail/2926815.html) operations to create a call task and import called numbers.
 *
 * @param request QueryConversationDetailInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryConversationDetailInfoResponse
 */
QueryConversationDetailInfoResponse Client::queryConversationDetailInfoWithOptions(const QueryConversationDetailInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBatchId()) {
    query["BatchId"] = request.getBatchId();
  }

  if (!!request.hasDetailId()) {
    query["DetailId"] = request.getDetailId();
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

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryConversationDetailInfo"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryConversationDetailInfoResponse>();
}

/**
 * @summary Queries the details of a call.
 *
 * @description - You can call this operation to query call details. You can also view call details on the **Call task management** > **Details** > **Execution records** > **Completed** > **Call details** page.
 * - Before you call this operation, make sure that you have created a call task and imported the called numbers.
 * - If you do not have a call task, you can create a call task and import called numbers on the **Call task management** page, or call the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) and [ImportTaskNumberDatas](https://help.aliyun.com/document_detail/2926815.html) operations to create a call task and import called numbers.
 *
 * @param request QueryConversationDetailInfoRequest
 * @return QueryConversationDetailInfoResponse
 */
QueryConversationDetailInfoResponse Client::queryConversationDetailInfo(const QueryConversationDetailInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryConversationDetailInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the details of call tasks and call records.
 *
 * @description - You can call this operation to query call details. You can also view call details on the **Call Task Management** > **Details** > **Execution Records** > **Completed** > **Call Details** page.
 * - Before calling this operation, make sure that you have created a call task and imported the called numbers.
 * - If you do not have a call task, you can create a call task and import called numbers on the **Call Task Management** page, or call the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) and [ImportTaskNumberDatas](https://help.aliyun.com/document_detail/2926815.html) operations to create a call task and import called numbers.
 *
 * @param request QueryConversationDetailInfoNewRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryConversationDetailInfoNewResponse
 */
QueryConversationDetailInfoNewResponse Client::queryConversationDetailInfoNewWithOptions(const QueryConversationDetailInfoNewRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallId()) {
    query["CallId"] = request.getCallId();
  }

  if (!!request.hasDetailId()) {
    query["DetailId"] = request.getDetailId();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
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

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryConversationDetailInfoNew"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryConversationDetailInfoNewResponse>();
}

/**
 * @summary Queries the details of call tasks and call records.
 *
 * @description - You can call this operation to query call details. You can also view call details on the **Call Task Management** > **Details** > **Execution Records** > **Completed** > **Call Details** page.
 * - Before calling this operation, make sure that you have created a call task and imported the called numbers.
 * - If you do not have a call task, you can create a call task and import called numbers on the **Call Task Management** page, or call the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) and [ImportTaskNumberDatas](https://help.aliyun.com/document_detail/2926815.html) operations to create a call task and import called numbers.
 *
 * @param request QueryConversationDetailInfoNewRequest
 * @return QueryConversationDetailInfoNewResponse
 */
QueryConversationDetailInfoNewResponse Client::queryConversationDetailInfoNew(const QueryConversationDetailInfoNewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryConversationDetailInfoNewWithOptions(request, runtime);
}

/**
 * @summary Queries the agent data of a hotline skill group based on the skill group ID.
 *
 * @param request QueryHotlineInQueueRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryHotlineInQueueResponse
 */
QueryHotlineInQueueResponse Client::queryHotlineInQueueWithOptions(const QueryHotlineInQueueRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryHotlineInQueue"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryHotlineInQueueResponse>();
}

/**
 * @summary Queries the agent data of a hotline skill group based on the skill group ID.
 *
 * @param request QueryHotlineInQueueRequest
 * @return QueryHotlineInQueueResponse
 */
QueryHotlineInQueueResponse Client::queryHotlineInQueue(const QueryHotlineInQueueRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryHotlineInQueueWithOptions(request, runtime);
}

/**
 * @summary Query the hotline number configuration list by instance ID. Fuzzy query by hotline number is supported.
 *
 * @description The hotline number configuration includes information such as the hotline number, number location, carrier, and whether it is used for incoming calls. For details, see [Return Parameters](#api-detail-40).
 * ### Queries per second (QPS) limit
 * - Per-user invocation frequency: 100 times per second.
 * - API invocation frequency: 100 times per second.
 * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
 *
 * @param tmpReq QueryHotlineNumberRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryHotlineNumberResponse
 */
QueryHotlineNumberResponse Client::queryHotlineNumberWithOptions(const QueryHotlineNumberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryHotlineNumberShrinkRequest request = QueryHotlineNumberShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasGroupIds()) {
    request.setGroupIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGroupIds(), "GroupIds", "json"));
  }

  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryHotlineNumber"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryHotlineNumberResponse>();
}

/**
 * @summary Query the hotline number configuration list by instance ID. Fuzzy query by hotline number is supported.
 *
 * @description The hotline number configuration includes information such as the hotline number, number location, carrier, and whether it is used for incoming calls. For details, see [Return Parameters](#api-detail-40).
 * ### Queries per second (QPS) limit
 * - Per-user invocation frequency: 100 times per second.
 * - API invocation frequency: 100 times per second.
 * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
 *
 * @param request QueryHotlineNumberRequest
 * @return QueryHotlineNumberResponse
 */
QueryHotlineNumberResponse Client::queryHotlineNumber(const QueryHotlineNumberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryHotlineNumberWithOptions(request, runtime);
}

/**
 * @summary 查询呼入CallId
 *
 * @param request QueryInboundCallIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryInboundCallIdResponse
 */
QueryInboundCallIdResponse Client::queryInboundCallIdWithOptions(const QueryInboundCallIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallDate()) {
    query["CallDate"] = request.getCallDate();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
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
    {"action" , "QueryInboundCallId"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryInboundCallIdResponse>();
}

/**
 * @summary 查询呼入CallId
 *
 * @param request QueryInboundCallIdRequest
 * @return QueryInboundCallIdResponse
 */
QueryInboundCallIdResponse Client::queryInboundCallId(const QueryInboundCallIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryInboundCallIdWithOptions(request, runtime);
}

/**
 * @summary Queries outbound call tasks.
 *
 * @param request QueryOutboundTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryOutboundTaskResponse
 */
QueryOutboundTaskResponse Client::queryOutboundTaskWithOptions(const QueryOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAni()) {
    query["Ani"] = request.getAni();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasDepartmentId()) {
    query["DepartmentId"] = request.getDepartmentId();
  }

  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSkillGroup()) {
    query["SkillGroup"] = request.getSkillGroup();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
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
    {"action" , "QueryOutboundTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryOutboundTaskResponse>();
}

/**
 * @summary Queries outbound call tasks.
 *
 * @param request QueryOutboundTaskRequest
 * @return QueryOutboundTaskResponse
 */
QueryOutboundTaskResponse Client::queryOutboundTask(const QueryOutboundTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryOutboundTaskWithOptions(request, runtime);
}

/**
 * @summary Queries the skill groups of the Cloud Customer Service System based on the instance ID.
 *
 * @description This operation queries information about skill groups, such as the display name, description, channel type, and ID. For more information, see [Response parameters](#api-detail-40).
 * ### QPS limits
 * - Calls per user: Unlimited.
 * - API rate limit: 1,000 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request QuerySkillGroupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QuerySkillGroupsResponse
 */
QuerySkillGroupsResponse Client::querySkillGroupsWithOptions(const QuerySkillGroupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannelType()) {
    query["ChannelType"] = request.getChannelType();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDepartmentId()) {
    query["DepartmentId"] = request.getDepartmentId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QuerySkillGroups"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QuerySkillGroupsResponse>();
}

/**
 * @summary Queries the skill groups of the Cloud Customer Service System based on the instance ID.
 *
 * @description This operation queries information about skill groups, such as the display name, description, channel type, and ID. For more information, see [Response parameters](#api-detail-40).
 * ### QPS limits
 * - Calls per user: Unlimited.
 * - API rate limit: 1,000 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request QuerySkillGroupsRequest
 * @return QuerySkillGroupsResponse
 */
QuerySkillGroupsResponse Client::querySkillGroups(const QuerySkillGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return querySkillGroupsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of outbound tasks.
 *
 * @param request QueryTaskDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTaskDetailResponse
 */
QueryTaskDetailResponse Client::queryTaskDetailWithOptions(const QueryTaskDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAni()) {
    query["Ani"] = request.getAni();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasDepartmentIdList()) {
    query["DepartmentIdList"] = request.getDepartmentIdList();
  }

  if (!!request.hasDnis()) {
    query["Dnis"] = request.getDnis();
  }

  if (!!request.hasEndReasonList()) {
    query["EndReasonList"] = request.getEndReasonList();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasOutboundTaskId()) {
    query["OutboundTaskId"] = request.getOutboundTaskId();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPriorityList()) {
    query["PriorityList"] = request.getPriorityList();
  }

  if (!!request.hasServicerId()) {
    query["ServicerId"] = request.getServicerId();
  }

  if (!!request.hasServicerName()) {
    query["ServicerName"] = request.getServicerName();
  }

  if (!!request.hasSid()) {
    query["Sid"] = request.getSid();
  }

  if (!!request.hasSkillGroup()) {
    query["SkillGroup"] = request.getSkillGroup();
  }

  if (!!request.hasStatusList()) {
    query["StatusList"] = request.getStatusList();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryTaskDetail"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTaskDetailResponse>();
}

/**
 * @summary Queries the details of outbound tasks.
 *
 * @param request QueryTaskDetailRequest
 * @return QueryTaskDetailResponse
 */
QueryTaskDetailResponse Client::queryTaskDetail(const QueryTaskDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryTaskDetailWithOptions(request, runtime);
}

/**
 * @summary Queries ticket information.
 *
 * @param tmpReq QueryTicketsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTicketsResponse
 */
QueryTicketsResponse Client::queryTicketsWithOptions(const QueryTicketsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryTicketsShrinkRequest request = QueryTicketsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasExtra()) {
    request.setExtraShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExtra(), "Extra", "json"));
  }

  json body = {};
  if (!!request.hasCaseId()) {
    body["CaseId"] = request.getCaseId();
  }

  if (!!request.hasCaseStatus()) {
    body["CaseStatus"] = request.getCaseStatus();
  }

  if (!!request.hasCaseType()) {
    body["CaseType"] = request.getCaseType();
  }

  if (!!request.hasChannelId()) {
    body["ChannelId"] = request.getChannelId();
  }

  if (!!request.hasChannelType()) {
    body["ChannelType"] = request.getChannelType();
  }

  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasDealId()) {
    body["DealId"] = request.getDealId();
  }

  if (!!request.hasExtraShrink()) {
    body["Extra"] = request.getExtraShrink();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSrType()) {
    body["SrType"] = request.getSrType();
  }

  if (!!request.hasTaskStatus()) {
    body["TaskStatus"] = request.getTaskStatus();
  }

  if (!!request.hasTouchId()) {
    body["TouchId"] = request.getTouchId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "QueryTickets"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTicketsResponse>();
}

/**
 * @summary Queries ticket information.
 *
 * @param request QueryTicketsRequest
 * @return QueryTicketsResponse
 */
QueryTicketsResponse Client::queryTickets(const QueryTicketsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryTicketsWithOptions(request, runtime);
}

/**
 * @summary Queries touch data based on conditions such as the instance ID, touch IDs, and session IDs.
 *
 * @description This operation queries touch data such as the touch status, session recipient, customer service representative name, touch channel, satisfaction score, and evaluation status. For more information, see [Response parameters](#api-detail-40).
 * ### QPS limits
 * - Rate limit per user: None.
 * - API rate limit: 50 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request QueryTouchListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTouchListResponse
 */
QueryTouchListResponse Client::queryTouchListWithOptions(const QueryTouchListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChannelId()) {
    body["ChannelId"] = request.getChannelId();
  }

  if (!!request.hasChannelType()) {
    body["ChannelType"] = request.getChannelType();
  }

  if (!!request.hasCloseTimeEnd()) {
    body["CloseTimeEnd"] = request.getCloseTimeEnd();
  }

  if (!!request.hasCloseTimeStart()) {
    body["CloseTimeStart"] = request.getCloseTimeStart();
  }

  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEvaluationLevel()) {
    body["EvaluationLevel"] = request.getEvaluationLevel();
  }

  if (!!request.hasEvaluationScore()) {
    body["EvaluationScore"] = request.getEvaluationScore();
  }

  if (!!request.hasEvaluationStatus()) {
    body["EvaluationStatus"] = request.getEvaluationStatus();
  }

  if (!!request.hasFirstTimeEnd()) {
    body["FirstTimeEnd"] = request.getFirstTimeEnd();
  }

  if (!!request.hasFirstTimeStart()) {
    body["FirstTimeStart"] = request.getFirstTimeStart();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMemberId()) {
    body["MemberId"] = request.getMemberId();
  }

  if (!!request.hasMemberName()) {
    body["MemberName"] = request.getMemberName();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQueueId()) {
    body["QueueId"] = request.getQueueId();
  }

  if (!!request.hasServicerId()) {
    body["ServicerId"] = request.getServicerId();
  }

  if (!!request.hasServicerName()) {
    body["ServicerName"] = request.getServicerName();
  }

  if (!!request.hasTouchId()) {
    body["TouchId"] = request.getTouchId();
  }

  if (!!request.hasTouchType()) {
    body["TouchType"] = request.getTouchType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "QueryTouchList"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTouchListResponse>();
}

/**
 * @summary Queries touch data based on conditions such as the instance ID, touch IDs, and session IDs.
 *
 * @description This operation queries touch data such as the touch status, session recipient, customer service representative name, touch channel, satisfaction score, and evaluation status. For more information, see [Response parameters](#api-detail-40).
 * ### QPS limits
 * - Rate limit per user: None.
 * - API rate limit: 50 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request QueryTouchListRequest
 * @return QueryTouchListResponse
 */
QueryTouchListResponse Client::queryTouchList(const QueryTouchListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryTouchListWithOptions(request, runtime);
}

/**
 * @summary Removes an agent account from a skill group by specifying the skill group ID and agent IDs.
 *
 * @description - To obtain the agent and skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * - You can call the [ListAgentBySkillGroupId](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-listagentbyskillgroupid) operation to query the agents in the skill group and verify whether the removal meets your expectations.
 * - If an agent is removed by mistake, you can call the [UpdateAgent](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-updateagent) operation to update the agent data and reassign the skill group to the agent.
 * ### QPS limits
 * - Call frequency per user: 50 calls per second.
 * - API call frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API call frequency, throttling is triggered.
 *
 * @param tmpReq RemoveAgentFromSkillGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveAgentFromSkillGroupResponse
 */
RemoveAgentFromSkillGroupResponse Client::removeAgentFromSkillGroupWithOptions(const RemoveAgentFromSkillGroupRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  RemoveAgentFromSkillGroupShrinkRequest request = RemoveAgentFromSkillGroupShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAgentIds()) {
    request.setAgentIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAgentIds(), "AgentIds", "json"));
  }

  json query = {};
  if (!!request.hasAgentIdsShrink()) {
    query["AgentIds"] = request.getAgentIdsShrink();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasSkillGroupId()) {
    query["SkillGroupId"] = request.getSkillGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveAgentFromSkillGroup"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveAgentFromSkillGroupResponse>();
}

/**
 * @summary Removes an agent account from a skill group by specifying the skill group ID and agent IDs.
 *
 * @description - To obtain the agent and skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * - You can call the [ListAgentBySkillGroupId](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-listagentbyskillgroupid) operation to query the agents in the skill group and verify whether the removal meets your expectations.
 * - If an agent is removed by mistake, you can call the [UpdateAgent](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-updateagent) operation to update the agent data and reassign the skill group to the agent.
 * ### QPS limits
 * - Call frequency per user: 50 calls per second.
 * - API call frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API call frequency, throttling is triggered.
 *
 * @param request RemoveAgentFromSkillGroupRequest
 * @return RemoveAgentFromSkillGroupResponse
 */
RemoveAgentFromSkillGroupResponse Client::removeAgentFromSkillGroup(const RemoveAgentFromSkillGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeAgentFromSkillGroupWithOptions(request, runtime);
}

/**
 * @summary Deletes a skill group in the Cloud Customer Service System based on the AICCS instance ID and skill group ID.
 *
 * @description - Deletion is a sensitive operation. Proceed with caution.
 * - Before deleting a skill group, confirm the AICCS instance ID and the ID of the skill group to be deleted. For more information about how to obtain these IDs, see the instructions in the [request parameters](#api-detail-35) section.
 * - After deletion, you can call the [QuerySkillGroups](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-queryskillgroups) operation to query skill groups and verify the deletion.
 * - If a skill group is deleted by mistake, you can call the [CreateSkillGroup](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-createskillgroup) operation to recreate the skill group.
 * ### QPS limits
 * - Rate limit per user: no limit.
 * - API rate limit: 1,000 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request RemoveSkillGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveSkillGroupResponse
 */
RemoveSkillGroupResponse Client::removeSkillGroupWithOptions(const RemoveSkillGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasSkillGroupId()) {
    body["SkillGroupId"] = request.getSkillGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "RemoveSkillGroup"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveSkillGroupResponse>();
}

/**
 * @summary Deletes a skill group in the Cloud Customer Service System based on the AICCS instance ID and skill group ID.
 *
 * @description - Deletion is a sensitive operation. Proceed with caution.
 * - Before deleting a skill group, confirm the AICCS instance ID and the ID of the skill group to be deleted. For more information about how to obtain these IDs, see the instructions in the [request parameters](#api-detail-35) section.
 * - After deletion, you can call the [QuerySkillGroups](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-queryskillgroups) operation to query skill groups and verify the deletion.
 * - If a skill group is deleted by mistake, you can call the [CreateSkillGroup](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-createskillgroup) operation to recreate the skill group.
 * ### QPS limits
 * - Rate limit per user: no limit.
 * - API rate limit: 1,000 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request RemoveSkillGroupRequest
 * @return RemoveSkillGroupResponse
 */
RemoveSkillGroupResponse Client::removeSkillGroup(const RemoveSkillGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeSkillGroupWithOptions(request, runtime);
}

/**
 * @summary Resets the inbound (IVR flow) and outbound (effective scope) configurations of a hotline number.
 *
 * @param tmpReq ResetHotlineNumberRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResetHotlineNumberResponse
 */
ResetHotlineNumberResponse Client::resetHotlineNumberWithOptions(const ResetHotlineNumberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ResetHotlineNumberShrinkRequest request = ResetHotlineNumberShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasOutboundRangeList()) {
    request.setOutboundRangeListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOutboundRangeList(), "OutboundRangeList", "json"));
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasEnableInbound()) {
    body["EnableInbound"] = request.getEnableInbound();
  }

  if (!!request.hasEnableInboundEvaluation()) {
    body["EnableInboundEvaluation"] = request.getEnableInboundEvaluation();
  }

  if (!!request.hasEnableOutbound()) {
    body["EnableOutbound"] = request.getEnableOutbound();
  }

  if (!!request.hasEnableOutboundEvaluation()) {
    body["EnableOutboundEvaluation"] = request.getEnableOutboundEvaluation();
  }

  if (!!request.hasEvaluationLevel()) {
    body["EvaluationLevel"] = request.getEvaluationLevel();
  }

  if (!!request.hasHotlineNumber()) {
    body["HotlineNumber"] = request.getHotlineNumber();
  }

  if (!!request.hasInboundFlowId()) {
    body["InboundFlowId"] = request.getInboundFlowId();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasOutboundAllDepart()) {
    body["OutboundAllDepart"] = request.getOutboundAllDepart();
  }

  if (!!request.hasOutboundRangeListShrink()) {
    body["OutboundRangeList"] = request.getOutboundRangeListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ResetHotlineNumber"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResetHotlineNumberResponse>();
}

/**
 * @summary Resets the inbound (IVR flow) and outbound (effective scope) configurations of a hotline number.
 *
 * @param request ResetHotlineNumberRequest
 * @return ResetHotlineNumberResponse
 */
ResetHotlineNumberResponse Client::resetHotlineNumber(const ResetHotlineNumberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return resetHotlineNumberWithOptions(request, runtime);
}

/**
 * @summary Restarts an outbound task based on the outbound task ID.
 *
 * @param request RestartOutboundTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RestartOutboundTaskResponse
 */
RestartOutboundTaskResponse Client::restartOutboundTaskWithOptions(const RestartOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasOutboundTaskId()) {
    query["OutboundTaskId"] = request.getOutboundTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RestartOutboundTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RestartOutboundTaskResponse>();
}

/**
 * @summary Restarts an outbound task based on the outbound task ID.
 *
 * @param request RestartOutboundTaskRequest
 * @return RestartOutboundTaskResponse
 */
RestartOutboundTaskResponse Client::restartOutboundTask(const RestartOutboundTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return restartOutboundTaskWithOptions(request, runtime);
}

/**
 * @summary Initiates an outbound call from an intelligent contact robot.
 *
 * @description - Before initiating an outbound call from an intelligent contact robot, make sure that you have an approved script on the [Script Management](https://aiccs.console.aliyun.com/patter/list) page and an approved real number on the [Real Number Management](https://dyvmsnext.console.aliyun.com/number/list/normal) page of the voice messaging service.
 * - You can obtain the creation time of the call from the **date** parameter in the **Response Header** after calling this operation.
 * > For example, if the **date** parameter is "date": "Mon, 24 Jun 2024 03:40:31 GMT", the creation time of the call is "2024-06-24 03:40:31".
 * ### QPS limit
 * - Per-user call frequency: not throttled.
 * - API frequency: 1,000 calls per second.
 * > If the total calls from multiple users exceed the API frequency, throttling is also triggered.
 *
 * @param request RobotCallRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RobotCallResponse
 */
RobotCallResponse Client::robotCallWithOptions(const RobotCallRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCalledNumber()) {
    query["CalledNumber"] = request.getCalledNumber();
  }

  if (!!request.hasCalledShowNumber()) {
    query["CalledShowNumber"] = request.getCalledShowNumber();
  }

  if (!!request.hasEarlyMediaAsr()) {
    query["EarlyMediaAsr"] = request.getEarlyMediaAsr();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasParams()) {
    query["Params"] = request.getParams();
  }

  if (!!request.hasRecordFlag()) {
    query["RecordFlag"] = request.getRecordFlag();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasRobotId()) {
    query["RobotId"] = request.getRobotId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RobotCall"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RobotCallResponse>();
}

/**
 * @summary Initiates an outbound call from an intelligent contact robot.
 *
 * @description - Before initiating an outbound call from an intelligent contact robot, make sure that you have an approved script on the [Script Management](https://aiccs.console.aliyun.com/patter/list) page and an approved real number on the [Real Number Management](https://dyvmsnext.console.aliyun.com/number/list/normal) page of the voice messaging service.
 * - You can obtain the creation time of the call from the **date** parameter in the **Response Header** after calling this operation.
 * > For example, if the **date** parameter is "date": "Mon, 24 Jun 2024 03:40:31 GMT", the creation time of the call is "2024-06-24 03:40:31".
 * ### QPS limit
 * - Per-user call frequency: not throttled.
 * - API frequency: 1,000 calls per second.
 * > If the total calls from multiple users exceed the API frequency, throttling is also triggered.
 *
 * @param request RobotCallRequest
 * @return RobotCallResponse
 */
RobotCallResponse Client::robotCall(const RobotCallRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return robotCallWithOptions(request, runtime);
}

/**
 * @summary Initiates an intelligent interactive voice response call based on the called display number, the called number, and the intelligent outbound call audio file.
 *
 * @description - The following characters cannot appear in the SendCcoSmartCall callback for intelligent interactive voice response: `@ = : "" $ { } ^ * ￥`.
 * - After you invoke this operation, the **Data** response parameter returns the unique receipt ID for this call, which can be used to invoke the [SendCcoSmartCallOperate](https://help.aliyun.com/document_detail/2718013.html) operation.
 * ### QPS limits
 * - Invoke frequency per user: Not limited.
 * - API frequency: 100 invocations per second.
 * > If the total number of invocations from multiple users exceeds the API frequency limit, throttling is also triggered.
 *
 * @param request SendCcoSmartCallRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendCcoSmartCallResponse
 */
SendCcoSmartCallResponse Client::sendCcoSmartCallWithOptions(const SendCcoSmartCallRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActionCodeBreak()) {
    query["ActionCodeBreak"] = request.getActionCodeBreak();
  }

  if (!!request.hasActionCodeTimeBreak()) {
    query["ActionCodeTimeBreak"] = request.getActionCodeTimeBreak();
  }

  if (!!request.hasAsrAlsAmId()) {
    query["AsrAlsAmId"] = request.getAsrAlsAmId();
  }

  if (!!request.hasAsrBaseId()) {
    query["AsrBaseId"] = request.getAsrBaseId();
  }

  if (!!request.hasAsrModelId()) {
    query["AsrModelId"] = request.getAsrModelId();
  }

  if (!!request.hasAsrVocabularyId()) {
    query["AsrVocabularyId"] = request.getAsrVocabularyId();
  }

  if (!!request.hasBackgroundFileCode()) {
    query["BackgroundFileCode"] = request.getBackgroundFileCode();
  }

  if (!!request.hasBackgroundSpeed()) {
    query["BackgroundSpeed"] = request.getBackgroundSpeed();
  }

  if (!!request.hasBackgroundVolume()) {
    query["BackgroundVolume"] = request.getBackgroundVolume();
  }

  if (!!request.hasCalledNumber()) {
    query["CalledNumber"] = request.getCalledNumber();
  }

  if (!!request.hasCalledShowNumber()) {
    query["CalledShowNumber"] = request.getCalledShowNumber();
  }

  if (!!request.hasDynamicId()) {
    query["DynamicId"] = request.getDynamicId();
  }

  if (!!request.hasEarlyMediaAsr()) {
    query["EarlyMediaAsr"] = request.getEarlyMediaAsr();
  }

  if (!!request.hasEnableITN()) {
    query["EnableITN"] = request.getEnableITN();
  }

  if (!!request.hasMuteTime()) {
    query["MuteTime"] = request.getMuteTime();
  }

  if (!!request.hasOutId()) {
    query["OutId"] = request.getOutId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPauseTime()) {
    query["PauseTime"] = request.getPauseTime();
  }

  if (!!request.hasPlayTimes()) {
    query["PlayTimes"] = request.getPlayTimes();
  }

  if (!!request.hasProdCode()) {
    query["ProdCode"] = request.getProdCode();
  }

  if (!!request.hasRecordFlag()) {
    query["RecordFlag"] = request.getRecordFlag();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSessionTimeout()) {
    query["SessionTimeout"] = request.getSessionTimeout();
  }

  if (!!request.hasSpeed()) {
    query["Speed"] = request.getSpeed();
  }

  if (!!request.hasTtsConf()) {
    query["TtsConf"] = request.getTtsConf();
  }

  if (!!request.hasTtsSpeed()) {
    query["TtsSpeed"] = request.getTtsSpeed();
  }

  if (!!request.hasTtsStyle()) {
    query["TtsStyle"] = request.getTtsStyle();
  }

  if (!!request.hasTtsVolume()) {
    query["TtsVolume"] = request.getTtsVolume();
  }

  if (!!request.hasVoiceCode()) {
    query["VoiceCode"] = request.getVoiceCode();
  }

  if (!!request.hasVoiceCodeParam()) {
    query["VoiceCodeParam"] = request.getVoiceCodeParam();
  }

  if (!!request.hasVolume()) {
    query["Volume"] = request.getVolume();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SendCcoSmartCall"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendCcoSmartCallResponse>();
}

/**
 * @summary Initiates an intelligent interactive voice response call based on the called display number, the called number, and the intelligent outbound call audio file.
 *
 * @description - The following characters cannot appear in the SendCcoSmartCall callback for intelligent interactive voice response: `@ = : "" $ { } ^ * ￥`.
 * - After you invoke this operation, the **Data** response parameter returns the unique receipt ID for this call, which can be used to invoke the [SendCcoSmartCallOperate](https://help.aliyun.com/document_detail/2718013.html) operation.
 * ### QPS limits
 * - Invoke frequency per user: Not limited.
 * - API frequency: 100 invocations per second.
 * > If the total number of invocations from multiple users exceeds the API frequency limit, throttling is also triggered.
 *
 * @param request SendCcoSmartCallRequest
 * @return SendCcoSmartCallResponse
 */
SendCcoSmartCallResponse Client::sendCcoSmartCall(const SendCcoSmartCallRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendCcoSmartCallWithOptions(request, runtime);
}

/**
 * @summary Initiates a specified action during an intelligent outbound call. This operation applies only to scenarios such as parallel transfer to a human agent, where the agent can listen to the man-machine dialogue.
 *
 * @description - This API operation can only be successfully called during an intelligent outbound call. When calling this operation, note that the **CallId** request parameter must be set to the unique receipt ID of the ongoing call.
 * - **CallId** is the **Data** response parameter returned when you call the [SendCcoSmartCall](https://api.aliyun.com/document/aiccs/2019-10-15/SendCcoSmartCall) operation.
 *
 * @param request SendCcoSmartCallOperateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendCcoSmartCallOperateResponse
 */
SendCcoSmartCallOperateResponse Client::sendCcoSmartCallOperateWithOptions(const SendCcoSmartCallOperateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCallId()) {
    query["CallId"] = request.getCallId();
  }

  if (!!request.hasCommand()) {
    query["Command"] = request.getCommand();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasParam()) {
    query["Param"] = request.getParam();
  }

  if (!!request.hasProdCode()) {
    query["ProdCode"] = request.getProdCode();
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
    {"action" , "SendCcoSmartCallOperate"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendCcoSmartCallOperateResponse>();
}

/**
 * @summary Initiates a specified action during an intelligent outbound call. This operation applies only to scenarios such as parallel transfer to a human agent, where the agent can listen to the man-machine dialogue.
 *
 * @description - This API operation can only be successfully called during an intelligent outbound call. When calling this operation, note that the **CallId** request parameter must be set to the unique receipt ID of the ongoing call.
 * - **CallId** is the **Data** response parameter returned when you call the [SendCcoSmartCall](https://api.aliyun.com/document/aiccs/2019-10-15/SendCcoSmartCall) operation.
 *
 * @param request SendCcoSmartCallOperateRequest
 * @return SendCcoSmartCallOperateResponse
 */
SendCcoSmartCallOperateResponse Client::sendCcoSmartCallOperate(const SendCcoSmartCallOperateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendCcoSmartCallOperateWithOptions(request, runtime);
}

/**
 * @summary Sends a hotline heartbeat request based on the instance ID, agent account name, and heartbeat signature.
 *
 * @description ### QPS limits
 * - Call frequency per user: Not throttled.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
 *
 * @param request SendHotlineHeartBeatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendHotlineHeartBeatResponse
 */
SendHotlineHeartBeatResponse Client::sendHotlineHeartBeatWithOptions(const SendHotlineHeartBeatRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasToken()) {
    body["Token"] = request.getToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SendHotlineHeartBeat"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendHotlineHeartBeatResponse>();
}

/**
 * @summary Sends a hotline heartbeat request based on the instance ID, agent account name, and heartbeat signature.
 *
 * @description ### QPS limits
 * - Call frequency per user: Not throttled.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
 *
 * @param request SendHotlineHeartBeatRequest
 * @return SendHotlineHeartBeatResponse
 */
SendHotlineHeartBeatResponse Client::sendHotlineHeartBeat(const SendHotlineHeartBeatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendHotlineHeartBeatWithOptions(request, runtime);
}

/**
 * @summary Starts a voice call task.
 *
 * @description - Before starting an outbound call task, ensure that the task is in the Stopped state.
 * - If you do not have a call task, create one on the **Call Task Management** page or by calling the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) operation.
 *
 * @param request StartAiCallTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartAiCallTaskResponse
 */
StartAiCallTaskResponse Client::startAiCallTaskWithOptions(const StartAiCallTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartAiCallTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartAiCallTaskResponse>();
}

/**
 * @summary Starts a voice call task.
 *
 * @description - Before starting an outbound call task, ensure that the task is in the Stopped state.
 * - If you do not have a call task, create one on the **Call Task Management** page or by calling the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) operation.
 *
 * @param request StartAiCallTaskRequest
 * @return StartAiCallTaskResponse
 */
StartAiCallTaskResponse Client::startAiCallTask(const StartAiCallTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startAiCallTaskWithOptions(request, runtime);
}

/**
 * @summary Starts an outbound call task based on the instance ID and task ID.
 *
 * @description - You can call this operation to start a paused outbound call task.
 * - A stopped outbound call task cannot be started again.
 * ### QPS limits
 * - Rate limit per user: 20 calls per second.
 * - Rate limit per API: 20 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request StartAiOutboundTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartAiOutboundTaskResponse
 */
StartAiOutboundTaskResponse Client::startAiOutboundTaskWithOptions(const StartAiOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartAiOutboundTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartAiOutboundTaskResponse>();
}

/**
 * @summary Starts an outbound call task based on the instance ID and task ID.
 *
 * @description - You can call this operation to start a paused outbound call task.
 * - A stopped outbound call task cannot be started again.
 * ### QPS limits
 * - Rate limit per user: 20 calls per second.
 * - Rate limit per API: 20 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request StartAiOutboundTaskRequest
 * @return StartAiOutboundTaskResponse
 */
StartAiOutboundTaskResponse Client::startAiOutboundTask(const StartAiOutboundTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startAiOutboundTaskWithOptions(request, runtime);
}

/**
 * @summary Initiates an outbound call based on the instance ID, agent account name, caller number, and callee number.
 *
 * @description ### QPS limits
 * - Call frequency per user: Unlimited.
 * - API rate limit: 100 calls per second.
 * > Throttling is also triggered if the total number of calls from multiple users exceeds the API rate limit.
 *
 * @param request StartCallRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartCallResponse
 */
StartCallResponse Client::startCallWithOptions(const StartCallRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasCallee()) {
    body["Callee"] = request.getCallee();
  }

  if (!!request.hasCaller()) {
    body["Caller"] = request.getCaller();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "StartCall"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartCallResponse>();
}

/**
 * @summary Initiates an outbound call based on the instance ID, agent account name, caller number, and callee number.
 *
 * @description ### QPS limits
 * - Call frequency per user: Unlimited.
 * - API rate limit: 100 calls per second.
 * > Throttling is also triggered if the total number of calls from multiple users exceeds the API rate limit.
 *
 * @param request StartCallRequest
 * @return StartCallResponse
 */
StartCallResponse Client::startCall(const StartCallRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startCallWithOptions(request, runtime);
}

/**
 * @summary Initiates an outbound call.
 *
 * @param request StartCallV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartCallV2Response
 */
StartCallV2Response Client::startCallV2WithOptions(const StartCallV2Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasCallee()) {
    body["Callee"] = request.getCallee();
  }

  if (!!request.hasCaller()) {
    body["Caller"] = request.getCaller();
  }

  if (!!request.hasCallerType()) {
    body["CallerType"] = request.getCallerType();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "StartCallV2"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartCallV2Response>();
}

/**
 * @summary Initiates an outbound call.
 *
 * @param request StartCallV2Request
 * @return StartCallV2Response
 */
StartCallV2Response Client::startCallV2(const StartCallV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startCallV2WithOptions(request, runtime);
}

/**
 * @summary Invoke StartChatWork to switch an online agent to the working status.
 *
 * @param request StartChatWorkRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartChatWorkResponse
 */
StartChatWorkResponse Client::startChatWorkWithOptions(const StartChatWorkRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "StartChatWork"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartChatWorkResponse>();
}

/**
 * @summary Invoke StartChatWork to switch an online agent to the working status.
 *
 * @param request StartChatWorkRequest
 * @return StartChatWorkResponse
 */
StartChatWorkResponse Client::startChatWork(const StartChatWorkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startChatWorkWithOptions(request, runtime);
}

/**
 * @summary Signs in a hotline agent based on the instance ID and agent account name to start the hotline service.
 *
 * @description - The **Data** parameter returned by this operation is the token required to initiate a heartbeat.
 * - To pause the hotline service when an agent takes a short break, call the [SuspendHotlineService](https://help.aliyun.com/document_detail/2718046.html) operation.
 * ### QPS limit
 * - Per-user call frequency: not throttled.
 * - API frequency: 100 calls per second.
 * > If the total calls from multiple users exceed the API frequency, throttling is triggered.
 *
 * @param request StartHotlineServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartHotlineServiceResponse
 */
StartHotlineServiceResponse Client::startHotlineServiceWithOptions(const StartHotlineServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "StartHotlineService"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartHotlineServiceResponse>();
}

/**
 * @summary Signs in a hotline agent based on the instance ID and agent account name to start the hotline service.
 *
 * @description - The **Data** parameter returned by this operation is the token required to initiate a heartbeat.
 * - To pause the hotline service when an agent takes a short break, call the [SuspendHotlineService](https://help.aliyun.com/document_detail/2718046.html) operation.
 * ### QPS limit
 * - Per-user call frequency: not throttled.
 * - API frequency: 100 calls per second.
 * > If the total calls from multiple users exceed the API frequency, throttling is triggered.
 *
 * @param request StartHotlineServiceRequest
 * @return StartHotlineServiceResponse
 */
StartHotlineServiceResponse Client::startHotlineService(const StartHotlineServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startHotlineServiceWithOptions(request, runtime);
}

/**
 * @summary Invoke the StartMicroOutbound API to initiate an outbound call request.
 *
 * @param request StartMicroOutboundRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartMicroOutboundResponse
 */
StartMicroOutboundResponse Client::startMicroOutboundWithOptions(const StartMicroOutboundRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountId()) {
    query["AccountId"] = request.getAccountId();
  }

  if (!!request.hasAccountType()) {
    query["AccountType"] = request.getAccountType();
  }

  if (!!request.hasAppName()) {
    query["AppName"] = request.getAppName();
  }

  if (!!request.hasCalledNumber()) {
    query["CalledNumber"] = request.getCalledNumber();
  }

  if (!!request.hasCallingNumber()) {
    query["CallingNumber"] = request.getCallingNumber();
  }

  if (!!request.hasCommandCode()) {
    query["CommandCode"] = request.getCommandCode();
  }

  if (!!request.hasExtInfo()) {
    query["ExtInfo"] = request.getExtInfo();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasProdCode()) {
    query["ProdCode"] = request.getProdCode();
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
    {"action" , "StartMicroOutbound"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartMicroOutboundResponse>();
}

/**
 * @summary Invoke the StartMicroOutbound API to initiate an outbound call request.
 *
 * @param request StartMicroOutboundRequest
 * @return StartMicroOutboundResponse
 */
StartMicroOutboundResponse Client::startMicroOutbound(const StartMicroOutboundRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startMicroOutboundWithOptions(request, runtime);
}

/**
 * @summary Starts a successfully created outbound call task for the Artificial Intelligence Cloud Call Service chatbot.
 *
 * @description - You can call this operation to start a successfully created outbound call task for the Artificial Intelligence Cloud Call Service chatbot. You can also manually start the task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page.
 * - Before calling this operation, ensure that you have a successfully created outbound call task for the Artificial Intelligence Cloud Call Service chatbot.
 * - If you do not have a successfully created outbound call task, you can click Create Task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page or call the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) operation to create one.
 * ### QPS limits
 * - Call frequency per user: Not throttled.
 * - API frequency: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request StartTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartTaskResponse
 */
StartTaskResponse Client::startTaskWithOptions(const StartTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartNow()) {
    query["StartNow"] = request.getStartNow();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartTaskResponse>();
}

/**
 * @summary Starts a successfully created outbound call task for the Artificial Intelligence Cloud Call Service chatbot.
 *
 * @description - You can call this operation to start a successfully created outbound call task for the Artificial Intelligence Cloud Call Service chatbot. You can also manually start the task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page.
 * - Before calling this operation, ensure that you have a successfully created outbound call task for the Artificial Intelligence Cloud Call Service chatbot.
 * - If you do not have a successfully created outbound call task, you can click Create Task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page or call the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) operation to create one.
 * ### QPS limits
 * - Call frequency per user: Not throttled.
 * - API frequency: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
 *
 * @param request StartTaskRequest
 * @return StartTaskResponse
 */
StartTaskResponse Client::startTask(const StartTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startTaskWithOptions(request, runtime);
}

/**
 * @summary Stops an outbound call task.
 *
 * @description - Before you stop an outbound call task, ensure that the task has been created and its status is `running`.
 * - If you have not created an outbound call task, create one on the Outbound Task Management page or call the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) operation.
 *
 * @param request StopAiCallTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopAiCallTaskResponse
 */
StopAiCallTaskResponse Client::stopAiCallTaskWithOptions(const StopAiCallTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopAiCallTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopAiCallTaskResponse>();
}

/**
 * @summary Stops an outbound call task.
 *
 * @description - Before you stop an outbound call task, ensure that the task has been created and its status is `running`.
 * - If you have not created an outbound call task, create one on the Outbound Task Management page or call the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) operation.
 *
 * @param request StopAiCallTaskRequest
 * @return StopAiCallTaskResponse
 */
StopAiCallTaskResponse Client::stopAiCallTask(const StopAiCallTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return stopAiCallTaskWithOptions(request, runtime);
}

/**
 * @summary Pauses an outbound call task based on the instance ID and task ID.
 *
 * @description After you pause an outbound call task, you can call the [StartAiOutboundTask](https://help.aliyun.com/document_detail/2718027.html) operation to restart the task.
 * ### QPS limits
 * - Call frequency per user: 20 calls per second.
 * - API frequency: 20 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
 *
 * @param request StopAiOutboundTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopAiOutboundTaskResponse
 */
StopAiOutboundTaskResponse Client::stopAiOutboundTaskWithOptions(const StopAiOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopAiOutboundTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopAiOutboundTaskResponse>();
}

/**
 * @summary Pauses an outbound call task based on the instance ID and task ID.
 *
 * @description After you pause an outbound call task, you can call the [StartAiOutboundTask](https://help.aliyun.com/document_detail/2718027.html) operation to restart the task.
 * ### QPS limits
 * - Call frequency per user: 20 calls per second.
 * - API frequency: 20 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
 *
 * @param request StopAiOutboundTaskRequest
 * @return StopAiOutboundTaskResponse
 */
StopAiOutboundTaskResponse Client::stopAiOutboundTask(const StopAiOutboundTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return stopAiOutboundTaskWithOptions(request, runtime);
}

/**
 * @summary Pauses a successfully started outbound call task.
 *
 * @description - You can call this operation to pause a successfully started intelligent contact robot call task. You can also manually pause the task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page.
 * - Before you call this operation, make sure that you have a successfully started intelligent contact robot call task.
 * - If you do not have a successfully started intelligent contact robot call task, click Start on the [Task Management](https://aiccs.console.aliyun.com/job/list) page or call the [StartTask](https://help.aliyun.com/document_detail/2718005.html) operation to start a task.
 * ### QPS limits
 * - Rate limit per user: None.
 * - API rate limit: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request StopTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopTaskResponse
 */
StopTaskResponse Client::stopTaskWithOptions(const StopTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopTaskResponse>();
}

/**
 * @summary Pauses a successfully started outbound call task.
 *
 * @description - You can call this operation to pause a successfully started intelligent contact robot call task. You can also manually pause the task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page.
 * - Before you call this operation, make sure that you have a successfully started intelligent contact robot call task.
 * - If you do not have a successfully started intelligent contact robot call task, click Start on the [Task Management](https://aiccs.console.aliyun.com/job/list) page or call the [StartTask](https://help.aliyun.com/document_detail/2718005.html) operation to start a task.
 * ### QPS limits
 * - Rate limit per user: None.
 * - API rate limit: 500 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request StopTaskRequest
 * @return StopTaskResponse
 */
StopTaskResponse Client::stopTask(const StopTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return stopTaskWithOptions(request, runtime);
}

/**
 * @summary Submits an audio note task.
 *
 * @param request SubmitAudioNoteRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitAudioNoteResponse
 */
SubmitAudioNoteResponse Client::submitAudioNoteWithOptions(const SubmitAudioNoteRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["AgentId"] = request.getAgentId();
  }

  if (!!request.hasBizId()) {
    query["BizId"] = request.getBizId();
  }

  if (!!request.hasFilePath()) {
    query["FilePath"] = request.getFilePath();
  }

  if (!!request.hasLlmModelId()) {
    query["LlmModelId"] = request.getLlmModelId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitAudioNote"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitAudioNoteResponse>();
}

/**
 * @summary Submits an audio note task.
 *
 * @param request SubmitAudioNoteRequest
 * @return SubmitAudioNoteResponse
 */
SubmitAudioNoteResponse Client::submitAudioNote(const SubmitAudioNoteRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitAudioNoteWithOptions(request, runtime);
}

/**
 * @summary Pauses the hotline service when an agent takes a break.
 *
 * @description To resume the hotline service after a break, call the [StartHotlineService](https://help.aliyun.com/document_detail/2718045.html) operation.
 * ### QPS limits
 * - Call frequency per user: Not limited.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
 *
 * @param request SuspendHotlineServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SuspendHotlineServiceResponse
 */
SuspendHotlineServiceResponse Client::suspendHotlineServiceWithOptions(const SuspendHotlineServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasType()) {
    body["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SuspendHotlineService"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SuspendHotlineServiceResponse>();
}

/**
 * @summary Pauses the hotline service when an agent takes a break.
 *
 * @description To resume the hotline service after a break, call the [StartHotlineService](https://help.aliyun.com/document_detail/2718045.html) operation.
 * ### QPS limits
 * - Call frequency per user: Not limited.
 * - API frequency: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
 *
 * @param request SuspendHotlineServiceRequest
 * @return SuspendHotlineServiceResponse
 */
SuspendHotlineServiceResponse Client::suspendHotlineService(const SuspendHotlineServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return suspendHotlineServiceWithOptions(request, runtime);
}

/**
 * @summary Pauses an outbound call task based on the task ID.
 *
 * @param request SuspendOutboundTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SuspendOutboundTaskResponse
 */
SuspendOutboundTaskResponse Client::suspendOutboundTaskWithOptions(const SuspendOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasOutboundTaskId()) {
    query["OutboundTaskId"] = request.getOutboundTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SuspendOutboundTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SuspendOutboundTaskResponse>();
}

/**
 * @summary Pauses an outbound call task based on the task ID.
 *
 * @param request SuspendOutboundTaskRequest
 * @return SuspendOutboundTaskResponse
 */
SuspendOutboundTaskResponse Client::suspendOutboundTask(const SuspendOutboundTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return suspendOutboundTaskWithOptions(request, runtime);
}

/**
 * @summary Terminates an outbound call task based on the instance ID and task ID.
 *
 * @description - This operation terminates an outbound call task. A terminated task cannot be restarted.
 * - To temporarily pause an outbound call task, call the [StopAiOutboundTask](https://help.aliyun.com/document_detail/2718024.html) operation.
 * ### QPS limits
 * - QPS per user: 20.
 * - API QPS: 20.
 * > If the total number of calls from all users exceeds the API QPS, throttling is triggered.
 *
 * @param request TerminateAiOutboundTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TerminateAiOutboundTaskResponse
 */
TerminateAiOutboundTaskResponse Client::terminateAiOutboundTaskWithOptions(const TerminateAiOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TerminateAiOutboundTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TerminateAiOutboundTaskResponse>();
}

/**
 * @summary Terminates an outbound call task based on the instance ID and task ID.
 *
 * @description - This operation terminates an outbound call task. A terminated task cannot be restarted.
 * - To temporarily pause an outbound call task, call the [StopAiOutboundTask](https://help.aliyun.com/document_detail/2718024.html) operation.
 * ### QPS limits
 * - QPS per user: 20.
 * - API QPS: 20.
 * > If the total number of calls from all users exceeds the API QPS, throttling is triggered.
 *
 * @param request TerminateAiOutboundTaskRequest
 * @return TerminateAiOutboundTaskResponse
 */
TerminateAiOutboundTaskResponse Client::terminateAiOutboundTask(const TerminateAiOutboundTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return terminateAiOutboundTaskWithOptions(request, runtime);
}

/**
 * @summary Tests the gateway large language model.
 *
 * @param tmpReq TestLargeModelRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TestLargeModelResponse
 */
TestLargeModelResponse Client::testLargeModelWithOptions(const TestLargeModelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  TestLargeModelShrinkRequest request = TestLargeModelShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBaseModel()) {
    request.setBaseModelShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBaseModel(), "BaseModel", "json"));
  }

  json query = {};
  if (!!request.hasBaseModelShrink()) {
    query["BaseModel"] = request.getBaseModelShrink();
  }

  if (!!request.hasModelCode()) {
    query["ModelCode"] = request.getModelCode();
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

  if (!!request.hasUserDialogContent()) {
    query["UserDialogContent"] = request.getUserDialogContent();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TestLargeModel"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TestLargeModelResponse>();
}

/**
 * @summary Tests the gateway large language model.
 *
 * @param request TestLargeModelRequest
 * @return TestLargeModelResponse
 */
TestLargeModelResponse Client::testLargeModel(const TestLargeModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return testLargeModelWithOptions(request, runtime);
}

/**
 * @summary Transfers a call to a skill group by using a single-step or two-step transfer.
 *
 * @param request TransferCallToSkillGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TransferCallToSkillGroupResponse
 */
TransferCallToSkillGroupResponse Client::transferCallToSkillGroupWithOptions(const TransferCallToSkillGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasCallId()) {
    body["CallId"] = request.getCallId();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasConnectionId()) {
    body["ConnectionId"] = request.getConnectionId();
  }

  if (!!request.hasHoldConnectionId()) {
    body["HoldConnectionId"] = request.getHoldConnectionId();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasIsSingleTransfer()) {
    body["IsSingleTransfer"] = request.getIsSingleTransfer();
  }

  if (!!request.hasJobId()) {
    body["JobId"] = request.getJobId();
  }

  if (!!request.hasSkillGroupId()) {
    body["SkillGroupId"] = request.getSkillGroupId();
  }

  if (!!request.hasType()) {
    body["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "TransferCallToSkillGroup"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TransferCallToSkillGroupResponse>();
}

/**
 * @summary Transfers a call to a skill group by using a single-step or two-step transfer.
 *
 * @param request TransferCallToSkillGroupRequest
 * @return TransferCallToSkillGroupResponse
 */
TransferCallToSkillGroupResponse Client::transferCallToSkillGroup(const TransferCallToSkillGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return transferCallToSkillGroupWithOptions(request, runtime);
}

/**
 * @summary Modifies the agent information in the Cloud Customer Service System based on the instance ID and agent account name. You can modify the display name and the skill groups of the agent.
 *
 * @description - Before calling this operation, confirm the AICCS instance ID. Refer to the instructions in the [request parameters](#api-detail-35) section to obtain the ID.
 * - After the update, you can call the [GetAgent](https://help.aliyun.com/document_detail/2717961.html) operation to check whether the update meets your expectations.
 * > Currently, only the display name and skill groups can be modified.
 * ### QPS limits
 * - Rate limit per user: Unlimited.
 * - API rate limit: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request UpdateAgentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAgentResponse
 */
UpdateAgentResponse Client::updateAgentWithOptions(const UpdateAgentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountName()) {
    body["AccountName"] = request.getAccountName();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDisplayName()) {
    body["DisplayName"] = request.getDisplayName();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasSkillGroupId()) {
    body["SkillGroupId"] = request.getSkillGroupId();
  }

  if (!!request.hasSkillGroupIdList()) {
    body["SkillGroupIdList"] = request.getSkillGroupIdList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateAgent"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAgentResponse>();
}

/**
 * @summary Modifies the agent information in the Cloud Customer Service System based on the instance ID and agent account name. You can modify the display name and the skill groups of the agent.
 *
 * @description - Before calling this operation, confirm the AICCS instance ID. Refer to the instructions in the [request parameters](#api-detail-35) section to obtain the ID.
 * - After the update, you can call the [GetAgent](https://help.aliyun.com/document_detail/2717961.html) operation to check whether the update meets your expectations.
 * > Currently, only the display name and skill groups can be modified.
 * ### QPS limits
 * - Rate limit per user: Unlimited.
 * - API rate limit: 100 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request UpdateAgentRequest
 * @return UpdateAgentResponse
 */
UpdateAgentResponse Client::updateAgent(const UpdateAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAgentWithOptions(request, runtime);
}

/**
 * @summary Updates the configuration of a call task.
 *
 * @description Before updating the configuration of a call task, ensure that the call task is stopped.
 *
 * @param tmpReq UpdateAiCallTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAiCallTaskResponse
 */
UpdateAiCallTaskResponse Client::updateAiCallTaskWithOptions(const UpdateAiCallTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateAiCallTaskShrinkRequest request = UpdateAiCallTaskShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCallDay()) {
    request.setCallDayShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCallDay(), "CallDay", "json"));
  }

  if (!!tmpReq.hasCallRetryReason()) {
    request.setCallRetryReasonShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCallRetryReason(), "CallRetryReason", "json"));
  }

  if (!!tmpReq.hasCallTime()) {
    request.setCallTimeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCallTime(), "CallTime", "json"));
  }

  if (!!tmpReq.hasCallableTime()) {
    request.setCallableTimeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCallableTime(), "CallableTime", "json"));
  }

  json query = {};
  if (!!request.hasCallDayShrink()) {
    query["CallDay"] = request.getCallDayShrink();
  }

  if (!!request.hasCallExpireDate()) {
    query["CallExpireDate"] = request.getCallExpireDate();
  }

  if (!!request.hasCallExpireMinutes()) {
    query["CallExpireMinutes"] = request.getCallExpireMinutes();
  }

  if (!!request.hasCallExpireType()) {
    query["CallExpireType"] = request.getCallExpireType();
  }

  if (!!request.hasCallRetryInterval()) {
    query["CallRetryInterval"] = request.getCallRetryInterval();
  }

  if (!!request.hasCallRetryReasonShrink()) {
    query["CallRetryReason"] = request.getCallRetryReasonShrink();
  }

  if (!!request.hasCallRetryTimes()) {
    query["CallRetryTimes"] = request.getCallRetryTimes();
  }

  if (!!request.hasCallTimeShrink()) {
    query["CallTime"] = request.getCallTimeShrink();
  }

  if (!!request.hasCallableTimeShrink()) {
    query["CallableTime"] = request.getCallableTimeShrink();
  }

  if (!!request.hasLineEncoding()) {
    query["LineEncoding"] = request.getLineEncoding();
  }

  if (!!request.hasLinePhoneNum()) {
    query["LinePhoneNum"] = request.getLinePhoneNum();
  }

  if (!!request.hasMissCallRetry()) {
    query["MissCallRetry"] = request.getMissCallRetry();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPhoneType()) {
    query["PhoneType"] = request.getPhoneType();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSource()) {
    query["Source"] = request.getSource();
  }

  if (!!request.hasStartType()) {
    query["StartType"] = request.getStartType();
  }

  if (!!request.hasTaskCps()) {
    query["TaskCps"] = request.getTaskCps();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  if (!!request.hasTaskName()) {
    query["TaskName"] = request.getTaskName();
  }

  if (!!request.hasTaskStartTime()) {
    query["TaskStartTime"] = request.getTaskStartTime();
  }

  if (!!request.hasVirtualNumber()) {
    query["VirtualNumber"] = request.getVirtualNumber();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAiCallTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAiCallTaskResponse>();
}

/**
 * @summary Updates the configuration of a call task.
 *
 * @description Before updating the configuration of a call task, ensure that the call task is stopped.
 *
 * @param request UpdateAiCallTaskRequest
 * @return UpdateAiCallTaskResponse
 */
UpdateAiCallTaskResponse Client::updateAiCallTask(const UpdateAiCallTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAiCallTaskWithOptions(request, runtime);
}

/**
 * @summary Updates an outbound call task based on the instance ID and task ID.
 *
 * @description This operation updates information such as the task name, task description, outbound caller number, and skill group ID. For more information, see [Request parameters](#api-detail-35).
 * ### QPS limits
 * - Rate limit per user: None.
 * - API rate limit: 20 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param tmpReq UpdateAiOutboundTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAiOutboundTaskResponse
 */
UpdateAiOutboundTaskResponse Client::updateAiOutboundTaskWithOptions(const UpdateAiOutboundTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateAiOutboundTaskShrinkRequest request = UpdateAiOutboundTaskShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasOutboundNums()) {
    request.setOutboundNumsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOutboundNums(), "OutboundNums", "json"));
  }

  if (!!tmpReq.hasRecallRule()) {
    request.setRecallRuleShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRecallRule(), "RecallRule", "json"));
  }

  json query = {};
  if (!!request.hasConcurrentRate()) {
    query["ConcurrentRate"] = request.getConcurrentRate();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasExecutionTime()) {
    query["ExecutionTime"] = request.getExecutionTime();
  }

  if (!!request.hasForecastCallRate()) {
    query["ForecastCallRate"] = request.getForecastCallRate();
  }

  if (!!request.hasHandlerId()) {
    query["HandlerId"] = request.getHandlerId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNumRepeated()) {
    query["NumRepeated"] = request.getNumRepeated();
  }

  if (!!request.hasOutboundNumsShrink()) {
    query["OutboundNums"] = request.getOutboundNumsShrink();
  }

  if (!!request.hasRecallRuleShrink()) {
    query["RecallRule"] = request.getRecallRuleShrink();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAiOutboundTask"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAiOutboundTaskResponse>();
}

/**
 * @summary Updates an outbound call task based on the instance ID and task ID.
 *
 * @description This operation updates information such as the task name, task description, outbound caller number, and skill group ID. For more information, see [Request parameters](#api-detail-35).
 * ### QPS limits
 * - Rate limit per user: None.
 * - API rate limit: 20 calls per second.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request UpdateAiOutboundTaskRequest
 * @return UpdateAiOutboundTaskResponse
 */
UpdateAiOutboundTaskResponse Client::updateAiOutboundTask(const UpdateAiOutboundTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAiOutboundTaskWithOptions(request, runtime);
}

/**
 * @summary Updates the department name based on the AICCS instance ID and department ID.
 *
 * @description - This operation only supports updating the department name and does not support updating the department ID.
 * - Before you call this operation, make sure that you have obtained the AICCS instance ID and department ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
 * - After the update is complete, you can call the [GetAllDepartment](https://help.aliyun.com/document_detail/2717975.html) operation to check whether the department information meets your expectations.
 * ### QPS limit
 * - Calls per second per user: 100.
 * - API calls per second: 100.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request UpdateDepartmentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDepartmentResponse
 */
UpdateDepartmentResponse Client::updateDepartmentWithOptions(const UpdateDepartmentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDepartmentId()) {
    query["DepartmentId"] = request.getDepartmentId();
  }

  if (!!request.hasDepartmentName()) {
    query["DepartmentName"] = request.getDepartmentName();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateDepartment"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDepartmentResponse>();
}

/**
 * @summary Updates the department name based on the AICCS instance ID and department ID.
 *
 * @description - This operation only supports updating the department name and does not support updating the department ID.
 * - Before you call this operation, make sure that you have obtained the AICCS instance ID and department ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
 * - After the update is complete, you can call the [GetAllDepartment](https://help.aliyun.com/document_detail/2717975.html) operation to check whether the department information meets your expectations.
 * ### QPS limit
 * - Calls per second per user: 100.
 * - API calls per second: 100.
 * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
 *
 * @param request UpdateDepartmentRequest
 * @return UpdateDepartmentResponse
 */
UpdateDepartmentResponse Client::updateDepartment(const UpdateDepartmentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDepartmentWithOptions(request, runtime);
}

/**
 * @summary Updates a large language model.
 *
 * @param tmpReq UpdateLargeModelRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateLargeModelResponse
 */
UpdateLargeModelResponse Client::updateLargeModelWithOptions(const UpdateLargeModelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateLargeModelShrinkRequest request = UpdateLargeModelShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBaseModel()) {
    request.setBaseModelShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBaseModel(), "BaseModel", "json"));
  }

  json query = {};
  if (!!request.hasAuthCode()) {
    query["AuthCode"] = request.getAuthCode();
  }

  if (!!request.hasBaseModelShrink()) {
    query["BaseModel"] = request.getBaseModelShrink();
  }

  if (!!request.hasModelCode()) {
    query["ModelCode"] = request.getModelCode();
  }

  if (!!request.hasModelName()) {
    query["ModelName"] = request.getModelName();
  }

  if (!!request.hasModelUrl()) {
    query["ModelUrl"] = request.getModelUrl();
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

  if (!!request.hasTemperature()) {
    query["Temperature"] = request.getTemperature();
  }

  if (!!request.hasTopK()) {
    query["TopK"] = request.getTopK();
  }

  if (!!request.hasTopP()) {
    query["TopP"] = request.getTopP();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateLargeModel"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateLargeModelResponse>();
}

/**
 * @summary Updates a large language model.
 *
 * @param request UpdateLargeModelRequest
 * @return UpdateLargeModelResponse
 */
UpdateLargeModelResponse Client::updateLargeModel(const UpdateLargeModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateLargeModelWithOptions(request, runtime);
}

/**
 * @summary Modifies a model application.
 *
 * @param tmpReq UpdateModelApplicationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateModelApplicationResponse
 */
UpdateModelApplicationResponse Client::updateModelApplicationWithOptions(const UpdateModelApplicationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateModelApplicationShrinkRequest request = UpdateModelApplicationShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasInterruptConfig()) {
    request.setInterruptConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInterruptConfig(), "InterruptConfig", "json"));
  }

  if (!!tmpReq.hasTtsConfig()) {
    request.setTtsConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTtsConfig(), "TtsConfig", "json"));
  }

  json query = {};
  if (!!request.hasApplicationCode()) {
    query["ApplicationCode"] = request.getApplicationCode();
  }

  if (!!request.hasApplicationCps()) {
    query["ApplicationCps"] = request.getApplicationCps();
  }

  if (!!request.hasApplicationName()) {
    query["ApplicationName"] = request.getApplicationName();
  }

  if (!!request.hasCallAssistantHangup()) {
    query["CallAssistantHangup"] = request.getCallAssistantHangup();
  }

  if (!!request.hasCallAssistantRecognize()) {
    query["CallAssistantRecognize"] = request.getCallAssistantRecognize();
  }

  if (!!request.hasCallConnectedTriggerModel()) {
    query["CallConnectedTriggerModel"] = request.getCallConnectedTriggerModel();
  }

  if (!!request.hasDtmfAllowedDigits()) {
    query["DtmfAllowedDigits"] = request.getDtmfAllowedDigits();
  }

  if (!!request.hasDtmfAutoValidateEnable()) {
    query["DtmfAutoValidateEnable"] = request.getDtmfAutoValidateEnable();
  }

  if (!!request.hasDtmfDigitCount()) {
    query["DtmfDigitCount"] = request.getDtmfDigitCount();
  }

  if (!!request.hasDtmfInputTimeout()) {
    query["DtmfInputTimeout"] = request.getDtmfInputTimeout();
  }

  if (!!request.hasDtmfOutOfRangeAction()) {
    query["DtmfOutOfRangeAction"] = request.getDtmfOutOfRangeAction();
  }

  if (!!request.hasDtmfRetryPlayTimes()) {
    query["DtmfRetryPlayTimes"] = request.getDtmfRetryPlayTimes();
  }

  if (!!request.hasDtmfRetryPromptText()) {
    query["DtmfRetryPromptText"] = request.getDtmfRetryPromptText();
  }

  if (!!request.hasDtmfSendMaxCount()) {
    query["DtmfSendMaxCount"] = request.getDtmfSendMaxCount();
  }

  if (!!request.hasDtmfSendWaitTimeout()) {
    query["DtmfSendWaitTimeout"] = request.getDtmfSendWaitTimeout();
  }

  if (!!request.hasDyvmsSceneName()) {
    query["DyvmsSceneName"] = request.getDyvmsSceneName();
  }

  if (!!request.hasEnableDtmfReceive()) {
    query["EnableDtmfReceive"] = request.getEnableDtmfReceive();
  }

  if (!!request.hasEnableDtmfSend()) {
    query["EnableDtmfSend"] = request.getEnableDtmfSend();
  }

  if (!!request.hasEnableMorse()) {
    query["EnableMorse"] = request.getEnableMorse();
  }

  if (!!request.hasInterruptConfigShrink()) {
    query["InterruptConfig"] = request.getInterruptConfigShrink();
  }

  if (!!request.hasModelCode()) {
    query["ModelCode"] = request.getModelCode();
  }

  if (!!request.hasModelVersion()) {
    query["ModelVersion"] = request.getModelVersion();
  }

  if (!!request.hasMuteActive()) {
    query["MuteActive"] = request.getMuteActive();
  }

  if (!!request.hasMuteDuration()) {
    query["MuteDuration"] = request.getMuteDuration();
  }

  if (!!request.hasMuteHangupNum()) {
    query["MuteHangupNum"] = request.getMuteHangupNum();
  }

  if (!!request.hasMutePushMode()) {
    query["MutePushMode"] = request.getMutePushMode();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPauseTime()) {
    query["PauseTime"] = request.getPauseTime();
  }

  if (!!request.hasPrompt()) {
    query["Prompt"] = request.getPrompt();
  }

  if (!!request.hasQualificationId()) {
    query["QualificationId"] = request.getQualificationId();
  }

  if (!!request.hasQualificationName()) {
    query["QualificationName"] = request.getQualificationName();
  }

  if (!!request.hasRecordingFile()) {
    query["RecordingFile"] = request.getRecordingFile();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasSessionTimeout()) {
    query["SessionTimeout"] = request.getSessionTimeout();
  }

  if (!!request.hasSource()) {
    query["Source"] = request.getSource();
  }

  if (!!request.hasSpeechContent()) {
    query["SpeechContent"] = request.getSpeechContent();
  }

  if (!!request.hasSpeechId()) {
    query["SpeechId"] = request.getSpeechId();
  }

  if (!!request.hasStartWord()) {
    query["StartWord"] = request.getStartWord();
  }

  if (!!request.hasStartWordType()) {
    query["StartWordType"] = request.getStartWordType();
  }

  if (!!request.hasTtsConfigShrink()) {
    query["TtsConfig"] = request.getTtsConfigShrink();
  }

  if (!!request.hasUsageDesc()) {
    query["UsageDesc"] = request.getUsageDesc();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateModelApplication"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateModelApplicationResponse>();
}

/**
 * @summary Modifies a model application.
 *
 * @param request UpdateModelApplicationRequest
 * @return UpdateModelApplicationResponse
 */
UpdateModelApplicationResponse Client::updateModelApplication(const UpdateModelApplicationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateModelApplicationWithOptions(request, runtime);
}

/**
 * @summary Updates an external account by external account ID.
 *
 * @param request UpdateOuterAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateOuterAccountResponse
 */
UpdateOuterAccountResponse Client::updateOuterAccountWithOptions(const UpdateOuterAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateOuterAccount"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateOuterAccountResponse>();
}

/**
 * @summary Updates an external account by external account ID.
 *
 * @param request UpdateOuterAccountRequest
 * @return UpdateOuterAccountResponse
 */
UpdateOuterAccountResponse Client::updateOuterAccount(const UpdateOuterAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateOuterAccountWithOptions(request, runtime);
}

/**
 * @summary Updates the skill group information in the Cloud Customer Service System based on the AICCS instance ID and skill group ID. You can update the description and display name of the skill group.
 *
 * @description - This operation does not support updating the skill group ID or skill group name.
 * - After the update, you can call the [QuerySkillGroups](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-queryskillgroups) operation to query the skill group information.
 * - To obtain the AICCS instance ID and skill group ID, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Call frequency per user: Not throttled.
 * - API frequency: 1,000 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency, throttling is triggered.
 *
 * @param request UpdateSkillGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSkillGroupResponse
 */
UpdateSkillGroupResponse Client::updateSkillGroupWithOptions(const UpdateSkillGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    query["DisplayName"] = request.getDisplayName();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasSkillGroupId()) {
    query["SkillGroupId"] = request.getSkillGroupId();
  }

  if (!!request.hasSkillGroupName()) {
    query["SkillGroupName"] = request.getSkillGroupName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateSkillGroup"},
    {"version" , "2019-10-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSkillGroupResponse>();
}

/**
 * @summary Updates the skill group information in the Cloud Customer Service System based on the AICCS instance ID and skill group ID. You can update the description and display name of the skill group.
 *
 * @description - This operation does not support updating the skill group ID or skill group name.
 * - After the update, you can call the [QuerySkillGroups](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-queryskillgroups) operation to query the skill group information.
 * - To obtain the AICCS instance ID and skill group ID, refer to the instructions in the [Request parameters](#api-detail-35) section.
 * ### QPS limits
 * - Call frequency per user: Not throttled.
 * - API frequency: 1,000 calls per second.
 * > If the total number of calls from multiple users exceeds the API frequency, throttling is triggered.
 *
 * @param request UpdateSkillGroupRequest
 * @return UpdateSkillGroupResponse
 */
UpdateSkillGroupResponse Client::updateSkillGroup(const UpdateSkillGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateSkillGroupWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Aiccs20191015