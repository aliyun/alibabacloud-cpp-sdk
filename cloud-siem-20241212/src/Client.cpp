#include <darabonba/Core.hpp>
#include <alibabacloud/CloudSiem20241212.hpp>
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
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::CloudSiem20241212::Models;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{

AlibabaCloud::CloudSiem20241212::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "cloud-siem";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("cloud-siem", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Cancels a specified conversation turn of the security operations agent and returns the turn status after the cancellation request is processed.
 *
 * @description Cancels a specified conversation turn of the security operations agent. Before calling this operation, call CreateCopilotConversation to create a conversation and obtain the ConversationId. Then, call CreateCopilotChat to initiate a streaming conversation and obtain the TurnId from the response.
 *
 * @param request CancelCopilotTurnRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelCopilotTurnResponse
 */
CancelCopilotTurnResponse Client::cancelCopilotTurnWithOptions(const CancelCopilotTurnRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTraceId()) {
    body["TraceId"] = request.getTraceId();
  }

  if (!!request.hasTurnId()) {
    body["TurnId"] = request.getTurnId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CancelCopilotTurn"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelCopilotTurnResponse>();
}

/**
 * @summary Cancels a specified conversation turn of the security operations agent and returns the turn status after the cancellation request is processed.
 *
 * @description Cancels a specified conversation turn of the security operations agent. Before calling this operation, call CreateCopilotConversation to create a conversation and obtain the ConversationId. Then, call CreateCopilotChat to initiate a streaming conversation and obtain the TurnId from the response.
 *
 * @param request CancelCopilotTurnRequest
 * @return CancelCopilotTurnResponse
 */
CancelCopilotTurnResponse Client::cancelCopilotTurn(const CancelCopilotTurnRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelCopilotTurnWithOptions(request, runtime);
}

/**
 * @summary Checks version upgrade items.
 *
 * @description Checks the execution status of a specified upgrade item. When you call this operation, you must specify the upgrade item ID (UpgradeItemId). The response includes the checkpoint status (CheckStatus) and check result (CheckResult) of the upgrade item.
 *
 * @param request CheckUpgradeItemRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckUpgradeItemResponse
 */
CheckUpgradeItemResponse Client::checkUpgradeItemWithOptions(const CheckUpgradeItemRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasUpgradeItemId()) {
    body["UpgradeItemId"] = request.getUpgradeItemId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CheckUpgradeItem"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckUpgradeItemResponse>();
}

/**
 * @summary Checks version upgrade items.
 *
 * @description Checks the execution status of a specified upgrade item. When you call this operation, you must specify the upgrade item ID (UpgradeItemId). The response includes the checkpoint status (CheckStatus) and check result (CheckResult) of the upgrade item.
 *
 * @param request CheckUpgradeItemRequest
 * @return CheckUpgradeItemResponse
 */
CheckUpgradeItemResponse Client::checkUpgradeItem(const CheckUpgradeItemRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkUpgradeItemWithOptions(request, runtime);
}

/**
 * @summary Creates the automatic disposition configuration for users.
 *
 * @description The JsonConfig request parameter is a highly complex JSON configuration. Therefore, we provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request CreateAutoDisposeConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAutoDisposeConfigResponse
 */
CreateAutoDisposeConfigResponse Client::createAutoDisposeConfigWithOptions(const CreateAutoDisposeConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAutoDecisionStatus()) {
    body["AutoDecisionStatus"] = request.getAutoDecisionStatus();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasProductCode()) {
    body["ProductCode"] = request.getProductCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateAutoDisposeConfig"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAutoDisposeConfigResponse>();
}

/**
 * @summary Creates the automatic disposition configuration for users.
 *
 * @description The JsonConfig request parameter is a highly complex JSON configuration. Therefore, we provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request CreateAutoDisposeConfigRequest
 * @return CreateAutoDisposeConfigResponse
 */
CreateAutoDisposeConfigResponse Client::createAutoDisposeConfig(const CreateAutoDisposeConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAutoDisposeConfigWithOptions(request, runtime);
}

/**
 * @summary Sends a message to the security operations agent and returns an event stream through Server-Sent Events (SSE). A conversation can be implicitly created in the same request during the first turn.
 *
 * @description Sends a message to a security operations agent conversation and returns the results as a Server-Sent Events (SSE) event stream.
 *
 * @param tmpReq CreateCopilotChatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCopilotChatResponse
 */
FutureGenerator<CreateCopilotChatResponse> Client::createCopilotChatWithSSE(const CreateCopilotChatRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateCopilotChatShrinkRequest request = CreateCopilotChatShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCreateConversation()) {
    request.setCreateConversationShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCreateConversation(), "CreateConversation", "json"));
  }

  if (!!tmpReq.hasMessages()) {
    request.setMessagesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMessages(), "Messages", "json"));
  }

  json body = {};
  if (!!request.hasClientConversationId()) {
    body["ClientConversationId"] = request.getClientConversationId();
  }

  if (!!request.hasClientMessageId()) {
    body["ClientMessageId"] = request.getClientMessageId();
  }

  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasCreateConversationShrink()) {
    body["CreateConversation"] = request.getCreateConversationShrink();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMessagesShrink()) {
    body["Messages"] = request.getMessagesShrink();
  }

  if (!!request.hasModel()) {
    body["Model"] = request.getModel();
  }

  if (!!request.hasPlanMode()) {
    body["PlanMode"] = request.getPlanMode();
  }

  if (!!request.hasProjectId()) {
    body["ProjectId"] = request.getProjectId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplaceTurnId()) {
    body["ReplaceTurnId"] = request.getReplaceTurnId();
  }

  if (!!request.hasRouteTarget()) {
    body["RouteTarget"] = request.getRouteTarget();
  }

  if (!!request.hasSource()) {
    body["Source"] = request.getSource();
  }

  if (!!request.hasStream()) {
    body["Stream"] = request.getStream();
  }

  if (!!request.hasThinkingMode()) {
    body["ThinkingMode"] = request.getThinkingMode();
  }

  if (!!request.hasTraceId()) {
    body["TraceId"] = request.getTraceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateCopilotChat"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "string"}
  }).get<map<string, string>>());
  FutureGenerator<SSEResponse> sseResp = callSSEApi(params, req, runtime);
  for (SSEResponse resp : sseResp) {
    if (!!resp.hasEvent() && !!resp.getEvent().hasData()) {
      string data = resp.getEvent().getData();
json       __retrun = json(json({
        {"statusCode" , resp.getStatusCode()},
        {"headers" , resp.getHeaders()},
        {"id" , resp.getEvent().getId()},
        {"event" , resp.getEvent().getEvent()},
        {"body" , data}
      })).get<CreateCopilotChatResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Sends a message to the security operations agent and returns an event stream through Server-Sent Events (SSE). A conversation can be implicitly created in the same request during the first turn.
 *
 * @description Sends a message to a security operations agent conversation and returns the results as a Server-Sent Events (SSE) event stream.
 *
 * @param tmpReq CreateCopilotChatRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCopilotChatResponse
 */
CreateCopilotChatResponse Client::createCopilotChatWithOptions(const CreateCopilotChatRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateCopilotChatShrinkRequest request = CreateCopilotChatShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCreateConversation()) {
    request.setCreateConversationShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCreateConversation(), "CreateConversation", "json"));
  }

  if (!!tmpReq.hasMessages()) {
    request.setMessagesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMessages(), "Messages", "json"));
  }

  json body = {};
  if (!!request.hasClientConversationId()) {
    body["ClientConversationId"] = request.getClientConversationId();
  }

  if (!!request.hasClientMessageId()) {
    body["ClientMessageId"] = request.getClientMessageId();
  }

  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasCreateConversationShrink()) {
    body["CreateConversation"] = request.getCreateConversationShrink();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMessagesShrink()) {
    body["Messages"] = request.getMessagesShrink();
  }

  if (!!request.hasModel()) {
    body["Model"] = request.getModel();
  }

  if (!!request.hasPlanMode()) {
    body["PlanMode"] = request.getPlanMode();
  }

  if (!!request.hasProjectId()) {
    body["ProjectId"] = request.getProjectId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplaceTurnId()) {
    body["ReplaceTurnId"] = request.getReplaceTurnId();
  }

  if (!!request.hasRouteTarget()) {
    body["RouteTarget"] = request.getRouteTarget();
  }

  if (!!request.hasSource()) {
    body["Source"] = request.getSource();
  }

  if (!!request.hasStream()) {
    body["Stream"] = request.getStream();
  }

  if (!!request.hasThinkingMode()) {
    body["ThinkingMode"] = request.getThinkingMode();
  }

  if (!!request.hasTraceId()) {
    body["TraceId"] = request.getTraceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateCopilotChat"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "string"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCopilotChatResponse>();
}

/**
 * @summary Sends a message to the security operations agent and returns an event stream through Server-Sent Events (SSE). A conversation can be implicitly created in the same request during the first turn.
 *
 * @description Sends a message to a security operations agent conversation and returns the results as a Server-Sent Events (SSE) event stream.
 *
 * @param request CreateCopilotChatRequest
 * @return CreateCopilotChatResponse
 */
CreateCopilotChatResponse Client::createCopilotChat(const CreateCopilotChatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCopilotChatWithOptions(request, runtime);
}

/**
 * @summary Creates a security operations agent session that belongs to the current tenant and owner, and returns the session ID, status, and session configuration.
 *
 * @description Creates a security operations agent session.
 *
 * @param request CreateCopilotConversationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCopilotConversationResponse
 */
CreateCopilotConversationResponse Client::createCopilotConversationWithOptions(const CreateCopilotConversationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasModel()) {
    body["Model"] = request.getModel();
  }

  if (!!request.hasPlanMode()) {
    body["PlanMode"] = request.getPlanMode();
  }

  if (!!request.hasProjectId()) {
    body["ProjectId"] = request.getProjectId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasThinkingMode()) {
    body["ThinkingMode"] = request.getThinkingMode();
  }

  if (!!request.hasTitle()) {
    body["Title"] = request.getTitle();
  }

  if (!!request.hasTraceId()) {
    body["TraceId"] = request.getTraceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateCopilotConversation"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCopilotConversationResponse>();
}

/**
 * @summary Creates a security operations agent session that belongs to the current tenant and owner, and returns the session ID, status, and session configuration.
 *
 * @description Creates a security operations agent session.
 *
 * @param request CreateCopilotConversationRequest
 * @return CreateCopilotConversationResponse
 */
CreateCopilotConversationResponse Client::createCopilotConversation(const CreateCopilotConversationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCopilotConversationWithOptions(request, runtime);
}

/**
 * @summary Creates a collector.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
 *
 * @param request CreateDataConnectorRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDataConnectorResponse
 */
CreateDataConnectorResponse Client::createDataConnectorWithOptions(const CreateDataConnectorRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAuthConfigId()) {
    body["AuthConfigId"] = request.getAuthConfigId();
  }

  if (!!request.hasAuthConfigProduct()) {
    body["AuthConfigProduct"] = request.getAuthConfigProduct();
  }

  if (!!request.hasAuthConfigVendor()) {
    body["AuthConfigVendor"] = request.getAuthConfigVendor();
  }

  if (!!request.hasDataConnectorConfig()) {
    body["DataConnectorConfig"] = request.getDataConnectorConfig();
  }

  if (!!request.hasDataConnectorStatus()) {
    body["DataConnectorStatus"] = request.getDataConnectorStatus();
  }

  if (!!request.hasDataConnectorType()) {
    body["DataConnectorType"] = request.getDataConnectorType();
  }

  if (!!request.hasDestDataSourceId()) {
    body["DestDataSourceId"] = request.getDestDataSourceId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogProjectName()) {
    body["LogProjectName"] = request.getLogProjectName();
  }

  if (!!request.hasLogRegionId()) {
    body["LogRegionId"] = request.getLogRegionId();
  }

  if (!!request.hasLogStoreName()) {
    body["LogStoreName"] = request.getLogStoreName();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasSrcDataType()) {
    body["SrcDataType"] = request.getSrcDataType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateDataConnector"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDataConnectorResponse>();
}

/**
 * @summary Creates a collector.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
 *
 * @param request CreateDataConnectorRequest
 * @return CreateDataConnectorResponse
 */
CreateDataConnectorResponse Client::createDataConnector(const CreateDataConnectorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDataConnectorWithOptions(request, runtime);
}

/**
 * @summary Creates a data ingestion policy.
 *
 * @description Creates a data ingestion policy to ingest log data from data sources into threat analysis.
 * Before you begin:
 * 1. Call the CreateDataSource operation to create a data source and obtain the data source ID (DataSourceId).
 * 2. Call the CreateNormalizationRule operation to create a normalization rule and obtain the normalization rule ID (NormalizationRuleId).
 *
 * @param request CreateDataIngestionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDataIngestionResponse
 */
CreateDataIngestionResponse Client::createDataIngestionWithOptions(const CreateDataIngestionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCapacityCount()) {
    body["CapacityCount"] = request.getCapacityCount();
  }

  if (!!request.hasDataIngestionMode()) {
    body["DataIngestionMode"] = request.getDataIngestionMode();
  }

  if (!!request.hasDataIngestionStateCode()) {
    body["DataIngestionStateCode"] = request.getDataIngestionStateCode();
  }

  if (!!request.hasDataIngestionType()) {
    body["DataIngestionType"] = request.getDataIngestionType();
  }

  if (!!request.hasDataSourceEditable()) {
    body["DataSourceEditable"] = request.getDataSourceEditable();
  }

  if (!!request.hasDataSourceId()) {
    body["DataSourceId"] = request.getDataSourceId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasNormalizationRuleEditable()) {
    body["NormalizationRuleEditable"] = request.getNormalizationRuleEditable();
  }

  if (!!request.hasNormalizationRuleId()) {
    body["NormalizationRuleId"] = request.getNormalizationRuleId();
  }

  if (!!request.hasProductId()) {
    body["ProductId"] = request.getProductId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasScanDataSourceId()) {
    body["ScanDataSourceId"] = request.getScanDataSourceId();
  }

  if (!!request.hasStreamJobId()) {
    body["StreamJobId"] = request.getStreamJobId();
  }

  if (!!request.hasUpdateTime()) {
    body["UpdateTime"] = request.getUpdateTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateDataIngestion"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDataIngestionResponse>();
}

/**
 * @summary Creates a data ingestion policy.
 *
 * @description Creates a data ingestion policy to ingest log data from data sources into threat analysis.
 * Before you begin:
 * 1. Call the CreateDataSource operation to create a data source and obtain the data source ID (DataSourceId).
 * 2. Call the CreateNormalizationRule operation to create a normalization rule and obtain the normalization rule ID (NormalizationRuleId).
 *
 * @param request CreateDataIngestionRequest
 * @return CreateDataIngestionResponse
 */
CreateDataIngestionResponse Client::createDataIngestion(const CreateDataIngestionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDataIngestionWithOptions(request, runtime);
}

/**
 * @summary Creates a dataset.
 *
 * @param request CreateDataSetRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDataSetResponse
 */
CreateDataSetResponse Client::createDataSetWithOptions(const CreateDataSetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataSetDescription()) {
    body["DataSetDescription"] = request.getDataSetDescription();
  }

  if (!!request.hasDataSetFieldKeyName()) {
    body["DataSetFieldKeyName"] = request.getDataSetFieldKeyName();
  }

  if (!!request.hasDataSetFieldNames()) {
    body["DataSetFieldNames"] = request.getDataSetFieldNames();
  }

  if (!!request.hasDataSetFileName()) {
    body["DataSetFileName"] = request.getDataSetFileName();
  }

  if (!!request.hasDataSetName()) {
    body["DataSetName"] = request.getDataSetName();
  }

  if (!!request.hasDataSetStatus()) {
    body["DataSetStatus"] = request.getDataSetStatus();
  }

  if (!!request.hasDataSetType()) {
    body["DataSetType"] = request.getDataSetType();
  }

  json bodyFlat = {};
  if (!!request.hasIpWhitelistRecognizers()) {
    bodyFlat["IpWhitelistRecognizers"] = request.getIpWhitelistRecognizers();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateDataSet"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDataSetResponse>();
}

/**
 * @summary Creates a dataset.
 *
 * @param request CreateDataSetRequest
 * @return CreateDataSetResponse
 */
CreateDataSetResponse Client::createDataSet(const CreateDataSetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDataSetWithOptions(request, runtime);
}

/**
 * @summary Creates a record in a specified dataset.
 *
 * @description Creates a record in a specified dataset.
 *
 * @param request CreateDataSetRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDataSetRecordResponse
 */
CreateDataSetRecordResponse Client::createDataSetRecordWithOptions(const CreateDataSetRecordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDataSetId()) {
    body["DataSetId"] = request.getDataSetId();
  }

  if (!!request.hasDataSetRecordValues()) {
    body["DataSetRecordValues"] = request.getDataSetRecordValues();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateDataSetRecord"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDataSetRecordResponse>();
}

/**
 * @summary Creates a record in a specified dataset.
 *
 * @description Creates a record in a specified dataset.
 *
 * @param request CreateDataSetRecordRequest
 * @return CreateDataSetRecordResponse
 */
CreateDataSetRecordResponse Client::createDataSetRecord(const CreateDataSetRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDataSetRecordWithOptions(request, runtime);
}

/**
 * @summary Creates a data source.
 *
 * @description The JsonConfig request parameter involves very complex JSON Configurations. We provide a supporting tool class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param tmpReq CreateDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDataSourceResponse
 */
CreateDataSourceResponse Client::createDataSourceWithOptions(const CreateDataSourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateDataSourceShrinkRequest request = CreateDataSourceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDataSourceIds()) {
    request.setDataSourceIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDataSourceIds(), "DataSourceIds", "json"));
  }

  if (!!tmpReq.hasDataSourceReferences()) {
    request.setDataSourceReferencesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDataSourceReferences(), "DataSourceReferences", "json"));
  }

  json body = {};
  if (!!request.hasDataSourceFrom()) {
    body["DataSourceFrom"] = request.getDataSourceFrom();
  }

  if (!!request.hasDataSourceIdsShrink()) {
    body["DataSourceIds"] = request.getDataSourceIdsShrink();
  }

  if (!!request.hasDataSourceName()) {
    body["DataSourceName"] = request.getDataSourceName();
  }

  if (!!request.hasDataSourceRecognizeEnabled()) {
    body["DataSourceRecognizeEnabled"] = request.getDataSourceRecognizeEnabled();
  }

  if (!!request.hasDataSourceRecognizer()) {
    body["DataSourceRecognizer"] = request.getDataSourceRecognizer();
  }

  if (!!request.hasDataSourceReferencesShrink()) {
    body["DataSourceReferences"] = request.getDataSourceReferencesShrink();
  }

  json bodyFlat = {};
  if (!!request.hasDataSourceStores()) {
    bodyFlat["DataSourceStores"] = request.getDataSourceStores();
  }

  if (!!request.hasDataSourceTemplateId()) {
    body["DataSourceTemplateId"] = request.getDataSourceTemplateId();
  }

  if (!!request.hasDataSourceType()) {
    body["DataSourceType"] = request.getDataSourceType();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogProjectName()) {
    body["LogProjectName"] = request.getLogProjectName();
  }

  if (!!request.hasLogRegionId()) {
    body["LogRegionId"] = request.getLogRegionId();
  }

  if (!!request.hasLogStoreName()) {
    body["LogStoreName"] = request.getLogStoreName();
  }

  if (!!request.hasLogUserId()) {
    body["LogUserId"] = request.getLogUserId();
  }

  if (!!request.hasOrder()) {
    body["Order"] = request.getOrder();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateDataSource"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDataSourceResponse>();
}

/**
 * @summary Creates a data source.
 *
 * @description The JsonConfig request parameter involves very complex JSON Configurations. We provide a supporting tool class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request CreateDataSourceRequest
 * @return CreateDataSourceResponse
 */
CreateDataSourceResponse Client::createDataSource(const CreateDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDataSourceWithOptions(request, runtime);
}

/**
 * @summary Creates a detection rule.
 *
 * @param request CreateDetectionRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDetectionRuleResponse
 */
