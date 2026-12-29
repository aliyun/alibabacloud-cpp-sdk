#include <darabonba/Core.hpp>
#include <alibabacloud/ThirdswAicall20251127.hpp>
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
using namespace AlibabaCloud::ThirdswAicall20251127::Models;
namespace AlibabaCloud
{
namespace ThirdswAicall20251127
{

AlibabaCloud::ThirdswAicall20251127::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "ThirdswAicall";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "";
  checkConfig(config);
  this->_endpoint = getEndpoint("thirdswaicall", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary 发起实时外呼
 *
 * @param request CreateCallOutboundInstantRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCallOutboundInstantResponse
 */
CreateCallOutboundInstantResponse Client::createCallOutboundInstantWithOptions(const CreateCallOutboundInstantRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCalledNumber()) {
    body["CalledNumber"] = request.getCalledNumber();
  }

  if (!!request.hasCallerNumber()) {
    body["CallerNumber"] = request.getCallerNumber();
  }

  if (!!request.hasCallerUacAccountId()) {
    body["CallerUacAccountId"] = request.getCallerUacAccountId();
  }

  if (!!request.hasCurrentWorkspaceCode()) {
    body["CurrentWorkspaceCode"] = request.getCurrentWorkspaceCode();
  }

  if (!!request.hasCurrentWorkspaceId()) {
    body["CurrentWorkspaceId"] = request.getCurrentWorkspaceId();
  }

  if (!!request.hasCustomerLineCode()) {
    body["CustomerLineCode"] = request.getCustomerLineCode();
  }

  if (!!request.hasCustomerName()) {
    body["CustomerName"] = request.getCustomerName();
  }

  if (!!request.hasEncryptCall()) {
    body["EncryptCall"] = request.getEncryptCall();
  }

  if (!!request.hasOutBizId()) {
    body["OutBizId"] = request.getOutBizId();
  }

  if (!!request.hasPromptVariables()) {
    body["PromptVariables"] = request.getPromptVariables();
  }

  if (!!request.hasTaskId()) {
    body["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateCallOutboundInstant"},
    {"version" , "2025-11-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCallOutboundInstantResponse>();
}

/**
 * @summary 发起实时外呼
 *
 * @param request CreateCallOutboundInstantRequest
 * @return CreateCallOutboundInstantResponse
 */
CreateCallOutboundInstantResponse Client::createCallOutboundInstant(const CreateCallOutboundInstantRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCallOutboundInstantWithOptions(request, runtime);
}

/**
 * @summary 查询当前任务的并发数
 *
 * @param request QueryTaskConcurrencyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTaskConcurrencyResponse
 */
QueryTaskConcurrencyResponse Client::queryTaskConcurrencyWithOptions(const QueryTaskConcurrencyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasApplicationCode()) {
    body["ApplicationCode"] = request.getApplicationCode();
  }

  if (!!request.hasCallerUacAccountId()) {
    body["CallerUacAccountId"] = request.getCallerUacAccountId();
  }

  if (!!request.hasCurrentWorkspaceCode()) {
    body["CurrentWorkspaceCode"] = request.getCurrentWorkspaceCode();
  }

  if (!!request.hasCurrentWorkspaceId()) {
    body["CurrentWorkspaceId"] = request.getCurrentWorkspaceId();
  }

  if (!!request.hasTaskId()) {
    body["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "QueryTaskConcurrency"},
    {"version" , "2025-11-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTaskConcurrencyResponse>();
}

/**
 * @summary 查询当前任务的并发数
 *
 * @param request QueryTaskConcurrencyRequest
 * @return QueryTaskConcurrencyResponse
 */
QueryTaskConcurrencyResponse Client::queryTaskConcurrency(const QueryTaskConcurrencyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryTaskConcurrencyWithOptions(request, runtime);
}

/**
 * @summary 外呼任务通话列表查询
 *
 * @param tmpReq ReadOutboundTaskCallListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReadOutboundTaskCallListResponse
 */
ReadOutboundTaskCallListResponse Client::readOutboundTaskCallListWithOptions(const ReadOutboundTaskCallListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ReadOutboundTaskCallListShrinkRequest request = ReadOutboundTaskCallListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDisplayStatusList()) {
    request.setDisplayStatusListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDisplayStatusList(), "DisplayStatusList", "json"));
  }

  if (!!tmpReq.hasDurationRangeList()) {
    request.setDurationRangeListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDurationRangeList(), "DurationRangeList", "json"));
  }

