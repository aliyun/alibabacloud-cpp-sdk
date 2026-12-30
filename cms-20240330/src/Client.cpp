#include <darabonba/Core.hpp>
#include <alibabacloud/Cms20240330.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
#include <darabonba/encode/Encoder.hpp>
#include <darabonba/Stream.hpp>
#include <darabonba/Convert.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using namespace AlibabaCloud::OpenApi::Models;
using namespace AlibabaCloud::Cms20240330::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Cms20240330
{

AlibabaCloud::Cms20240330::Client::Client(Config &config): OpenApiClient(config){
  string endpointSource_ = this->_endpoint;
  this->_productId = "Cms";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"cn-beijing" , "metrics.cn-beijing.aliyuncs.com"},
    {"cn-zhengzhou-jva" , "metrics.cn-zhengzhou-jva.aliyuncs.com"},
    {"cn-heyuan" , "metrics.cn-heyuan.aliyuncs.com"},
    {"cn-zhangjiakou" , "metrics.cn-zhangjiakou.aliyuncs.com"},
    {"ap-northeast-2" , "metrics.ap-northeast-2.aliyuncs.com"},
    {"ap-northeast-1" , "metrics.ap-northeast-1.aliyuncs.com"},
    {"ap-southeast-1" , "metrics.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-2" , "metrics.ap-southeast-2.aliyuncs.com"},
    {"ap-southeast-3" , "metrics.ap-southeast-3.aliyuncs.com"},
    {"ap-southeast-5" , "metrics.ap-southeast-5.aliyuncs.com"},
    {"ap-southeast-6" , "metrics.ap-southeast-6.aliyuncs.com"},
    {"ap-southeast-7" , "metrics.ap-southeast-7.aliyuncs.com"},
    {"ap-southeast-8" , "metrics.ap-southeast-8.aliyuncs.com"},
    {"cn-zhongwei" , "metrics.cn-zhongwei.aliyuncs.com"},
    {"cn-wulanchabu" , "metrics.cn-wulanchabu.aliyuncs.com"},
    {"cn-qingdao" , "metrics.cn-qingdao.aliyuncs.com"},
    {"cn-wuhan-lr" , "metrics.cn-wuhan-lr.aliyuncs.com"},
    {"cn-shanghai" , "metrics.cn-shanghai.aliyuncs.com"},
    {"cn-hongkong" , "metrics.cn-hongkong.aliyuncs.com"},
    {"cn-shenzhen" , "metrics.cn-shenzhen.aliyuncs.com"},
    {"cn-nanjing" , "metrics.cn-nanjing.aliyuncs.com"},
    {"cn-fuzhou" , "metrics.cn-fuzhou.aliyuncs.com"},
    {"cn-chengdu" , "metrics.cn-chengdu.aliyuncs.com"},
    {"cn-guangzhou" , "metrics.cn-guangzhou.aliyuncs.com"},
    {"cn-huhehaote" , "metrics.cn-huhehaote.aliyuncs.com"},
    {"cn-hangzhou" , "metrics.cn-hangzhou.aliyuncs.com"},
    {"us-southeast-1" , "metrics.us-southeast-1.aliyuncs.com"},
    {"eu-west-1" , "metrics.eu-west-1.aliyuncs.com"},
    {"eu-west-2" , "metrics.eu-west-2.aliyuncs.com"},
    {"eu-west-3" , "metrics.eu-west-3.aliyuncs.com"},
    {"eu-central-1" , "metrics.eu-central-1.aliyuncs.com"},
    {"us-east-1" , "metrics.us-east-1.aliyuncs.com"},
    {"sa-east-1" , "metrics.sa-east-1.aliyuncs.com"},
    {"us-west-1" , "metrics.us-west-1.aliyuncs.com"},
    {"na-south-1" , "metrics.na-south-1.aliyuncs.com"},
    {"me-east-1" , "metrics.me-east-1.aliyuncs.com"},
    {"ap-south-1" , "metrics.ap-south-1.aliyuncs.com"},
    {"me-central-1" , "metrics.me-central-1.aliyuncs.com"},
    {"cn-hangzhou-finance" , "metrics.cn-hangzhou-finance.aliyuncs.com"},
    {"cn-shenzhen-finance-1" , "metrics.cn-shenzhen-finance-1.aliyuncs.com"},
    {"cn-beijing-finance-1" , "metrics.cn-beijing-finance-1.aliyuncs.com"},
    {"cn-shanghai-finance-1" , "metrics.cn-shanghai-finance-1.aliyuncs.com"},
    {"cn-wulanchabu-gic-1" , "metrics.cn-wulanchabu-gic-1.aliyuncs.com"},
    {"cn-heyuan-acdr-1" , "metrics.cn-heyuan-acdr-1.aliyuncs.com"},
    {"cn-north-2-gov-1" , "metrics.cn-north-2-gov-1.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("cms", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
  map<string, string> userAgentMetadata_ = this->_attributeMap.hasKey() ?
      this->_attributeMap.getKey() : map<string, string>();
#ifdef DARABONBA_PRODUCT_VERSION
  userAgentMetadata_["productVersion"] = DARABONBA_PRODUCT_VERSION;
#else
  userAgentMetadata_["productVersion"] = "u";
#endif
  userAgentMetadata_["endpointSource"] = this->_endpoint.empty() ? "u" : (this->_endpoint != endpointSource_ ? "l" : "p");
  this->_attributeMap.setKey(userAgentMetadata_);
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
 * @summary Activates the contact channel.
 *
 * @param request ActiveContactChannelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ActiveContactChannelResponse
 */
ActiveContactChannelResponse Client::activeContactChannelWithOptions(const ActiveContactChannelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCode()) {
    query["code"] = request.getCode();
  }

  if (!!request.hasSite()) {
    query["site"] = request.getSite();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ActiveContactChannel"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/contacts/action/activate")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ActiveContactChannelResponse>();
}

/**
 * @summary Activates the contact channel.
 *
 * @param request ActiveContactChannelRequest
 * @return ActiveContactChannelResponse
 */
ActiveContactChannelResponse Client::activeContactChannel(const ActiveContactChannelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return activeContactChannelWithOptions(request, headers, runtime);
}

/**
 * @summary Writes context.
 *
 * @param request AddContextsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddContextsResponse
 */
AddContextsResponse Client::addContextsWithOptions(const string &workspace, const string &contextStoreName, const AddContextsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasContextType()) {
    body["contextType"] = request.getContextType();
  }

  if (!!request.hasItems()) {
    body["items"] = request.getItems();
  }

  if (!!request.hasMemoryType()) {
    body["memoryType"] = request.getMemoryType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddContexts"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName) , "/context")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddContextsResponse>();
}

/**
 * @summary Writes context.
 *
 * @param request AddContextsRequest
 * @return AddContextsResponse
 */
AddContextsResponse Client::addContexts(const string &workspace, const string &contextStoreName, const AddContextsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return addContextsWithOptions(workspace, contextStoreName, request, headers, runtime);
}

/**
 * @summary Adds new facts, messages, or metadata to the memory store of a user. The Add Memory endpoint accepts raw text or conversation turns and initiates an asynchronous commit for them so that the memory is ready for subsequent operations such as search, retrieve, and graph queries.
 *
 * @param request AddMemoriesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddMemoriesResponse
 */
AddMemoriesResponse Client::addMemoriesWithOptions(const string &workspace, const string &memoryStoreName, const AddMemoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["agentId"] = request.getAgentId();
  }

  if (!!request.hasAppId()) {
    body["appId"] = request.getAppId();
  }

  if (!!request.hasAsyncMode()) {
    body["asyncMode"] = request.getAsyncMode();
  }

  if (!!request.hasCustomInstructions()) {
    body["customInstructions"] = request.getCustomInstructions();
  }

  if (!!request.hasInfer()) {
    body["infer"] = request.getInfer();
  }

  if (!!request.hasMessages()) {
    body["messages"] = request.getMessages();
  }

  if (!!request.hasMetadata()) {
    body["metadata"] = request.getMetadata();
  }

  if (!!request.hasRunId()) {
    body["runId"] = request.getRunId();
  }

  if (!!request.hasTimestamp()) {
    body["timestamp"] = request.getTimestamp();
  }

  if (!!request.hasUserId()) {
    body["userId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddMemories"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/memorystore/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddMemoriesResponse>();
}

/**
 * @summary Adds new facts, messages, or metadata to the memory store of a user. The Add Memory endpoint accepts raw text or conversation turns and initiates an asynchronous commit for them so that the memory is ready for subsequent operations such as search, retrieve, and graph queries.
 *
 * @param request AddMemoriesRequest
 * @return AddMemoriesResponse
 */
AddMemoriesResponse Client::addMemories(const string &workspace, const string &memoryStoreName, const AddMemoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return addMemoriesWithOptions(workspace, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Applies a Runbook alert rule template to a specified workspace and creates or updates alert rules based on the matching results.
 *
 * @param request ApplyAlertRuleTemplateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ApplyAlertRuleTemplateResponse
 */
ApplyAlertRuleTemplateResponse Client::applyAlertRuleTemplateWithOptions(const ApplyAlertRuleTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAsync()) {
    query["async"] = request.getAsync();
  }

  if (!!request.hasBizType()) {
    query["bizType"] = request.getBizType();
  }

  if (!!request.hasLang()) {
    query["lang"] = request.getLang();
  }

  if (!!request.hasSourceType()) {
    query["sourceType"] = request.getSourceType();
  }

  if (!!request.hasUuid()) {
    query["uuid"] = request.getUuid();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  json body = {};
  if (!!request.hasBody()) {
    body["body"] = request.getBody();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ApplyAlertRuleTemplate"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRuleTemplate/applyAlertRuleTemplate")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ApplyAlertRuleTemplateResponse>();
}

/**
 * @summary Applies a Runbook alert rule template to a specified workspace and creates or updates alert rules based on the matching results.
 *
 * @param request ApplyAlertRuleTemplateRequest
 * @return ApplyAlertRuleTemplateResponse
 */
ApplyAlertRuleTemplateResponse Client::applyAlertRuleTemplate(const ApplyAlertRuleTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return applyAlertRuleTemplateWithOptions(request, headers, runtime);
}

/**
 * @summary Modifies the resource group of a resource.
 *
 * @param request ChangeResourceGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroupWithOptions(const ChangeResourceGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceId()) {
    body["resourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    body["resourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ChangeResourceGroup"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/resourcegroup")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeResourceGroupResponse>();
}

/**
 * @summary Modifies the resource group of a resource.
 *
 * @param request ChangeResourceGroupRequest
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroup(const ChangeResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return changeResourceGroupWithOptions(request, headers, runtime);
}

/**
 * @summary Counts the number of alert history records grouped by specified field values.
 *
 * @param tmpReq CountAlertHistoriesByFieldsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CountAlertHistoriesByFieldsResponse
 */
CountAlertHistoriesByFieldsResponse Client::countAlertHistoriesByFieldsWithOptions(const CountAlertHistoriesByFieldsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CountAlertHistoriesByFieldsShrinkRequest request = CountAlertHistoriesByFieldsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFieldList()) {
    request.setFieldListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFieldList(), "fieldList", "json"));
  }

  if (!!tmpReq.hasLabelFilter()) {
    request.setLabelFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabelFilter(), "labelFilter", "json"));
  }

  if (!!tmpReq.hasNotificationFilter()) {
    request.setNotificationFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getNotificationFilter(), "notificationFilter", "json"));
  }

  json query = {};
  if (!!request.hasAlertRuleId()) {
    query["alertRuleId"] = request.getAlertRuleId();
  }

  if (!!request.hasBizSource()) {
    query["bizSource"] = request.getBizSource();
  }

  if (!!request.hasDisplayNameKeyWord()) {
    query["displayNameKeyWord"] = request.getDisplayNameKeyWord();
  }

  if (!!request.hasFieldListShrink()) {
    query["fieldList"] = request.getFieldListShrink();
  }

  if (!!request.hasInstanceKey()) {
    query["instanceKey"] = request.getInstanceKey();
  }

  if (!!request.hasLabelFilterShrink()) {
    query["labelFilter"] = request.getLabelFilterShrink();
  }

  if (!!request.hasLatestLevel()) {
    query["latestLevel"] = request.getLatestLevel();
  }

  if (!!request.hasMaxLevel()) {
    query["maxLevel"] = request.getMaxLevel();
  }

  if (!!request.hasNotificationFilterShrink()) {
    query["notificationFilter"] = request.getNotificationFilterShrink();
  }

  if (!!request.hasObserveResourceGlobalScope()) {
    query["observeResourceGlobalScope"] = request.getObserveResourceGlobalScope();
  }

  if (!!request.hasObserveResourceInstanceId()) {
    query["observeResourceInstanceId"] = request.getObserveResourceInstanceId();
  }

  if (!!request.hasObserveResourceType()) {
    query["observeResourceType"] = request.getObserveResourceType();
  }

  if (!!request.hasStartTimeFrom()) {
    query["startTimeFrom"] = request.getStartTimeFrom();
  }

  if (!!request.hasStartTimeTo()) {
    query["startTimeTo"] = request.getStartTimeTo();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CountAlertHistoriesByFields"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertHistories/countByFields")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CountAlertHistoriesByFieldsResponse>();
}

/**
 * @summary Counts the number of alert history records grouped by specified field values.
 *
 * @param request CountAlertHistoriesByFieldsRequest
 * @return CountAlertHistoriesByFieldsResponse
 */
CountAlertHistoriesByFieldsResponse Client::countAlertHistoriesByFields(const CountAlertHistoriesByFieldsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return countAlertHistoriesByFieldsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the count distribution of historical alert events based on a specified time range and conditions.
 *
 * @param tmpReq CountAlertHistoriesByTimeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CountAlertHistoriesByTimeResponse
 */
CountAlertHistoriesByTimeResponse Client::countAlertHistoriesByTimeWithOptions(const CountAlertHistoriesByTimeRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CountAlertHistoriesByTimeShrinkRequest request = CountAlertHistoriesByTimeShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLabelFilter()) {
    request.setLabelFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabelFilter(), "labelFilter", "json"));
  }

  if (!!tmpReq.hasNotificationFilter()) {
    request.setNotificationFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getNotificationFilter(), "notificationFilter", "json"));
  }

  json query = {};
  if (!!request.hasAlertRuleId()) {
    query["alertRuleId"] = request.getAlertRuleId();
  }

  if (!!request.hasBizSource()) {
    query["bizSource"] = request.getBizSource();
  }

  if (!!request.hasDisplayNameKeyWord()) {
    query["displayNameKeyWord"] = request.getDisplayNameKeyWord();
  }

  if (!!request.hasInstanceKey()) {
    query["instanceKey"] = request.getInstanceKey();
  }

  if (!!request.hasInterval()) {
    query["interval"] = request.getInterval();
  }

  if (!!request.hasLabelFilterShrink()) {
    query["labelFilter"] = request.getLabelFilterShrink();
  }

  if (!!request.hasLatestLevel()) {
    query["latestLevel"] = request.getLatestLevel();
  }

  if (!!request.hasMaxLevel()) {
    query["maxLevel"] = request.getMaxLevel();
  }

  if (!!request.hasNotificationFilterShrink()) {
    query["notificationFilter"] = request.getNotificationFilterShrink();
  }

  if (!!request.hasObserveResourceGlobalScope()) {
    query["observeResourceGlobalScope"] = request.getObserveResourceGlobalScope();
  }

  if (!!request.hasObserveResourceInstanceId()) {
    query["observeResourceInstanceId"] = request.getObserveResourceInstanceId();
  }

  if (!!request.hasObserveResourceType()) {
    query["observeResourceType"] = request.getObserveResourceType();
  }

  if (!!request.hasStartTimeFrom()) {
    query["startTimeFrom"] = request.getStartTimeFrom();
  }

  if (!!request.hasStartTimeTo()) {
    query["startTimeTo"] = request.getStartTimeTo();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasSubGroupByField()) {
    query["subGroupByField"] = request.getSubGroupByField();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CountAlertHistoriesByTime"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertHistories/countByTime")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CountAlertHistoriesByTimeResponse>();
}

/**
 * @summary Queries the count distribution of historical alert events based on a specified time range and conditions.
 *
 * @param request CountAlertHistoriesByTimeRequest
 * @return CountAlertHistoriesByTimeResponse
 */
CountAlertHistoriesByTimeResponse Client::countAlertHistoriesByTime(const CountAlertHistoriesByTimeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return countAlertHistoriesByTimeWithOptions(request, headers, runtime);
}

/**
 * @summary Groups and aggregates alert rules based on specified conditions.
 *
 * @param tmpReq CountAlertRulesByFieldsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CountAlertRulesByFieldsResponse
 */
CountAlertRulesByFieldsResponse Client::countAlertRulesByFieldsWithOptions(const CountAlertRulesByFieldsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CountAlertRulesByFieldsShrinkRequest request = CountAlertRulesByFieldsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFieldList()) {
    request.setFieldListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFieldList(), "fieldList", "json"));
  }

  if (!!tmpReq.hasLabelFilter()) {
    request.setLabelFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabelFilter(), "labelFilter", "json"));
  }

  if (!!tmpReq.hasNotificationFilter()) {
    request.setNotificationFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getNotificationFilter(), "notificationFilter", "json"));
  }

  json query = {};
  if (!!request.hasBizSource()) {
    query["bizSource"] = request.getBizSource();
  }

  if (!!request.hasDatasourceType()) {
    query["datasourceType"] = request.getDatasourceType();
  }

  if (!!request.hasDisplayNameKeyWord()) {
    query["displayNameKeyWord"] = request.getDisplayNameKeyWord();
  }

  if (!!request.hasEnabled()) {
    query["enabled"] = request.getEnabled();
  }

  if (!!request.hasFieldListShrink()) {
    query["fieldList"] = request.getFieldListShrink();
  }

  if (!!request.hasLabelFilterShrink()) {
    query["labelFilter"] = request.getLabelFilterShrink();
  }

  if (!!request.hasNotificationFilterShrink()) {
    query["notificationFilter"] = request.getNotificationFilterShrink();
  }

  if (!!request.hasObserveResourceGlobalScope()) {
    query["observeResourceGlobalScope"] = request.getObserveResourceGlobalScope();
  }

  if (!!request.hasObserveResourceInstanceId()) {
    query["observeResourceInstanceId"] = request.getObserveResourceInstanceId();
  }

  if (!!request.hasObserveResourceType()) {
    query["observeResourceType"] = request.getObserveResourceType();
  }

  if (!!request.hasSeverityLevels()) {
    query["severityLevels"] = request.getSeverityLevels();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CountAlertRulesByFields"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRules/countByFields")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CountAlertRulesByFieldsResponse>();
}

/**
 * @summary Groups and aggregates alert rules based on specified conditions.
 *
 * @param request CountAlertRulesByFieldsRequest
 * @return CountAlertRulesByFieldsResponse
 */
CountAlertRulesByFieldsResponse Client::countAlertRulesByFields(const CountAlertRulesByFieldsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return countAlertRulesByFieldsWithOptions(request, headers, runtime);
}

/**
 * @summary Counts the number of integration access events for a specified integration access policy in a workspace over the last 24 hours.
 *
 * @param request CountIntegrationEventRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CountIntegrationEventResponse
 */
CountIntegrationEventResponse Client::countIntegrationEventWithOptions(const string &alertEventIntegrationPolicyId, const CountIntegrationEventRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CountIntegrationEvent"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertEventIntegrationPolicies/" , Darabonba::Encode::Encoder::percentEncode(alertEventIntegrationPolicyId) , "/count")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CountIntegrationEventResponse>();
}

/**
 * @summary Counts the number of integration access events for a specified integration access policy in a workspace over the last 24 hours.
 *
 * @param request CountIntegrationEventRequest
 * @return CountIntegrationEventResponse
 */
CountIntegrationEventResponse Client::countIntegrationEvent(const string &alertEventIntegrationPolicyId, const CountIntegrationEventRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return countIntegrationEventWithOptions(alertEventIntegrationPolicyId, request, headers, runtime);
}

/**
 * @summary Installs an integration component to perform an integration.
 *
 * @description Creates a site monitoring task.
 *
 * @param request CreateAddonReleaseRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAddonReleaseResponse
 */
CreateAddonReleaseResponse Client::createAddonReleaseWithOptions(const string &policyId, const CreateAddonReleaseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAddonName()) {
    body["addonName"] = request.getAddonName();
  }

  if (!!request.hasAliyunLang()) {
    body["aliyunLang"] = request.getAliyunLang();
  }

  if (!!request.hasApiVersion()) {
    body["apiVersion"] = request.getApiVersion();
  }

  if (!!request.hasDryRun()) {
    body["dryRun"] = request.getDryRun();
  }

  if (!!request.hasEntityRules()) {
    body["entityRules"] = request.getEntityRules();
  }

  if (!!request.hasEnvType()) {
    body["envType"] = request.getEnvType();
  }

  if (!!request.hasParentAddonReleaseId()) {
    body["parentAddonReleaseId"] = request.getParentAddonReleaseId();
  }

  if (!!request.hasReleaseName()) {
    body["releaseName"] = request.getReleaseName();
  }

  if (!!request.hasValues()) {
    body["values"] = request.getValues();
  }

  if (!!request.hasVersion()) {
    body["version"] = request.getVersion();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAddonRelease"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies/" , Darabonba::Encode::Encoder::percentEncode(policyId) , "/addon-releases")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAddonReleaseResponse>();
}

/**
 * @summary Installs an integration component to perform an integration.
 *
 * @description Creates a site monitoring task.
 *
 * @param request CreateAddonReleaseRequest
 * @return CreateAddonReleaseResponse
 */
CreateAddonReleaseResponse Client::createAddonRelease(const string &policyId, const CreateAddonReleaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAddonReleaseWithOptions(policyId, request, headers, runtime);
}

/**
 * @summary Creates an aggregation task group.
 *
 * @param request CreateAggTaskGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAggTaskGroupResponse
 */
CreateAggTaskGroupResponse Client::createAggTaskGroupWithOptions(const string &instanceId, const CreateAggTaskGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOverrideIfExists()) {
    query["overrideIfExists"] = request.getOverrideIfExists();
  }

  json body = {};
  if (!!request.hasAggTaskGroupConfig()) {
    body["aggTaskGroupConfig"] = request.getAggTaskGroupConfig();
  }

  if (!!request.hasAggTaskGroupConfigType()) {
    body["aggTaskGroupConfigType"] = request.getAggTaskGroupConfigType();
  }

  if (!!request.hasAggTaskGroupName()) {
    body["aggTaskGroupName"] = request.getAggTaskGroupName();
  }

  if (!!request.hasCronExpr()) {
    body["cronExpr"] = request.getCronExpr();
  }

  if (!!request.hasDelay()) {
    body["delay"] = request.getDelay();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasFromTime()) {
    body["fromTime"] = request.getFromTime();
  }

  if (!!request.hasMaxRetries()) {
    body["maxRetries"] = request.getMaxRetries();
  }

  if (!!request.hasMaxRunTimeInSeconds()) {
    body["maxRunTimeInSeconds"] = request.getMaxRunTimeInSeconds();
  }

  if (!!request.hasPrecheckString()) {
    body["precheckString"] = request.getPrecheckString();
  }

  if (!!request.hasScheduleMode()) {
    body["scheduleMode"] = request.getScheduleMode();
  }

  if (!!request.hasScheduleTimeExpr()) {
    body["scheduleTimeExpr"] = request.getScheduleTimeExpr();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  if (!!request.hasTargetPrometheusId()) {
    body["targetPrometheusId"] = request.getTargetPrometheusId();
  }

  if (!!request.hasToTime()) {
    body["toTime"] = request.getToTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAggTaskGroup"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-instances/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/agg-task-groups")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAggTaskGroupResponse>();
}

/**
 * @summary Creates an aggregation task group.
 *
 * @param request CreateAggTaskGroupRequest
 * @return CreateAggTaskGroupResponse
 */
CreateAggTaskGroupResponse Client::createAggTaskGroup(const string &instanceId, const CreateAggTaskGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAggTaskGroupWithOptions(instanceId, request, headers, runtime);
}

/**
 * @summary Creates an alert action integration.
 *
 * @param request CreateAlertActionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAlertActionResponse
 */
CreateAlertActionResponse Client::createAlertActionWithOptions(const CreateAlertActionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlertActionId()) {
    body["alertActionId"] = request.getAlertActionId();
  }

  if (!!request.hasAlertActionName()) {
    body["alertActionName"] = request.getAlertActionName();
  }

  if (!!request.hasEbParam()) {
    body["ebParam"] = request.getEbParam();
  }

  if (!!request.hasEssParam()) {
    body["essParam"] = request.getEssParam();
  }

  if (!!request.hasFc3Param()) {
    body["fc3Param"] = request.getFc3Param();
  }

  if (!!request.hasFcParam()) {
    body["fcParam"] = request.getFcParam();
  }

  if (!!request.hasMnsParam()) {
    body["mnsParam"] = request.getMnsParam();
  }

  if (!!request.hasPagerDutyParam()) {
    body["pagerDutyParam"] = request.getPagerDutyParam();
  }

  if (!!request.hasSlsParam()) {
    body["slsParam"] = request.getSlsParam();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  if (!!request.hasWebhookParam()) {
    body["webhookParam"] = request.getWebhookParam();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAlertAction"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertAction")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAlertActionResponse>();
}

/**
 * @summary Creates an alert action integration.
 *
 * @param request CreateAlertActionRequest
 * @return CreateAlertActionResponse
 */
CreateAlertActionResponse Client::createAlertAction(const CreateAlertActionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAlertActionWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an integration.
 *
 * @description This operation creates an event integration.
 *
 * @param request CreateAlertEventIntegrationPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAlertEventIntegrationPolicyResponse
 */
CreateAlertEventIntegrationPolicyResponse Client::createAlertEventIntegrationPolicyWithOptions(const CreateAlertEventIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateAlertEventIntegrationPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertEventIntegrationPolicies")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAlertEventIntegrationPolicyResponse>();
}

/**
 * @summary Creates an integration.
 *
 * @description This operation creates an event integration.
 *
 * @param request CreateAlertEventIntegrationPolicyRequest
 * @return CreateAlertEventIntegrationPolicyResponse
 */
CreateAlertEventIntegrationPolicyResponse Client::createAlertEventIntegrationPolicy(const CreateAlertEventIntegrationPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAlertEventIntegrationPolicyWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a notification template.
 *
 * @param request CreateAlertNotifyTemplateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAlertNotifyTemplateResponse
 */
CreateAlertNotifyTemplateResponse Client::createAlertNotifyTemplateWithOptions(const CreateAlertNotifyTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlertNotifyTemplateId()) {
    body["alertNotifyTemplateId"] = request.getAlertNotifyTemplateId();
  }

  if (!!request.hasAlertNotifyTemplateName()) {
    body["alertNotifyTemplateName"] = request.getAlertNotifyTemplateName();
  }

  if (!!request.hasProgramLang()) {
    body["programLang"] = request.getProgramLang();
  }

  if (!!request.hasTemplates()) {
    body["templates"] = request.getTemplates();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAlertNotifyTemplate"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertNotifyTemplate")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAlertNotifyTemplateResponse>();
}

/**
 * @summary Creates a notification template.
 *
 * @param request CreateAlertNotifyTemplateRequest
 * @return CreateAlertNotifyTemplateResponse
 */
CreateAlertNotifyTemplateResponse Client::createAlertNotifyTemplate(const CreateAlertNotifyTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAlertNotifyTemplateWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an alert chatbot.
 *
 * @param request CreateAlertRobotRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAlertRobotResponse
 */
CreateAlertRobotResponse Client::createAlertRobotWithOptions(const CreateAlertRobotRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDigitalEmployeeName()) {
    body["digitalEmployeeName"] = request.getDigitalEmployeeName();
  }

  if (!!request.hasLang()) {
    body["lang"] = request.getLang();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasRobotId()) {
    body["robotId"] = request.getRobotId();
  }

  if (!!request.hasRobotSignKey()) {
    body["robotSignKey"] = request.getRobotSignKey();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  if (!!request.hasUrl()) {
    body["url"] = request.getUrl();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAlertRobot"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/robot")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAlertRobotResponse>();
}

/**
 * @summary Creates an alert chatbot.
 *
 * @param request CreateAlertRobotRequest
 * @return CreateAlertRobotResponse
 */
CreateAlertRobotResponse Client::createAlertRobot(const CreateAlertRobotRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAlertRobotWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an alert rule for CloudMonitor 2.0.
 *
 * @param request CreateAlertRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAlertRuleResponse
 */
CreateAlertRuleResponse Client::createAlertRuleWithOptions(const CreateAlertRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasObserveResourceInstanceId()) {
    query["observeResourceInstanceId"] = request.getObserveResourceInstanceId();
  }

  if (!!request.hasObserveResourceType()) {
    query["observeResourceType"] = request.getObserveResourceType();
  }

  if (!!request.hasPartitionKey()) {
    query["partitionKey"] = request.getPartitionKey();
  }

  json body = {};
  if (!!request.hasAnnotations()) {
    body["annotations"] = request.getAnnotations();
  }

  if (!!request.hasBizSource()) {
    body["bizSource"] = request.getBizSource();
  }

  if (!!request.hasCondition()) {
    body["condition"] = request.getCondition();
  }

  if (!!request.hasDatasource()) {
    body["datasource"] = request.getDatasource();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEnabled()) {
    body["enabled"] = request.getEnabled();
  }

  if (!!request.hasInterval()) {
    body["interval"] = request.getInterval();
  }

  if (!!request.hasLabels()) {
    body["labels"] = request.getLabels();
  }

  if (!!request.hasLevel()) {
    body["level"] = request.getLevel();
  }

  if (!!request.hasMessage()) {
    body["message"] = request.getMessage();
  }

  if (!!request.hasQuery()) {
    body["query"] = request.getQuery();
  }

  if (!!request.hasSend()) {
    body["send"] = request.getSend();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAlertRule"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRules")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAlertRuleResponse>();
}

/**
 * @summary Creates an alert rule for CloudMonitor 2.0.
 *
 * @param request CreateAlertRuleRequest
 * @return CreateAlertRuleResponse
 */
CreateAlertRuleResponse Client::createAlertRule(const CreateAlertRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAlertRuleWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a custom alert rule template and returns the template information upon success.
 *
 * @param request CreateAlertRuleTemplateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAlertRuleTemplateResponse
 */
CreateAlertRuleTemplateResponse Client::createAlertRuleTemplateWithOptions(const CreateAlertRuleTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBody()) {
    query["body"] = request.getBody();
  }

  if (!!request.hasLang()) {
    query["lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getTemplateBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateAlertRuleTemplate"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRuleTemplate/create")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAlertRuleTemplateResponse>();
}

/**
 * @summary Creates a custom alert rule template and returns the template information upon success.
 *
 * @param request CreateAlertRuleTemplateRequest
 * @return CreateAlertRuleTemplateResponse
 */
CreateAlertRuleTemplateResponse Client::createAlertRuleTemplate(const CreateAlertRuleTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAlertRuleTemplateWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a webhook.
 *
 * @description Creates a webhook notification recipient.
 *
 * @param request CreateAlertWebhookRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAlertWebhookResponse
 */
CreateAlertWebhookResponse Client::createAlertWebhookWithOptions(const CreateAlertWebhookRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasContentType()) {
    body["contentType"] = request.getContentType();
  }

  if (!!request.hasHeaders()) {
    body["headers"] = request.getHeaders();
  }

  if (!!request.hasLang()) {
    body["lang"] = request.getLang();
  }

  if (!!request.hasMethod()) {
    body["method"] = request.getMethod();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasUrl()) {
    body["url"] = request.getUrl();
  }

  if (!!request.hasWebhookId()) {
    body["webhookId"] = request.getWebhookId();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAlertWebhook"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/webhook")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAlertWebhookResponse>();
}

/**
 * @summary Creates a webhook.
 *
 * @description Creates a webhook notification recipient.
 *
 * @param request CreateAlertWebhookRequest
 * @return CreateAlertWebhookResponse
 */
CreateAlertWebhookResponse Client::createAlertWebhook(const CreateAlertWebhookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAlertWebhookWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a business link.
 *
 * @param request CreateBizTraceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateBizTraceResponse
 */
CreateBizTraceResponse Client::createBizTraceWithOptions(const CreateBizTraceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAdvancedConfig()) {
    body["advancedConfig"] = request.getAdvancedConfig();
  }

  if (!!request.hasBizTraceCode()) {
    body["bizTraceCode"] = request.getBizTraceCode();
  }

  if (!!request.hasBizTraceName()) {
    body["bizTraceName"] = request.getBizTraceName();
  }

  if (!!request.hasRuleConfig()) {
    body["ruleConfig"] = request.getRuleConfig();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateBizTrace"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/bizTrace")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateBizTraceResponse>();
}

/**
 * @summary Creates a business link.
 *
 * @param request CreateBizTraceRequest
 * @return CreateBizTraceResponse
 */
CreateBizTraceResponse Client::createBizTrace(const CreateBizTraceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createBizTraceWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a conversation.
 *
 * @description Initiates a conversation.
 *
 * @param request CreateChatRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateChatResponse
 */
FutureGenerator<CreateChatResponse> Client::createChatWithSSE(const CreateChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAction()) {
    body["action"] = request.getAction();
  }

  if (!!request.hasDigitalEmployeeName()) {
    body["digitalEmployeeName"] = request.getDigitalEmployeeName();
  }

  if (!!request.hasMessages()) {
    body["messages"] = request.getMessages();
  }

  if (!!request.hasThreadId()) {
    body["threadId"] = request.getThreadId();
  }

  if (!!request.hasVariables()) {
    body["variables"] = request.getVariables();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateChat"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/chat")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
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
      })).get<CreateChatResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Creates a conversation.
 *
 * @description Initiates a conversation.
 *
 * @param request CreateChatRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateChatResponse
 */
CreateChatResponse Client::createChatWithOptions(const CreateChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAction()) {
    body["action"] = request.getAction();
  }

  if (!!request.hasDigitalEmployeeName()) {
    body["digitalEmployeeName"] = request.getDigitalEmployeeName();
  }

  if (!!request.hasMessages()) {
    body["messages"] = request.getMessages();
  }

  if (!!request.hasThreadId()) {
    body["threadId"] = request.getThreadId();
  }

  if (!!request.hasVariables()) {
    body["variables"] = request.getVariables();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateChat"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/chat")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateChatResponse>();
}

/**
 * @summary Creates a conversation.
 *
 * @description Initiates a conversation.
 *
 * @param request CreateChatRequest
 * @return CreateChatResponse
 */
CreateChatResponse Client::createChat(const CreateChatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createChatWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a cloud resource center.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCloudResourceResponse
 */
CreateCloudResourceResponse Client::createCloudResourceWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCloudResource"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/cloudresource")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCloudResourceResponse>();
}

/**
 * @summary Creates a cloud resource center.
 *
 * @return CreateCloudResourceResponse
 */
CreateCloudResourceResponse Client::createCloudResource() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createCloudResourceWithOptions(headers, runtime);
}

/**
 * @summary Creates a contact.
 *
 * @param request CreateContactRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateContactResponse
 */
CreateContactResponse Client::createContactWithOptions(const CreateContactRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasContactId()) {
    body["contactId"] = request.getContactId();
  }

  if (!!request.hasEmail()) {
    body["email"] = request.getEmail();
  }

  if (!!request.hasImUserIds()) {
    body["imUserIds"] = request.getImUserIds();
  }

  if (!!request.hasLang()) {
    body["lang"] = request.getLang();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasPhone()) {
    body["phone"] = request.getPhone();
  }

  if (!!request.hasPhoneCode()) {
    body["phoneCode"] = request.getPhoneCode();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateContact"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/contact")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateContactResponse>();
}

/**
 * @summary Creates a contact.
 *
 * @param request CreateContactRequest
 * @return CreateContactResponse
 */
CreateContactResponse Client::createContact(const CreateContactRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createContactWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a contact group.
 *
 * @param request CreateContactGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateContactGroupResponse
 */
CreateContactGroupResponse Client::createContactGroupWithOptions(const CreateContactGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasContactGroupId()) {
    body["contactGroupId"] = request.getContactGroupId();
  }

  if (!!request.hasContacts()) {
    body["contacts"] = request.getContacts();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateContactGroup"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/contactGroup")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateContactGroupResponse>();
}

/**
 * @summary Creates a contact group.
 *
 * @param request CreateContactGroupRequest
 * @return CreateContactGroupResponse
 */
CreateContactGroupResponse Client::createContactGroup(const CreateContactGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createContactGroupWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a context library.
 *
 * @param request CreateContextStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateContextStoreResponse
 */
CreateContextStoreResponse Client::createContextStoreWithOptions(const string &workspace, const CreateContextStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasContextStoreName()) {
    body["contextStoreName"] = request.getContextStoreName();
  }

  if (!!request.hasContextType()) {
    body["contextType"] = request.getContextType();
  }

  if (!!request.hasDataset()) {
    body["dataset"] = request.getDataset();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateContextStore"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/contextstore")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateContextStoreResponse>();
}

/**
 * @summary Creates a context library.
 *
 * @param request CreateContextStoreRequest
 * @return CreateContextStoreResponse
 */
CreateContextStoreResponse Client::createContextStore(const string &workspace, const CreateContextStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createContextStoreWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Creates an API key.
 *
 * @param request CreateContextStoreAPIKeyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateContextStoreAPIKeyResponse
 */
CreateContextStoreAPIKeyResponse Client::createContextStoreAPIKeyWithOptions(const string &workspace, const string &contextStoreName, const CreateContextStoreAPIKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateContextStoreAPIKey"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName) , "/apikey")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateContextStoreAPIKeyResponse>();
}

/**
 * @summary Creates an API key.
 *
 * @param request CreateContextStoreAPIKeyRequest
 * @return CreateContextStoreAPIKeyResponse
 */
CreateContextStoreAPIKeyResponse Client::createContextStoreAPIKey(const string &workspace, const string &contextStoreName, const CreateContextStoreAPIKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createContextStoreAPIKeyWithOptions(workspace, contextStoreName, request, headers, runtime);
}

/**
 * @summary Creates a data pipeline.
 *
 * @description Creates a data pipeline in a specified workspace.
 *
 * @param request CreateDataPipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDataPipelineResponse
 */
CreateDataPipelineResponse Client::createDataPipelineWithOptions(const string &workspace, const CreateDataPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasKind()) {
    body["kind"] = request.getKind();
  }

  if (!!request.hasOutputs()) {
    body["outputs"] = request.getOutputs();
  }

  if (!!request.hasPipelineName()) {
    body["pipelineName"] = request.getPipelineName();
  }

  if (!!request.hasProcessors()) {
    body["processors"] = request.getProcessors();
  }

  if (!!request.hasSinks()) {
    body["sinks"] = request.getSinks();
  }

  if (!!request.hasSource()) {
    body["source"] = request.getSource();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDataPipeline"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/datapipeline")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDataPipelineResponse>();
}

/**
 * @summary Creates a data pipeline.
 *
 * @description Creates a data pipeline in a specified workspace.
 *
 * @param request CreateDataPipelineRequest
 * @return CreateDataPipelineResponse
 */
CreateDataPipelineResponse Client::createDataPipeline(const string &workspace, const CreateDataPipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDataPipelineWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Creates a dataset.
 *
 * @param request CreateDatasetRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDatasetResponse
 */
CreateDatasetResponse Client::createDatasetWithOptions(const string &workspace, const CreateDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDatasetName()) {
    body["datasetName"] = request.getDatasetName();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasSchema()) {
    body["schema"] = request.getSchema();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDataset"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/dataset")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDatasetResponse>();
}

/**
 * @summary Creates a dataset.
 *
 * @param request CreateDatasetRequest
 * @return CreateDatasetResponse
 */
CreateDatasetResponse Client::createDataset(const string &workspace, const CreateDatasetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDatasetWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Creates a data delivery node that delivers metric data from a specified data source to a destination storage or MSMQ. Supports three delivery types: Prometheus Remote Write, Kafka, and MaxCompute. You can filter metrics by labels to specify the delivery scope and attach custom labels to the delivered metrics.
 *
 * @description 请通过目标地域的服务访问端点或 SDK 地域配置指定请求地域。服务端从请求上下文读取地域，不通过本接口请求体中的 RegionId 指定。投递功能的地域支持范围由服务端地域配置控制。
 *
 * @param request CreateDeliveryTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDeliveryTaskResponse
 */
CreateDeliveryTaskResponse Client::createDeliveryTaskWithOptions(const CreateDeliveryTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataSourceId()) {
    body["dataSourceId"] = request.getDataSourceId();
  }

  if (!!request.hasExternalLabels()) {
    body["externalLabels"] = request.getExternalLabels();
  }

  if (!!request.hasLabelFilters()) {
    body["labelFilters"] = request.getLabelFilters();
  }

  if (!!request.hasLabelFiltersType()) {
    body["labelFiltersType"] = request.getLabelFiltersType();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSinkList()) {
    body["sinkList"] = request.getSinkList();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  if (!!request.hasTaskDescription()) {
    body["taskDescription"] = request.getTaskDescription();
  }

  if (!!request.hasTaskName()) {
    body["taskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDeliveryTask"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/delivery-tasks")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDeliveryTaskResponse>();
}

/**
 * @summary Creates a data delivery node that delivers metric data from a specified data source to a destination storage or MSMQ. Supports three delivery types: Prometheus Remote Write, Kafka, and MaxCompute. You can filter metrics by labels to specify the delivery scope and attach custom labels to the delivered metrics.
 *
 * @description 请通过目标地域的服务访问端点或 SDK 地域配置指定请求地域。服务端从请求上下文读取地域，不通过本接口请求体中的 RegionId 指定。投递功能的地域支持范围由服务端地域配置控制。
 *
 * @param request CreateDeliveryTaskRequest
 * @return CreateDeliveryTaskResponse
 */
CreateDeliveryTaskResponse Client::createDeliveryTask(const CreateDeliveryTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDeliveryTaskWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a digital employee.
 *
 * @description Creates a digital employee.
 *
 * @param request CreateDigitalEmployeeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDigitalEmployeeResponse
 */
CreateDigitalEmployeeResponse Client::createDigitalEmployeeWithOptions(const CreateDigitalEmployeeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAttributes()) {
    body["attributes"] = request.getAttributes();
  }

  if (!!request.hasDefaultRule()) {
    body["defaultRule"] = request.getDefaultRule();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasKnowledges()) {
    body["knowledges"] = request.getKnowledges();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasRoleArn()) {
    body["roleArn"] = request.getRoleArn();
  }

  if (!!request.hasSandboxNetworkPolicy()) {
    body["sandboxNetworkPolicy"] = request.getSandboxNetworkPolicy();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  if (!!request.hasToolPolicy()) {
    body["toolPolicy"] = request.getToolPolicy();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDigitalEmployee"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digital-employee")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDigitalEmployeeResponse>();
}

/**
 * @summary Creates a digital employee.
 *
 * @description Creates a digital employee.
 *
 * @param request CreateDigitalEmployeeRequest
 * @return CreateDigitalEmployeeResponse
 */
CreateDigitalEmployeeResponse Client::createDigitalEmployee(const CreateDigitalEmployeeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDigitalEmployeeWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a skill.
 *
 * @description Creates a skill.
 *
 * @param request CreateDigitalEmployeeSkillRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDigitalEmployeeSkillResponse
 */
CreateDigitalEmployeeSkillResponse Client::createDigitalEmployeeSkillWithOptions(const string &name, const CreateDigitalEmployeeSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEnable()) {
    body["enable"] = request.getEnable();
  }

  if (!!request.hasFiles()) {
    body["files"] = request.getFiles();
  }

  if (!!request.hasRemark()) {
    body["remark"] = request.getRemark();
  }

  if (!!request.hasSkillName()) {
    body["skillName"] = request.getSkillName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDigitalEmployeeSkill"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skill")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDigitalEmployeeSkillResponse>();
}

/**
 * @summary Creates a skill.
 *
 * @description Creates a skill.
 *
 * @param request CreateDigitalEmployeeSkillRequest
 * @return CreateDigitalEmployeeSkillResponse
 */
CreateDigitalEmployeeSkillResponse Client::createDigitalEmployeeSkill(const string &name, const CreateDigitalEmployeeSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDigitalEmployeeSkillWithOptions(name, request, headers, runtime);
}

/**
 * @summary Creates storage for EntityStore.
 *
 * @param request CreateEntityStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateEntityStoreResponse
 */
CreateEntityStoreResponse Client::createEntityStoreWithOptions(const string &workspaceName, const CreateEntityStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDryRun()) {
    query["dryRun"] = request.getDryRun();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateEntityStore"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceName) , "/entitystore")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateEntityStoreResponse>();
}

/**
 * @summary Creates storage for EntityStore.
 *
 * @param request CreateEntityStoreRequest
 * @return CreateEntityStoreResponse
 */
CreateEntityStoreResponse Client::createEntityStore(const string &workspaceName, const CreateEntityStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createEntityStoreWithOptions(workspaceName, request, headers, runtime);
}

/**
 * @summary Creates an event escalation policy in a specified workspace and returns the unique identifier of the newly created policy.
 *
 * @param request CreateEscalationPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateEscalationPolicyResponse
 */
CreateEscalationPolicyResponse Client::createEscalationPolicyWithOptions(const CreateEscalationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateEscalationPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/escalationPolicies")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateEscalationPolicyResponse>();
}

/**
 * @summary Creates an event escalation policy in a specified workspace and returns the unique identifier of the newly created policy.
 *
 * @param request CreateEscalationPolicyRequest
 * @return CreateEscalationPolicyResponse
 */
CreateEscalationPolicyResponse Client::createEscalationPolicy(const CreateEscalationPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createEscalationPolicyWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an evaluation task in a specified workspace and returns the task ID.
 *
 * @param request CreateEvaluationTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateEvaluationTaskResponse
 */
CreateEvaluationTaskResponse Client::createEvaluationTaskWithOptions(const string &workspace, const CreateEvaluationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChannel()) {
    body["channel"] = request.getChannel();
  }

  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasDataFilter()) {
    body["dataFilter"] = request.getDataFilter();
  }

  if (!!request.hasDataType()) {
    body["dataType"] = request.getDataType();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasEvaluators()) {
    body["evaluators"] = request.getEvaluators();
  }

  if (!!request.hasRunStrategies()) {
    body["runStrategies"] = request.getRunStrategies();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  if (!!request.hasTaskMode()) {
    body["taskMode"] = request.getTaskMode();
  }

  if (!!request.hasTaskName()) {
    body["taskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateEvaluationTask"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluation-task/" , Darabonba::Encode::Encoder::percentEncode(workspace))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateEvaluationTaskResponse>();
}

/**
 * @summary Creates an evaluation task in a specified workspace and returns the task ID.
 *
 * @param request CreateEvaluationTaskRequest
 * @return CreateEvaluationTaskResponse
 */
CreateEvaluationTaskResponse Client::createEvaluationTask(const string &workspace, const CreateEvaluationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createEvaluationTaskWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Creates an access center policy.
 *
 * @description Creates an event integration.
 *
 * @param request CreateIntegrationPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateIntegrationPolicyResponse
 */
CreateIntegrationPolicyResponse Client::createIntegrationPolicyWithOptions(const CreateIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasApiVersion()) {
    body["apiVersion"] = request.getApiVersion();
  }

  if (!!request.hasDryRun()) {
    body["dryRun"] = request.getDryRun();
  }

  if (!!request.hasEntityGroup()) {
    body["entityGroup"] = request.getEntityGroup();
  }

  if (!!request.hasPolicyName()) {
    body["policyName"] = request.getPolicyName();
  }

  if (!!request.hasPolicyType()) {
    body["policyType"] = request.getPolicyType();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateIntegrationPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateIntegrationPolicyResponse>();
}

/**
 * @summary Creates an access center policy.
 *
 * @description Creates an event integration.
 *
 * @param request CreateIntegrationPolicyRequest
 * @return CreateIntegrationPolicyResponse
 */
CreateIntegrationPolicyResponse Client::createIntegrationPolicy(const CreateIntegrationPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createIntegrationPolicyWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a collection credential in the specified workspace.
 *
 * @description A workspace can retain up to 10 valid collection credentials at the same time. When you use this feature for the first time, if no credentials have been registered in the workspace, create system_initial first. If the initial credential has been deleted, you can still create credentials with other names.
 * Only the request ID is returned after the credential is created. Call GetLicenseKey to obtain the credential value. If the request times out, call ListLicenseKeys to verify the creation result and avoid duplicate creation.
 *
 * @param request CreateLicenseKeyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateLicenseKeyResponse
 */
CreateLicenseKeyResponse Client::createLicenseKeyWithOptions(const string &workspace, const CreateLicenseKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasKeyName()) {
    body["keyName"] = request.getKeyName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateLicenseKey"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/licensekeys")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateLicenseKeyResponse>();
}

/**
 * @summary Creates a collection credential in the specified workspace.
 *
 * @description A workspace can retain up to 10 valid collection credentials at the same time. When you use this feature for the first time, if no credentials have been registered in the workspace, create system_initial first. If the initial credential has been deleted, you can still create credentials with other names.
 * Only the request ID is returned after the credential is created. Call GetLicenseKey to obtain the credential value. If the request times out, call ListLicenseKeys to verify the creation result and avoid duplicate creation.
 *
 * @param request CreateLicenseKeyRequest
 * @return CreateLicenseKeyResponse
 */
CreateLicenseKeyResponse Client::createLicenseKey(const string &workspace, const CreateLicenseKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createLicenseKeyWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Creates a silence policy.
 *
 * @description Creates a silence policy in a specified workspace. A silence policy filters events by using filterSetting. When the policy is enabled and the current time hits the configured effective period rules, the hit events do not trigger subscribe notifications, direct notifications, or global subscribe notifications, but the events are still stored normally.
 * When you create a silence policy, maintainWindowName and filterSetting are required, and filterSetting must contain at least one condition. You can choose not to configure any effective period. In this case, the policy does not hit any events. If you configure effective, you must also configure at least one of startTime, endTime, or effectTimeRange. Otherwise, the validation failed. If the policy name already exists in the same workspace, InvalidParameterValue is returned. After the policy is created, the silence policy ID is returned.
 *
 * @param request CreateMaintainWindowRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMaintainWindowResponse
 */
CreateMaintainWindowResponse Client::createMaintainWindowWithOptions(const CreateMaintainWindowRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateMaintainWindow"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/maintainWindows")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMaintainWindowResponse>();
}

/**
 * @summary Creates a silence policy.
 *
 * @description Creates a silence policy in a specified workspace. A silence policy filters events by using filterSetting. When the policy is enabled and the current time hits the configured effective period rules, the hit events do not trigger subscribe notifications, direct notifications, or global subscribe notifications, but the events are still stored normally.
 * When you create a silence policy, maintainWindowName and filterSetting are required, and filterSetting must contain at least one condition. You can choose not to configure any effective period. In this case, the policy does not hit any events. If you configure effective, you must also configure at least one of startTime, endTime, or effectTimeRange. Otherwise, the validation failed. If the policy name already exists in the same workspace, InvalidParameterValue is returned. After the policy is created, the silence policy ID is returned.
 *
 * @param request CreateMaintainWindowRequest
 * @return CreateMaintainWindowResponse
 */
CreateMaintainWindowResponse Client::createMaintainWindow(const CreateMaintainWindowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMaintainWindowWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a managed OpenTelemetry Collector in a specified workspace, and configures the runtime version, native YAML, customer VPC private endpoint, and optional self-monitoring delivery.
 *
 * @description Creates a managed OpenTelemetry Collector in a specified workspace, and configures the runtime version, native YAML, customer VPC private endpoint, and optional self-monitoring delivery.
 *
 * @param request CreateManagedCollectorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateManagedCollectorResponse
 */
CreateManagedCollectorResponse Client::createManagedCollectorWithOptions(const string &workspace, const CreateManagedCollectorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientToken()) {
    body["clientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    body["dryRun"] = request.getDryRun();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasSpec()) {
    body["spec"] = request.getSpec();
  }

  if (!!request.hasTelemetry()) {
    body["telemetry"] = request.getTelemetry();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateManagedCollector"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/managedcollector")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateManagedCollectorResponse>();
}

/**
 * @summary Creates a managed OpenTelemetry Collector in a specified workspace, and configures the runtime version, native YAML, customer VPC private endpoint, and optional self-monitoring delivery.
 *
 * @description Creates a managed OpenTelemetry Collector in a specified workspace, and configures the runtime version, native YAML, customer VPC private endpoint, and optional self-monitoring delivery.
 *
 * @param request CreateManagedCollectorRequest
 * @return CreateManagedCollectorResponse
 */
CreateManagedCollectorResponse Client::createManagedCollector(const string &workspace, const CreateManagedCollectorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createManagedCollectorWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Creates a memory store.
 *
 * @param request CreateMemoryStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMemoryStoreResponse
 */
CreateMemoryStoreResponse Client::createMemoryStoreWithOptions(const string &workspace, const CreateMemoryStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCustomExtractionStrategies()) {
    body["customExtractionStrategies"] = request.getCustomExtractionStrategies();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasExtractionStrategies()) {
    body["extractionStrategies"] = request.getExtractionStrategies();
  }

  if (!!request.hasMemoryStoreName()) {
    body["memoryStoreName"] = request.getMemoryStoreName();
  }

  if (!!request.hasShortTermTtl()) {
    body["shortTermTtl"] = request.getShortTermTtl();
  }

  if (!!request.hasSourceType()) {
    body["sourceType"] = request.getSourceType();
  }

  if (!!request.hasTraceSourceConfig()) {
    body["traceSourceConfig"] = request.getTraceSourceConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateMemoryStore"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/memorystore")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMemoryStoreResponse>();
}

/**
 * @summary Creates a memory store.
 *
 * @param request CreateMemoryStoreRequest
 * @return CreateMemoryStoreResponse
 */
CreateMemoryStoreResponse Client::createMemoryStore(const string &workspace, const CreateMemoryStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMemoryStoreWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Creates a long-term mission for a specified digital employee and configures execution blueprints triggered by schedules or events, runtime parameters, and notification targets.
 *
 * @param request CreateMissionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMissionResponse
 */
CreateMissionResponse Client::createMissionWithOptions(const CreateMissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBlueprint()) {
    body["blueprint"] = request.getBlueprint();
  }

  if (!!request.hasConfiguration()) {
    body["configuration"] = request.getConfiguration();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDigitalEmployeeName()) {
    body["digitalEmployeeName"] = request.getDigitalEmployeeName();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEnabled()) {
    body["enabled"] = request.getEnabled();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasNotification()) {
    body["notification"] = request.getNotification();
  }

  if (!!request.hasNotificationPolicy()) {
    body["notificationPolicy"] = request.getNotificationPolicy();
  }

  if (!!request.hasVariables()) {
    body["variables"] = request.getVariables();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateMission"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/mission")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMissionResponse>();
}

/**
 * @summary Creates a long-term mission for a specified digital employee and configures execution blueprints triggered by schedules or events, runtime parameters, and notification targets.
 *
 * @param request CreateMissionRequest
 * @return CreateMissionResponse
 */
CreateMissionResponse Client::createMission(const CreateMissionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMissionWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a notification policy.
 *
 * @description Creates a notification policy in a specified workspace. In the NotifyPolicyConfig request body, notifyStrategy is required, while subscription and responsePlan are optional. Upon successful creation, the generated policy UUID and complete policy details are returned. If a duplicate Policy Name exists in the same workspace, ConflictName is returned.
 *
 * @param request CreateNotifyPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateNotifyPolicyResponse
 */
CreateNotifyPolicyResponse Client::createNotifyPolicyWithOptions(const CreateNotifyPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateNotifyPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/eventbase/notify-policy/create")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateNotifyPolicyResponse>();
}

/**
 * @summary Creates a notification policy.
 *
 * @description Creates a notification policy in a specified workspace. In the NotifyPolicyConfig request body, notifyStrategy is required, while subscription and responsePlan are optional. Upon successful creation, the generated policy UUID and complete policy details are returned. If a duplicate Policy Name exists in the same workspace, ConflictName is returned.
 *
 * @param request CreateNotifyPolicyRequest
 * @return CreateNotifyPolicyResponse
 */
CreateNotifyPolicyResponse Client::createNotifyPolicy(const CreateNotifyPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createNotifyPolicyWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a notification policy.
 *
 * @param request CreateNotifyStrategyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateNotifyStrategyResponse
 */
CreateNotifyStrategyResponse Client::createNotifyStrategyWithOptions(const CreateNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateNotifyStrategy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/notifyStrategies")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateNotifyStrategyResponse>();
}

/**
 * @summary Creates a notification policy.
 *
 * @param request CreateNotifyStrategyRequest
 * @return CreateNotifyStrategyResponse
 */
CreateNotifyStrategyResponse Client::createNotifyStrategy(const CreateNotifyStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createNotifyStrategyWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an on-call schedule.
 *
 * @description Creates an on-call schedule.
 *
 * @param request CreateOncallScheduleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateOncallScheduleResponse
 */
CreateOncallScheduleResponse Client::createOncallScheduleWithOptions(const CreateOncallScheduleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  json body = {};
  if (!!request.hasOncallScheduleId()) {
    body["oncallScheduleId"] = request.getOncallScheduleId();
  }

  if (!!request.hasOncallScheduleName()) {
    body["oncallScheduleName"] = request.getOncallScheduleName();
  }

  if (!!request.hasRotations()) {
    body["rotations"] = request.getRotations();
  }

  if (!!request.hasShiftRobotId()) {
    body["shiftRobotId"] = request.getShiftRobotId();
  }

  if (!!request.hasSubstitudes()) {
    body["substitudes"] = request.getSubstitudes();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateOncallSchedule"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/oncallschedule")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateOncallScheduleResponse>();
}

/**
 * @summary Creates an on-call schedule.
 *
 * @description Creates an on-call schedule.
 *
 * @param request CreateOncallScheduleRequest
 * @return CreateOncallScheduleResponse
 */
CreateOncallScheduleResponse Client::createOncallSchedule(const CreateOncallScheduleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createOncallScheduleWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a pipeline.
 *
 * @param request CreatePipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePipelineResponse
 */
CreatePipelineResponse Client::createPipelineWithOptions(const string &workspace, const CreatePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasExecutePolicy()) {
    body["executePolicy"] = request.getExecutePolicy();
  }

  if (!!request.hasPipeline()) {
    body["pipeline"] = request.getPipeline();
  }

  if (!!request.hasPipelineName()) {
    body["pipelineName"] = request.getPipelineName();
  }

  if (!!request.hasSink()) {
    body["sink"] = request.getSink();
  }

  if (!!request.hasSource()) {
    body["source"] = request.getSource();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreatePipeline"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/pipeline")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePipelineResponse>();
}

/**
 * @summary Creates a pipeline.
 *
 * @param request CreatePipelineRequest
 * @return CreatePipelineResponse
 */
CreatePipelineResponse Client::createPipeline(const string &workspace, const CreatePipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createPipelineWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Creates a Prometheus monitoring instance.
 *
 * @param request CreatePrometheusInstanceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePrometheusInstanceResponse
 */
CreatePrometheusInstanceResponse Client::createPrometheusInstanceWithOptions(const CreatePrometheusInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasArchiveDuration()) {
    body["archiveDuration"] = request.getArchiveDuration();
  }

  if (!!request.hasAuthFreeReadPolicy()) {
    body["authFreeReadPolicy"] = request.getAuthFreeReadPolicy();
  }

  if (!!request.hasAuthFreeWritePolicy()) {
    body["authFreeWritePolicy"] = request.getAuthFreeWritePolicy();
  }

  if (!!request.hasDryrun()) {
    body["dryrun"] = request.getDryrun();
  }

  if (!!request.hasEnableAuthFreeRead()) {
    body["enableAuthFreeRead"] = request.getEnableAuthFreeRead();
  }

  if (!!request.hasEnableAuthFreeWrite()) {
    body["enableAuthFreeWrite"] = request.getEnableAuthFreeWrite();
  }

  if (!!request.hasEnableAuthToken()) {
    body["enableAuthToken"] = request.getEnableAuthToken();
  }

  if (!!request.hasPaymentType()) {
    body["paymentType"] = request.getPaymentType();
  }

  if (!!request.hasPrometheusInstanceName()) {
    body["prometheusInstanceName"] = request.getPrometheusInstanceName();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasStorageDuration()) {
    body["storageDuration"] = request.getStorageDuration();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreatePrometheusInstance"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-instances")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePrometheusInstanceResponse>();
}

/**
 * @summary Creates a Prometheus monitoring instance.
 *
 * @param request CreatePrometheusInstanceRequest
 * @return CreatePrometheusInstanceResponse
 */
CreatePrometheusInstanceResponse Client::createPrometheusInstance(const CreatePrometheusInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createPrometheusInstanceWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a Prometheus view.
 *
 * @description Creates a site monitoring task.
 *
 * @param request CreatePrometheusViewRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePrometheusViewResponse
 */
CreatePrometheusViewResponse Client::createPrometheusViewWithOptions(const CreatePrometheusViewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAuthFreeReadPolicy()) {
    body["authFreeReadPolicy"] = request.getAuthFreeReadPolicy();
  }

  if (!!request.hasEnableAuthFreeRead()) {
    body["enableAuthFreeRead"] = request.getEnableAuthFreeRead();
  }

  if (!!request.hasEnableAuthToken()) {
    body["enableAuthToken"] = request.getEnableAuthToken();
  }

  if (!!request.hasPrometheusInstances()) {
    body["prometheusInstances"] = request.getPrometheusInstances();
  }

  if (!!request.hasPrometheusViewName()) {
    body["prometheusViewName"] = request.getPrometheusViewName();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  if (!!request.hasVersion()) {
    body["version"] = request.getVersion();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreatePrometheusView"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-views")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePrometheusViewResponse>();
}

/**
 * @summary Creates a Prometheus view.
 *
 * @description Creates a site monitoring task.
 *
 * @param request CreatePrometheusViewRequest
 * @return CreatePrometheusViewResponse
 */
CreatePrometheusViewResponse Client::createPrometheusView(const CreatePrometheusViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createPrometheusViewWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a virtual instance for Prometheus monitoring.
 *
 * @description Creates a virtual instance for Prometheus monitoring.
 *
 * @param request CreatePrometheusVirtualInstanceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePrometheusVirtualInstanceResponse
 */
CreatePrometheusVirtualInstanceResponse Client::createPrometheusVirtualInstanceWithOptions(const CreatePrometheusVirtualInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasNamespace()) {
    body["namespace"] = request.getNamespace();
  }

  if (!!request.hasTenantId()) {
    body["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreatePrometheusVirtualInstance"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/virtual-instances")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePrometheusVirtualInstanceResponse>();
}

/**
 * @summary Creates a virtual instance for Prometheus monitoring.
 *
 * @description Creates a virtual instance for Prometheus monitoring.
 *
 * @param request CreatePrometheusVirtualInstanceRequest
 * @return CreatePrometheusVirtualInstanceResponse
 */
CreatePrometheusVirtualInstanceResponse Client::createPrometheusVirtualInstance(const CreatePrometheusVirtualInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createPrometheusVirtualInstanceWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a root cause analysis (RCA) task for an initiated digital employee session. To initiate the task based on an event, pass incidentUuid. To initiate the task based on an alert, pass both alertRuleId and transId.
 *
 * @param request CreateRcaTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRcaTaskResponse
 */
CreateRcaTaskResponse Client::createRcaTaskWithOptions(const CreateRcaTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlertRuleId()) {
    query["alertRuleId"] = request.getAlertRuleId();
  }

  if (!!request.hasDigitalEmployeeName()) {
    query["digitalEmployeeName"] = request.getDigitalEmployeeName();
  }

  if (!!request.hasIncidentUuid()) {
    query["incidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasRcaRegionId()) {
    query["rcaRegionId"] = request.getRcaRegionId();
  }

  if (!!request.hasThreadId()) {
    query["threadId"] = request.getThreadId();
  }

  if (!!request.hasTransId()) {
    query["transId"] = request.getTransId();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateRcaTask"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/rca/task/create")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRcaTaskResponse>();
}

/**
 * @summary Creates a root cause analysis (RCA) task for an initiated digital employee session. To initiate the task based on an event, pass incidentUuid. To initiate the task based on an alert, pass both alertRuleId and transId.
 *
 * @param request CreateRcaTaskRequest
 * @return CreateRcaTaskResponse
 */
CreateRcaTaskResponse Client::createRcaTask(const CreateRcaTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createRcaTaskWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an application observability service.
 *
 * @param request CreateServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServiceResponse
 */
CreateServiceResponse Client::createServiceWithOptions(const string &workspace, const CreateServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDryRun()) {
    query["dryRun"] = request.getDryRun();
  }

  json body = {};
  if (!!request.hasAttributes()) {
    body["attributes"] = request.getAttributes();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasPid()) {
    body["pid"] = request.getPid();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasServiceName()) {
    body["serviceName"] = request.getServiceName();
  }

  if (!!request.hasServiceStatus()) {
    body["serviceStatus"] = request.getServiceStatus();
  }

  if (!!request.hasServiceType()) {
    body["serviceType"] = request.getServiceType();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateService"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/service")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServiceResponse>();
}

/**
 * @summary Creates an application observability service.
 *
 * @param request CreateServiceRequest
 * @return CreateServiceResponse
 */
CreateServiceResponse Client::createService(const string &workspace, const CreateServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createServiceWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Creates application observability and prepares prerequisite resources for integration.
 *
 * @param request CreateServiceObservabilityRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServiceObservabilityResponse
 */
CreateServiceObservabilityResponse Client::createServiceObservabilityWithOptions(const string &workspace, const string &type, const CreateServiceObservabilityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDryRun()) {
    query["dryRun"] = request.getDryRun();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateServiceObservability"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/service-observability/" , Darabonba::Encode::Encoder::percentEncode(type))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServiceObservabilityResponse>();
}

/**
 * @summary Creates application observability and prepares prerequisite resources for integration.
 *
 * @param request CreateServiceObservabilityRequest
 * @return CreateServiceObservabilityResponse
 */
CreateServiceObservabilityResponse Client::createServiceObservability(const string &workspace, const string &type, const CreateServiceObservabilityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createServiceObservabilityWithOptions(workspace, type, request, headers, runtime);
}

/**
 * @summary Creates a service association entry to configure associations for the application monitoring service, such as log associations.
 *
 * @param request CreateServiceRecordRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServiceRecordResponse
 */
CreateServiceRecordResponse Client::createServiceRecordWithOptions(const string &workspace, const string &serviceId, const CreateServiceRecordRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRecordContent()) {
    body["recordContent"] = request.getRecordContent();
  }

  if (!!request.hasRecordType()) {
    body["recordType"] = request.getRecordType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateServiceRecord"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/service/" , Darabonba::Encode::Encoder::percentEncode(serviceId) , "/record")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServiceRecordResponse>();
}

/**
 * @summary Creates a service association entry to configure associations for the application monitoring service, such as log associations.
 *
 * @param request CreateServiceRecordRequest
 * @return CreateServiceRecordResponse
 */
CreateServiceRecordResponse Client::createServiceRecord(const string &workspace, const string &serviceId, const CreateServiceRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createServiceRecordWithOptions(workspace, serviceId, request, headers, runtime);
}

/**
 * @summary Creates a ServiceTask (heap dump or LiveDebug diagnostic task) for a specified application.
 *
 * @description Creates a service task for an application in a specified workspace.
 * Common use cases:
 * - heapdump: Triggers a JVM heap dump.
 * - LiveDebug Probe: Dynamically instruments target methods (logs, snapshots, metrics, spans, etc.).
 * - LiveDebug Command: Performs one-time proactive inspections (OGNL, decompilation, thread/memory information, etc.).
 * - LiveDebug Code Replace: Hot-swaps code.
 * After the task is created, a taskId is returned. You can use GetServiceTask, ListServiceTask, or DeleteServiceTask to manage the task. After a LiveDebug task is created, the configuration is synchronized to ConfigServer.
 *
 * @param request CreateServiceTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServiceTaskResponse
 */
CreateServiceTaskResponse Client::createServiceTaskWithOptions(const string &workspace, const string &serviceId, const CreateServiceTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasIp()) {
    body["ip"] = request.getIp();
  }

  if (!!request.hasTaskConfig()) {
    body["taskConfig"] = request.getTaskConfig();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateServiceTask"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/serviceTask/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/" , Darabonba::Encode::Encoder::percentEncode(serviceId) , "/task")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServiceTaskResponse>();
}

/**
 * @summary Creates a ServiceTask (heap dump or LiveDebug diagnostic task) for a specified application.
 *
 * @description Creates a service task for an application in a specified workspace.
 * Common use cases:
 * - heapdump: Triggers a JVM heap dump.
 * - LiveDebug Probe: Dynamically instruments target methods (logs, snapshots, metrics, spans, etc.).
 * - LiveDebug Command: Performs one-time proactive inspections (OGNL, decompilation, thread/memory information, etc.).
 * - LiveDebug Code Replace: Hot-swaps code.
 * After the task is created, a taskId is returned. You can use GetServiceTask, ListServiceTask, or DeleteServiceTask to manage the task. After a LiveDebug task is created, the configuration is synchronized to ConfigServer.
 *
 * @param request CreateServiceTaskRequest
 * @return CreateServiceTaskResponse
 */
CreateServiceTaskResponse Client::createServiceTask(const string &workspace, const string &serviceId, const CreateServiceTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createServiceTaskWithOptions(workspace, serviceId, request, headers, runtime);
}

/**
 * @summary Creates a site monitoring task and configures the monitored object, task type, and detection interval.
 *
 * @param request CreateSiteMonitorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSiteMonitorResponse
 */
CreateSiteMonitorResponse Client::createSiteMonitorWithOptions(const CreateSiteMonitorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAddress()) {
    body["address"] = request.getAddress();
  }

  if (!!request.hasAgentGroup()) {
    body["agentGroup"] = request.getAgentGroup();
  }

  if (!!request.hasCustomSchedule()) {
    body["customSchedule"] = request.getCustomSchedule();
  }

  if (!!request.hasInterval()) {
    body["interval"] = request.getInterval();
  }

  if (!!request.hasIntervalUnit()) {
    body["intervalUnit"] = request.getIntervalUnit();
  }

  if (!!request.hasIspCities()) {
    body["ispCities"] = request.getIspCities();
  }

  if (!!request.hasOption()) {
    body["option"] = request.getOption();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  if (!!request.hasTaskLabels()) {
    body["taskLabels"] = request.getTaskLabels();
  }

  if (!!request.hasTaskName()) {
    body["taskName"] = request.getTaskName();
  }

  if (!!request.hasTaskType()) {
    body["taskType"] = request.getTaskType();
  }

  if (!!request.hasVpcConfig()) {
    body["vpcConfig"] = request.getVpcConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateSiteMonitor"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/sitemonitor")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSiteMonitorResponse>();
}

/**
 * @summary Creates a site monitoring task and configures the monitored object, task type, and detection interval.
 *
 * @param request CreateSiteMonitorRequest
 * @return CreateSiteMonitorResponse
 */
CreateSiteMonitorResponse Client::createSiteMonitor(const CreateSiteMonitorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createSiteMonitorWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a subscription.
 *
 * @param request CreateSubscriptionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSubscriptionResponse
 */
CreateSubscriptionResponse Client::createSubscriptionWithOptions(const CreateSubscriptionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateSubscription"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/subscriptions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSubscriptionResponse>();
}

/**
 * @summary Creates a subscription.
 *
 * @param request CreateSubscriptionRequest
 * @return CreateSubscriptionResponse
 */
CreateSubscriptionResponse Client::createSubscription(const CreateSubscriptionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createSubscriptionWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a subscription and notification policy in a specified workspace and returns the created policy.
 *
 * @param request CreateSubscriptionAndNotifyStrategyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSubscriptionAndNotifyStrategyResponse
 */
CreateSubscriptionAndNotifyStrategyResponse Client::createSubscriptionAndNotifyStrategyWithOptions(const CreateSubscriptionAndNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateSubscriptionAndNotifyStrategy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/eventbase/strategy/subscription-and-notify/create")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSubscriptionAndNotifyStrategyResponse>();
}

/**
 * @summary Creates a subscription and notification policy in a specified workspace and returns the created policy.
 *
 * @param request CreateSubscriptionAndNotifyStrategyRequest
 * @return CreateSubscriptionAndNotifyStrategyResponse
 */
CreateSubscriptionAndNotifyStrategyResponse Client::createSubscriptionAndNotifyStrategy(const CreateSubscriptionAndNotifyStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createSubscriptionAndNotifyStrategyWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a session.
 *
 * @description Creates a session.
 *
 * @param request CreateThreadRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateThreadResponse
 */
CreateThreadResponse Client::createThreadWithOptions(const string &name, const CreateThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAttributes()) {
    body["attributes"] = request.getAttributes();
  }

  if (!!request.hasTitle()) {
    body["title"] = request.getTitle();
  }

  if (!!request.hasVariables()) {
    body["variables"] = request.getVariables();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateThread"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/thread")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateThreadResponse>();
}

/**
 * @summary Creates a session.
 *
 * @description Creates a session.
 *
 * @param request CreateThreadRequest
 * @return CreateThreadResponse
 */
CreateThreadResponse Client::createThread(const string &name, const CreateThreadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createThreadWithOptions(name, request, headers, runtime);
}

/**
 * @summary Creates a ticket for password-free access. You can use the ticket to construct a password-free URL to share console pages with other users or embed them into third-party systems.
 *
 * @param request CreateTicketRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTicketResponse
 */
CreateTicketResponse Client::createTicketWithOptions(const CreateTicketRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessTokenExpirationTime()) {
    query["accessTokenExpirationTime"] = request.getAccessTokenExpirationTime();
  }

  if (!!request.hasExpirationTime()) {
    query["expirationTime"] = request.getExpirationTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateTicket"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tickets")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTicketResponse>();
}

/**
 * @summary Creates a ticket for password-free access. You can use the ticket to construct a password-free URL to share console pages with other users or embed them into third-party systems.
 *
 * @param request CreateTicketRequest
 * @return CreateTicketResponse
 */
CreateTicketResponse Client::createTicket(const CreateTicketRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createTicketWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an event processing flow.
 *
 * @param request CreateTransformerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTransformerResponse
 */
CreateTransformerResponse Client::createTransformerWithOptions(const CreateTransformerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "CreateTransformer"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/transformers")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTransformerResponse>();
}

/**
 * @summary Creates an event processing flow.
 *
 * @param request CreateTransformerRequest
 * @return CreateTransformerResponse
 */
CreateTransformerResponse Client::createTransformer(const CreateTransformerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createTransformerWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a Umodel configuration.
 *
 * @description Creates a Umodel configuration in a specified workspace.
 *
 * @param request CreateUmodelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateUmodelResponse
 */
CreateUmodelResponse Client::createUmodelWithOptions(const string &workspace, const CreateUmodelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDryRun()) {
    query["dryRun"] = request.getDryRun();
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateUmodel"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/umodel")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateUmodelResponse>();
}

/**
 * @summary Creates a Umodel configuration.
 *
 * @description Creates a Umodel configuration in a specified workspace.
 *
 * @param request CreateUmodelRequest
 * @return CreateUmodelResponse
 */
CreateUmodelResponse Client::createUmodel(const string &workspace, const CreateUmodelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createUmodelWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Deletes addon release information.
 *
 * @description First, call ListIntegrationPolicies to query existing integration policies and obtain the `policyId`. Then, call ListAddonReleases to query the component integration records under the policy and obtain the `addonReleaseName`. Finally, call this operation to delete the corresponding record. If no integration policy exists, call CreateIntegrationPolicy to create one first.
 *
 * @param request DeleteAddonReleaseRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAddonReleaseResponse
 */
DeleteAddonReleaseResponse Client::deleteAddonReleaseWithOptions(const string &policyId, const DeleteAddonReleaseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddonName()) {
    query["addonName"] = request.getAddonName();
  }

  if (!!request.hasDryRun()) {
    query["dryRun"] = request.getDryRun();
  }

  if (!!request.hasForce()) {
    query["force"] = request.getForce();
  }

  if (!!request.hasReleaseName()) {
    query["releaseName"] = request.getReleaseName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAddonRelease"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies/" , Darabonba::Encode::Encoder::percentEncode(policyId) , "/addon-releases")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAddonReleaseResponse>();
}

/**
 * @summary Deletes addon release information.
 *
 * @description First, call ListIntegrationPolicies to query existing integration policies and obtain the `policyId`. Then, call ListAddonReleases to query the component integration records under the policy and obtain the `addonReleaseName`. Finally, call this operation to delete the corresponding record. If no integration policy exists, call CreateIntegrationPolicy to create one first.
 *
 * @param request DeleteAddonReleaseRequest
 * @return DeleteAddonReleaseResponse
 */
DeleteAddonReleaseResponse Client::deleteAddonRelease(const string &policyId, const DeleteAddonReleaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAddonReleaseWithOptions(policyId, request, headers, runtime);
}

/**
 * @summary Deletes an aggregation task group.
 *
 * @param request DeleteAggTaskGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAggTaskGroupResponse
 */
DeleteAggTaskGroupResponse Client::deleteAggTaskGroupWithOptions(const string &instanceId, const string &groupId, const DeleteAggTaskGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAggTaskGroup"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-instances/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/agg-task-groups/" , Darabonba::Encode::Encoder::percentEncode(groupId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAggTaskGroupResponse>();
}

/**
 * @summary Deletes an aggregation task group.
 *
 * @param request DeleteAggTaskGroupRequest
 * @return DeleteAggTaskGroupResponse
 */
DeleteAggTaskGroupResponse Client::deleteAggTaskGroup(const string &instanceId, const string &groupId, const DeleteAggTaskGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAggTaskGroupWithOptions(instanceId, groupId, request, headers, runtime);
}

/**
 * @summary Deletes alert action integrations.
 *
 * @param tmpReq DeleteAlertActionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAlertActionsResponse
 */
DeleteAlertActionsResponse Client::deleteAlertActionsWithOptions(const DeleteAlertActionsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteAlertActionsShrinkRequest request = DeleteAlertActionsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAlertActionIds()) {
    request.setAlertActionIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAlertActionIds(), "alertActionIds", "json"));
  }

  json query = {};
  if (!!request.hasAlertActionIdsShrink()) {
    query["alertActionIds"] = request.getAlertActionIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAlertActions"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertActions")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAlertActionsResponse>();
}

/**
 * @summary Deletes alert action integrations.
 *
 * @param request DeleteAlertActionsRequest
 * @return DeleteAlertActionsResponse
 */
DeleteAlertActionsResponse Client::deleteAlertActions(const DeleteAlertActionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAlertActionsWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes an integration.
 *
 * @description Deletes an integration based on the specified integration ID.
 *
 * @param request DeleteAlertEventIntegrationPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAlertEventIntegrationPolicyResponse
 */
DeleteAlertEventIntegrationPolicyResponse Client::deleteAlertEventIntegrationPolicyWithOptions(const string &alertEventIntegrationPolicyId, const DeleteAlertEventIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAlertEventIntegrationPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertEventIntegrationPolicies/" , Darabonba::Encode::Encoder::percentEncode(alertEventIntegrationPolicyId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAlertEventIntegrationPolicyResponse>();
}

/**
 * @summary Deletes an integration.
 *
 * @description Deletes an integration based on the specified integration ID.
 *
 * @param request DeleteAlertEventIntegrationPolicyRequest
 * @return DeleteAlertEventIntegrationPolicyResponse
 */
DeleteAlertEventIntegrationPolicyResponse Client::deleteAlertEventIntegrationPolicy(const string &alertEventIntegrationPolicyId, const DeleteAlertEventIntegrationPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAlertEventIntegrationPolicyWithOptions(alertEventIntegrationPolicyId, request, headers, runtime);
}

/**
 * @summary Deletes notification templates.
 *
 * @param tmpReq DeleteAlertNotifyTemplatesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAlertNotifyTemplatesResponse
 */
DeleteAlertNotifyTemplatesResponse Client::deleteAlertNotifyTemplatesWithOptions(const DeleteAlertNotifyTemplatesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteAlertNotifyTemplatesShrinkRequest request = DeleteAlertNotifyTemplatesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAlertNotifyTemplateIds()) {
    request.setAlertNotifyTemplateIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAlertNotifyTemplateIds(), "alertNotifyTemplateIds", "json"));
  }

  json query = {};
  if (!!request.hasAlertNotifyTemplateIdsShrink()) {
    query["alertNotifyTemplateIds"] = request.getAlertNotifyTemplateIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAlertNotifyTemplates"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertNotifyTemplates")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAlertNotifyTemplatesResponse>();
}

/**
 * @summary Deletes notification templates.
 *
 * @param request DeleteAlertNotifyTemplatesRequest
 * @return DeleteAlertNotifyTemplatesResponse
 */
DeleteAlertNotifyTemplatesResponse Client::deleteAlertNotifyTemplates(const DeleteAlertNotifyTemplatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAlertNotifyTemplatesWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes a chatbot.
 *
 * @param tmpReq DeleteAlertRobotsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAlertRobotsResponse
 */
DeleteAlertRobotsResponse Client::deleteAlertRobotsWithOptions(const DeleteAlertRobotsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteAlertRobotsShrinkRequest request = DeleteAlertRobotsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasRobotIds()) {
    request.setRobotIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRobotIds(), "robotIds", "json"));
  }

  json query = {};
  if (!!request.hasRobotIdsShrink()) {
    query["robotIds"] = request.getRobotIdsShrink();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAlertRobots"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/robots")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAlertRobotsResponse>();
}

/**
 * @summary Deletes a chatbot.
 *
 * @param request DeleteAlertRobotsRequest
 * @return DeleteAlertRobotsResponse
 */
DeleteAlertRobotsResponse Client::deleteAlertRobots(const DeleteAlertRobotsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAlertRobotsWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes a specified custom alert rule template by its primary key ID.
 *
 * @param request DeleteAlertRuleTemplateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAlertRuleTemplateResponse
 */
DeleteAlertRuleTemplateResponse Client::deleteAlertRuleTemplateWithOptions(const DeleteAlertRuleTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasForceDelete()) {
    query["forceDelete"] = request.getForceDelete();
  }

  if (!!request.hasId()) {
    query["id"] = request.getId();
  }

  if (!!request.hasLang()) {
    query["lang"] = request.getLang();
  }

  if (!!request.hasUuid()) {
    query["uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAlertRuleTemplate"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRuleTemplate/delete")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAlertRuleTemplateResponse>();
}

/**
 * @summary Deletes a specified custom alert rule template by its primary key ID.
 *
 * @param request DeleteAlertRuleTemplateRequest
 * @return DeleteAlertRuleTemplateResponse
 */
DeleteAlertRuleTemplateResponse Client::deleteAlertRuleTemplate(const DeleteAlertRuleTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAlertRuleTemplateWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes CloudMonitor 2.0 alert rules.
 *
 * @param tmpReq DeleteAlertRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAlertRulesResponse
 */
DeleteAlertRulesResponse Client::deleteAlertRulesWithOptions(const DeleteAlertRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteAlertRulesShrinkRequest request = DeleteAlertRulesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAlertRuleIds()) {
    request.setAlertRuleIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAlertRuleIds(), "alertRuleIds", "json"));
  }

  json query = {};
  if (!!request.hasAlertRuleIdsShrink()) {
    query["alertRuleIds"] = request.getAlertRuleIdsShrink();
  }

  if (!!request.hasPartitionKey()) {
    query["partitionKey"] = request.getPartitionKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAlertRules"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRules/action/delete")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAlertRulesResponse>();
}

/**
 * @summary Deletes CloudMonitor 2.0 alert rules.
 *
 * @param request DeleteAlertRulesRequest
 * @return DeleteAlertRulesResponse
 */
DeleteAlertRulesResponse Client::deleteAlertRules(const DeleteAlertRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAlertRulesWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes a webhook.
 *
 * @param tmpReq DeleteAlertWebhooksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAlertWebhooksResponse
 */
DeleteAlertWebhooksResponse Client::deleteAlertWebhooksWithOptions(const DeleteAlertWebhooksRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteAlertWebhooksShrinkRequest request = DeleteAlertWebhooksShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasWebhookIds()) {
    request.setWebhookIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getWebhookIds(), "webhookIds", "json"));
  }

  json query = {};
  if (!!request.hasWebhookIdsShrink()) {
    query["webhookIds"] = request.getWebhookIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAlertWebhooks"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/webhooks")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAlertWebhooksResponse>();
}

/**
 * @summary Deletes a webhook.
 *
 * @param request DeleteAlertWebhooksRequest
 * @return DeleteAlertWebhooksResponse
 */
DeleteAlertWebhooksResponse Client::deleteAlertWebhooks(const DeleteAlertWebhooksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAlertWebhooksWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes a business link.
 *
 * @param request DeleteBizTraceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteBizTraceResponse
 */
DeleteBizTraceResponse Client::deleteBizTraceWithOptions(const string &bizTraceId, const DeleteBizTraceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteBizTrace"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/bizTrace/" , Darabonba::Encode::Encoder::percentEncode(bizTraceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteBizTraceResponse>();
}

/**
 * @summary Deletes a business link.
 *
 * @param request DeleteBizTraceRequest
 * @return DeleteBizTraceResponse
 */
DeleteBizTraceResponse Client::deleteBizTrace(const string &bizTraceId, const DeleteBizTraceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteBizTraceWithOptions(bizTraceId, request, headers, runtime);
}

/**
 * @summary Deletes a cloud resource center.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCloudResourceResponse
 */
DeleteCloudResourceResponse Client::deleteCloudResourceWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCloudResource"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/cloudresource")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCloudResourceResponse>();
}

/**
 * @summary Deletes a cloud resource center.
 *
 * @return DeleteCloudResourceResponse
 */
DeleteCloudResourceResponse Client::deleteCloudResource() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteCloudResourceWithOptions(headers, runtime);
}

/**
 * @summary Deletes a contact group.
 *
 * @param tmpReq DeleteContactGroupsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteContactGroupsResponse
 */
DeleteContactGroupsResponse Client::deleteContactGroupsWithOptions(const DeleteContactGroupsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteContactGroupsShrinkRequest request = DeleteContactGroupsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasContactGroupIds()) {
    request.setContactGroupIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getContactGroupIds(), "contactGroupIds", "json"));
  }

  json query = {};
  if (!!request.hasContactGroupIdsShrink()) {
    query["contactGroupIds"] = request.getContactGroupIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteContactGroups"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/contactGroups")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteContactGroupsResponse>();
}

/**
 * @summary Deletes a contact group.
 *
 * @param request DeleteContactGroupsRequest
 * @return DeleteContactGroupsResponse
 */
DeleteContactGroupsResponse Client::deleteContactGroups(const DeleteContactGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteContactGroupsWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes one or more contacts.
 *
 * @param tmpReq DeleteContactsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteContactsResponse
 */
DeleteContactsResponse Client::deleteContactsWithOptions(const DeleteContactsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteContactsShrinkRequest request = DeleteContactsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasContactIds()) {
    request.setContactIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getContactIds(), "contactIds", "json"));
  }

  json query = {};
  if (!!request.hasContactIdsShrink()) {
    query["contactIds"] = request.getContactIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteContacts"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/contacts")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteContactsResponse>();
}

/**
 * @summary Deletes one or more contacts.
 *
 * @param request DeleteContactsRequest
 * @return DeleteContactsResponse
 */
DeleteContactsResponse Client::deleteContacts(const DeleteContactsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteContactsWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes a context.
 *
 * @param request DeleteContextRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteContextResponse
 */
DeleteContextResponse Client::deleteContextWithOptions(const string &workspace, const string &contextStoreName, const string &contextId, const DeleteContextRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteContext"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName) , "/context/" , Darabonba::Encode::Encoder::percentEncode(contextId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteContextResponse>();
}

/**
 * @summary Deletes a context.
 *
 * @param request DeleteContextRequest
 * @return DeleteContextResponse
 */
DeleteContextResponse Client::deleteContext(const string &workspace, const string &contextStoreName, const string &contextId, const DeleteContextRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteContextWithOptions(workspace, contextStoreName, contextId, request, headers, runtime);
}

/**
 * @summary Deletes a context store.
 *
 * @param request DeleteContextStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteContextStoreResponse
 */
DeleteContextStoreResponse Client::deleteContextStoreWithOptions(const string &workspace, const string &contextStoreName, const DeleteContextStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteContextStore"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteContextStoreResponse>();
}

/**
 * @summary Deletes a context store.
 *
 * @param request DeleteContextStoreRequest
 * @return DeleteContextStoreResponse
 */
DeleteContextStoreResponse Client::deleteContextStore(const string &workspace, const string &contextStoreName, const DeleteContextStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteContextStoreWithOptions(workspace, contextStoreName, request, headers, runtime);
}

/**
 * @summary Deletes an API key.
 *
 * @param request DeleteContextStoreAPIKeyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteContextStoreAPIKeyResponse
 */
DeleteContextStoreAPIKeyResponse Client::deleteContextStoreAPIKeyWithOptions(const string &workspace, const string &contextStoreName, const string &name, const DeleteContextStoreAPIKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteContextStoreAPIKey"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName) , "/apikey/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteContextStoreAPIKeyResponse>();
}

/**
 * @summary Deletes an API key.
 *
 * @param request DeleteContextStoreAPIKeyRequest
 * @return DeleteContextStoreAPIKeyResponse
 */
DeleteContextStoreAPIKeyResponse Client::deleteContextStoreAPIKey(const string &workspace, const string &contextStoreName, const string &name, const DeleteContextStoreAPIKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteContextStoreAPIKeyWithOptions(workspace, contextStoreName, name, request, headers, runtime);
}

/**
 * @summary Deletes multiple contexts.
 *
 * @param request DeleteContextsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteContextsResponse
 */
DeleteContextsResponse Client::deleteContextsWithOptions(const string &workspace, const string &contextStoreName, const DeleteContextsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContextIds()) {
    query["contextIds"] = request.getContextIds();
  }

  if (!!request.hasFilter()) {
    query["filter"] = request.getFilter();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteContexts"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName) , "/context")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteContextsResponse>();
}

/**
 * @summary Deletes multiple contexts.
 *
 * @param request DeleteContextsRequest
 * @return DeleteContextsResponse
 */
DeleteContextsResponse Client::deleteContexts(const string &workspace, const string &contextStoreName, const DeleteContextsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteContextsWithOptions(workspace, contextStoreName, request, headers, runtime);
}

/**
 * @summary Deletes a data pipeline.
 *
 * @description Deletes a data pipeline in a specified workspace.
 *
 * @param request DeleteDataPipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataPipelineResponse
 */
DeleteDataPipelineResponse Client::deleteDataPipelineWithOptions(const string &workspace, const string &pipelineName, const DeleteDataPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDataPipeline"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/datapipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataPipelineResponse>();
}

/**
 * @summary Deletes a data pipeline.
 *
 * @description Deletes a data pipeline in a specified workspace.
 *
 * @param request DeleteDataPipelineRequest
 * @return DeleteDataPipelineResponse
 */
DeleteDataPipelineResponse Client::deleteDataPipeline(const string &workspace, const string &pipelineName, const DeleteDataPipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDataPipelineWithOptions(workspace, pipelineName, request, headers, runtime);
}

/**
 * @summary Deletes a dataset.
 *
 * @param request DeleteDatasetRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDatasetResponse
 */
DeleteDatasetResponse Client::deleteDatasetWithOptions(const string &workspace, const string &datasetName, const DeleteDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDataset"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/dataset/" , Darabonba::Encode::Encoder::percentEncode(datasetName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDatasetResponse>();
}

/**
 * @summary Deletes a dataset.
 *
 * @param request DeleteDatasetRequest
 * @return DeleteDatasetResponse
 */
DeleteDatasetResponse Client::deleteDataset(const string &workspace, const string &datasetName, const DeleteDatasetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDatasetWithOptions(workspace, datasetName, request, headers, runtime);
}

/**
 * @summary Deletes a data delivery task.
 *
 * @param request DeleteDeliveryTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDeliveryTaskResponse
 */
DeleteDeliveryTaskResponse Client::deleteDeliveryTaskWithOptions(const string &taskId, const DeleteDeliveryTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDeliveryTask"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/delivery-task/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDeliveryTaskResponse>();
}

/**
 * @summary Deletes a data delivery task.
 *
 * @param request DeleteDeliveryTaskRequest
 * @return DeleteDeliveryTaskResponse
 */
DeleteDeliveryTaskResponse Client::deleteDeliveryTask(const string &taskId, const DeleteDeliveryTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDeliveryTaskWithOptions(taskId, request, headers, runtime);
}

/**
 * @summary Deletes a digital employee.
 *
 * @description Deletes a digital employee.
 *
 * @param request DeleteDigitalEmployeeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDigitalEmployeeResponse
 */
DeleteDigitalEmployeeResponse Client::deleteDigitalEmployeeWithOptions(const string &name, const DeleteDigitalEmployeeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDigitalEmployee"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digital-employee/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDigitalEmployeeResponse>();
}

/**
 * @summary Deletes a digital employee.
 *
 * @description Deletes a digital employee.
 *
 * @param request DeleteDigitalEmployeeRequest
 * @return DeleteDigitalEmployeeResponse
 */
DeleteDigitalEmployeeResponse Client::deleteDigitalEmployee(const string &name, const DeleteDigitalEmployeeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDigitalEmployeeWithOptions(name, request, headers, runtime);
}

/**
 * @summary Deletes a skill.
 *
 * @description Deletes a skill.
 *
 * @param request DeleteDigitalEmployeeSkillRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDigitalEmployeeSkillResponse
 */
DeleteDigitalEmployeeSkillResponse Client::deleteDigitalEmployeeSkillWithOptions(const string &name, const string &skillName, const DeleteDigitalEmployeeSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDigitalEmployeeSkill"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skill/" , Darabonba::Encode::Encoder::percentEncode(skillName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDigitalEmployeeSkillResponse>();
}

/**
 * @summary Deletes a skill.
 *
 * @description Deletes a skill.
 *
 * @param request DeleteDigitalEmployeeSkillRequest
 * @return DeleteDigitalEmployeeSkillResponse
 */
DeleteDigitalEmployeeSkillResponse Client::deleteDigitalEmployeeSkill(const string &name, const string &skillName, const DeleteDigitalEmployeeSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDigitalEmployeeSkillWithOptions(name, skillName, request, headers, runtime);
}

/**
 * @summary Deletes an architecture document from the entity profile.
 *
 * @description Deletes an architecture document by cognitive dimension and document name, and refreshes the profile summary for the dimension.
 *
 * @param request DeleteEntityPortraitRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEntityPortraitResponse
 */
DeleteEntityPortraitResponse Client::deleteEntityPortraitWithOptions(const string &workspace, const string &entityType, const string &entityId, const string &dimension, const string &docSlug, const DeleteEntityPortraitRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteEntityPortrait"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/entities/" , Darabonba::Encode::Encoder::percentEncode(entityType) , "/" , Darabonba::Encode::Encoder::percentEncode(entityId) , "/portrait/" , Darabonba::Encode::Encoder::percentEncode(dimension) , "/" , Darabonba::Encode::Encoder::percentEncode(docSlug))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEntityPortraitResponse>();
}

/**
 * @summary Deletes an architecture document from the entity profile.
 *
 * @description Deletes an architecture document by cognitive dimension and document name, and refreshes the profile summary for the dimension.
 *
 * @param request DeleteEntityPortraitRequest
 * @return DeleteEntityPortraitResponse
 */
DeleteEntityPortraitResponse Client::deleteEntityPortrait(const string &workspace, const string &entityType, const string &entityId, const string &dimension, const string &docSlug, const DeleteEntityPortraitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteEntityPortraitWithOptions(workspace, entityType, entityId, dimension, docSlug, request, headers, runtime);
}

/**
 * @summary Deletes an EntityStore.
 *
 * @param request DeleteEntityStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEntityStoreResponse
 */
DeleteEntityStoreResponse Client::deleteEntityStoreWithOptions(const string &workspaceName, const DeleteEntityStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteEntityStore"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceName) , "/entitystore")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEntityStoreResponse>();
}

/**
 * @summary Deletes an EntityStore.
 *
 * @param request DeleteEntityStoreRequest
 * @return DeleteEntityStoreResponse
 */
DeleteEntityStoreResponse Client::deleteEntityStore(const string &workspaceName, const DeleteEntityStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteEntityStoreWithOptions(workspaceName, request, headers, runtime);
}

/**
 * @summary Deletes an event escalation policy in a specified workspace.
 *
 * @param request DeleteEscalationPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEscalationPolicyResponse
 */
DeleteEscalationPolicyResponse Client::deleteEscalationPolicyWithOptions(const string &uuid, const DeleteEscalationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteEscalationPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/escalationPolicies/" , Darabonba::Encode::Encoder::percentEncode(uuid))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEscalationPolicyResponse>();
}

/**
 * @summary Deletes an event escalation policy in a specified workspace.
 *
 * @param request DeleteEscalationPolicyRequest
 * @return DeleteEscalationPolicyResponse
 */
DeleteEscalationPolicyResponse Client::deleteEscalationPolicy(const string &uuid, const DeleteEscalationPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteEscalationPolicyWithOptions(uuid, request, headers, runtime);
}

/**
 * @summary Deletes an evaluation task in a specified workspace.
 *
 * @param request DeleteEvaluationTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEvaluationTaskResponse
 */
DeleteEvaluationTaskResponse Client::deleteEvaluationTaskWithOptions(const string &workspace, const string &taskId, const DeleteEvaluationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteEvaluationTask"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluation-task/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEvaluationTaskResponse>();
}

/**
 * @summary Deletes an evaluation task in a specified workspace.
 *
 * @param request DeleteEvaluationTaskRequest
 * @return DeleteEvaluationTaskResponse
 */
DeleteEvaluationTaskResponse Client::deleteEvaluationTask(const string &workspace, const string &taskId, const DeleteEvaluationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteEvaluationTaskWithOptions(workspace, taskId, request, headers, runtime);
}

/**
 * @summary Deletes an Integration Center policy.
 *
 * @param request DeleteIntegrationPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteIntegrationPolicyResponse
 */
DeleteIntegrationPolicyResponse Client::deleteIntegrationPolicyWithOptions(const string &policyId, const DeleteIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasForce()) {
    query["force"] = request.getForce();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteIntegrationPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies/" , Darabonba::Encode::Encoder::percentEncode(policyId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteIntegrationPolicyResponse>();
}

/**
 * @summary Deletes an Integration Center policy.
 *
 * @param request DeleteIntegrationPolicyRequest
 * @return DeleteIntegrationPolicyResponse
 */
DeleteIntegrationPolicyResponse Client::deleteIntegrationPolicy(const string &policyId, const DeleteIntegrationPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteIntegrationPolicyWithOptions(policyId, request, headers, runtime);
}

/**
 * @summary Deletes a collection credential in a specified workspace. After the deletion, the credential name cannot be reused during the lifecycle of the workspace.
 *
 * @description **Before deleting the credential, switch all collection agents that use this credential to another valid credential and confirm that data reporting is normal.** After the deletion takes effect, collection agents that use the original credential will fail authentication.
 * A workspace must retain at least one valid credential. If the default credential is deleted, the system sets the earliest created credential among the remaining valid credentials as the default credential. You can call `ListLicenseKeys` to check the `isDefault` field.
 *
 * @param request DeleteLicenseKeyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteLicenseKeyResponse
 */
DeleteLicenseKeyResponse Client::deleteLicenseKeyWithOptions(const string &workspace, const string &keyName, const DeleteLicenseKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteLicenseKey"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/licensekeys/" , Darabonba::Encode::Encoder::percentEncode(keyName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteLicenseKeyResponse>();
}

/**
 * @summary Deletes a collection credential in a specified workspace. After the deletion, the credential name cannot be reused during the lifecycle of the workspace.
 *
 * @description **Before deleting the credential, switch all collection agents that use this credential to another valid credential and confirm that data reporting is normal.** After the deletion takes effect, collection agents that use the original credential will fail authentication.
 * A workspace must retain at least one valid credential. If the default credential is deleted, the system sets the earliest created credential among the remaining valid credentials as the default credential. You can call `ListLicenseKeys` to check the `isDefault` field.
 *
 * @param request DeleteLicenseKeyRequest
 * @return DeleteLicenseKeyResponse
 */
DeleteLicenseKeyResponse Client::deleteLicenseKey(const string &workspace, const string &keyName, const DeleteLicenseKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteLicenseKeyWithOptions(workspace, keyName, request, headers, runtime);
}

/**
 * @summary Deletes a silence policy.
 *
 * @description Deletes a specified silence policy. After the deletion succeeds, the service refreshes the runtime cache through asynchronous messages. Therefore, events may still be processed according to the pre-deletion policy for a short period. If the specified silence policy does not exist, ResourceNotFound is returned.
 *
 * @param request DeleteMaintainWindowRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMaintainWindowResponse
 */
DeleteMaintainWindowResponse Client::deleteMaintainWindowWithOptions(const string &maintainWindowId, const DeleteMaintainWindowRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMaintainWindow"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/maintainWindows/" , Darabonba::Encode::Encoder::percentEncode(maintainWindowId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMaintainWindowResponse>();
}

/**
 * @summary Deletes a silence policy.
 *
 * @description Deletes a specified silence policy. After the deletion succeeds, the service refreshes the runtime cache through asynchronous messages. Therefore, events may still be processed according to the pre-deletion policy for a short period. If the specified silence policy does not exist, ResourceNotFound is returned.
 *
 * @param request DeleteMaintainWindowRequest
 * @return DeleteMaintainWindowResponse
 */
DeleteMaintainWindowResponse Client::deleteMaintainWindow(const string &maintainWindowId, const DeleteMaintainWindowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMaintainWindowWithOptions(maintainWindowId, request, headers, runtime);
}

/**
 * @summary Accepts the deletion request for a specified managed Collector and asynchronously cleans up the workloads and private network ingress of the instance.
 *
 * @description Accepts the deletion request for a specified managed Collector and asynchronously cleans up the workloads and private network ingress of the instance.
 *
 * @param request DeleteManagedCollectorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteManagedCollectorResponse
 */
DeleteManagedCollectorResponse Client::deleteManagedCollectorWithOptions(const string &workspace, const string &collectorId, const DeleteManagedCollectorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteManagedCollector"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/managedcollector/" , Darabonba::Encode::Encoder::percentEncode(collectorId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteManagedCollectorResponse>();
}

/**
 * @summary Accepts the deletion request for a specified managed Collector and asynchronously cleans up the workloads and private network ingress of the instance.
 *
 * @description Accepts the deletion request for a specified managed Collector and asynchronously cleans up the workloads and private network ingress of the instance.
 *
 * @param request DeleteManagedCollectorRequest
 * @return DeleteManagedCollectorResponse
 */
DeleteManagedCollectorResponse Client::deleteManagedCollector(const string &workspace, const string &collectorId, const DeleteManagedCollectorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteManagedCollectorWithOptions(workspace, collectorId, request, headers, runtime);
}

/**
 * @summary Deletes memories by filter attributes. At least one filter attribute must be specified. If no filter attributes are specified, a validation error is returned.
 *
 * @param request DeleteMemoriesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMemoriesResponse
 */
DeleteMemoriesResponse Client::deleteMemoriesWithOptions(const string &workspace, const string &memoryStoreName, const DeleteMemoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentId()) {
    query["agentId"] = request.getAgentId();
  }

  if (!!request.hasAppId()) {
    query["appId"] = request.getAppId();
  }

  if (!!request.hasRunId()) {
    query["runId"] = request.getRunId();
  }

  if (!!request.hasUserId()) {
    query["userId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMemories"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/memorystore/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMemoriesResponse>();
}

/**
 * @summary Deletes memories by filter attributes. At least one filter attribute must be specified. If no filter attributes are specified, a validation error is returned.
 *
 * @param request DeleteMemoriesRequest
 * @return DeleteMemoriesResponse
 */
DeleteMemoriesResponse Client::deleteMemories(const string &workspace, const string &memoryStoreName, const DeleteMemoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMemoriesWithOptions(workspace, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Deletes a single memory.
 *
 * @param request DeleteMemoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMemoryResponse
 */
DeleteMemoryResponse Client::deleteMemoryWithOptions(const string &workspace, const string &memoryStoreName, const string &memoryId, const DeleteMemoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMemory"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/memorystore/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory/" , Darabonba::Encode::Encoder::percentEncode(memoryId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMemoryResponse>();
}

/**
 * @summary Deletes a single memory.
 *
 * @param request DeleteMemoryRequest
 * @return DeleteMemoryResponse
 */
DeleteMemoryResponse Client::deleteMemory(const string &workspace, const string &memoryStoreName, const string &memoryId, const DeleteMemoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMemoryWithOptions(workspace, memoryStoreName, memoryId, request, headers, runtime);
}

/**
 * @summary Deletes a memory store.
 *
 * @param request DeleteMemoryStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMemoryStoreResponse
 */
DeleteMemoryStoreResponse Client::deleteMemoryStoreWithOptions(const string &workspace, const string &memoryStoreName, const DeleteMemoryStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMemoryStore"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/memorystore/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMemoryStoreResponse>();
}

/**
 * @summary Deletes a memory store.
 *
 * @param request DeleteMemoryStoreRequest
 * @return DeleteMemoryStoreResponse
 */
DeleteMemoryStoreResponse Client::deleteMemoryStore(const string &workspace, const string &memoryStoreName, const DeleteMemoryStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMemoryStoreWithOptions(workspace, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Deletes a mission with the specified name.
 *
 * @param request DeleteMissionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMissionResponse
 */
DeleteMissionResponse Client::deleteMissionWithOptions(const string &name, const DeleteMissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMission"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/mission/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMissionResponse>();
}

/**
 * @summary Deletes a mission with the specified name.
 *
 * @param request DeleteMissionRequest
 * @return DeleteMissionResponse
 */
DeleteMissionResponse Client::deleteMission(const string &name, const DeleteMissionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMissionWithOptions(name, request, headers, runtime);
}

/**
 * @summary Deletes a notification policy in a specified workspace. After the policy is deleted, it no longer sends notifications for subscribed events.
 *
 * @description Deletes a notification policy by specifying the workspace and UUID. Returns a success flag to indicate the deletion result and the UUID of the deleted policy.
 *
 * @param request DeleteNotifyPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteNotifyPolicyResponse
 */
DeleteNotifyPolicyResponse Client::deleteNotifyPolicyWithOptions(const DeleteNotifyPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUuid()) {
    query["uuid"] = request.getUuid();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteNotifyPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/eventbase/notify-policy")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteNotifyPolicyResponse>();
}

/**
 * @summary Deletes a notification policy in a specified workspace. After the policy is deleted, it no longer sends notifications for subscribed events.
 *
 * @description Deletes a notification policy by specifying the workspace and UUID. Returns a success flag to indicate the deletion result and the UUID of the deleted policy.
 *
 * @param request DeleteNotifyPolicyRequest
 * @return DeleteNotifyPolicyResponse
 */
DeleteNotifyPolicyResponse Client::deleteNotifyPolicy(const DeleteNotifyPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteNotifyPolicyWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes a notification policy.
 *
 * @param request DeleteNotifyStrategyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteNotifyStrategyResponse
 */
DeleteNotifyStrategyResponse Client::deleteNotifyStrategyWithOptions(const string &notifyStrategyId, const DeleteNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteNotifyStrategy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/notifyStrategies/" , Darabonba::Encode::Encoder::percentEncode(notifyStrategyId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteNotifyStrategyResponse>();
}

/**
 * @summary Deletes a notification policy.
 *
 * @param request DeleteNotifyStrategyRequest
 * @return DeleteNotifyStrategyResponse
 */
DeleteNotifyStrategyResponse Client::deleteNotifyStrategy(const string &notifyStrategyId, const DeleteNotifyStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteNotifyStrategyWithOptions(notifyStrategyId, request, headers, runtime);
}

/**
 * @summary Deletes an on-call schedule.
 *
 * @description Creates an on-call schedule.
 *
 * @param tmpReq DeleteOncallSchedulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteOncallSchedulesResponse
 */
DeleteOncallSchedulesResponse Client::deleteOncallSchedulesWithOptions(const DeleteOncallSchedulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteOncallSchedulesShrinkRequest request = DeleteOncallSchedulesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasOncallScheduleIds()) {
    request.setOncallScheduleIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOncallScheduleIds(), "oncallScheduleIds", "json"));
  }

  json query = {};
  if (!!request.hasOncallScheduleIdsShrink()) {
    query["oncallScheduleIds"] = request.getOncallScheduleIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteOncallSchedules"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/oncallSchedule")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteOncallSchedulesResponse>();
}

/**
 * @summary Deletes an on-call schedule.
 *
 * @description Creates an on-call schedule.
 *
 * @param request DeleteOncallSchedulesRequest
 * @return DeleteOncallSchedulesResponse
 */
DeleteOncallSchedulesResponse Client::deleteOncallSchedules(const DeleteOncallSchedulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteOncallSchedulesWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes a pipeline.
 *
 * @param request DeletePipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePipelineResponse
 */
DeletePipelineResponse Client::deletePipelineWithOptions(const string &workspace, const string &pipelineName, const DeletePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePipeline"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/pipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePipelineResponse>();
}

/**
 * @summary Deletes a pipeline.
 *
 * @param request DeletePipelineRequest
 * @return DeletePipelineResponse
 */
DeletePipelineResponse Client::deletePipeline(const string &workspace, const string &pipelineName, const DeletePipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deletePipelineWithOptions(workspace, pipelineName, request, headers, runtime);
}

/**
 * @summary Deletes a Prometheus instance.
 *
 * @description Deletes a Prometheus instance.
 *
 * @param request DeletePrometheusInstanceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePrometheusInstanceResponse
 */
DeletePrometheusInstanceResponse Client::deletePrometheusInstanceWithOptions(const string &prometheusInstanceId, const DeletePrometheusInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePrometheusInstance"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-instances/" , Darabonba::Encode::Encoder::percentEncode(prometheusInstanceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePrometheusInstanceResponse>();
}

/**
 * @summary Deletes a Prometheus instance.
 *
 * @description Deletes a Prometheus instance.
 *
 * @param request DeletePrometheusInstanceRequest
 * @return DeletePrometheusInstanceResponse
 */
DeletePrometheusInstanceResponse Client::deletePrometheusInstance(const string &prometheusInstanceId, const DeletePrometheusInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deletePrometheusInstanceWithOptions(prometheusInstanceId, request, headers, runtime);
}

/**
 * @summary Deletes a Prometheus view instance.
 *
 * @description Deletes a Prometheus view instance.
 *
 * @param request DeletePrometheusViewRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePrometheusViewResponse
 */
DeletePrometheusViewResponse Client::deletePrometheusViewWithOptions(const string &prometheusViewId, const DeletePrometheusViewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePrometheusView"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-views/" , Darabonba::Encode::Encoder::percentEncode(prometheusViewId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePrometheusViewResponse>();
}

/**
 * @summary Deletes a Prometheus view instance.
 *
 * @description Deletes a Prometheus view instance.
 *
 * @param request DeletePrometheusViewRequest
 * @return DeletePrometheusViewResponse
 */
DeletePrometheusViewResponse Client::deletePrometheusView(const string &prometheusViewId, const DeletePrometheusViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deletePrometheusViewWithOptions(prometheusViewId, request, headers, runtime);
}

/**
 * @summary Deletes a Prometheus virtual instance by virtual instance ID.
 *
 * @param request DeletePrometheusVirtualInstanceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePrometheusVirtualInstanceResponse
 */
DeletePrometheusVirtualInstanceResponse Client::deletePrometheusVirtualInstanceWithOptions(const string &prometheusInstanceId, const DeletePrometheusVirtualInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePrometheusVirtualInstance"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/virtual-instances/" , Darabonba::Encode::Encoder::percentEncode(prometheusInstanceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePrometheusVirtualInstanceResponse>();
}

/**
 * @summary Deletes a Prometheus virtual instance by virtual instance ID.
 *
 * @param request DeletePrometheusVirtualInstanceRequest
 * @return DeletePrometheusVirtualInstanceResponse
 */
DeletePrometheusVirtualInstanceResponse Client::deletePrometheusVirtualInstance(const string &prometheusInstanceId, const DeletePrometheusVirtualInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deletePrometheusVirtualInstanceWithOptions(prometheusInstanceId, request, headers, runtime);
}

/**
 * @summary Deletes RUM symbol files.
 *
 * @param request DeleteRumSymbolFilesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteRumSymbolFilesResponse
 */
DeleteRumSymbolFilesResponse Client::deleteRumSymbolFilesWithOptions(const DeleteRumSymbolFilesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFilePaths()) {
    body["filePaths"] = request.getFilePaths();
  }

  if (!!request.hasServiceId()) {
    body["serviceId"] = request.getServiceId();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteRumSymbolFiles"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/rum/symbolFiles/delete")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteRumSymbolFilesResponse>();
}

/**
 * @summary Deletes RUM symbol files.
 *
 * @param request DeleteRumSymbolFilesRequest
 * @return DeleteRumSymbolFilesResponse
 */
DeleteRumSymbolFilesResponse Client::deleteRumSymbolFiles(const DeleteRumSymbolFilesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteRumSymbolFilesWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes the application observability service.
 *
 * @param request DeleteServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteServiceResponse
 */
DeleteServiceResponse Client::deleteServiceWithOptions(const string &workspace, const string &serviceId, const DeleteServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDryRun()) {
    query["dryRun"] = request.getDryRun();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteService"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/service/" , Darabonba::Encode::Encoder::percentEncode(serviceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteServiceResponse>();
}

/**
 * @summary Deletes the application observability service.
 *
 * @param request DeleteServiceRequest
 * @return DeleteServiceResponse
 */
DeleteServiceResponse Client::deleteService(const string &workspace, const string &serviceId, const DeleteServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteServiceWithOptions(workspace, serviceId, request, headers, runtime);
}

/**
 * @summary Deletes an application observability instance.
 *
 * @param request DeleteServiceObservabilityRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteServiceObservabilityResponse
 */
DeleteServiceObservabilityResponse Client::deleteServiceObservabilityWithOptions(const string &workspace, const string &type, const DeleteServiceObservabilityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteServiceObservability"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/service-observability/" , Darabonba::Encode::Encoder::percentEncode(type))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteServiceObservabilityResponse>();
}

/**
 * @summary Deletes an application observability instance.
 *
 * @param request DeleteServiceObservabilityRequest
 * @return DeleteServiceObservabilityResponse
 */
DeleteServiceObservabilityResponse Client::deleteServiceObservability(const string &workspace, const string &type, const DeleteServiceObservabilityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteServiceObservabilityWithOptions(workspace, type, request, headers, runtime);
}

/**
 * @summary Deletes a service association entry.
 *
 * @description Deletes an existing service association entry.
 *
 * @param request DeleteServiceRecordRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteServiceRecordResponse
 */
DeleteServiceRecordResponse Client::deleteServiceRecordWithOptions(const string &workspace, const string &serviceId, const DeleteServiceRecordRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRecordType()) {
    query["recordType"] = request.getRecordType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteServiceRecord"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/service/" , Darabonba::Encode::Encoder::percentEncode(serviceId) , "/record")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteServiceRecordResponse>();
}

/**
 * @summary Deletes a service association entry.
 *
 * @description Deletes an existing service association entry.
 *
 * @param request DeleteServiceRecordRequest
 * @return DeleteServiceRecordResponse
 */
DeleteServiceRecordResponse Client::deleteServiceRecord(const string &workspace, const string &serviceId, const DeleteServiceRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteServiceRecordWithOptions(workspace, serviceId, request, headers, runtime);
}

/**
 * @summary Deletes a ServiceTask under a specified application.
 *
 * @description Deletes a specified service task by task ID.
 * heapdump: also deletes the corresponding heap dump record.
 * LiveDebug: synchronously updates the live_debug aggregation configuration on ConfigServer after the task record is deleted.
 *
 * @param request DeleteServiceTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteServiceTaskResponse
 */
DeleteServiceTaskResponse Client::deleteServiceTaskWithOptions(const string &workspace, const string &serviceId, const string &taskId, const DeleteServiceTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteServiceTask"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/serviceTask/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/" , Darabonba::Encode::Encoder::percentEncode(serviceId) , "/task/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteServiceTaskResponse>();
}

/**
 * @summary Deletes a ServiceTask under a specified application.
 *
 * @description Deletes a specified service task by task ID.
 * heapdump: also deletes the corresponding heap dump record.
 * LiveDebug: synchronously updates the live_debug aggregation configuration on ConfigServer after the task record is deleted.
 *
 * @param request DeleteServiceTaskRequest
 * @return DeleteServiceTaskResponse
 */
DeleteServiceTaskResponse Client::deleteServiceTask(const string &workspace, const string &serviceId, const string &taskId, const DeleteServiceTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteServiceTaskWithOptions(workspace, serviceId, taskId, request, headers, runtime);
}

/**
 * @summary Deletes a specified site monitoring task by task ID.
 *
 * @param request DeleteSiteMonitorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSiteMonitorResponse
 */
DeleteSiteMonitorResponse Client::deleteSiteMonitorWithOptions(const string &taskId, const DeleteSiteMonitorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSiteMonitor"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/sitemonitor/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSiteMonitorResponse>();
}

/**
 * @summary Deletes a specified site monitoring task by task ID.
 *
 * @param request DeleteSiteMonitorRequest
 * @return DeleteSiteMonitorResponse
 */
DeleteSiteMonitorResponse Client::deleteSiteMonitor(const string &taskId, const DeleteSiteMonitorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteSiteMonitorWithOptions(taskId, request, headers, runtime);
}

/**
 * @summary Deletes a subscription.
 *
 * @param request DeleteSubscriptionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSubscriptionResponse
 */
DeleteSubscriptionResponse Client::deleteSubscriptionWithOptions(const string &subscriptionId, const DeleteSubscriptionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSubscription"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/subscriptions/" , Darabonba::Encode::Encoder::percentEncode(subscriptionId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSubscriptionResponse>();
}

/**
 * @summary Deletes a subscription.
 *
 * @param request DeleteSubscriptionRequest
 * @return DeleteSubscriptionResponse
 */
DeleteSubscriptionResponse Client::deleteSubscription(const string &subscriptionId, const DeleteSubscriptionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteSubscriptionWithOptions(subscriptionId, request, headers, runtime);
}

/**
 * @summary Deletes the specified subscription and notification policy based on the workspace identifier and policy UUID.
 *
 * @param request DeleteSubscriptionAndNotifyStrategyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSubscriptionAndNotifyStrategyResponse
 */
DeleteSubscriptionAndNotifyStrategyResponse Client::deleteSubscriptionAndNotifyStrategyWithOptions(const DeleteSubscriptionAndNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUuid()) {
    query["uuid"] = request.getUuid();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSubscriptionAndNotifyStrategy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/eventbase/strategy/subscription-and-notify/deleteV2")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSubscriptionAndNotifyStrategyResponse>();
}

/**
 * @summary Deletes the specified subscription and notification policy based on the workspace identifier and policy UUID.
 *
 * @param request DeleteSubscriptionAndNotifyStrategyRequest
 * @return DeleteSubscriptionAndNotifyStrategyResponse
 */
DeleteSubscriptionAndNotifyStrategyResponse Client::deleteSubscriptionAndNotifyStrategy(const DeleteSubscriptionAndNotifyStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteSubscriptionAndNotifyStrategyWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes a session.
 *
 * @description Deletes a session.
 *
 * @param request DeleteThreadRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteThreadResponse
 */
DeleteThreadResponse Client::deleteThreadWithOptions(const string &name, const string &threadId, const DeleteThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteThread"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/thread/" , Darabonba::Encode::Encoder::percentEncode(threadId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteThreadResponse>();
}

/**
 * @summary Deletes a session.
 *
 * @description Deletes a session.
 *
 * @param request DeleteThreadRequest
 * @return DeleteThreadResponse
 */
DeleteThreadResponse Client::deleteThread(const string &name, const string &threadId, const DeleteThreadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteThreadWithOptions(name, threadId, request, headers, runtime);
}

/**
 * @summary Deletes an event processing flow.
 *
 * @description Deletes an event processing flow by ID.
 *
 * @param request DeleteTransformerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteTransformerResponse
 */
DeleteTransformerResponse Client::deleteTransformerWithOptions(const string &transformerId, const DeleteTransformerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteTransformer"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/transformers/" , Darabonba::Encode::Encoder::percentEncode(transformerId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteTransformerResponse>();
}

/**
 * @summary Deletes an event processing flow.
 *
 * @description Deletes an event processing flow by ID.
 *
 * @param request DeleteTransformerRequest
 * @return DeleteTransformerResponse
 */
DeleteTransformerResponse Client::deleteTransformer(const string &transformerId, const DeleteTransformerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteTransformerWithOptions(transformerId, request, headers, runtime);
}

/**
 * @summary Deletes a Umodel configuration.
 *
 * @description Deletes a Umodel from a specified workspace.
 *
 * @param request DeleteUmodelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUmodelResponse
 */
DeleteUmodelResponse Client::deleteUmodelWithOptions(const string &workspace, const DeleteUmodelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteUmodel"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/umodel")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUmodelResponse>();
}

/**
 * @summary Deletes a Umodel configuration.
 *
 * @description Deletes a Umodel from a specified workspace.
 *
 * @param request DeleteUmodelRequest
 * @return DeleteUmodelResponse
 */
DeleteUmodelResponse Client::deleteUmodel(const string &workspace, const DeleteUmodelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteUmodelWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Deletes a public Umodel schema reference.
 *
 * @param request DeleteUmodelCommonSchemaRefRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUmodelCommonSchemaRefResponse
 */
DeleteUmodelCommonSchemaRefResponse Client::deleteUmodelCommonSchemaRefWithOptions(const string &workspace, const DeleteUmodelCommonSchemaRefRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGroup()) {
    query["group"] = request.getGroup();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteUmodelCommonSchemaRef"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/umodel/common-schema-ref")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUmodelCommonSchemaRefResponse>();
}

/**
 * @summary Deletes a public Umodel schema reference.
 *
 * @param request DeleteUmodelCommonSchemaRefRequest
 * @return DeleteUmodelCommonSchemaRefResponse
 */
DeleteUmodelCommonSchemaRefResponse Client::deleteUmodelCommonSchemaRef(const string &workspace, const DeleteUmodelCommonSchemaRefRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteUmodelCommonSchemaRefWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Deletes Umodel elements.
 *
 * @description Deletes Umodel data in a specified workspace.
 *
 * @param request DeleteUmodelDataRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUmodelDataResponse
 */
DeleteUmodelDataResponse Client::deleteUmodelDataWithOptions(const string &workspace, const DeleteUmodelDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomain()) {
    query["domain"] = request.getDomain();
  }

  if (!!request.hasDryRun()) {
    query["dryRun"] = request.getDryRun();
  }

  if (!!request.hasKind()) {
    query["kind"] = request.getKind();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteUmodelData"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/umodel/data")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUmodelDataResponse>();
}

/**
 * @summary Deletes Umodel elements.
 *
 * @description Deletes Umodel data in a specified workspace.
 *
 * @param request DeleteUmodelDataRequest
 * @return DeleteUmodelDataResponse
 */
DeleteUmodelDataResponse Client::deleteUmodelData(const string &workspace, const DeleteUmodelDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteUmodelDataWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Deletes a workspace.
 *
 * @param request DeleteWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteWorkspaceResponse
 */
DeleteWorkspaceResponse Client::deleteWorkspaceWithOptions(const string &workspaceName, const DeleteWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteWorkspace"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteWorkspaceResponse>();
}

/**
 * @summary Deletes a workspace.
 *
 * @param request DeleteWorkspaceRequest
 * @return DeleteWorkspaceResponse
 */
DeleteWorkspaceResponse Client::deleteWorkspace(const string &workspaceName, const DeleteWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteWorkspaceWithOptions(workspaceName, request, headers, runtime);
}

/**
 * @summary Retrieves the regions that support internal network probing.
 *
 * @param request DescribeIntranetRegionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeIntranetRegionsResponse
 */
DescribeIntranetRegionsResponse Client::describeIntranetRegionsWithOptions(const DescribeIntranetRegionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeIntranetRegions"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/synthetics/intranet/regions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeIntranetRegionsResponse>();
}

/**
 * @summary Retrieves the regions that support internal network probing.
 *
 * @param request DescribeIntranetRegionsRequest
 * @return DescribeIntranetRegionsResponse
 */
DescribeIntranetRegionsResponse Client::describeIntranetRegions(const DescribeIntranetRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeIntranetRegionsWithOptions(request, headers, runtime);
}

/**
 * @summary Previews the monitoring metrics data within a specified time range.
 *
 * @param request DescribeMetricDataForAlertPreviewRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeMetricDataForAlertPreviewResponse
 */
DescribeMetricDataForAlertPreviewResponse Client::describeMetricDataForAlertPreviewWithOptions(const DescribeMetricDataForAlertPreviewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasComparator()) {
    query["comparator"] = request.getComparator();
  }

  if (!!request.hasConditionConfig()) {
    query["conditionConfig"] = request.getConditionConfig();
  }

  if (!!request.hasDatasource()) {
    query["datasource"] = request.getDatasource();
  }

  if (!!request.hasDatasourceConfig()) {
    query["datasourceConfig"] = request.getDatasourceConfig();
  }

  if (!!request.hasDirection()) {
    query["direction"] = request.getDirection();
  }

  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasForecastHorizonSecs()) {
    query["forecastHorizonSecs"] = request.getForecastHorizonSecs();
  }

  if (!!request.hasLimit()) {
    query["limit"] = request.getLimit();
  }

  if (!!request.hasPreviewAction()) {
    query["previewAction"] = request.getPreviewAction();
  }

  if (!!request.hasQuery()) {
    query["query"] = request.getQuery();
  }

  if (!!request.hasQueryConfig()) {
    query["queryConfig"] = request.getQueryConfig();
  }

  if (!!request.hasQueryIndex()) {
    query["queryIndex"] = request.getQueryIndex();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  if (!!request.hasThreshold()) {
    query["threshold"] = request.getThreshold();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeMetricDataForAlertPreview"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/metric/preview/list")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeMetricDataForAlertPreviewResponse>();
}

/**
 * @summary Previews the monitoring metrics data within a specified time range.
 *
 * @param request DescribeMetricDataForAlertPreviewRequest
 * @return DescribeMetricDataForAlertPreviewResponse
 */
DescribeMetricDataForAlertPreviewResponse Client::describeMetricDataForAlertPreview(const DescribeMetricDataForAlertPreviewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeMetricDataForAlertPreviewWithOptions(request, headers, runtime);
}

/**
 * @summary Queries metadata.
 *
 * @description Queries the details of monitoring metrics metadata in CloudMonitor.
 *
 * @param tmpReq DescribeMetricMetaListRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeMetricMetaListResponse
 */
DescribeMetricMetaListResponse Client::describeMetricMetaListWithOptions(const DescribeMetricMetaListRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeMetricMetaListShrinkRequest request = DescribeMetricMetaListShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLabels()) {
    request.setLabelsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabels(), "labels", "json"));
  }

  json query = {};
  if (!!request.hasAliyunLang()) {
    query["aliyunLang"] = request.getAliyunLang();
  }

  if (!!request.hasCategory()) {
    query["category"] = request.getCategory();
  }

  if (!!request.hasKeywords()) {
    query["keywords"] = request.getKeywords();
  }

  if (!!request.hasLabelsShrink()) {
    query["labels"] = request.getLabelsShrink();
  }

  if (!!request.hasMetaFormat()) {
    query["metaFormat"] = request.getMetaFormat();
  }

  if (!!request.hasMetricName()) {
    query["metricName"] = request.getMetricName();
  }

  if (!!request.hasNamespace()) {
    query["namespace"] = request.getNamespace();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeMetricMetaList"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/describe-metric-meta-list")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeMetricMetaListResponse>();
}

/**
 * @summary Queries metadata.
 *
 * @description Queries the details of monitoring metrics metadata in CloudMonitor.
 *
 * @param request DescribeMetricMetaListRequest
 * @return DescribeMetricMetaListResponse
 */
DescribeMetricMetaListResponse Client::describeMetricMetaList(const DescribeMetricMetaListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeMetricMetaListWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the contacts and webhook notification targets of the current user. You can filter the results by channel type and name, or by address after specifying a channel type.
 *
 * @param request DescribeNotificationTargetsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeNotificationTargetsResponse
 */
DescribeNotificationTargetsResponse Client::describeNotificationTargetsWithOptions(const DescribeNotificationTargetsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddress()) {
    query["address"] = request.getAddress();
  }

  if (!!request.hasChannelType()) {
    query["channelType"] = request.getChannelType();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeNotificationTargets"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/notificationTargets")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeNotificationTargetsResponse>();
}

/**
 * @summary Queries the contacts and webhook notification targets of the current user. You can filter the results by channel type and name, or by address after specifying a channel type.
 *
 * @param request DescribeNotificationTargetsRequest
 * @return DescribeNotificationTargetsResponse
 */
DescribeNotificationTargetsResponse Client::describeNotificationTargets(const DescribeNotificationTargetsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeNotificationTargetsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the metrics, system events, and inspection metadata of Alibaba Cloud services, and returns paginated results. You can filter the results by product code, metric namespace, and metric category.
 *
 * @param request DescribeProductMetaRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeProductMetaResponse
 */
DescribeProductMetaResponse Client::describeProductMetaWithOptions(const DescribeProductMetaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliyunLang()) {
    query["aliyunLang"] = request.getAliyunLang();
  }

  if (!!request.hasCategory()) {
    query["category"] = request.getCategory();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNamespace()) {
    query["namespace"] = request.getNamespace();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasProductCode()) {
    query["productCode"] = request.getProductCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeProductMeta"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/describe-product-meta")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeProductMetaResponse>();
}

/**
 * @summary Queries the metrics, system events, and inspection metadata of Alibaba Cloud services, and returns paginated results. You can filter the results by product code, metric namespace, and metric category.
 *
 * @param request DescribeProductMetaRequest
 * @return DescribeProductMetaResponse
 */
DescribeProductMetaResponse Client::describeProductMeta(const DescribeProductMetaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeProductMetaWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of regions.
 *
 * @param request DescribeRegionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegionsWithOptions(const DescribeRegionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLanguage()) {
    query["language"] = request.getLanguage();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRegions"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/regions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRegionsResponse>();
}

/**
 * @summary Queries the list of regions.
 *
 * @param request DescribeRegionsRequest
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegions(const DescribeRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeRegionsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of security groups available for internal network probing.
 *
 * @param request DescribeSecurityGroupForIntranetSyntheticRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSecurityGroupForIntranetSyntheticResponse
 */
DescribeSecurityGroupForIntranetSyntheticResponse Client::describeSecurityGroupForIntranetSyntheticWithOptions(const DescribeSecurityGroupForIntranetSyntheticRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSecurityGroupForIntranetSynthetic"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/synthetics/intranet/securityGroup")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSecurityGroupForIntranetSyntheticResponse>();
}

/**
 * @summary Queries the list of security groups available for internal network probing.
 *
 * @param request DescribeSecurityGroupForIntranetSyntheticRequest
 * @return DescribeSecurityGroupForIntranetSyntheticResponse
 */
DescribeSecurityGroupForIntranetSyntheticResponse Client::describeSecurityGroupForIntranetSynthetic(const DescribeSecurityGroupForIntranetSyntheticRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeSecurityGroupForIntranetSyntheticWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the virtual private clouds (VPCs) available for internal network probing in a specified region. The results can be filtered by VPC ID and include VPC IDs, names, and pagination information.
 *
 * @param request DescribeVpcForIntranetSyntheticRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeVpcForIntranetSyntheticResponse
 */
DescribeVpcForIntranetSyntheticResponse Client::describeVpcForIntranetSyntheticWithOptions(const DescribeVpcForIntranetSyntheticRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasQueryAll()) {
    query["queryAll"] = request.getQueryAll();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasVpcId()) {
    query["vpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeVpcForIntranetSynthetic"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/synthetics/intranet/vpc")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeVpcForIntranetSyntheticResponse>();
}

/**
 * @summary Queries the virtual private clouds (VPCs) available for internal network probing in a specified region. The results can be filtered by VPC ID and include VPC IDs, names, and pagination information.
 *
 * @param request DescribeVpcForIntranetSyntheticRequest
 * @return DescribeVpcForIntranetSyntheticResponse
 */
DescribeVpcForIntranetSyntheticResponse Client::describeVpcForIntranetSynthetic(const DescribeVpcForIntranetSyntheticRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeVpcForIntranetSyntheticWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of vSwitches in a specified region and virtual private cloud (VPC), and returns whether each vSwitch is available for internal network probing.
 *
 * @param request DescribeVswitchForIntranetSyntheticRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeVswitchForIntranetSyntheticResponse
 */
DescribeVswitchForIntranetSyntheticResponse Client::describeVswitchForIntranetSyntheticWithOptions(const DescribeVswitchForIntranetSyntheticRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeVswitchForIntranetSynthetic"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/synthetics/intranet/vswitch")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeVswitchForIntranetSyntheticResponse>();
}

/**
 * @summary Queries a list of vSwitches in a specified region and virtual private cloud (VPC), and returns whether each vSwitch is available for internal network probing.
 *
 * @param request DescribeVswitchForIntranetSyntheticRequest
 * @return DescribeVswitchForIntranetSyntheticResponse
 */
DescribeVswitchForIntranetSyntheticResponse Client::describeVswitchForIntranetSynthetic(const DescribeVswitchForIntranetSyntheticRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeVswitchForIntranetSyntheticWithOptions(request, headers, runtime);
}

/**
 * @summary Pauses an integration.
 *
 * @description Pauses the integration feature based on the specified integration UUID.
 *
 * @param request DisableAlertEventIntegrationPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableAlertEventIntegrationPolicyResponse
 */
DisableAlertEventIntegrationPolicyResponse Client::disableAlertEventIntegrationPolicyWithOptions(const string &alertEventIntegrationPolicyId, const DisableAlertEventIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableAlertEventIntegrationPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertEventIntegrationPolicies/" , Darabonba::Encode::Encoder::percentEncode(alertEventIntegrationPolicyId) , "/disable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableAlertEventIntegrationPolicyResponse>();
}

/**
 * @summary Pauses an integration.
 *
 * @description Pauses the integration feature based on the specified integration UUID.
 *
 * @param request DisableAlertEventIntegrationPolicyRequest
 * @return DisableAlertEventIntegrationPolicyResponse
 */
DisableAlertEventIntegrationPolicyResponse Client::disableAlertEventIntegrationPolicy(const string &alertEventIntegrationPolicyId, const DisableAlertEventIntegrationPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return disableAlertEventIntegrationPolicyWithOptions(alertEventIntegrationPolicyId, request, headers, runtime);
}

/**
 * @summary Disables CloudMonitor 2.0 alert rules.
 *
 * @param tmpReq DisableAlertRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableAlertRulesResponse
 */
DisableAlertRulesResponse Client::disableAlertRulesWithOptions(const DisableAlertRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DisableAlertRulesShrinkRequest request = DisableAlertRulesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAlertRuleIds()) {
    request.setAlertRuleIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAlertRuleIds(), "alertRuleIds", "json"));
  }

  json query = {};
  if (!!request.hasAlertRuleIdsShrink()) {
    query["alertRuleIds"] = request.getAlertRuleIdsShrink();
  }

  if (!!request.hasPartitionKey()) {
    query["partitionKey"] = request.getPartitionKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableAlertRules"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRules/action/disable")},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableAlertRulesResponse>();
}

/**
 * @summary Disables CloudMonitor 2.0 alert rules.
 *
 * @param request DisableAlertRulesRequest
 * @return DisableAlertRulesResponse
 */
DisableAlertRulesResponse Client::disableAlertRules(const DisableAlertRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return disableAlertRulesWithOptions(request, headers, runtime);
}

/**
 * @summary Disables the upgrade policy in a specified workspace and returns the ID of the policy upon success.
 *
 * @param request DisableEscalationPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableEscalationPolicyResponse
 */
DisableEscalationPolicyResponse Client::disableEscalationPolicyWithOptions(const string &uuid, const DisableEscalationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableEscalationPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/escalationPolicies/" , Darabonba::Encode::Encoder::percentEncode(uuid) , "/disable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableEscalationPolicyResponse>();
}

/**
 * @summary Disables the upgrade policy in a specified workspace and returns the ID of the policy upon success.
 *
 * @param request DisableEscalationPolicyRequest
 * @return DisableEscalationPolicyResponse
 */
DisableEscalationPolicyResponse Client::disableEscalationPolicy(const string &uuid, const DisableEscalationPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return disableEscalationPolicyWithOptions(uuid, request, headers, runtime);
}

/**
 * @summary Pauses a silence policy.
 *
 * @description Pauses a specified silence policy. After the pause succeeds, the service refreshes the runtime cache through asynchronous messages. After the refresh is complete, the policy no longer participates in event silencing evaluation, but events may still be processed based on the pre-pause state for a short period. If the specified silence policy does not exist, ResourceNotFound is returned.
 *
 * @param request DisableMaintainWindowRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableMaintainWindowResponse
 */
DisableMaintainWindowResponse Client::disableMaintainWindowWithOptions(const string &maintainWindowId, const DisableMaintainWindowRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableMaintainWindow"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/maintainWindows/" , Darabonba::Encode::Encoder::percentEncode(maintainWindowId) , "/disable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableMaintainWindowResponse>();
}

/**
 * @summary Pauses a silence policy.
 *
 * @description Pauses a specified silence policy. After the pause succeeds, the service refreshes the runtime cache through asynchronous messages. After the refresh is complete, the policy no longer participates in event silencing evaluation, but events may still be processed based on the pre-pause state for a short period. If the specified silence policy does not exist, ResourceNotFound is returned.
 *
 * @param request DisableMaintainWindowRequest
 * @return DisableMaintainWindowResponse
 */
DisableMaintainWindowResponse Client::disableMaintainWindow(const string &maintainWindowId, const DisableMaintainWindowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return disableMaintainWindowWithOptions(maintainWindowId, request, headers, runtime);
}

/**
 * @summary Disables a specified notification policy. A disabled policy stops sending notifications but retains all configurations and can be re-enabled.
 *
 * @description Disables a notification policy by specifying the workspace and UUID path parameters. Returns the success status and the UUID of the policy.
 *
 * @param request DisableNotifyPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableNotifyPolicyResponse
 */
DisableNotifyPolicyResponse Client::disableNotifyPolicyWithOptions(const string &uuid, const DisableNotifyPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableNotifyPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/eventbase/notify-policy/" , Darabonba::Encode::Encoder::percentEncode(uuid) , "/disable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableNotifyPolicyResponse>();
}

/**
 * @summary Disables a specified notification policy. A disabled policy stops sending notifications but retains all configurations and can be re-enabled.
 *
 * @description Disables a notification policy by specifying the workspace and UUID path parameters. Returns the success status and the UUID of the policy.
 *
 * @param request DisableNotifyPolicyRequest
 * @return DisableNotifyPolicyResponse
 */
DisableNotifyPolicyResponse Client::disableNotifyPolicy(const string &uuid, const DisableNotifyPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return disableNotifyPolicyWithOptions(uuid, request, headers, runtime);
}

/**
 * @summary Pauses a notification policy.
 *
 * @param request DisableNotifyStrategyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableNotifyStrategyResponse
 */
DisableNotifyStrategyResponse Client::disableNotifyStrategyWithOptions(const string &notifyStrategyId, const DisableNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableNotifyStrategy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/notifyStrategies/" , Darabonba::Encode::Encoder::percentEncode(notifyStrategyId) , "/disable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableNotifyStrategyResponse>();
}

/**
 * @summary Pauses a notification policy.
 *
 * @param request DisableNotifyStrategyRequest
 * @return DisableNotifyStrategyResponse
 */
DisableNotifyStrategyResponse Client::disableNotifyStrategy(const string &notifyStrategyId, const DisableNotifyStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return disableNotifyStrategyWithOptions(notifyStrategyId, request, headers, runtime);
}

/**
 * @summary Disables a single site monitoring task by task ID and pauses probing for the task.
 *
 * @param request DisableSiteMonitorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableSiteMonitorResponse
 */
DisableSiteMonitorResponse Client::disableSiteMonitorWithOptions(const string &taskId, const DisableSiteMonitorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableSiteMonitor"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/disableSiteMonitor/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableSiteMonitorResponse>();
}

/**
 * @summary Disables a single site monitoring task by task ID and pauses probing for the task.
 *
 * @param request DisableSiteMonitorRequest
 * @return DisableSiteMonitorResponse
 */
DisableSiteMonitorResponse Client::disableSiteMonitor(const string &taskId, const DisableSiteMonitorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return disableSiteMonitorWithOptions(taskId, request, headers, runtime);
}

/**
 * @summary Disables a subscription.
 *
 * @param request DisableSubscriptionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableSubscriptionResponse
 */
DisableSubscriptionResponse Client::disableSubscriptionWithOptions(const string &subscriptionId, const DisableSubscriptionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableSubscription"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/subscriptions/" , Darabonba::Encode::Encoder::percentEncode(subscriptionId) , "/disable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableSubscriptionResponse>();
}

/**
 * @summary Disables a subscription.
 *
 * @param request DisableSubscriptionRequest
 * @return DisableSubscriptionResponse
 */
DisableSubscriptionResponse Client::disableSubscription(const string &subscriptionId, const DisableSubscriptionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return disableSubscriptionWithOptions(subscriptionId, request, headers, runtime);
}

/**
 * @summary Disables the subscription and notification policies in a specified workspace.
 *
 * @param request DisableSubscriptionAndNotifyStrategyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableSubscriptionAndNotifyStrategyResponse
 */
DisableSubscriptionAndNotifyStrategyResponse Client::disableSubscriptionAndNotifyStrategyWithOptions(const string &uuid, const DisableSubscriptionAndNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableSubscriptionAndNotifyStrategy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/eventbase/strategy/subscription-and-notify/" , Darabonba::Encode::Encoder::percentEncode(uuid) , "/disable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableSubscriptionAndNotifyStrategyResponse>();
}

/**
 * @summary Disables the subscription and notification policies in a specified workspace.
 *
 * @param request DisableSubscriptionAndNotifyStrategyRequest
 * @return DisableSubscriptionAndNotifyStrategyResponse
 */
DisableSubscriptionAndNotifyStrategyResponse Client::disableSubscriptionAndNotifyStrategy(const string &uuid, const DisableSubscriptionAndNotifyStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return disableSubscriptionAndNotifyStrategyWithOptions(uuid, request, headers, runtime);
}

/**
 * @summary Disables an event processing flow.
 *
 * @param request DisableTransformerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableTransformerResponse
 */
DisableTransformerResponse Client::disableTransformerWithOptions(const string &transformerId, const DisableTransformerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableTransformer"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/transformers/" , Darabonba::Encode::Encoder::percentEncode(transformerId) , "/disable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableTransformerResponse>();
}

/**
 * @summary Disables an event processing flow.
 *
 * @param request DisableTransformerRequest
 * @return DisableTransformerResponse
 */
DisableTransformerResponse Client::disableTransformer(const string &transformerId, const DisableTransformerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return disableTransformerWithOptions(transformerId, request, headers, runtime);
}

/**
 * @summary Starts an integration.
 *
 * @description Starts an integration based on the specified ID.
 *
 * @param request EnableAlertEventIntegrationPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableAlertEventIntegrationPolicyResponse
 */
EnableAlertEventIntegrationPolicyResponse Client::enableAlertEventIntegrationPolicyWithOptions(const string &alertEventIntegrationPolicyId, const EnableAlertEventIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableAlertEventIntegrationPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertEventIntegrationPolicies/" , Darabonba::Encode::Encoder::percentEncode(alertEventIntegrationPolicyId) , "/enable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableAlertEventIntegrationPolicyResponse>();
}

/**
 * @summary Starts an integration.
 *
 * @description Starts an integration based on the specified ID.
 *
 * @param request EnableAlertEventIntegrationPolicyRequest
 * @return EnableAlertEventIntegrationPolicyResponse
 */
EnableAlertEventIntegrationPolicyResponse Client::enableAlertEventIntegrationPolicy(const string &alertEventIntegrationPolicyId, const EnableAlertEventIntegrationPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return enableAlertEventIntegrationPolicyWithOptions(alertEventIntegrationPolicyId, request, headers, runtime);
}

/**
 * @summary Enables CloudMonitor 2.0 alert rules.
 *
 * @param tmpReq EnableAlertRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableAlertRulesResponse
 */
EnableAlertRulesResponse Client::enableAlertRulesWithOptions(const EnableAlertRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  EnableAlertRulesShrinkRequest request = EnableAlertRulesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAlertRuleIds()) {
    request.setAlertRuleIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAlertRuleIds(), "alertRuleIds", "json"));
  }

  json query = {};
  if (!!request.hasAlertRuleIdsShrink()) {
    query["alertRuleIds"] = request.getAlertRuleIdsShrink();
  }

  if (!!request.hasPartitionKey()) {
    query["partitionKey"] = request.getPartitionKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableAlertRules"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRules/action/enable")},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableAlertRulesResponse>();
}

/**
 * @summary Enables CloudMonitor 2.0 alert rules.
 *
 * @param request EnableAlertRulesRequest
 * @return EnableAlertRulesResponse
 */
EnableAlertRulesResponse Client::enableAlertRules(const EnableAlertRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return enableAlertRulesWithOptions(request, headers, runtime);
}

/**
 * @summary Enables an upgrade policy in a workspace by policy ID.
 *
 * @param request EnableEscalationPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableEscalationPolicyResponse
 */
EnableEscalationPolicyResponse Client::enableEscalationPolicyWithOptions(const string &uuid, const EnableEscalationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableEscalationPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/escalationPolicies/" , Darabonba::Encode::Encoder::percentEncode(uuid) , "/enable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableEscalationPolicyResponse>();
}

/**
 * @summary Enables an upgrade policy in a workspace by policy ID.
 *
 * @param request EnableEscalationPolicyRequest
 * @return EnableEscalationPolicyResponse
 */
EnableEscalationPolicyResponse Client::enableEscalationPolicy(const string &uuid, const EnableEscalationPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return enableEscalationPolicyWithOptions(uuid, request, headers, runtime);
}

/**
 * @summary Enables a silence policy.
 *
 * @description Enables a specified silence policy. After the policy is enabled, the service refreshes the runtime cache through asynchronous messages. After the refresh is complete, events that hit the filter conditions of the policy and fall within the effective period do not trigger notifications. However, events may still be processed based on the pre-enablement state for a short period. If the specified silence policy does not exist, ResourceNotFound is returned.
 *
 * @param request EnableMaintainWindowRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableMaintainWindowResponse
 */
EnableMaintainWindowResponse Client::enableMaintainWindowWithOptions(const string &maintainWindowId, const EnableMaintainWindowRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableMaintainWindow"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/maintainWindows/" , Darabonba::Encode::Encoder::percentEncode(maintainWindowId) , "/enable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableMaintainWindowResponse>();
}

/**
 * @summary Enables a silence policy.
 *
 * @description Enables a specified silence policy. After the policy is enabled, the service refreshes the runtime cache through asynchronous messages. After the refresh is complete, events that hit the filter conditions of the policy and fall within the effective period do not trigger notifications. However, events may still be processed based on the pre-enablement state for a short period. If the specified silence policy does not exist, ResourceNotFound is returned.
 *
 * @param request EnableMaintainWindowRequest
 * @return EnableMaintainWindowResponse
 */
EnableMaintainWindowResponse Client::enableMaintainWindow(const string &maintainWindowId, const EnableMaintainWindowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return enableMaintainWindowWithOptions(maintainWindowId, request, headers, runtime);
}

/**
 * @summary Enables a disabled notification policy in a specified workspace. After the policy is enabled, it resumes sending notifications for subscribed events.
 *
 * @description Enables a notification policy by specifying the workspace and UUID as path parameters. Returns the success status and the UUID of the policy.
 *
 * @param request EnableNotifyPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableNotifyPolicyResponse
 */
EnableNotifyPolicyResponse Client::enableNotifyPolicyWithOptions(const string &uuid, const EnableNotifyPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableNotifyPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/eventbase/notify-policy/" , Darabonba::Encode::Encoder::percentEncode(uuid) , "/enable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableNotifyPolicyResponse>();
}

/**
 * @summary Enables a disabled notification policy in a specified workspace. After the policy is enabled, it resumes sending notifications for subscribed events.
 *
 * @description Enables a notification policy by specifying the workspace and UUID as path parameters. Returns the success status and the UUID of the policy.
 *
 * @param request EnableNotifyPolicyRequest
 * @return EnableNotifyPolicyResponse
 */
EnableNotifyPolicyResponse Client::enableNotifyPolicy(const string &uuid, const EnableNotifyPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return enableNotifyPolicyWithOptions(uuid, request, headers, runtime);
}

/**
 * @summary Enables a notification policy.
 *
 * @param request EnableNotifyStrategyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableNotifyStrategyResponse
 */
EnableNotifyStrategyResponse Client::enableNotifyStrategyWithOptions(const string &notifyStrategyId, const EnableNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableNotifyStrategy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/notifyStrategies/" , Darabonba::Encode::Encoder::percentEncode(notifyStrategyId) , "/enable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableNotifyStrategyResponse>();
}

/**
 * @summary Enables a notification policy.
 *
 * @param request EnableNotifyStrategyRequest
 * @return EnableNotifyStrategyResponse
 */
EnableNotifyStrategyResponse Client::enableNotifyStrategy(const string &notifyStrategyId, const EnableNotifyStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return enableNotifyStrategyWithOptions(notifyStrategyId, request, headers, runtime);
}

/**
 * @summary Starts the site monitoring task specified by `taskId`.
 *
 * @param request EnableSiteMonitorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableSiteMonitorResponse
 */
EnableSiteMonitorResponse Client::enableSiteMonitorWithOptions(const string &taskId, const EnableSiteMonitorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableSiteMonitor"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/enableSiteMonitor/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableSiteMonitorResponse>();
}

/**
 * @summary Starts the site monitoring task specified by `taskId`.
 *
 * @param request EnableSiteMonitorRequest
 * @return EnableSiteMonitorResponse
 */
EnableSiteMonitorResponse Client::enableSiteMonitor(const string &taskId, const EnableSiteMonitorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return enableSiteMonitorWithOptions(taskId, request, headers, runtime);
}

/**
 * @summary Starts a subscription.
 *
 * @param request EnableSubscriptionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableSubscriptionResponse
 */
EnableSubscriptionResponse Client::enableSubscriptionWithOptions(const string &subscriptionId, const EnableSubscriptionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableSubscription"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/subscriptions/" , Darabonba::Encode::Encoder::percentEncode(subscriptionId) , "/enable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableSubscriptionResponse>();
}

/**
 * @summary Starts a subscription.
 *
 * @param request EnableSubscriptionRequest
 * @return EnableSubscriptionResponse
 */
EnableSubscriptionResponse Client::enableSubscription(const string &subscriptionId, const EnableSubscriptionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return enableSubscriptionWithOptions(subscriptionId, request, headers, runtime);
}

/**
 * @summary Enables the subscription and notification policies in a specified workspace.
 *
 * @param request EnableSubscriptionAndNotifyStrategyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableSubscriptionAndNotifyStrategyResponse
 */
EnableSubscriptionAndNotifyStrategyResponse Client::enableSubscriptionAndNotifyStrategyWithOptions(const string &uuid, const EnableSubscriptionAndNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableSubscriptionAndNotifyStrategy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/eventbase/strategy/subscription-and-notify/" , Darabonba::Encode::Encoder::percentEncode(uuid) , "/enable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableSubscriptionAndNotifyStrategyResponse>();
}

/**
 * @summary Enables the subscription and notification policies in a specified workspace.
 *
 * @param request EnableSubscriptionAndNotifyStrategyRequest
 * @return EnableSubscriptionAndNotifyStrategyResponse
 */
EnableSubscriptionAndNotifyStrategyResponse Client::enableSubscriptionAndNotifyStrategy(const string &uuid, const EnableSubscriptionAndNotifyStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return enableSubscriptionAndNotifyStrategyWithOptions(uuid, request, headers, runtime);
}

/**
 * @summary Reports one or more custom events to CloudMonitor through event integration.
 *
 * @param request EnqueueCustomEventRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnqueueCustomEventResponse
 */
EnqueueCustomEventResponse Client::enqueueCustomEventWithOptions(const string &enqueueId, const EnqueueCustomEventRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDebug()) {
    query["debug"] = request.getDebug();
  }

  if (!!request.hasSign()) {
    query["sign"] = request.getSign();
  }

  if (!!request.hasTimestamp()) {
    query["timestamp"] = request.getTimestamp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "EnqueueCustomEvent"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/enqueue/" , Darabonba::Encode::Encoder::percentEncode(enqueueId))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnqueueCustomEventResponse>();
}

/**
 * @summary Reports one or more custom events to CloudMonitor through event integration.
 *
 * @param request EnqueueCustomEventRequest
 * @return EnqueueCustomEventResponse
 */
EnqueueCustomEventResponse Client::enqueueCustomEvent(const string &enqueueId, const EnqueueCustomEventRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return enqueueCustomEventWithOptions(enqueueId, request, headers, runtime);
}

/**
 * @summary Retrieves or creates a shared Prometheus instance for a workspace.
 *
 * @description Retrieves or creates a shared Prometheus instance for a workspace. If the instance does not exist, it is created. If it already exists, the existing instance is returned. Currently, only shareScope=Workspace is supported. A workspace corresponds to only one shared instance in the requested region, and the instance name is generated by the server. The caller identity is the user. If the workspace does not exist, a 404 error is returned.
 *
 * @param request EnsureSharedPrometheusInstanceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnsureSharedPrometheusInstanceResponse
 */
EnsureSharedPrometheusInstanceResponse Client::ensureSharedPrometheusInstanceWithOptions(const EnsureSharedPrometheusInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliyunLang()) {
    query["aliyunLang"] = request.getAliyunLang();
  }

  json body = {};
  if (!!request.hasShareScope()) {
    body["shareScope"] = request.getShareScope();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "EnsureSharedPrometheusInstance"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/shared-prometheus-instances")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnsureSharedPrometheusInstanceResponse>();
}

/**
 * @summary Retrieves or creates a shared Prometheus instance for a workspace.
 *
 * @description Retrieves or creates a shared Prometheus instance for a workspace. If the instance does not exist, it is created. If it already exists, the existing instance is returned. Currently, only shareScope=Workspace is supported. A workspace corresponds to only one shared instance in the requested region, and the instance name is generated by the server. The caller identity is the user. If the workspace does not exist, a 404 error is returned.
 *
 * @param request EnsureSharedPrometheusInstanceRequest
 * @return EnsureSharedPrometheusInstanceResponse
 */
EnsureSharedPrometheusInstanceResponse Client::ensureSharedPrometheusInstance(const EnsureSharedPrometheusInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return ensureSharedPrometheusInstanceWithOptions(request, headers, runtime);
}

/**
 * @summary Executes SQL, SPL, and other query operations.
 *
 * @param request ExecuteQueryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExecuteQueryResponse
 */
ExecuteQueryResponse Client::executeQueryWithOptions(const string &workspace, const string &datasetName, const ExecuteQueryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasQuery()) {
    body["query"] = request.getQuery();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ExecuteQuery"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/dataset/" , Darabonba::Encode::Encoder::percentEncode(datasetName) , "/query")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExecuteQueryResponse>();
}

/**
 * @summary Executes SQL, SPL, and other query operations.
 *
 * @param request ExecuteQueryRequest
 * @return ExecuteQueryResponse
 */
ExecuteQueryResponse Client::executeQuery(const string &workspace, const string &datasetName, const ExecuteQueryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return executeQueryWithOptions(workspace, datasetName, request, headers, runtime);
}

/**
 * @summary Performs a batch export of CloudMonitor 2.0 monitoring alert rules based on a specified list of alert rule IDs.
 *
 * @param tmpReq ExportAlertRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExportAlertRulesResponse
 */
ExportAlertRulesResponse Client::exportAlertRulesWithOptions(const ExportAlertRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ExportAlertRulesShrinkRequest request = ExportAlertRulesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAlertRuleIds()) {
    request.setAlertRuleIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAlertRuleIds(), "alertRuleIds", "json"));
  }

  json query = {};
  if (!!request.hasAlertRuleIdsShrink()) {
    query["alertRuleIds"] = request.getAlertRuleIdsShrink();
  }

  if (!!request.hasFormat()) {
    query["format"] = request.getFormat();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ExportAlertRules"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRules/action/export")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExportAlertRulesResponse>();
}

/**
 * @summary Performs a batch export of CloudMonitor 2.0 monitoring alert rules based on a specified list of alert rule IDs.
 *
 * @param request ExportAlertRulesRequest
 * @return ExportAlertRulesResponse
 */
ExportAlertRulesResponse Client::exportAlertRules(const ExportAlertRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return exportAlertRulesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the details of an add-on.
 *
 * @description Retrieves the details of an add-on.
 *
 * @param request GetAddonRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAddonResponse
 */
GetAddonResponse Client::getAddonWithOptions(const string &addonName, const GetAddonRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliyunLang()) {
    query["aliyunLang"] = request.getAliyunLang();
  }

  if (!!request.hasVersion()) {
    query["version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAddon"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/addons/" , Darabonba::Encode::Encoder::percentEncode(addonName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAddonResponse>();
}

/**
 * @summary Retrieves the details of an add-on.
 *
 * @description Retrieves the details of an add-on.
 *
 * @param request GetAddonRequest
 * @return GetAddonResponse
 */
GetAddonResponse Client::getAddon(const string &addonName, const GetAddonRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAddonWithOptions(addonName, request, headers, runtime);
}

/**
 * @summary Queries alert rule templates by add-on name and returns information such as the rule name, alert severity, PromQL expression for the conditional trigger, and duration.
 *
 * @param request GetAddonAlertTemplatesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAddonAlertTemplatesResponse
 */
GetAddonAlertTemplatesResponse Client::getAddonAlertTemplatesWithOptions(const string &addonName, const GetAddonAlertTemplatesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddonVersion()) {
    query["addonVersion"] = request.getAddonVersion();
  }

  if (!!request.hasAliyunLang()) {
    query["aliyunLang"] = request.getAliyunLang();
  }

  if (!!request.hasEnvironmentType()) {
    query["environmentType"] = request.getEnvironmentType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAddonAlertTemplates"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/addons/" , Darabonba::Encode::Encoder::percentEncode(addonName) , "/alert-templates")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAddonAlertTemplatesResponse>();
}

/**
 * @summary Queries alert rule templates by add-on name and returns information such as the rule name, alert severity, PromQL expression for the conditional trigger, and duration.
 *
 * @param request GetAddonAlertTemplatesRequest
 * @return GetAddonAlertTemplatesResponse
 */
GetAddonAlertTemplatesResponse Client::getAddonAlertTemplates(const string &addonName, const GetAddonAlertTemplatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAddonAlertTemplatesWithOptions(addonName, request, headers, runtime);
}

/**
 * @summary Retrieves the schema details of an add-on.
 *
 * @description This topic provides an example of modifying the alert template `123456` of version `1`. The alert level is changed to `Critical`, the statistical method to `Average`, the threshold comparison operator to `GreaterThanOrEqualToThreshold`, the threshold to `90`, and the number of retries to `3`. The response indicates that the alert template was successfully modified.
 *
 * @param request GetAddonCodeTemplateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAddonCodeTemplateResponse
 */
GetAddonCodeTemplateResponse Client::getAddonCodeTemplateWithOptions(const string &addonName, const GetAddonCodeTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliyunLang()) {
    query["aliyunLang"] = request.getAliyunLang();
  }

  if (!!request.hasEnvironmentType()) {
    query["environmentType"] = request.getEnvironmentType();
  }

  if (!!request.hasVersion()) {
    query["version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAddonCodeTemplate"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/addons/" , Darabonba::Encode::Encoder::percentEncode(addonName) , "/alert-code-template")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAddonCodeTemplateResponse>();
}

/**
 * @summary Retrieves the schema details of an add-on.
 *
 * @description This topic provides an example of modifying the alert template `123456` of version `1`. The alert level is changed to `Critical`, the statistical method to `Average`, the threshold comparison operator to `GreaterThanOrEqualToThreshold`, the threshold to `90`, and the number of retries to `3`. The response indicates that the alert template was successfully modified.
 *
 * @param request GetAddonCodeTemplateRequest
 * @return GetAddonCodeTemplateResponse
 */
GetAddonCodeTemplateResponse Client::getAddonCodeTemplate(const string &addonName, const GetAddonCodeTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAddonCodeTemplateWithOptions(addonName, request, headers, runtime);
}

/**
 * @summary Queries the details of add-on metrics.
 *
 * @description Retrieves the metric information of an add-on.
 *
 * @param request GetAddonMetricsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAddonMetricsResponse
 */
GetAddonMetricsResponse Client::getAddonMetricsWithOptions(const string &addonName, const GetAddonMetricsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliyunLang()) {
    query["aliyunLang"] = request.getAliyunLang();
  }

  if (!!request.hasEnvironmentType()) {
    query["environmentType"] = request.getEnvironmentType();
  }

  if (!!request.hasVersion()) {
    query["version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAddonMetrics"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/addons/" , Darabonba::Encode::Encoder::percentEncode(addonName) , "/metrics")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAddonMetricsResponse>();
}

/**
 * @summary Queries the details of add-on metrics.
 *
 * @description Retrieves the metric information of an add-on.
 *
 * @param request GetAddonMetricsRequest
 * @return GetAddonMetricsResponse
 */
GetAddonMetricsResponse Client::getAddonMetrics(const string &addonName, const GetAddonMetricsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAddonMetricsWithOptions(addonName, request, headers, runtime);
}

/**
 * @summary Queries the details of an add-on release to check the accessed state.
 *
 * @param request GetAddonReleaseRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAddonReleaseResponse
 */
GetAddonReleaseResponse Client::getAddonReleaseWithOptions(const string &releaseName, const string &policyId, const GetAddonReleaseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAddonRelease"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies/" , Darabonba::Encode::Encoder::percentEncode(policyId) , "/addon-releases/" , Darabonba::Encode::Encoder::percentEncode(releaseName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAddonReleaseResponse>();
}

/**
 * @summary Queries the details of an add-on release to check the accessed state.
 *
 * @param request GetAddonReleaseRequest
 * @return GetAddonReleaseResponse
 */
GetAddonReleaseResponse Client::getAddonRelease(const string &releaseName, const string &policyId, const GetAddonReleaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAddonReleaseWithOptions(releaseName, policyId, request, headers, runtime);
}

/**
 * @summary Retrieves the schema details of an add-on.
 *
 * @description Retrieves the schema information of an add-on.
 *
 * @param request GetAddonSchemaRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAddonSchemaResponse
 */
GetAddonSchemaResponse Client::getAddonSchemaWithOptions(const string &addonName, const GetAddonSchemaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliyunLang()) {
    query["aliyunLang"] = request.getAliyunLang();
  }

  if (!!request.hasApiVersion()) {
    query["apiVersion"] = request.getApiVersion();
  }

  if (!!request.hasEnvironmentType()) {
    query["environmentType"] = request.getEnvironmentType();
  }

  if (!!request.hasVersion()) {
    query["version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAddonSchema"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/addons/" , Darabonba::Encode::Encoder::percentEncode(addonName) , "/schema")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAddonSchemaResponse>();
}

/**
 * @summary Retrieves the schema details of an add-on.
 *
 * @description Retrieves the schema information of an add-on.
 *
 * @param request GetAddonSchemaRequest
 * @return GetAddonSchemaResponse
 */
GetAddonSchemaResponse Client::getAddonSchema(const string &addonName, const GetAddonSchemaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAddonSchemaWithOptions(addonName, request, headers, runtime);
}

/**
 * @summary Queries the details of an aggregation task group.
 *
 * @param request GetAggTaskGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAggTaskGroupResponse
 */
GetAggTaskGroupResponse Client::getAggTaskGroupWithOptions(const string &instanceId, const string &groupId, const GetAggTaskGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAggTaskGroup"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-instances/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/agg-task-groups/" , Darabonba::Encode::Encoder::percentEncode(groupId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAggTaskGroupResponse>();
}

/**
 * @summary Queries the details of an aggregation task group.
 *
 * @param request GetAggTaskGroupRequest
 * @return GetAggTaskGroupResponse
 */
GetAggTaskGroupResponse Client::getAggTaskGroup(const string &instanceId, const string &groupId, const GetAggTaskGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAggTaskGroupWithOptions(instanceId, groupId, request, headers, runtime);
}

/**
 * @summary Retrieves alert action integrations.
 *
 * @param request GetAlertActionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAlertActionResponse
 */
GetAlertActionResponse Client::getAlertActionWithOptions(const string &alertActionId, const GetAlertActionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAlertAction"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertAction/" , Darabonba::Encode::Encoder::percentEncode(alertActionId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAlertActionResponse>();
}

/**
 * @summary Retrieves alert action integrations.
 *
 * @param request GetAlertActionRequest
 * @return GetAlertActionResponse
 */
GetAlertActionResponse Client::getAlertAction(const string &alertActionId, const GetAlertActionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAlertActionWithOptions(alertActionId, request, headers, runtime);
}

/**
 * @summary Retrieves an integration.
 *
 * @description Retrieves an integration based on the specified ID.
 *
 * @param request GetAlertEventIntegrationPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAlertEventIntegrationPolicyResponse
 */
GetAlertEventIntegrationPolicyResponse Client::getAlertEventIntegrationPolicyWithOptions(const string &alertEventIntegrationPolicyId, const GetAlertEventIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAlertEventIntegrationPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertEventIntegrationPolicies/" , Darabonba::Encode::Encoder::percentEncode(alertEventIntegrationPolicyId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAlertEventIntegrationPolicyResponse>();
}

/**
 * @summary Retrieves an integration.
 *
 * @description Retrieves an integration based on the specified ID.
 *
 * @param request GetAlertEventIntegrationPolicyRequest
 * @return GetAlertEventIntegrationPolicyResponse
 */
GetAlertEventIntegrationPolicyResponse Client::getAlertEventIntegrationPolicy(const string &alertEventIntegrationPolicyId, const GetAlertEventIntegrationPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAlertEventIntegrationPolicyWithOptions(alertEventIntegrationPolicyId, request, headers, runtime);
}

/**
 * @summary Queries the details of an alert rule template by template ID or unique identifier.
 *
 * @param request GetAlertRuleTemplateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAlertRuleTemplateResponse
 */
GetAlertRuleTemplateResponse Client::getAlertRuleTemplateWithOptions(const GetAlertRuleTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasId()) {
    query["id"] = request.getId();
  }

  if (!!request.hasLang()) {
    query["lang"] = request.getLang();
  }

  if (!!request.hasUuid()) {
    query["uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAlertRuleTemplate"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRuleTemplate/detail")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAlertRuleTemplateResponse>();
}

/**
 * @summary Queries the details of an alert rule template by template ID or unique identifier.
 *
 * @param request GetAlertRuleTemplateRequest
 * @return GetAlertRuleTemplateResponse
 */
GetAlertRuleTemplateResponse Client::getAlertRuleTemplate(const GetAlertRuleTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAlertRuleTemplateWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the number of alert rule templates in a specified ARMS source region for the current account to evaluate the template scale before synchronization to CloudMonitor 2.0.
 *
 * @param request GetAlertRuleTemplateArmsCountRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAlertRuleTemplateArmsCountResponse
 */
GetAlertRuleTemplateArmsCountResponse Client::getAlertRuleTemplateArmsCountWithOptions(const GetAlertRuleTemplateArmsCountRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLang()) {
    query["lang"] = request.getLang();
  }

  if (!!request.hasSyncRegionId()) {
    query["syncRegionId"] = request.getSyncRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAlertRuleTemplateArmsCount"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/arms/count")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAlertRuleTemplateArmsCountResponse>();
}

/**
 * @summary Queries the number of alert rule templates in a specified ARMS source region for the current account to evaluate the template scale before synchronization to CloudMonitor 2.0.
 *
 * @param request GetAlertRuleTemplateArmsCountRequest
 * @return GetAlertRuleTemplateArmsCountResponse
 */
GetAlertRuleTemplateArmsCountResponse Client::getAlertRuleTemplateArmsCount(const GetAlertRuleTemplateArmsCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAlertRuleTemplateArmsCountWithOptions(request, headers, runtime);
}

/**
 * @summary Downloads a specified file and returns its content based on the digital worker name and the relative path of the artifact file.
 *
 * @param request GetArtifactRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetArtifactResponse
 */
GetArtifactResponse Client::getArtifactWithOptions(const string &name, const GetArtifactRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasArtifactPath()) {
    query["artifactPath"] = request.getArtifactPath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetArtifact"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/artifact")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "binary"}
  }).get<map<string, string>>());
  GetArtifactResponse res = GetArtifactResponse();
  json tmp = callApi(params, req, runtime);
  if (!!tmp.contains("body")) {
    shared_ptr<Darabonba::IStream> respBody = Darabonba::Stream::toReadable(tmp.value("body", Darabonba::Json()));
    res.setBody(respBody);
  }

  if (!!tmp.contains("headers")) {
    json respHeaders = json(tmp.value("headers", Darabonba::Json()));
    res.setHeaders(Utils::Utils::stringifyMapValue(respHeaders));
  }

  if (!!tmp.contains("statusCode")) {
    int32_t statusCode = Darabonba::Convert::integerVal(tmp.value("statusCode", Darabonba::Json()));
    res.setStatusCode(statusCode);
  }

  return res;
}

/**
 * @summary Downloads a specified file and returns its content based on the digital worker name and the relative path of the artifact file.
 *
 * @param request GetArtifactRequest
 * @return GetArtifactResponse
 */
GetArtifactResponse Client::getArtifact(const string &name, const GetArtifactRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getArtifactWithOptions(name, request, headers, runtime);
}

/**
 * @summary Queries the business trace.
 *
 * @param request GetBizTraceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetBizTraceResponse
 */
GetBizTraceResponse Client::getBizTraceWithOptions(const string &bizTraceId, const GetBizTraceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetBizTrace"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/bizTrace/" , Darabonba::Encode::Encoder::percentEncode(bizTraceId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetBizTraceResponse>();
}

/**
 * @summary Queries the business trace.
 *
 * @param request GetBizTraceRequest
 * @return GetBizTraceResponse
 */
GetBizTraceResponse Client::getBizTrace(const string &bizTraceId, const GetBizTraceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getBizTraceWithOptions(bizTraceId, request, headers, runtime);
}

/**
 * @summary Queries the cloud resource center.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCloudResourceResponse
 */
GetCloudResourceResponse Client::getCloudResourceWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCloudResource"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/cloudresource")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCloudResourceResponse>();
}

/**
 * @summary Queries the cloud resource center.
 *
 * @return GetCloudResourceResponse
 */
GetCloudResourceResponse Client::getCloudResource() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getCloudResourceWithOptions(headers, runtime);
}

/**
 * @summary Queries all entities of a specific cloud service within a specified time range.
 *
 * @description ## Request description
 * - This operation queries all entities of a specific cloud service within a specified time range.
 * - The from and to parameters specify the time range for the query, represented by timestamps in seconds.
 * - The spl parameter supports filtering or selecting required entities and their properties by using entityStore query statements.
 * - If you need only specific fields, you can use the project clause in spl to filter them.
 * - The response contains the specific property values of each entity and the corresponding list of property names for easy parsing and processing.
 *
 * @param request GetCloudResourceDataRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCloudResourceDataResponse
 */
GetCloudResourceDataResponse Client::getCloudResourceDataWithOptions(const GetCloudResourceDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasQuery()) {
    query["query"] = request.getQuery();
  }

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCloudResourceData"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/cloudresource/data")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCloudResourceDataResponse>();
}

/**
 * @summary Queries all entities of a specific cloud service within a specified time range.
 *
 * @description ## Request description
 * - This operation queries all entities of a specific cloud service within a specified time range.
 * - The from and to parameters specify the time range for the query, represented by timestamps in seconds.
 * - The spl parameter supports filtering or selecting required entities and their properties by using entityStore query statements.
 * - If you need only specific fields, you can use the project clause in spl to filter them.
 * - The response contains the specific property values of each entity and the corresponding list of property names for easy parsing and processing.
 *
 * @param request GetCloudResourceDataRequest
 * @return GetCloudResourceDataResponse
 */
GetCloudResourceDataResponse Client::getCloudResourceData(const GetCloudResourceDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getCloudResourceDataWithOptions(request, headers, runtime);
}

/**
 * @summary Checks the activation status of the Prometheus service or product.
 *
 * @description You cannot specify both the product and service parameters at the same time.
 *
 * @param request GetCmsServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCmsServiceResponse
 */
GetCmsServiceResponse Client::getCmsServiceWithOptions(const GetCmsServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProduct()) {
    query["product"] = request.getProduct();
  }

  if (!!request.hasService()) {
    query["service"] = request.getService();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCmsService"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/cmsservice")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCmsServiceResponse>();
}

/**
 * @summary Checks the activation status of the Prometheus service or product.
 *
 * @description You cannot specify both the product and service parameters at the same time.
 *
 * @param request GetCmsServiceRequest
 * @return GetCmsServiceResponse
 */
GetCmsServiceResponse Client::getCmsService(const GetCmsServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getCmsServiceWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a single context.
 *
 * @param request GetContextRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetContextResponse
 */
GetContextResponse Client::getContextWithOptions(const string &workspace, const string &contextStoreName, const string &contextId, const GetContextRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFormatted()) {
    query["formatted"] = request.getFormatted();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetContext"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName) , "/context/" , Darabonba::Encode::Encoder::percentEncode(contextId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetContextResponse>();
}

/**
 * @summary Queries a single context.
 *
 * @param request GetContextRequest
 * @return GetContextResponse
 */
GetContextResponse Client::getContext(const string &workspace, const string &contextStoreName, const string &contextId, const GetContextRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getContextWithOptions(workspace, contextStoreName, contextId, request, headers, runtime);
}

/**
 * @summary Queries the context store.
 *
 * @param request GetContextStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetContextStoreResponse
 */
GetContextStoreResponse Client::getContextStoreWithOptions(const string &workspace, const string &contextStoreName, const GetContextStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetContextStore"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetContextStoreResponse>();
}

/**
 * @summary Queries the context store.
 *
 * @param request GetContextStoreRequest
 * @return GetContextStoreResponse
 */
GetContextStoreResponse Client::getContextStore(const string &workspace, const string &contextStoreName, const GetContextStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getContextStoreWithOptions(workspace, contextStoreName, request, headers, runtime);
}

/**
 * @summary Queries a data pipeline.
 *
 * @description Queries the configuration and running status of a data pipeline in a specified workspace.
 *
 * @param request GetDataPipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDataPipelineResponse
 */
GetDataPipelineResponse Client::getDataPipelineWithOptions(const string &workspace, const string &pipelineName, const GetDataPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDataPipeline"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/datapipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDataPipelineResponse>();
}

/**
 * @summary Queries a data pipeline.
 *
 * @description Queries the configuration and running status of a data pipeline in a specified workspace.
 *
 * @param request GetDataPipelineRequest
 * @return GetDataPipelineResponse
 */
GetDataPipelineResponse Client::getDataPipeline(const string &workspace, const string &pipelineName, const GetDataPipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDataPipelineWithOptions(workspace, pipelineName, request, headers, runtime);
}

/**
 * @summary Queries a dataset.
 *
 * @description 调用前请先通过 ListWorkspaces 查询已有工作空间，或通过 PutWorkspace 创建工作空间。 在该工作空间中通过 ListDatasets 查询数据集，或通过 CreateDataset 创建数据集后，使用实际的 workspace 和 datasetName 查询。
 * 调用前请先通过 ListWorkspaces 查询已有工作空间，或通过 PutWorkspace 创建工作空间。 在该工作空间中通过 ListDatasets 查询数据集，或通过 CreateDataset 创建数据集后，使用实际的 workspace 和 datasetName 查询。
 *
 * @param request GetDatasetRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDatasetResponse
 */
GetDatasetResponse Client::getDatasetWithOptions(const string &workspace, const string &datasetName, const GetDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDataset"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/dataset/" , Darabonba::Encode::Encoder::percentEncode(datasetName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDatasetResponse>();
}

/**
 * @summary Queries a dataset.
 *
 * @description 调用前请先通过 ListWorkspaces 查询已有工作空间，或通过 PutWorkspace 创建工作空间。 在该工作空间中通过 ListDatasets 查询数据集，或通过 CreateDataset 创建数据集后，使用实际的 workspace 和 datasetName 查询。
 * 调用前请先通过 ListWorkspaces 查询已有工作空间，或通过 PutWorkspace 创建工作空间。 在该工作空间中通过 ListDatasets 查询数据集，或通过 CreateDataset 创建数据集后，使用实际的 workspace 和 datasetName 查询。
 *
 * @param request GetDatasetRequest
 * @return GetDatasetResponse
 */
GetDatasetResponse Client::getDataset(const string &workspace, const string &datasetName, const GetDatasetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDatasetWithOptions(workspace, datasetName, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a data delivery task.
 *
 * @description Deletes a specified site monitoring task.
 *
 * @param request GetDeliveryTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDeliveryTaskResponse
 */
GetDeliveryTaskResponse Client::getDeliveryTaskWithOptions(const string &taskId, const GetDeliveryTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDeliveryTask"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/delivery-task/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDeliveryTaskResponse>();
}

/**
 * @summary Retrieves the details of a data delivery task.
 *
 * @description Deletes a specified site monitoring task.
 *
 * @param request GetDeliveryTaskRequest
 * @return GetDeliveryTaskResponse
 */
GetDeliveryTaskResponse Client::getDeliveryTask(const string &taskId, const GetDeliveryTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDeliveryTaskWithOptions(taskId, request, headers, runtime);
}

/**
 * @summary Retrieves a digital employee.
 *
 * @description Retrieves a digital employee.
 *
 * @param request GetDigitalEmployeeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDigitalEmployeeResponse
 */
GetDigitalEmployeeResponse Client::getDigitalEmployeeWithOptions(const string &name, const GetDigitalEmployeeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDigitalEmployee"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digital-employee/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDigitalEmployeeResponse>();
}

/**
 * @summary Retrieves a digital employee.
 *
 * @description Retrieves a digital employee.
 *
 * @param request GetDigitalEmployeeRequest
 * @return GetDigitalEmployeeResponse
 */
GetDigitalEmployeeResponse Client::getDigitalEmployee(const string &name, const GetDigitalEmployeeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDigitalEmployeeWithOptions(name, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a skill.
 *
 * @description Retrieves a skill.
 *
 * @param request GetDigitalEmployeeSkillRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDigitalEmployeeSkillResponse
 */
GetDigitalEmployeeSkillResponse Client::getDigitalEmployeeSkillWithOptions(const string &name, const string &skillName, const GetDigitalEmployeeSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasVersion()) {
    query["version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDigitalEmployeeSkill"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skill/" , Darabonba::Encode::Encoder::percentEncode(skillName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDigitalEmployeeSkillResponse>();
}

/**
 * @summary Retrieves the details of a skill.
 *
 * @description Retrieves a skill.
 *
 * @param request GetDigitalEmployeeSkillRequest
 * @return GetDigitalEmployeeSkillResponse
 */
GetDigitalEmployeeSkillResponse Client::getDigitalEmployeeSkill(const string &name, const string &skillName, const GetDigitalEmployeeSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDigitalEmployeeSkillWithOptions(name, skillName, request, headers, runtime);
}

/**
 * @summary Retrieves the cognitive profile of an entity.
 *
 * @description Reads the cognitive profile of an entity. The results provide the architecture source text, extraction progress, and summary by dimension. Inspection source text is not included in the profile sections.
 *
 * @param request GetEntityPortraitRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEntityPortraitResponse
 */
GetEntityPortraitResponse Client::getEntityPortraitWithOptions(const string &workspace, const string &entityType, const string &entityId, const GetEntityPortraitRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDims()) {
    query["dims"] = request.getDims();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetEntityPortrait"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/entities/" , Darabonba::Encode::Encoder::percentEncode(entityType) , "/" , Darabonba::Encode::Encoder::percentEncode(entityId) , "/portrait")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEntityPortraitResponse>();
}

/**
 * @summary Retrieves the cognitive profile of an entity.
 *
 * @description Reads the cognitive profile of an entity. The results provide the architecture source text, extraction progress, and summary by dimension. Inspection source text is not included in the profile sections.
 *
 * @param request GetEntityPortraitRequest
 * @return GetEntityPortraitResponse
 */
GetEntityPortraitResponse Client::getEntityPortrait(const string &workspace, const string &entityType, const string &entityId, const GetEntityPortraitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getEntityPortraitWithOptions(workspace, entityType, entityId, request, headers, runtime);
}

/**
 * @summary Retrieves the fact graph for an entity portrait.
 *
 * @description Returns the fact nodes in an entity portrait and the relationships between these nodes. You can filter the results by dimension, fact type, and text.
 *
 * @param request GetEntityPortraitGraphRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEntityPortraitGraphResponse
 */
GetEntityPortraitGraphResponse Client::getEntityPortraitGraphWithOptions(const string &workspace, const string &entityType, const string &entityId, const GetEntityPortraitGraphRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDimension()) {
    query["dimension"] = request.getDimension();
  }

  if (!!request.hasFactType()) {
    query["factType"] = request.getFactType();
  }

  if (!!request.hasLimit()) {
    query["limit"] = request.getLimit();
  }

  if (!!request.hasQ()) {
    query["q"] = request.getQ();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetEntityPortraitGraph"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/entities/" , Darabonba::Encode::Encoder::percentEncode(entityType) , "/" , Darabonba::Encode::Encoder::percentEncode(entityId) , "/portrait/graph")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEntityPortraitGraphResponse>();
}

/**
 * @summary Retrieves the fact graph for an entity portrait.
 *
 * @description Returns the fact nodes in an entity portrait and the relationships between these nodes. You can filter the results by dimension, fact type, and text.
 *
 * @param request GetEntityPortraitGraphRequest
 * @return GetEntityPortraitGraphResponse
 */
GetEntityPortraitGraphResponse Client::getEntityPortraitGraph(const string &workspace, const string &entityType, const string &entityId, const GetEntityPortraitGraphRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getEntityPortraitGraphWithOptions(workspace, entityType, entityId, request, headers, runtime);
}

/**
 * @summary Retrieves the status of an entity portrait.
 *
 * @description Checks whether an entity portrait is initialized and tracks the refresh progress of facts, documents, and dimensions.
 *
 * @param request GetEntityPortraitStatusRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEntityPortraitStatusResponse
 */
GetEntityPortraitStatusResponse Client::getEntityPortraitStatusWithOptions(const string &workspace, const string &entityType, const string &entityId, const GetEntityPortraitStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetEntityPortraitStatus"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/entities/" , Darabonba::Encode::Encoder::percentEncode(entityType) , "/" , Darabonba::Encode::Encoder::percentEncode(entityId) , "/portrait/status")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEntityPortraitStatusResponse>();
}

/**
 * @summary Retrieves the status of an entity portrait.
 *
 * @description Checks whether an entity portrait is initialized and tracks the refresh progress of facts, documents, and dimensions.
 *
 * @param request GetEntityPortraitStatusRequest
 * @return GetEntityPortraitStatusResponse
 */
GetEntityPortraitStatusResponse Client::getEntityPortraitStatus(const string &workspace, const string &entityType, const string &entityId, const GetEntityPortraitStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getEntityPortraitStatusWithOptions(workspace, entityType, entityId, request, headers, runtime);
}

/**
 * @summary Retrieves the storage information of an EntityStore.
 *
 * @param request GetEntityStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEntityStoreResponse
 */
GetEntityStoreResponse Client::getEntityStoreWithOptions(const string &workspaceName, const GetEntityStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetEntityStore"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceName) , "/entitystore")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEntityStoreResponse>();
}

/**
 * @summary Retrieves the storage information of an EntityStore.
 *
 * @param request GetEntityStoreRequest
 * @return GetEntityStoreResponse
 */
GetEntityStoreResponse Client::getEntityStore(const string &workspaceName, const GetEntityStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getEntityStoreWithOptions(workspaceName, request, headers, runtime);
}

/**
 * @summary Queries the entity and relationship data in a specified workspace, and returns the entity data within a specific time range.
 *
 * @param request GetEntityStoreDataRequest
 * @param headers GetEntityStoreDataHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEntityStoreDataResponse
 */
GetEntityStoreDataResponse Client::getEntityStoreDataWithOptions(const string &workspace, const GetEntityStoreDataRequest &request, const GetEntityStoreDataHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFrom()) {
    body["from"] = request.getFrom();
  }

  if (!!request.hasQuery()) {
    body["query"] = request.getQuery();
  }

  if (!!request.hasTo()) {
    body["to"] = request.getTo();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAcceptEncoding()) {
    realHeaders["acceptEncoding"] = Darabonba::Convert::stringVal(headers.getAcceptEncoding());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetEntityStoreData"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/entitiesAndRelations")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEntityStoreDataResponse>();
}

/**
 * @summary Queries the entity and relationship data in a specified workspace, and returns the entity data within a specific time range.
 *
 * @param request GetEntityStoreDataRequest
 * @return GetEntityStoreDataResponse
 */
GetEntityStoreDataResponse Client::getEntityStoreData(const string &workspace, const GetEntityStoreDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  GetEntityStoreDataHeaders headers = GetEntityStoreDataHeaders();
  return getEntityStoreDataWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Retrieves an upgrade policy.
 *
 * @param request GetEscalationPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEscalationPolicyResponse
 */
GetEscalationPolicyResponse Client::getEscalationPolicyWithOptions(const string &uuid, const GetEscalationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetEscalationPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/escalationPolicies/" , Darabonba::Encode::Encoder::percentEncode(uuid))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEscalationPolicyResponse>();
}

/**
 * @summary Retrieves an upgrade policy.
 *
 * @param request GetEscalationPolicyRequest
 * @return GetEscalationPolicyResponse
 */
GetEscalationPolicyResponse Client::getEscalationPolicy(const string &uuid, const GetEscalationPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getEscalationPolicyWithOptions(uuid, request, headers, runtime);
}

/**
 * @summary Queries the details of an evaluation task in a specified workspace, including the task status, evaluators, and run strategies.
 *
 * @param request GetEvaluationTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEvaluationTaskResponse
 */
GetEvaluationTaskResponse Client::getEvaluationTaskWithOptions(const string &workspace, const string &taskId, const GetEvaluationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetEvaluationTask"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluation-task/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEvaluationTaskResponse>();
}

/**
 * @summary Queries the details of an evaluation task in a specified workspace, including the task status, evaluators, and run strategies.
 *
 * @param request GetEvaluationTaskRequest
 * @return GetEvaluationTaskResponse
 */
GetEvaluationTaskResponse Client::getEvaluationTask(const string &workspace, const string &taskId, const GetEvaluationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getEvaluationTaskWithOptions(workspace, taskId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of an incident.
 *
 * @description Retrieves the details of a specified incident.
 *
 * @param request GetIncidentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIncidentResponse
 */
GetIncidentResponse Client::getIncidentWithOptions(const string &uuid, const GetIncidentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIncident"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/incident/" , Darabonba::Encode::Encoder::percentEncode(uuid) , "/get")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIncidentResponse>();
}

/**
 * @summary Retrieves the details of an incident.
 *
 * @description Retrieves the details of a specified incident.
 *
 * @param request GetIncidentRequest
 * @return GetIncidentResponse
 */
GetIncidentResponse Client::getIncident(const string &uuid, const GetIncidentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getIncidentWithOptions(uuid, request, headers, runtime);
}

/**
 * @summary Queries access center policy information.
 *
 * @param request GetIntegrationPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIntegrationPolicyResponse
 */
GetIntegrationPolicyResponse Client::getIntegrationPolicyWithOptions(const string &policyId, const GetIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIntegrationPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies/" , Darabonba::Encode::Encoder::percentEncode(policyId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIntegrationPolicyResponse>();
}

/**
 * @summary Queries access center policy information.
 *
 * @param request GetIntegrationPolicyRequest
 * @return GetIntegrationPolicyResponse
 */
GetIntegrationPolicyResponse Client::getIntegrationPolicy(const string &policyId, const GetIntegrationPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getIntegrationPolicyWithOptions(policyId, request, headers, runtime);
}

/**
 * @summary Queries the integration center version associated with a container cluster.
 *
 * @description Retrieves the integration based on the specified ID.
 *
 * @param request GetIntegrationVersionForCSRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIntegrationVersionForCSResponse
 */
GetIntegrationVersionForCSResponse Client::getIntegrationVersionForCSWithOptions(const GetIntegrationVersionForCSRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["clusterId"] = request.getClusterId();
  }

  if (!!request.hasClusterType()) {
    query["clusterType"] = request.getClusterType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIntegrationVersionForCS"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-version/cs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIntegrationVersionForCSResponse>();
}

/**
 * @summary Queries the integration center version associated with a container cluster.
 *
 * @description Retrieves the integration based on the specified ID.
 *
 * @param request GetIntegrationVersionForCSRequest
 * @return GetIntegrationVersionForCSResponse
 */
GetIntegrationVersionForCSResponse Client::getIntegrationVersionForCS(const GetIntegrationVersionForCSRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getIntegrationVersionForCSWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the details of a collection credential in a specified workspace, including the plaintext credential.
 *
 * @description The credential name is case-sensitive. If the credential does not exist or has been deleted, the API returns `NotFound.LicenseKey`.
 * **The `licenseKey` in the response is the plaintext credential.** Keep it secure and avoid exposing it in logs, screenshots, and tickets. To view only the credential name and default status, call `ListLicenseKeys`.
 *
 * @param request GetLicenseKeyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLicenseKeyResponse
 */
GetLicenseKeyResponse Client::getLicenseKeyWithOptions(const string &workspace, const string &keyName, const GetLicenseKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLicenseKey"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/licensekeys/" , Darabonba::Encode::Encoder::percentEncode(keyName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLicenseKeyResponse>();
}

/**
 * @summary Queries the details of a collection credential in a specified workspace, including the plaintext credential.
 *
 * @description The credential name is case-sensitive. If the credential does not exist or has been deleted, the API returns `NotFound.LicenseKey`.
 * **The `licenseKey` in the response is the plaintext credential.** Keep it secure and avoid exposing it in logs, screenshots, and tickets. To view only the credential name and default status, call `ListLicenseKeys`.
 *
 * @param request GetLicenseKeyRequest
 * @return GetLicenseKeyResponse
 */
GetLicenseKeyResponse Client::getLicenseKey(const string &workspace, const string &keyName, const GetLicenseKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getLicenseKeyWithOptions(workspace, keyName, request, headers, runtime);
}

/**
 * @summary Retrieves a silence policy.
 *
 * @description Queries the detailed configuration of a specified silence policy, including the policy name, description, enabled status, filter conditions, effective period configuration, creation time, and update time. The current query result does not return workspaceFilterSetting. If the specified silence policy does not exist, ResourceNotFound is returned.
 *
 * @param request GetMaintainWindowRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMaintainWindowResponse
 */
GetMaintainWindowResponse Client::getMaintainWindowWithOptions(const string &maintainWindowId, const GetMaintainWindowRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMaintainWindow"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/maintainWindows/" , Darabonba::Encode::Encoder::percentEncode(maintainWindowId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMaintainWindowResponse>();
}

/**
 * @summary Retrieves a silence policy.
 *
 * @description Queries the detailed configuration of a specified silence policy, including the policy name, description, enabled status, filter conditions, effective period configuration, creation time, and update time. The current query result does not return workspaceFilterSetting. If the specified silence policy does not exist, ResourceNotFound is returned.
 *
 * @param request GetMaintainWindowRequest
 * @return GetMaintainWindowResponse
 */
GetMaintainWindowResponse Client::getMaintainWindow(const string &maintainWindowId, const GetMaintainWindowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMaintainWindowWithOptions(maintainWindowId, request, headers, runtime);
}

/**
 * @summary Queries the status, current revision, effective version, private endpoint, and self-monitoring delivery results of a specified managed Collector, and optionally retrieves the effective native YAML configuration.
 *
 * @description Queries the status, current revision, effective version, private endpoint, and self-monitoring delivery results of a specified managed Collector, and optionally retrieves the effective native YAML configuration.
 *
 * @param request GetManagedCollectorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetManagedCollectorResponse
 */
GetManagedCollectorResponse Client::getManagedCollectorWithOptions(const string &workspace, const string &collectorId, const GetManagedCollectorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIncludeConfig()) {
    query["includeConfig"] = request.getIncludeConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetManagedCollector"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/managedcollector/" , Darabonba::Encode::Encoder::percentEncode(collectorId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetManagedCollectorResponse>();
}

/**
 * @summary Queries the status, current revision, effective version, private endpoint, and self-monitoring delivery results of a specified managed Collector, and optionally retrieves the effective native YAML configuration.
 *
 * @description Queries the status, current revision, effective version, private endpoint, and self-monitoring delivery results of a specified managed Collector, and optionally retrieves the effective native YAML configuration.
 *
 * @param request GetManagedCollectorRequest
 * @return GetManagedCollectorResponse
 */
GetManagedCollectorResponse Client::getManagedCollector(const string &workspace, const string &collectorId, const GetManagedCollectorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getManagedCollectorWithOptions(workspace, collectorId, request, headers, runtime);
}

/**
 * @summary Retrieves all memories.
 *
 * @param request GetMemoriesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMemoriesResponse
 */
GetMemoriesResponse Client::getMemoriesWithOptions(const string &workspace, const string &memoryStoreName, const GetMemoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["agentId"] = request.getAgentId();
  }

  if (!!request.hasAppId()) {
    body["appId"] = request.getAppId();
  }

  if (!!request.hasFilters()) {
    body["filters"] = request.getFilters();
  }

  if (!!request.hasPage()) {
    body["page"] = request.getPage();
  }

  if (!!request.hasPageSize()) {
    body["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRunId()) {
    body["runId"] = request.getRunId();
  }

  if (!!request.hasUserId()) {
    body["userId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetMemories"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/memorystore/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory/query")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMemoriesResponse>();
}

/**
 * @summary Retrieves all memories.
 *
 * @param request GetMemoriesRequest
 * @return GetMemoriesResponse
 */
GetMemoriesResponse Client::getMemories(const string &workspace, const string &memoryStoreName, const GetMemoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMemoriesWithOptions(workspace, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Retrieves a single memory.
 *
 * @param request GetMemoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMemoryResponse
 */
GetMemoryResponse Client::getMemoryWithOptions(const string &workspace, const string &memoryStoreName, const string &memoryId, const GetMemoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMemory"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/memorystore/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory/" , Darabonba::Encode::Encoder::percentEncode(memoryId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMemoryResponse>();
}

/**
 * @summary Retrieves a single memory.
 *
 * @param request GetMemoryRequest
 * @return GetMemoryResponse
 */
GetMemoryResponse Client::getMemory(const string &workspace, const string &memoryStoreName, const string &memoryId, const GetMemoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMemoryWithOptions(workspace, memoryStoreName, memoryId, request, headers, runtime);
}

/**
 * @summary Retrieves the memory history.
 *
 * @param request GetMemoryHistoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMemoryHistoryResponse
 */
GetMemoryHistoryResponse Client::getMemoryHistoryWithOptions(const string &workspace, const string &memoryStoreName, const string &memoryId, const GetMemoryHistoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMemoryHistory"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/memorystore/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory/" , Darabonba::Encode::Encoder::percentEncode(memoryId) , "/history")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMemoryHistoryResponse>();
}

/**
 * @summary Retrieves the memory history.
 *
 * @param request GetMemoryHistoryRequest
 * @return GetMemoryHistoryResponse
 */
GetMemoryHistoryResponse Client::getMemoryHistory(const string &workspace, const string &memoryStoreName, const string &memoryId, const GetMemoryHistoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMemoryHistoryWithOptions(workspace, memoryStoreName, memoryId, request, headers, runtime);
}

/**
 * @summary Queries memory stores.
 *
 * @description Typically used in conjunction with the QueryMetricMeta operation to query metrics and the QueryMetricList or QueryMetricLast operation to query monitoring data.
 * ## Request type 
 * POST|GET
 *
 * @param request GetMemoryStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMemoryStoreResponse
 */
GetMemoryStoreResponse Client::getMemoryStoreWithOptions(const string &workspace, const string &memoryStoreName, const GetMemoryStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMemoryStore"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/memorystore/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMemoryStoreResponse>();
}

/**
 * @summary Queries memory stores.
 *
 * @description Typically used in conjunction with the QueryMetricMeta operation to query metrics and the QueryMetricList or QueryMetricLast operation to query monitoring data.
 * ## Request type 
 * POST|GET
 *
 * @param request GetMemoryStoreRequest
 * @return GetMemoryStoreResponse
 */
GetMemoryStoreResponse Client::getMemoryStore(const string &workspace, const string &memoryStoreName, const GetMemoryStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMemoryStoreWithOptions(workspace, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Queries the details of a long-term mission by name, including the associated digital workers, scheduling blueprints, runtime configurations, and notification configurations.
 *
 * @param request GetMissionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMissionResponse
 */
GetMissionResponse Client::getMissionWithOptions(const string &name, const GetMissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMission"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/mission/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMissionResponse>();
}

/**
 * @summary Queries the details of a long-term mission by name, including the associated digital workers, scheduling blueprints, runtime configurations, and notification configurations.
 *
 * @param request GetMissionRequest
 * @return GetMissionResponse
 */
GetMissionResponse Client::getMission(const string &name, const GetMissionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMissionWithOptions(name, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a notification policy.
 *
 * @description Queries a specified notification policy by using the workspace ID and UUID. If the UUID does not exist, a ResourceNotFound error is returned.
 *
 * @param request GetNotifyPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetNotifyPolicyResponse
 */
GetNotifyPolicyResponse Client::getNotifyPolicyWithOptions(const GetNotifyPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUuid()) {
    query["uuid"] = request.getUuid();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetNotifyPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/eventbase/notify-policy")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetNotifyPolicyResponse>();
}

/**
 * @summary Retrieves the details of a notification policy.
 *
 * @description Queries a specified notification policy by using the workspace ID and UUID. If the UUID does not exist, a ResourceNotFound error is returned.
 *
 * @param request GetNotifyPolicyRequest
 * @return GetNotifyPolicyResponse
 */
GetNotifyPolicyResponse Client::getNotifyPolicy(const GetNotifyPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getNotifyPolicyWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a notification policy.
 *
 * @param request GetNotifyStrategyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetNotifyStrategyResponse
 */
GetNotifyStrategyResponse Client::getNotifyStrategyWithOptions(const string &notifyStrategyId, const GetNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetNotifyStrategy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/notifyStrategies/" , Darabonba::Encode::Encoder::percentEncode(notifyStrategyId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetNotifyStrategyResponse>();
}

/**
 * @summary Retrieves a notification policy.
 *
 * @param request GetNotifyStrategyRequest
 * @return GetNotifyStrategyResponse
 */
GetNotifyStrategyResponse Client::getNotifyStrategy(const string &notifyStrategyId, const GetNotifyStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getNotifyStrategyWithOptions(notifyStrategyId, request, headers, runtime);
}

/**
 * @summary Retrieves the on-call schedule.
 *
 * @description Creates an on-call schedule.
 *
 * @param request GetOncallScheduleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOncallScheduleResponse
 */
GetOncallScheduleResponse Client::getOncallScheduleWithOptions(const string &oncallScheduleId, const GetOncallScheduleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOncallSchedule"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/oncallSchedule/" , Darabonba::Encode::Encoder::percentEncode(oncallScheduleId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOncallScheduleResponse>();
}

/**
 * @summary Retrieves the on-call schedule.
 *
 * @description Creates an on-call schedule.
 *
 * @param request GetOncallScheduleRequest
 * @return GetOncallScheduleResponse
 */
GetOncallScheduleResponse Client::getOncallSchedule(const string &oncallScheduleId, const GetOncallScheduleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getOncallScheduleWithOptions(oncallScheduleId, request, headers, runtime);
}

/**
 * @summary Queries pipelines.
 *
 * @param request GetPipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPipelineResponse
 */
GetPipelineResponse Client::getPipelineWithOptions(const string &workspace, const string &pipelineName, const GetPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPipeline"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/pipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPipelineResponse>();
}

/**
 * @summary Queries pipelines.
 *
 * @param request GetPipelineRequest
 * @return GetPipelineResponse
 */
GetPipelineResponse Client::getPipeline(const string &workspace, const string &pipelineName, const GetPipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPipelineWithOptions(workspace, pipelineName, request, headers, runtime);
}

/**
 * @summary Queries the details of a specified Prometheus instance.
 *
 * @description Retrieves the details of a Prometheus instance.
 *
 * @param request GetPrometheusInstanceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPrometheusInstanceResponse
 */
GetPrometheusInstanceResponse Client::getPrometheusInstanceWithOptions(const string &prometheusInstanceId, const GetPrometheusInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliyunLang()) {
    query["aliyunLang"] = request.getAliyunLang();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPrometheusInstance"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-instances/" , Darabonba::Encode::Encoder::percentEncode(prometheusInstanceId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPrometheusInstanceResponse>();
}

/**
 * @summary Queries the details of a specified Prometheus instance.
 *
 * @description Retrieves the details of a Prometheus instance.
 *
 * @param request GetPrometheusInstanceRequest
 * @return GetPrometheusInstanceResponse
 */
GetPrometheusInstanceResponse Client::getPrometheusInstance(const string &prometheusInstanceId, const GetPrometheusInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPrometheusInstanceWithOptions(prometheusInstanceId, request, headers, runtime);
}

/**
 * @summary Queries the Prometheus user configurations.
 *
 * @param request GetPrometheusUserSettingRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPrometheusUserSettingResponse
 */
GetPrometheusUserSettingResponse Client::getPrometheusUserSettingWithOptions(const GetPrometheusUserSettingRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliyunLang()) {
    query["aliyunLang"] = request.getAliyunLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPrometheusUserSetting"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-user-setting")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPrometheusUserSettingResponse>();
}

/**
 * @summary Queries the Prometheus user configurations.
 *
 * @param request GetPrometheusUserSettingRequest
 * @return GetPrometheusUserSettingResponse
 */
GetPrometheusUserSettingResponse Client::getPrometheusUserSetting(const GetPrometheusUserSettingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPrometheusUserSettingWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the details of a specified Prometheus view instance.
 *
 * @description Queries a specified Prometheus view instance.
 *
 * @param request GetPrometheusViewRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPrometheusViewResponse
 */
GetPrometheusViewResponse Client::getPrometheusViewWithOptions(const string &prometheusViewId, const GetPrometheusViewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliyunLang()) {
    query["aliyunLang"] = request.getAliyunLang();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPrometheusView"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-views/" , Darabonba::Encode::Encoder::percentEncode(prometheusViewId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPrometheusViewResponse>();
}

/**
 * @summary Queries the details of a specified Prometheus view instance.
 *
 * @description Queries a specified Prometheus view instance.
 *
 * @param request GetPrometheusViewRequest
 * @return GetPrometheusViewResponse
 */
GetPrometheusViewResponse Client::getPrometheusView(const string &prometheusViewId, const GetPrometheusViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPrometheusViewWithOptions(prometheusViewId, request, headers, runtime);
}

/**
 * @summary Retrieves the signature parameters required for uploading RUM symbol files.
 *
 * @param request GetRumSymbolFileParamsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRumSymbolFileParamsResponse
 */
GetRumSymbolFileParamsResponse Client::getRumSymbolFileParamsWithOptions(const GetRumSymbolFileParamsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDebugId()) {
    body["debugId"] = request.getDebugId();
  }

  if (!!request.hasFileKind()) {
    body["fileKind"] = request.getFileKind();
  }

  if (!!request.hasFileName()) {
    body["fileName"] = request.getFileName();
  }

  if (!!request.hasServiceId()) {
    body["serviceId"] = request.getServiceId();
  }

  if (!!request.hasVersion()) {
    body["version"] = request.getVersion();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetRumSymbolFileParams"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/rum/symbolFile/upload/policies")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRumSymbolFileParamsResponse>();
}

/**
 * @summary Retrieves the signature parameters required for uploading RUM symbol files.
 *
 * @param request GetRumSymbolFileParamsRequest
 * @return GetRumSymbolFileParamsResponse
 */
GetRumSymbolFileParamsResponse Client::getRumSymbolFileParams(const GetRumSymbolFileParamsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getRumSymbolFileParamsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the symbol files uploaded by Real User Monitoring (RUM) users, and supports filtering by platform, file type, version, and keywords.
 *
 * @param request GetRumSymbolFilesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRumSymbolFilesResponse
 */
GetRumSymbolFilesResponse Client::getRumSymbolFilesWithOptions(const GetRumSymbolFilesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasArtifactType()) {
    body["artifactType"] = request.getArtifactType();
  }

  if (!!request.hasKeywords()) {
    body["keywords"] = request.getKeywords();
  }

  if (!!request.hasNextToken()) {
    body["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPageSize()) {
    body["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPlatform()) {
    body["platform"] = request.getPlatform();
  }

  if (!!request.hasServiceId()) {
    body["serviceId"] = request.getServiceId();
  }

  if (!!request.hasVersion()) {
    body["version"] = request.getVersion();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetRumSymbolFiles"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/rum/symbolFiles/query")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRumSymbolFilesResponse>();
}

/**
 * @summary Queries the symbol files uploaded by Real User Monitoring (RUM) users, and supports filtering by platform, file type, version, and keywords.
 *
 * @param request GetRumSymbolFilesRequest
 * @return GetRumSymbolFilesResponse
 */
GetRumSymbolFilesResponse Client::getRumSymbolFiles(const GetRumSymbolFilesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getRumSymbolFilesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the symbolicated stack trace for Real User Monitoring (RUM).
 *
 * @param request GetRumSymbolicStackRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRumSymbolicStackResponse
 */
GetRumSymbolicStackResponse Client::getRumSymbolicStackWithOptions(const GetRumSymbolicStackRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFileInfo()) {
    body["fileInfo"] = request.getFileInfo();
  }

  if (!!request.hasImages()) {
    body["images"] = request.getImages();
  }

  if (!!request.hasPid()) {
    body["pid"] = request.getPid();
  }

  if (!!request.hasServiceId()) {
    body["serviceId"] = request.getServiceId();
  }

  if (!!request.hasStack()) {
    body["stack"] = request.getStack();
  }

  if (!!request.hasStackType()) {
    body["stackType"] = request.getStackType();
  }

  if (!!request.hasThreadId()) {
    body["threadId"] = request.getThreadId();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetRumSymbolicStack"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/rum/symbolic")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRumSymbolicStackResponse>();
}

/**
 * @summary Retrieves the symbolicated stack trace for Real User Monitoring (RUM).
 *
 * @param request GetRumSymbolicStackRequest
 * @return GetRumSymbolicStackResponse
 */
GetRumSymbolicStackResponse Client::getRumSymbolicStack(const GetRumSymbolicStackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getRumSymbolicStackWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the application observability service.
 *
 * @param request GetServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetServiceResponse
 */
GetServiceResponse Client::getServiceWithOptions(const string &workspace, const string &serviceId, const GetServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetService"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/service/" , Darabonba::Encode::Encoder::percentEncode(serviceId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetServiceResponse>();
}

/**
 * @summary Queries the application observability service.
 *
 * @param request GetServiceRequest
 * @return GetServiceResponse
 */
GetServiceResponse Client::getService(const string &workspace, const string &serviceId, const GetServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getServiceWithOptions(workspace, serviceId, request, headers, runtime);
}

/**
 * @summary Queries the application monitoring dictionary in a specified workspace and returns the text corresponding to exception, SQL, or API codes by application.
 *
 * @param request GetServiceDictionaryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetServiceDictionaryResponse
 */
GetServiceDictionaryResponse Client::getServiceDictionaryWithOptions(const string &workspace, const string &type, const GetServiceDictionaryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMetaKeys()) {
    body["metaKeys"] = request.getMetaKeys();
  }

  if (!!request.hasMetaType()) {
    body["metaType"] = request.getMetaType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetServiceDictionary"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/service-dictionary/" , Darabonba::Encode::Encoder::percentEncode(type))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetServiceDictionaryResponse>();
}

/**
 * @summary Queries the application monitoring dictionary in a specified workspace and returns the text corresponding to exception, SQL, or API codes by application.
 *
 * @param request GetServiceDictionaryRequest
 * @return GetServiceDictionaryResponse
 */
GetServiceDictionaryResponse Client::getServiceDictionary(const string &workspace, const string &type, const GetServiceDictionaryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getServiceDictionaryWithOptions(workspace, type, request, headers, runtime);
}

/**
 * @summary Retrieves the application observability instance.
 *
 * @param request GetServiceObservabilityRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetServiceObservabilityResponse
 */
GetServiceObservabilityResponse Client::getServiceObservabilityWithOptions(const string &workspace, const string &type, const GetServiceObservabilityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetServiceObservability"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/service-observability/" , Darabonba::Encode::Encoder::percentEncode(type))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetServiceObservabilityResponse>();
}

/**
 * @summary Retrieves the application observability instance.
 *
 * @param request GetServiceObservabilityRequest
 * @return GetServiceObservabilityResponse
 */
GetServiceObservabilityResponse Client::getServiceObservability(const string &workspace, const string &type, const GetServiceObservabilityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getServiceObservabilityWithOptions(workspace, type, request, headers, runtime);
}

/**
 * @summary Queries service association entries.
 *
 * @description Retrieves service association entries.
 *
 * @param request GetServiceRecordRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetServiceRecordResponse
 */
GetServiceRecordResponse Client::getServiceRecordWithOptions(const string &workspace, const string &serviceId, const GetServiceRecordRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRecordType()) {
    query["recordType"] = request.getRecordType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetServiceRecord"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/service/" , Darabonba::Encode::Encoder::percentEncode(serviceId) , "/record")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetServiceRecordResponse>();
}

/**
 * @summary Queries service association entries.
 *
 * @description Retrieves service association entries.
 *
 * @param request GetServiceRecordRequest
 * @return GetServiceRecordResponse
 */
GetServiceRecordResponse Client::getServiceRecord(const string &workspace, const string &serviceId, const GetServiceRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getServiceRecordWithOptions(workspace, serviceId, request, headers, runtime);
}

/**
 * @summary Queries the details of a single service task under a specified application.
 *
 * @description Queries the details of a single service task based on the task ID. The response content varies depending on the task type. For heapdump, the response returns heap dump task information. For LiveDebug, the response returns task records and fields such as taskConfig (extraInfo).
 *
 * @param request GetServiceTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetServiceTaskResponse
 */
GetServiceTaskResponse Client::getServiceTaskWithOptions(const string &workspace, const string &serviceId, const string &taskId, const GetServiceTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetServiceTask"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/serviceTask/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/" , Darabonba::Encode::Encoder::percentEncode(serviceId) , "/task/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetServiceTaskResponse>();
}

/**
 * @summary Queries the details of a single service task under a specified application.
 *
 * @description Queries the details of a single service task based on the task ID. The response content varies depending on the task type. For heapdump, the response returns heap dump task information. For LiveDebug, the response returns task records and fields such as taskConfig (extraInfo).
 *
 * @param request GetServiceTaskRequest
 * @return GetServiceTaskResponse
 */
GetServiceTaskResponse Client::getServiceTask(const string &workspace, const string &serviceId, const string &taskId, const GetServiceTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getServiceTaskWithOptions(workspace, serviceId, taskId, request, headers, runtime);
}

/**
 * @summary Queries the configuration and status of a single site monitoring task by task ID.
 *
 * @param request GetSiteMonitorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSiteMonitorResponse
 */
GetSiteMonitorResponse Client::getSiteMonitorWithOptions(const string &taskId, const GetSiteMonitorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSiteMonitor"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/sitemonitor/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSiteMonitorResponse>();
}

/**
 * @summary Queries the configuration and status of a single site monitoring task by task ID.
 *
 * @param request GetSiteMonitorRequest
 * @return GetSiteMonitorResponse
 */
GetSiteMonitorResponse Client::getSiteMonitor(const string &taskId, const GetSiteMonitorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSiteMonitorWithOptions(taskId, request, headers, runtime);
}

/**
 * @summary Retrieves a subscription.
 *
 * @param request GetSubscriptionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSubscriptionResponse
 */
GetSubscriptionResponse Client::getSubscriptionWithOptions(const string &subscriptionId, const GetSubscriptionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSubscription"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/subscriptions/" , Darabonba::Encode::Encoder::percentEncode(subscriptionId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSubscriptionResponse>();
}

/**
 * @summary Retrieves a subscription.
 *
 * @param request GetSubscriptionRequest
 * @return GetSubscriptionResponse
 */
GetSubscriptionResponse Client::getSubscription(const string &subscriptionId, const GetSubscriptionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSubscriptionWithOptions(subscriptionId, request, headers, runtime);
}

/**
 * @summary Queries the details of a specified subscription and notification policy based on the workspace and policy ID.
 *
 * @param request GetSubscriptionAndNotifyStrategyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSubscriptionAndNotifyStrategyResponse
 */
GetSubscriptionAndNotifyStrategyResponse Client::getSubscriptionAndNotifyStrategyWithOptions(const GetSubscriptionAndNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUuid()) {
    query["uuid"] = request.getUuid();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSubscriptionAndNotifyStrategy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/eventbase/strategy/subscription-and-notify/get")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSubscriptionAndNotifyStrategyResponse>();
}

/**
 * @summary Queries the details of a specified subscription and notification policy based on the workspace and policy ID.
 *
 * @param request GetSubscriptionAndNotifyStrategyRequest
 * @return GetSubscriptionAndNotifyStrategyResponse
 */
GetSubscriptionAndNotifyStrategyResponse Client::getSubscriptionAndNotifyStrategy(const GetSubscriptionAndNotifyStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSubscriptionAndNotifyStrategyWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a session.
 *
 * @description Retrieves a session.
 *
 * @param request GetThreadRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetThreadResponse
 */
GetThreadResponse Client::getThreadWithOptions(const string &name, const string &threadId, const GetThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetThread"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/thread/" , Darabonba::Encode::Encoder::percentEncode(threadId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetThreadResponse>();
}

/**
 * @summary Retrieves a session.
 *
 * @description Retrieves a session.
 *
 * @param request GetThreadRequest
 * @return GetThreadResponse
 */
GetThreadResponse Client::getThread(const string &name, const string &threadId, const GetThreadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getThreadWithOptions(name, threadId, request, headers, runtime);
}

/**
 * @summary Retrieves session data.
 *
 * @description Retrieves session data.
 *
 * @param request GetThreadDataRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetThreadDataResponse
 */
GetThreadDataResponse Client::getThreadDataWithOptions(const string &name, const string &threadId, const GetThreadDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetThreadData"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/thread/" , Darabonba::Encode::Encoder::percentEncode(threadId) , "/data")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetThreadDataResponse>();
}

/**
 * @summary Retrieves session data.
 *
 * @description Retrieves session data.
 *
 * @param request GetThreadDataRequest
 * @return GetThreadDataResponse
 */
GetThreadDataResponse Client::getThreadData(const string &name, const string &threadId, const GetThreadDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getThreadDataWithOptions(name, threadId, request, headers, runtime);
}

/**
 * @summary Retrieves Umodel configuration information.
 *
 * @description Retrieves Umodel configuration information.
 *
 * @param request GetUmodelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUmodelResponse
 */
GetUmodelResponse Client::getUmodelWithOptions(const string &workspace, const GetUmodelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetUmodel"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/umodel")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUmodelResponse>();
}

/**
 * @summary Retrieves Umodel configuration information.
 *
 * @description Retrieves Umodel configuration information.
 *
 * @param request GetUmodelRequest
 * @return GetUmodelResponse
 */
GetUmodelResponse Client::getUmodel(const string &workspace, const GetUmodelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getUmodelWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Retrieves the referenced public Umodel schema.
 *
 * @param request GetUmodelCommonSchemaRefRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUmodelCommonSchemaRefResponse
 */
GetUmodelCommonSchemaRefResponse Client::getUmodelCommonSchemaRefWithOptions(const string &workspace, const GetUmodelCommonSchemaRefRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetUmodelCommonSchemaRef"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/umodel/common-schema-ref")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUmodelCommonSchemaRefResponse>();
}

/**
 * @summary Retrieves the referenced public Umodel schema.
 *
 * @param request GetUmodelCommonSchemaRefRequest
 * @return GetUmodelCommonSchemaRefResponse
 */
GetUmodelCommonSchemaRefResponse Client::getUmodelCommonSchemaRef(const string &workspace, const GetUmodelCommonSchemaRefRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getUmodelCommonSchemaRefWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Retrieves graph data associated with a Umodel.
 *
 * @description This operation retrieves the graph data associated with a Umodel.
 *
 * @param request GetUmodelDataRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUmodelDataResponse
 */
GetUmodelDataResponse Client::getUmodelDataWithOptions(const string &workspace, const GetUmodelDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMethod()) {
    query["method"] = request.getMethod();
  }

  json body = {};
  if (!!request.hasContent()) {
    body["content"] = request.getContent();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetUmodelData"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/umodel/graph")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUmodelDataResponse>();
}

/**
 * @summary Retrieves graph data associated with a Umodel.
 *
 * @description This operation retrieves the graph data associated with a Umodel.
 *
 * @param request GetUmodelDataRequest
 * @return GetUmodelDataResponse
 */
GetUmodelDataResponse Client::getUmodelData(const string &workspace, const GetUmodelDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getUmodelDataWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Retrieves a workspace.
 *
 * @param request GetWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetWorkspaceResponse
 */
GetWorkspaceResponse Client::getWorkspaceWithOptions(const string &workspaceName, const GetWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetWorkspace"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetWorkspaceResponse>();
}

/**
 * @summary Retrieves a workspace.
 *
 * @param request GetWorkspaceRequest
 * @return GetWorkspaceResponse
 */
GetWorkspaceResponse Client::getWorkspace(const string &workspaceName, const GetWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getWorkspaceWithOptions(workspaceName, request, headers, runtime);
}

/**
 * @summary Imports alert rules in JSON or PrometheusRule YAML format in batches into a CloudMonitor 2.0 workspace and returns the import statistics and processing results for each rule.
 *
 * @param request ImportAlertRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ImportAlertRulesResponse
 */
ImportAlertRulesResponse Client::importAlertRulesWithOptions(const ImportAlertRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFormat()) {
    query["format"] = request.getFormat();
  }

  if (!!request.hasImportMode()) {
    query["importMode"] = request.getImportMode();
  }

  if (!!request.hasRuleConfig()) {
    query["ruleConfig"] = request.getRuleConfig();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  json body = {};
  if (!!request.hasBody()) {
    body["body"] = request.getBody();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ImportAlertRules"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRules/action/import")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ImportAlertRulesResponse>();
}

/**
 * @summary Imports alert rules in JSON or PrometheusRule YAML format in batches into a CloudMonitor 2.0 workspace and returns the import statistics and processing results for each rule.
 *
 * @param request ImportAlertRulesRequest
 * @return ImportAlertRulesResponse
 */
ImportAlertRulesResponse Client::importAlertRules(const ImportAlertRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return importAlertRulesWithOptions(request, headers, runtime);
}

/**
 * @summary Initializes alert resources for a CloudMonitor workspace.
 *
 * @param request InitCmsAlertResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InitCmsAlertResourcesResponse
 */
InitCmsAlertResourcesResponse Client::initCmsAlertResourcesWithOptions(const InitCmsAlertResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "InitCmsAlertResources"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/cms/alert/init")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InitCmsAlertResourcesResponse>();
}

/**
 * @summary Initializes alert resources for a CloudMonitor workspace.
 *
 * @param request InitCmsAlertResourcesRequest
 * @return InitCmsAlertResourcesResponse
 */
InitCmsAlertResourcesResponse Client::initCmsAlertResources(const InitCmsAlertResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return initCmsAlertResourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Initializes the synthetic monitoring resources in a workspace.
 *
 * @param request InitializeSyntheticsResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InitializeSyntheticsResourcesResponse
 */
InitializeSyntheticsResourcesResponse Client::initializeSyntheticsResourcesWithOptions(const InitializeSyntheticsResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  if (!!request.hasWorkspaceRegion()) {
    query["workspaceRegion"] = request.getWorkspaceRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "InitializeSyntheticsResources"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/synthetics/initialization")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InitializeSyntheticsResourcesResponse>();
}

/**
 * @summary Initializes the synthetic monitoring resources in a workspace.
 *
 * @param request InitializeSyntheticsResourcesRequest
 * @return InitializeSyntheticsResourcesResponse
 */
InitializeSyntheticsResourcesResponse Client::initializeSyntheticsResources(const InitializeSyntheticsResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return initializeSyntheticsResourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Lists the releases of an add-on.
 *
 * @description Queries the list of integration configurations.
 *
 * @param request ListAddonReleasesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAddonReleasesResponse
 */
ListAddonReleasesResponse Client::listAddonReleasesWithOptions(const string &policyId, const ListAddonReleasesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddonName()) {
    query["addonName"] = request.getAddonName();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasParentAddonReleaseId()) {
    query["parentAddonReleaseId"] = request.getParentAddonReleaseId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAddonReleases"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies/" , Darabonba::Encode::Encoder::percentEncode(policyId) , "/addon-releases")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAddonReleasesResponse>();
}

/**
 * @summary Lists the releases of an add-on.
 *
 * @description Queries the list of integration configurations.
 *
 * @param request ListAddonReleasesRequest
 * @return ListAddonReleasesResponse
 */
ListAddonReleasesResponse Client::listAddonReleases(const string &policyId, const ListAddonReleasesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAddonReleasesWithOptions(policyId, request, headers, runtime);
}

/**
 * @summary Queries the grouped product list in the new Integration Center.
 *
 * @description Creates a site monitoring task.
 *
 * @param request ListAddonsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAddonsResponse
 */
ListAddonsResponse Client::listAddonsWithOptions(const ListAddonsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliyunLang()) {
    query["aliyunLang"] = request.getAliyunLang();
  }

  if (!!request.hasApiVersion()) {
    query["apiVersion"] = request.getApiVersion();
  }

  if (!!request.hasCategory()) {
    query["category"] = request.getCategory();
  }

  if (!!request.hasRegexp()) {
    query["regexp"] = request.getRegexp();
  }

  if (!!request.hasSearch()) {
    query["search"] = request.getSearch();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAddons"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/addons")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAddonsResponse>();
}

/**
 * @summary Queries the grouped product list in the new Integration Center.
 *
 * @description Creates a site monitoring task.
 *
 * @param request ListAddonsRequest
 * @return ListAddonsResponse
 */
ListAddonsResponse Client::listAddons(const ListAddonsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAddonsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of aggregation task groups.
 *
 * @param tmpReq ListAggTaskGroupsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAggTaskGroupsResponse
 */
ListAggTaskGroupsResponse Client::listAggTaskGroupsWithOptions(const string &instanceId, const ListAggTaskGroupsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListAggTaskGroupsShrinkRequest request = ListAggTaskGroupsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "tags", "json"));
  }

  json query = {};
  if (!!request.hasFilterAggTaskGroupIds()) {
    query["filterAggTaskGroupIds"] = request.getFilterAggTaskGroupIds();
  }

  if (!!request.hasFilterAggTaskGroupNames()) {
    query["filterAggTaskGroupNames"] = request.getFilterAggTaskGroupNames();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasQuery()) {
    query["query"] = request.getQuery();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasTagsShrink()) {
    query["tags"] = request.getTagsShrink();
  }

  if (!!request.hasTargetPrometheusId()) {
    query["targetPrometheusId"] = request.getTargetPrometheusId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAggTaskGroups"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-instances/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/agg-task-groups")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAggTaskGroupsResponse>();
}

/**
 * @summary Queries the list of aggregation task groups.
 *
 * @param request ListAggTaskGroupsRequest
 * @return ListAggTaskGroupsResponse
 */
ListAggTaskGroupsResponse Client::listAggTaskGroups(const string &instanceId, const ListAggTaskGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAggTaskGroupsWithOptions(instanceId, request, headers, runtime);
}

/**
 * @summary Performs a paging query for available AI agent registration records for selection when you subscribe to events.
 *
 * @param request ListAiAgentRegistrationsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAiAgentRegistrationsResponse
 */
ListAiAgentRegistrationsResponse Client::listAiAgentRegistrationsWithOptions(const ListAiAgentRegistrationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAiAgentRegistrations"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/eventbase/agent/list")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAiAgentRegistrationsResponse>();
}

/**
 * @summary Performs a paging query for available AI agent registration records for selection when you subscribe to events.
 *
 * @param request ListAiAgentRegistrationsRequest
 * @return ListAiAgentRegistrationsResponse
 */
ListAiAgentRegistrationsResponse Client::listAiAgentRegistrations(const ListAiAgentRegistrationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAiAgentRegistrationsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries alert action integrations.
 *
 * @param tmpReq ListAlertActionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertActionsResponse
 */
ListAlertActionsResponse Client::listAlertActionsWithOptions(const ListAlertActionsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListAlertActionsShrinkRequest request = ListAlertActionsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAlertActionIds()) {
    request.setAlertActionIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAlertActionIds(), "alertActionIds", "json"));
  }

  json query = {};
  if (!!request.hasAlertActionIdsShrink()) {
    query["alertActionIds"] = request.getAlertActionIdsShrink();
  }

  if (!!request.hasAlertActionName()) {
    query["alertActionName"] = request.getAlertActionName();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAlertActions"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertActions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertActionsResponse>();
}

/**
 * @summary Queries alert action integrations.
 *
 * @param request ListAlertActionsRequest
 * @return ListAlertActionsResponse
 */
ListAlertActionsResponse Client::listAlertActions(const ListAlertActionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAlertActionsWithOptions(request, headers, runtime);
}

/**
 * @summary Lists integrations.
 *
 * @description Queries a list of integrations.
 *
 * @param request ListAlertEventIntegrationPoliciesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertEventIntegrationPoliciesResponse
 */
ListAlertEventIntegrationPoliciesResponse Client::listAlertEventIntegrationPoliciesWithOptions(const ListAlertEventIntegrationPoliciesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlertEventIntegrationPolicyId()) {
    query["alertEventIntegrationPolicyId"] = request.getAlertEventIntegrationPolicyId();
  }

  if (!!request.hasAlertEventIntegrationPolicyName()) {
    query["alertEventIntegrationPolicyName"] = request.getAlertEventIntegrationPolicyName();
  }

  if (!!request.hasDirection()) {
    query["direction"] = request.getDirection();
  }

  if (!!request.hasEnable()) {
    query["enable"] = request.getEnable();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderBy()) {
    query["orderBy"] = request.getOrderBy();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAlertEventIntegrationPolicies"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertEventIntegrationPolicies")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertEventIntegrationPoliciesResponse>();
}

/**
 * @summary Lists integrations.
 *
 * @description Queries a list of integrations.
 *
 * @param request ListAlertEventIntegrationPoliciesRequest
 * @return ListAlertEventIntegrationPoliciesResponse
 */
ListAlertEventIntegrationPoliciesResponse Client::listAlertEventIntegrationPolicies(const ListAlertEventIntegrationPoliciesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAlertEventIntegrationPoliciesWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paged query by paging to retrieve the monitoring alert history records in CloudMonitor 2.0.
 *
 * @description Performs a paged query by paging to retrieve the monitoring alert history records in CloudMonitor 2.0. You can filter the records by multiple dimensions such as alert rule, alert status, alert level, alert object, workspace, time range, label, notification recipient, observed object type, and data source type. You can also use the structured filter parameter to implement more flexible combined queries.
 *
 * @param tmpReq ListAlertHistoriesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertHistoriesResponse
 */
ListAlertHistoriesResponse Client::listAlertHistoriesWithOptions(const ListAlertHistoriesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListAlertHistoriesShrinkRequest request = ListAlertHistoriesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLabelFilter()) {
    request.setLabelFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabelFilter(), "labelFilter", "json"));
  }

  if (!!tmpReq.hasNotificationFilter()) {
    request.setNotificationFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getNotificationFilter(), "notificationFilter", "json"));
  }

  json query = {};
  if (!!request.hasAlertHistoryId()) {
    query["alertHistoryId"] = request.getAlertHistoryId();
  }

  if (!!request.hasAlertRuleId()) {
    query["alertRuleId"] = request.getAlertRuleId();
  }

  if (!!request.hasBizSource()) {
    query["bizSource"] = request.getBizSource();
  }

  if (!!request.hasCmsNamespace()) {
    query["cmsNamespace"] = request.getCmsNamespace();
  }

  if (!!request.hasCmsProductCategory()) {
    query["cmsProductCategory"] = request.getCmsProductCategory();
  }

  if (!!request.hasDisplayNameKeyWord()) {
    query["displayNameKeyWord"] = request.getDisplayNameKeyWord();
  }

  if (!!request.hasInstanceKey()) {
    query["instanceKey"] = request.getInstanceKey();
  }

  if (!!request.hasLabelFilterShrink()) {
    query["labelFilter"] = request.getLabelFilterShrink();
  }

  if (!!request.hasLatestLevel()) {
    query["latestLevel"] = request.getLatestLevel();
  }

  if (!!request.hasMaxLevel()) {
    query["maxLevel"] = request.getMaxLevel();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasMigrationStatus()) {
    query["migrationStatus"] = request.getMigrationStatus();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasNotificationFilterShrink()) {
    query["notificationFilter"] = request.getNotificationFilterShrink();
  }

  if (!!request.hasObserveRelationType()) {
    query["observeRelationType"] = request.getObserveRelationType();
  }

  if (!!request.hasObserveResourceDomain()) {
    query["observeResourceDomain"] = request.getObserveResourceDomain();
  }

  if (!!request.hasObserveResourceGlobalScope()) {
    query["observeResourceGlobalScope"] = request.getObserveResourceGlobalScope();
  }

  if (!!request.hasObserveResourceInstanceId()) {
    query["observeResourceInstanceId"] = request.getObserveResourceInstanceId();
  }

  if (!!request.hasObserveResourceType()) {
    query["observeResourceType"] = request.getObserveResourceType();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPartitionKey()) {
    query["partitionKey"] = request.getPartitionKey();
  }

  if (!!request.hasStartTimeFrom()) {
    query["startTimeFrom"] = request.getStartTimeFrom();
  }

  if (!!request.hasStartTimeTo()) {
    query["startTimeTo"] = request.getStartTimeTo();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAlertHistories"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertHistories")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertHistoriesResponse>();
}

/**
 * @summary Performs a paged query by paging to retrieve the monitoring alert history records in CloudMonitor 2.0.
 *
 * @description Performs a paged query by paging to retrieve the monitoring alert history records in CloudMonitor 2.0. You can filter the records by multiple dimensions such as alert rule, alert status, alert level, alert object, workspace, time range, label, notification recipient, observed object type, and data source type. You can also use the structured filter parameter to implement more flexible combined queries.
 *
 * @param request ListAlertHistoriesRequest
 * @return ListAlertHistoriesResponse
 */
ListAlertHistoriesResponse Client::listAlertHistories(const ListAlertHistoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAlertHistoriesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the alert metric groups in CloudMonitor 2.0.
 *
 * @param request ListAlertMetricGroupsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertMetricGroupsResponse
 */
ListAlertMetricGroupsResponse Client::listAlertMetricGroupsWithOptions(const ListAlertMetricGroupsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlertMetricGroupId()) {
    query["alertMetricGroupId"] = request.getAlertMetricGroupId();
  }

  if (!!request.hasAlertMetricGroupIdPrefix()) {
    query["alertMetricGroupIdPrefix"] = request.getAlertMetricGroupIdPrefix();
  }

  if (!!request.hasDatasourceType()) {
    query["datasourceType"] = request.getDatasourceType();
  }

  if (!!request.hasIncludeDetails()) {
    query["includeDetails"] = request.getIncludeDetails();
  }

  if (!!request.hasLang()) {
    query["lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAlertMetricGroups"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertMetricGroups")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertMetricGroupsResponse>();
}

/**
 * @summary Queries the alert metric groups in CloudMonitor 2.0.
 *
 * @param request ListAlertMetricGroupsRequest
 * @return ListAlertMetricGroupsResponse
 */
ListAlertMetricGroupsResponse Client::listAlertMetricGroups(const ListAlertMetricGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAlertMetricGroupsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of alert metrics for CloudMonitor 2.0.
 *
 * @param request ListAlertMetricsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertMetricsResponse
 */
ListAlertMetricsResponse Client::listAlertMetricsWithOptions(const ListAlertMetricsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlertMetricId()) {
    query["alertMetricId"] = request.getAlertMetricId();
  }

  if (!!request.hasGroup()) {
    query["group"] = request.getGroup();
  }

  if (!!request.hasIncludeDetails()) {
    query["includeDetails"] = request.getIncludeDetails();
  }

  if (!!request.hasLang()) {
    query["lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAlertMetrics"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertMetrics")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertMetricsResponse>();
}

/**
 * @summary Queries the list of alert metrics for CloudMonitor 2.0.
 *
 * @param request ListAlertMetricsRequest
 * @return ListAlertMetricsResponse
 */
ListAlertMetricsResponse Client::listAlertMetrics(const ListAlertMetricsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAlertMetricsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries notification templates.
 *
 * @param tmpReq ListAlertNotifyTemplatesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertNotifyTemplatesResponse
 */
ListAlertNotifyTemplatesResponse Client::listAlertNotifyTemplatesWithOptions(const ListAlertNotifyTemplatesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListAlertNotifyTemplatesShrinkRequest request = ListAlertNotifyTemplatesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAlertNotifyTemplateIds()) {
    request.setAlertNotifyTemplateIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAlertNotifyTemplateIds(), "alertNotifyTemplateIds", "json"));
  }

  json query = {};
  if (!!request.hasAlertNotifyTemplateIdsShrink()) {
    query["alertNotifyTemplateIds"] = request.getAlertNotifyTemplateIdsShrink();
  }

  if (!!request.hasAlertNotifyTemplateName()) {
    query["alertNotifyTemplateName"] = request.getAlertNotifyTemplateName();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasProgramLang()) {
    query["programLang"] = request.getProgramLang();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAlertNotifyTemplates"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertNotifyTemplate")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertNotifyTemplatesResponse>();
}

/**
 * @summary Queries notification templates.
 *
 * @param request ListAlertNotifyTemplatesRequest
 * @return ListAlertNotifyTemplatesResponse
 */
ListAlertNotifyTemplatesResponse Client::listAlertNotifyTemplates(const ListAlertNotifyTemplatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAlertNotifyTemplatesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries alert robots.
 *
 * @description This operation queries the list of alert robots under the current account. Alert robots act as webhook receivers for alert notifications and support types such as DingTalk, DingTalk Cool App, Lark, Slack, and WeChat. You can filter the results by robot ID, name, type, and workspace.
 *
 * @param tmpReq ListAlertRobotsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertRobotsResponse
 */
ListAlertRobotsResponse Client::listAlertRobotsWithOptions(const ListAlertRobotsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListAlertRobotsShrinkRequest request = ListAlertRobotsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasRobotIds()) {
    request.setRobotIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRobotIds(), "robotIds", "json"));
  }

  if (!!tmpReq.hasTypes()) {
    request.setTypesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTypes(), "types", "json"));
  }

  json query = {};
  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRobotIdsShrink()) {
    query["robotIds"] = request.getRobotIdsShrink();
  }

  if (!!request.hasTypesShrink()) {
    query["types"] = request.getTypesShrink();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAlertRobots"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/robots")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertRobotsResponse>();
}

/**
 * @summary Queries alert robots.
 *
 * @description This operation queries the list of alert robots under the current account. Alert robots act as webhook receivers for alert notifications and support types such as DingTalk, DingTalk Cool App, Lark, Slack, and WeChat. You can filter the results by robot ID, name, type, and workspace.
 *
 * @param request ListAlertRobotsRequest
 * @return ListAlertRobotsResponse
 */
ListAlertRobotsResponse Client::listAlertRobots(const ListAlertRobotsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAlertRobotsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries alert rule templates.
 *
 * @param tmpReq ListAlertRuleTemplateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertRuleTemplateResponse
 */
ListAlertRuleTemplateResponse Client::listAlertRuleTemplateWithOptions(const ListAlertRuleTemplateRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListAlertRuleTemplateShrinkRequest request = ListAlertRuleTemplateShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "tags", "json"));
  }

  json query = {};
  if (!!request.hasAlertType()) {
    query["alertType"] = request.getAlertType();
  }

  if (!!request.hasDatasource()) {
    query["datasource"] = request.getDatasource();
  }

  if (!!request.hasFilterBody()) {
    query["filterBody"] = request.getFilterBody();
  }

  if (!!request.hasIsSystem()) {
    query["isSystem"] = request.getIsSystem();
  }

  if (!!request.hasLabel()) {
    query["label"] = request.getLabel();
  }

  if (!!request.hasLabels()) {
    query["labels"] = request.getLabels();
  }

  if (!!request.hasLang()) {
    query["lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNamespace()) {
    query["namespace"] = request.getNamespace();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasProductCategory()) {
    query["productCategory"] = request.getProductCategory();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasScenes()) {
    query["scenes"] = request.getScenes();
  }

  if (!!request.hasSchemaVersion()) {
    query["schemaVersion"] = request.getSchemaVersion();
  }

  if (!!request.hasSubType()) {
    query["subType"] = request.getSubType();
  }

  if (!!request.hasTagsShrink()) {
    query["tags"] = request.getTagsShrink();
  }

  if (!!request.hasTemplateName()) {
    query["templateName"] = request.getTemplateName();
  }

  if (!!request.hasUuid()) {
    query["uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAlertRuleTemplate"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertruleTemplate/list")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertRuleTemplateResponse>();
}

/**
 * @summary Queries alert rule templates.
 *
 * @param request ListAlertRuleTemplateRequest
 * @return ListAlertRuleTemplateResponse
 */
ListAlertRuleTemplateResponse Client::listAlertRuleTemplate(const ListAlertRuleTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAlertRuleTemplateWithOptions(request, headers, runtime);
}

/**
 * @summary Queries alert rule templates.
 *
 * @param request ListAlertRuleTemplatesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertRuleTemplatesResponse
 */
ListAlertRuleTemplatesResponse Client::listAlertRuleTemplatesWithOptions(const ListAlertRuleTemplatesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlertRuleTemplateId()) {
    query["alertRuleTemplateId"] = request.getAlertRuleTemplateId();
  }

  if (!!request.hasBizSource()) {
    query["bizSource"] = request.getBizSource();
  }

  if (!!request.hasIncludeDetails()) {
    query["includeDetails"] = request.getIncludeDetails();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAlertRuleTemplates"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRuleTemplates")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertRuleTemplatesResponse>();
}

/**
 * @summary Queries alert rule templates.
 *
 * @param request ListAlertRuleTemplatesRequest
 * @return ListAlertRuleTemplatesResponse
 */
ListAlertRuleTemplatesResponse Client::listAlertRuleTemplates(const ListAlertRuleTemplatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAlertRuleTemplatesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries alert rules in CloudMonitor 2.0.
 *
 * @param tmpReq ListAlertRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertRulesResponse
 */
ListAlertRulesResponse Client::listAlertRulesWithOptions(const ListAlertRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListAlertRulesShrinkRequest request = ListAlertRulesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLabelFilter()) {
    request.setLabelFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabelFilter(), "labelFilter", "json"));
  }

  if (!!tmpReq.hasNotificationFilter()) {
    request.setNotificationFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getNotificationFilter(), "notificationFilter", "json"));
  }

  json query = {};
  if (!!request.hasAlertRuleId()) {
    query["alertRuleId"] = request.getAlertRuleId();
  }

  if (!!request.hasBizSource()) {
    query["bizSource"] = request.getBizSource();
  }

  if (!!request.hasDatasourceType()) {
    query["datasourceType"] = request.getDatasourceType();
  }

  if (!!request.hasDisplayNameKeyWord()) {
    query["displayNameKeyWord"] = request.getDisplayNameKeyWord();
  }

  if (!!request.hasEnabled()) {
    query["enabled"] = request.getEnabled();
  }

  if (!!request.hasLabelFilterShrink()) {
    query["labelFilter"] = request.getLabelFilterShrink();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasNotificationFilterShrink()) {
    query["notificationFilter"] = request.getNotificationFilterShrink();
  }

  if (!!request.hasNotifyStrategyId()) {
    query["notifyStrategyId"] = request.getNotifyStrategyId();
  }

  if (!!request.hasObserveResourceGlobalScope()) {
    query["observeResourceGlobalScope"] = request.getObserveResourceGlobalScope();
  }

  if (!!request.hasObserveResourceInstanceId()) {
    query["observeResourceInstanceId"] = request.getObserveResourceInstanceId();
  }

  if (!!request.hasObserveResourceType()) {
    query["observeResourceType"] = request.getObserveResourceType();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPartitionKey()) {
    query["partitionKey"] = request.getPartitionKey();
  }

  if (!!request.hasSeverityLevels()) {
    query["severityLevels"] = request.getSeverityLevels();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAlertRules"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRules")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertRulesResponse>();
}

/**
 * @summary Queries alert rules in CloudMonitor 2.0.
 *
 * @param request ListAlertRulesRequest
 * @return ListAlertRulesResponse
 */
ListAlertRulesResponse Client::listAlertRules(const ListAlertRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAlertRulesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries webhooks.
 *
 * @param tmpReq ListAlertWebhooksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertWebhooksResponse
 */
ListAlertWebhooksResponse Client::listAlertWebhooksWithOptions(const ListAlertWebhooksRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListAlertWebhooksShrinkRequest request = ListAlertWebhooksShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasWebhookIds()) {
    request.setWebhookIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getWebhookIds(), "webhookIds", "json"));
  }

  json query = {};
  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasWebhookIdsShrink()) {
    query["webhookIds"] = request.getWebhookIdsShrink();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAlertWebhooks"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/webhooks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertWebhooksResponse>();
}

/**
 * @summary Queries webhooks.
 *
 * @param request ListAlertWebhooksRequest
 * @return ListAlertWebhooksResponse
 */
ListAlertWebhooksResponse Client::listAlertWebhooks(const ListAlertWebhooksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAlertWebhooksWithOptions(request, headers, runtime);
}

/**
 * @summary Lists the artifacts of a specified digital worker.
 *
 * @param request ListArtifactsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListArtifactsResponse
 */
ListArtifactsResponse Client::listArtifactsWithOptions(const string &name, const ListArtifactsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasArtifactPath()) {
    query["artifactPath"] = request.getArtifactPath();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListArtifacts"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/artifacts")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListArtifactsResponse>();
}

/**
 * @summary Lists the artifacts of a specified digital worker.
 *
 * @param request ListArtifactsRequest
 * @return ListArtifactsResponse
 */
ListArtifactsResponse Client::listArtifacts(const string &name, const ListArtifactsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listArtifactsWithOptions(name, request, headers, runtime);
}

/**
 * @summary Queries the regions supported by synthetic monitoring.
 *
 * @param request ListAvailableRegionsForSyntheticsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAvailableRegionsForSyntheticsResponse
 */
ListAvailableRegionsForSyntheticsResponse Client::listAvailableRegionsForSyntheticsWithOptions(const ListAvailableRegionsForSyntheticsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRelatedService()) {
    query["relatedService"] = request.getRelatedService();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAvailableRegionsForSynthetics"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/synthetics/regions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAvailableRegionsForSyntheticsResponse>();
}

/**
 * @summary Queries the regions supported by synthetic monitoring.
 *
 * @param request ListAvailableRegionsForSyntheticsRequest
 * @return ListAvailableRegionsForSyntheticsResponse
 */
ListAvailableRegionsForSyntheticsResponse Client::listAvailableRegionsForSynthetics(const ListAvailableRegionsForSyntheticsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAvailableRegionsForSyntheticsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of business links.
 *
 * @param request ListBizTracesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListBizTracesResponse
 */
ListBizTracesResponse Client::listBizTracesWithOptions(const ListBizTracesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListBizTraces"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/bizTraces")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListBizTracesResponse>();
}

/**
 * @summary Queries a list of business links.
 *
 * @param request ListBizTracesRequest
 * @return ListBizTracesResponse
 */
ListBizTracesResponse Client::listBizTraces(const ListBizTracesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listBizTracesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries contact groups.
 *
 * @description This topic provides an example of creating an alert contact group named `ECS_Group`.
 *
 * @param tmpReq ListContactGroupsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListContactGroupsResponse
 */
ListContactGroupsResponse Client::listContactGroupsWithOptions(const ListContactGroupsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListContactGroupsShrinkRequest request = ListContactGroupsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasContactGroupIds()) {
    request.setContactGroupIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getContactGroupIds(), "contactGroupIds", "json"));
  }

  json query = {};
  if (!!request.hasContactGroupIdsShrink()) {
    query["contactGroupIds"] = request.getContactGroupIdsShrink();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListContactGroups"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/contactGroups")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListContactGroupsResponse>();
}

/**
 * @summary Queries contact groups.
 *
 * @description This topic provides an example of creating an alert contact group named `ECS_Group`.
 *
 * @param request ListContactGroupsRequest
 * @return ListContactGroupsResponse
 */
ListContactGroupsResponse Client::listContactGroups(const ListContactGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listContactGroupsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the alert contacts.
 *
 * @description This topic provides an example of creating the alert contact group `ECS_Group`.
 *
 * @param tmpReq ListContactsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListContactsResponse
 */
ListContactsResponse Client::listContactsWithOptions(const ListContactsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListContactsShrinkRequest request = ListContactsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasContactIds()) {
    request.setContactIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getContactIds(), "contactIds", "json"));
  }

  json query = {};
  if (!!request.hasContactIdsShrink()) {
    query["contactIds"] = request.getContactIdsShrink();
  }

  if (!!request.hasEmail()) {
    query["email"] = request.getEmail();
  }

  if (!!request.hasGroupId()) {
    query["groupId"] = request.getGroupId();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPhone()) {
    query["phone"] = request.getPhone();
  }

  if (!!request.hasQueryUngroupedContacts()) {
    query["queryUngroupedContacts"] = request.getQueryUngroupedContacts();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListContacts"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/contact")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListContactsResponse>();
}

/**
 * @summary Queries the alert contacts.
 *
 * @description This topic provides an example of creating the alert contact group `ECS_Group`.
 *
 * @param request ListContactsRequest
 * @return ListContactsResponse
 */
ListContactsResponse Client::listContacts(const ListContactsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listContactsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of API keys.
 *
 * @description 调用前请先通过 ListWorkspaces 查询已有工作空间，或通过 PutWorkspace 创建工作空间。 再通过 ListContextStores 查询上下文库，或通过 CreateContextStore 创建上下文库，使用实际的 workspace 和 contextStoreName 查询其 API Key。
 *
 * @param request ListContextStoreAPIKeysRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListContextStoreAPIKeysResponse
 */
ListContextStoreAPIKeysResponse Client::listContextStoreAPIKeysWithOptions(const string &workspace, const string &contextStoreName, const ListContextStoreAPIKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListContextStoreAPIKeys"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName) , "/apikey")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListContextStoreAPIKeysResponse>();
}

/**
 * @summary Retrieves a list of API keys.
 *
 * @description 调用前请先通过 ListWorkspaces 查询已有工作空间，或通过 PutWorkspace 创建工作空间。 再通过 ListContextStores 查询上下文库，或通过 CreateContextStore 创建上下文库，使用实际的 workspace 和 contextStoreName 查询其 API Key。
 *
 * @param request ListContextStoreAPIKeysRequest
 * @return ListContextStoreAPIKeysResponse
 */
ListContextStoreAPIKeysResponse Client::listContextStoreAPIKeys(const string &workspace, const string &contextStoreName, const ListContextStoreAPIKeysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listContextStoreAPIKeysWithOptions(workspace, contextStoreName, request, headers, runtime);
}

/**
 * @summary Queries the list of context stores.
 *
 * @description 调用前请先通过 ListWorkspaces 查询已有工作空间，或通过 PutWorkspace 创建工作空间。
 *
 * @param request ListContextStoresRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListContextStoresResponse
 */
ListContextStoresResponse Client::listContextStoresWithOptions(const string &workspace, const ListContextStoresRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContextStoreName()) {
    query["contextStoreName"] = request.getContextStoreName();
  }

  if (!!request.hasContextType()) {
    query["contextType"] = request.getContextType();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListContextStores"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/contextstore")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListContextStoresResponse>();
}

/**
 * @summary Queries the list of context stores.
 *
 * @description 调用前请先通过 ListWorkspaces 查询已有工作空间，或通过 PutWorkspace 创建工作空间。
 *
 * @param request ListContextStoresRequest
 * @return ListContextStoresResponse
 */
ListContextStoresResponse Client::listContextStores(const string &workspace, const ListContextStoresRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listContextStoresWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Lists the most recent raw events reported by users.
 *
 * @param request ListCustomRawEventTopNRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCustomRawEventTopNResponse
 */
ListCustomRawEventTopNResponse Client::listCustomRawEventTopNWithOptions(const string &enqueueId, const ListCustomRawEventTopNRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCustomRawEventTopN"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/enqueue/" , Darabonba::Encode::Encoder::percentEncode(enqueueId) , "/topn")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCustomRawEventTopNResponse>();
}

/**
 * @summary Lists the most recent raw events reported by users.
 *
 * @param request ListCustomRawEventTopNRequest
 * @return ListCustomRawEventTopNResponse
 */
ListCustomRawEventTopNResponse Client::listCustomRawEventTopN(const string &enqueueId, const ListCustomRawEventTopNRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listCustomRawEventTopNWithOptions(enqueueId, request, headers, runtime);
}

/**
 * @summary Queries the list of data pipelines.
 *
 * @description Queries data pipelines in a specified workspace by using paging.
 *
 * @param request ListDataPipelinesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataPipelinesResponse
 */
ListDataPipelinesResponse Client::listDataPipelinesWithOptions(const string &workspace, const ListDataPipelinesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDataPipelines"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/datapipeline")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataPipelinesResponse>();
}

/**
 * @summary Queries the list of data pipelines.
 *
 * @description Queries data pipelines in a specified workspace by using paging.
 *
 * @param request ListDataPipelinesRequest
 * @return ListDataPipelinesResponse
 */
ListDataPipelinesResponse Client::listDataPipelines(const string &workspace, const ListDataPipelinesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDataPipelinesWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Lists datasets.
 *
 * @param request ListDatasetsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDatasetsResponse
 */
ListDatasetsResponse Client::listDatasetsWithOptions(const string &workspace, const ListDatasetsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDatasetName()) {
    query["datasetName"] = request.getDatasetName();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDatasets"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/dataset")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDatasetsResponse>();
}

/**
 * @summary Lists datasets.
 *
 * @param request ListDatasetsRequest
 * @return ListDatasetsResponse
 */
ListDatasetsResponse Client::listDatasets(const string &workspace, const ListDatasetsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDatasetsWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Retrieves a list of data delivery tasks.
 *
 * @param tmpReq ListDeliveryTasksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDeliveryTasksResponse
 */
ListDeliveryTasksResponse Client::listDeliveryTasksWithOptions(const ListDeliveryTasksRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListDeliveryTasksShrinkRequest request = ListDeliveryTasksShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTag()) {
    request.setTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTag(), "tag", "json"));
  }

  json query = {};
  if (!!request.hasKeyWords()) {
    query["keyWords"] = request.getKeyWords();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTagShrink()) {
    query["tag"] = request.getTagShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDeliveryTasks"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/delivery-tasks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDeliveryTasksResponse>();
}

/**
 * @summary Retrieves a list of data delivery tasks.
 *
 * @param request ListDeliveryTasksRequest
 * @return ListDeliveryTasksResponse
 */
ListDeliveryTasksResponse Client::listDeliveryTasks(const ListDeliveryTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDeliveryTasksWithOptions(request, headers, runtime);
}

/**
 * @summary Lists the skill versions.
 *
 * @description Lists historical skill versions.
 *
 * @param request ListDigitalEmployeeSkillVersionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDigitalEmployeeSkillVersionsResponse
 */
ListDigitalEmployeeSkillVersionsResponse Client::listDigitalEmployeeSkillVersionsWithOptions(const string &name, const string &skillName, const ListDigitalEmployeeSkillVersionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDigitalEmployeeSkillVersions"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skill/" , Darabonba::Encode::Encoder::percentEncode(skillName) , "/versions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDigitalEmployeeSkillVersionsResponse>();
}

/**
 * @summary Lists the skill versions.
 *
 * @description Lists historical skill versions.
 *
 * @param request ListDigitalEmployeeSkillVersionsRequest
 * @return ListDigitalEmployeeSkillVersionsResponse
 */
ListDigitalEmployeeSkillVersionsResponse Client::listDigitalEmployeeSkillVersions(const string &name, const string &skillName, const ListDigitalEmployeeSkillVersionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDigitalEmployeeSkillVersionsWithOptions(name, skillName, request, headers, runtime);
}

/**
 * @summary Lists skills.
 *
 * @description Lists skills.
 *
 * @param request ListDigitalEmployeeSkillsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDigitalEmployeeSkillsResponse
 */
ListDigitalEmployeeSkillsResponse Client::listDigitalEmployeeSkillsWithOptions(const string &name, const ListDigitalEmployeeSkillsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasSkillName()) {
    query["skillName"] = request.getSkillName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDigitalEmployeeSkills"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skills")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDigitalEmployeeSkillsResponse>();
}

/**
 * @summary Lists skills.
 *
 * @description Lists skills.
 *
 * @param request ListDigitalEmployeeSkillsRequest
 * @return ListDigitalEmployeeSkillsResponse
 */
ListDigitalEmployeeSkillsResponse Client::listDigitalEmployeeSkills(const string &name, const ListDigitalEmployeeSkillsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDigitalEmployeeSkillsWithOptions(name, request, headers, runtime);
}

/**
 * @summary Lists digital employees.
 *
 * @description Lists digital employees.
 *
 * @param tmpReq ListDigitalEmployeesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDigitalEmployeesResponse
 */
ListDigitalEmployeesResponse Client::listDigitalEmployeesWithOptions(const ListDigitalEmployeesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListDigitalEmployeesShrinkRequest request = ListDigitalEmployeesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "tags", "json"));
  }

  json query = {};
  if (!!request.hasChannel()) {
    query["channel"] = request.getChannel();
  }

  if (!!request.hasDisplayName()) {
    query["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEmployeeType()) {
    query["employeeType"] = request.getEmployeeType();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTagsShrink()) {
    query["tags"] = request.getTagsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDigitalEmployees"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digital-employee")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDigitalEmployeesResponse>();
}

/**
 * @summary Lists digital employees.
 *
 * @description Lists digital employees.
 *
 * @param request ListDigitalEmployeesRequest
 * @return ListDigitalEmployeesResponse
 */
ListDigitalEmployeesResponse Client::listDigitalEmployees(const ListDigitalEmployeesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDigitalEmployeesWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paged query of endpoint connectors in a workspace with paging enabled, and supports filtering by connector type and name.
 *
 * @param request ListEndpointConnectorsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEndpointConnectorsResponse
 */
ListEndpointConnectorsResponse Client::listEndpointConnectorsWithOptions(const ListEndpointConnectorsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEndpointConnectors"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/endpoint-connectors")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEndpointConnectorsResponse>();
}

/**
 * @summary Performs a paged query of endpoint connectors in a workspace with paging enabled, and supports filtering by connector type and name.
 *
 * @param request ListEndpointConnectorsRequest
 * @return ListEndpointConnectorsResponse
 */
ListEndpointConnectorsResponse Client::listEndpointConnectors(const ListEndpointConnectorsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listEndpointConnectorsWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paging query for the alert escalation policies in a specified workspace. Supports filtering by policy name, policy ID, and enabling status.
 *
 * @param request ListEscalationPoliciesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEscalationPoliciesResponse
 */
ListEscalationPoliciesResponse Client::listEscalationPoliciesWithOptions(const ListEscalationPoliciesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDirection()) {
    query["direction"] = request.getDirection();
  }

  if (!!request.hasEnable()) {
    query["enable"] = request.getEnable();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderBy()) {
    query["orderBy"] = request.getOrderBy();
  }

  if (!!request.hasUuid()) {
    query["uuid"] = request.getUuid();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEscalationPolicies"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/escalationPolicies")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEscalationPoliciesResponse>();
}

/**
 * @summary Performs a paging query for the alert escalation policies in a specified workspace. Supports filtering by policy name, policy ID, and enabling status.
 *
 * @param request ListEscalationPoliciesRequest
 * @return ListEscalationPoliciesResponse
 */
ListEscalationPoliciesResponse Client::listEscalationPolicies(const ListEscalationPoliciesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listEscalationPoliciesWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paging query of evaluation tasks and returns the task list and paging information.
 *
 * @param request ListEvaluationTasksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEvaluationTasksResponse
 */
ListEvaluationTasksResponse Client::listEvaluationTasksWithOptions(const ListEvaluationTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChannel()) {
    query["channel"] = request.getChannel();
  }

  if (!!request.hasDataType()) {
    query["dataType"] = request.getDataType();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasTags()) {
    query["tags"] = request.getTags();
  }

  if (!!request.hasTaskMode()) {
    query["taskMode"] = request.getTaskMode();
  }

  if (!!request.hasTaskName()) {
    query["taskName"] = request.getTaskName();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEvaluationTasks"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluation-tasks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEvaluationTasksResponse>();
}

/**
 * @summary Performs a paging query of evaluation tasks and returns the task list and paging information.
 *
 * @param request ListEvaluationTasksRequest
 * @return ListEvaluationTasksResponse
 */
ListEvaluationTasksResponse Client::listEvaluationTasks(const ListEvaluationTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listEvaluationTasksWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of event tag cache keys.
 *
 * @param request ListEventLabelCacheKeysRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEventLabelCacheKeysResponse
 */
ListEventLabelCacheKeysResponse Client::listEventLabelCacheKeysWithOptions(const ListEventLabelCacheKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKey()) {
    query["key"] = request.getKey();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEventLabelCacheKeys"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/label/keys")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEventLabelCacheKeysResponse>();
}

/**
 * @summary Queries the list of event tag cache keys.
 *
 * @param request ListEventLabelCacheKeysRequest
 * @return ListEventLabelCacheKeysResponse
 */
ListEventLabelCacheKeysResponse Client::listEventLabelCacheKeys(const ListEventLabelCacheKeysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listEventLabelCacheKeysWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of cached event tag values.
 *
 * @param request ListEventLabelCacheValuesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEventLabelCacheValuesResponse
 */
ListEventLabelCacheValuesResponse Client::listEventLabelCacheValuesWithOptions(const ListEventLabelCacheValuesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKey()) {
    query["key"] = request.getKey();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasValue()) {
    query["value"] = request.getValue();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEventLabelCacheValues"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/label/values")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEventLabelCacheValuesResponse>();
}

/**
 * @summary Queries a list of cached event tag values.
 *
 * @param request ListEventLabelCacheValuesRequest
 * @return ListEventLabelCacheValuesResponse
 */
ListEventLabelCacheValuesResponse Client::listEventLabelCacheValues(const ListEventLabelCacheValuesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listEventLabelCacheValuesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries event metadata cache keys and groups them by label (`label`), annotation (`annotation`), and resource tag (`resourceTag`). The number of keys returned for each group is limited by maxResults.
 *
 * @description Returns lists of keys for all field types (label, annotation, and resource.tag) at once, grouped by type. This operation is suitable for loading all autocomplete options on the frontend.
 *
 * @param request ListEventMetaCacheAllKeysRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEventMetaCacheAllKeysResponse
 */
ListEventMetaCacheAllKeysResponse Client::listEventMetaCacheAllKeysWithOptions(const ListEventMetaCacheAllKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEventMetaCacheAllKeys"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/eventMetaCacheAllKeys")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEventMetaCacheAllKeysResponse>();
}

/**
 * @summary Queries event metadata cache keys and groups them by label (`label`), annotation (`annotation`), and resource tag (`resourceTag`). The number of keys returned for each group is limited by maxResults.
 *
 * @description Returns lists of keys for all field types (label, annotation, and resource.tag) at once, grouped by type. This operation is suitable for loading all autocomplete options on the frontend.
 *
 * @param request ListEventMetaCacheAllKeysRequest
 * @return ListEventMetaCacheAllKeysResponse
 */
ListEventMetaCacheAllKeysResponse Client::listEventMetaCacheAllKeys(const ListEventMetaCacheAllKeysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listEventMetaCacheAllKeysWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the key names in the event metadata cache by field type. Supports filtering by workspace, fuzzy matching by keyword, and pagination.
 *
 * @description Queries the list of keys for user event metadata by field type (label, annotation, or resource.tag), with support for pagination and fuzzy search.
 *
 * @param request ListEventMetaCacheKeysRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEventMetaCacheKeysResponse
 */
ListEventMetaCacheKeysResponse Client::listEventMetaCacheKeysWithOptions(const ListEventMetaCacheKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFieldType()) {
    query["fieldType"] = request.getFieldType();
  }

  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEventMetaCacheKeys"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/eventMetaCacheKey")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEventMetaCacheKeysResponse>();
}

/**
 * @summary Queries the key names in the event metadata cache by field type. Supports filtering by workspace, fuzzy matching by keyword, and pagination.
 *
 * @description Queries the list of keys for user event metadata by field type (label, annotation, or resource.tag), with support for pagination and fuzzy search.
 *
 * @param request ListEventMetaCacheKeysRequest
 * @return ListEventMetaCacheKeysResponse
 */
ListEventMetaCacheKeysResponse Client::listEventMetaCacheKeys(const ListEventMetaCacheKeysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listEventMetaCacheKeysWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of values in the event metadata cache by field type and key name, supporting pagination and fuzzy search.
 *
 * @description Queries a list of values for a specified key in user event metadata by field type and key. Pagination and fuzzy search are supported.
 *
 * @param request ListEventMetaCacheValuesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEventMetaCacheValuesResponse
 */
ListEventMetaCacheValuesResponse Client::listEventMetaCacheValuesWithOptions(const ListEventMetaCacheValuesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFieldType()) {
    query["fieldType"] = request.getFieldType();
  }

  if (!!request.hasKey()) {
    query["key"] = request.getKey();
  }

  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEventMetaCacheValues"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/eventMetaCacheValue")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEventMetaCacheValuesResponse>();
}

/**
 * @summary Queries a list of values in the event metadata cache by field type and key name, supporting pagination and fuzzy search.
 *
 * @description Queries a list of values for a specified key in user event metadata by field type and key. Pagination and fuzzy search are supported.
 *
 * @param request ListEventMetaCacheValuesRequest
 * @return ListEventMetaCacheValuesResponse
 */
ListEventMetaCacheValuesResponse Client::listEventMetaCacheValues(const ListEventMetaCacheValuesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listEventMetaCacheValuesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of incident events.
 *
 * @description Queries the list of events associated with a specified incident.
 *
 * @param request ListIncidentEventsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIncidentEventsResponse
 */
ListIncidentEventsResponse Client::listIncidentEventsWithOptions(const ListIncidentEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasArrayIndex()) {
    query["arrayIndex"] = request.getArrayIndex();
  }

  if (!!request.hasDimension()) {
    query["dimension"] = request.getDimension();
  }

  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasGroupBy()) {
    query["groupBy"] = request.getGroupBy();
  }

  if (!!request.hasIncidentUuid()) {
    query["incidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasLabels()) {
    query["labels"] = request.getLabels();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceDomain()) {
    query["resourceDomain"] = request.getResourceDomain();
  }

  if (!!request.hasResourceEntityId()) {
    query["resourceEntityId"] = request.getResourceEntityId();
  }

  if (!!request.hasResourceEntityType()) {
    query["resourceEntityType"] = request.getResourceEntityType();
  }

  if (!!request.hasResourceProps()) {
    query["resourceProps"] = request.getResourceProps();
  }

  if (!!request.hasResourceTags()) {
    query["resourceTags"] = request.getResourceTags();
  }

  if (!!request.hasSeverity()) {
    query["severity"] = request.getSeverity();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasTextIndex()) {
    query["textIndex"] = request.getTextIndex();
  }

  if (!!request.hasTitle()) {
    query["title"] = request.getTitle();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIncidentEvents"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/incident/event")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIncidentEventsResponse>();
}

/**
 * @summary Queries the list of incident events.
 *
 * @description Queries the list of events associated with a specified incident.
 *
 * @param request ListIncidentEventsRequest
 * @return ListIncidentEventsResponse
 */
ListIncidentEventsResponse Client::listIncidentEvents(const ListIncidentEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listIncidentEventsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the timeline of a specified incident.
 *
 * @description Queries the timeline of a specified incident. If no time range is specified, the last 30 days are queried by default.
 *
 * @param request ListIncidentTimelinesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIncidentTimelinesResponse
 */
ListIncidentTimelinesResponse Client::listIncidentTimelinesWithOptions(const ListIncidentTimelinesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChangeType()) {
    query["changeType"] = request.getChangeType();
  }

  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasIncidentUuid()) {
    query["incidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasOperator()) {
    query["operator"] = request.getOperator();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  if (!!request.hasTitle()) {
    query["title"] = request.getTitle();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIncidentTimelines"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/incident/timeline")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIncidentTimelinesResponse>();
}

/**
 * @summary Queries the timeline of a specified incident.
 *
 * @description Queries the timeline of a specified incident. If no time range is specified, the last 30 days are queried by default.
 *
 * @param request ListIncidentTimelinesRequest
 * @return ListIncidentTimelinesResponse
 */
ListIncidentTimelinesResponse Client::listIncidentTimelines(const ListIncidentTimelinesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listIncidentTimelinesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of incidents.
 *
 * @description Queries the list of incidents.
 *
 * @param request ListIncidentsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIncidentsResponse
 */
ListIncidentsResponse Client::listIncidentsWithOptions(const ListIncidentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasArrayIndex()) {
    query["arrayIndex"] = request.getArrayIndex();
  }

  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasOperator()) {
    query["operator"] = request.getOperator();
  }

  if (!!request.hasOwner()) {
    query["owner"] = request.getOwner();
  }

  if (!!request.hasParticipant()) {
    query["participant"] = request.getParticipant();
  }

  if (!!request.hasPlanId()) {
    query["planId"] = request.getPlanId();
  }

  if (!!request.hasRelatedIncidentUuid()) {
    query["relatedIncidentUuid"] = request.getRelatedIncidentUuid();
  }

  if (!!request.hasResourceDomain()) {
    query["resourceDomain"] = request.getResourceDomain();
  }

  if (!!request.hasResourceEntityId()) {
    query["resourceEntityId"] = request.getResourceEntityId();
  }

  if (!!request.hasResourceEntityType()) {
    query["resourceEntityType"] = request.getResourceEntityType();
  }

  if (!!request.hasResourceProps()) {
    query["resourceProps"] = request.getResourceProps();
  }

  if (!!request.hasResourceTags()) {
    query["resourceTags"] = request.getResourceTags();
  }

  if (!!request.hasRootCauseCategory()) {
    query["rootCauseCategory"] = request.getRootCauseCategory();
  }

  if (!!request.hasSeverity()) {
    query["severity"] = request.getSeverity();
  }

  if (!!request.hasSolution()) {
    query["solution"] = request.getSolution();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  if (!!request.hasState()) {
    query["state"] = request.getState();
  }

  if (!!request.hasTags()) {
    query["tags"] = request.getTags();
  }

  if (!!request.hasTextIndex()) {
    query["textIndex"] = request.getTextIndex();
  }

  if (!!request.hasTitle()) {
    query["title"] = request.getTitle();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIncidents"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/incident")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIncidentsResponse>();
}

/**
 * @summary Queries the list of incidents.
 *
 * @description Queries the list of incidents.
 *
 * @param request ListIncidentsRequest
 * @return ListIncidentsResponse
 */
ListIncidentsResponse Client::listIncidents(const ListIncidentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listIncidentsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of integration center policies.
 *
 * @description Queries the list of integrations.
 *
 * @param tmpReq ListIntegrationPoliciesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIntegrationPoliciesResponse
 */
ListIntegrationPoliciesResponse Client::listIntegrationPoliciesWithOptions(const ListIntegrationPoliciesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListIntegrationPoliciesShrinkRequest request = ListIntegrationPoliciesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTag()) {
    request.setTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTag(), "tag", "json"));
  }

  json query = {};
  if (!!request.hasAddonName()) {
    query["addonName"] = request.getAddonName();
  }

  if (!!request.hasBindResourceId()) {
    query["bindResourceId"] = request.getBindResourceId();
  }

  if (!!request.hasEntityGroupIds()) {
    query["entityGroupIds"] = request.getEntityGroupIds();
  }

  if (!!request.hasFilterRegionIds()) {
    query["filterRegionIds"] = request.getFilterRegionIds();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPolicyId()) {
    query["policyId"] = request.getPolicyId();
  }

  if (!!request.hasPolicyName()) {
    query["policyName"] = request.getPolicyName();
  }

  if (!!request.hasPolicyType()) {
    query["policyType"] = request.getPolicyType();
  }

  if (!!request.hasPrometheusInstanceId()) {
    query["prometheusInstanceId"] = request.getPrometheusInstanceId();
  }

  if (!!request.hasQuery()) {
    query["query"] = request.getQuery();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTagShrink()) {
    query["tag"] = request.getTagShrink();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIntegrationPolicies"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIntegrationPoliciesResponse>();
}

/**
 * @summary Queries the list of integration center policies.
 *
 * @description Queries the list of integrations.
 *
 * @param request ListIntegrationPoliciesRequest
 * @return ListIntegrationPoliciesResponse
 */
ListIntegrationPoliciesResponse Client::listIntegrationPolicies(const ListIntegrationPoliciesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listIntegrationPoliciesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the list of add-ons installed for the current policy.
 *
 * @description Retrieves the list of add-ons installed for the current policy.
 *
 * @param request ListIntegrationPolicyAddonsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIntegrationPolicyAddonsResponse
 */
ListIntegrationPolicyAddonsResponse Client::listIntegrationPolicyAddonsWithOptions(const string &policyId, const ListIntegrationPolicyAddonsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIntegrationPolicyAddons"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies/" , Darabonba::Encode::Encoder::percentEncode(policyId) , "/addons")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIntegrationPolicyAddonsResponse>();
}

/**
 * @summary Retrieves the list of add-ons installed for the current policy.
 *
 * @description Retrieves the list of add-ons installed for the current policy.
 *
 * @param request ListIntegrationPolicyAddonsRequest
 * @return ListIntegrationPolicyAddonsResponse
 */
ListIntegrationPolicyAddonsResponse Client::listIntegrationPolicyAddons(const string &policyId, const ListIntegrationPolicyAddonsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listIntegrationPolicyAddonsWithOptions(policyId, request, headers, runtime);
}

/**
 * @summary Queries the collection tasks of a collector. If a collection task name is specified, queries the collection targets of the task.
 *
 * @param tmpReq ListIntegrationPolicyCollectorJobTargetsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIntegrationPolicyCollectorJobTargetsResponse
 */
ListIntegrationPolicyCollectorJobTargetsResponse Client::listIntegrationPolicyCollectorJobTargetsWithOptions(const ListIntegrationPolicyCollectorJobTargetsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListIntegrationPolicyCollectorJobTargetsShrinkRequest request = ListIntegrationPolicyCollectorJobTargetsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLabels()) {
    request.setLabelsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabels(), "labels", "json"));
  }

  json query = {};
  if (!!request.hasBindResourceId()) {
    query["bindResourceId"] = request.getBindResourceId();
  }

  if (!!request.hasCollectorName()) {
    query["collectorName"] = request.getCollectorName();
  }

  if (!!request.hasCollectorReleaseName()) {
    query["collectorReleaseName"] = request.getCollectorReleaseName();
  }

  if (!!request.hasIntegrationPolicyId()) {
    query["integrationPolicyId"] = request.getIntegrationPolicyId();
  }

  if (!!request.hasJobName()) {
    query["jobName"] = request.getJobName();
  }

  if (!!request.hasJobNameFilter()) {
    query["jobNameFilter"] = request.getJobNameFilter();
  }

  if (!!request.hasLabelsShrink()) {
    query["labels"] = request.getLabelsShrink();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasState()) {
    query["state"] = request.getState();
  }

  if (!!request.hasTargetIp()) {
    query["targetIp"] = request.getTargetIp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIntegrationPolicyCollectorJobTargets"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/collector/job-targets")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIntegrationPolicyCollectorJobTargetsResponse>();
}

/**
 * @summary Queries the collection tasks of a collector. If a collection task name is specified, queries the collection targets of the task.
 *
 * @param request ListIntegrationPolicyCollectorJobTargetsRequest
 * @return ListIntegrationPolicyCollectorJobTargetsResponse
 */
ListIntegrationPolicyCollectorJobTargetsResponse Client::listIntegrationPolicyCollectorJobTargets(const ListIntegrationPolicyCollectorJobTargetsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listIntegrationPolicyCollectorJobTargetsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the collector information of an Access Center policy.
 *
 * @param request ListIntegrationPolicyCollectorsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIntegrationPolicyCollectorsResponse
 */
ListIntegrationPolicyCollectorsResponse Client::listIntegrationPolicyCollectorsWithOptions(const string &policyId, const ListIntegrationPolicyCollectorsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddonReleaseName()) {
    query["addonReleaseName"] = request.getAddonReleaseName();
  }

  if (!!request.hasCollectorType()) {
    query["collectorType"] = request.getCollectorType();
  }

  if (!!request.hasLanguage()) {
    query["language"] = request.getLanguage();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIntegrationPolicyCollectors"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies/" , Darabonba::Encode::Encoder::percentEncode(policyId) , "/collectors")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIntegrationPolicyCollectorsResponse>();
}

/**
 * @summary Retrieves the collector information of an Access Center policy.
 *
 * @param request ListIntegrationPolicyCollectorsRequest
 * @return ListIntegrationPolicyCollectorsResponse
 */
ListIntegrationPolicyCollectorsResponse Client::listIntegrationPolicyCollectors(const string &policyId, const ListIntegrationPolicyCollectorsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listIntegrationPolicyCollectorsWithOptions(policyId, request, headers, runtime);
}

/**
 * @summary Retrieves the custom service discovery rules for an integration center policy.
 *
 * @param request ListIntegrationPolicyCustomScrapeJobRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIntegrationPolicyCustomScrapeJobRulesResponse
 */
ListIntegrationPolicyCustomScrapeJobRulesResponse Client::listIntegrationPolicyCustomScrapeJobRulesWithOptions(const string &policyId, const ListIntegrationPolicyCustomScrapeJobRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddonReleaseName()) {
    query["addonReleaseName"] = request.getAddonReleaseName();
  }

  if (!!request.hasCollectorReleaseName()) {
    query["collectorReleaseName"] = request.getCollectorReleaseName();
  }

  if (!!request.hasEncryptYaml()) {
    query["encryptYaml"] = request.getEncryptYaml();
  }

  if (!!request.hasNamespace()) {
    query["namespace"] = request.getNamespace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIntegrationPolicyCustomScrapeJobRules"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies/" , Darabonba::Encode::Encoder::percentEncode(policyId) , "/custom-scrape-job-rules")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIntegrationPolicyCustomScrapeJobRulesResponse>();
}

/**
 * @summary Retrieves the custom service discovery rules for an integration center policy.
 *
 * @param request ListIntegrationPolicyCustomScrapeJobRulesRequest
 * @return ListIntegrationPolicyCustomScrapeJobRulesResponse
 */
ListIntegrationPolicyCustomScrapeJobRulesResponse Client::listIntegrationPolicyCustomScrapeJobRules(const string &policyId, const ListIntegrationPolicyCustomScrapeJobRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listIntegrationPolicyCustomScrapeJobRulesWithOptions(policyId, request, headers, runtime);
}

/**
 * @summary Queries the list of dashboards.
 *
 * @description This topic provides an example of querying the alert template list. The response shows that the list contains two alert templates: `ECS_Template1` and `ECS_Template2`.
 *
 * @param request ListIntegrationPolicyDashboardsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIntegrationPolicyDashboardsResponse
 */
ListIntegrationPolicyDashboardsResponse Client::listIntegrationPolicyDashboardsWithOptions(const string &policyId, const ListIntegrationPolicyDashboardsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddonName()) {
    query["addonName"] = request.getAddonName();
  }

  if (!!request.hasLanguage()) {
    query["language"] = request.getLanguage();
  }

  if (!!request.hasScene()) {
    query["scene"] = request.getScene();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIntegrationPolicyDashboards"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies/" , Darabonba::Encode::Encoder::percentEncode(policyId) , "/dashboards")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIntegrationPolicyDashboardsResponse>();
}

/**
 * @summary Queries the list of dashboards.
 *
 * @description This topic provides an example of querying the alert template list. The response shows that the list contains two alert templates: `ECS_Template1` and `ECS_Template2`.
 *
 * @param request ListIntegrationPolicyDashboardsRequest
 * @return ListIntegrationPolicyDashboardsResponse
 */
ListIntegrationPolicyDashboardsResponse Client::listIntegrationPolicyDashboards(const string &policyId, const ListIntegrationPolicyDashboardsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listIntegrationPolicyDashboardsWithOptions(policyId, request, headers, runtime);
}

/**
 * @summary Retrieves the PodMonitor resources of an Integration Center policy.
 *
 * @description This topic provides an example of querying alert templates. The response indicates that the alert template list contains two alert templates: `ECS_Template1` and `ECS_Template2`.
 *
 * @param request ListIntegrationPolicyPodMonitorsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIntegrationPolicyPodMonitorsResponse
 */
ListIntegrationPolicyPodMonitorsResponse Client::listIntegrationPolicyPodMonitorsWithOptions(const string &policyId, const ListIntegrationPolicyPodMonitorsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddonReleaseName()) {
    query["addonReleaseName"] = request.getAddonReleaseName();
  }

  if (!!request.hasCollectorReleaseName()) {
    query["collectorReleaseName"] = request.getCollectorReleaseName();
  }

  if (!!request.hasEncryptYaml()) {
    query["encryptYaml"] = request.getEncryptYaml();
  }

  if (!!request.hasNamespace()) {
    query["namespace"] = request.getNamespace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIntegrationPolicyPodMonitors"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies/" , Darabonba::Encode::Encoder::percentEncode(policyId) , "/pod-monitors")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIntegrationPolicyPodMonitorsResponse>();
}

/**
 * @summary Retrieves the PodMonitor resources of an Integration Center policy.
 *
 * @description This topic provides an example of querying alert templates. The response indicates that the alert template list contains two alert templates: `ECS_Template1` and `ECS_Template2`.
 *
 * @param request ListIntegrationPolicyPodMonitorsRequest
 * @return ListIntegrationPolicyPodMonitorsResponse
 */
ListIntegrationPolicyPodMonitorsResponse Client::listIntegrationPolicyPodMonitors(const string &policyId, const ListIntegrationPolicyPodMonitorsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listIntegrationPolicyPodMonitorsWithOptions(policyId, request, headers, runtime);
}

/**
 * @summary Retrieves the resource information of the access center policy.
 *
 * @param tmpReq ListIntegrationPolicyResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIntegrationPolicyResourcesResponse
 */
ListIntegrationPolicyResourcesResponse Client::listIntegrationPolicyResourcesWithOptions(const string &policyId, const ListIntegrationPolicyResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListIntegrationPolicyResourcesShrinkRequest request = ListIntegrationPolicyResourcesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLabelSelectors()) {
    request.setLabelSelectorsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabelSelectors(), "labelSelectors", "json"));
  }

  json query = {};
  if (!!request.hasKind()) {
    query["kind"] = request.getKind();
  }

  if (!!request.hasLabelSelectorsShrink()) {
    query["labelSelectors"] = request.getLabelSelectorsShrink();
  }

  if (!!request.hasNamespace()) {
    query["namespace"] = request.getNamespace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIntegrationPolicyResources"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies/" , Darabonba::Encode::Encoder::percentEncode(policyId) , "/resources")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIntegrationPolicyResourcesResponse>();
}

/**
 * @summary Retrieves the resource information of the access center policy.
 *
 * @param request ListIntegrationPolicyResourcesRequest
 * @return ListIntegrationPolicyResourcesResponse
 */
ListIntegrationPolicyResourcesResponse Client::listIntegrationPolicyResources(const string &policyId, const ListIntegrationPolicyResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listIntegrationPolicyResourcesWithOptions(policyId, request, headers, runtime);
}

/**
 * @summary Retrieves the ServiceMonitor information of an Integration Center policy.
 *
 * @param request ListIntegrationPolicyServiceMonitorsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIntegrationPolicyServiceMonitorsResponse
 */
ListIntegrationPolicyServiceMonitorsResponse Client::listIntegrationPolicyServiceMonitorsWithOptions(const string &policyId, const ListIntegrationPolicyServiceMonitorsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddonReleaseName()) {
    query["addonReleaseName"] = request.getAddonReleaseName();
  }

  if (!!request.hasCollectorReleaseName()) {
    query["collectorReleaseName"] = request.getCollectorReleaseName();
  }

  if (!!request.hasEncryptYaml()) {
    query["encryptYaml"] = request.getEncryptYaml();
  }

  if (!!request.hasNamespace()) {
    query["namespace"] = request.getNamespace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIntegrationPolicyServiceMonitors"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies/" , Darabonba::Encode::Encoder::percentEncode(policyId) , "/service-monitors")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIntegrationPolicyServiceMonitorsResponse>();
}

/**
 * @summary Retrieves the ServiceMonitor information of an Integration Center policy.
 *
 * @param request ListIntegrationPolicyServiceMonitorsRequest
 * @return ListIntegrationPolicyServiceMonitorsResponse
 */
ListIntegrationPolicyServiceMonitorsResponse Client::listIntegrationPolicyServiceMonitors(const string &policyId, const ListIntegrationPolicyServiceMonitorsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listIntegrationPolicyServiceMonitorsWithOptions(policyId, request, headers, runtime);
}

/**
 * @summary Retrieves the storage requirement information of the integration center policy.
 *
 * @description During the effective period of the policy, no notifications are sent for any alerts that occur in the application group. This topic provides an example of creating a pause alert notification policy named `PauseNotify` for the application group `7301****`. The application group will pause alerts from `1622949300000` to `1623208500000` (UTC+8 `2021-06-06 11:15:00` to `2021-06-09 11:15:00`).
 *
 * @param request ListIntegrationPolicyStorageRequirementsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIntegrationPolicyStorageRequirementsResponse
 */
ListIntegrationPolicyStorageRequirementsResponse Client::listIntegrationPolicyStorageRequirementsWithOptions(const string &policyId, const ListIntegrationPolicyStorageRequirementsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddonName()) {
    query["addonName"] = request.getAddonName();
  }

  if (!!request.hasAddonReleaseName()) {
    query["addonReleaseName"] = request.getAddonReleaseName();
  }

  if (!!request.hasStorageType()) {
    query["storageType"] = request.getStorageType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListIntegrationPolicyStorageRequirements"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies/" , Darabonba::Encode::Encoder::percentEncode(policyId) , "/storage-requirements")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIntegrationPolicyStorageRequirementsResponse>();
}

/**
 * @summary Retrieves the storage requirement information of the integration center policy.
 *
 * @description During the effective period of the policy, no notifications are sent for any alerts that occur in the application group. This topic provides an example of creating a pause alert notification policy named `PauseNotify` for the application group `7301****`. The application group will pause alerts from `1622949300000` to `1623208500000` (UTC+8 `2021-06-06 11:15:00` to `2021-06-09 11:15:00`).
 *
 * @param request ListIntegrationPolicyStorageRequirementsRequest
 * @return ListIntegrationPolicyStorageRequirementsResponse
 */
ListIntegrationPolicyStorageRequirementsResponse Client::listIntegrationPolicyStorageRequirements(const string &policyId, const ListIntegrationPolicyStorageRequirementsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listIntegrationPolicyStorageRequirementsWithOptions(policyId, request, headers, runtime);
}

/**
 * @summary Lists the collection credentials in a specified workspace without returning the plaintext of the credentials.
 *
 * @description Returns valid credentials in ascending order of creation time. A credential with `isDefault` set to `true` is the current default credential. Omit `nextToken` for the first query. If the response contains a non-empty `nextToken`, pass the value as is in the next request, and keep the workspace and region unchanged. An empty `nextToken` indicates that the last page has been returned.
 *
 * @param request ListLicenseKeysRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLicenseKeysResponse
 */
ListLicenseKeysResponse Client::listLicenseKeysWithOptions(const string &workspace, const ListLicenseKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListLicenseKeys"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/licensekeys")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLicenseKeysResponse>();
}

/**
 * @summary Lists the collection credentials in a specified workspace without returning the plaintext of the credentials.
 *
 * @description Returns valid credentials in ascending order of creation time. A credential with `isDefault` set to `true` is the current default credential. Omit `nextToken` for the first query. If the response contains a non-empty `nextToken`, pass the value as is in the next request, and keep the workspace and region unchanged. An empty `nextToken` indicates that the last page has been returned.
 *
 * @param request ListLicenseKeysRequest
 * @return ListLicenseKeysResponse
 */
ListLicenseKeysResponse Client::listLicenseKeys(const string &workspace, const ListLicenseKeysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listLicenseKeysWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Queries a list of silence policies.
 *
 * @description Performs a paged query for the list of silence policies in a specified workspace. Supports fuzzy matching by policy name, exact matching by policy ID, and filtering by enabled status. Also supports sorting by creation time, update time, or enabled status. Returns an empty list normally if no matching item is found. List items do not include workspaceFilterSetting.
 * When the number of returned items reaches maxResults, the response may contain a non-empty nextToken. A non-empty nextToken only indicates that you can continue to query, but does not guarantee that the next page contains data. An empty nextToken indicates the end of paging.
 *
 * @param request ListMaintainWindowsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMaintainWindowsResponse
 */
ListMaintainWindowsResponse Client::listMaintainWindowsWithOptions(const ListMaintainWindowsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDirection()) {
    query["direction"] = request.getDirection();
  }

  if (!!request.hasEnable()) {
    query["enable"] = request.getEnable();
  }

  if (!!request.hasMaintainWindowId()) {
    query["maintainWindowId"] = request.getMaintainWindowId();
  }

  if (!!request.hasMaintainWindowName()) {
    query["maintainWindowName"] = request.getMaintainWindowName();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderBy()) {
    query["orderBy"] = request.getOrderBy();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMaintainWindows"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/maintainWindows")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMaintainWindowsResponse>();
}

/**
 * @summary Queries a list of silence policies.
 *
 * @description Performs a paged query for the list of silence policies in a specified workspace. Supports fuzzy matching by policy name, exact matching by policy ID, and filtering by enabled status. Also supports sorting by creation time, update time, or enabled status. Returns an empty list normally if no matching item is found. List items do not include workspaceFilterSetting.
 * When the number of returned items reaches maxResults, the response may contain a non-empty nextToken. A non-empty nextToken only indicates that you can continue to query, but does not guarantee that the next page contains data. An empty nextToken indicates the end of paging.
 *
 * @param request ListMaintainWindowsRequest
 * @return ListMaintainWindowsResponse
 */
ListMaintainWindowsResponse Client::listMaintainWindows(const ListMaintainWindowsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMaintainWindowsWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paged query to retrieve the available Collector versions, recommendation marks, initial YAML examples, and supported components in the current region. Paging is supported.
 *
 * @description Performs a paged query to retrieve the available Collector versions, recommendation marks, initial YAML examples, and supported components in the current region. Paging is supported.
 *
 * @param request ListManagedCollectorRuntimeVersionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListManagedCollectorRuntimeVersionsResponse
 */
ListManagedCollectorRuntimeVersionsResponse Client::listManagedCollectorRuntimeVersionsWithOptions(const string &workspace, const ListManagedCollectorRuntimeVersionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListManagedCollectorRuntimeVersions"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/managedcollector/runtime/versions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListManagedCollectorRuntimeVersionsResponse>();
}

/**
 * @summary Performs a paged query to retrieve the available Collector versions, recommendation marks, initial YAML examples, and supported components in the current region. Paging is supported.
 *
 * @description Performs a paged query to retrieve the available Collector versions, recommendation marks, initial YAML examples, and supported components in the current region. Paging is supported.
 *
 * @param request ListManagedCollectorRuntimeVersionsRequest
 * @return ListManagedCollectorRuntimeVersionsResponse
 */
ListManagedCollectorRuntimeVersionsResponse Client::listManagedCollectorRuntimeVersions(const string &workspace, const ListManagedCollectorRuntimeVersionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listManagedCollectorRuntimeVersionsWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Performs a paged query of managed Collector instances in a specified workspace. Supports paging and filtering by name, VPC, and status.
 *
 * @description Performs a paged query of managed Collector instances in a specified workspace. Supports paging and filtering by name, VPC, and status.
 *
 * @param request ListManagedCollectorsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListManagedCollectorsResponse
 */
ListManagedCollectorsResponse Client::listManagedCollectorsWithOptions(const string &workspace, const ListManagedCollectorsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasVpcId()) {
    query["vpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListManagedCollectors"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/managedcollector")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListManagedCollectorsResponse>();
}

/**
 * @summary Performs a paged query of managed Collector instances in a specified workspace. Supports paging and filtering by name, VPC, and status.
 *
 * @description Performs a paged query of managed Collector instances in a specified workspace. Supports paging and filtering by name, VPC, and status.
 *
 * @param request ListManagedCollectorsRequest
 * @return ListManagedCollectorsResponse
 */
ListManagedCollectorsResponse Client::listManagedCollectors(const string &workspace, const ListManagedCollectorsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listManagedCollectorsWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Queries the list of memory stores.
 *
 * @param request ListMemoryStoresRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMemoryStoresResponse
 */
ListMemoryStoresResponse Client::listMemoryStoresWithOptions(const string &workspace, const ListMemoryStoresRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasMemoryStoreName()) {
    query["memoryStoreName"] = request.getMemoryStoreName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMemoryStores"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/memorystore")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMemoryStoresResponse>();
}

/**
 * @summary Queries the list of memory stores.
 *
 * @param request ListMemoryStoresRequest
 * @return ListMemoryStoresResponse
 */
ListMemoryStoresResponse Client::listMemoryStores(const string &workspace, const ListMemoryStoresRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMemoryStoresWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Performs a paged query for missions that you can invoke, supporting paging and exact filtering by digital employee name.
 *
 * @param request ListMissionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMissionsResponse
 */
ListMissionsResponse Client::listMissionsWithOptions(const ListMissionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDigitalEmployeeName()) {
    query["digitalEmployeeName"] = request.getDigitalEmployeeName();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMissions"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/missions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMissionsResponse>();
}

/**
 * @summary Performs a paged query for missions that you can invoke, supporting paging and exact filtering by digital employee name.
 *
 * @param request ListMissionsRequest
 * @return ListMissionsResponse
 */
ListMissionsResponse Client::listMissions(const ListMissionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMissionsWithOptions(request, headers, runtime);
}

/**
 * @summary Lists the notification policies.
 *
 * @description Queries notification policies in a specified workspace with paging and supports fuzzy filtering by name. The response returns a list of NotifyPolicySummary lightweight views.
 *
 * @param request ListNotifyPoliciesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListNotifyPoliciesResponse
 */
ListNotifyPoliciesResponse Client::listNotifyPoliciesWithOptions(const ListNotifyPoliciesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderBy()) {
    query["orderBy"] = request.getOrderBy();
  }

  if (!!request.hasOrderDesc()) {
    query["orderDesc"] = request.getOrderDesc();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListNotifyPolicies"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/eventbase/notify-policies")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListNotifyPoliciesResponse>();
}

/**
 * @summary Lists the notification policies.
 *
 * @description Queries notification policies in a specified workspace with paging and supports fuzzy filtering by name. The response returns a list of NotifyPolicySummary lightweight views.
 *
 * @param request ListNotifyPoliciesRequest
 * @return ListNotifyPoliciesResponse
 */
ListNotifyPoliciesResponse Client::listNotifyPolicies(const ListNotifyPoliciesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listNotifyPoliciesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries notification policies.
 *
 * @param request ListNotifyStrategiesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListNotifyStrategiesResponse
 */
ListNotifyStrategiesResponse Client::listNotifyStrategiesWithOptions(const ListNotifyStrategiesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDirection()) {
    query["direction"] = request.getDirection();
  }

  if (!!request.hasEnable()) {
    query["enable"] = request.getEnable();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasNotifyStrategyId()) {
    query["notifyStrategyId"] = request.getNotifyStrategyId();
  }

  if (!!request.hasNotifyStrategyIds()) {
    query["notifyStrategyIds"] = request.getNotifyStrategyIds();
  }

  if (!!request.hasNotifyStrategyName()) {
    query["notifyStrategyName"] = request.getNotifyStrategyName();
  }

  if (!!request.hasOrderBy()) {
    query["orderBy"] = request.getOrderBy();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListNotifyStrategies"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/notifyStrategies")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListNotifyStrategiesResponse>();
}

/**
 * @summary Queries notification policies.
 *
 * @param request ListNotifyStrategiesRequest
 * @return ListNotifyStrategiesResponse
 */
ListNotifyStrategiesResponse Client::listNotifyStrategies(const ListNotifyStrategiesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listNotifyStrategiesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the on-call personnel at a specified time.
 *
 * @description This topic provides an example of creating an alert contact group named `ECS_Group`.
 *
 * @param request ListOncallContactsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListOncallContactsResponse
 */
ListOncallContactsResponse Client::listOncallContactsWithOptions(const string &oncallScheduleId, const ListOncallContactsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTimestamp()) {
    query["timestamp"] = request.getTimestamp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListOncallContacts"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/oncallSchedule/" , Darabonba::Encode::Encoder::percentEncode(oncallScheduleId) , "/contacts")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListOncallContactsResponse>();
}

/**
 * @summary Queries the on-call personnel at a specified time.
 *
 * @description This topic provides an example of creating an alert contact group named `ECS_Group`.
 *
 * @param request ListOncallContactsRequest
 * @return ListOncallContactsResponse
 */
ListOncallContactsResponse Client::listOncallContacts(const string &oncallScheduleId, const ListOncallContactsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listOncallContactsWithOptions(oncallScheduleId, request, headers, runtime);
}

/**
 * @summary Queries on-call schedules.
 *
 * @param tmpReq ListOncallSchedulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListOncallSchedulesResponse
 */
ListOncallSchedulesResponse Client::listOncallSchedulesWithOptions(const ListOncallSchedulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListOncallSchedulesShrinkRequest request = ListOncallSchedulesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasOncallScheduleIds()) {
    request.setOncallScheduleIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOncallScheduleIds(), "oncallScheduleIds", "json"));
  }

  json query = {};
  if (!!request.hasOncallScheduleIdsShrink()) {
    query["oncallScheduleIds"] = request.getOncallScheduleIdsShrink();
  }

  if (!!request.hasOncallScheduleName()) {
    query["oncallScheduleName"] = request.getOncallScheduleName();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListOncallSchedules"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/oncallSchedules")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListOncallSchedulesResponse>();
}

/**
 * @summary Queries on-call schedules.
 *
 * @param request ListOncallSchedulesRequest
 * @return ListOncallSchedulesResponse
 */
ListOncallSchedulesResponse Client::listOncallSchedules(const ListOncallSchedulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listOncallSchedulesWithOptions(request, headers, runtime);
}

/**
 * @summary Lists pipelines.
 *
 * @param request ListPipelinesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPipelinesResponse
 */
ListPipelinesResponse Client::listPipelinesWithOptions(const string &workspace, const ListPipelinesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPipelineName()) {
    query["pipelineName"] = request.getPipelineName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPipelines"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/pipeline")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPipelinesResponse>();
}

/**
 * @summary Lists pipelines.
 *
 * @param request ListPipelinesRequest
 * @return ListPipelinesResponse
 */
ListPipelinesResponse Client::listPipelines(const string &workspace, const ListPipelinesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPipelinesWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Queries a list of Prometheus clusters.
 *
 * @description Retrieves a list of Prometheus view instances.
 *
 * @param tmpReq ListPrometheusClustersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPrometheusClustersResponse
 */
ListPrometheusClustersResponse Client::listPrometheusClustersWithOptions(const ListPrometheusClustersRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListPrometheusClustersShrinkRequest request = ListPrometheusClustersShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTag()) {
    request.setTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTag(), "tag", "json"));
  }

  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPrometheusClusterName()) {
    query["prometheusClusterName"] = request.getPrometheusClusterName();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTagShrink()) {
    query["tag"] = request.getTagShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPrometheusClusters"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-clusters")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPrometheusClustersResponse>();
}

/**
 * @summary Queries a list of Prometheus clusters.
 *
 * @description Retrieves a list of Prometheus view instances.
 *
 * @param request ListPrometheusClustersRequest
 * @return ListPrometheusClustersResponse
 */
ListPrometheusClustersResponse Client::listPrometheusClusters(const ListPrometheusClustersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPrometheusClustersWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the list of dashboards for a Managed Service for Prometheus instance.
 *
 * @description Retrieves the list of dashboards for a Managed Service for Prometheus instance.
 *
 * @param request ListPrometheusDashboardsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPrometheusDashboardsResponse
 */
ListPrometheusDashboardsResponse Client::listPrometheusDashboardsWithOptions(const string &prometheusInstanceId, const ListPrometheusDashboardsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliyunLang()) {
    query["aliyunLang"] = request.getAliyunLang();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPrometheusDashboards"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-instances/" , Darabonba::Encode::Encoder::percentEncode(prometheusInstanceId) , "/dashboards")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPrometheusDashboardsResponse>();
}

/**
 * @summary Retrieves the list of dashboards for a Managed Service for Prometheus instance.
 *
 * @description Retrieves the list of dashboards for a Managed Service for Prometheus instance.
 *
 * @param request ListPrometheusDashboardsRequest
 * @return ListPrometheusDashboardsResponse
 */
ListPrometheusDashboardsResponse Client::listPrometheusDashboards(const string &prometheusInstanceId, const ListPrometheusDashboardsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPrometheusDashboardsWithOptions(prometheusInstanceId, request, headers, runtime);
}

/**
 * @summary Retrieves a list of Prometheus instances.
 *
 * @description Retrieves a list of Prometheus instances.
 *
 * @param tmpReq ListPrometheusInstancesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPrometheusInstancesResponse
 */
ListPrometheusInstancesResponse Client::listPrometheusInstancesWithOptions(const ListPrometheusInstancesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListPrometheusInstancesShrinkRequest request = ListPrometheusInstancesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTag()) {
    request.setTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTag(), "tag", "json"));
  }

  json query = {};
  if (!!request.hasFilterRegionIds()) {
    query["filterRegionIds"] = request.getFilterRegionIds();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPrometheusInstanceIds()) {
    query["prometheusInstanceIds"] = request.getPrometheusInstanceIds();
  }

  if (!!request.hasPrometheusInstanceName()) {
    query["prometheusInstanceName"] = request.getPrometheusInstanceName();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceType()) {
    query["resourceType"] = request.getResourceType();
  }

  if (!!request.hasTagShrink()) {
    query["tag"] = request.getTagShrink();
  }

  if (!!request.hasVersion()) {
    query["version"] = request.getVersion();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPrometheusInstances"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-instances")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPrometheusInstancesResponse>();
}

/**
 * @summary Retrieves a list of Prometheus instances.
 *
 * @description Retrieves a list of Prometheus instances.
 *
 * @param request ListPrometheusInstancesRequest
 * @return ListPrometheusInstancesResponse
 */
ListPrometheusInstancesResponse Client::listPrometheusInstances(const ListPrometheusInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPrometheusInstancesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the top N metrics of a Prometheus instance.
 *
 * @description Creates a site monitoring task.
 *
 * @param request ListPrometheusMetricsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPrometheusMetricsResponse
 */
ListPrometheusMetricsResponse Client::listPrometheusMetricsWithOptions(const string &prometheusInstanceId, const ListPrometheusMetricsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliyunLang()) {
    query["aliyunLang"] = request.getAliyunLang();
  }

  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPrometheusMetrics"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-instances/" , Darabonba::Encode::Encoder::percentEncode(prometheusInstanceId) , "/metrics")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPrometheusMetricsResponse>();
}

/**
 * @summary Retrieves the top N metrics of a Prometheus instance.
 *
 * @description Creates a site monitoring task.
 *
 * @param request ListPrometheusMetricsRequest
 * @return ListPrometheusMetricsResponse
 */
ListPrometheusMetricsResponse Client::listPrometheusMetrics(const string &prometheusInstanceId, const ListPrometheusMetricsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPrometheusMetricsWithOptions(prometheusInstanceId, request, headers, runtime);
}

/**
 * @summary Retrieves a list of Prometheus view instances.
 *
 * @description Retrieves a list of Prometheus view instances.
 *
 * @param tmpReq ListPrometheusViewsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPrometheusViewsResponse
 */
ListPrometheusViewsResponse Client::listPrometheusViewsWithOptions(const ListPrometheusViewsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListPrometheusViewsShrinkRequest request = ListPrometheusViewsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTag()) {
    request.setTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTag(), "tag", "json"));
  }

  json query = {};
  if (!!request.hasFilterRegionIds()) {
    query["filterRegionIds"] = request.getFilterRegionIds();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPrometheusViewIds()) {
    query["prometheusViewIds"] = request.getPrometheusViewIds();
  }

  if (!!request.hasPrometheusViewName()) {
    query["prometheusViewName"] = request.getPrometheusViewName();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceType()) {
    query["resourceType"] = request.getResourceType();
  }

  if (!!request.hasTagShrink()) {
    query["tag"] = request.getTagShrink();
  }

  if (!!request.hasVersion()) {
    query["version"] = request.getVersion();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPrometheusViews"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-views")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPrometheusViewsResponse>();
}

/**
 * @summary Retrieves a list of Prometheus view instances.
 *
 * @description Retrieves a list of Prometheus view instances.
 *
 * @param request ListPrometheusViewsRequest
 * @return ListPrometheusViewsResponse
 */
ListPrometheusViewsResponse Client::listPrometheusViews(const ListPrometheusViewsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPrometheusViewsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves Prometheus virtual instances.
 *
 * @param request ListPrometheusVirtualInstancesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPrometheusVirtualInstancesResponse
 */
ListPrometheusVirtualInstancesResponse Client::listPrometheusVirtualInstancesWithOptions(const ListPrometheusVirtualInstancesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNamespace()) {
    query["namespace"] = request.getNamespace();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPrometheusVirtualInstances"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/virtual-instances")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPrometheusVirtualInstancesResponse>();
}

/**
 * @summary Retrieves Prometheus virtual instances.
 *
 * @param request ListPrometheusVirtualInstancesRequest
 * @return ListPrometheusVirtualInstancesResponse
 */
ListPrometheusVirtualInstancesResponse Client::listPrometheusVirtualInstances(const ListPrometheusVirtualInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPrometheusVirtualInstancesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries root cause analysis (RCA) tasks in a specified workspace. Specify a task ID to query a single task. Pagination is supported when querying by incident ID or by specifying both an alert rule ID and an alert flow ID.
 *
 * @param request ListRcaTasksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRcaTasksResponse
 */
ListRcaTasksResponse Client::listRcaTasksWithOptions(const ListRcaTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlertRuleId()) {
    query["alertRuleId"] = request.getAlertRuleId();
  }

  if (!!request.hasIncidentUuid()) {
    query["incidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasTaskId()) {
    query["taskId"] = request.getTaskId();
  }

  if (!!request.hasTransId()) {
    query["transId"] = request.getTransId();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRcaTasks"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/rca/task/list")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRcaTasksResponse>();
}

/**
 * @summary Queries root cause analysis (RCA) tasks in a specified workspace. Specify a task ID to query a single task. Pagination is supported when querying by incident ID or by specifying both an alert rule ID and an alert flow ID.
 *
 * @param request ListRcaTasksRequest
 * @return ListRcaTasksResponse
 */
ListRcaTasksResponse Client::listRcaTasks(const ListRcaTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listRcaTasksWithOptions(request, headers, runtime);
}

/**
 * @summary Lists service association entries.
 *
 * @description Retrieves a paginated list of service association entries.
 *
 * @param request ListServiceRecordsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListServiceRecordsResponse
 */
ListServiceRecordsResponse Client::listServiceRecordsWithOptions(const string &workspace, const ListServiceRecordsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasRecordType()) {
    query["recordType"] = request.getRecordType();
  }

  if (!!request.hasSearch()) {
    query["search"] = request.getSearch();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListServiceRecords"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/service-records")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListServiceRecordsResponse>();
}

/**
 * @summary Lists service association entries.
 *
 * @description Retrieves a paginated list of service association entries.
 *
 * @param request ListServiceRecordsRequest
 * @return ListServiceRecordsResponse
 */
ListServiceRecordsResponse Client::listServiceRecords(const string &workspace, const ListServiceRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listServiceRecordsWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Lists service tasks.
 *
 * @description Lists service tasks under an application by task type.
 * - type=heapdump: returns a list of heap dump tasks.
 * - type=pprof: returns a list of pprof dumps (requires searchCondition).
 * - type=live_debug_*: returns a list of corresponding LiveDebug tasks.
 * Supports pagination with nextToken and maxResults, and filtering with searchCondition.
 *
 * @param request ListServiceTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListServiceTaskResponse
 */
ListServiceTaskResponse Client::listServiceTaskWithOptions(const string &workspace, const string &serviceId, const ListServiceTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasSearchCondition()) {
    query["searchCondition"] = request.getSearchCondition();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListServiceTask"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/serviceTask/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/" , Darabonba::Encode::Encoder::percentEncode(serviceId) , "/tasks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListServiceTaskResponse>();
}

/**
 * @summary Lists service tasks.
 *
 * @description Lists service tasks under an application by task type.
 * - type=heapdump: returns a list of heap dump tasks.
 * - type=pprof: returns a list of pprof dumps (requires searchCondition).
 * - type=live_debug_*: returns a list of corresponding LiveDebug tasks.
 * Supports pagination with nextToken and maxResults, and filtering with searchCondition.
 *
 * @param request ListServiceTaskRequest
 * @return ListServiceTaskResponse
 */
ListServiceTaskResponse Client::listServiceTask(const string &workspace, const string &serviceId, const ListServiceTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listServiceTaskWithOptions(workspace, serviceId, request, headers, runtime);
}

/**
 * @summary Queries application observability services in batches.
 *
 * @param tmpReq ListServicesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListServicesResponse
 */
ListServicesResponse Client::listServicesWithOptions(const string &workspace, const ListServicesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListServicesShrinkRequest request = ListServicesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "tags", "json"));
  }

  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasServiceName()) {
    query["serviceName"] = request.getServiceName();
  }

  if (!!request.hasServiceType()) {
    query["serviceType"] = request.getServiceType();
  }

  if (!!request.hasTagsShrink()) {
    query["tags"] = request.getTagsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListServices"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/services")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListServicesResponse>();
}

/**
 * @summary Queries application observability services in batches.
 *
 * @param request ListServicesRequest
 * @return ListServicesResponse
 */
ListServicesResponse Client::listServices(const string &workspace, const ListServicesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listServicesWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Lists site monitoring resources.
 *
 * @param tmpReq ListSiteMonitorsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSiteMonitorsResponse
 */
ListSiteMonitorsResponse Client::listSiteMonitorsWithOptions(const ListSiteMonitorsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListSiteMonitorsShrinkRequest request = ListSiteMonitorsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "tags", "json"));
  }

  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTagsShrink()) {
    query["tags"] = request.getTagsShrink();
  }

  if (!!request.hasTaskId()) {
    query["taskId"] = request.getTaskId();
  }

  if (!!request.hasTaskLabels()) {
    query["taskLabels"] = request.getTaskLabels();
  }

  if (!!request.hasTaskState()) {
    query["taskState"] = request.getTaskState();
  }

  if (!!request.hasTaskType()) {
    query["taskType"] = request.getTaskType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSiteMonitors"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/siteMonitors")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSiteMonitorsResponse>();
}

/**
 * @summary Lists site monitoring resources.
 *
 * @param request ListSiteMonitorsRequest
 * @return ListSiteMonitorsResponse
 */
ListSiteMonitorsResponse Client::listSiteMonitors(const ListSiteMonitorsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSiteMonitorsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the subscription and notification policies in a specified workspace by using paging.
 *
 * @param request ListSubscriptionAndNotifyStrategiesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSubscriptionAndNotifyStrategiesResponse
 */
ListSubscriptionAndNotifyStrategiesResponse Client::listSubscriptionAndNotifyStrategiesWithOptions(const ListSubscriptionAndNotifyStrategiesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderBy()) {
    query["orderBy"] = request.getOrderBy();
  }

  if (!!request.hasOrderDesc()) {
    query["orderDesc"] = request.getOrderDesc();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSubscriptionAndNotifyStrategies"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/eventbase/strategy/subscription-and-notify/listV2")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSubscriptionAndNotifyStrategiesResponse>();
}

/**
 * @summary Queries the subscription and notification policies in a specified workspace by using paging.
 *
 * @param request ListSubscriptionAndNotifyStrategiesRequest
 * @return ListSubscriptionAndNotifyStrategiesResponse
 */
ListSubscriptionAndNotifyStrategiesResponse Client::listSubscriptionAndNotifyStrategies(const ListSubscriptionAndNotifyStrategiesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSubscriptionAndNotifyStrategiesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries subscriptions.
 *
 * @param request ListSubscriptionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSubscriptionsResponse
 */
ListSubscriptionsResponse Client::listSubscriptionsWithOptions(const ListSubscriptionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentUuid()) {
    query["agentUuid"] = request.getAgentUuid();
  }

  if (!!request.hasDirection()) {
    query["direction"] = request.getDirection();
  }

  if (!!request.hasEnable()) {
    query["enable"] = request.getEnable();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasNotifyStrategyUuid()) {
    query["notifyStrategyUuid"] = request.getNotifyStrategyUuid();
  }

  if (!!request.hasOrderBy()) {
    query["orderBy"] = request.getOrderBy();
  }

  if (!!request.hasSubscriptionId()) {
    query["subscriptionId"] = request.getSubscriptionId();
  }

  if (!!request.hasSubscriptionName()) {
    query["subscriptionName"] = request.getSubscriptionName();
  }

  if (!!request.hasSubscriptionType()) {
    query["subscriptionType"] = request.getSubscriptionType();
  }

  if (!!request.hasUnbound()) {
    query["unbound"] = request.getUnbound();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSubscriptions"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/subscriptions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSubscriptionsResponse>();
}

/**
 * @summary Queries subscriptions.
 *
 * @param request ListSubscriptionsRequest
 * @return ListSubscriptionsResponse
 */
ListSubscriptionsResponse Client::listSubscriptions(const ListSubscriptionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSubscriptionsWithOptions(request, headers, runtime);
}

/**
 * @summary Lists tag keys.
 *
 * @param request ListTagKeysRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagKeysResponse
 */
ListTagKeysResponse Client::listTagKeysWithOptions(const ListTagKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategory()) {
    query["category"] = request.getCategory();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceType()) {
    query["resourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagKeys"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tag-keys")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagKeysResponse>();
}

/**
 * @summary Lists tag keys.
 *
 * @param request ListTagKeysRequest
 * @return ListTagKeysResponse
 */
ListTagKeysResponse Client::listTagKeys(const ListTagKeysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listTagKeysWithOptions(request, headers, runtime);
}

/**
 * @summary Queries tags.
 *
 * @param tmpReq ListTagResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResourcesWithOptions(const ListTagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListTagResourcesShrinkRequest request = ListTagResourcesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceId()) {
    request.setResourceIdShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceId(), "resourceId", "json"));
  }

  if (!!tmpReq.hasTag()) {
    request.setTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTag(), "tag", "json"));
  }

  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceIdShrink()) {
    query["resourceId"] = request.getResourceIdShrink();
  }

  if (!!request.hasResourceType()) {
    query["resourceType"] = request.getResourceType();
  }

  if (!!request.hasTagShrink()) {
    query["tag"] = request.getTagShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagResources"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tags")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagResourcesResponse>();
}

/**
 * @summary Queries tags.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listTagResourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries tag values by resource type and tag key, and supports filtering by tag category and pagination.
 *
 * @param request ListTagValuesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagValuesResponse
 */
ListTagValuesResponse Client::listTagValuesWithOptions(const ListTagValuesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategory()) {
    query["category"] = request.getCategory();
  }

  if (!!request.hasKey()) {
    query["key"] = request.getKey();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceType()) {
    query["resourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagValues"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tag-values")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagValuesResponse>();
}

/**
 * @summary Queries tag values by resource type and tag key, and supports filtering by tag category and pagination.
 *
 * @param request ListTagValuesRequest
 * @return ListTagValuesResponse
 */
ListTagValuesResponse Client::listTagValues(const ListTagValuesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listTagValuesWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paged query for the nodes to execute in a specified mission. Supports paging, filtering by blueprint, status, and trigger time, and returns the total number of matched nodes and the node count for each status.
 *
 * @param request ListTasksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTasksResponse
 */
ListTasksResponse Client::listTasksWithOptions(const string &name, const ListTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBlueprintId()) {
    query["blueprintId"] = request.getBlueprintId();
  }

  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTasks"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/mission/" , Darabonba::Encode::Encoder::percentEncode(name) , "/tasks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTasksResponse>();
}

/**
 * @summary Performs a paged query for the nodes to execute in a specified mission. Supports paging, filtering by blueprint, status, and trigger time, and returns the total number of matched nodes and the node count for each status.
 *
 * @param request ListTasksRequest
 * @return ListTasksResponse
 */
ListTasksResponse Client::listTasks(const string &name, const ListTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listTasksWithOptions(name, request, headers, runtime);
}

/**
 * @summary Lists sessions.
 *
 * @description Lists sessions.
 *
 * @param tmpReq ListThreadsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListThreadsResponse
 */
ListThreadsResponse Client::listThreadsWithOptions(const string &name, const ListThreadsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListThreadsShrinkRequest request = ListThreadsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilter()) {
    request.setFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilter(), "filter", "json"));
  }

  json query = {};
  if (!!request.hasFilterShrink()) {
    query["filter"] = request.getFilterShrink();
  }

  if (!!request.hasIncludeMission()) {
    query["includeMission"] = request.getIncludeMission();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasThreadId()) {
    query["threadId"] = request.getThreadId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListThreads"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/threads")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListThreadsResponse>();
}

/**
 * @summary Lists sessions.
 *
 * @description Lists sessions.
 *
 * @param request ListThreadsRequest
 * @return ListThreadsResponse
 */
ListThreadsResponse Client::listThreads(const string &name, const ListThreadsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listThreadsWithOptions(name, request, headers, runtime);
}

/**
 * @summary Queries event processing flows.
 *
 * @param request ListTransformersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTransformersResponse
 */
ListTransformersResponse Client::listTransformersWithOptions(const ListTransformersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDirection()) {
    query["direction"] = request.getDirection();
  }

  if (!!request.hasEnable()) {
    query["enable"] = request.getEnable();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderBy()) {
    query["orderBy"] = request.getOrderBy();
  }

  if (!!request.hasTransformerId()) {
    query["transformerId"] = request.getTransformerId();
  }

  if (!!request.hasTransformerName()) {
    query["transformerName"] = request.getTransformerName();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTransformers"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/transformers")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTransformersResponse>();
}

/**
 * @summary Queries event processing flows.
 *
 * @param request ListTransformersRequest
 * @return ListTransformersResponse
 */
ListTransformersResponse Client::listTransformers(const ListTransformersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listTransformersWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the delivery history of alert notifications in a specified workspace by using paging. You can filter the results by notification channel, alert severity, subscription, alert rule, recipient, delivery result, and time range.
 *
 * @param request ListUserNotifyHistoriesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUserNotifyHistoriesResponse
 */
ListUserNotifyHistoriesResponse Client::listUserNotifyHistoriesWithOptions(const ListUserNotifyHistoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBatchId()) {
    query["batchId"] = request.getBatchId();
  }

  if (!!request.hasBizSource()) {
    query["bizSource"] = request.getBizSource();
  }

  if (!!request.hasChannel()) {
    query["channel"] = request.getChannel();
  }

  if (!!request.hasChannelCategory()) {
    query["channelCategory"] = request.getChannelCategory();
  }

  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasGroup()) {
    query["group"] = request.getGroup();
  }

  if (!!request.hasIncidentId()) {
    query["incidentId"] = request.getIncidentId();
  }

  if (!!request.hasIncludeNoChannel()) {
    query["includeNoChannel"] = request.getIncludeNoChannel();
  }

  if (!!request.hasIsDesc()) {
    query["isDesc"] = request.getIsDesc();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasNotifyStrategyId()) {
    query["notifyStrategyId"] = request.getNotifyStrategyId();
  }

  if (!!request.hasNotifyStrategyName()) {
    query["notifyStrategyName"] = request.getNotifyStrategyName();
  }

  if (!!request.hasPartitionKey()) {
    query["partitionKey"] = request.getPartitionKey();
  }

  if (!!request.hasReceiver()) {
    query["receiver"] = request.getReceiver();
  }

  if (!!request.hasRuleId()) {
    query["ruleId"] = request.getRuleId();
  }

  if (!!request.hasRuleName()) {
    query["ruleName"] = request.getRuleName();
  }

  if (!!request.hasSendType()) {
    query["sendType"] = request.getSendType();
  }

  if (!!request.hasSeverity()) {
    query["severity"] = request.getSeverity();
  }

  if (!!request.hasSubscriptionId()) {
    query["subscriptionId"] = request.getSubscriptionId();
  }

  if (!!request.hasSubscriptionName()) {
    query["subscriptionName"] = request.getSubscriptionName();
  }

  if (!!request.hasSuccess()) {
    query["success"] = request.getSuccess();
  }

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListUserNotifyHistories"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/userHistories")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUserNotifyHistoriesResponse>();
}

/**
 * @summary Queries the delivery history of alert notifications in a specified workspace by using paging. You can filter the results by notification channel, alert severity, subscription, alert rule, recipient, delivery result, and time range.
 *
 * @param request ListUserNotifyHistoriesRequest
 * @return ListUserNotifyHistoriesResponse
 */
ListUserNotifyHistoriesResponse Client::listUserNotifyHistories(const ListUserNotifyHistoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listUserNotifyHistoriesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the releases in the current region by workspace and add-on name. The region is determined only by the endpoint.
 *
 * @description Queries installed add-on releases in the current region by workspace, add-on name, and environment type. Returns the release status, associated storage, and the entity query statement after intersecting with the entity types bound to the add-on.
 *
 * @param tmpReq ListWorkspaceAddonReleasesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspaceAddonReleasesResponse
 */
ListWorkspaceAddonReleasesResponse Client::listWorkspaceAddonReleasesWithOptions(const string &workspace, const ListWorkspaceAddonReleasesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListWorkspaceAddonReleasesShrinkRequest request = ListWorkspaceAddonReleasesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAddonName()) {
    request.setAddonNameShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAddonName(), "addonName", "simple"));
  }

  json query = {};
  if (!!request.hasAddonNameShrink()) {
    query["addonName"] = request.getAddonNameShrink();
  }

  if (!!request.hasEnvType()) {
    query["envType"] = request.getEnvType();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkspaceAddonReleases"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/addon-releases")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspaceAddonReleasesResponse>();
}

/**
 * @summary Queries the releases in the current region by workspace and add-on name. The region is determined only by the endpoint.
 *
 * @description Queries installed add-on releases in the current region by workspace, add-on name, and environment type. Returns the release status, associated storage, and the entity query statement after intersecting with the entity types bound to the add-on.
 *
 * @param request ListWorkspaceAddonReleasesRequest
 * @return ListWorkspaceAddonReleasesResponse
 */
ListWorkspaceAddonReleasesResponse Client::listWorkspaceAddonReleases(const string &workspace, const ListWorkspaceAddonReleasesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listWorkspaceAddonReleasesWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Retrieves a list of workspaces.
 *
 * @param tmpReq ListWorkspacesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspacesResponse
 */
ListWorkspacesResponse Client::listWorkspacesWithOptions(const ListWorkspacesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListWorkspacesShrinkRequest request = ListWorkspacesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "tags", "json"));
  }

  if (!!tmpReq.hasWorkspaceNameList()) {
    request.setWorkspaceNameListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getWorkspaceNameList(), "workspaceNameList", "simple"));
  }

  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTagsShrink()) {
    query["tags"] = request.getTagsShrink();
  }

  if (!!request.hasWorkspaceName()) {
    query["workspaceName"] = request.getWorkspaceName();
  }

  if (!!request.hasWorkspaceNameListShrink()) {
    query["workspaceNameList"] = request.getWorkspaceNameListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkspaces"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspacesResponse>();
}

/**
 * @summary Retrieves a list of workspaces.
 *
 * @param request ListWorkspacesRequest
 * @return ListWorkspacesResponse
 */
ListWorkspacesResponse Client::listWorkspaces(const ListWorkspacesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listWorkspacesWithOptions(request, headers, runtime);
}

/**
 * @summary Manages alert rules.
 *
 * @param tmpReq ManageAlertRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ManageAlertRulesResponse
 */
ManageAlertRulesResponse Client::manageAlertRulesWithOptions(const ManageAlertRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ManageAlertRulesShrinkRequest request = ManageAlertRulesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasCallSource()) {
    query["callSource"] = request.getCallSource();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ManageAlertRules"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/manageAlertRules")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ManageAlertRulesResponse>();
}

/**
 * @summary Manages alert rules.
 *
 * @param request ManageAlertRulesRequest
 * @return ManageAlertRulesResponse
 */
ManageAlertRulesResponse Client::manageAlertRules(const ManageAlertRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return manageAlertRulesWithOptions(request, headers, runtime);
}

/**
 * @summary Simulates a CloudMonitor system event and returns the ID generated for the event.
 *
 * @param request MockSystemEventRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return MockSystemEventResponse
 */
MockSystemEventResponse Client::mockSystemEventWithOptions(const MockSystemEventRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "MockSystemEvent"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/event/dryrun")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<MockSystemEventResponse>();
}

/**
 * @summary Simulates a CloudMonitor system event and returns the ID generated for the event.
 *
 * @param request MockSystemEventRequest
 * @return MockSystemEventResponse
 */
MockSystemEventResponse Client::mockSystemEvent(const MockSystemEventRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return mockSystemEventWithOptions(request, headers, runtime);
}

/**
 * @summary Activates CloudMonitor services, including Hybrid Cloud Monitoring, Managed Service for Prometheus, and Simple Log Service.
 *
 * @param request OpenCmsServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return OpenCmsServiceResponse
 */
OpenCmsServiceResponse Client::openCmsServiceWithOptions(const OpenCmsServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OpenCmsService"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/cmsservice")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OpenCmsServiceResponse>();
}

/**
 * @summary Activates CloudMonitor services, including Hybrid Cloud Monitoring, Managed Service for Prometheus, and Simple Log Service.
 *
 * @param request OpenCmsServiceRequest
 * @return OpenCmsServiceResponse
 */
OpenCmsServiceResponse Client::openCmsService(const OpenCmsServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return openCmsServiceWithOptions(request, headers, runtime);
}

/**
 * @summary Partially updates an alert rule in CloudMonitor 2.0. You do not need to specify all fields of the rule. After the API call, only the fields with specified values are updated. Fields without specified values remain unchanged.
 *
 * @param request PatchAlertRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PatchAlertRuleResponse
 */
PatchAlertRuleResponse Client::patchAlertRuleWithOptions(const string &alertRuleId, const PatchAlertRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPartitionKey()) {
    query["partitionKey"] = request.getPartitionKey();
  }

  json body = {};
  if (!!request.hasAnnotations()) {
    body["annotations"] = request.getAnnotations();
  }

  if (!!request.hasCondition()) {
    body["condition"] = request.getCondition();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasInterval()) {
    body["interval"] = request.getInterval();
  }

  if (!!request.hasLabels()) {
    body["labels"] = request.getLabels();
  }

  if (!!request.hasLevel()) {
    body["level"] = request.getLevel();
  }

  if (!!request.hasMessage()) {
    body["message"] = request.getMessage();
  }

  if (!!request.hasQuery()) {
    body["query"] = request.getQuery();
  }

  if (!!request.hasSend()) {
    body["send"] = request.getSend();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PatchAlertRule"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRules/" , Darabonba::Encode::Encoder::percentEncode(alertRuleId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PatchAlertRuleResponse>();
}

/**
 * @summary Partially updates an alert rule in CloudMonitor 2.0. You do not need to specify all fields of the rule. After the API call, only the fields with specified values are updated. Fields without specified values remain unchanged.
 *
 * @param request PatchAlertRuleRequest
 * @return PatchAlertRuleResponse
 */
PatchAlertRuleResponse Client::patchAlertRule(const string &alertRuleId, const PatchAlertRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return patchAlertRuleWithOptions(alertRuleId, request, headers, runtime);
}

/**
 * @summary Previews a data pipeline.
 *
 * @description Compiles the candidate configuration and queries read-only samples grouped by dataset within a specified time window.
 *
 * @param request PreviewDataPipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PreviewDataPipelineResponse
 */
PreviewDataPipelineResponse Client::previewDataPipelineWithOptions(const string &workspace, const PreviewDataPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasFromTime()) {
    body["fromTime"] = request.getFromTime();
  }

  if (!!request.hasKind()) {
    body["kind"] = request.getKind();
  }

  if (!!request.hasOutputs()) {
    body["outputs"] = request.getOutputs();
  }

  if (!!request.hasPipelineName()) {
    body["pipelineName"] = request.getPipelineName();
  }

  if (!!request.hasProcessors()) {
    body["processors"] = request.getProcessors();
  }

  if (!!request.hasSinks()) {
    body["sinks"] = request.getSinks();
  }

  if (!!request.hasSource()) {
    body["source"] = request.getSource();
  }

  if (!!request.hasToTime()) {
    body["toTime"] = request.getToTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PreviewDataPipeline"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/datapipeline/preview")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PreviewDataPipelineResponse>();
}

/**
 * @summary Previews a data pipeline.
 *
 * @description Compiles the candidate configuration and queries read-only samples grouped by dataset within a specified time window.
 *
 * @param request PreviewDataPipelineRequest
 * @return PreviewDataPipelineResponse
 */
PreviewDataPipelineResponse Client::previewDataPipeline(const string &workspace, const PreviewDataPipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return previewDataPipelineWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Renders the provided Go template content with the specified context data and returns the rendering results for each template. Supports previewing multiple templates simultaneously, such as title and content, to enable real-time preview in frontend template editors.
 *
 * @description Renders the provided Go template content with the specified context data and returns the rendering results for each template. Supports previewing multiple templates simultaneously, such as title and content, to enable real-time preview in frontend template editors.
 *
 * @param request PreviewNotifyTemplateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PreviewNotifyTemplateResponse
 */
PreviewNotifyTemplateResponse Client::previewNotifyTemplateWithOptions(const PreviewNotifyTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasData()) {
    body["data"] = request.getData();
  }

  if (!!request.hasTemplates()) {
    body["templates"] = request.getTemplates();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PreviewNotifyTemplate"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/template/batchRender")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PreviewNotifyTemplateResponse>();
}

/**
 * @summary Renders the provided Go template content with the specified context data and returns the rendering results for each template. Supports previewing multiple templates simultaneously, such as title and content, to enable real-time preview in frontend template editors.
 *
 * @description Renders the provided Go template content with the specified context data and returns the rendering results for each template. Supports previewing multiple templates simultaneously, such as title and content, to enable real-time preview in frontend template editors.
 *
 * @param request PreviewNotifyTemplateRequest
 * @return PreviewNotifyTemplateResponse
 */
PreviewNotifyTemplateResponse Client::previewNotifyTemplate(const PreviewNotifyTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return previewNotifyTemplateWithOptions(request, headers, runtime);
}

/**
 * @summary Proxies API access for member accounts.
 *
 * @param request ProxyApiForMemberAccountRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ProxyApiForMemberAccountResponse
 */
ProxyApiForMemberAccountResponse Client::proxyApiForMemberAccountWithOptions(const string &proxyApi, const string &memberAccountId, const ProxyApiForMemberAccountRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "ProxyApiForMemberAccount"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/member-account-proxy/" , Darabonba::Encode::Encoder::percentEncode(proxyApi) , "/" , Darabonba::Encode::Encoder::percentEncode(memberAccountId))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ProxyApiForMemberAccountResponse>();
}

/**
 * @summary Proxies API access for member accounts.
 *
 * @param request ProxyApiForMemberAccountRequest
 * @return ProxyApiForMemberAccountResponse
 */
ProxyApiForMemberAccountResponse Client::proxyApiForMemberAccount(const string &proxyApi, const string &memberAccountId, const ProxyApiForMemberAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return proxyApiForMemberAccountWithOptions(proxyApi, memberAccountId, request, headers, runtime);
}

/**
 * @summary Executes handling commands such as claiming, unclaiming, or closing a specified event, or queries event details or lists based on the command.
 *
 * @param request PutIncidentCommandRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PutIncidentCommandResponse
 */
PutIncidentCommandResponse Client::putIncidentCommandWithOptions(const string &uuid, const PutIncidentCommandRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCommandContent()) {
    query["commandContent"] = request.getCommandContent();
  }

  if (!!request.hasSession()) {
    query["session"] = request.getSession();
  }

  if (!!request.hasToken()) {
    query["token"] = request.getToken();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "PutIncidentCommand"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/incident/" , Darabonba::Encode::Encoder::percentEncode(uuid))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PutIncidentCommandResponse>();
}

/**
 * @summary Executes handling commands such as claiming, unclaiming, or closing a specified event, or queries event details or lists based on the command.
 *
 * @param request PutIncidentCommandRequest
 * @return PutIncidentCommandResponse
 */
PutIncidentCommandResponse Client::putIncidentCommand(const string &uuid, const PutIncidentCommandRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return putIncidentCommandWithOptions(uuid, request, headers, runtime);
}

/**
 * @summary Creates a workspace.
 *
 * @param request PutWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PutWorkspaceResponse
 */
PutWorkspaceResponse Client::putWorkspaceWithOptions(const string &workspaceName, const PutWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSlsProject()) {
    body["slsProject"] = request.getSlsProject();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PutWorkspace"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspaceName))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PutWorkspaceResponse>();
}

/**
 * @summary Creates a workspace.
 *
 * @param request PutWorkspaceRequest
 * @return PutWorkspaceResponse
 */
PutWorkspaceResponse Client::putWorkspace(const string &workspaceName, const PutWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return putWorkspaceWithOptions(workspaceName, request, headers, runtime);
}

/**
 * @summary Queries alert rules.
 *
 * @description This topic provides an example of querying the list of alert templates. The response shows that the list contains two alert templates: `ECS_Template1` and `ECS_Template2`.
 *
 * @param tmpReq QueryAlertRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryAlertRulesResponse
 */
QueryAlertRulesResponse Client::queryAlertRulesWithOptions(const QueryAlertRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryAlertRulesShrinkRequest request = QueryAlertRulesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBody()) {
    request.setBodyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBody(), "body", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasQueryJson()) {
    query["queryJson"] = request.getQueryJson();
  }

  json body = {};
  if (!!request.hasBodyShrink()) {
    body["body"] = request.getBodyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryAlertRules"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/queryAlertRules")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryAlertRulesResponse>();
}

/**
 * @summary Queries alert rules.
 *
 * @description This topic provides an example of querying the list of alert templates. The response shows that the list contains two alert templates: `ECS_Template1` and `ECS_Template2`.
 *
 * @param request QueryAlertRulesRequest
 * @return QueryAlertRulesResponse
 */
QueryAlertRulesResponse Client::queryAlertRules(const QueryAlertRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return queryAlertRulesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries evidence for an entity profile.
 *
 * @description Retrieves factual evidence from an entity profile based on observed anomalies or issues. You can restrict the cognitive dimension and time range.
 *
 * @param request QueryEntityPortraitRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryEntityPortraitResponse
 */
QueryEntityPortraitResponse Client::queryEntityPortraitWithOptions(const string &workspace, const string &entityType, const string &entityId, const QueryEntityPortraitRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDimension()) {
    body["dimension"] = request.getDimension();
  }

  if (!!request.hasLookbackDays()) {
    body["lookbackDays"] = request.getLookbackDays();
  }

  if (!!request.hasNeedRawEvidence()) {
    body["needRawEvidence"] = request.getNeedRawEvidence();
  }

  if (!!request.hasStrictTimeFilter()) {
    body["strictTimeFilter"] = request.getStrictTimeFilter();
  }

  if (!!request.hasSymptom()) {
    body["symptom"] = request.getSymptom();
  }

  if (!!request.hasTokenBudget()) {
    body["tokenBudget"] = request.getTokenBudget();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryEntityPortrait"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/entities/" , Darabonba::Encode::Encoder::percentEncode(entityType) , "/" , Darabonba::Encode::Encoder::percentEncode(entityId) , "/portrait/query")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryEntityPortraitResponse>();
}

/**
 * @summary Queries evidence for an entity profile.
 *
 * @description Retrieves factual evidence from an entity profile based on observed anomalies or issues. You can restrict the cognitive dimension and time range.
 *
 * @param request QueryEntityPortraitRequest
 * @return QueryEntityPortraitResponse
 */
QueryEntityPortraitResponse Client::queryEntityPortrait(const string &workspace, const string &entityType, const string &entityId, const QueryEntityPortraitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return queryEntityPortraitWithOptions(workspace, entityType, entityId, request, headers, runtime);
}

/**
 * @summary Performs inference based on an entity portrait.
 *
 * @description Answers a question based on an entity portrait and returns the facts, portraits, and behavioral directives cited in the answer.
 *
 * @param request ReflectEntityPortraitRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReflectEntityPortraitResponse
 */
ReflectEntityPortraitResponse Client::reflectEntityPortraitWithOptions(const string &workspace, const string &entityType, const string &entityId, const ReflectEntityPortraitRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDimension()) {
    body["dimension"] = request.getDimension();
  }

  if (!!request.hasMaxTokens()) {
    body["maxTokens"] = request.getMaxTokens();
  }

  if (!!request.hasQuestion()) {
    body["question"] = request.getQuestion();
  }

  if (!!request.hasResponseSchema()) {
    body["responseSchema"] = request.getResponseSchema();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ReflectEntityPortrait"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/entities/" , Darabonba::Encode::Encoder::percentEncode(entityType) , "/" , Darabonba::Encode::Encoder::percentEncode(entityId) , "/portrait/reflect")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReflectEntityPortraitResponse>();
}

/**
 * @summary Performs inference based on an entity portrait.
 *
 * @description Answers a question based on an entity portrait and returns the facts, portraits, and behavioral directives cited in the answer.
 *
 * @param request ReflectEntityPortraitRequest
 * @return ReflectEntityPortraitResponse
 */
ReflectEntityPortraitResponse Client::reflectEntityPortrait(const string &workspace, const string &entityType, const string &entityId, const ReflectEntityPortraitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return reflectEntityPortraitWithOptions(workspace, entityType, entityId, request, headers, runtime);
}

/**
 * @summary Renders CloudMonitor 2.0 alert metrics.
 *
 * @param tmpReq RenderAlertMetricRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RenderAlertMetricResponse
 */
RenderAlertMetricResponse Client::renderAlertMetricWithOptions(const string &alertMetricId, const RenderAlertMetricRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  RenderAlertMetricShrinkRequest request = RenderAlertMetricShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilterValues()) {
    request.setFilterValuesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilterValues(), "filterValues", "json"));
  }

  if (!!tmpReq.hasParamValues()) {
    request.setParamValuesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getParamValues(), "paramValues", "json"));
  }

  json query = {};
  if (!!request.hasFilterValuesShrink()) {
    query["filterValues"] = request.getFilterValuesShrink();
  }

  if (!!request.hasParamValuesShrink()) {
    query["paramValues"] = request.getParamValuesShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RenderAlertMetric"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertMetrics/" , Darabonba::Encode::Encoder::percentEncode(alertMetricId) , "/render")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RenderAlertMetricResponse>();
}

/**
 * @summary Renders CloudMonitor 2.0 alert metrics.
 *
 * @param request RenderAlertMetricRequest
 * @return RenderAlertMetricResponse
 */
RenderAlertMetricResponse Client::renderAlertMetric(const string &alertMetricId, const RenderAlertMetricRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return renderAlertMetricWithOptions(alertMetricId, request, headers, runtime);
}

/**
 * @summary Resends the activation link.
 *
 * @param request ResendVerifyActivateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResendVerifyActivateResponse
 */
ResendVerifyActivateResponse Client::resendVerifyActivateWithOptions(const string &contactId, const ResendVerifyActivateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChannelType()) {
    body["channelType"] = request.getChannelType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ResendVerifyActivate"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/contact/" , Darabonba::Encode::Encoder::percentEncode(contactId) , "/action/reSendVerifyActivate")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResendVerifyActivateResponse>();
}

/**
 * @summary Resends the activation link.
 *
 * @param request ResendVerifyActivateRequest
 * @return ResendVerifyActivateResponse
 */
ResendVerifyActivateResponse Client::resendVerifyActivate(const string &contactId, const ResendVerifyActivateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return resendVerifyActivateWithOptions(contactId, request, headers, runtime);
}

/**
 * @summary Resolves an incident.
 *
 * @description Resolves a specified incident and marks it as resolved.
 *
 * @param request ResolveIncidentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResolveIncidentResponse
 */
ResolveIncidentResponse Client::resolveIncidentWithOptions(const string &uuid, const ResolveIncidentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  json body = {};
  if (!!request.hasOperatorContactId()) {
    body["operatorContactId"] = request.getOperatorContactId();
  }

  if (!!request.hasOperatorName()) {
    body["operatorName"] = request.getOperatorName();
  }

  if (!!request.hasRootCauseCategory()) {
    body["rootCauseCategory"] = request.getRootCauseCategory();
  }

  if (!!request.hasSolution()) {
    body["solution"] = request.getSolution();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ResolveIncident"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/incident/pop/" , Darabonba::Encode::Encoder::percentEncode(uuid) , "/resolve")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResolveIncidentResponse>();
}

/**
 * @summary Resolves an incident.
 *
 * @description Resolves a specified incident and marks it as resolved.
 *
 * @param request ResolveIncidentRequest
 * @return ResolveIncidentResponse
 */
ResolveIncidentResponse Client::resolveIncident(const string &uuid, const ResolveIncidentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return resolveIncidentWithOptions(uuid, request, headers, runtime);
}

/**
 * @summary Searches the context.
 *
 * @param request SearchContextRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchContextResponse
 */
SearchContextResponse Client::searchContextWithOptions(const string &workspace, const string &contextStoreName, const SearchContextRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFilter()) {
    body["filter"] = request.getFilter();
  }

  if (!!request.hasFormatted()) {
    body["formatted"] = request.getFormatted();
  }

  if (!!request.hasLimit()) {
    body["limit"] = request.getLimit();
  }

  if (!!request.hasQuery()) {
    body["query"] = request.getQuery();
  }

  if (!!request.hasRetrievalOption()) {
    body["retrievalOption"] = request.getRetrievalOption();
  }

  if (!!request.hasThreshold()) {
    body["threshold"] = request.getThreshold();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SearchContext"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName) , "/context/search")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchContextResponse>();
}

/**
 * @summary Searches the context.
 *
 * @param request SearchContextRequest
 * @return SearchContextResponse
 */
SearchContextResponse Client::searchContext(const string &workspace, const string &contextStoreName, const SearchContextRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return searchContextWithOptions(workspace, contextStoreName, request, headers, runtime);
}

/**
 * @summary Searches memories based on query conditions and filters.
 *
 * @description This topic provides an example on how to configure the Settings for a threshold-based alert rule for the `cpu_total` metric of the `i-uf6j91r34rnwawoo****` instance in the `acs_ecs_dashboard` namespace of Elastic Computing Service (ECS) server. The alert contact group for the alert rule is `ECS_Group`, the alert rule name is `test123`, the alert rule ID is `a151cd6023eacee2f0978e03863cc1697c89508****`, the statistical method for the Critical level is `Average`, the comparison operator for the Critical level is `GreaterThanOrEqualToThreshold`, the threshold for the Critical level is `90`, and the number of alert retry attempts for the Critical level is `3`.
 * > On August 15, 2024, Statistics validation is increased. The statistical value can only be the Statistics corresponding to the metric. For more information about how to obtain the value of this parameter, see [Alibaba Cloud service monitoring metrics](https://www.alibabacloud.com/help/en/cms/support/appendix-1-metrics).
 *
 * @param request SearchMemoriesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchMemoriesResponse
 */
SearchMemoriesResponse Client::searchMemoriesWithOptions(const string &workspace, const string &memoryStoreName, const SearchMemoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentId()) {
    body["agentId"] = request.getAgentId();
  }

  if (!!request.hasAppId()) {
    body["appId"] = request.getAppId();
  }

  if (!!request.hasFilters()) {
    body["filters"] = request.getFilters();
  }

  if (!!request.hasQuery()) {
    body["query"] = request.getQuery();
  }

  if (!!request.hasRerank()) {
    body["rerank"] = request.getRerank();
  }

  if (!!request.hasRetrievalOption()) {
    body["retrievalOption"] = request.getRetrievalOption();
  }

  if (!!request.hasRunId()) {
    body["runId"] = request.getRunId();
  }

  if (!!request.hasSearchType()) {
    body["searchType"] = request.getSearchType();
  }

  if (!!request.hasThreshold()) {
    body["threshold"] = request.getThreshold();
  }

  if (!!request.hasTopK()) {
    body["topK"] = request.getTopK();
  }

  if (!!request.hasUserId()) {
    body["userId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SearchMemories"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/memorystore/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory/search")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchMemoriesResponse>();
}

/**
 * @summary Searches memories based on query conditions and filters.
 *
 * @description This topic provides an example on how to configure the Settings for a threshold-based alert rule for the `cpu_total` metric of the `i-uf6j91r34rnwawoo****` instance in the `acs_ecs_dashboard` namespace of Elastic Computing Service (ECS) server. The alert contact group for the alert rule is `ECS_Group`, the alert rule name is `test123`, the alert rule ID is `a151cd6023eacee2f0978e03863cc1697c89508****`, the statistical method for the Critical level is `Average`, the comparison operator for the Critical level is `GreaterThanOrEqualToThreshold`, the threshold for the Critical level is `90`, and the number of alert retry attempts for the Critical level is `3`.
 * > On August 15, 2024, Statistics validation is increased. The statistical value can only be the Statistics corresponding to the metric. For more information about how to obtain the value of this parameter, see [Alibaba Cloud service monitoring metrics](https://www.alibabacloud.com/help/en/cms/support/appendix-1-metrics).
 *
 * @param request SearchMemoriesRequest
 * @return SearchMemoriesResponse
 */
SearchMemoriesResponse Client::searchMemories(const string &workspace, const string &memoryStoreName, const SearchMemoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return searchMemoriesWithOptions(workspace, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Sends a text message verification code to the mobile phone number of an ITSM operator. The recipient can be identified by a contact ID, or a verified contact can be matched by mobile phone number in an H5 session.
 *
 * @param request SendItsmVerifyCodeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendItsmVerifyCodeResponse
 */
SendItsmVerifyCodeResponse Client::sendItsmVerifyCodeWithOptions(const SendItsmVerifyCodeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContactId()) {
    query["contactId"] = request.getContactId();
  }

  if (!!request.hasPhone()) {
    query["phone"] = request.getPhone();
  }

  if (!!request.hasPhoneCode()) {
    query["phoneCode"] = request.getPhoneCode();
  }

  if (!!request.hasSession()) {
    query["session"] = request.getSession();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SendItsmVerifyCode"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/auth/sendVerifyCode")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendItsmVerifyCodeResponse>();
}

/**
 * @summary Sends a text message verification code to the mobile phone number of an ITSM operator. The recipient can be identified by a contact ID, or a verified contact can be matched by mobile phone number in an H5 session.
 *
 * @param request SendItsmVerifyCodeRequest
 * @return SendItsmVerifyCodeResponse
 */
SendItsmVerifyCodeResponse Client::sendItsmVerifyCode(const SendItsmVerifyCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return sendItsmVerifyCodeWithOptions(request, headers, runtime);
}

/**
 * @summary Synchronizes alert rules in batches for a specified group. The system creates or updates the rules in the list and deletes existing rules in the group that are not listed.
 *
 * @param request SyncAlertRulesByGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SyncAlertRulesByGroupResponse
 */
SyncAlertRulesByGroupResponse Client::syncAlertRulesByGroupWithOptions(const SyncAlertRulesByGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBizSource()) {
    body["bizSource"] = request.getBizSource();
  }

  if (!!request.hasDatasource()) {
    body["datasource"] = request.getDatasource();
  }

  if (!!request.hasGroup()) {
    body["group"] = request.getGroup();
  }

  if (!!request.hasRules()) {
    body["rules"] = request.getRules();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SyncAlertRulesByGroup"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/syncAlertRulesByGroup")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SyncAlertRulesByGroupResponse>();
}

/**
 * @summary Synchronizes alert rules in batches for a specified group. The system creates or updates the rules in the list and deletes existing rules in the group that are not listed.
 *
 * @param request SyncAlertRulesByGroupRequest
 * @return SyncAlertRulesByGroupResponse
 */
SyncAlertRulesByGroupResponse Client::syncAlertRulesByGroup(const SyncAlertRulesByGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return syncAlertRulesByGroupWithOptions(request, headers, runtime);
}

/**
 * @summary Synchronizes notification recipients from CMS, ARMS, and SLS to CloudMonitor 2.0.
 *
 * @param request SyncNotifyTargetFromV1Request
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SyncNotifyTargetFromV1Response
 */
SyncNotifyTargetFromV1Response Client::syncNotifyTargetFromV1WithOptions(const SyncNotifyTargetFromV1Request &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMergeStrategy()) {
    query["mergeStrategy"] = request.getMergeStrategy();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SyncNotifyTargetFromV1"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/notifyTarget")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SyncNotifyTargetFromV1Response>();
}

/**
 * @summary Synchronizes notification recipients from CMS, ARMS, and SLS to CloudMonitor 2.0.
 *
 * @param request SyncNotifyTargetFromV1Request
 * @return SyncNotifyTargetFromV1Response
 */
SyncNotifyTargetFromV1Response Client::syncNotifyTargetFromV1(const SyncNotifyTargetFromV1Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return syncNotifyTargetFromV1WithOptions(request, headers, runtime);
}

/**
 * @summary Manually synchronizes notification recipients from CMS, ARMS, and SLS to CloudMonitor 2.0, and returns the merged recipients and detected conflicts.
 *
 * @param request SyncNotifyTargetFromV1ManuallyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SyncNotifyTargetFromV1ManuallyResponse
 */
SyncNotifyTargetFromV1ManuallyResponse Client::syncNotifyTargetFromV1ManuallyWithOptions(const SyncNotifyTargetFromV1ManuallyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SyncNotifyTargetFromV1Manually"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/compare/mergeByUserWithConflictInfo")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SyncNotifyTargetFromV1ManuallyResponse>();
}

/**
 * @summary Manually synchronizes notification recipients from CMS, ARMS, and SLS to CloudMonitor 2.0, and returns the merged recipients and detected conflicts.
 *
 * @param request SyncNotifyTargetFromV1ManuallyRequest
 * @return SyncNotifyTargetFromV1ManuallyResponse
 */
SyncNotifyTargetFromV1ManuallyResponse Client::syncNotifyTargetFromV1Manually(const SyncNotifyTargetFromV1ManuallyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return syncNotifyTargetFromV1ManuallyWithOptions(request, headers, runtime);
}

/**
 * @summary Attaches tags to resources.
 *
 * @param request TagResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasResourceId()) {
    body["resourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    body["resourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    body["tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TagResources"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tags")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TagResourcesResponse>();
}

/**
 * @summary Attaches tags to resources.
 *
 * @param request TagResourcesRequest
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResources(const TagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return tagResourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Cancels the application of a Runbook alert rule template and deletes the delivered alert rules that match the template in a specified workspace.
 *
 * @param request UnapplyAlertRuleTemplateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnapplyAlertRuleTemplateResponse
 */
UnapplyAlertRuleTemplateResponse Client::unapplyAlertRuleTemplateWithOptions(const UnapplyAlertRuleTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAsync()) {
    query["async"] = request.getAsync();
  }

  if (!!request.hasBizType()) {
    query["bizType"] = request.getBizType();
  }

  if (!!request.hasLang()) {
    query["lang"] = request.getLang();
  }

  if (!!request.hasSourceType()) {
    query["sourceType"] = request.getSourceType();
  }

  if (!!request.hasUuid()) {
    query["uuid"] = request.getUuid();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  json body = {};
  if (!!request.hasBody()) {
    body["body"] = request.getBody();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UnapplyAlertRuleTemplate"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRuleTemplate/unapplyAlertRuleTemplate")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnapplyAlertRuleTemplateResponse>();
}

/**
 * @summary Cancels the application of a Runbook alert rule template and deletes the delivered alert rules that match the template in a specified workspace.
 *
 * @param request UnapplyAlertRuleTemplateRequest
 * @return UnapplyAlertRuleTemplateResponse
 */
UnapplyAlertRuleTemplateResponse Client::unapplyAlertRuleTemplate(const UnapplyAlertRuleTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return unapplyAlertRuleTemplateWithOptions(request, headers, runtime);
}

/**
 * @summary Removes tags.
 *
 * @param tmpReq UntagResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResourcesWithOptions(const UntagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UntagResourcesShrinkRequest request = UntagResourcesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceId()) {
    request.setResourceIdShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceId(), "resourceId", "json"));
  }

  if (!!tmpReq.hasTagKey()) {
    request.setTagKeyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTagKey(), "tagKey", "json"));
  }

  json query = {};
  if (!!request.hasAll()) {
    query["all"] = request.getAll();
  }

  if (!!request.hasResourceIdShrink()) {
    query["resourceId"] = request.getResourceIdShrink();
  }

  if (!!request.hasResourceType()) {
    query["resourceType"] = request.getResourceType();
  }

  if (!!request.hasTagKeyShrink()) {
    query["tagKey"] = request.getTagKeyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UntagResources"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tags")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UntagResourcesResponse>();
}

/**
 * @summary Removes tags.
 *
 * @param request UntagResourcesRequest
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResources(const UntagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return untagResourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Upgrades an access component.
 *
 * @param request UpdateAddonReleaseRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAddonReleaseResponse
 */
UpdateAddonReleaseResponse Client::updateAddonReleaseWithOptions(const string &releaseName, const string &policyId, const UpdateAddonReleaseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAddonVersion()) {
    body["addonVersion"] = request.getAddonVersion();
  }

  if (!!request.hasDryRun()) {
    body["dryRun"] = request.getDryRun();
  }

  if (!!request.hasEntityRules()) {
    body["entityRules"] = request.getEntityRules();
  }

  if (!!request.hasValues()) {
    body["values"] = request.getValues();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAddonRelease"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies/" , Darabonba::Encode::Encoder::percentEncode(policyId) , "/addon-releases/" , Darabonba::Encode::Encoder::percentEncode(releaseName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAddonReleaseResponse>();
}

/**
 * @summary Upgrades an access component.
 *
 * @param request UpdateAddonReleaseRequest
 * @return UpdateAddonReleaseResponse
 */
UpdateAddonReleaseResponse Client::updateAddonRelease(const string &releaseName, const string &policyId, const UpdateAddonReleaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAddonReleaseWithOptions(releaseName, policyId, request, headers, runtime);
}

/**
 * @summary Applies an aggregation task group.
 *
 * @param request UpdateAggTaskGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAggTaskGroupResponse
 */
UpdateAggTaskGroupResponse Client::updateAggTaskGroupWithOptions(const string &instanceId, const string &groupId, const UpdateAggTaskGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAggTaskGroupConfig()) {
    body["aggTaskGroupConfig"] = request.getAggTaskGroupConfig();
  }

  if (!!request.hasAggTaskGroupConfigType()) {
    body["aggTaskGroupConfigType"] = request.getAggTaskGroupConfigType();
  }

  if (!!request.hasAggTaskGroupName()) {
    body["aggTaskGroupName"] = request.getAggTaskGroupName();
  }

  if (!!request.hasCronExpr()) {
    body["cronExpr"] = request.getCronExpr();
  }

  if (!!request.hasDelay()) {
    body["delay"] = request.getDelay();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasFromTime()) {
    body["fromTime"] = request.getFromTime();
  }

  if (!!request.hasMaxRetries()) {
    body["maxRetries"] = request.getMaxRetries();
  }

  if (!!request.hasMaxRunTimeInSeconds()) {
    body["maxRunTimeInSeconds"] = request.getMaxRunTimeInSeconds();
  }

  if (!!request.hasPrecheckString()) {
    body["precheckString"] = request.getPrecheckString();
  }

  if (!!request.hasScheduleMode()) {
    body["scheduleMode"] = request.getScheduleMode();
  }

  if (!!request.hasScheduleTimeExpr()) {
    body["scheduleTimeExpr"] = request.getScheduleTimeExpr();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  if (!!request.hasTargetPrometheusId()) {
    body["targetPrometheusId"] = request.getTargetPrometheusId();
  }

  if (!!request.hasToTime()) {
    body["toTime"] = request.getToTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAggTaskGroup"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-instances/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/agg-task-groups/" , Darabonba::Encode::Encoder::percentEncode(groupId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAggTaskGroupResponse>();
}

/**
 * @summary Applies an aggregation task group.
 *
 * @param request UpdateAggTaskGroupRequest
 * @return UpdateAggTaskGroupResponse
 */
UpdateAggTaskGroupResponse Client::updateAggTaskGroup(const string &instanceId, const string &groupId, const UpdateAggTaskGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAggTaskGroupWithOptions(instanceId, groupId, request, headers, runtime);
}

/**
 * @summary Updates the status of an aggregation task group.
 *
 * @param request UpdateAggTaskGroupStatusRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAggTaskGroupStatusResponse
 */
UpdateAggTaskGroupStatusResponse Client::updateAggTaskGroupStatusWithOptions(const string &instanceId, const string &groupId, const UpdateAggTaskGroupStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAggTaskGroupStatus"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-instances/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/agg-task-groups/" , Darabonba::Encode::Encoder::percentEncode(groupId) , "/status")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAggTaskGroupStatusResponse>();
}

/**
 * @summary Updates the status of an aggregation task group.
 *
 * @param request UpdateAggTaskGroupStatusRequest
 * @return UpdateAggTaskGroupStatusResponse
 */
UpdateAggTaskGroupStatusResponse Client::updateAggTaskGroupStatus(const string &instanceId, const string &groupId, const UpdateAggTaskGroupStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAggTaskGroupStatusWithOptions(instanceId, groupId, request, headers, runtime);
}

/**
 * @summary Updates an alert action integration.
 *
 * @param request UpdateAlertActionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAlertActionResponse
 */
UpdateAlertActionResponse Client::updateAlertActionWithOptions(const string &alertActionId, const UpdateAlertActionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlertActionName()) {
    body["alertActionName"] = request.getAlertActionName();
  }

  if (!!request.hasEbParam()) {
    body["ebParam"] = request.getEbParam();
  }

  if (!!request.hasEssParam()) {
    body["essParam"] = request.getEssParam();
  }

  if (!!request.hasFc3Param()) {
    body["fc3Param"] = request.getFc3Param();
  }

  if (!!request.hasFcParam()) {
    body["fcParam"] = request.getFcParam();
  }

  if (!!request.hasMnsParam()) {
    body["mnsParam"] = request.getMnsParam();
  }

  if (!!request.hasPagerDutyParam()) {
    body["pagerDutyParam"] = request.getPagerDutyParam();
  }

  if (!!request.hasSlsParam()) {
    body["slsParam"] = request.getSlsParam();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  if (!!request.hasWebhookParam()) {
    body["webhookParam"] = request.getWebhookParam();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAlertAction"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertAction/" , Darabonba::Encode::Encoder::percentEncode(alertActionId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAlertActionResponse>();
}

/**
 * @summary Updates an alert action integration.
 *
 * @param request UpdateAlertActionRequest
 * @return UpdateAlertActionResponse
 */
UpdateAlertActionResponse Client::updateAlertAction(const string &alertActionId, const UpdateAlertActionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAlertActionWithOptions(alertActionId, request, headers, runtime);
}

/**
 * @summary Updates an integration.
 *
 * @description Updates the integration configuration.
 *
 * @param request UpdateAlertEventIntegrationPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAlertEventIntegrationPolicyResponse
 */
UpdateAlertEventIntegrationPolicyResponse Client::updateAlertEventIntegrationPolicyWithOptions(const string &alertEventIntegrationPolicyId, const UpdateAlertEventIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateAlertEventIntegrationPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertEventIntegrationPolicies/" , Darabonba::Encode::Encoder::percentEncode(alertEventIntegrationPolicyId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAlertEventIntegrationPolicyResponse>();
}

/**
 * @summary Updates an integration.
 *
 * @description Updates the integration configuration.
 *
 * @param request UpdateAlertEventIntegrationPolicyRequest
 * @return UpdateAlertEventIntegrationPolicyResponse
 */
UpdateAlertEventIntegrationPolicyResponse Client::updateAlertEventIntegrationPolicy(const string &alertEventIntegrationPolicyId, const UpdateAlertEventIntegrationPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAlertEventIntegrationPolicyWithOptions(alertEventIntegrationPolicyId, request, headers, runtime);
}

/**
 * @summary Updates the integration key.
 *
 * @description Updates the integration key.
 *
 * @param request UpdateAlertEventIntegrationPolicyTokenRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAlertEventIntegrationPolicyTokenResponse
 */
UpdateAlertEventIntegrationPolicyTokenResponse Client::updateAlertEventIntegrationPolicyTokenWithOptions(const string &alertEventIntegrationPolicyId, const UpdateAlertEventIntegrationPolicyTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAlertEventIntegrationPolicyToken"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertEventIntegrationPolicies/" , Darabonba::Encode::Encoder::percentEncode(alertEventIntegrationPolicyId) , "/updateToken")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAlertEventIntegrationPolicyTokenResponse>();
}

/**
 * @summary Updates the integration key.
 *
 * @description Updates the integration key.
 *
 * @param request UpdateAlertEventIntegrationPolicyTokenRequest
 * @return UpdateAlertEventIntegrationPolicyTokenResponse
 */
UpdateAlertEventIntegrationPolicyTokenResponse Client::updateAlertEventIntegrationPolicyToken(const string &alertEventIntegrationPolicyId, const UpdateAlertEventIntegrationPolicyTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAlertEventIntegrationPolicyTokenWithOptions(alertEventIntegrationPolicyId, request, headers, runtime);
}

/**
 * @summary Updates a notification template.
 *
 * @param request UpdateAlertNotifyTemplateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAlertNotifyTemplateResponse
 */
UpdateAlertNotifyTemplateResponse Client::updateAlertNotifyTemplateWithOptions(const string &alertNotifyTemplateId, const UpdateAlertNotifyTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlertNotifyTemplateName()) {
    body["alertNotifyTemplateName"] = request.getAlertNotifyTemplateName();
  }

  if (!!request.hasTemplates()) {
    body["templates"] = request.getTemplates();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAlertNotifyTemplate"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertNotifyTemplate/" , Darabonba::Encode::Encoder::percentEncode(alertNotifyTemplateId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAlertNotifyTemplateResponse>();
}

/**
 * @summary Updates a notification template.
 *
 * @param request UpdateAlertNotifyTemplateRequest
 * @return UpdateAlertNotifyTemplateResponse
 */
UpdateAlertNotifyTemplateResponse Client::updateAlertNotifyTemplate(const string &alertNotifyTemplateId, const UpdateAlertNotifyTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAlertNotifyTemplateWithOptions(alertNotifyTemplateId, request, headers, runtime);
}

/**
 * @summary Updates a chatbot.
 *
 * @param request UpdateAlertRobotRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAlertRobotResponse
 */
UpdateAlertRobotResponse Client::updateAlertRobotWithOptions(const string &robotId, const UpdateAlertRobotRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDigitalEmployeeName()) {
    body["digitalEmployeeName"] = request.getDigitalEmployeeName();
  }

  if (!!request.hasLang()) {
    body["lang"] = request.getLang();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasRobotSignKey()) {
    body["robotSignKey"] = request.getRobotSignKey();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  if (!!request.hasUrl()) {
    body["url"] = request.getUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAlertRobot"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/robot/" , Darabonba::Encode::Encoder::percentEncode(robotId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAlertRobotResponse>();
}

/**
 * @summary Updates a chatbot.
 *
 * @param request UpdateAlertRobotRequest
 * @return UpdateAlertRobotResponse
 */
UpdateAlertRobotResponse Client::updateAlertRobot(const string &robotId, const UpdateAlertRobotRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAlertRobotWithOptions(robotId, request, headers, runtime);
}

/**
 * @summary Fully updates a CloudMonitor 2.0 alert rule. When you call this operation, you must provide values for all updatable fields of the alert rule. Fields for which no values are provided are set to null.
 *
 * @param request UpdateAlertRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAlertRuleResponse
 */
UpdateAlertRuleResponse Client::updateAlertRuleWithOptions(const string &alertRuleId, const UpdateAlertRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPartitionKey()) {
    query["partitionKey"] = request.getPartitionKey();
  }

  json body = {};
  if (!!request.hasAnnotations()) {
    body["annotations"] = request.getAnnotations();
  }

  if (!!request.hasCondition()) {
    body["condition"] = request.getCondition();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasInterval()) {
    body["interval"] = request.getInterval();
  }

  if (!!request.hasLabels()) {
    body["labels"] = request.getLabels();
  }

  if (!!request.hasLevel()) {
    body["level"] = request.getLevel();
  }

  if (!!request.hasMessage()) {
    body["message"] = request.getMessage();
  }

  if (!!request.hasQuery()) {
    body["query"] = request.getQuery();
  }

  if (!!request.hasSend()) {
    body["send"] = request.getSend();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAlertRule"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRules/" , Darabonba::Encode::Encoder::percentEncode(alertRuleId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAlertRuleResponse>();
}

/**
 * @summary Fully updates a CloudMonitor 2.0 alert rule. When you call this operation, you must provide values for all updatable fields of the alert rule. Fields for which no values are provided are set to null.
 *
 * @param request UpdateAlertRuleRequest
 * @return UpdateAlertRuleResponse
 */
UpdateAlertRuleResponse Client::updateAlertRule(const string &alertRuleId, const UpdateAlertRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAlertRuleWithOptions(alertRuleId, request, headers, runtime);
}

/**
 * @summary Updates a custom alert rule template. You can modify the template name or description by specifying the fields.
 *
 * @param request UpdateAlertRuleTemplateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAlertRuleTemplateResponse
 */
UpdateAlertRuleTemplateResponse Client::updateAlertRuleTemplateWithOptions(const UpdateAlertRuleTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBody()) {
    query["body"] = request.getBody();
  }

  if (!!request.hasLang()) {
    query["lang"] = request.getLang();
  }

  if (!!request.hasUuid()) {
    query["uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getTemplateBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateAlertRuleTemplate"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertRuleTemplate/update")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAlertRuleTemplateResponse>();
}

/**
 * @summary Updates a custom alert rule template. You can modify the template name or description by specifying the fields.
 *
 * @param request UpdateAlertRuleTemplateRequest
 * @return UpdateAlertRuleTemplateResponse
 */
UpdateAlertRuleTemplateResponse Client::updateAlertRuleTemplate(const UpdateAlertRuleTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAlertRuleTemplateWithOptions(request, headers, runtime);
}

/**
 * @summary Synchronizes ARMS alert rule templates of the current user to CloudMonitor 2.0 by creating new templates and updating existing ones, and returns the synchronization statistics.
 *
 * @param request UpdateAlertRuleTemplateArmsSyncRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAlertRuleTemplateArmsSyncResponse
 */
UpdateAlertRuleTemplateArmsSyncResponse Client::updateAlertRuleTemplateArmsSyncWithOptions(const UpdateAlertRuleTemplateArmsSyncRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLang()) {
    query["lang"] = request.getLang();
  }

  if (!!request.hasSyncRegionId()) {
    query["syncRegionId"] = request.getSyncRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAlertRuleTemplateArmsSync"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/alertruleTemplate/arms/sync")},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAlertRuleTemplateArmsSyncResponse>();
}

/**
 * @summary Synchronizes ARMS alert rule templates of the current user to CloudMonitor 2.0 by creating new templates and updating existing ones, and returns the synchronization statistics.
 *
 * @param request UpdateAlertRuleTemplateArmsSyncRequest
 * @return UpdateAlertRuleTemplateArmsSyncResponse
 */
UpdateAlertRuleTemplateArmsSyncResponse Client::updateAlertRuleTemplateArmsSync(const UpdateAlertRuleTemplateArmsSyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAlertRuleTemplateArmsSyncWithOptions(request, headers, runtime);
}

/**
 * @summary Updates a webhook.
 *
 * @param request UpdateAlertWebhookRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAlertWebhookResponse
 */
UpdateAlertWebhookResponse Client::updateAlertWebhookWithOptions(const string &webhookId, const UpdateAlertWebhookRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasContentType()) {
    body["contentType"] = request.getContentType();
  }

  if (!!request.hasHeaders()) {
    body["headers"] = request.getHeaders();
  }

  if (!!request.hasLang()) {
    body["lang"] = request.getLang();
  }

  if (!!request.hasMethod()) {
    body["method"] = request.getMethod();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasUrl()) {
    body["url"] = request.getUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAlertWebhook"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/webhook/" , Darabonba::Encode::Encoder::percentEncode(webhookId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAlertWebhookResponse>();
}

/**
 * @summary Updates a webhook.
 *
 * @param request UpdateAlertWebhookRequest
 * @return UpdateAlertWebhookResponse
 */
UpdateAlertWebhookResponse Client::updateAlertWebhook(const string &webhookId, const UpdateAlertWebhookRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAlertWebhookWithOptions(webhookId, request, headers, runtime);
}

/**
 * @summary Updates a business trace.
 *
 * @param request UpdateBizTraceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateBizTraceResponse
 */
UpdateBizTraceResponse Client::updateBizTraceWithOptions(const string &bizTraceId, const UpdateBizTraceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAdvancedConfig()) {
    body["advancedConfig"] = request.getAdvancedConfig();
  }

  if (!!request.hasBizTraceName()) {
    body["bizTraceName"] = request.getBizTraceName();
  }

  if (!!request.hasRuleConfig()) {
    body["ruleConfig"] = request.getRuleConfig();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateBizTrace"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/bizTrace/" , Darabonba::Encode::Encoder::percentEncode(bizTraceId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateBizTraceResponse>();
}

/**
 * @summary Updates a business trace.
 *
 * @param request UpdateBizTraceRequest
 * @return UpdateBizTraceResponse
 */
UpdateBizTraceResponse Client::updateBizTrace(const string &bizTraceId, const UpdateBizTraceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateBizTraceWithOptions(bizTraceId, request, headers, runtime);
}

/**
 * @summary Updates a contact.
 *
 * @param request UpdateContactRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateContactResponse
 */
UpdateContactResponse Client::updateContactWithOptions(const string &contactId, const UpdateContactRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEmail()) {
    body["email"] = request.getEmail();
  }

  if (!!request.hasImUserIds()) {
    body["imUserIds"] = request.getImUserIds();
  }

  if (!!request.hasLang()) {
    body["lang"] = request.getLang();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasPhone()) {
    body["phone"] = request.getPhone();
  }

  if (!!request.hasPhoneCode()) {
    body["phoneCode"] = request.getPhoneCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateContact"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/contact/" , Darabonba::Encode::Encoder::percentEncode(contactId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateContactResponse>();
}

/**
 * @summary Updates a contact.
 *
 * @param request UpdateContactRequest
 * @return UpdateContactResponse
 */
UpdateContactResponse Client::updateContact(const string &contactId, const UpdateContactRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateContactWithOptions(contactId, request, headers, runtime);
}

/**
 * @summary Updates a contact group.
 *
 * @param request UpdateContactGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateContactGroupResponse
 */
UpdateContactGroupResponse Client::updateContactGroupWithOptions(const string &contactGroupId, const UpdateContactGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasContacts()) {
    body["contacts"] = request.getContacts();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateContactGroup"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/contactGroup/" , Darabonba::Encode::Encoder::percentEncode(contactGroupId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateContactGroupResponse>();
}

/**
 * @summary Updates a contact group.
 *
 * @param request UpdateContactGroupRequest
 * @return UpdateContactGroupResponse
 */
UpdateContactGroupResponse Client::updateContactGroup(const string &contactGroupId, const UpdateContactGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateContactGroupWithOptions(contactGroupId, request, headers, runtime);
}

/**
 * @summary Modifies the context.
 *
 * @param request UpdateContextRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateContextResponse
 */
UpdateContextResponse Client::updateContextWithOptions(const string &workspace, const string &contextStoreName, const string &contextId, const UpdateContextRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasContent()) {
    body["content"] = request.getContent();
  }

  if (!!request.hasExperience()) {
    body["experience"] = request.getExperience();
  }

  if (!!request.hasMetadata()) {
    body["metadata"] = request.getMetadata();
  }

  if (!!request.hasPayload()) {
    body["payload"] = request.getPayload();
  }

  if (!!request.hasTriggerCondition()) {
    body["triggerCondition"] = request.getTriggerCondition();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateContext"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName) , "/context/" , Darabonba::Encode::Encoder::percentEncode(contextId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateContextResponse>();
}

/**
 * @summary Modifies the context.
 *
 * @param request UpdateContextRequest
 * @return UpdateContextResponse
 */
UpdateContextResponse Client::updateContext(const string &workspace, const string &contextStoreName, const string &contextId, const UpdateContextRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateContextWithOptions(workspace, contextStoreName, contextId, request, headers, runtime);
}

/**
 * @summary Modifies the configuration of a context store.
 *
 * @description Only Alibaba Cloud accounts that have activated Network Analysis and Monitoring can create one-time detection tasks.
 * This topic provides an example on how to create a one-time detection task. The task is named `task1`, the detection address is `http://www.aliyun.com`, the detection type is `HTTP`, and the number of detection points is `1`.
 *
 * @param request UpdateContextStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateContextStoreResponse
 */
UpdateContextStoreResponse Client::updateContextStoreWithOptions(const string &workspace, const string &contextStoreName, const UpdateContextStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasContextType()) {
    body["contextType"] = request.getContextType();
  }

  if (!!request.hasDataset()) {
    body["dataset"] = request.getDataset();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateContextStore"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/contextstore/" , Darabonba::Encode::Encoder::percentEncode(contextStoreName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateContextStoreResponse>();
}

/**
 * @summary Modifies the configuration of a context store.
 *
 * @description Only Alibaba Cloud accounts that have activated Network Analysis and Monitoring can create one-time detection tasks.
 * This topic provides an example on how to create a one-time detection task. The task is named `task1`, the detection address is `http://www.aliyun.com`, the detection type is `HTTP`, and the number of detection points is `1`.
 *
 * @param request UpdateContextStoreRequest
 * @return UpdateContextStoreResponse
 */
UpdateContextStoreResponse Client::updateContextStore(const string &workspace, const string &contextStoreName, const UpdateContextStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateContextStoreWithOptions(workspace, contextStoreName, request, headers, runtime);
}

/**
 * @summary Updates a data pipeline.
 *
 * @description Modifies the specified data pipeline by using a full candidate configuration.
 *
 * @param request UpdateDataPipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataPipelineResponse
 */
UpdateDataPipelineResponse Client::updateDataPipelineWithOptions(const string &workspace, const string &pipelineName, const UpdateDataPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasExpectedVersion()) {
    body["expectedVersion"] = request.getExpectedVersion();
  }

  if (!!request.hasKind()) {
    body["kind"] = request.getKind();
  }

  if (!!request.hasOutputs()) {
    body["outputs"] = request.getOutputs();
  }

  if (!!request.hasProcessors()) {
    body["processors"] = request.getProcessors();
  }

  if (!!request.hasSinks()) {
    body["sinks"] = request.getSinks();
  }

  if (!!request.hasSource()) {
    body["source"] = request.getSource();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDataPipeline"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/datapipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataPipelineResponse>();
}

/**
 * @summary Updates a data pipeline.
 *
 * @description Modifies the specified data pipeline by using a full candidate configuration.
 *
 * @param request UpdateDataPipelineRequest
 * @return UpdateDataPipelineResponse
 */
UpdateDataPipelineResponse Client::updateDataPipeline(const string &workspace, const string &pipelineName, const UpdateDataPipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDataPipelineWithOptions(workspace, pipelineName, request, headers, runtime);
}

/**
 * @summary Updates a dataset.
 *
 * @param request UpdateDatasetRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDatasetResponse
 */
UpdateDatasetResponse Client::updateDatasetWithOptions(const string &workspace, const string &datasetName, const UpdateDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDataset"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/dataset/" , Darabonba::Encode::Encoder::percentEncode(datasetName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDatasetResponse>();
}

/**
 * @summary Updates a dataset.
 *
 * @param request UpdateDatasetRequest
 * @return UpdateDatasetResponse
 */
UpdateDatasetResponse Client::updateDataset(const string &workspace, const string &datasetName, const UpdateDatasetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDatasetWithOptions(workspace, datasetName, request, headers, runtime);
}

/**
 * @summary Updates a data delivery task.
 *
 * @param request UpdateDeliveryTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDeliveryTaskResponse
 */
UpdateDeliveryTaskResponse Client::updateDeliveryTaskWithOptions(const string &taskId, const UpdateDeliveryTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataSourceId()) {
    body["dataSourceId"] = request.getDataSourceId();
  }

  if (!!request.hasExternalLabels()) {
    body["externalLabels"] = request.getExternalLabels();
  }

  if (!!request.hasLabelFilters()) {
    body["labelFilters"] = request.getLabelFilters();
  }

  if (!!request.hasLabelFiltersType()) {
    body["labelFiltersType"] = request.getLabelFiltersType();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSinkList()) {
    body["sinkList"] = request.getSinkList();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasTaskDescription()) {
    body["taskDescription"] = request.getTaskDescription();
  }

  if (!!request.hasTaskName()) {
    body["taskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDeliveryTask"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/delivery-task/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDeliveryTaskResponse>();
}

/**
 * @summary Updates a data delivery task.
 *
 * @param request UpdateDeliveryTaskRequest
 * @return UpdateDeliveryTaskResponse
 */
UpdateDeliveryTaskResponse Client::updateDeliveryTask(const string &taskId, const UpdateDeliveryTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDeliveryTaskWithOptions(taskId, request, headers, runtime);
}

/**
 * @summary Updates a digital employee.
 *
 * @description Updates a digital employee.
 *
 * @param request UpdateDigitalEmployeeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDigitalEmployeeResponse
 */
UpdateDigitalEmployeeResponse Client::updateDigitalEmployeeWithOptions(const string &name, const UpdateDigitalEmployeeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAttributes()) {
    body["attributes"] = request.getAttributes();
  }

  if (!!request.hasDefaultRule()) {
    body["defaultRule"] = request.getDefaultRule();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasKnowledges()) {
    body["knowledges"] = request.getKnowledges();
  }

  if (!!request.hasRoleArn()) {
    body["roleArn"] = request.getRoleArn();
  }

  if (!!request.hasSandboxNetworkPolicy()) {
    body["sandboxNetworkPolicy"] = request.getSandboxNetworkPolicy();
  }

  if (!!request.hasToolPolicy()) {
    body["toolPolicy"] = request.getToolPolicy();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDigitalEmployee"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digital-employee/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDigitalEmployeeResponse>();
}

/**
 * @summary Updates a digital employee.
 *
 * @description Updates a digital employee.
 *
 * @param request UpdateDigitalEmployeeRequest
 * @return UpdateDigitalEmployeeResponse
 */
UpdateDigitalEmployeeResponse Client::updateDigitalEmployee(const string &name, const UpdateDigitalEmployeeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDigitalEmployeeWithOptions(name, request, headers, runtime);
}

/**
 * @summary Updates a skill.
 *
 * @description Updates a skill.
 *
 * @param request UpdateDigitalEmployeeSkillRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDigitalEmployeeSkillResponse
 */
UpdateDigitalEmployeeSkillResponse Client::updateDigitalEmployeeSkillWithOptions(const string &name, const string &skillName, const UpdateDigitalEmployeeSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEnable()) {
    body["enable"] = request.getEnable();
  }

  if (!!request.hasFiles()) {
    body["files"] = request.getFiles();
  }

  if (!!request.hasRemark()) {
    body["remark"] = request.getRemark();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDigitalEmployeeSkill"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/skill/" , Darabonba::Encode::Encoder::percentEncode(skillName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDigitalEmployeeSkillResponse>();
}

/**
 * @summary Updates a skill.
 *
 * @description Updates a skill.
 *
 * @param request UpdateDigitalEmployeeSkillRequest
 * @return UpdateDigitalEmployeeSkillResponse
 */
UpdateDigitalEmployeeSkillResponse Client::updateDigitalEmployeeSkill(const string &name, const string &skillName, const UpdateDigitalEmployeeSkillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDigitalEmployeeSkillWithOptions(name, skillName, request, headers, runtime);
}

/**
 * @summary Updates an incident escalation policy in a specified workspace.
 *
 * @param request UpdateEscalationPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEscalationPolicyResponse
 */
UpdateEscalationPolicyResponse Client::updateEscalationPolicyWithOptions(const string &uuid, const UpdateEscalationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateEscalationPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/escalationPolicies/" , Darabonba::Encode::Encoder::percentEncode(uuid))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEscalationPolicyResponse>();
}

/**
 * @summary Updates an incident escalation policy in a specified workspace.
 *
 * @param request UpdateEscalationPolicyRequest
 * @return UpdateEscalationPolicyResponse
 */
UpdateEscalationPolicyResponse Client::updateEscalationPolicy(const string &uuid, const UpdateEscalationPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateEscalationPolicyWithOptions(uuid, request, headers, runtime);
}

/**
 * @summary Updates the configuration of an evaluation task in a specified workspace.
 *
 * @param request UpdateEvaluationTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEvaluationTaskResponse
 */
UpdateEvaluationTaskResponse Client::updateEvaluationTaskWithOptions(const string &workspace, const string &taskId, const UpdateEvaluationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChannel()) {
    body["channel"] = request.getChannel();
  }

  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasDataFilter()) {
    body["dataFilter"] = request.getDataFilter();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasEvaluators()) {
    body["evaluators"] = request.getEvaluators();
  }

  if (!!request.hasRunStrategies()) {
    body["runStrategies"] = request.getRunStrategies();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateEvaluationTask"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/evaluation-task/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEvaluationTaskResponse>();
}

/**
 * @summary Updates the configuration of an evaluation task in a specified workspace.
 *
 * @param request UpdateEvaluationTaskRequest
 * @return UpdateEvaluationTaskResponse
 */
UpdateEvaluationTaskResponse Client::updateEvaluationTask(const string &workspace, const string &taskId, const UpdateEvaluationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateEvaluationTaskWithOptions(workspace, taskId, request, headers, runtime);
}

/**
 * @summary Updates the specified policy.
 *
 * @param request UpdateIntegrationPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateIntegrationPolicyResponse
 */
UpdateIntegrationPolicyResponse Client::updateIntegrationPolicyWithOptions(const string &integrationPolicyId, const UpdateIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasFeePackage()) {
    body["feePackage"] = request.getFeePackage();
  }

  if (!!request.hasPolicyName()) {
    body["policyName"] = request.getPolicyName();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTags()) {
    body["tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateIntegrationPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/integration-policies/" , Darabonba::Encode::Encoder::percentEncode(integrationPolicyId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateIntegrationPolicyResponse>();
}

/**
 * @summary Updates the specified policy.
 *
 * @param request UpdateIntegrationPolicyRequest
 * @return UpdateIntegrationPolicyResponse
 */
UpdateIntegrationPolicyResponse Client::updateIntegrationPolicy(const string &integrationPolicyId, const UpdateIntegrationPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateIntegrationPolicyWithOptions(integrationPolicyId, request, headers, runtime);
}

/**
 * @summary Updates a silence policy.
 *
 * @description Updates the configuration of a specified silence policy. If maintainWindowName is empty, the original name is retained. The description, filterSetting, effective, effectTimeRange, startTime, and endTime fields are updated based on the values in the request body. If these fields are not provided, they are set to empty. Call GetMaintainWindow to obtain the current configuration before you submit modifications.
 * This operation does not modify the enabled status of the policy. To enable or pause the policy, call EnableMaintainWindow or DisableMaintainWindow. The time configuration validation is the same as that of CreateMaintainWindow. If the policy name is duplicated within the same workspace, InvalidParameterValue is returned. If the specified silence policy does not exist, ResourceNotFound is returned.
 *
 * @param request UpdateMaintainWindowRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMaintainWindowResponse
 */
UpdateMaintainWindowResponse Client::updateMaintainWindowWithOptions(const string &maintainWindowId, const UpdateMaintainWindowRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateMaintainWindow"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/maintainWindows/" , Darabonba::Encode::Encoder::percentEncode(maintainWindowId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMaintainWindowResponse>();
}

/**
 * @summary Updates a silence policy.
 *
 * @description Updates the configuration of a specified silence policy. If maintainWindowName is empty, the original name is retained. The description, filterSetting, effective, effectTimeRange, startTime, and endTime fields are updated based on the values in the request body. If these fields are not provided, they are set to empty. Call GetMaintainWindow to obtain the current configuration before you submit modifications.
 * This operation does not modify the enabled status of the policy. To enable or pause the policy, call EnableMaintainWindow or DisableMaintainWindow. The time configuration validation is the same as that of CreateMaintainWindow. If the policy name is duplicated within the same workspace, InvalidParameterValue is returned. If the specified silence policy does not exist, ResourceNotFound is returned.
 *
 * @param request UpdateMaintainWindowRequest
 * @return UpdateMaintainWindowResponse
 */
UpdateMaintainWindowResponse Client::updateMaintainWindow(const string &maintainWindowId, const UpdateMaintainWindowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMaintainWindowWithOptions(maintainWindowId, request, headers, runtime);
}

/**
 * @summary Modifies the native YAML, open-source version, OTLP receiving protocols, TLS credential references, or customer self-monitoring delivery configurations of a specified instance, or requests to restore the previous running configuration.
 *
 * @description Modifies the native YAML, open-source version, OTLP receiving protocols, TLS credential references, or customer self-monitoring delivery configurations of a specified instance, or requests to restore the previous running configuration.
 *
 * @param request UpdateManagedCollectorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateManagedCollectorResponse
 */
UpdateManagedCollectorResponse Client::updateManagedCollectorWithOptions(const string &workspace, const string &collectorId, const UpdateManagedCollectorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientToken()) {
    body["clientToken"] = request.getClientToken();
  }

  if (!!request.hasCollectorVersion()) {
    body["collectorVersion"] = request.getCollectorVersion();
  }

  if (!!request.hasConfigYaml()) {
    body["configYaml"] = request.getConfigYaml();
  }

  if (!!request.hasDryRun()) {
    body["dryRun"] = request.getDryRun();
  }

  if (!!request.hasExpectedVersion()) {
    body["expectedVersion"] = request.getExpectedVersion();
  }

  if (!!request.hasProtocols()) {
    body["protocols"] = request.getProtocols();
  }

  if (!!request.hasRestorePrevious()) {
    body["restorePrevious"] = request.getRestorePrevious();
  }

  if (!!request.hasTelemetry()) {
    body["telemetry"] = request.getTelemetry();
  }

  if (!!request.hasTlsSecretRef()) {
    body["tlsSecretRef"] = request.getTlsSecretRef();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateManagedCollector"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/managedcollector/" , Darabonba::Encode::Encoder::percentEncode(collectorId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateManagedCollectorResponse>();
}

/**
 * @summary Modifies the native YAML, open-source version, OTLP receiving protocols, TLS credential references, or customer self-monitoring delivery configurations of a specified instance, or requests to restore the previous running configuration.
 *
 * @description Modifies the native YAML, open-source version, OTLP receiving protocols, TLS credential references, or customer self-monitoring delivery configurations of a specified instance, or requests to restore the previous running configuration.
 *
 * @param request UpdateManagedCollectorRequest
 * @return UpdateManagedCollectorResponse
 */
UpdateManagedCollectorResponse Client::updateManagedCollector(const string &workspace, const string &collectorId, const UpdateManagedCollectorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateManagedCollectorWithOptions(workspace, collectorId, request, headers, runtime);
}

/**
 * @summary Updates a memory.
 *
 * @param request UpdateMemoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMemoryResponse
 */
UpdateMemoryResponse Client::updateMemoryWithOptions(const string &workspace, const string &memoryStoreName, const string &memoryId, const UpdateMemoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMetadata()) {
    body["metadata"] = request.getMetadata();
  }

  if (!!request.hasText()) {
    body["text"] = request.getText();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMemory"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/memorystore/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName) , "/memory/" , Darabonba::Encode::Encoder::percentEncode(memoryId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMemoryResponse>();
}

/**
 * @summary Updates a memory.
 *
 * @param request UpdateMemoryRequest
 * @return UpdateMemoryResponse
 */
UpdateMemoryResponse Client::updateMemory(const string &workspace, const string &memoryStoreName, const string &memoryId, const UpdateMemoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMemoryWithOptions(workspace, memoryStoreName, memoryId, request, headers, runtime);
}

/**
 * @summary Modifies a memory store.
 *
 * @param request UpdateMemoryStoreRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMemoryStoreResponse
 */
UpdateMemoryStoreResponse Client::updateMemoryStoreWithOptions(const string &workspace, const string &memoryStoreName, const UpdateMemoryStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCustomExtractionStrategies()) {
    body["customExtractionStrategies"] = request.getCustomExtractionStrategies();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasExtractionStrategies()) {
    body["extractionStrategies"] = request.getExtractionStrategies();
  }

  if (!!request.hasShortTermTtl()) {
    body["shortTermTtl"] = request.getShortTermTtl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMemoryStore"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/memorystore/" , Darabonba::Encode::Encoder::percentEncode(memoryStoreName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMemoryStoreResponse>();
}

/**
 * @summary Modifies a memory store.
 *
 * @param request UpdateMemoryStoreRequest
 * @return UpdateMemoryStoreResponse
 */
UpdateMemoryStoreResponse Client::updateMemoryStore(const string &workspace, const string &memoryStoreName, const UpdateMemoryStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMemoryStoreWithOptions(workspace, memoryStoreName, request, headers, runtime);
}

/**
 * @summary Updates a mission.
 *
 * @param request UpdateMissionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMissionResponse
 */
UpdateMissionResponse Client::updateMissionWithOptions(const string &name, const UpdateMissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBlueprint()) {
    body["blueprint"] = request.getBlueprint();
  }

  if (!!request.hasConfiguration()) {
    body["configuration"] = request.getConfiguration();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDigitalEmployeeName()) {
    body["digitalEmployeeName"] = request.getDigitalEmployeeName();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasEnabled()) {
    body["enabled"] = request.getEnabled();
  }

  if (!!request.hasNotification()) {
    body["notification"] = request.getNotification();
  }

  if (!!request.hasNotificationPolicy()) {
    body["notificationPolicy"] = request.getNotificationPolicy();
  }

  if (!!request.hasVariables()) {
    body["variables"] = request.getVariables();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMission"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/mission/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMissionResponse>();
}

/**
 * @summary Updates a mission.
 *
 * @param request UpdateMissionRequest
 * @return UpdateMissionResponse
 */
UpdateMissionResponse Client::updateMission(const string &name, const UpdateMissionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMissionWithOptions(name, request, headers, runtime);
}

/**
 * @summary Updates a notification policy.
 *
 * @description Updates a notification policy by using the workspace and the request body that includes the UUID and version. The version is an optimistic lock version number and must match the current record in the backend. Otherwise, an OptimisticLockFailed error is returned. After the update succeeds, the latest policy details are returned.
 *
 * @param request UpdateNotifyPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateNotifyPolicyResponse
 */
UpdateNotifyPolicyResponse Client::updateNotifyPolicyWithOptions(const UpdateNotifyPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateNotifyPolicy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/eventbase/notify-policy/update")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateNotifyPolicyResponse>();
}

/**
 * @summary Updates a notification policy.
 *
 * @description Updates a notification policy by using the workspace and the request body that includes the UUID and version. The version is an optimistic lock version number and must match the current record in the backend. Otherwise, an OptimisticLockFailed error is returned. After the update succeeds, the latest policy details are returned.
 *
 * @param request UpdateNotifyPolicyRequest
 * @return UpdateNotifyPolicyResponse
 */
UpdateNotifyPolicyResponse Client::updateNotifyPolicy(const UpdateNotifyPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateNotifyPolicyWithOptions(request, headers, runtime);
}

/**
 * @summary Updates a notification policy.
 *
 * @param request UpdateNotifyStrategyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateNotifyStrategyResponse
 */
UpdateNotifyStrategyResponse Client::updateNotifyStrategyWithOptions(const string &notifyStrategyId, const UpdateNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateNotifyStrategy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/notifyStrategies/" , Darabonba::Encode::Encoder::percentEncode(notifyStrategyId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateNotifyStrategyResponse>();
}

/**
 * @summary Updates a notification policy.
 *
 * @param request UpdateNotifyStrategyRequest
 * @return UpdateNotifyStrategyResponse
 */
UpdateNotifyStrategyResponse Client::updateNotifyStrategy(const string &notifyStrategyId, const UpdateNotifyStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateNotifyStrategyWithOptions(notifyStrategyId, request, headers, runtime);
}

/**
 * @summary Updates an on-call schedule.
 *
 * @description Creates an on-call schedule.
 *
 * @param request UpdateOncallScheduleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateOncallScheduleResponse
 */
UpdateOncallScheduleResponse Client::updateOncallScheduleWithOptions(const string &oncallScheduleId, const UpdateOncallScheduleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasOncallScheduleName()) {
    body["oncallScheduleName"] = request.getOncallScheduleName();
  }

  if (!!request.hasRotations()) {
    body["rotations"] = request.getRotations();
  }

  if (!!request.hasShiftRobotId()) {
    body["shiftRobotId"] = request.getShiftRobotId();
  }

  if (!!request.hasSubstitudes()) {
    body["substitudes"] = request.getSubstitudes();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateOncallSchedule"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/oncallSchedule/" , Darabonba::Encode::Encoder::percentEncode(oncallScheduleId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateOncallScheduleResponse>();
}

/**
 * @summary Updates an on-call schedule.
 *
 * @description Creates an on-call schedule.
 *
 * @param request UpdateOncallScheduleRequest
 * @return UpdateOncallScheduleResponse
 */
UpdateOncallScheduleResponse Client::updateOncallSchedule(const string &oncallScheduleId, const UpdateOncallScheduleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateOncallScheduleWithOptions(oncallScheduleId, request, headers, runtime);
}

/**
 * @summary Updates a pipeline.
 *
 * @param request UpdatePipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePipelineResponse
 */
UpdatePipelineResponse Client::updatePipelineWithOptions(const string &workspace, const string &pipelineName, const UpdatePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasExecutePolicy()) {
    body["executePolicy"] = request.getExecutePolicy();
  }

  if (!!request.hasPipeline()) {
    body["pipeline"] = request.getPipeline();
  }

  if (!!request.hasSink()) {
    body["sink"] = request.getSink();
  }

  if (!!request.hasSource()) {
    body["source"] = request.getSource();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdatePipeline"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/pipeline/" , Darabonba::Encode::Encoder::percentEncode(pipelineName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePipelineResponse>();
}

/**
 * @summary Updates a pipeline.
 *
 * @param request UpdatePipelineRequest
 * @return UpdatePipelineResponse
 */
UpdatePipelineResponse Client::updatePipeline(const string &workspace, const string &pipelineName, const UpdatePipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updatePipelineWithOptions(workspace, pipelineName, request, headers, runtime);
}

/**
 * @summary Updates a Prometheus instance.
 *
 * @description Updates the information of a Prometheus instance.
 *
 * @param request UpdatePrometheusInstanceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePrometheusInstanceResponse
 */
UpdatePrometheusInstanceResponse Client::updatePrometheusInstanceWithOptions(const string &prometheusInstanceId, const UpdatePrometheusInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasArchiveDuration()) {
    body["archiveDuration"] = request.getArchiveDuration();
  }

  if (!!request.hasAuthFreeReadPolicy()) {
    body["authFreeReadPolicy"] = request.getAuthFreeReadPolicy();
  }

  if (!!request.hasAuthFreeWritePolicy()) {
    body["authFreeWritePolicy"] = request.getAuthFreeWritePolicy();
  }

  if (!!request.hasDryrun()) {
    body["dryrun"] = request.getDryrun();
  }

  if (!!request.hasEnableAuthFreeRead()) {
    body["enableAuthFreeRead"] = request.getEnableAuthFreeRead();
  }

  if (!!request.hasEnableAuthFreeWrite()) {
    body["enableAuthFreeWrite"] = request.getEnableAuthFreeWrite();
  }

  if (!!request.hasEnableAuthToken()) {
    body["enableAuthToken"] = request.getEnableAuthToken();
  }

  if (!!request.hasPaymentType()) {
    body["paymentType"] = request.getPaymentType();
  }

  if (!!request.hasPrometheusInstanceName()) {
    body["prometheusInstanceName"] = request.getPrometheusInstanceName();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasStorageDuration()) {
    body["storageDuration"] = request.getStorageDuration();
  }

  if (!!request.hasStoreConfig()) {
    body["storeConfig"] = request.getStoreConfig();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdatePrometheusInstance"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-instances/" , Darabonba::Encode::Encoder::percentEncode(prometheusInstanceId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePrometheusInstanceResponse>();
}

/**
 * @summary Updates a Prometheus instance.
 *
 * @description Updates the information of a Prometheus instance.
 *
 * @param request UpdatePrometheusInstanceRequest
 * @return UpdatePrometheusInstanceResponse
 */
UpdatePrometheusInstanceResponse Client::updatePrometheusInstance(const string &prometheusInstanceId, const UpdatePrometheusInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updatePrometheusInstanceWithOptions(prometheusInstanceId, request, headers, runtime);
}

/**
 * @summary Updates the user configuration for Prometheus. Note: Modifying settingKey=financeUsageRegion switches Prometheus usage data to Log Service in the specified region, and historical usage data will no longer be available in the Prometheus console.
 *
 * @param request UpdatePrometheusUserSettingRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePrometheusUserSettingResponse
 */
UpdatePrometheusUserSettingResponse Client::updatePrometheusUserSettingWithOptions(const string &settingKey, const UpdatePrometheusUserSettingRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSettingValue()) {
    query["settingValue"] = request.getSettingValue();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdatePrometheusUserSetting"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-user-setting/" , Darabonba::Encode::Encoder::percentEncode(settingKey))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePrometheusUserSettingResponse>();
}

/**
 * @summary Updates the user configuration for Prometheus. Note: Modifying settingKey=financeUsageRegion switches Prometheus usage data to Log Service in the specified region, and historical usage data will no longer be available in the Prometheus console.
 *
 * @param request UpdatePrometheusUserSettingRequest
 * @return UpdatePrometheusUserSettingResponse
 */
UpdatePrometheusUserSettingResponse Client::updatePrometheusUserSetting(const string &settingKey, const UpdatePrometheusUserSettingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updatePrometheusUserSettingWithOptions(settingKey, request, headers, runtime);
}

/**
 * @summary Updates the information of a Prometheus view instance.
 *
 * @description Updates the information of a Prometheus view instance.
 *
 * @param request UpdatePrometheusViewRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePrometheusViewResponse
 */
UpdatePrometheusViewResponse Client::updatePrometheusViewWithOptions(const string &prometheusViewId, const UpdatePrometheusViewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAuthFreeReadPolicy()) {
    body["authFreeReadPolicy"] = request.getAuthFreeReadPolicy();
  }

  if (!!request.hasEnableAuthFreeRead()) {
    body["enableAuthFreeRead"] = request.getEnableAuthFreeRead();
  }

  if (!!request.hasEnableAuthToken()) {
    body["enableAuthToken"] = request.getEnableAuthToken();
  }

  if (!!request.hasPrometheusInstances()) {
    body["prometheusInstances"] = request.getPrometheusInstances();
  }

  if (!!request.hasPrometheusViewName()) {
    body["prometheusViewName"] = request.getPrometheusViewName();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasWorkspace()) {
    body["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdatePrometheusView"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/prometheus-views/" , Darabonba::Encode::Encoder::percentEncode(prometheusViewId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePrometheusViewResponse>();
}

/**
 * @summary Updates the information of a Prometheus view instance.
 *
 * @description Updates the information of a Prometheus view instance.
 *
 * @param request UpdatePrometheusViewRequest
 * @return UpdatePrometheusViewResponse
 */
UpdatePrometheusViewResponse Client::updatePrometheusView(const string &prometheusViewId, const UpdatePrometheusViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updatePrometheusViewWithOptions(prometheusViewId, request, headers, runtime);
}

/**
 * @summary Updates the application observability service.
 *
 * @param request UpdateServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateServiceResponse
 */
UpdateServiceResponse Client::updateServiceWithOptions(const string &workspace, const string &serviceId, const UpdateServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDryRun()) {
    query["dryRun"] = request.getDryRun();
  }

  json body = {};
  if (!!request.hasAttributes()) {
    body["attributes"] = request.getAttributes();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasServiceStatus()) {
    body["serviceStatus"] = request.getServiceStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateService"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/service/" , Darabonba::Encode::Encoder::percentEncode(serviceId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServiceResponse>();
}

/**
 * @summary Updates the application observability service.
 *
 * @param request UpdateServiceRequest
 * @return UpdateServiceResponse
 */
UpdateServiceResponse Client::updateService(const string &workspace, const string &serviceId, const UpdateServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateServiceWithOptions(workspace, serviceId, request, headers, runtime);
}

/**
 * @summary Updates a service association entry.
 *
 * @description Updates an existing service association entry.
 *
 * @param request UpdateServiceRecordRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateServiceRecordResponse
 */
UpdateServiceRecordResponse Client::updateServiceRecordWithOptions(const string &workspace, const string &serviceId, const UpdateServiceRecordRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRecordContent()) {
    body["recordContent"] = request.getRecordContent();
  }

  if (!!request.hasRecordType()) {
    body["recordType"] = request.getRecordType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateServiceRecord"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/service/" , Darabonba::Encode::Encoder::percentEncode(serviceId) , "/record")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServiceRecordResponse>();
}

/**
 * @summary Updates a service association entry.
 *
 * @description Updates an existing service association entry.
 *
 * @param request UpdateServiceRecordRequest
 * @return UpdateServiceRecordResponse
 */
UpdateServiceRecordResponse Client::updateServiceRecord(const string &workspace, const string &serviceId, const UpdateServiceRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateServiceRecordWithOptions(workspace, serviceId, request, headers, runtime);
}

/**
 * @summary Updates the configuration of an existing site monitoring task based on the task ID.
 *
 * @param request UpdateSiteMonitorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSiteMonitorResponse
 */
UpdateSiteMonitorResponse Client::updateSiteMonitorWithOptions(const string &taskId, const UpdateSiteMonitorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAddress()) {
    body["address"] = request.getAddress();
  }

  if (!!request.hasCustomSchedule()) {
    body["customSchedule"] = request.getCustomSchedule();
  }

  if (!!request.hasInterval()) {
    body["interval"] = request.getInterval();
  }

  if (!!request.hasIntervalUnit()) {
    body["intervalUnit"] = request.getIntervalUnit();
  }

  if (!!request.hasIspCities()) {
    body["ispCities"] = request.getIspCities();
  }

  if (!!request.hasOption()) {
    body["option"] = request.getOption();
  }

  if (!!request.hasTaskName()) {
    body["taskName"] = request.getTaskName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateSiteMonitor"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/sitemonitor/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSiteMonitorResponse>();
}

/**
 * @summary Updates the configuration of an existing site monitoring task based on the task ID.
 *
 * @param request UpdateSiteMonitorRequest
 * @return UpdateSiteMonitorResponse
 */
UpdateSiteMonitorResponse Client::updateSiteMonitor(const string &taskId, const UpdateSiteMonitorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateSiteMonitorWithOptions(taskId, request, headers, runtime);
}

/**
 * @summary Updates a subscription.
 *
 * @param request UpdateSubscriptionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSubscriptionResponse
 */
UpdateSubscriptionResponse Client::updateSubscriptionWithOptions(const string &subscriptionId, const UpdateSubscriptionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateSubscription"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/subscriptions/" , Darabonba::Encode::Encoder::percentEncode(subscriptionId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSubscriptionResponse>();
}

/**
 * @summary Updates a subscription.
 *
 * @param request UpdateSubscriptionRequest
 * @return UpdateSubscriptionResponse
 */
UpdateSubscriptionResponse Client::updateSubscription(const string &subscriptionId, const UpdateSubscriptionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateSubscriptionWithOptions(subscriptionId, request, headers, runtime);
}

/**
 * @summary Updates the subscription and notification policy in a specified workspace and returns the updated policy.
 *
 * @param request UpdateSubscriptionAndNotifyStrategyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSubscriptionAndNotifyStrategyResponse
 */
UpdateSubscriptionAndNotifyStrategyResponse Client::updateSubscriptionAndNotifyStrategyWithOptions(const UpdateSubscriptionAndNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateSubscriptionAndNotifyStrategy"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/eventbase/strategy/subscription-and-notify/update")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSubscriptionAndNotifyStrategyResponse>();
}

/**
 * @summary Updates the subscription and notification policy in a specified workspace and returns the updated policy.
 *
 * @param request UpdateSubscriptionAndNotifyStrategyRequest
 * @return UpdateSubscriptionAndNotifyStrategyResponse
 */
UpdateSubscriptionAndNotifyStrategyResponse Client::updateSubscriptionAndNotifyStrategy(const UpdateSubscriptionAndNotifyStrategyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateSubscriptionAndNotifyStrategyWithOptions(request, headers, runtime);
}

/**
 * @summary Updates a session.
 *
 * @description Updates a session.
 *
 * @param request UpdateThreadRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateThreadResponse
 */
UpdateThreadResponse Client::updateThreadWithOptions(const string &name, const string &threadId, const UpdateThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAttributes()) {
    body["attributes"] = request.getAttributes();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasTitle()) {
    body["title"] = request.getTitle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateThread"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/digitalEmployee/" , Darabonba::Encode::Encoder::percentEncode(name) , "/thread/" , Darabonba::Encode::Encoder::percentEncode(threadId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateThreadResponse>();
}

/**
 * @summary Updates a session.
 *
 * @description Updates a session.
 *
 * @param request UpdateThreadRequest
 * @return UpdateThreadResponse
 */
UpdateThreadResponse Client::updateThread(const string &name, const string &threadId, const UpdateThreadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateThreadWithOptions(name, threadId, request, headers, runtime);
}

/**
 * @summary Updates an event processing flow.
 *
 * @param request UpdateTransformerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateTransformerResponse
 */
UpdateTransformerResponse Client::updateTransformerWithOptions(const string &transformerId, const UpdateTransformerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateTransformer"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/transformers/" , Darabonba::Encode::Encoder::percentEncode(transformerId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateTransformerResponse>();
}

/**
 * @summary Updates an event processing flow.
 *
 * @param request UpdateTransformerRequest
 * @return UpdateTransformerResponse
 */
UpdateTransformerResponse Client::updateTransformer(const string &transformerId, const UpdateTransformerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateTransformerWithOptions(transformerId, request, headers, runtime);
}

/**
 * @summary Modifies the execution order of an event processing flow.
 *
 * @param request UpdateTransformerSortIdRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateTransformerSortIdResponse
 */
UpdateTransformerSortIdResponse Client::updateTransformerSortIdWithOptions(const string &transformerId, const UpdateTransformerSortIdRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSortId()) {
    query["sortId"] = request.getSortId();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateTransformerSortId"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/transformers/" , Darabonba::Encode::Encoder::percentEncode(transformerId) , "/updateSortId")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateTransformerSortIdResponse>();
}

/**
 * @summary Modifies the execution order of an event processing flow.
 *
 * @param request UpdateTransformerSortIdRequest
 * @return UpdateTransformerSortIdResponse
 */
UpdateTransformerSortIdResponse Client::updateTransformerSortId(const string &transformerId, const UpdateTransformerSortIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateTransformerSortIdWithOptions(transformerId, request, headers, runtime);
}

/**
 * @summary Updates the configuration of a Umodel.
 *
 * @description Updates the configuration of a Umodel.
 *
 * @param request UpdateUmodelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateUmodelResponse
 */
UpdateUmodelResponse Client::updateUmodelWithOptions(const string &workspace, const UpdateUmodelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateUmodel"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/umodel")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateUmodelResponse>();
}

/**
 * @summary Updates the configuration of a Umodel.
 *
 * @description Updates the configuration of a Umodel.
 *
 * @param request UpdateUmodelRequest
 * @return UpdateUmodelResponse
 */
UpdateUmodelResponse Client::updateUmodel(const string &workspace, const UpdateUmodelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateUmodelWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Updates the referenced public Umodel schema.
 *
 * @param request UpsertUmodelCommonSchemaRefRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpsertUmodelCommonSchemaRefResponse
 */
UpsertUmodelCommonSchemaRefResponse Client::upsertUmodelCommonSchemaRefWithOptions(const string &workspace, const UpsertUmodelCommonSchemaRefRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDryRun()) {
    query["dryRun"] = request.getDryRun();
  }

  if (!!request.hasGroup()) {
    query["group"] = request.getGroup();
  }

  if (!!request.hasVersion()) {
    query["version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpsertUmodelCommonSchemaRef"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/umodel/common-schema-ref")},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpsertUmodelCommonSchemaRefResponse>();
}

/**
 * @summary Updates the referenced public Umodel schema.
 *
 * @param request UpsertUmodelCommonSchemaRefRequest
 * @return UpsertUmodelCommonSchemaRefResponse
 */
UpsertUmodelCommonSchemaRefResponse Client::upsertUmodelCommonSchemaRef(const string &workspace, const UpsertUmodelCommonSchemaRefRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return upsertUmodelCommonSchemaRefWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Writes Umodel elements.
 *
 * @param request UpsertUmodelDataRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpsertUmodelDataResponse
 */
UpsertUmodelDataResponse Client::upsertUmodelDataWithOptions(const string &workspace, const UpsertUmodelDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDryRun()) {
    query["dryRun"] = request.getDryRun();
  }

  if (!!request.hasMethod()) {
    query["method"] = request.getMethod();
  }

  json body = {};
  if (!!request.hasElements()) {
    body["elements"] = request.getElements();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpsertUmodelData"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/workspace/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/umodel/data")},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpsertUmodelDataResponse>();
}

/**
 * @summary Writes Umodel elements.
 *
 * @param request UpsertUmodelDataRequest
 * @return UpsertUmodelDataResponse
 */
UpsertUmodelDataResponse Client::upsertUmodelData(const string &workspace, const UpsertUmodelDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return upsertUmodelDataWithOptions(workspace, request, headers, runtime);
}

/**
 * @summary Verifies the text message verification code of the operator in the CloudMonitor Event Center and returns the operator name and operation token upon successful verification.
 *
 * @param request VerifyItsmOperatorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifyItsmOperatorResponse
 */
VerifyItsmOperatorResponse Client::verifyItsmOperatorWithOptions(const VerifyItsmOperatorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContactId()) {
    query["contactId"] = request.getContactId();
  }

  if (!!request.hasPhone()) {
    query["phone"] = request.getPhone();
  }

  if (!!request.hasPhoneCode()) {
    query["phoneCode"] = request.getPhoneCode();
  }

  if (!!request.hasSession()) {
    query["session"] = request.getSession();
  }

  if (!!request.hasWorkspace()) {
    query["workspace"] = request.getWorkspace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "VerifyItsmOperator"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/auth/verify")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifyItsmOperatorResponse>();
}

/**
 * @summary Verifies the text message verification code of the operator in the CloudMonitor Event Center and returns the operator name and operation token upon successful verification.
 *
 * @param request VerifyItsmOperatorRequest
 * @return VerifyItsmOperatorResponse
 */
VerifyItsmOperatorResponse Client::verifyItsmOperator(const VerifyItsmOperatorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return verifyItsmOperatorWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the on-call calendar of a specified on-call schedule within a given date range, and returns the contacts and start and end times of each on-call period grouped by shift name.
 *
 * @description Retrieves the on-call calendar. Returns the on-call arrangements for a specified on-call schedule within the queried date range. The response is grouped by shift name, where each key is a shift name and the value is a list of on-call periods for that shift. Each period includes the on-call contact and the start and end times.
 *
 * @param request ViewOncallScheduleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ViewOncallScheduleResponse
 */
ViewOncallScheduleResponse Client::viewOncallScheduleWithOptions(const string &oncallScheduleId, const ViewOncallScheduleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndDate()) {
    query["endDate"] = request.getEndDate();
  }

  if (!!request.hasStartDate()) {
    query["startDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ViewOncallSchedule"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/oncallSchedule/" , Darabonba::Encode::Encoder::percentEncode(oncallScheduleId) , "/calendar")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ViewOncallScheduleResponse>();
}

/**
 * @summary Queries the on-call calendar of a specified on-call schedule within a given date range, and returns the contacts and start and end times of each on-call period grouped by shift name.
 *
 * @description Retrieves the on-call calendar. Returns the on-call arrangements for a specified on-call schedule within the queried date range. The response is grouped by shift name, where each key is a shift name and the value is a list of on-call periods for that shift. Each period includes the on-call contact and the start and end times.
 *
 * @param request ViewOncallScheduleRequest
 * @return ViewOncallScheduleResponse
 */
ViewOncallScheduleResponse Client::viewOncallSchedule(const string &oncallScheduleId, const ViewOncallScheduleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return viewOncallScheduleWithOptions(oncallScheduleId, request, headers, runtime);
}

/**
 * @summary Writes materials to an entity profile.
 *
 * @description Writes inspection raw text or architecture documents to an entity profile. For architecture documents, fact extraction is completed before this call returns, and summary refresh starts immediately.
 *
 * @param request WriteEntityPortraitRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return WriteEntityPortraitResponse
 */
WriteEntityPortraitResponse Client::writeEntityPortraitWithOptions(const string &workspace, const string &entityType, const string &entityId, const WriteEntityPortraitRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasContent()) {
    body["content"] = request.getContent();
  }

  if (!!request.hasDimension()) {
    body["dimension"] = request.getDimension();
  }

  if (!!request.hasDocSlug()) {
    body["docSlug"] = request.getDocSlug();
  }

  if (!!request.hasKind()) {
    body["kind"] = request.getKind();
  }

  if (!!request.hasOccurredAt()) {
    body["occurredAt"] = request.getOccurredAt();
  }

  if (!!request.hasSource()) {
    body["source"] = request.getSource();
  }

  if (!!request.hasSyncIngest()) {
    body["syncIngest"] = request.getSyncIngest();
  }

  if (!!request.hasTitle()) {
    body["title"] = request.getTitle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "WriteEntityPortrait"},
    {"version" , "2024-03-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspace) , "/entities/" , Darabonba::Encode::Encoder::percentEncode(entityType) , "/" , Darabonba::Encode::Encoder::percentEncode(entityId) , "/portrait")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<WriteEntityPortraitResponse>();
}

/**
 * @summary Writes materials to an entity profile.
 *
 * @description Writes inspection raw text or architecture documents to an entity profile. For architecture documents, fact extraction is completed before this call returns, and summary refresh starts immediately.
 *
 * @param request WriteEntityPortraitRequest
 * @return WriteEntityPortraitResponse
 */
WriteEntityPortraitResponse Client::writeEntityPortrait(const string &workspace, const string &entityType, const string &entityId, const WriteEntityPortraitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return writeEntityPortraitWithOptions(workspace, entityType, entityId, request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace Cms20240330