CreateDetectionRuleResponse Client::createDetectionRuleWithOptions(const CreateDetectionRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlertAttCk()) {
    body["AlertAttCk"] = request.getAlertAttCk();
  }

  if (!!request.hasAlertAttCkMapping()) {
    body["AlertAttCkMapping"] = request.getAlertAttCkMapping();
  }

  if (!!request.hasAlertDescription()) {
    body["AlertDescription"] = request.getAlertDescription();
  }

  if (!!request.hasAlertLevel()) {
    body["AlertLevel"] = request.getAlertLevel();
  }

  if (!!request.hasAlertLevelMapping()) {
    body["AlertLevelMapping"] = request.getAlertLevelMapping();
  }

  if (!!request.hasAlertName()) {
    body["AlertName"] = request.getAlertName();
  }

  if (!!request.hasAlertSchemaId()) {
    body["AlertSchemaId"] = request.getAlertSchemaId();
  }

  if (!!request.hasAlertTacticId()) {
    body["AlertTacticId"] = request.getAlertTacticId();
  }

  if (!!request.hasAlertThresholdCount()) {
    body["AlertThresholdCount"] = request.getAlertThresholdCount();
  }

  if (!!request.hasAlertThresholdGroup()) {
    body["AlertThresholdGroup"] = request.getAlertThresholdGroup();
  }

  if (!!request.hasAlertThresholdPeriod()) {
    body["AlertThresholdPeriod"] = request.getAlertThresholdPeriod();
  }

  if (!!request.hasAlertType()) {
    body["AlertType"] = request.getAlertType();
  }

  if (!!request.hasAlertTypeMapping()) {
    body["AlertTypeMapping"] = request.getAlertTypeMapping();
  }

  if (!!request.hasDetectionExpressionContent()) {
    body["DetectionExpressionContent"] = request.getDetectionExpressionContent();
  }

  if (!!request.hasDetectionExpressionType()) {
    body["DetectionExpressionType"] = request.getDetectionExpressionType();
  }

  if (!!request.hasDetectionRuleDescription()) {
    body["DetectionRuleDescription"] = request.getDetectionRuleDescription();
  }

  if (!!request.hasDetectionRuleName()) {
    body["DetectionRuleName"] = request.getDetectionRuleName();
  }

  if (!!request.hasDetectionRuleStatus()) {
    body["DetectionRuleStatus"] = request.getDetectionRuleStatus();
  }

  if (!!request.hasDetectionRuleTemplateId()) {
    body["DetectionRuleTemplateId"] = request.getDetectionRuleTemplateId();
  }

  if (!!request.hasDetectionRuleTemplateVersion()) {
    body["DetectionRuleTemplateVersion"] = request.getDetectionRuleTemplateVersion();
  }

  if (!!request.hasDetectionRuleType()) {
    body["DetectionRuleType"] = request.getDetectionRuleType();
  }

  if (!!request.hasDetectionRules()) {
    body["DetectionRules"] = request.getDetectionRules();
  }

  if (!!request.hasEntityMappings()) {
    body["EntityMappings"] = request.getEntityMappings();
  }

  if (!!request.hasIncidentAggregationExpression()) {
    body["IncidentAggregationExpression"] = request.getIncidentAggregationExpression();
  }

  if (!!request.hasIncidentAggregationType()) {
    body["IncidentAggregationType"] = request.getIncidentAggregationType();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogCategoryId()) {
    body["LogCategoryId"] = request.getLogCategoryId();
  }

  if (!!request.hasLogSchemaId()) {
    body["LogSchemaId"] = request.getLogSchemaId();
  }

  if (!!request.hasPlaybookParameters()) {
    body["PlaybookParameters"] = request.getPlaybookParameters();
  }

  if (!!request.hasPlaybookUuid()) {
    body["PlaybookUuid"] = request.getPlaybookUuid();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasScheduleBeginTime()) {
    body["ScheduleBeginTime"] = request.getScheduleBeginTime();
  }

  if (!!request.hasScheduleExpression()) {
    body["ScheduleExpression"] = request.getScheduleExpression();
  }

  if (!!request.hasScheduleMaxRetries()) {
    body["ScheduleMaxRetries"] = request.getScheduleMaxRetries();
  }

  if (!!request.hasScheduleMaxTimeout()) {
    body["ScheduleMaxTimeout"] = request.getScheduleMaxTimeout();
  }

  if (!!request.hasScheduleType()) {
    body["ScheduleType"] = request.getScheduleType();
  }

  if (!!request.hasScheduleWindow()) {
    body["ScheduleWindow"] = request.getScheduleWindow();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateDetectionRule"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDetectionRuleResponse>();
}

/**
 * @summary Creates a detection rule.
 *
 * @param request CreateDetectionRuleRequest
 * @return CreateDetectionRuleResponse
 */
CreateDetectionRuleResponse Client::createDetectionRule(const CreateDetectionRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDetectionRuleWithOptions(request, runtime);
}

/**
 * @summary Creates an export task.
 *
 * @param request CreateExportTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateExportTaskResponse
 */
CreateExportTaskResponse Client::createExportTaskWithOptions(const CreateExportTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasExportTaskParameter()) {
    body["ExportTaskParameter"] = request.getExportTaskParameter();
  }

  if (!!request.hasExportTaskType()) {
    body["ExportTaskType"] = request.getExportTaskType();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateExportTask"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateExportTaskResponse>();
}

/**
 * @summary Creates an export task.
 *
 * @param request CreateExportTaskRequest
 * @return CreateExportTaskResponse
 */
CreateExportTaskResponse Client::createExportTask(const CreateExportTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createExportTaskWithOptions(request, runtime);
}

/**
 * @summary Creates restricted user-side storage.
 *
 * @description The JsonConfig request parameter is a highly complex JSON configuration. To help you configure it, we provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request CreateLogStoreRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateLogStoreResponse
 */
CreateLogStoreResponse Client::createLogStoreWithOptions(const CreateLogStoreRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogProjectName()) {
    body["LogProjectName"] = request.getLogProjectName();
  }

  if (!!request.hasLogRegionId()) {
    body["LogRegionId"] = request.getLogRegionId();
  }

  if (!!request.hasLogStoreName()) {
    body["LogStoreName"] = request.getLogStoreName();
  }

  if (!!request.hasLogUserId()) {
    body["LogUserId"] = request.getLogUserId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateLogStore"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateLogStoreResponse>();
}

/**
 * @summary Creates restricted user-side storage.
 *
 * @description The JsonConfig request parameter is a highly complex JSON configuration. To help you configure it, we provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request CreateLogStoreRequest
 * @return CreateLogStoreResponse
 */
CreateLogStoreResponse Client::createLogStore(const CreateLogStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createLogStoreWithOptions(request, runtime);
}

/**
 * @summary Creates a normalization rule.
 *
 * @description The request parameter JsonConfig is a complex JSON configuration. A supporting utility class is provided to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param tmpReq CreateNormalizationRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateNormalizationRuleResponse
 */
CreateNormalizationRuleResponse Client::createNormalizationRuleWithOptions(const CreateNormalizationRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateNormalizationRuleShrinkRequest request = CreateNormalizationRuleShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasNormalizationRuleIds()) {
    request.setNormalizationRuleIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getNormalizationRuleIds(), "NormalizationRuleIds", "json"));
  }

  json body = {};
  if (!!request.hasExtendContentPacked()) {
    body["ExtendContentPacked"] = request.getExtendContentPacked();
  }

  if (!!request.hasExtendFieldStoreMode()) {
    body["ExtendFieldStoreMode"] = request.getExtendFieldStoreMode();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasNormalizationCategoryId()) {
    body["NormalizationCategoryId"] = request.getNormalizationCategoryId();
  }

  if (!!request.hasNormalizationRuleDescription()) {
    body["NormalizationRuleDescription"] = request.getNormalizationRuleDescription();
  }

  if (!!request.hasNormalizationRuleExpression()) {
    body["NormalizationRuleExpression"] = request.getNormalizationRuleExpression();
  }

  if (!!request.hasNormalizationRuleFormat()) {
    body["NormalizationRuleFormat"] = request.getNormalizationRuleFormat();
  }

  if (!!request.hasNormalizationRuleIdsShrink()) {
    body["NormalizationRuleIds"] = request.getNormalizationRuleIdsShrink();
  }

  if (!!request.hasNormalizationRuleMode()) {
    body["NormalizationRuleMode"] = request.getNormalizationRuleMode();
  }

  if (!!request.hasNormalizationRuleName()) {
    body["NormalizationRuleName"] = request.getNormalizationRuleName();
  }

  if (!!request.hasNormalizationRuleType()) {
    body["NormalizationRuleType"] = request.getNormalizationRuleType();
  }

  if (!!request.hasNormalizationRuleVersion()) {
    body["NormalizationRuleVersion"] = request.getNormalizationRuleVersion();
  }

  if (!!request.hasNormalizationSchemaId()) {
    body["NormalizationSchemaId"] = request.getNormalizationSchemaId();
  }

  if (!!request.hasNormalizationSecurityDomainId()) {
    body["NormalizationSecurityDomainId"] = request.getNormalizationSecurityDomainId();
  }

  if (!!request.hasOrderField()) {
    body["OrderField"] = request.getOrderField();
  }

  if (!!request.hasProductId()) {
    body["ProductId"] = request.getProductId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasVendorId()) {
    body["VendorId"] = request.getVendorId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateNormalizationRule"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateNormalizationRuleResponse>();
}

/**
 * @summary Creates a normalization rule.
 *
 * @description The request parameter JsonConfig is a complex JSON configuration. A supporting utility class is provided to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request CreateNormalizationRuleRequest
 * @return CreateNormalizationRuleResponse
 */
CreateNormalizationRuleResponse Client::createNormalizationRule(const CreateNormalizationRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createNormalizationRuleWithOptions(request, runtime);
}

/**
 * @summary Creates a data source.
 *
 * @description The JsonConfig request parameter involves highly complex JSON configurations. To help you configure it, we provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request CreateNormalizationSchemaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateNormalizationSchemaResponse
 */
CreateNormalizationSchemaResponse Client::createNormalizationSchemaWithOptions(const CreateNormalizationSchemaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasNormalizationCategoryId()) {
    body["NormalizationCategoryId"] = request.getNormalizationCategoryId();
  }

  if (!!request.hasNormalizationFieldSource()) {
    body["NormalizationFieldSource"] = request.getNormalizationFieldSource();
  }

  if (!!request.hasNormalizationFields()) {
    body["NormalizationFields"] = request.getNormalizationFields();
  }

  if (!!request.hasNormalizationSchemaDescription()) {
    body["NormalizationSchemaDescription"] = request.getNormalizationSchemaDescription();
  }

  if (!!request.hasNormalizationSchemaId()) {
    body["NormalizationSchemaId"] = request.getNormalizationSchemaId();
  }

  if (!!request.hasNormalizationSchemaName()) {
    body["NormalizationSchemaName"] = request.getNormalizationSchemaName();
  }

  if (!!request.hasNormalizationSchemaType()) {
    body["NormalizationSchemaType"] = request.getNormalizationSchemaType();
  }

  if (!!request.hasNormalizationSecurityDomainId()) {
    body["NormalizationSecurityDomainId"] = request.getNormalizationSecurityDomainId();
  }

  if (!!request.hasProductId()) {
    body["ProductId"] = request.getProductId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasTargetLogStore()) {
    body["TargetLogStore"] = request.getTargetLogStore();
  }

  if (!!request.hasVendorId()) {
    body["VendorId"] = request.getVendorId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateNormalizationSchema"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateNormalizationSchemaResponse>();
}

/**
 * @summary Creates a data source.
 *
 * @description The JsonConfig request parameter involves highly complex JSON configurations. To help you configure it, we provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request CreateNormalizationSchemaRequest
 * @return CreateNormalizationSchemaResponse
 */
CreateNormalizationSchemaResponse Client::createNormalizationSchema(const CreateNormalizationSchemaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createNormalizationSchemaWithOptions(request, runtime);
}

/**
 * @summary Creates a product.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. To help you configure it, we provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request CreateProductRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateProductResponse
 */
CreateProductResponse Client::createProductWithOptions(const CreateProductRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasProductName()) {
    body["ProductName"] = request.getProductName();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasVendorName()) {
    body["VendorName"] = request.getVendorName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateProduct"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateProductResponse>();
}

/**
 * @summary Creates a product.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. To help you configure it, we provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request CreateProductRequest
 * @return CreateProductResponse
 */
CreateProductResponse Client::createProduct(const CreateProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createProductWithOptions(request, runtime);
}

/**
 * @summary Creates an automated response rule.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. To help you configure it, a utility class with specific configuration examples is provided. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request CreateResponseRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateResponseRuleResponse
 */
CreateResponseRuleResponse Client::createResponseRuleWithOptions(const CreateResponseRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResponseActionConfig()) {
    body["ResponseActionConfig"] = request.getResponseActionConfig();
  }

  if (!!request.hasResponseActionType()) {
    body["ResponseActionType"] = request.getResponseActionType();
  }

  if (!!request.hasResponseExecutionCondition()) {
    body["ResponseExecutionCondition"] = request.getResponseExecutionCondition();
  }

  if (!!request.hasResponseExecutionMode()) {
    body["ResponseExecutionMode"] = request.getResponseExecutionMode();
  }

  if (!!request.hasResponseRuleName()) {
    body["ResponseRuleName"] = request.getResponseRuleName();
  }

  if (!!request.hasResponseRulePriority()) {
    body["ResponseRulePriority"] = request.getResponseRulePriority();
  }

  if (!!request.hasResponseRuleRemark()) {
    body["ResponseRuleRemark"] = request.getResponseRuleRemark();
  }

  if (!!request.hasResponseTriggerType()) {
    body["ResponseTriggerType"] = request.getResponseTriggerType();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateResponseRule"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateResponseRuleResponse>();
}

/**
 * @summary Creates an automated response rule.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. To help you configure it, a utility class with specific configuration examples is provided. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request CreateResponseRuleRequest
 * @return CreateResponseRuleResponse
 */
CreateResponseRuleResponse Client::createResponseRule(const CreateResponseRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createResponseRuleWithOptions(request, runtime);
}

/**
 * @summary Creates a vendor.
 *
 * @description Creates a vendor. Before you call this operation, make sure that you have purchased the Cloud SIEM service and have a valid order. If you have not purchased the service or the order has expired, the API returns the error "The order doesn\\"t exist or is expired.". Purchase or renew the service before you call this operation.
 *
 * @param request CreateVendorRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateVendorResponse
 */
CreateVendorResponse Client::createVendorWithOptions(const CreateVendorRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasVendorName()) {
    body["VendorName"] = request.getVendorName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateVendor"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateVendorResponse>();
}

/**
 * @summary Creates a vendor.
 *
 * @description Creates a vendor. Before you call this operation, make sure that you have purchased the Cloud SIEM service and have a valid order. If you have not purchased the service or the order has expired, the API returns the error "The order doesn\\"t exist or is expired.". Purchase or renew the service before you call this operation.
 *
 * @param request CreateVendorRequest
 * @return CreateVendorResponse
 */
CreateVendorResponse Client::createVendor(const CreateVendorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createVendorWithOptions(request, runtime);
}

/**
 * @summary Updates a collector.
 *
 * @param request DeleteDataConnectorRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataConnectorResponse
 */
DeleteDataConnectorResponse Client::deleteDataConnectorWithOptions(const DeleteDataConnectorRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataConnectorId()) {
    body["DataConnectorId"] = request.getDataConnectorId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteDataConnector"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataConnectorResponse>();
}

/**
 * @summary Updates a collector.
 *
 * @param request DeleteDataConnectorRequest
 * @return DeleteDataConnectorResponse
 */
DeleteDataConnectorResponse Client::deleteDataConnector(const DeleteDataConnectorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDataConnectorWithOptions(request, runtime);
}

/**
 * @summary Deletes an ingestion policy.
 *
 * @description Notification delivery is subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param request DeleteDataIngestionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataIngestionResponse
 */
DeleteDataIngestionResponse Client::deleteDataIngestionWithOptions(const DeleteDataIngestionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataIngestionId()) {
    body["DataIngestionId"] = request.getDataIngestionId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteDataIngestion"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataIngestionResponse>();
}

/**
 * @summary Deletes an ingestion policy.
 *
 * @description Notification delivery is subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param request DeleteDataIngestionRequest
 * @return DeleteDataIngestionResponse
 */
DeleteDataIngestionResponse Client::deleteDataIngestion(const DeleteDataIngestionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDataIngestionWithOptions(request, runtime);
}

/**
 * @summary Deletes a dataset.
 *
 * @param request DeleteDataSetRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataSetResponse
 */
DeleteDataSetResponse Client::deleteDataSetWithOptions(const DeleteDataSetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataSetId()) {
    body["DataSetId"] = request.getDataSetId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteDataSet"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataSetResponse>();
}

/**
 * @summary Deletes a dataset.
 *
 * @param request DeleteDataSetRequest
 * @return DeleteDataSetResponse
 */
DeleteDataSetResponse Client::deleteDataSet(const DeleteDataSetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDataSetWithOptions(request, runtime);
}

/**
 * @summary Deletes dataset records.
 *
 * @param request DeleteDataSetRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataSetRecordResponse
 */
DeleteDataSetRecordResponse Client::deleteDataSetRecordWithOptions(const DeleteDataSetRecordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataSetId()) {
    body["DataSetId"] = request.getDataSetId();
  }

  if (!!request.hasDataSetRecordIds()) {
    body["DataSetRecordIds"] = request.getDataSetRecordIds();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteDataSetRecord"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataSetRecordResponse>();
}

/**
 * @summary Deletes dataset records.
 *
 * @param request DeleteDataSetRecordRequest
 * @return DeleteDataSetRecordResponse
 */
DeleteDataSetRecordResponse Client::deleteDataSetRecord(const DeleteDataSetRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDataSetRecordWithOptions(request, runtime);
}

/**
 * @summary Deletes a data source.
 *
 * @description Deletes a specified data source.
 * Before you begin: The calling account must have a valid subscription to the SIEM data source management value-added service.
 *
 * @param request DeleteDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDataSourceResponse
 */
DeleteDataSourceResponse Client::deleteDataSourceWithOptions(const DeleteDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataSourceId()) {
    body["DataSourceId"] = request.getDataSourceId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteDataSource"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDataSourceResponse>();
}

/**
 * @summary Deletes a data source.
 *
 * @description Deletes a specified data source.
 * Before you begin: The calling account must have a valid subscription to the SIEM data source management value-added service.
 *
 * @param request DeleteDataSourceRequest
 * @return DeleteDataSourceResponse
 */
DeleteDataSourceResponse Client::deleteDataSource(const DeleteDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDataSourceWithOptions(request, runtime);
}

/**
 * @summary Deletes a detection rule.
 *
 * @param request DeleteDetectionRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDetectionRuleResponse
 */
DeleteDetectionRuleResponse Client::deleteDetectionRuleWithOptions(const DeleteDetectionRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDetectionRuleId()) {
    body["DetectionRuleId"] = request.getDetectionRuleId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteDetectionRule"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDetectionRuleResponse>();
}

/**
 * @summary Deletes a detection rule.
 *
 * @param request DeleteDetectionRuleRequest
 * @return DeleteDetectionRuleResponse
 */
DeleteDetectionRuleResponse Client::deleteDetectionRule(const DeleteDetectionRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDetectionRuleWithOptions(request, runtime);
}

/**
 * @summary Deletes a Logstore.
 *
 * @description Deletes a Logstore in a Simple Log Service project.
 * Before you begin:
 * - LogProjectName and LogStoreName are required parameters.
 * - Only channel-type projects are supported. The project name format is aliyun-cloudsiem-channel-{user ID}-{region}. You can obtain the project name by calling ListLogProjects. Logstores in data-type projects cannot be deleted.
 * - The target Logstore must have been created by calling CreateLogStore.
 *
 * @param request DeleteLogStoreRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteLogStoreResponse
 */
DeleteLogStoreResponse Client::deleteLogStoreWithOptions(const DeleteLogStoreRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogProjectName()) {
    body["LogProjectName"] = request.getLogProjectName();
  }

  if (!!request.hasLogRegionId()) {
    body["LogRegionId"] = request.getLogRegionId();
  }

  if (!!request.hasLogStoreName()) {
    body["LogStoreName"] = request.getLogStoreName();
  }

  if (!!request.hasLogUserId()) {
    body["LogUserId"] = request.getLogUserId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteLogStore"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteLogStoreResponse>();
}

/**
 * @summary Deletes a Logstore.
 *
 * @description Deletes a Logstore in a Simple Log Service project.
 * Before you begin:
 * - LogProjectName and LogStoreName are required parameters.
 * - Only channel-type projects are supported. The project name format is aliyun-cloudsiem-channel-{user ID}-{region}. You can obtain the project name by calling ListLogProjects. Logstores in data-type projects cannot be deleted.
 * - The target Logstore must have been created by calling CreateLogStore.
 *
 * @param request DeleteLogStoreRequest
 * @return DeleteLogStoreResponse
 */