  if (!!tmpReq.hasLabelTags()) {
    request.setLabelTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabelTags(), "LabelTags", "json"));
  }

  if (!!tmpReq.hasStructuredLabelTags()) {
    request.setStructuredLabelTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStructuredLabelTags(), "StructuredLabelTags", "json"));
  }

  if (!!tmpReq.hasUnconnectedReasonList()) {
    request.setUnconnectedReasonListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getUnconnectedReasonList(), "UnconnectedReasonList", "json"));
  }

  json body = {};
  if (!!request.hasCallEndTimeBegin()) {
    body["CallEndTimeBegin"] = request.getCallEndTimeBegin();
  }

  if (!!request.hasCallEndTimeEnd()) {
    body["CallEndTimeEnd"] = request.getCallEndTimeEnd();
  }

  if (!!request.hasCallId()) {
    body["CallId"] = request.getCallId();
  }

  if (!!request.hasCallStartTimeBegin()) {
    body["CallStartTimeBegin"] = request.getCallStartTimeBegin();
  }

  if (!!request.hasCallStartTimeEnd()) {
    body["CallStartTimeEnd"] = request.getCallStartTimeEnd();
  }

  if (!!request.hasCallerUacAccountId()) {
    body["CallerUacAccountId"] = request.getCallerUacAccountId();
  }

  if (!!request.hasCurrent()) {
    body["Current"] = request.getCurrent();
  }

  if (!!request.hasCurrentWorkspaceCode()) {
    body["CurrentWorkspaceCode"] = request.getCurrentWorkspaceCode();
  }

  if (!!request.hasCurrentWorkspaceId()) {
    body["CurrentWorkspaceId"] = request.getCurrentWorkspaceId();
  }

  if (!!request.hasCustomerNameOrPhone()) {
    body["CustomerNameOrPhone"] = request.getCustomerNameOrPhone();
  }

  if (!!request.hasDisplayStatusListShrink()) {
    body["DisplayStatusList"] = request.getDisplayStatusListShrink();
  }

  if (!!request.hasDurationRangeListShrink()) {
    body["DurationRangeList"] = request.getDurationRangeListShrink();
  }

  if (!!request.hasLabelTagsShrink()) {
    body["LabelTags"] = request.getLabelTagsShrink();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSize()) {
    body["Size"] = request.getSize();
  }

  if (!!request.hasStructuredLabelTagsShrink()) {
    body["StructuredLabelTags"] = request.getStructuredLabelTagsShrink();
  }

  if (!!request.hasTaskId()) {
    body["TaskId"] = request.getTaskId();
  }

  if (!!request.hasUnconnectedReasonListShrink()) {
    body["UnconnectedReasonList"] = request.getUnconnectedReasonListShrink();
  }

  if (!!request.hasUserId()) {
    body["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ReadOutboundTaskCallList"},
    {"version" , "2025-11-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReadOutboundTaskCallListResponse>();
}

/**
 * @summary 外呼任务通话列表查询
 *
 * @param request ReadOutboundTaskCallListRequest
 * @return ReadOutboundTaskCallListResponse
 */
ReadOutboundTaskCallListResponse Client::readOutboundTaskCallList(const ReadOutboundTaskCallListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return readOutboundTaskCallListWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace ThirdswAicall20251127