DeleteLogStoreResponse Client::deleteLogStore(const DeleteLogStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteLogStoreWithOptions(request, runtime);
}

/**
 * @summary Deletes a normalization rule.
 *
 * @description The JsonConfig request parameter involves complex JSON Configurations. We provide a utility class to help you with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request DeleteNormalizationRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteNormalizationRuleResponse
 */
DeleteNormalizationRuleResponse Client::deleteNormalizationRuleWithOptions(const DeleteNormalizationRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasNormalizationRuleId()) {
    body["NormalizationRuleId"] = request.getNormalizationRuleId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteNormalizationRule"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteNormalizationRuleResponse>();
}

/**
 * @summary Deletes a normalization rule.
 *
 * @description The JsonConfig request parameter involves complex JSON Configurations. We provide a utility class to help you with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request DeleteNormalizationRuleRequest
 * @return DeleteNormalizationRuleResponse
 */
DeleteNormalizationRuleResponse Client::deleteNormalizationRule(const DeleteNormalizationRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteNormalizationRuleWithOptions(request, runtime);
}

/**
 * @summary Deletes a normalization rule version.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. We provide a supporting utility class to help you with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request DeleteNormalizationRuleVersionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteNormalizationRuleVersionResponse
 */
DeleteNormalizationRuleVersionResponse Client::deleteNormalizationRuleVersionWithOptions(const DeleteNormalizationRuleVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasNormalizationRuleId()) {
    body["NormalizationRuleId"] = request.getNormalizationRuleId();
  }

  if (!!request.hasNormalizationRuleVersion()) {
    body["NormalizationRuleVersion"] = request.getNormalizationRuleVersion();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteNormalizationRuleVersion"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteNormalizationRuleVersionResponse>();
}

/**
 * @summary Deletes a normalization rule version.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. We provide a supporting utility class to help you with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request DeleteNormalizationRuleVersionRequest
 * @return DeleteNormalizationRuleVersionResponse
 */
DeleteNormalizationRuleVersionResponse Client::deleteNormalizationRuleVersion(const DeleteNormalizationRuleVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteNormalizationRuleVersionWithOptions(request, runtime);
}

/**
 * @summary Deletes a normalization schema.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. A utility class is provided to help you configure it. For specific configuration examples, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request DeleteNormalizationSchemaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteNormalizationSchemaResponse
 */
DeleteNormalizationSchemaResponse Client::deleteNormalizationSchemaWithOptions(const DeleteNormalizationSchemaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasNormalizationSchemaId()) {
    body["NormalizationSchemaId"] = request.getNormalizationSchemaId();
  }

  if (!!request.hasNormalizationSchemaType()) {
    body["NormalizationSchemaType"] = request.getNormalizationSchemaType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteNormalizationSchema"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteNormalizationSchemaResponse>();
}

/**
 * @summary Deletes a normalization schema.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. A utility class is provided to help you configure it. For specific configuration examples, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request DeleteNormalizationSchemaRequest
 * @return DeleteNormalizationSchemaResponse
 */
DeleteNormalizationSchemaResponse Client::deleteNormalizationSchema(const DeleteNormalizationSchemaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteNormalizationSchemaWithOptions(request, runtime);
}

/**
 * @summary Deletes a product.
 *
 * @description The JsonConfig request parameter involves complex JSON configurations. We provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request DeleteProductRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteProductResponse
 */
DeleteProductResponse Client::deleteProductWithOptions(const DeleteProductRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasProductId()) {
    body["ProductId"] = request.getProductId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteProduct"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteProductResponse>();
}

/**
 * @summary Deletes a product.
 *
 * @description The JsonConfig request parameter involves complex JSON configurations. We provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request DeleteProductRequest
 * @return DeleteProductResponse
 */
DeleteProductResponse Client::deleteProduct(const DeleteProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteProductWithOptions(request, runtime);
}

/**
 * @summary Deletes an automated response rule.
 *
 * @description Notification delivery is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param request DeleteResponseRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteResponseRuleResponse
 */
DeleteResponseRuleResponse Client::deleteResponseRuleWithOptions(const DeleteResponseRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResponseRuleId()) {
    body["ResponseRuleId"] = request.getResponseRuleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteResponseRule"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteResponseRuleResponse>();
}

/**
 * @summary Deletes an automated response rule.
 *
 * @description Notification delivery is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param request DeleteResponseRuleRequest
 * @return DeleteResponseRuleResponse
 */
DeleteResponseRuleResponse Client::deleteResponseRule(const DeleteResponseRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteResponseRuleWithOptions(request, runtime);
}

/**
 * @summary Deletes a vendor.
 *
 * @description Notification delivery is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
 *
 * @param request DeleteVendorRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteVendorResponse
 */
DeleteVendorResponse Client::deleteVendorWithOptions(const DeleteVendorRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasVendorId()) {
    body["VendorId"] = request.getVendorId();
  }

  if (!!request.hasVendorName()) {
    body["VendorName"] = request.getVendorName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteVendor"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteVendorResponse>();
}

/**
 * @summary Deletes a vendor.
 *
 * @description Notification delivery is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
 *
 * @param request DeleteVendorRequest
 * @return DeleteVendorResponse
 */
DeleteVendorResponse Client::deleteVendor(const DeleteVendorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteVendorWithOptions(request, runtime);
}

/**
 * @summary Stops the ingestion policy.
 *
 * @description Notification sending is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
 *
 * @param request DisableDataIngestionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableDataIngestionResponse
 */
DisableDataIngestionResponse Client::disableDataIngestionWithOptions(const DisableDataIngestionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataIngestionId()) {
    body["DataIngestionId"] = request.getDataIngestionId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DisableDataIngestion"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableDataIngestionResponse>();
}

/**
 * @summary Stops the ingestion policy.
 *
 * @description Notification sending is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
 *
 * @param request DisableDataIngestionRequest
 * @return DisableDataIngestionResponse
 */
DisableDataIngestionResponse Client::disableDataIngestion(const DisableDataIngestionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableDataIngestionWithOptions(request, runtime);
}

/**
 * @summary Starts the access policy.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param request EnableDataIngestionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableDataIngestionResponse
 */
EnableDataIngestionResponse Client::enableDataIngestionWithOptions(const EnableDataIngestionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataIngestionId()) {
    body["DataIngestionId"] = request.getDataIngestionId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasProductId()) {
    body["ProductId"] = request.getProductId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "EnableDataIngestion"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableDataIngestionResponse>();
}

/**
 * @summary Starts the access policy.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param request EnableDataIngestionRequest
 * @return EnableDataIngestionResponse
 */
EnableDataIngestionResponse Client::enableDataIngestion(const EnableDataIngestionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableDataIngestionWithOptions(request, runtime);
}

/**
 * @summary Manually handles alerts in batches.
 *
 * @description The JsonConfig request parameter is a highly complex JSON configuration. A supporting utility class is provided to help with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ExecuteAutoDisposeRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExecuteAutoDisposeRecordsResponse
 */
ExecuteAutoDisposeRecordsResponse Client::executeAutoDisposeRecordsWithOptions(const ExecuteAutoDisposeRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  json bodyFlat = {};
  if (!!request.hasSelectedEntityList()) {
    bodyFlat["SelectedEntityList"] = request.getSelectedEntityList();
  }

  if (!!request.hasUnSelectedEntityList()) {
    bodyFlat["UnSelectedEntityList"] = request.getUnSelectedEntityList();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ExecuteAutoDisposeRecords"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExecuteAutoDisposeRecordsResponse>();
}

/**
 * @summary Manually handles alerts in batches.
 *
 * @description The JsonConfig request parameter is a highly complex JSON configuration. A supporting utility class is provided to help with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ExecuteAutoDisposeRecordsRequest
 * @return ExecuteAutoDisposeRecordsResponse
 */
ExecuteAutoDisposeRecordsResponse Client::executeAutoDisposeRecords(const ExecuteAutoDisposeRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return executeAutoDisposeRecordsWithOptions(request, runtime);
}

/**
 * @summary Executes a data query.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. A supporting utility class is provided to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ExecuteLogQueryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExecuteLogQueryResponse
 */
ExecuteLogQueryResponse Client::executeLogQueryWithOptions(const ExecuteLogQueryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasExtendContentPacked()) {
    body["ExtendContentPacked"] = request.getExtendContentPacked();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogCondition()) {
    body["LogCondition"] = request.getLogCondition();
  }

  if (!!request.hasLogProjectName()) {
    body["LogProjectName"] = request.getLogProjectName();
  }

  if (!!request.hasLogQuery()) {
    body["LogQuery"] = request.getLogQuery();
  }

  if (!!request.hasLogRegionId()) {
    body["LogRegionId"] = request.getLogRegionId();
  }

  if (!!request.hasLogStoreName()) {
    body["LogStoreName"] = request.getLogStoreName();
  }

  if (!!request.hasLogUserId()) {
    body["LogUserId"] = request.getLogUserId();
  }

  if (!!request.hasNormalizationSchemaId()) {
    body["NormalizationSchemaId"] = request.getNormalizationSchemaId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ExecuteLogQuery"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExecuteLogQueryResponse>();
}

/**
 * @summary Executes a data query.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. A supporting utility class is provided to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ExecuteLogQueryRequest
 * @return ExecuteLogQueryResponse
 */
ExecuteLogQueryResponse Client::executeLogQuery(const ExecuteLogQueryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return executeLogQueryWithOptions(request, runtime);
}

/**
 * @summary Performs a version upgrade.
 *
 * @description The JsonConfig input parameter is a complex JSON configuration string. We provide a utility class to help with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 * ### Before you begin
 * 1. Before calling this operation, ensure that a pending upgrade order exists (created through the Alibaba Cloud Management Console or a business flow).
 * 2. Call ListUpgradeItems to view the items that can be upgraded, and call CheckUpgradeItem to perform a dry run.
 * 3. If no items can be upgraded, the API returns an error.
 *
 * @param request ExecuteUpgradeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExecuteUpgradeResponse
 */
ExecuteUpgradeResponse Client::executeUpgradeWithOptions(const ExecuteUpgradeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ExecuteUpgrade"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExecuteUpgradeResponse>();
}

/**
 * @summary Performs a version upgrade.
 *
 * @description The JsonConfig input parameter is a complex JSON configuration string. We provide a utility class to help with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 * ### Before you begin
 * 1. Before calling this operation, ensure that a pending upgrade order exists (created through the Alibaba Cloud Management Console or a business flow).
 * 2. Call ListUpgradeItems to view the items that can be upgraded, and call CheckUpgradeItem to perform a dry run.
 * 3. If no items can be upgraded, the API returns an error.
 *
 * @param request ExecuteUpgradeRequest
 * @return ExecuteUpgradeResponse
 */
ExecuteUpgradeResponse Client::executeUpgrade(const ExecuteUpgradeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return executeUpgradeWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of an alert.
 *
 * @description The JsonConfig request parameter is a highly complex JSON configuration. To help you configure it, we provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetAlertRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAlertResponse
 */
GetAlertResponse Client::getAlertWithOptions(const GetAlertRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlertUuid()) {
    body["AlertUuid"] = request.getAlertUuid();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetAlert"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAlertResponse>();
}

/**
 * @summary Retrieves the details of an alert.
 *
 * @description The JsonConfig request parameter is a highly complex JSON configuration. To help you configure it, we provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetAlertRequest
 * @return GetAlertResponse
 */
GetAlertResponse Client::getAlert(const GetAlertRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAlertWithOptions(request, runtime);
}

/**
 * @summary Retrieves the automatic disposal configuration for users.
 *
 * @description The request parameter JsonConfig is a highly complex JSON configuration. To simplify this, we provide a utility class for specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetAutoDisposeConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAutoDisposeConfigResponse
 */
GetAutoDisposeConfigResponse Client::getAutoDisposeConfigWithOptions(const GetAutoDisposeConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasProductCode()) {
    body["ProductCode"] = request.getProductCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetAutoDisposeConfig"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAutoDisposeConfigResponse>();
}

/**
 * @summary Retrieves the automatic disposal configuration for users.
 *
 * @description The request parameter JsonConfig is a highly complex JSON configuration. To simplify this, we provide a utility class for specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetAutoDisposeConfigRequest
 * @return GetAutoDisposeConfigResponse
 */
GetAutoDisposeConfigResponse Client::getAutoDisposeConfig(const GetAutoDisposeConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAutoDisposeConfigWithOptions(request, runtime);
}

/**
 * @summary Queries the metadata, status, configuration, and historical summary of a specified security operations agent session.
 *
 * @description Queries a specified security operations agent session.
 *
 * @param request GetCopilotConversationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCopilotConversationResponse
 */
GetCopilotConversationResponse Client::getCopilotConversationWithOptions(const GetCopilotConversationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTraceId()) {
    body["TraceId"] = request.getTraceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetCopilotConversation"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCopilotConversationResponse>();
}

/**
 * @summary Queries the metadata, status, configuration, and historical summary of a specified security operations agent session.
 *
 * @description Queries a specified security operations agent session.
 *
 * @param request GetCopilotConversationRequest
 * @return GetCopilotConversationResponse
 */
GetCopilotConversationResponse Client::getCopilotConversation(const GetCopilotConversationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCopilotConversationWithOptions(request, runtime);
}

/**
 * @summary Retrieves the status of a security operations agent conversation turn.
 *
 * @description Queries a specified security operations agent conversation turn. Before calling this operation, call CreateCopilotConversation to create a session and obtain the ConversationId, and then call CreateCopilotChat to initiate a conversation and obtain the TurnId.
 *
 * @param request GetCopilotTurnRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCopilotTurnResponse
 */
GetCopilotTurnResponse Client::getCopilotTurnWithOptions(const GetCopilotTurnRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTraceId()) {
    body["TraceId"] = request.getTraceId();
  }

  if (!!request.hasTurnId()) {
    body["TurnId"] = request.getTurnId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetCopilotTurn"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCopilotTurnResponse>();
}

/**
 * @summary Retrieves the status of a security operations agent conversation turn.
 *
 * @description Queries a specified security operations agent conversation turn. Before calling this operation, call CreateCopilotConversation to create a session and obtain the ConversationId, and then call CreateCopilotChat to initiate a conversation and obtain the TurnId.
 *
 * @param request GetCopilotTurnRequest
 * @return GetCopilotTurnResponse
 */
GetCopilotTurnResponse Client::getCopilotTurn(const GetCopilotTurnRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCopilotTurnWithOptions(request, runtime);
}

/**
 * @summary Queries the details of the security operations agent conversation turn based on the conversation ID and client message ID.
 *
 * @description Queries the security operations agent conversation turn based on the client message ID. Before calling this operation, call CreateCopilotConversation to create a conversation and then call CreateCopilotChat to initiate the conversation. The ClientMessageId is specified by the client when initiating the conversation.
 *
 * @param request GetCopilotTurnByClientMessageIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCopilotTurnByClientMessageIdResponse
 */
GetCopilotTurnByClientMessageIdResponse Client::getCopilotTurnByClientMessageIdWithOptions(const GetCopilotTurnByClientMessageIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientMessageId()) {
    body["ClientMessageId"] = request.getClientMessageId();
  }

  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTraceId()) {
    body["TraceId"] = request.getTraceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetCopilotTurnByClientMessageId"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCopilotTurnByClientMessageIdResponse>();
}

/**
 * @summary Queries the details of the security operations agent conversation turn based on the conversation ID and client message ID.
 *
 * @description Queries the security operations agent conversation turn based on the client message ID. Before calling this operation, call CreateCopilotConversation to create a conversation and then call CreateCopilotChat to initiate the conversation. The ClientMessageId is specified by the client when initiating the conversation.
 *
 * @param request GetCopilotTurnByClientMessageIdRequest
 * @return GetCopilotTurnByClientMessageIdResponse
 */
GetCopilotTurnByClientMessageIdResponse Client::getCopilotTurnByClientMessageId(const GetCopilotTurnByClientMessageIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCopilotTurnByClientMessageIdWithOptions(request, runtime);
}

/**
 * @summary Retrieves the data batch ingestion configuration.
 *
 * @description The input parameter JsonConfig is a complex JSON configuration string. We provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetDataBatchIngestionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDataBatchIngestionResponse
 */
GetDataBatchIngestionResponse Client::getDataBatchIngestionWithOptions(const GetDataBatchIngestionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetDataBatchIngestion"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDataBatchIngestionResponse>();
}

/**
 * @summary Retrieves the data batch ingestion configuration.
 *
 * @description The input parameter JsonConfig is a complex JSON configuration string. We provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetDataBatchIngestionRequest
 * @return GetDataBatchIngestionResponse
 */
GetDataBatchIngestionResponse Client::getDataBatchIngestion(const GetDataBatchIngestionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDataBatchIngestionWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a data connector.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
 *
 * @param request GetDataConnectorRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDataConnectorResponse
 */
GetDataConnectorResponse Client::getDataConnectorWithOptions(const GetDataConnectorRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataConnectorId()) {
    body["DataConnectorId"] = request.getDataConnectorId();
  }

  if (!!request.hasDataConnectorName()) {
    body["DataConnectorName"] = request.getDataConnectorName();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetDataConnector"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDataConnectorResponse>();
}

/**
 * @summary Retrieves the details of a data connector.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
 *
 * @param request GetDataConnectorRequest
 * @return GetDataConnectorResponse
 */
GetDataConnectorResponse Client::getDataConnector(const GetDataConnectorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDataConnectorWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a data ingestion.
 *
 * @description Queries the details of a data ingestion based on the data ingestion ID.
 *
 * @param request GetDataIngestionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDataIngestionResponse
 */
GetDataIngestionResponse Client::getDataIngestionWithOptions(const GetDataIngestionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataIngestionId()) {
    body["DataIngestionId"] = request.getDataIngestionId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetDataIngestion"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDataIngestionResponse>();
}

/**
 * @summary Queries the details of a data ingestion.
 *
 * @description Queries the details of a data ingestion based on the data ingestion ID.
 *
 * @param request GetDataIngestionRequest
 * @return GetDataIngestionResponse
 */
GetDataIngestionResponse Client::getDataIngestion(const GetDataIngestionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDataIngestionWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of user logs in log management.
 *
 * @description Queries the log storage region, project, capacity, Logstore, and multi-account delivery settings of the current account. Before updating the multi-account configuration, read Data.DeliverySettings.ConfigurationVersion and TargetProject, and pass them to the write API as is. The capacity is measured in GB, and the TTL is measured in days. The account UID in DeliverySettings is a string. If reading optional delivery settings fails, the cause is returned in DeliverySettingsError, and other storage information is still returned.
 *
 * @param request GetDataStorageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDataStorageResponse
 */
GetDataStorageResponse Client::getDataStorageWithOptions(const GetDataStorageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasWithAutoKeyDetect()) {
    body["WithAutoKeyDetect"] = request.getWithAutoKeyDetect();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetDataStorage"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDataStorageResponse>();
}

/**
 * @summary Retrieves the details of user logs in log management.
 *
 * @description Queries the log storage region, project, capacity, Logstore, and multi-account delivery settings of the current account. Before updating the multi-account configuration, read Data.DeliverySettings.ConfigurationVersion and TargetProject, and pass them to the write API as is. The capacity is measured in GB, and the TTL is measured in days. The account UID in DeliverySettings is a string. If reading optional delivery settings fails, the cause is returned in DeliverySettingsError, and other storage information is still returned.
 *
 * @param request GetDataStorageRequest
 * @return GetDataStorageResponse
 */
GetDataStorageResponse Client::getDataStorage(const GetDataStorageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDataStorageWithOptions(request, runtime);
}

/**
 * @summary Retrieves the counts of detection rules.
 *
 * @param request GetDetectionStatisticRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDetectionStatisticResponse
 */
GetDetectionStatisticResponse Client::getDetectionStatisticWithOptions(const GetDetectionStatisticRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetDetectionStatistic"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDetectionStatisticResponse>();
}

/**
 * @summary Retrieves the counts of detection rules.
 *
 * @param request GetDetectionStatisticRequest
 * @return GetDetectionStatisticResponse
 */
GetDetectionStatisticResponse Client::getDetectionStatistic(const GetDetectionStatisticRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDetectionStatisticWithOptions(request, runtime);
}

/**
 * @summary Queries the progress of an export task.
 *
 * @param request GetExportTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetExportTaskResponse
 */
GetExportTaskResponse Client::getExportTaskWithOptions(const GetExportTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasExportId()) {
    body["ExportId"] = request.getExportId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetExportTask"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetExportTaskResponse>();
}

/**
 * @summary Queries the progress of an export task.
 *
 * @param request GetExportTaskRequest
 * @return GetExportTaskResponse
 */
GetExportTaskResponse Client::getExportTask(const GetExportTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getExportTaskWithOptions(request, runtime);
}

/**
 * @summary Queries the global configuration value of the current account by configuration item name.
 *
 * @description To modify a configuration, first read the current configuration value, confirm the fields to modify, and then call UpdateGlobalConfig.
 *
 * @param request GetGlobalConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGlobalConfigResponse
 */
GetGlobalConfigResponse Client::getGlobalConfigWithOptions(const GetGlobalConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGlobalConfigName()) {
    body["GlobalConfigName"] = request.getGlobalConfigName();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetGlobalConfig"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGlobalConfigResponse>();
}

/**
 * @summary Queries the global configuration value of the current account by configuration item name.
 *
 * @description To modify a configuration, first read the current configuration value, confirm the fields to modify, and then call UpdateGlobalConfig.
 *
 * @param request GetGlobalConfigRequest
 * @return GetGlobalConfigResponse
 */
GetGlobalConfigResponse Client::getGlobalConfig(const GetGlobalConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getGlobalConfigWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of an event.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. We provide a supporting utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetIncidentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIncidentResponse
 */
GetIncidentResponse Client::getIncidentWithOptions(const GetIncidentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetIncident"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIncidentResponse>();
}

/**
 * @summary Retrieves the details of an event.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. We provide a supporting utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetIncidentRequest
 * @return GetIncidentResponse
 */
GetIncidentResponse Client::getIncident(const GetIncidentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getIncidentWithOptions(request, runtime);
}

/**
 * @summary Queries the AI investigation details of a specified event, including the report identifiers, investigation time, judgment category, summary, conclusion, and report content.
 *
 * @description Queries the generated AI investigation results for a specified event. You can first call ListIncidentInvestigations to obtain the report ID or display ID, and then call this operation to query the details.
 * The query priority is as follows:
 * 1. If IncidentInvestigationId is specified, the query is performed by report ID.
 * 2. If the report ID is not specified but IncidentInvestigationDisplayId is specified, the query is performed by display ID.
 * 3. If neither identifier is specified, the most recent successfully completed investigation result for the event corresponding to IncidentUuid is returned, sorted in descending order by investigation end time.
 * If no matching investigation record is found, IncidentInvestigation is empty.
 * IncidentInvestigationStatus indicates the judgment category in the report. Both IncidentInvestigationReport and IncidentInvestigationOutput are JSON-formatted strings. You must parse them in JSON format before using their fields. Internal fields may change with report versions, and callers must be compatible with missing fields. The examples show only part of the report content.
 *
 * @param request GetIncidentInvestigationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIncidentInvestigationResponse
 */
GetIncidentInvestigationResponse Client::getIncidentInvestigationWithOptions(const GetIncidentInvestigationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasIncidentInvestigationDisplayId()) {
    body["IncidentInvestigationDisplayId"] = request.getIncidentInvestigationDisplayId();
  }

  if (!!request.hasIncidentInvestigationId()) {
    body["IncidentInvestigationId"] = request.getIncidentInvestigationId();
  }

  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetIncidentInvestigation"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIncidentInvestigationResponse>();
}

/**
 * @summary Queries the AI investigation details of a specified event, including the report identifiers, investigation time, judgment category, summary, conclusion, and report content.
 *
 * @description Queries the generated AI investigation results for a specified event. You can first call ListIncidentInvestigations to obtain the report ID or display ID, and then call this operation to query the details.
 * The query priority is as follows:
 * 1. If IncidentInvestigationId is specified, the query is performed by report ID.
 * 2. If the report ID is not specified but IncidentInvestigationDisplayId is specified, the query is performed by display ID.
 * 3. If neither identifier is specified, the most recent successfully completed investigation result for the event corresponding to IncidentUuid is returned, sorted in descending order by investigation end time.
 * If no matching investigation record is found, IncidentInvestigation is empty.
 * IncidentInvestigationStatus indicates the judgment category in the report. Both IncidentInvestigationReport and IncidentInvestigationOutput are JSON-formatted strings. You must parse them in JSON format before using their fields. Internal fields may change with report versions, and callers must be compatible with missing fields. The examples show only part of the report content.
 *
 * @param request GetIncidentInvestigationRequest
 * @return GetIncidentInvestigationResponse
 */
GetIncidentInvestigationResponse Client::getIncidentInvestigation(const GetIncidentInvestigationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getIncidentInvestigationWithOptions(request, runtime);
}

/**
 * @summary Retrieves log credentials.
 *
 * @description The JsonConfig request parameter contains highly complex JSON configurations. We provide a supporting utility class to assist with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetLogTicketRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLogTicketResponse
 */
GetLogTicketResponse Client::getLogTicketWithOptions(const GetLogTicketRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogUserId()) {
    body["LogUserId"] = request.getLogUserId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetLogTicket"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLogTicketResponse>();
}

/**
 * @summary Retrieves log credentials.
 *
 * @description The JsonConfig request parameter contains highly complex JSON configurations. We provide a supporting utility class to assist with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetLogTicketRequest
 * @return GetLogTicketResponse
 */
GetLogTicketResponse Client::getLogTicket(const GetLogTicketRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getLogTicketWithOptions(request, runtime);
}

/**
 * @summary Retrieves normalization rule information.
 *
 * @description The request parameter JsonConfig involves highly complex JSON configurations. To help you configure it, we provide a utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetNormalizationRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetNormalizationRuleResponse
 */
GetNormalizationRuleResponse Client::getNormalizationRuleWithOptions(const GetNormalizationRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasNormalizationRuleId()) {
    body["NormalizationRuleId"] = request.getNormalizationRuleId();
  }

  if (!!request.hasNormalizationSecurityDomainId()) {
    body["NormalizationSecurityDomainId"] = request.getNormalizationSecurityDomainId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetNormalizationRule"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetNormalizationRuleResponse>();
}

/**
 * @summary Retrieves normalization rule information.
 *
 * @description The request parameter JsonConfig involves highly complex JSON configurations. To help you configure it, we provide a utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetNormalizationRuleRequest
 * @return GetNormalizationRuleResponse
 */
GetNormalizationRuleResponse Client::getNormalizationRule(const GetNormalizationRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getNormalizationRuleWithOptions(request, runtime);
}

/**
 * @summary Retrieves the version information of a normalization rule.
 *
 * @description The JsonConfig request parameter involves highly complex JSON Configurations. To help you configure it, we provide a supporting utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetNormalizationRuleVersionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetNormalizationRuleVersionResponse
 */
GetNormalizationRuleVersionResponse Client::getNormalizationRuleVersionWithOptions(const GetNormalizationRuleVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasNormalizationRuleId()) {
    body["NormalizationRuleId"] = request.getNormalizationRuleId();
  }

  if (!!request.hasNormalizationRuleVersion()) {
    body["NormalizationRuleVersion"] = request.getNormalizationRuleVersion();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetNormalizationRuleVersion"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetNormalizationRuleVersionResponse>();
}

/**
 * @summary Retrieves the version information of a normalization rule.
 *
 * @description The JsonConfig request parameter involves highly complex JSON Configurations. To help you configure it, we provide a supporting utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetNormalizationRuleVersionRequest
 * @return GetNormalizationRuleVersionResponse
 */
GetNormalizationRuleVersionResponse Client::getNormalizationRuleVersion(const GetNormalizationRuleVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getNormalizationRuleVersionWithOptions(request, runtime);
}

/**
 * @summary Retrieves the normalized schema.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. We provide a utility class to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetNormalizationSchemaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetNormalizationSchemaResponse
 */
GetNormalizationSchemaResponse Client::getNormalizationSchemaWithOptions(const GetNormalizationSchemaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasNormalizationSchemaId()) {
    body["NormalizationSchemaId"] = request.getNormalizationSchemaId();
  }

  if (!!request.hasNormalizationSchemaType()) {
    body["NormalizationSchemaType"] = request.getNormalizationSchemaType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetNormalizationSchema"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetNormalizationSchemaResponse>();
}

/**
 * @summary Retrieves the normalized schema.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. We provide a utility class to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetNormalizationSchemaRequest
 * @return GetNormalizationSchemaResponse
 */
GetNormalizationSchemaResponse Client::getNormalizationSchema(const GetNormalizationSchemaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getNormalizationSchemaWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of resources required to configure data ingestion based on the resource type and query conditions.
 *
 * @description For example, set RemoteConfigType to oss_regions to retrieve the list of OSS regions, and then set it to oss_buckets and specify the target region in RemoteConfigParameter to query the buckets in that region.
 *
 * @param request GetRemoteConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRemoteConfigResponse
 */
GetRemoteConfigResponse Client::getRemoteConfigWithOptions(const GetRemoteConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRemoteConfigParameter()) {
    body["RemoteConfigParameter"] = request.getRemoteConfigParameter();
  }

  if (!!request.hasRemoteConfigType()) {
    body["RemoteConfigType"] = request.getRemoteConfigType();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetRemoteConfig"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRemoteConfigResponse>();
}

/**
 * @summary Retrieves the list of resources required to configure data ingestion based on the resource type and query conditions.
 *
 * @description For example, set RemoteConfigType to oss_regions to retrieve the list of OSS regions, and then set it to oss_buckets and specify the target region in RemoteConfigParameter to query the buckets in that region.
 *
 * @param request GetRemoteConfigRequest
 * @return GetRemoteConfigResponse
 */
GetRemoteConfigResponse Client::getRemoteConfig(const GetRemoteConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getRemoteConfigWithOptions(request, runtime);
}

/**
 * @summary Retrieves the count of automated response rules.
 *
 * @description Notifications are subject to frequency and time restrictions.
 * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time range.
 *
 * @param request GetResponseRuleStatisticRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetResponseRuleStatisticResponse
 */
GetResponseRuleStatisticResponse Client::getResponseRuleStatisticWithOptions(const GetResponseRuleStatisticRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetResponseRuleStatistic"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetResponseRuleStatisticResponse>();
}

/**
 * @summary Retrieves the count of automated response rules.
 *
 * @description Notifications are subject to frequency and time restrictions.
 * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time range.
 *
 * @param request GetResponseRuleStatisticRequest
 * @return GetResponseRuleStatisticResponse
 */
GetResponseRuleStatisticResponse Client::getResponseRuleStatistic(const GetResponseRuleStatisticRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getResponseRuleStatisticWithOptions(request, runtime);
}

/**
 * @summary Retrieves user information.
 *
 * @description The input parameter JsonConfig is a complex JSON configuration. A utility class is provided to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetUserConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserConfigResponse
 */
GetUserConfigResponse Client::getUserConfigWithOptions(const GetUserConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetUserConfig"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUserConfigResponse>();
}

/**
 * @summary Retrieves user information.
 *
 * @description The input parameter JsonConfig is a complex JSON configuration. A utility class is provided to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request GetUserConfigRequest
 * @return GetUserConfigResponse
 */
GetUserConfigResponse Client::getUserConfig(const GetUserConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getUserConfigWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of alert groups.
 *
 * @description The JsonConfig request parameter involves complex JSON configurations. We provide a supporting utility class to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListAlertAggregationsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertAggregationsResponse
 */
ListAlertAggregationsResponse Client::listAlertAggregationsWithOptions(const ListAlertAggregationsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAggregationType()) {
    body["AggregationType"] = request.getAggregationType();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQueryCondition()) {
    body["QueryCondition"] = request.getQueryCondition();
  }

  if (!!request.hasQueryViewId()) {
    body["QueryViewId"] = request.getQueryViewId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListAlertAggregations"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertAggregationsResponse>();
}

/**
 * @summary Retrieves a list of alert groups.
 *
 * @description The JsonConfig request parameter involves complex JSON configurations. We provide a supporting utility class to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListAlertAggregationsRequest
 * @return ListAlertAggregationsResponse
 */
ListAlertAggregationsResponse Client::listAlertAggregations(const ListAlertAggregationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAlertAggregationsWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of alerts.
 *
 * @description The input parameter JsonConfig is a complex JSON Configurations. We provide a utility class with configuration examples to help you get started. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 * ### Before you begin
 * Before invoking this operation, ensure that Cloud SIEM storage resources (the alert-record Logstore in the Simple Log Service project) are activated. Invoke GetDataStorage to check the storage status. If storage is not activated, purchase SIEM storage first. Otherwise, the invocation will fail.
 *
 * @param request ListAlertsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAlertsResponse
 */
ListAlertsResponse Client::listAlertsWithOptions(const ListAlertsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlertLevel()) {
    body["AlertLevel"] = request.getAlertLevel();
  }

  if (!!request.hasAlertUuid()) {
    body["AlertUuid"] = request.getAlertUuid();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderDirection()) {
    body["OrderDirection"] = request.getOrderDirection();
  }

  if (!!request.hasOrderFieldName()) {
    body["OrderFieldName"] = request.getOrderFieldName();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQueryCondition()) {
    body["QueryCondition"] = request.getQueryCondition();
  }

  if (!!request.hasQueryViewId()) {
    body["QueryViewId"] = request.getQueryViewId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListAlerts"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAlertsResponse>();
}

/**
 * @summary Retrieves a list of alerts.
 *
 * @description The input parameter JsonConfig is a complex JSON Configurations. We provide a utility class with configuration examples to help you get started. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 * ### Before you begin
 * Before invoking this operation, ensure that Cloud SIEM storage resources (the alert-record Logstore in the Simple Log Service project) are activated. Invoke GetDataStorage to check the storage status. If storage is not activated, purchase SIEM storage first. Otherwise, the invocation will fail.
 *
 * @param request ListAlertsRequest
 * @return ListAlertsResponse
 */
ListAlertsResponse Client::listAlerts(const ListAlertsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAlertsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of AI decision-making entities.
 *
 * @description Notifications are subject to frequency and time restrictions. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time range.
 *
 * @param tmpReq ListAutoDisposeEntitiesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAutoDisposeEntitiesResponse
 */
ListAutoDisposeEntitiesResponse Client::listAutoDisposeEntitiesWithOptions(const ListAutoDisposeEntitiesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListAutoDisposeEntitiesShrinkRequest request = ListAutoDisposeEntitiesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAutoDisposeRecordIds()) {
    request.setAutoDisposeRecordIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAutoDisposeRecordIds(), "AutoDisposeRecordIds", "simple"));
  }

  json body = {};
  if (!!request.hasAutoDisposeRecordIdsShrink()) {
    body["AutoDisposeRecordIds"] = request.getAutoDisposeRecordIdsShrink();
  }

  if (!!request.hasCurrentPage()) {
    body["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasDataSourceType()) {
    body["DataSourceType"] = request.getDataSourceType();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasUuid()) {
    body["Uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListAutoDisposeEntities"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAutoDisposeEntitiesResponse>();
}

/**
 * @summary Retrieves the list of AI decision-making entities.
 *
 * @description Notifications are subject to frequency and time restrictions. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time range.
 *
 * @param request ListAutoDisposeEntitiesRequest
 * @return ListAutoDisposeEntitiesResponse
 */
ListAutoDisposeEntitiesResponse Client::listAutoDisposeEntities(const ListAutoDisposeEntitiesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAutoDisposeEntitiesWithOptions(request, runtime);
}

/**
 * @summary Performs a paged query to retrieve persisted visible messages in a specified security operations agent session, allowing control over the sorting direction during paging.
 *
 * @description Queries the message list of a specified security operations agent conversation.
 *
 * @param request ListCopilotMessagesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCopilotMessagesResponse
 */
ListCopilotMessagesResponse Client::listCopilotMessagesWithOptions(const ListCopilotMessagesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAscending()) {
    body["Ascending"] = request.getAscending();
  }

  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTraceId()) {
    body["TraceId"] = request.getTraceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListCopilotMessages"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCopilotMessagesResponse>();
}

/**
 * @summary Performs a paged query to retrieve persisted visible messages in a specified security operations agent session, allowing control over the sorting direction during paging.
 *
 * @description Queries the message list of a specified security operations agent conversation.
 *
 * @param request ListCopilotMessagesRequest
 * @return ListCopilotMessagesResponse
 */
ListCopilotMessagesResponse Client::listCopilotMessages(const ListCopilotMessagesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCopilotMessagesWithOptions(request, runtime);
}

/**
 * @summary Performs a paging query to retrieve data connectors.
 *
 * @param tmpReq ListDataConnectorsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataConnectorsResponse
 */
ListDataConnectorsResponse Client::listDataConnectorsWithOptions(const ListDataConnectorsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListDataConnectorsShrinkRequest request = ListDataConnectorsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDataConnectorIds()) {
    request.setDataConnectorIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDataConnectorIds(), "DataConnectorIds", "json"));
  }

  json body = {};
  if (!!request.hasDataConnectorIdsShrink()) {
    body["DataConnectorIds"] = request.getDataConnectorIdsShrink();
  }

  if (!!request.hasDataConnectorName()) {
    body["DataConnectorName"] = request.getDataConnectorName();
  }

  if (!!request.hasDataConnectorStatus()) {
    body["DataConnectorStatus"] = request.getDataConnectorStatus();
  }

  if (!!request.hasDataConnectorType()) {
    body["DataConnectorType"] = request.getDataConnectorType();
  }

  if (!!request.hasDestDataSourceId()) {
    body["DestDataSourceId"] = request.getDestDataSourceId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderField()) {
    body["OrderField"] = request.getOrderField();
  }

  if (!!request.hasOrderType()) {
    body["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasSlsIngestionJobName()) {
    body["SlsIngestionJobName"] = request.getSlsIngestionJobName();
  }

  if (!!request.hasSrcDataType()) {
    body["SrcDataType"] = request.getSrcDataType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListDataConnectors"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataConnectorsResponse>();
}

/**
 * @summary Performs a paging query to retrieve data connectors.
 *
 * @param request ListDataConnectorsRequest
 * @return ListDataConnectorsResponse
 */
ListDataConnectorsResponse Client::listDataConnectors(const ListDataConnectorsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataConnectorsWithOptions(request, runtime);
}

/**
 * @summary Queries data ingestion templates.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
 *
 * @param request ListDataIngestionTemplatesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataIngestionTemplatesResponse
 */
ListDataIngestionTemplatesResponse Client::listDataIngestionTemplatesWithOptions(const ListDataIngestionTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataIngestionTemplateStatus()) {
    body["DataIngestionTemplateStatus"] = request.getDataIngestionTemplateStatus();
  }

  if (!!request.hasDataSourceTemplateIds()) {
    body["DataSourceTemplateIds"] = request.getDataSourceTemplateIds();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProductId()) {
    body["ProductId"] = request.getProductId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListDataIngestionTemplates"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataIngestionTemplatesResponse>();
}

/**
 * @summary Queries data ingestion templates.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
 *
 * @param request ListDataIngestionTemplatesRequest
 * @return ListDataIngestionTemplatesResponse
 */
ListDataIngestionTemplatesResponse Client::listDataIngestionTemplates(const ListDataIngestionTemplatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataIngestionTemplatesWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of data ingestion policies.
 *
 * @description Notification delivery is subject to frequency and time limits.
 * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param tmpReq ListDataIngestionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataIngestionsResponse
 */
ListDataIngestionsResponse Client::listDataIngestionsWithOptions(const ListDataIngestionsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListDataIngestionsShrinkRequest request = ListDataIngestionsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDataIngestionIds()) {
    request.setDataIngestionIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDataIngestionIds(), "DataIngestionIds", "simple"));
  }

  if (!!tmpReq.hasDataIngestionTemplateIds()) {
    request.setDataIngestionTemplateIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDataIngestionTemplateIds(), "DataIngestionTemplateIds", "simple"));
  }

  if (!!tmpReq.hasNormalizationSchemaIds()) {
    request.setNormalizationSchemaIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getNormalizationSchemaIds(), "NormalizationSchemaIds", "simple"));
  }

  json body = {};
  if (!!request.hasDataIngestionIdsShrink()) {
    body["DataIngestionIds"] = request.getDataIngestionIdsShrink();
  }

  if (!!request.hasDataIngestionStatus()) {
    body["DataIngestionStatus"] = request.getDataIngestionStatus();
  }

  if (!!request.hasDataIngestionTemplateIdsShrink()) {
    body["DataIngestionTemplateIds"] = request.getDataIngestionTemplateIdsShrink();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasNormalizationSchemaIdsShrink()) {
    body["NormalizationSchemaIds"] = request.getNormalizationSchemaIdsShrink();
  }

  if (!!request.hasProductId()) {
    body["ProductId"] = request.getProductId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListDataIngestions"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataIngestionsResponse>();
}

/**
 * @summary Retrieves a list of data ingestion policies.
 *
 * @description Notification delivery is subject to frequency and time limits.
 * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param request ListDataIngestionsRequest
 * @return ListDataIngestionsResponse
 */
ListDataIngestionsResponse Client::listDataIngestions(const ListDataIngestionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataIngestionsWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of dataset records.
 *
 * @param request ListDataSetRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataSetRecordsResponse
 */
ListDataSetRecordsResponse Client::listDataSetRecordsWithOptions(const ListDataSetRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataSetId()) {
    body["DataSetId"] = request.getDataSetId();
  }

  if (!!request.hasDataSetRecordId()) {
    body["DataSetRecordId"] = request.getDataSetRecordId();
  }

  if (!!request.hasFilter()) {
    body["Filter"] = request.getFilter();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrder()) {
    body["Order"] = request.getOrder();
  }

  if (!!request.hasOrderField()) {
    body["OrderField"] = request.getOrderField();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListDataSetRecords"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataSetRecordsResponse>();
}

/**
 * @summary Retrieves a list of dataset records.
 *
 * @param request ListDataSetRecordsRequest
 * @return ListDataSetRecordsResponse
 */
ListDataSetRecordsResponse Client::listDataSetRecords(const ListDataSetRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataSetRecordsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of data sets.
 *
 * @param tmpReq ListDataSetsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataSetsResponse
 */
ListDataSetsResponse Client::listDataSetsWithOptions(const ListDataSetsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListDataSetsShrinkRequest request = ListDataSetsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDataSetIds()) {
    request.setDataSetIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDataSetIds(), "DataSetIds", "simple"));
  }

  json body = {};
  if (!!request.hasDataSetId()) {
    body["DataSetId"] = request.getDataSetId();
  }

  if (!!request.hasDataSetIdsShrink()) {
    body["DataSetIds"] = request.getDataSetIdsShrink();
  }

  if (!!request.hasDataSetName()) {
    body["DataSetName"] = request.getDataSetName();
  }

  if (!!request.hasDataSetStatus()) {
    body["DataSetStatus"] = request.getDataSetStatus();
  }

  if (!!request.hasDataSetType()) {
    body["DataSetType"] = request.getDataSetType();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderDirection()) {
    body["OrderDirection"] = request.getOrderDirection();
  }

  if (!!request.hasOrderFieldName()) {
    body["OrderFieldName"] = request.getOrderFieldName();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListDataSets"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataSetsResponse>();
}

/**
 * @summary Retrieves the list of data sets.
 *
 * @param request ListDataSetsRequest
 * @return ListDataSetsResponse
 */
ListDataSetsResponse Client::listDataSets(const ListDataSetsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataSetsWithOptions(request, runtime);
}

/**
 * @summary Queries datasource templates.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
 *
 * @param tmpReq ListDataSourceTemplatesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataSourceTemplatesResponse
 */
ListDataSourceTemplatesResponse Client::listDataSourceTemplatesWithOptions(const ListDataSourceTemplatesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListDataSourceTemplatesShrinkRequest request = ListDataSourceTemplatesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDataSourceTemplateIds()) {
    request.setDataSourceTemplateIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDataSourceTemplateIds(), "DataSourceTemplateIds", "simple"));
  }

  json body = {};
  if (!!request.hasDataSourceTemplateIdsShrink()) {
    body["DataSourceTemplateIds"] = request.getDataSourceTemplateIdsShrink();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListDataSourceTemplates"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataSourceTemplatesResponse>();
}

/**
 * @summary Queries datasource templates.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
 *
 * @param request ListDataSourceTemplatesRequest
 * @return ListDataSourceTemplatesResponse
 */
ListDataSourceTemplatesResponse Client::listDataSourceTemplates(const ListDataSourceTemplatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataSourceTemplatesWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of data sources.
 *
 * @description Notification delivery is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param tmpReq ListDataSourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDataSourcesResponse
 */
ListDataSourcesResponse Client::listDataSourcesWithOptions(const ListDataSourcesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListDataSourcesShrinkRequest request = ListDataSourcesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDataSourceIds()) {
    request.setDataSourceIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDataSourceIds(), "DataSourceIds", "simple"));
  }

  if (!!tmpReq.hasDataSourceTemplateIds()) {
    request.setDataSourceTemplateIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDataSourceTemplateIds(), "DataSourceTemplateIds", "simple"));
  }

  if (!!tmpReq.hasLogUserIds()) {
    request.setLogUserIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLogUserIds(), "LogUserIds", "simple"));
  }

  json body = {};
  if (!!request.hasDataSourceFrom()) {
    body["DataSourceFrom"] = request.getDataSourceFrom();
  }

  if (!!request.hasDataSourceIdsShrink()) {
    body["DataSourceIds"] = request.getDataSourceIdsShrink();
  }

  if (!!request.hasDataSourceName()) {
    body["DataSourceName"] = request.getDataSourceName();
  }

  if (!!request.hasDataSourceStatus()) {
    body["DataSourceStatus"] = request.getDataSourceStatus();
  }

  if (!!request.hasDataSourceStoreStatus()) {
    body["DataSourceStoreStatus"] = request.getDataSourceStoreStatus();
  }

  if (!!request.hasDataSourceTemplateIdsShrink()) {
    body["DataSourceTemplateIds"] = request.getDataSourceTemplateIdsShrink();
  }

  if (!!request.hasDataSourceType()) {
    body["DataSourceType"] = request.getDataSourceType();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogProjectName()) {
    body["LogProjectName"] = request.getLogProjectName();
  }

  if (!!request.hasLogRegionId()) {
    body["LogRegionId"] = request.getLogRegionId();
  }

  if (!!request.hasLogStoreName()) {
    body["LogStoreName"] = request.getLogStoreName();
  }

  if (!!request.hasLogUserIdsShrink()) {
    body["LogUserIds"] = request.getLogUserIdsShrink();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrder()) {
    body["Order"] = request.getOrder();
  }

  if (!!request.hasOrderField()) {
    body["OrderField"] = request.getOrderField();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListDataSources"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDataSourcesResponse>();
}

/**
 * @summary Retrieves a list of data sources.
 *
 * @description Notification delivery is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param request ListDataSourcesRequest
 * @return ListDataSourcesResponse
 */
ListDataSourcesResponse Client::listDataSources(const ListDataSourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDataSourcesWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of detection rules.
 *
 * @description Notifications are subject to frequency and time limits.
 * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
 *
 * @param tmpReq ListDetectionRulesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDetectionRulesResponse
 */
ListDetectionRulesResponse Client::listDetectionRulesWithOptions(const ListDetectionRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListDetectionRulesShrinkRequest request = ListDetectionRulesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDetectionRuleIds()) {
    request.setDetectionRuleIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDetectionRuleIds(), "DetectionRuleIds", "simple"));
  }

  if (!!tmpReq.hasLogSchemaIds()) {
    request.setLogSchemaIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLogSchemaIds(), "LogSchemaIds", "json"));
  }

  json body = {};
  if (!!request.hasAlertAttCk()) {
    body["AlertAttCk"] = request.getAlertAttCk();
  }

  if (!!request.hasAlertLevel()) {
    body["AlertLevel"] = request.getAlertLevel();
  }

  if (!!request.hasAlertTacticId()) {
    body["AlertTacticId"] = request.getAlertTacticId();
  }

  if (!!request.hasAlertType()) {
    body["AlertType"] = request.getAlertType();
  }

  if (!!request.hasDetectionExpressionType()) {
    body["DetectionExpressionType"] = request.getDetectionExpressionType();
  }

  if (!!request.hasDetectionRuleId()) {
    body["DetectionRuleId"] = request.getDetectionRuleId();
  }

  if (!!request.hasDetectionRuleIdsShrink()) {
    body["DetectionRuleIds"] = request.getDetectionRuleIdsShrink();
  }

  if (!!request.hasDetectionRuleName()) {
    body["DetectionRuleName"] = request.getDetectionRuleName();
  }

  if (!!request.hasDetectionRuleStatus()) {
    body["DetectionRuleStatus"] = request.getDetectionRuleStatus();
  }

  if (!!request.hasDetectionRuleType()) {
    body["DetectionRuleType"] = request.getDetectionRuleType();
  }

  if (!!request.hasIncidentAggregationType()) {
    body["IncidentAggregationType"] = request.getIncidentAggregationType();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogCategoryId()) {
    body["LogCategoryId"] = request.getLogCategoryId();
  }

  if (!!request.hasLogSchemaId()) {
    body["LogSchemaId"] = request.getLogSchemaId();
  }

  if (!!request.hasLogSchemaIdsShrink()) {
    body["LogSchemaIds"] = request.getLogSchemaIdsShrink();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderDirection()) {
    body["OrderDirection"] = request.getOrderDirection();
  }

  if (!!request.hasOrderFieldName()) {
    body["OrderFieldName"] = request.getOrderFieldName();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListDetectionRules"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDetectionRulesResponse>();
}

/**
 * @summary Retrieves a list of detection rules.
 *
 * @description Notifications are subject to frequency and time limits.
 * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
 *
 * @param request ListDetectionRulesRequest
 * @return ListDetectionRulesResponse
 */
ListDetectionRulesResponse Client::listDetectionRules(const ListDetectionRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDetectionRulesWithOptions(request, runtime);
}

/**
 * @summary Queries the successfully completed AI investigation records for a specified incident, including the investigation time, evaluation category, summary, and conclusion.
 *
 * @description The investigation records are sorted in descending order of execution end time, and a maximum of the latest 100 records are returned. The current query does not use page numbers or pagination tokens for pagination.
 *
 * @param request ListIncidentInvestigationsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIncidentInvestigationsResponse
 */
ListIncidentInvestigationsResponse Client::listIncidentInvestigationsWithOptions(const ListIncidentInvestigationsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasIncidentUuid()) {
    body["IncidentUuid"] = request.getIncidentUuid();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListIncidentInvestigations"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIncidentInvestigationsResponse>();
}

/**
 * @summary Queries the successfully completed AI investigation records for a specified incident, including the investigation time, evaluation category, summary, and conclusion.
 *
 * @description The investigation records are sorted in descending order of execution end time, and a maximum of the latest 100 records are returned. The current query does not use page numbers or pagination tokens for pagination.
 *
 * @param request ListIncidentInvestigationsRequest
 * @return ListIncidentInvestigationsResponse
 */
ListIncidentInvestigationsResponse Client::listIncidentInvestigations(const ListIncidentInvestigationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIncidentInvestigationsWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of events.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
 *
 * @param tmpReq ListIncidentsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListIncidentsResponse
 */
ListIncidentsResponse Client::listIncidentsWithOptions(const ListIncidentsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListIncidentsShrinkRequest request = ListIncidentsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasIncidentUuids()) {
    request.setIncidentUuidsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getIncidentUuids(), "IncidentUuids", "simple"));
  }

  json query = {};
  if (!!request.hasIncidentName()) {
    query["IncidentName"] = request.getIncidentName();
  }

  if (!!request.hasIncidentUuidsShrink()) {
    query["IncidentUuids"] = request.getIncidentUuidsShrink();
  }

  json body = {};
  if (!!request.hasAlertUuid()) {
    body["AlertUuid"] = request.getAlertUuid();
  }

  if (!!request.hasDetectionRuleIds()) {
    body["DetectionRuleIds"] = request.getDetectionRuleIds();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasFlow()) {
    body["Flow"] = request.getFlow();
  }

  if (!!request.hasIncidentStatus()) {
    body["IncidentStatus"] = request.getIncidentStatus();
  }

  if (!!request.hasIncidentStatusList()) {
    body["IncidentStatusList"] = request.getIncidentStatusList();
  }

  if (!!request.hasIncidentTags()) {
    body["IncidentTags"] = request.getIncidentTags();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderDirection()) {
    body["OrderDirection"] = request.getOrderDirection();
  }

  if (!!request.hasOrderFieldName()) {
    body["OrderFieldName"] = request.getOrderFieldName();
  }

  if (!!request.hasOwners()) {
    body["Owners"] = request.getOwners();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRelateAssetId()) {
    body["RelateAssetId"] = request.getRelateAssetId();
  }

  if (!!request.hasRelateEntityId()) {
    body["RelateEntityId"] = request.getRelateEntityId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasSnapshotId()) {
    body["SnapshotId"] = request.getSnapshotId();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  if (!!request.hasThreatLevel()) {
    body["ThreatLevel"] = request.getThreatLevel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListIncidents"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListIncidentsResponse>();
}

/**
 * @summary Retrieves a list of events.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
 *
 * @param request ListIncidentsRequest
 * @return ListIncidentsResponse
 */
ListIncidentsResponse Client::listIncidents(const ListIncidentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listIncidentsWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of log projects.
 *
 * @description This operation retrieves a list of log projects associated with threat analysis.
 *
 * @param request ListLogProjectsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLogProjectsResponse
 */
ListLogProjectsResponse Client::listLogProjectsWithOptions(const ListLogProjectsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogRegionId()) {
    body["LogRegionId"] = request.getLogRegionId();
  }

  if (!!request.hasLogUserId()) {
    body["LogUserId"] = request.getLogUserId();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListLogProjects"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLogProjectsResponse>();
}

/**
 * @summary Retrieves a list of log projects.
 *
 * @description This operation retrieves a list of log projects associated with threat analysis.
 *
 * @param request ListLogProjectsRequest
 * @return ListLogProjectsResponse
 */
ListLogProjectsResponse Client::listLogProjects(const ListLogProjectsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listLogProjectsWithOptions(request, runtime);
}

/**
 * @summary Retrieves all regions.
 *
 * @description The request parameter JsonConfig involves complex JSON configurations. We provide a supporting utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListLogRegionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLogRegionsResponse
 */
ListLogRegionsResponse Client::listLogRegionsWithOptions(const ListLogRegionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListLogRegions"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLogRegionsResponse>();
}

/**
 * @summary Retrieves all regions.
 *
 * @description The request parameter JsonConfig involves complex JSON configurations. We provide a supporting utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListLogRegionsRequest
 * @return ListLogRegionsResponse
 */
ListLogRegionsResponse Client::listLogRegions(const ListLogRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listLogRegionsWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of log stores.
 *
 * @description Sending notifications is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
 *
 * @param request ListLogStoresRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLogStoresResponse
 */
ListLogStoresResponse Client::listLogStoresWithOptions(const ListLogStoresRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogProjectName()) {
    body["LogProjectName"] = request.getLogProjectName();
  }

  if (!!request.hasLogRegionId()) {
    body["LogRegionId"] = request.getLogRegionId();
  }

  if (!!request.hasLogUserId()) {
    body["LogUserId"] = request.getLogUserId();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListLogStores"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLogStoresResponse>();
}

/**
 * @summary Retrieves a list of log stores.
 *
 * @description Sending notifications is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
 *
 * @param request ListLogStoresRequest
 * @return ListLogStoresResponse
 */
ListLogStoresResponse Client::listLogStores(const ListLogStoresRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listLogStoresWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of standardized categories.
 *
 * @description Notifications are subject to frequency and time restrictions.
 * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time window.
 *
 * @param request ListNormalizationCategoriesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListNormalizationCategoriesResponse
 */
ListNormalizationCategoriesResponse Client::listNormalizationCategoriesWithOptions(const ListNormalizationCategoriesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasNormalizationCategoryType()) {
    body["NormalizationCategoryType"] = request.getNormalizationCategoryType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListNormalizationCategories"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListNormalizationCategoriesResponse>();
}

/**
 * @summary Retrieves the list of standardized categories.
 *
 * @description Notifications are subject to frequency and time restrictions.
 * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time window.
 *
 * @param request ListNormalizationCategoriesRequest
 * @return ListNormalizationCategoriesResponse
 */
ListNormalizationCategoriesResponse Client::listNormalizationCategories(const ListNormalizationCategoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listNormalizationCategoriesWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of normalization fields.
 *
 * @description The input parameter JsonConfig is a complex JSON configuration. A utility class is provided for configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListNormalizationFieldsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListNormalizationFieldsResponse
 */
ListNormalizationFieldsResponse Client::listNormalizationFieldsWithOptions(const ListNormalizationFieldsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasNormalizationFieldSource()) {
    body["NormalizationFieldSource"] = request.getNormalizationFieldSource();
  }

  if (!!request.hasNormalizationSchemaType()) {
    body["NormalizationSchemaType"] = request.getNormalizationSchemaType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListNormalizationFields"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListNormalizationFieldsResponse>();
}

/**
 * @summary Retrieves the list of normalization fields.
 *
 * @description The input parameter JsonConfig is a complex JSON configuration. A utility class is provided for configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListNormalizationFieldsRequest
 * @return ListNormalizationFieldsResponse
 */
ListNormalizationFieldsResponse Client::listNormalizationFields(const ListNormalizationFieldsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listNormalizationFieldsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of security capabilities associated with normalization rules.
 *
 * @description The input parameter JsonConfig is a complex JSON configuration. We provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param tmpReq ListNormalizationRuleCapacitiesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListNormalizationRuleCapacitiesResponse
 */
ListNormalizationRuleCapacitiesResponse Client::listNormalizationRuleCapacitiesWithOptions(const ListNormalizationRuleCapacitiesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListNormalizationRuleCapacitiesShrinkRequest request = ListNormalizationRuleCapacitiesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasNormalizationRuleIds()) {
    request.setNormalizationRuleIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getNormalizationRuleIds(), "NormalizationRuleIds", "simple"));
  }

  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasNormalizationRuleId()) {
    body["NormalizationRuleId"] = request.getNormalizationRuleId();
  }

  if (!!request.hasNormalizationRuleIdsShrink()) {
    body["NormalizationRuleIds"] = request.getNormalizationRuleIdsShrink();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListNormalizationRuleCapacities"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListNormalizationRuleCapacitiesResponse>();
}

/**
 * @summary Retrieves the list of security capabilities associated with normalization rules.
 *
 * @description The input parameter JsonConfig is a complex JSON configuration. We provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListNormalizationRuleCapacitiesRequest
 * @return ListNormalizationRuleCapacitiesResponse
 */
ListNormalizationRuleCapacitiesResponse Client::listNormalizationRuleCapacities(const ListNormalizationRuleCapacitiesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listNormalizationRuleCapacitiesWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of normalization rule versions.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. We provide a utility class to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListNormalizationRuleVersionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListNormalizationRuleVersionsResponse
 */
ListNormalizationRuleVersionsResponse Client::listNormalizationRuleVersionsWithOptions(const ListNormalizationRuleVersionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasNormalizationRuleId()) {
    body["NormalizationRuleId"] = request.getNormalizationRuleId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListNormalizationRuleVersions"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListNormalizationRuleVersionsResponse>();
}

/**
 * @summary Retrieves a list of normalization rule versions.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. We provide a utility class to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListNormalizationRuleVersionsRequest
 * @return ListNormalizationRuleVersionsResponse
 */
ListNormalizationRuleVersionsResponse Client::listNormalizationRuleVersions(const ListNormalizationRuleVersionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listNormalizationRuleVersionsWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of normalization rules.
 *
 * @description Notifications are subject to frequency and time restrictions.
 * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time window.
 *
 * @param tmpReq ListNormalizationRulesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListNormalizationRulesResponse
 */
ListNormalizationRulesResponse Client::listNormalizationRulesWithOptions(const ListNormalizationRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListNormalizationRulesShrinkRequest request = ListNormalizationRulesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasNormalizationRuleIds()) {
    request.setNormalizationRuleIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getNormalizationRuleIds(), "NormalizationRuleIds", "simple"));
  }

  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasNormalizationCategoryId()) {
    body["NormalizationCategoryId"] = request.getNormalizationCategoryId();
  }

  if (!!request.hasNormalizationRuleIdsShrink()) {
    body["NormalizationRuleIds"] = request.getNormalizationRuleIdsShrink();
  }

  if (!!request.hasNormalizationRuleName()) {
    body["NormalizationRuleName"] = request.getNormalizationRuleName();
  }

  if (!!request.hasNormalizationRuleType()) {
    body["NormalizationRuleType"] = request.getNormalizationRuleType();
  }

  if (!!request.hasNormalizationSchemaId()) {
    body["NormalizationSchemaId"] = request.getNormalizationSchemaId();
  }

  if (!!request.hasNormalizationSecurityDomainId()) {
    body["NormalizationSecurityDomainId"] = request.getNormalizationSecurityDomainId();
  }

  if (!!request.hasOrderField()) {
    body["OrderField"] = request.getOrderField();
  }

  if (!!request.hasOrderType()) {
    body["OrderType"] = request.getOrderType();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProductId()) {
    body["ProductId"] = request.getProductId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasVendorId()) {
    body["VendorId"] = request.getVendorId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListNormalizationRules"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListNormalizationRulesResponse>();
}

/**
 * @summary Retrieves a list of normalization rules.
 *
 * @description Notifications are subject to frequency and time restrictions.
 * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time window.
 *
 * @param request ListNormalizationRulesRequest
 * @return ListNormalizationRulesResponse
 */
ListNormalizationRulesResponse Client::listNormalizationRules(const ListNormalizationRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listNormalizationRulesWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of normalization schemas.
 *
 * @description The request parameter JsonConfig is a complex JSON configuration. To help with specific configuration examples, we provide a utility class. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListNormalizationSchemasRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListNormalizationSchemasResponse
 */
ListNormalizationSchemasResponse Client::listNormalizationSchemasWithOptions(const ListNormalizationSchemasRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasNormalizationCategoryId()) {
    body["NormalizationCategoryId"] = request.getNormalizationCategoryId();
  }

  if (!!request.hasNormalizationFieldSource()) {
    body["NormalizationFieldSource"] = request.getNormalizationFieldSource();
  }

  if (!!request.hasNormalizationSchemaType()) {
    body["NormalizationSchemaType"] = request.getNormalizationSchemaType();
  }

  if (!!request.hasNormalizationSecurityDomainId()) {
    body["NormalizationSecurityDomainId"] = request.getNormalizationSecurityDomainId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListNormalizationSchemas"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListNormalizationSchemasResponse>();
}

/**
 * @summary Retrieves a list of normalization schemas.
 *
 * @description The request parameter JsonConfig is a complex JSON configuration. To help with specific configuration examples, we provide a utility class. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListNormalizationSchemasRequest
 * @return ListNormalizationSchemasResponse
 */
ListNormalizationSchemasResponse Client::listNormalizationSchemas(const ListNormalizationSchemasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listNormalizationSchemasWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of security domains.
 *
 * @description The input parameter JsonConfig is a complex JSON configuration. We provide a utility class and configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListNormalizationSecurityDomainsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListNormalizationSecurityDomainsResponse
 */
ListNormalizationSecurityDomainsResponse Client::listNormalizationSecurityDomainsWithOptions(const ListNormalizationSecurityDomainsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListNormalizationSecurityDomains"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListNormalizationSecurityDomainsResponse>();
}

/**
 * @summary Retrieves the list of security domains.
 *
 * @description The input parameter JsonConfig is a complex JSON configuration. We provide a utility class and configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListNormalizationSecurityDomainsRequest
 * @return ListNormalizationSecurityDomainsResponse
 */
ListNormalizationSecurityDomainsResponse Client::listNormalizationSecurityDomains(const ListNormalizationSecurityDomainsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listNormalizationSecurityDomainsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of products.
 *
 * @description The JsonConfig request parameter involves complex JSON configurations. We provide a supporting utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param tmpReq ListProductsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProductsResponse
 */
ListProductsResponse Client::listProductsWithOptions(const ListProductsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListProductsShrinkRequest request = ListProductsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasProductIds()) {
    request.setProductIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getProductIds(), "ProductIds", "simple"));
  }

  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasProductIdsShrink()) {
    body["ProductIds"] = request.getProductIdsShrink();
  }

  if (!!request.hasProductName()) {
    body["ProductName"] = request.getProductName();
  }

  if (!!request.hasProductType()) {
    body["ProductType"] = request.getProductType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasVendorId()) {
    body["VendorId"] = request.getVendorId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListProducts"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProductsResponse>();
}

/**
 * @summary Queries the list of products.
 *
 * @description The JsonConfig request parameter involves complex JSON configurations. We provide a supporting utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListProductsRequest
 * @return ListProductsResponse
 */
ListProductsResponse Client::listProducts(const ListProductsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listProductsWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of query views.
 *
 * @description The input parameter JsonConfig is a complex JSON configuration. We provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListQueryViewsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListQueryViewsResponse
 */
ListQueryViewsResponse Client::listQueryViewsWithOptions(const ListQueryViewsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasQueryViewScene()) {
    body["QueryViewScene"] = request.getQueryViewScene();
  }

  if (!!request.hasQueryViewType()) {
    body["QueryViewType"] = request.getQueryViewType();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListQueryViews"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListQueryViewsResponse>();
}

/**
 * @summary Retrieves a list of query views.
 *
 * @description The input parameter JsonConfig is a complex JSON configuration. We provide a utility class with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListQueryViewsRequest
 * @return ListQueryViewsResponse
 */
ListQueryViewsResponse Client::listQueryViews(const ListQueryViewsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listQueryViewsWithOptions(request, runtime);
}

/**
 * @summary Queries the hit records and condition details of automatic response rules within a specified time period.
 *
 * @description You can filter by alert or event ID, execution mode, and match result. If no logs are found, you cannot determine whether the rule was matched.
 * A match only indicates that the rule conditions were met. Check the handling records or playbook execution records to confirm whether the action was successful.
 *
 * @param request ListResponseRuleExecutionLogsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListResponseRuleExecutionLogsResponse
 */
ListResponseRuleExecutionLogsResponse Client::listResponseRuleExecutionLogsWithOptions(const ListResponseRuleExecutionLogsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  json body = {};
  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasExecutionMode()) {
    body["ExecutionMode"] = request.getExecutionMode();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMatchResult()) {
    body["MatchResult"] = request.getMatchResult();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResponseRuleId()) {
    body["ResponseRuleId"] = request.getResponseRuleId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasSourceId()) {
    body["SourceId"] = request.getSourceId();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListResponseRuleExecutionLogs"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListResponseRuleExecutionLogsResponse>();
}

/**
 * @summary Queries the hit records and condition details of automatic response rules within a specified time period.
 *
 * @description You can filter by alert or event ID, execution mode, and match result. If no logs are found, you cannot determine whether the rule was matched.
 * A match only indicates that the rule conditions were met. Check the handling records or playbook execution records to confirm whether the action was successful.
 *
 * @param request ListResponseRuleExecutionLogsRequest
 * @return ListResponseRuleExecutionLogsResponse
 */
ListResponseRuleExecutionLogsResponse Client::listResponseRuleExecutionLogs(const ListResponseRuleExecutionLogsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listResponseRuleExecutionLogsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of fields for automated response rules.
 *
 * @description Notifications are subject to frequency and time limits.
 * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param request ListResponseRuleFieldsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListResponseRuleFieldsResponse
 */
ListResponseRuleFieldsResponse Client::listResponseRuleFieldsWithOptions(const ListResponseRuleFieldsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResponseTriggerType()) {
    body["ResponseTriggerType"] = request.getResponseTriggerType();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListResponseRuleFields"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListResponseRuleFieldsResponse>();
}

/**
 * @summary Retrieves the list of fields for automated response rules.
 *
 * @description Notifications are subject to frequency and time limits.
 * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param request ListResponseRuleFieldsRequest
 * @return ListResponseRuleFieldsResponse
 */
ListResponseRuleFieldsResponse Client::listResponseRuleFields(const ListResponseRuleFieldsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listResponseRuleFieldsWithOptions(request, runtime);
}

/**
 * @summary Queries automatic response rules by page.
 *
 * @description Notification sending is limited by frequency and time. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
 *
 * @param request ListResponseRulesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListResponseRulesResponse
 */
ListResponseRulesResponse Client::listResponseRulesWithOptions(const ListResponseRulesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasReadOnly()) {
    body["ReadOnly"] = request.getReadOnly();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResponseActionType()) {
    body["ResponseActionType"] = request.getResponseActionType();
  }

  if (!!request.hasResponseExecutionMode()) {
    body["ResponseExecutionMode"] = request.getResponseExecutionMode();
  }

  if (!!request.hasResponseRuleId()) {
    body["ResponseRuleId"] = request.getResponseRuleId();
  }

  if (!!request.hasResponseRuleName()) {
    body["ResponseRuleName"] = request.getResponseRuleName();
  }

  if (!!request.hasResponseRuleStatus()) {
    body["ResponseRuleStatus"] = request.getResponseRuleStatus();
  }

  if (!!request.hasResponseRuleType()) {
    body["ResponseRuleType"] = request.getResponseRuleType();
  }

  if (!!request.hasResponseTriggerType()) {
    body["ResponseTriggerType"] = request.getResponseTriggerType();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListResponseRules"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListResponseRulesResponse>();
}

/**
 * @summary Queries automatic response rules by page.
 *
 * @description Notification sending is limited by frequency and time. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
 *
 * @param request ListResponseRulesRequest
 * @return ListResponseRulesResponse
 */
ListResponseRulesResponse Client::listResponseRules(const ListResponseRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listResponseRulesWithOptions(request, runtime);
}

/**
 * @summary Queries a list of tags.
 *
 * @description The input parameter JsonConfig is a complex JSON Configurations string. We provide a utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListTagsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagsResponse
 */
ListTagsResponse Client::listTagsWithOptions(const ListTagsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasTargetRelation()) {
    body["TargetRelation"] = request.getTargetRelation();
  }

  if (!!request.hasTargetType()) {
    body["TargetType"] = request.getTargetType();
  }

  if (!!request.hasTargetUuid()) {
    body["TargetUuid"] = request.getTargetUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListTags"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagsResponse>();
}

/**
 * @summary Queries a list of tags.
 *
 * @description The input parameter JsonConfig is a complex JSON Configurations string. We provide a utility class with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListTagsRequest
 * @return ListTagsResponse
 */
ListTagsResponse Client::listTags(const ListTagsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of traffic statistics.
 *
 * @description The input parameter JsonConfig is a complex JSON configuration. A utility class is provided to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param tmpReq ListTrafficStatisticsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTrafficStatisticsResponse
 */
ListTrafficStatisticsResponse Client::listTrafficStatisticsWithOptions(const ListTrafficStatisticsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListTrafficStatisticsShrinkRequest request = ListTrafficStatisticsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLogUserIds()) {
    request.setLogUserIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLogUserIds(), "LogUserIds", "simple"));
  }

  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogUserIdsShrink()) {
    body["LogUserIds"] = request.getLogUserIdsShrink();
  }

  if (!!request.hasProductId()) {
    body["ProductId"] = request.getProductId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionTag()) {
    body["RegionTag"] = request.getRegionTag();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasTrafficStatisticPeriod()) {
    body["TrafficStatisticPeriod"] = request.getTrafficStatisticPeriod();
  }

  if (!!request.hasTrafficStatisticPeriodType()) {
    body["TrafficStatisticPeriodType"] = request.getTrafficStatisticPeriodType();
  }

  if (!!request.hasTrafficStatisticType()) {
    body["TrafficStatisticType"] = request.getTrafficStatisticType();
  }

  if (!!request.hasTrafficType()) {
    body["TrafficType"] = request.getTrafficType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListTrafficStatistics"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTrafficStatisticsResponse>();
}

/**
 * @summary Retrieves the list of traffic statistics.
 *
 * @description The input parameter JsonConfig is a complex JSON configuration. A utility class is provided to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListTrafficStatisticsRequest
 * @return ListTrafficStatisticsResponse
 */
ListTrafficStatisticsResponse Client::listTrafficStatistics(const ListTrafficStatisticsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTrafficStatisticsWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of upgrade items.
 *
 * @description The JsonConfig input parameter is a complex JSON configuration. To help you configure it, we provide a utility class with specific configuration examples. Refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListUpgradeItemsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUpgradeItemsResponse
 */
ListUpgradeItemsResponse Client::listUpgradeItemsWithOptions(const ListUpgradeItemsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListUpgradeItems"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUpgradeItemsResponse>();
}

/**
 * @summary Retrieves a list of upgrade items.
 *
 * @description The JsonConfig input parameter is a complex JSON configuration. To help you configure it, we provide a utility class with specific configuration examples. Refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ListUpgradeItemsRequest
 * @return ListUpgradeItemsResponse
 */
ListUpgradeItemsResponse Client::listUpgradeItems(const ListUpgradeItemsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listUpgradeItemsWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of vendors.
 *
 * @description Notification delivery is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param tmpReq ListVendorsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVendorsResponse
 */
ListVendorsResponse Client::listVendorsWithOptions(const ListVendorsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListVendorsShrinkRequest request = ListVendorsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasVendorIds()) {
    request.setVendorIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getVendorIds(), "VendorIds", "simple"));
  }

  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasVendorIdsShrink()) {
    body["VendorIds"] = request.getVendorIdsShrink();
  }

  if (!!request.hasVendorName()) {
    body["VendorName"] = request.getVendorName();
  }

  if (!!request.hasVendorType()) {
    body["VendorType"] = request.getVendorType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ListVendors"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVendorsResponse>();
}

/**
 * @summary Retrieves a list of vendors.
 *
 * @description Notification delivery is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param request ListVendorsRequest
 * @return ListVendorsResponse
 */
ListVendorsResponse Client::listVendors(const ListVendorsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listVendorsWithOptions(request, runtime);
}

/**
 * @summary Refreshes a data source.
 *
 * @description Notifications are subject to frequency and time restrictions.
 * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time window.
 *
 * @param request RefreshDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RefreshDataSourceResponse
 */
RefreshDataSourceResponse Client::refreshDataSourceWithOptions(const RefreshDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataSourceId()) {
    body["DataSourceId"] = request.getDataSourceId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "RefreshDataSource"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RefreshDataSourceResponse>();
}

/**
 * @summary Refreshes a data source.
 *
 * @description Notifications are subject to frequency and time restrictions.
 * Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent outside this time window.
 *
 * @param request RefreshDataSourceRequest
 * @return RefreshDataSourceResponse
 */
RefreshDataSourceResponse Client::refreshDataSource(const RefreshDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return refreshDataSourceWithOptions(request, runtime);
}

/**
 * @summary Resets the log storage for a user.
 *
 * @param request ResetDataStorageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResetDataStorageResponse
 */
ResetDataStorageResponse Client::resetDataStorageWithOptions(const ResetDataStorageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ResetDataStorage"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResetDataStorageResponse>();
}

/**
 * @summary Resets the log storage for a user.
 *
 * @param request ResetDataStorageRequest
 * @return ResetDataStorageResponse
 */
ResetDataStorageResponse Client::resetDataStorage(const ResetDataStorageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return resetDataStorageWithOptions(request, runtime);
}

/**
 * @summary Resumes the Server-Sent Events (SSE) event stream for a specified security operations agent turn incrementally based on the run cursor.
 *
 * @description Resumes the event stream for a security operations agent conversation turn from a specified cursor.
 *
 * @param tmpReq ResumeCopilotTurnStreamRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResumeCopilotTurnStreamResponse
 */
FutureGenerator<ResumeCopilotTurnStreamResponse> Client::resumeCopilotTurnStreamWithSSE(const ResumeCopilotTurnStreamRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ResumeCopilotTurnStreamShrinkRequest request = ResumeCopilotTurnStreamShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCursorByRun()) {
    request.setCursorByRunShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCursorByRun(), "CursorByRun", "json"));
  }

  json body = {};
  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasCursorByRunShrink()) {
    body["CursorByRun"] = request.getCursorByRunShrink();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTraceId()) {
    body["TraceId"] = request.getTraceId();
  }

  if (!!request.hasTurnId()) {
    body["TurnId"] = request.getTurnId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ResumeCopilotTurnStream"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "string"}
  }).get<map<string, string>>());
  FutureGenerator<SSEResponse> sseResp = callSSEApi(params, req, runtime);
  for (SSEResponse resp : sseResp) {
    if (!!resp.hasEvent() && !!resp.getEvent().hasData()) {
      string data = resp.getEvent().getData();
json       __retrun = json(json({
        {"statusCode" , resp.getStatusCode()},
        {"headers" , resp.getHeaders()},
        {"id" , resp.getEvent().getId()},
        {"event" , resp.getEvent().getEvent()},
        {"body" , data}
      })).get<ResumeCopilotTurnStreamResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Resumes the Server-Sent Events (SSE) event stream for a specified security operations agent turn incrementally based on the run cursor.
 *
 * @description Resumes the event stream for a security operations agent conversation turn from a specified cursor.
 *
 * @param tmpReq ResumeCopilotTurnStreamRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResumeCopilotTurnStreamResponse
 */
ResumeCopilotTurnStreamResponse Client::resumeCopilotTurnStreamWithOptions(const ResumeCopilotTurnStreamRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ResumeCopilotTurnStreamShrinkRequest request = ResumeCopilotTurnStreamShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCursorByRun()) {
    request.setCursorByRunShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCursorByRun(), "CursorByRun", "json"));
  }

  json body = {};
  if (!!request.hasConversationId()) {
    body["ConversationId"] = request.getConversationId();
  }

  if (!!request.hasCursorByRunShrink()) {
    body["CursorByRun"] = request.getCursorByRunShrink();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTraceId()) {
    body["TraceId"] = request.getTraceId();
  }

  if (!!request.hasTurnId()) {
    body["TurnId"] = request.getTurnId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ResumeCopilotTurnStream"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "string"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResumeCopilotTurnStreamResponse>();
}

/**
 * @summary Resumes the Server-Sent Events (SSE) event stream for a specified security operations agent turn incrementally based on the run cursor.
 *
 * @description Resumes the event stream for a security operations agent conversation turn from a specified cursor.
 *
 * @param request ResumeCopilotTurnStreamRequest
 * @return ResumeCopilotTurnStreamResponse
 */
ResumeCopilotTurnStreamResponse Client::resumeCopilotTurnStream(const ResumeCopilotTurnStreamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return resumeCopilotTurnStreamWithOptions(request, runtime);
}

/**
 * @summary Sets the default version of a normalization rule.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
 *
 * @param request SetDefaultNormalizationRuleVersionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetDefaultNormalizationRuleVersionResponse
 */
SetDefaultNormalizationRuleVersionResponse Client::setDefaultNormalizationRuleVersionWithOptions(const SetDefaultNormalizationRuleVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasNormalizationRuleId()) {
    body["NormalizationRuleId"] = request.getNormalizationRuleId();
  }

  if (!!request.hasNormalizationRuleVersion()) {
    body["NormalizationRuleVersion"] = request.getNormalizationRuleVersion();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SetDefaultNormalizationRuleVersion"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetDefaultNormalizationRuleVersionResponse>();
}

/**
 * @summary Sets the default version of a normalization rule.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
 *
 * @param request SetDefaultNormalizationRuleVersionRequest
 * @return SetDefaultNormalizationRuleVersionResponse
 */
SetDefaultNormalizationRuleVersionResponse Client::setDefaultNormalizationRuleVersion(const SetDefaultNormalizationRuleVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setDefaultNormalizationRuleVersionWithOptions(request, runtime);
}

/**
 * @summary Updates an alert.
 *
 * @description Notification delivery is subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00, and no notifications are sent outside this time frame.
 *
 * @param request UpdateAlertRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAlertResponse
 */
UpdateAlertResponse Client::updateAlertWithOptions(const UpdateAlertRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlertStatus()) {
    body["AlertStatus"] = request.getAlertStatus();
  }

  if (!!request.hasAlertUuid()) {
    body["AlertUuid"] = request.getAlertUuid();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateAlert"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAlertResponse>();
}

/**
 * @summary Updates an alert.
 *
 * @description Notification delivery is subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00, and no notifications are sent outside this time frame.
 *
 * @param request UpdateAlertRequest
 * @return UpdateAlertResponse
 */
UpdateAlertResponse Client::updateAlert(const UpdateAlertRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAlertWithOptions(request, runtime);
}

/**
 * @summary Updates the auto-dispose configuration.
 *
 * @description The `JsonConfig` parameter is a complex JSON configuration. See the [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java) for helper utility classes and configuration examples.
 *
 * @param request UpdateAutoDisposeConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAutoDisposeConfigResponse
 */
UpdateAutoDisposeConfigResponse Client::updateAutoDisposeConfigWithOptions(const UpdateAutoDisposeConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAutoDecisionStatus()) {
    body["AutoDecisionStatus"] = request.getAutoDecisionStatus();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasProductCode()) {
    body["ProductCode"] = request.getProductCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateAutoDisposeConfig"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAutoDisposeConfigResponse>();
}

/**
 * @summary Updates the auto-dispose configuration.
 *
 * @description The `JsonConfig` parameter is a complex JSON configuration. See the [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java) for helper utility classes and configuration examples.
 *
 * @param request UpdateAutoDisposeConfigRequest
 * @return UpdateAutoDisposeConfigResponse
 */
UpdateAutoDisposeConfigResponse Client::updateAutoDisposeConfig(const UpdateAutoDisposeConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAutoDisposeConfigWithOptions(request, runtime);
}

/**
 * @summary Updates an automatic alert analysis record.
 *
 * @description The AutoDecisionEntityList parameter is a JSON-formatted string. A helper class is available to simplify its creation. For an example, see the [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request UpdateAutoDisposeRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAutoDisposeRecordResponse
 */
UpdateAutoDisposeRecordResponse Client::updateAutoDisposeRecordWithOptions(const UpdateAutoDisposeRecordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAutoDecisionConclusion()) {
    body["AutoDecisionConclusion"] = request.getAutoDecisionConclusion();
  }

  if (!!request.hasAutoDecisionEntityList()) {
    body["AutoDecisionEntityList"] = request.getAutoDecisionEntityList();
  }

  if (!!request.hasAutoDecisionResult()) {
    body["AutoDecisionResult"] = request.getAutoDecisionResult();
  }

  if (!!request.hasAutoDisposeRecordId()) {
    body["AutoDisposeRecordId"] = request.getAutoDisposeRecordId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateAutoDisposeRecord"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAutoDisposeRecordResponse>();
}

/**
 * @summary Updates an automatic alert analysis record.
 *
 * @description The AutoDecisionEntityList parameter is a JSON-formatted string. A helper class is available to simplify its creation. For an example, see the [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request UpdateAutoDisposeRecordRequest
 * @return UpdateAutoDisposeRecordResponse
 */
UpdateAutoDisposeRecordResponse Client::updateAutoDisposeRecord(const UpdateAutoDisposeRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAutoDisposeRecordWithOptions(request, runtime);
}

/**
 * @summary Updates a batch data ingestion task.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. A supporting tool class that contains configuration examples is provided to help you. For more information, see the [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param tmpReq UpdateDataBatchIngestionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataBatchIngestionResponse
 */
UpdateDataBatchIngestionResponse Client::updateDataBatchIngestionWithOptions(const UpdateDataBatchIngestionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateDataBatchIngestionShrinkRequest request = UpdateDataBatchIngestionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDataIngestionIds()) {
    request.setDataIngestionIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDataIngestionIds(), "DataIngestionIds", "simple"));
  }

  if (!!tmpReq.hasLogUserIds()) {
    request.setLogUserIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLogUserIds(), "LogUserIds", "simple"));
  }

  json body = {};
  if (!!request.hasAutoScanNew()) {
    body["AutoScanNew"] = request.getAutoScanNew();
  }

  if (!!request.hasDataBatchIngestionMode()) {
    body["DataBatchIngestionMode"] = request.getDataBatchIngestionMode();
  }

  if (!!request.hasDataIngestionIdsShrink()) {
    body["DataIngestionIds"] = request.getDataIngestionIdsShrink();
  }

  if (!!request.hasDataSourceRecognizeEnabled()) {
    body["DataSourceRecognizeEnabled"] = request.getDataSourceRecognizeEnabled();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogUserIdsShrink()) {
    body["LogUserIds"] = request.getLogUserIdsShrink();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateDataBatchIngestion"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataBatchIngestionResponse>();
}

/**
 * @summary Updates a batch data ingestion task.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. A supporting tool class that contains configuration examples is provided to help you. For more information, see the [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request UpdateDataBatchIngestionRequest
 * @return UpdateDataBatchIngestionResponse
 */
UpdateDataBatchIngestionResponse Client::updateDataBatchIngestion(const UpdateDataBatchIngestionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataBatchIngestionWithOptions(request, runtime);
}

/**
 * @summary Updates a collector.
 *
 * @description Notifications are subject to frequency and time restrictions.
 * Each user can receive a maximum of two notifications per day between 08:00 and 20:00 (UTC+8). No notifications are sent outside this time range.
 *
 * @param request UpdateDataConnectorRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataConnectorResponse
 */
UpdateDataConnectorResponse Client::updateDataConnectorWithOptions(const UpdateDataConnectorRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAuthConfigId()) {
    body["AuthConfigId"] = request.getAuthConfigId();
  }

  if (!!request.hasAuthConfigProduct()) {
    body["AuthConfigProduct"] = request.getAuthConfigProduct();
  }

  if (!!request.hasAuthConfigVendor()) {
    body["AuthConfigVendor"] = request.getAuthConfigVendor();
  }

  if (!!request.hasDataConnectorConfig()) {
    body["DataConnectorConfig"] = request.getDataConnectorConfig();
  }

  if (!!request.hasDataConnectorId()) {
    body["DataConnectorId"] = request.getDataConnectorId();
  }

  if (!!request.hasDataConnectorStatus()) {
    body["DataConnectorStatus"] = request.getDataConnectorStatus();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateDataConnector"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataConnectorResponse>();
}

/**
 * @summary Updates a collector.
 *
 * @description Notifications are subject to frequency and time restrictions.
 * Each user can receive a maximum of two notifications per day between 08:00 and 20:00 (UTC+8). No notifications are sent outside this time range.
 *
 * @param request UpdateDataConnectorRequest
 * @return UpdateDataConnectorResponse
 */
UpdateDataConnectorResponse Client::updateDataConnector(const UpdateDataConnectorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataConnectorWithOptions(request, runtime);
}

/**
 * @summary Updates the ingestion policy.
 *
 * @description Notification sending is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
 *
 * @param request UpdateDataIngestionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataIngestionResponse
 */
UpdateDataIngestionResponse Client::updateDataIngestionWithOptions(const UpdateDataIngestionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataIngestionId()) {
    body["DataIngestionId"] = request.getDataIngestionId();
  }

  if (!!request.hasDataIngestionMode()) {
    body["DataIngestionMode"] = request.getDataIngestionMode();
  }

  if (!!request.hasDataSourceId()) {
    body["DataSourceId"] = request.getDataSourceId();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasNormalizationRuleId()) {
    body["NormalizationRuleId"] = request.getNormalizationRuleId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateDataIngestion"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataIngestionResponse>();
}

/**
 * @summary Updates the ingestion policy.
 *
 * @description Notification sending is subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00, and no notifications are sent at other times.
 *
 * @param request UpdateDataIngestionRequest
 * @return UpdateDataIngestionResponse
 */
UpdateDataIngestionResponse Client::updateDataIngestion(const UpdateDataIngestionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataIngestionWithOptions(request, runtime);
}

/**
 * @summary Updates the data ingestion template.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
 *
 * @param request UpdateDataIngestionTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataIngestionTemplateResponse
 */
UpdateDataIngestionTemplateResponse Client::updateDataIngestionTemplateWithOptions(const UpdateDataIngestionTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataIngestionStatus()) {
    body["DataIngestionStatus"] = request.getDataIngestionStatus();
  }

  if (!!request.hasDataIngestionTemplateId()) {
    body["DataIngestionTemplateId"] = request.getDataIngestionTemplateId();
  }

  if (!!request.hasDataIngestionTemplateName()) {
    body["DataIngestionTemplateName"] = request.getDataIngestionTemplateName();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasNormalizationRuleId()) {
    body["NormalizationRuleId"] = request.getNormalizationRuleId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateDataIngestionTemplate"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataIngestionTemplateResponse>();
}

/**
 * @summary Updates the data ingestion template.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive a maximum of two notifications per day between 08:00 and 20:00. No notifications are sent at other times.
 *
 * @param request UpdateDataIngestionTemplateRequest
 * @return UpdateDataIngestionTemplateResponse
 */
UpdateDataIngestionTemplateResponse Client::updateDataIngestionTemplate(const UpdateDataIngestionTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataIngestionTemplateWithOptions(request, runtime);
}

/**
 * @summary Updates a dataset.
 *
 * @description Notification delivery is subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param request UpdateDataSetRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataSetResponse
 */
UpdateDataSetResponse Client::updateDataSetWithOptions(const UpdateDataSetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataSetDescription()) {
    body["DataSetDescription"] = request.getDataSetDescription();
  }

  if (!!request.hasDataSetFileName()) {
    body["DataSetFileName"] = request.getDataSetFileName();
  }

  if (!!request.hasDataSetId()) {
    body["DataSetId"] = request.getDataSetId();
  }

  if (!!request.hasDataSetName()) {
    body["DataSetName"] = request.getDataSetName();
  }

  if (!!request.hasDataSetStatus()) {
    body["DataSetStatus"] = request.getDataSetStatus();
  }

  json bodyFlat = {};
  if (!!request.hasIpWhitelistRecognizers()) {
    bodyFlat["IpWhitelistRecognizers"] = request.getIpWhitelistRecognizers();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateDataSet"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataSetResponse>();
}

/**
 * @summary Updates a dataset.
 *
 * @description Notification delivery is subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param request UpdateDataSetRequest
 * @return UpdateDataSetResponse
 */
UpdateDataSetResponse Client::updateDataSet(const UpdateDataSetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataSetWithOptions(request, runtime);
}

/**
 * @summary Updates dataset records.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00, and no notifications are sent outside this period.
 *
 * @param request UpdateDataSetRecordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataSetRecordResponse
 */
UpdateDataSetRecordResponse Client::updateDataSetRecordWithOptions(const UpdateDataSetRecordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataSetFileName()) {
    body["DataSetFileName"] = request.getDataSetFileName();
  }

  if (!!request.hasDataSetId()) {
    body["DataSetId"] = request.getDataSetId();
  }

  if (!!request.hasDataSetRecords()) {
    body["DataSetRecords"] = request.getDataSetRecords();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateDataSetRecord"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataSetRecordResponse>();
}

/**
 * @summary Updates dataset records.
 *
 * @description Notifications are subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00, and no notifications are sent outside this period.
 *
 * @param request UpdateDataSetRecordRequest
 * @return UpdateDataSetRecordResponse
 */
UpdateDataSetRecordResponse Client::updateDataSetRecord(const UpdateDataSetRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataSetRecordWithOptions(request, runtime);
}

/**
 * @summary Updates a data source.
 *
 * @description The JsonConfig request parameter involves complex JSON configurations. A supporting utility class is provided to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request UpdateDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataSourceResponse
 */
UpdateDataSourceResponse Client::updateDataSourceWithOptions(const UpdateDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataSourceFrom()) {
    body["DataSourceFrom"] = request.getDataSourceFrom();
  }

  if (!!request.hasDataSourceId()) {
    body["DataSourceId"] = request.getDataSourceId();
  }

  if (!!request.hasDataSourceName()) {
    body["DataSourceName"] = request.getDataSourceName();
  }

  if (!!request.hasDataSourceRecognizeEnabled()) {
    body["DataSourceRecognizeEnabled"] = request.getDataSourceRecognizeEnabled();
  }

  json bodyFlat = {};
  if (!!request.hasDataSourceStores()) {
    bodyFlat["DataSourceStores"] = request.getDataSourceStores();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogProjectName()) {
    body["LogProjectName"] = request.getLogProjectName();
  }

  if (!!request.hasLogRegionId()) {
    body["LogRegionId"] = request.getLogRegionId();
  }

  if (!!request.hasLogStoreName()) {
    body["LogStoreName"] = request.getLogStoreName();
  }

  if (!!request.hasLogUserId()) {
    body["LogUserId"] = request.getLogUserId();
  }

  if (!!request.hasOrderField()) {
    body["OrderField"] = request.getOrderField();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateDataSource"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataSourceResponse>();
}

/**
 * @summary Updates a data source.
 *
 * @description The JsonConfig request parameter involves complex JSON configurations. A supporting utility class is provided to assist with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request UpdateDataSourceRequest
 * @return UpdateDataSourceResponse
 */
UpdateDataSourceResponse Client::updateDataSource(const UpdateDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataSourceWithOptions(request, runtime);
}

/**
 * @summary Modifies a data source template.
 *
 * @description The JsonConfig request parameter involves highly complex JSON configurations. To simplify this, we provide a supporting utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param tmpReq UpdateDataSourceTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataSourceTemplateResponse
 */
UpdateDataSourceTemplateResponse Client::updateDataSourceTemplateWithOptions(const UpdateDataSourceTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateDataSourceTemplateShrinkRequest request = UpdateDataSourceTemplateShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLogUserIds()) {
    request.setLogUserIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLogUserIds(), "LogUserIds", "simple"));
  }

  json query = {};
  if (!!request.hasDataSourceRecognizeEnabled()) {
    query["DataSourceRecognizeEnabled"] = request.getDataSourceRecognizeEnabled();
  }

  json body = {};
  if (!!request.hasAutoScanNew()) {
    body["AutoScanNew"] = request.getAutoScanNew();
  }

  if (!!request.hasDataSourceTemplateId()) {
    body["DataSourceTemplateId"] = request.getDataSourceTemplateId();
  }

  if (!!request.hasDataSourceTemplateName()) {
    body["DataSourceTemplateName"] = request.getDataSourceTemplateName();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogProjectPattern()) {
    body["LogProjectPattern"] = request.getLogProjectPattern();
  }

  if (!!request.hasLogRegionIds()) {
    body["LogRegionIds"] = request.getLogRegionIds();
  }

  if (!!request.hasLogStorePattern()) {
    body["LogStorePattern"] = request.getLogStorePattern();
  }

  if (!!request.hasLogUserIdsShrink()) {
    body["LogUserIds"] = request.getLogUserIdsShrink();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDataSourceTemplate"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataSourceTemplateResponse>();
}

/**
 * @summary Modifies a data source template.
 *
 * @description The JsonConfig request parameter involves highly complex JSON configurations. To simplify this, we provide a supporting utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request UpdateDataSourceTemplateRequest
 * @return UpdateDataSourceTemplateResponse
 */
UpdateDataSourceTemplateResponse Client::updateDataSourceTemplate(const UpdateDataSourceTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataSourceTemplateWithOptions(request, runtime);
}

/**
 * @summary Updates the log storage region in log management.
 *
 * @description Updates the log storage region or the global switch for multi-account centralized delivery. Submit these two operations separately. Before modifying the global switch, call GetDataStorage and use the returned ConfigurationVersion and TargetProject values. Do not copy the fixed version and account from the examples. The current V2 version does not support the legacy DeliveryStatus global switch. After the update, call GetDataStorage again to obtain the latest configuration.
 *
 * @param request UpdateDataStorageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataStorageResponse
 */
UpdateDataStorageResponse Client::updateDataStorageWithOptions(const UpdateDataStorageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfigurationVersion()) {
    body["ConfigurationVersion"] = request.getConfigurationVersion();
  }

  if (!!request.hasDataStorageRegionId()) {
    body["DataStorageRegionId"] = request.getDataStorageRegionId();
  }

  if (!!request.hasDeliveryStatus()) {
    body["DeliveryStatus"] = request.getDeliveryStatus();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMultiAccountDeliveryEnabled()) {
    body["MultiAccountDeliveryEnabled"] = request.getMultiAccountDeliveryEnabled();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasTargetProject()) {
    body["TargetProject"] = request.getTargetProject();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateDataStorage"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataStorageResponse>();
}

/**
 * @summary Updates the log storage region in log management.
 *
 * @description Updates the log storage region or the global switch for multi-account centralized delivery. Submit these two operations separately. Before modifying the global switch, call GetDataStorage and use the returned ConfigurationVersion and TargetProject values. Do not copy the fixed version and account from the examples. The current V2 version does not support the legacy DeliveryStatus global switch. After the update, call GetDataStorage again to obtain the latest configuration.
 *
 * @param request UpdateDataStorageRequest
 * @return UpdateDataStorageResponse
 */
UpdateDataStorageResponse Client::updateDataStorage(const UpdateDataStorageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataStorageWithOptions(request, runtime);
}

/**
 * @summary Modifies the log delivery status.
 *
 * @description Before you call this operation, make sure that the Cloud Security Center (Cloud SIEM) data storage service is activated for your account and the data storage order has not expired. You can call the GetDataStorage operation to check the status of the data storage order.
 *
 * @param tmpReq UpdateDataStorageDeliveryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataStorageDeliveryResponse
 */
UpdateDataStorageDeliveryResponse Client::updateDataStorageDeliveryWithOptions(const UpdateDataStorageDeliveryRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateDataStorageDeliveryShrinkRequest request = UpdateDataStorageDeliveryShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSelectedAccountIds()) {
    request.setSelectedAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSelectedAccountIds(), "SelectedAccountIds", "simple"));
  }

  json body = {};
  if (!!request.hasAutoIncludeNewAccounts()) {
    body["AutoIncludeNewAccounts"] = request.getAutoIncludeNewAccounts();
  }

  if (!!request.hasConfigurationVersion()) {
    body["ConfigurationVersion"] = request.getConfigurationVersion();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogCode()) {
    body["LogCode"] = request.getLogCode();
  }

  if (!!request.hasLogDeliveryStatus()) {
    body["LogDeliveryStatus"] = request.getLogDeliveryStatus();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasSelectedAccountIdsShrink()) {
    body["SelectedAccountIds"] = request.getSelectedAccountIdsShrink();
  }

  if (!!request.hasSubUserId()) {
    body["SubUserId"] = request.getSubUserId();
  }

  if (!!request.hasTargetProject()) {
    body["TargetProject"] = request.getTargetProject();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateDataStorageDelivery"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataStorageDeliveryResponse>();
}

/**
 * @summary Modifies the log delivery status.
 *
 * @description Before you call this operation, make sure that the Cloud Security Center (Cloud SIEM) data storage service is activated for your account and the data storage order has not expired. You can call the GetDataStorage operation to check the status of the data storage order.
 *
 * @param request UpdateDataStorageDeliveryRequest
 * @return UpdateDataStorageDeliveryResponse
 */
UpdateDataStorageDeliveryResponse Client::updateDataStorageDelivery(const UpdateDataStorageDeliveryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataStorageDeliveryWithOptions(request, runtime);
}

/**
 * @summary Modifies the storage duration of logs.
 *
 * @param request UpdateDataStorageTtlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataStorageTtlResponse
 */
UpdateDataStorageTtlResponse Client::updateDataStorageTtlWithOptions(const UpdateDataStorageTtlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogStoreColdTtl()) {
    body["LogStoreColdTtl"] = request.getLogStoreColdTtl();
  }

  if (!!request.hasLogStoreHotTtl()) {
    body["LogStoreHotTtl"] = request.getLogStoreHotTtl();
  }

  if (!!request.hasLogStoreName()) {
    body["LogStoreName"] = request.getLogStoreName();
  }

  if (!!request.hasLogStoreTtl()) {
    body["LogStoreTtl"] = request.getLogStoreTtl();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateDataStorageTtl"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataStorageTtlResponse>();
}

/**
 * @summary Modifies the storage duration of logs.
 *
 * @param request UpdateDataStorageTtlRequest
 * @return UpdateDataStorageTtlResponse
 */
UpdateDataStorageTtlResponse Client::updateDataStorageTtl(const UpdateDataStorageTtlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataStorageTtlWithOptions(request, runtime);
}

/**
 * @summary Updates a detection rule.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. We provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request UpdateDetectionRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDetectionRuleResponse
 */
UpdateDetectionRuleResponse Client::updateDetectionRuleWithOptions(const UpdateDetectionRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlertAttCk()) {
    body["AlertAttCk"] = request.getAlertAttCk();
  }

  if (!!request.hasAlertAttCkMapping()) {
    body["AlertAttCkMapping"] = request.getAlertAttCkMapping();
  }

  if (!!request.hasAlertDescription()) {
    body["AlertDescription"] = request.getAlertDescription();
  }

  if (!!request.hasAlertLevel()) {
    body["AlertLevel"] = request.getAlertLevel();
  }

  if (!!request.hasAlertLevelMapping()) {
    body["AlertLevelMapping"] = request.getAlertLevelMapping();
  }

  if (!!request.hasAlertName()) {
    body["AlertName"] = request.getAlertName();
  }

  if (!!request.hasAlertSchemaId()) {
    body["AlertSchemaId"] = request.getAlertSchemaId();
  }

  if (!!request.hasAlertTacticId()) {
    body["AlertTacticId"] = request.getAlertTacticId();
  }

  if (!!request.hasAlertThresholdCount()) {
    body["AlertThresholdCount"] = request.getAlertThresholdCount();
  }

  if (!!request.hasAlertThresholdGroup()) {
    body["AlertThresholdGroup"] = request.getAlertThresholdGroup();
  }

  if (!!request.hasAlertThresholdPeriod()) {
    body["AlertThresholdPeriod"] = request.getAlertThresholdPeriod();
  }

  if (!!request.hasAlertType()) {
    body["AlertType"] = request.getAlertType();
  }

  if (!!request.hasAlertTypeMapping()) {
    body["AlertTypeMapping"] = request.getAlertTypeMapping();
  }

  if (!!request.hasDetectionExpressionContent()) {
    body["DetectionExpressionContent"] = request.getDetectionExpressionContent();
  }

  if (!!request.hasDetectionExpressionType()) {
    body["DetectionExpressionType"] = request.getDetectionExpressionType();
  }

  if (!!request.hasDetectionRuleDescription()) {
    body["DetectionRuleDescription"] = request.getDetectionRuleDescription();
  }

  if (!!request.hasDetectionRuleId()) {
    body["DetectionRuleId"] = request.getDetectionRuleId();
  }

  if (!!request.hasDetectionRuleName()) {
    body["DetectionRuleName"] = request.getDetectionRuleName();
  }

  if (!!request.hasDetectionRuleStatus()) {
    body["DetectionRuleStatus"] = request.getDetectionRuleStatus();
  }

  if (!!request.hasDetectionRuleTemplateId()) {
    body["DetectionRuleTemplateId"] = request.getDetectionRuleTemplateId();
  }

  if (!!request.hasDetectionRuleTemplateVersion()) {
    body["DetectionRuleTemplateVersion"] = request.getDetectionRuleTemplateVersion();
  }

  if (!!request.hasDetectionRuleType()) {
    body["DetectionRuleType"] = request.getDetectionRuleType();
  }

  if (!!request.hasEntityMappings()) {
    body["EntityMappings"] = request.getEntityMappings();
  }

  if (!!request.hasIncidentAggregationExpression()) {
    body["IncidentAggregationExpression"] = request.getIncidentAggregationExpression();
  }

  if (!!request.hasIncidentAggregationType()) {
    body["IncidentAggregationType"] = request.getIncidentAggregationType();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogCategoryId()) {
    body["LogCategoryId"] = request.getLogCategoryId();
  }

  if (!!request.hasLogSchemaId()) {
    body["LogSchemaId"] = request.getLogSchemaId();
  }

  if (!!request.hasPlaybookParameters()) {
    body["PlaybookParameters"] = request.getPlaybookParameters();
  }

  if (!!request.hasPlaybookUuid()) {
    body["PlaybookUuid"] = request.getPlaybookUuid();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasScheduleBeginTime()) {
    body["ScheduleBeginTime"] = request.getScheduleBeginTime();
  }

  if (!!request.hasScheduleExpression()) {
    body["ScheduleExpression"] = request.getScheduleExpression();
  }

  if (!!request.hasScheduleMaxRetries()) {
    body["ScheduleMaxRetries"] = request.getScheduleMaxRetries();
  }

  if (!!request.hasScheduleMaxTimeout()) {
    body["ScheduleMaxTimeout"] = request.getScheduleMaxTimeout();
  }

  if (!!request.hasScheduleType()) {
    body["ScheduleType"] = request.getScheduleType();
  }

  if (!!request.hasScheduleWindow()) {
    body["ScheduleWindow"] = request.getScheduleWindow();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateDetectionRule"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDetectionRuleResponse>();
}

/**
 * @summary Updates a detection rule.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. We provide a utility class to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request UpdateDetectionRuleRequest
 * @return UpdateDetectionRuleResponse
 */
UpdateDetectionRuleResponse Client::updateDetectionRule(const UpdateDetectionRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDetectionRuleWithOptions(request, runtime);
}

/**
 * @summary Updates the global configuration of the current account by configuration item name.
 *
 * @description When updating the observability configuration, first call GetGlobalConfig to retrieve the original values and retain the fields that do not require modification. You cannot change a configured storage region by using this operation. After the update, query the configuration again to verify the changes.
 *
 * @param request UpdateGlobalConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateGlobalConfigResponse
 */
UpdateGlobalConfigResponse Client::updateGlobalConfigWithOptions(const UpdateGlobalConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGlobalConfigName()) {
    body["GlobalConfigName"] = request.getGlobalConfigName();
  }

  if (!!request.hasGlobalConfigValue()) {
    body["GlobalConfigValue"] = request.getGlobalConfigValue();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateGlobalConfig"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateGlobalConfigResponse>();
}

/**
 * @summary Updates the global configuration of the current account by configuration item name.
 *
 * @description When updating the observability configuration, first call GetGlobalConfig to retrieve the original values and retain the fields that do not require modification. You cannot change a configured storage region by using this operation. After the update, query the configuration again to verify the changes.
 *
 * @param request UpdateGlobalConfigRequest
 * @return UpdateGlobalConfigResponse
 */
UpdateGlobalConfigResponse Client::updateGlobalConfig(const UpdateGlobalConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateGlobalConfigWithOptions(request, runtime);
}

/**
 * @summary Updates a normalization rule.
 *
 * @description The JsonConfig request parameter contains complex JSON configurations. We provide a utility class to help with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param tmpReq UpdateNormalizationRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateNormalizationRuleResponse
 */
UpdateNormalizationRuleResponse Client::updateNormalizationRuleWithOptions(const UpdateNormalizationRuleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateNormalizationRuleShrinkRequest request = UpdateNormalizationRuleShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasNormalizationRuleIds()) {
    request.setNormalizationRuleIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getNormalizationRuleIds(), "NormalizationRuleIds", "json"));
  }

  json body = {};
  if (!!request.hasExtendContentPacked()) {
    body["ExtendContentPacked"] = request.getExtendContentPacked();
  }

  if (!!request.hasExtendFieldStoreMode()) {
    body["ExtendFieldStoreMode"] = request.getExtendFieldStoreMode();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasNormalizationCategoryId()) {
    body["NormalizationCategoryId"] = request.getNormalizationCategoryId();
  }

  if (!!request.hasNormalizationRuleDescription()) {
    body["NormalizationRuleDescription"] = request.getNormalizationRuleDescription();
  }

  if (!!request.hasNormalizationRuleExpression()) {
    body["NormalizationRuleExpression"] = request.getNormalizationRuleExpression();
  }

  if (!!request.hasNormalizationRuleFormat()) {
    body["NormalizationRuleFormat"] = request.getNormalizationRuleFormat();
  }

  if (!!request.hasNormalizationRuleId()) {
    body["NormalizationRuleId"] = request.getNormalizationRuleId();
  }

  if (!!request.hasNormalizationRuleIdsShrink()) {
    body["NormalizationRuleIds"] = request.getNormalizationRuleIdsShrink();
  }

  if (!!request.hasNormalizationRuleMode()) {
    body["NormalizationRuleMode"] = request.getNormalizationRuleMode();
  }

  if (!!request.hasNormalizationRuleName()) {
    body["NormalizationRuleName"] = request.getNormalizationRuleName();
  }

  if (!!request.hasNormalizationRuleType()) {
    body["NormalizationRuleType"] = request.getNormalizationRuleType();
  }

  if (!!request.hasNormalizationSchemaId()) {
    body["NormalizationSchemaId"] = request.getNormalizationSchemaId();
  }

  if (!!request.hasNormalizationSecurityDomainId()) {
    body["NormalizationSecurityDomainId"] = request.getNormalizationSecurityDomainId();
  }

  if (!!request.hasOrderField()) {
    body["OrderField"] = request.getOrderField();
  }

  if (!!request.hasProductId()) {
    body["ProductId"] = request.getProductId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasVendorId()) {
    body["VendorId"] = request.getVendorId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateNormalizationRule"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateNormalizationRuleResponse>();
}

/**
 * @summary Updates a normalization rule.
 *
 * @description The JsonConfig request parameter contains complex JSON configurations. We provide a utility class to help with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request UpdateNormalizationRuleRequest
 * @return UpdateNormalizationRuleResponse
 */
UpdateNormalizationRuleResponse Client::updateNormalizationRule(const UpdateNormalizationRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateNormalizationRuleWithOptions(request, runtime);
}

/**
 * @summary Updates a normalization schema.
 *
 * @description The input parameter JsonConfig is a complex JSON configuration. A utility class is provided to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request UpdateNormalizationSchemaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateNormalizationSchemaResponse
 */
UpdateNormalizationSchemaResponse Client::updateNormalizationSchemaWithOptions(const UpdateNormalizationSchemaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasNormalizationFields()) {
    body["NormalizationFields"] = request.getNormalizationFields();
  }

  if (!!request.hasNormalizationSchemaDescription()) {
    body["NormalizationSchemaDescription"] = request.getNormalizationSchemaDescription();
  }

  if (!!request.hasNormalizationSchemaId()) {
    body["NormalizationSchemaId"] = request.getNormalizationSchemaId();
  }

  if (!!request.hasNormalizationSchemaName()) {
    body["NormalizationSchemaName"] = request.getNormalizationSchemaName();
  }

  if (!!request.hasNormalizationSchemaType()) {
    body["NormalizationSchemaType"] = request.getNormalizationSchemaType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateNormalizationSchema"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateNormalizationSchemaResponse>();
}

/**
 * @summary Updates a normalization schema.
 *
 * @description The input parameter JsonConfig is a complex JSON configuration. A utility class is provided to help with specific configuration examples. For more information, refer to [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request UpdateNormalizationSchemaRequest
 * @return UpdateNormalizationSchemaResponse
 */
UpdateNormalizationSchemaResponse Client::updateNormalizationSchema(const UpdateNormalizationSchemaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateNormalizationSchemaWithOptions(request, runtime);
}

/**
 * @summary Updates a product.
 *
 * @description The JsonConfig request parameter involves complex JSON configurations. To help with specific configuration examples, we provide a utility class. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request UpdateProductRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateProductResponse
 */
UpdateProductResponse Client::updateProductWithOptions(const UpdateProductRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasProductId()) {
    body["ProductId"] = request.getProductId();
  }

  if (!!request.hasProductName()) {
    body["ProductName"] = request.getProductName();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasVendorName()) {
    body["VendorName"] = request.getVendorName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateProduct"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateProductResponse>();
}

/**
 * @summary Updates a product.
 *
 * @description The JsonConfig request parameter involves complex JSON configurations. To help with specific configuration examples, we provide a utility class. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request UpdateProductRequest
 * @return UpdateProductResponse
 */
UpdateProductResponse Client::updateProduct(const UpdateProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateProductWithOptions(request, runtime);
}

/**
 * @summary Updates an automated response rule.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. A supporting utility class with specific configuration examples is provided to help you configure it. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request UpdateResponseRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateResponseRuleResponse
 */
UpdateResponseRuleResponse Client::updateResponseRuleWithOptions(const UpdateResponseRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResponseActionConfig()) {
    body["ResponseActionConfig"] = request.getResponseActionConfig();
  }

  if (!!request.hasResponseActionType()) {
    body["ResponseActionType"] = request.getResponseActionType();
  }

  if (!!request.hasResponseExecutionCondition()) {
    body["ResponseExecutionCondition"] = request.getResponseExecutionCondition();
  }

  if (!!request.hasResponseExecutionMode()) {
    body["ResponseExecutionMode"] = request.getResponseExecutionMode();
  }

  if (!!request.hasResponseRuleId()) {
    body["ResponseRuleId"] = request.getResponseRuleId();
  }

  if (!!request.hasResponseRuleName()) {
    body["ResponseRuleName"] = request.getResponseRuleName();
  }

  if (!!request.hasResponseRulePriority()) {
    body["ResponseRulePriority"] = request.getResponseRulePriority();
  }

  if (!!request.hasResponseRuleRemark()) {
    body["ResponseRuleRemark"] = request.getResponseRuleRemark();
  }

  if (!!request.hasResponseRuleStatus()) {
    body["ResponseRuleStatus"] = request.getResponseRuleStatus();
  }

  if (!!request.hasResponseTriggerType()) {
    body["ResponseTriggerType"] = request.getResponseTriggerType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateResponseRule"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateResponseRuleResponse>();
}

/**
 * @summary Updates an automated response rule.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. A supporting utility class with specific configuration examples is provided to help you configure it. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request UpdateResponseRuleRequest
 * @return UpdateResponseRuleResponse
 */
UpdateResponseRuleResponse Client::updateResponseRule(const UpdateResponseRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateResponseRuleWithOptions(request, runtime);
}

/**
 * @summary Updates the custom tags and remarks for a specified alert, incident, or entity.
 *
 * @description Pass the complete list of tags to be retained after the update. Failing to provide tags or passing an empty list may clear existing custom tags. When updating entity tags, you must also specify the associated incident through TargetRelation.
 *
 * @param tmpReq UpdateTagsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateTagsResponse
 */
UpdateTagsResponse Client::updateTagsWithOptions(const UpdateTagsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateTagsShrinkRequest request = UpdateTagsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTags()) {
    request.setTagsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTags(), "Tags", "simple"));
  }

  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRemark()) {
    body["Remark"] = request.getRemark();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasTagsShrink()) {
    body["Tags"] = request.getTagsShrink();
  }

  if (!!request.hasTargetRelation()) {
    body["TargetRelation"] = request.getTargetRelation();
  }

  if (!!request.hasTargetType()) {
    body["TargetType"] = request.getTargetType();
  }

  if (!!request.hasTargetUuid()) {
    body["TargetUuid"] = request.getTargetUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateTags"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateTagsResponse>();
}

/**
 * @summary Updates the custom tags and remarks for a specified alert, incident, or entity.
 *
 * @description Pass the complete list of tags to be retained after the update. Failing to provide tags or passing an empty list may clear existing custom tags. When updating entity tags, you must also specify the associated incident through TargetRelation.
 *
 * @param request UpdateTagsRequest
 * @return UpdateTagsResponse
 */
UpdateTagsResponse Client::updateTags(const UpdateTagsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateTagsWithOptions(request, runtime);
}

/**
 * @summary Updates a vendor.
 *
 * @description Notification delivery is subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param request UpdateVendorRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateVendorResponse
 */
UpdateVendorResponse Client::updateVendorWithOptions(const UpdateVendorRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasVendorId()) {
    body["VendorId"] = request.getVendorId();
  }

  if (!!request.hasVendorName()) {
    body["VendorName"] = request.getVendorName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateVendor"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateVendorResponse>();
}

/**
 * @summary Updates a vendor.
 *
 * @description Notification delivery is subject to frequency and time limits. Each user can receive up to two notifications per day between 08:00 and 20:00. No notifications are sent outside this time frame.
 *
 * @param request UpdateVendorRequest
 * @return UpdateVendorResponse
 */
UpdateVendorResponse Client::updateVendor(const UpdateVendorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateVendorWithOptions(request, runtime);
}

/**
 * @summary Validates the log storage.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. To simplify this, we provide a utility class to assist with specific configuration examples. For more information, refer to the [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ValidateLogStoreRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ValidateLogStoreResponse
 */
ValidateLogStoreResponse Client::validateLogStoreWithOptions(const ValidateLogStoreRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogProjectName()) {
    body["LogProjectName"] = request.getLogProjectName();
  }

  if (!!request.hasLogRegionId()) {
    body["LogRegionId"] = request.getLogRegionId();
  }

  if (!!request.hasLogStoreName()) {
    body["LogStoreName"] = request.getLogStoreName();
  }

  if (!!request.hasLogUserId()) {
    body["LogUserId"] = request.getLogUserId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ValidateLogStore"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ValidateLogStoreResponse>();
}

/**
 * @summary Validates the log storage.
 *
 * @description The JsonConfig request parameter is a complex JSON configuration. To simplify this, we provide a utility class to assist with specific configuration examples. For more information, refer to the [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ValidateLogStoreRequest
 * @return ValidateLogStoreResponse
 */
ValidateLogStoreResponse Client::validateLogStore(const ValidateLogStoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return validateLogStoreWithOptions(request, runtime);
}

/**
 * @summary Validates normalization rules.
 *
 * @description The JsonConfig request parameter involves complex JSON configurations. To simplify the configuration process, a supporting utility class is provided with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ValidateNormalizationRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ValidateNormalizationRuleResponse
 */
ValidateNormalizationRuleResponse Client::validateNormalizationRuleWithOptions(const ValidateNormalizationRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasData()) {
    body["Data"] = request.getData();
  }

  if (!!request.hasExtendFieldStoreMode()) {
    body["ExtendFieldStoreMode"] = request.getExtendFieldStoreMode();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasLogSample()) {
    body["LogSample"] = request.getLogSample();
  }

  if (!!request.hasNormalizationCategoryId()) {
    body["NormalizationCategoryId"] = request.getNormalizationCategoryId();
  }

  if (!!request.hasNormalizationRuleExpression()) {
    body["NormalizationRuleExpression"] = request.getNormalizationRuleExpression();
  }

  if (!!request.hasNormalizationRuleMode()) {
    body["NormalizationRuleMode"] = request.getNormalizationRuleMode();
  }

  if (!!request.hasNormalizationSchemaId()) {
    body["NormalizationSchemaId"] = request.getNormalizationSchemaId();
  }

  if (!!request.hasProductId()) {
    body["ProductId"] = request.getProductId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasVendorId()) {
    body["VendorId"] = request.getVendorId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ValidateNormalizationRule"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ValidateNormalizationRuleResponse>();
}

/**
 * @summary Validates normalization rules.
 *
 * @description The JsonConfig request parameter involves complex JSON configurations. To simplify the configuration process, a supporting utility class is provided with specific configuration examples. For more information, see [Demo](https://github.com/aliyun/cloud-siem-client/blob/master/src/main/java/com/aliyun/security/cloudsiem/client/sample/JobBuilderSample.java).
 *
 * @param request ValidateNormalizationRuleRequest
 * @return ValidateNormalizationRuleResponse
 */
ValidateNormalizationRuleResponse Client::validateNormalizationRule(const ValidateNormalizationRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return validateNormalizationRuleWithOptions(request, runtime);
}

/**
 * @summary Simulates an automatic response rule by using samples to check whether each sample matches.
 *
 * @description You can simulate a new rule or temporarily adjust a saved rule. Simulation does not save the rule or execute actions.
 * When you simulate by source ID, only the current snapshot is read. Therefore, the result for event update rules is UNKNOWN. To query historical match records, call ListResponseRuleExecutionLogs.
 *
 * @param request ValidateResponseRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ValidateResponseRuleResponse
 */
ValidateResponseRuleResponse Client::validateResponseRuleWithOptions(const ValidateResponseRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasInputMode()) {
    body["InputMode"] = request.getInputMode();
  }

  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResponseActionConfig()) {
    body["ResponseActionConfig"] = request.getResponseActionConfig();
  }

  if (!!request.hasResponseActionType()) {
    body["ResponseActionType"] = request.getResponseActionType();
  }

  if (!!request.hasResponseExecutionCondition()) {
    body["ResponseExecutionCondition"] = request.getResponseExecutionCondition();
  }

  if (!!request.hasResponseExecutionMode()) {
    body["ResponseExecutionMode"] = request.getResponseExecutionMode();
  }

  if (!!request.hasResponseRuleId()) {
    body["ResponseRuleId"] = request.getResponseRuleId();
  }

  if (!!request.hasResponseTriggerType()) {
    body["ResponseTriggerType"] = request.getResponseTriggerType();
  }

  if (!!request.hasReturnSamples()) {
    body["ReturnSamples"] = request.getReturnSamples();
  }

  if (!!request.hasRoleFor()) {
    body["RoleFor"] = request.getRoleFor();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasSamplesJson()) {
    body["SamplesJson"] = request.getSamplesJson();
  }

  if (!!request.hasSourceIdsJson()) {
    body["SourceIdsJson"] = request.getSourceIdsJson();
  }

  if (!!request.hasSourceType()) {
    body["SourceType"] = request.getSourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ValidateResponseRule"},
    {"version" , "2024-12-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ValidateResponseRuleResponse>();
}

/**
 * @summary Simulates an automatic response rule by using samples to check whether each sample matches.
 *
 * @description You can simulate a new rule or temporarily adjust a saved rule. Simulation does not save the rule or execute actions.
 * When you simulate by source ID, only the current snapshot is read. Therefore, the result for event update rules is UNKNOWN. To query historical match records, call ListResponseRuleExecutionLogs.
 *
 * @param request ValidateResponseRuleRequest
 * @return ValidateResponseRuleResponse
 */
ValidateResponseRuleResponse Client::validateResponseRule(const ValidateResponseRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return validateResponseRuleWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace CloudSiem20241212