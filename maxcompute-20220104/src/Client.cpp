#include <darabonba/Core.hpp>
#include <alibabacloud/MaxCompute20220104.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
#include <darabonba/encode/Encoder.hpp>
#include <darabonba/Convert.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using namespace AlibabaCloud::OpenApi::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::MaxCompute20220104::Models;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{

AlibabaCloud::MaxCompute20220104::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "MaxCompute";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"ap-northeast-1" , "maxcompute.aliyuncs.com"},
    {"ap-northeast-2-pop" , "maxcompute.aliyuncs.com"},
    {"ap-south-1" , "maxcompute.aliyuncs.com"},
    {"ap-southeast-1" , "maxcompute.aliyuncs.com"},
    {"ap-southeast-2" , "maxcompute.aliyuncs.com"},
    {"ap-southeast-3" , "maxcompute.aliyuncs.com"},
    {"ap-southeast-5" , "maxcompute.aliyuncs.com"},
    {"cn-beijing" , "maxcompute.aliyuncs.com"},
    {"cn-beijing-finance-1" , "maxcompute.aliyuncs.com"},
    {"cn-beijing-finance-pop" , "maxcompute.aliyuncs.com"},
    {"cn-beijing-gov-1" , "maxcompute.aliyuncs.com"},
    {"cn-beijing-nu16-b01" , "maxcompute.aliyuncs.com"},
    {"cn-chengdu" , "maxcompute.aliyuncs.com"},
    {"cn-edge-1" , "maxcompute.aliyuncs.com"},
    {"cn-fujian" , "maxcompute.aliyuncs.com"},
    {"cn-haidian-cm12-c01" , "maxcompute.aliyuncs.com"},
    {"cn-hangzhou" , "maxcompute.aliyuncs.com"},
    {"cn-hangzhou-bj-b01" , "maxcompute.aliyuncs.com"},
    {"cn-hangzhou-finance" , "maxcompute.aliyuncs.com"},
    {"cn-hangzhou-internal-prod-1" , "maxcompute.aliyuncs.com"},
    {"cn-hangzhou-internal-test-1" , "maxcompute.aliyuncs.com"},
    {"cn-hangzhou-internal-test-2" , "maxcompute.aliyuncs.com"},
    {"cn-hangzhou-internal-test-3" , "maxcompute.aliyuncs.com"},
    {"cn-hangzhou-test-306" , "maxcompute.aliyuncs.com"},
    {"cn-hongkong" , "maxcompute.aliyuncs.com"},
    {"cn-hongkong-finance-pop" , "maxcompute.aliyuncs.com"},
    {"cn-huhehaote" , "maxcompute.aliyuncs.com"},
    {"cn-north-2-gov-1" , "maxcompute.aliyuncs.com"},
    {"cn-qingdao" , "maxcompute.aliyuncs.com"},
    {"cn-qingdao-nebula" , "maxcompute.aliyuncs.com"},
    {"cn-shanghai" , "maxcompute.aliyuncs.com"},
    {"cn-shanghai-et15-b01" , "maxcompute.aliyuncs.com"},
    {"cn-shanghai-et2-b01" , "maxcompute.aliyuncs.com"},
    {"cn-shanghai-finance-1" , "maxcompute.aliyuncs.com"},
    {"cn-shanghai-inner" , "maxcompute.aliyuncs.com"},
    {"cn-shanghai-internal-test-1" , "maxcompute.aliyuncs.com"},
    {"cn-shenzhen" , "maxcompute.aliyuncs.com"},
    {"cn-shenzhen-finance-1" , "maxcompute.aliyuncs.com"},
    {"cn-shenzhen-inner" , "maxcompute.aliyuncs.com"},
    {"cn-shenzhen-st4-d01" , "maxcompute.aliyuncs.com"},
    {"cn-shenzhen-su18-b01" , "maxcompute.aliyuncs.com"},
    {"cn-wuhan" , "maxcompute.aliyuncs.com"},
    {"cn-yushanfang" , "maxcompute.aliyuncs.com"},
    {"cn-zhangbei-na61-b01" , "maxcompute.aliyuncs.com"},
    {"cn-zhangjiakou" , "maxcompute.aliyuncs.com"},
    {"cn-zhangjiakou-na62-a01" , "maxcompute.aliyuncs.com"},
    {"cn-zhengzhou-nebula-1" , "maxcompute.aliyuncs.com"},
    {"eu-central-1" , "maxcompute.aliyuncs.com"},
    {"eu-west-1" , "maxcompute.aliyuncs.com"},
    {"eu-west-1-oxs" , "maxcompute.aliyuncs.com"},
    {"me-east-1" , "maxcompute.aliyuncs.com"},
    {"rus-west-1-pop" , "maxcompute.aliyuncs.com"},
    {"us-east-1" , "maxcompute.aliyuncs.com"},
    {"us-west-1" , "maxcompute.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("maxcompute", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Immediately activates a quota plan.
 *
 * @description Before calling this operation, ensure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)
 * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of MaxCompute elastic reserved CUs.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ApplyComputeQuotaPlanResponse
 */
ApplyComputeQuotaPlanResponse Client::applyComputeQuotaPlanWithOptions(const string &nickname, const string &planName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ApplyComputeQuotaPlan"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/computeQuotaPlan/" , Darabonba::Encode::Encoder::percentEncode(planName) , "/apply")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ApplyComputeQuotaPlanResponse>();
}

/**
 * @summary Immediately activates a quota plan.
 *
 * @description Before calling this operation, ensure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)
 * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of MaxCompute elastic reserved CUs.
 *
 * @return ApplyComputeQuotaPlanResponse
 */
ApplyComputeQuotaPlanResponse Client::applyComputeQuotaPlan(const string &nickname, const string &planName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return applyComputeQuotaPlanWithOptions(nickname, planName, headers, runtime);
}

/**
 * @summary Stops the ongoing agent generation in a specified conversation and clears pending confirmation operations.
 *
 * @param request CancelAgentChatRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelAgentChatResponse
 */
CancelAgentChatResponse Client::cancelAgentChatWithOptions(const CancelAgentChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentType()) {
    body["agentType"] = request.getAgentType();
  }

  if (!!request.hasConversationId()) {
    body["conversationId"] = request.getConversationId();
  }

  if (!!request.hasExpectedTurnId()) {
    body["expectedTurnId"] = request.getExpectedTurnId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CancelAgentChat"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/ai/chat/cancel")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelAgentChatResponse>();
}

/**
 * @summary Stops the ongoing agent generation in a specified conversation and clears pending confirmation operations.
 *
 * @param request CancelAgentChatRequest
 * @return CancelAgentChatResponse
 */
CancelAgentChatResponse Client::cancelAgentChat(const CancelAgentChatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return cancelAgentChatWithOptions(request, headers, runtime);
}

/**
 * @summary Provides the public endpoint for the MaxAgent service.
 *
 * @description Calls this API to use the MaxAgent intelligent service, which provides features such as product consultation, business data query, and job diagnostics for MaxCompute. The API streams the agent\\"s reasoning process, reply messages, and artifact events by using Server-Sent Events (SSE). Multiple calls with the same chatId share the same conversation context.
 *
 * @param request ChatSseRequest
 * @param headers ChatSseHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChatSseResponse
 */
FutureGenerator<ChatSseResponse> Client::chatSseWithSSE(const ChatSseRequest &request, const ChatSseHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentType()) {
    query["agentType"] = request.getAgentType();
  }

  if (!!request.hasAnalysisMode()) {
    query["analysisMode"] = request.getAnalysisMode();
  }

  if (!!request.hasAnalysisRunId()) {
    query["analysisRunId"] = request.getAnalysisRunId();
  }

  if (!!request.hasChatId()) {
    query["chatId"] = request.getChatId();
  }

  if (!!request.hasCommandId()) {
    query["commandId"] = request.getCommandId();
  }

  if (!!request.hasDashboardContext()) {
    query["dashboardContext"] = request.getDashboardContext();
  }

  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
  }

  if (!!request.hasProjectSchemaModel()) {
    query["projectSchemaModel"] = request.getProjectSchemaModel();
  }

  if (!!request.hasPrompt()) {
    query["prompt"] = request.getPrompt();
  }

  if (!!request.hasReportOnCompletion()) {
    query["reportOnCompletion"] = request.getReportOnCompletion();
  }

  if (!!request.hasSchemaName()) {
    query["schemaName"] = request.getSchemaName();
  }

  if (!!request.hasSemanticPackId()) {
    query["semanticPackId"] = request.getSemanticPackId();
  }

  if (!!request.hasSource()) {
    query["source"] = request.getSource();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAkProven()) {
    realHeaders["AkProven"] = Darabonba::Convert::stringVal(headers.getAkProven());
  }

  if (!!headers.hasXAcsAcceptLanguage()) {
    realHeaders["x-acs-accept-language"] = Darabonba::Convert::stringVal(headers.getXAcsAcceptLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ChatSse"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/ai/chat/sse")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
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
      })).get<ChatSseResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Provides the public endpoint for the MaxAgent service.
 *
 * @description Calls this API to use the MaxAgent intelligent service, which provides features such as product consultation, business data query, and job diagnostics for MaxCompute. The API streams the agent\\"s reasoning process, reply messages, and artifact events by using Server-Sent Events (SSE). Multiple calls with the same chatId share the same conversation context.
 *
 * @param request ChatSseRequest
 * @param headers ChatSseHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChatSseResponse
 */
ChatSseResponse Client::chatSseWithOptions(const ChatSseRequest &request, const ChatSseHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentType()) {
    query["agentType"] = request.getAgentType();
  }

  if (!!request.hasAnalysisMode()) {
    query["analysisMode"] = request.getAnalysisMode();
  }

  if (!!request.hasAnalysisRunId()) {
    query["analysisRunId"] = request.getAnalysisRunId();
  }

  if (!!request.hasChatId()) {
    query["chatId"] = request.getChatId();
  }

  if (!!request.hasCommandId()) {
    query["commandId"] = request.getCommandId();
  }

  if (!!request.hasDashboardContext()) {
    query["dashboardContext"] = request.getDashboardContext();
  }

  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
  }

  if (!!request.hasProjectSchemaModel()) {
    query["projectSchemaModel"] = request.getProjectSchemaModel();
  }

  if (!!request.hasPrompt()) {
    query["prompt"] = request.getPrompt();
  }

  if (!!request.hasReportOnCompletion()) {
    query["reportOnCompletion"] = request.getReportOnCompletion();
  }

  if (!!request.hasSchemaName()) {
    query["schemaName"] = request.getSchemaName();
  }

  if (!!request.hasSemanticPackId()) {
    query["semanticPackId"] = request.getSemanticPackId();
  }

  if (!!request.hasSource()) {
    query["source"] = request.getSource();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAkProven()) {
    realHeaders["AkProven"] = Darabonba::Convert::stringVal(headers.getAkProven());
  }

  if (!!headers.hasXAcsAcceptLanguage()) {
    realHeaders["x-acs-accept-language"] = Darabonba::Convert::stringVal(headers.getXAcsAcceptLanguage());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ChatSse"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/ai/chat/sse")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "string"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChatSseResponse>();
}

/**
 * @summary Provides the public endpoint for the MaxAgent service.
 *
 * @description Calls this API to use the MaxAgent intelligent service, which provides features such as product consultation, business data query, and job diagnostics for MaxCompute. The API streams the agent\\"s reasoning process, reply messages, and artifact events by using Server-Sent Events (SSE). Multiple calls with the same chatId share the same conversation context.
 *
 * @param request ChatSseRequest
 * @return ChatSseResponse
 */
ChatSseResponse Client::chatSse(const ChatSseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  ChatSseHeaders headers = ChatSseHeaders();
  return chatSseWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a named plan for an existing compute level-1 quota to save the compute unit (CU) allocation for the level-1 quota and all existing level-2 quotas. After the plan is created, you can use the associated scheduling operation to configure the execution time.
 *
 * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)
 * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of elastic reserved CUs in MaxCompute.
 * ## Error codes and troubleshooting.
 * ### `ILLEGAL_ARGUMENT` (HTTP 400)
 * **Cause** The level-2 quota CU configuration in the request failed validation.
 * **Solution** The sum of `minCU` for all level-2 quotas must equal the `minCU` of the level-1 quota, and the `maxCU` of each level-2 quota must be greater than or equal to its `minCU`. Modify the request based on the specific values in the `Message` and try again.
 * ### `QUOTA_PLAN_DUPLICATE` (HTTP 400)
 * **Cause** The sub-quota configuration of the plan to be created duplicates an existing plan.
 * **Solution** The `Message` provides the names of the existing plan and the plan to be created. Call `ListComputeQuotaPlan` to query the plans under the same quota and compare the corresponding sub-quota configurations. If an existing plan meets your requirements, you can reuse it. Changing only the plan name does not resolve the configuration duplication. After using `UpdateComputeSubQuota`, re-query the Default plan and compare again.
 *
 * @param request CreateComputeQuotaPlanRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateComputeQuotaPlanResponse
 */
CreateComputeQuotaPlanResponse Client::createComputeQuotaPlanWithOptions(const string &nickname, const CreateComputeQuotaPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasQuota()) {
    body["quota"] = request.getQuota();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateComputeQuotaPlan"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/computeQuotaPlan")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateComputeQuotaPlanResponse>();
}

/**
 * @summary Creates a named plan for an existing compute level-1 quota to save the compute unit (CU) allocation for the level-1 quota and all existing level-2 quotas. After the plan is created, you can use the associated scheduling operation to configure the execution time.
 *
 * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)
 * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of elastic reserved CUs in MaxCompute.
 * ## Error codes and troubleshooting.
 * ### `ILLEGAL_ARGUMENT` (HTTP 400)
 * **Cause** The level-2 quota CU configuration in the request failed validation.
 * **Solution** The sum of `minCU` for all level-2 quotas must equal the `minCU` of the level-1 quota, and the `maxCU` of each level-2 quota must be greater than or equal to its `minCU`. Modify the request based on the specific values in the `Message` and try again.
 * ### `QUOTA_PLAN_DUPLICATE` (HTTP 400)
 * **Cause** The sub-quota configuration of the plan to be created duplicates an existing plan.
 * **Solution** The `Message` provides the names of the existing plan and the plan to be created. Call `ListComputeQuotaPlan` to query the plans under the same quota and compare the corresponding sub-quota configurations. If an existing plan meets your requirements, you can reuse it. Changing only the plan name does not resolve the configuration duplication. After using `UpdateComputeSubQuota`, re-query the Default plan and compare again.
 *
 * @param request CreateComputeQuotaPlanRequest
 * @return CreateComputeQuotaPlanResponse
 */
CreateComputeQuotaPlanResponse Client::createComputeQuotaPlan(const string &nickname, const CreateComputeQuotaPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createComputeQuotaPlanWithOptions(nickname, request, headers, runtime);
}

/**
 * @summary Creates a data source for data migration from the data source to MaxCompute by using MMA.
 *
 * @param request CreateMmsDataSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMmsDataSourceResponse
 */
CreateMmsDataSourceResponse Client::createMmsDataSourceWithOptions(const CreateMmsDataSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasNetworklink()) {
    body["networklink"] = request.getNetworklink();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateMmsDataSource"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMmsDataSourceResponse>();
}

/**
 * @summary Creates a data source for data migration from the data source to MaxCompute by using MMA.
 *
 * @param request CreateMmsDataSourceRequest
 * @return CreateMmsDataSourceResponse
 */
CreateMmsDataSourceResponse Client::createMmsDataSource(const CreateMmsDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMmsDataSourceWithOptions(request, headers, runtime);
}

/**
 * @summary Pulls the metadata of a data source.
 *
 * @description ## Error codes and troubleshooting
 * ### `ILLEGAL_ARGUMENT` (HTTP 400)
 * **Cause** The JSON request body is missing or fails validation.
 * **Solution** Send a JSON object. If you do not need to limit the scan scope, use an empty object `{}`. If you specify `dbName` or `tableNames`, make sure that the former is a string and the latter is an array of strings.
 *
 * @param request CreateMmsFetchMetadataJobRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMmsFetchMetadataJobResponse
 */
CreateMmsFetchMetadataJobResponse Client::createMmsFetchMetadataJobWithOptions(const string &sourceId, const CreateMmsFetchMetadataJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDbName()) {
    body["dbName"] = request.getDbName();
  }

  if (!!request.hasTableNames()) {
    body["tableNames"] = request.getTableNames();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateMmsFetchMetadataJob"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/scans")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMmsFetchMetadataJobResponse>();
}

/**
 * @summary Pulls the metadata of a data source.
 *
 * @description ## Error codes and troubleshooting
 * ### `ILLEGAL_ARGUMENT` (HTTP 400)
 * **Cause** The JSON request body is missing or fails validation.
 * **Solution** Send a JSON object. If you do not need to limit the scan scope, use an empty object `{}`. If you specify `dbName` or `tableNames`, make sure that the former is a string and the latter is an array of strings.
 *
 * @param request CreateMmsFetchMetadataJobRequest
 * @return CreateMmsFetchMetadataJobResponse
 */
CreateMmsFetchMetadataJobResponse Client::createMmsFetchMetadataJob(const string &sourceId, const CreateMmsFetchMetadataJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMmsFetchMetadataJobWithOptions(sourceId, request, headers, runtime);
}

/**
 * @summary Creates a data migration task.
 *
 * @description ## Error codes and troubleshooting
 * ### `ILLEGAL_ARGUMENT` (HTTP 400)
 * **Cause** The migration job parameters failed validation. For example, the source objects referenced in `srcDbName` or `tables` are not within the visible scope of the current data source.
 * **Solution** If `Message` is a JSON string, parse the `errors` field to view the specific fields and causes. Verify the databases and tables based on `sourceId`. If necessary, use `ListMmsDbs` and `ListMmsTables` to query the currently visible objects, correct the parameters, and retry.
 *
 * @param request CreateMmsJobRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMmsJobResponse
 */
CreateMmsJobResponse Client::createMmsJobWithOptions(const string &sourceId, const CreateMmsJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasColumnMapping()) {
    body["columnMapping"] = request.getColumnMapping();
  }

  if (!!request.hasDstDbName()) {
    body["dstDbName"] = request.getDstDbName();
  }

  if (!!request.hasDstSchemaName()) {
    body["dstSchemaName"] = request.getDstSchemaName();
  }

  if (!!request.hasEnableDataMigration()) {
    body["enableDataMigration"] = request.getEnableDataMigration();
  }

  if (!!request.hasEnableSchemaMigration()) {
    body["enableSchemaMigration"] = request.getEnableSchemaMigration();
  }

  if (!!request.hasEnableVerification()) {
    body["enableVerification"] = request.getEnableVerification();
  }

  if (!!request.hasEta()) {
    body["eta"] = request.getEta();
  }

  if (!!request.hasIncrement()) {
    body["increment"] = request.getIncrement();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasOthers()) {
    body["others"] = request.getOthers();
  }

  if (!!request.hasPartitionFilters()) {
    body["partitionFilters"] = request.getPartitionFilters();
  }

  if (!!request.hasPartitions()) {
    body["partitions"] = request.getPartitions();
  }

  if (!!request.hasSchemaOnly()) {
    body["schemaOnly"] = request.getSchemaOnly();
  }

  if (!!request.hasSourceId()) {
    body["sourceId"] = request.getSourceId();
  }

  if (!!request.hasSourceName()) {
    body["sourceName"] = request.getSourceName();
  }

  if (!!request.hasSrcDbName()) {
    body["srcDbName"] = request.getSrcDbName();
  }

  if (!!request.hasSrcSchemaName()) {
    body["srcSchemaName"] = request.getSrcSchemaName();
  }

  if (!!request.hasTableBlackList()) {
    body["tableBlackList"] = request.getTableBlackList();
  }

  if (!!request.hasTableMapping()) {
    body["tableMapping"] = request.getTableMapping();
  }

  if (!!request.hasTableWhiteList()) {
    body["tableWhiteList"] = request.getTableWhiteList();
  }

  if (!!request.hasTables()) {
    body["tables"] = request.getTables();
  }

  if (!!request.hasTaskType()) {
    body["taskType"] = request.getTaskType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateMmsJob"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/jobs")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMmsJobResponse>();
}

/**
 * @summary Creates a data migration task.
 *
 * @description ## Error codes and troubleshooting
 * ### `ILLEGAL_ARGUMENT` (HTTP 400)
 * **Cause** The migration job parameters failed validation. For example, the source objects referenced in `srcDbName` or `tables` are not within the visible scope of the current data source.
 * **Solution** If `Message` is a JSON string, parse the `errors` field to view the specific fields and causes. Verify the databases and tables based on `sourceId`. If necessary, use `ListMmsDbs` and `ListMmsTables` to query the currently visible objects, correct the parameters, and retry.
 *
 * @param request CreateMmsJobRequest
 * @return CreateMmsJobResponse
 */
CreateMmsJobResponse Client::createMmsJob(const string &sourceId, const CreateMmsJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMmsJobWithOptions(sourceId, request, headers, runtime);
}

/**
 * @summary Creates a scheduled task for data migration.
 *
 * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)
 * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission Service.
 * ## Prerequisites
 * `srcDbName` must be the name of a database that has been imported under the data source `sourceId`. First, call UpdateMmsDataSource (`action=START`) to start the data source. Then, call CreateMmsFetchMetadataJob to trigger a metadata scan, and use GetMmsFetchMetadataJob to confirm that the scan is complete. After the scan results are imported, call ListMmsDbs to obtain the available `srcDbName`.
 * ## Error codes and troubleshooting.
 * ### `ILLEGAL_ARGUMENT` (HTTP 400)
 * **Cause** The parameters of the scheduled migration task failed validation. For example, `srcDbName` is missing, or the referenced database or table cannot be found in the specified data source.
 * **Solution** If `Message` is a JSON string, parse the `errors` field to locate the specific field. Check whether the database and table referenced by `srcDbName` have completed metadata import based on the preceding prerequisites, and then retry.
 *
 * @param request CreateMmsTimerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMmsTimerResponse
 */
CreateMmsTimerResponse Client::createMmsTimerWithOptions(const string &sourceId, const CreateMmsTimerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasColumnMapping()) {
    body["columnMapping"] = request.getColumnMapping();
  }

  if (!!request.hasEnableDataMigration()) {
    body["enableDataMigration"] = request.getEnableDataMigration();
  }

  if (!!request.hasEnableSchemaMigration()) {
    body["enableSchemaMigration"] = request.getEnableSchemaMigration();
  }

  if (!!request.hasEnableVerification()) {
    body["enableVerification"] = request.getEnableVerification();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasOthers()) {
    body["others"] = request.getOthers();
  }

  if (!!request.hasPartitionFilters()) {
    body["partitionFilters"] = request.getPartitionFilters();
  }

  if (!!request.hasPartitions()) {
    body["partitions"] = request.getPartitions();
  }

  if (!!request.hasScheduleType()) {
    body["scheduleType"] = request.getScheduleType();
  }

  if (!!request.hasSourceId()) {
    body["sourceId"] = request.getSourceId();
  }

  if (!!request.hasSrcDbName()) {
    body["srcDbName"] = request.getSrcDbName();
  }

  if (!!request.hasTableBlackList()) {
    body["tableBlackList"] = request.getTableBlackList();
  }

  if (!!request.hasTableMapping()) {
    body["tableMapping"] = request.getTableMapping();
  }

  if (!!request.hasTableWhiteList()) {
    body["tableWhiteList"] = request.getTableWhiteList();
  }

  if (!!request.hasTables()) {
    body["tables"] = request.getTables();
  }

  if (!!request.hasValue()) {
    body["value"] = request.getValue();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateMmsTimer"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/timers")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMmsTimerResponse>();
}

/**
 * @summary Creates a scheduled task for data migration.
 *
 * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)
 * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission Service.
 * ## Prerequisites
 * `srcDbName` must be the name of a database that has been imported under the data source `sourceId`. First, call UpdateMmsDataSource (`action=START`) to start the data source. Then, call CreateMmsFetchMetadataJob to trigger a metadata scan, and use GetMmsFetchMetadataJob to confirm that the scan is complete. After the scan results are imported, call ListMmsDbs to obtain the available `srcDbName`.
 * ## Error codes and troubleshooting.
 * ### `ILLEGAL_ARGUMENT` (HTTP 400)
 * **Cause** The parameters of the scheduled migration task failed validation. For example, `srcDbName` is missing, or the referenced database or table cannot be found in the specified data source.
 * **Solution** If `Message` is a JSON string, parse the `errors` field to locate the specific field. Check whether the database and table referenced by `srcDbName` have completed metadata import based on the preceding prerequisites, and then retry.
 *
 * @param request CreateMmsTimerRequest
 * @return CreateMmsTimerResponse
 */
CreateMmsTimerResponse Client::createMmsTimer(const string &sourceId, const CreateMmsTimerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMmsTimerWithOptions(sourceId, request, headers, runtime);
}

/**
 * @summary Creates a package.
 *
 * @param request CreatePackageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePackageResponse
 */
CreatePackageResponse Client::createPackageWithOptions(const string &projectName, const CreatePackageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIsInstall()) {
    query["isInstall"] = request.getIsInstall();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "CreatePackage"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/packages")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePackageResponse>();
}

/**
 * @summary Creates a package.
 *
 * @param request CreatePackageRequest
 * @return CreatePackageResponse
 */
CreatePackageResponse Client::createPackage(const string &projectName, const CreatePackageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createPackageWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Creates a MaxCompute project.
 *
 * @param request CreateProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateProjectResponse
 */
CreateProjectResponse Client::createProjectWithOptions(const CreateProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "CreateProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateProjectResponse>();
}

/**
 * @summary Creates a MaxCompute project.
 *
 * @param request CreateProjectRequest
 * @return CreateProjectResponse
 */
CreateProjectResponse Client::createProject(const CreateProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createProjectWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a quota. When you activate MaxCompute for the first time, you must first create a pay-as-you-go quota. If you create a subscription quota, fees are automatically deducted.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/product/maxcompute/pricing?spm=5176.30275541.J_ZGek9Blx07Hclc3Ddt9dg.2.19502f3dPPfezu&scm=20140722.S_card@@%E4%BA%A7%E5%93%81@@143540.S_new~UND~card.ID_card@@%E4%BA%A7%E5%93%81@@143540-RL_MaxCompute-LOC_2024SPSearchCard-OR_ser-PAR1_213c994b17738148516424527d0d07-V_4-RE_new9-P0_0-P1_0) of MaxCompute.**
 *
 * @param request CreateQuotaRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateQuotaResponse
 */
CreateQuotaResponse Client::createQuotaWithOptions(const CreateQuotaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChargeType()) {
    query["chargeType"] = request.getChargeType();
  }

  if (!!request.hasCommodityCode()) {
    query["commodityCode"] = request.getCommodityCode();
  }

  if (!!request.hasCommodityData()) {
    query["commodityData"] = request.getCommodityData();
  }

  if (!!request.hasPartNickName()) {
    query["partNickName"] = request.getPartNickName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateQuota"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateQuotaResponse>();
}

/**
 * @summary Creates a quota. When you activate MaxCompute for the first time, you must first create a pay-as-you-go quota. If you create a subscription quota, fees are automatically deducted.
 *
 * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/product/maxcompute/pricing?spm=5176.30275541.J_ZGek9Blx07Hclc3Ddt9dg.2.19502f3dPPfezu&scm=20140722.S_card@@%E4%BA%A7%E5%93%81@@143540.S_new~UND~card.ID_card@@%E4%BA%A7%E5%93%81@@143540-RL_MaxCompute-LOC_2024SPSearchCard-OR_ser-PAR1_213c994b17738148516424527d0d07-V_4-RE_new9-P0_0-P1_0) of MaxCompute.**
 *
 * @param request CreateQuotaRequest
 * @return CreateQuotaResponse
 */
CreateQuotaResponse Client::createQuota(const CreateQuotaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createQuotaWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a quota plan.
 *
 * @param request CreateQuotaPlanRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateQuotaPlanResponse
 */
CreateQuotaPlanResponse Client::createQuotaPlanWithOptions(const string &nickname, const CreateQuotaPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "CreateQuotaPlan"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/plans")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateQuotaPlanResponse>();
}

/**
 * @summary Creates a quota plan.
 *
 * @param request CreateQuotaPlanRequest
 * @return CreateQuotaPlanResponse
 */
CreateQuotaPlanResponse Client::createQuotaPlan(const string &nickname, const CreateQuotaPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createQuotaPlanWithOptions(nickname, request, headers, runtime);
}

/**
 * @summary Creates a project-level role in MaxCompute.
 *
 * @param request CreateRoleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRoleResponse
 */
CreateRoleResponse Client::createRoleWithOptions(const string &projectName, const CreateRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "CreateRole"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/roles")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRoleResponse>();
}

/**
 * @summary Creates a project-level role in MaxCompute.
 *
 * @param request CreateRoleRequest
 * @return CreateRoleResponse
 */
CreateRoleResponse Client::createRole(const string &projectName, const CreateRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createRoleWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Deletes a MaxCompute compute quota plan.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteComputeQuotaPlanResponse
 */
DeleteComputeQuotaPlanResponse Client::deleteComputeQuotaPlanWithOptions(const string &nickname, const string &planName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteComputeQuotaPlan"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/computeQuotaPlan/" , Darabonba::Encode::Encoder::percentEncode(planName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteComputeQuotaPlanResponse>();
}

/**
 * @summary Deletes a MaxCompute compute quota plan.
 *
 * @return DeleteComputeQuotaPlanResponse
 */
DeleteComputeQuotaPlanResponse Client::deleteComputeQuotaPlan(const string &nickname, const string &planName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteComputeQuotaPlanWithOptions(nickname, planName, headers, runtime);
}

/**
 * @summary Deletes an MMA data source, including its migration plans and metadata.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMmsDataSourceResponse
 */
DeleteMmsDataSourceResponse Client::deleteMmsDataSourceWithOptions(const string &sourceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMmsDataSource"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMmsDataSourceResponse>();
}

/**
 * @summary Deletes an MMA data source, including its migration plans and metadata.
 *
 * @return DeleteMmsDataSourceResponse
 */
DeleteMmsDataSourceResponse Client::deleteMmsDataSource(const string &sourceId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMmsDataSourceWithOptions(sourceId, headers, runtime);
}

/**
 * @summary Deletes an MMA data migration plan.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMmsJobResponse
 */
DeleteMmsJobResponse Client::deleteMmsJobWithOptions(const string &sourceId, const string &jobId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMmsJob"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/jobs/" , Darabonba::Encode::Encoder::percentEncode(jobId))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMmsJobResponse>();
}

/**
 * @summary Deletes an MMA data migration plan.
 *
 * @return DeleteMmsJobResponse
 */
DeleteMmsJobResponse Client::deleteMmsJob(const string &sourceId, const string &jobId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMmsJobWithOptions(sourceId, jobId, headers, runtime);
}

/**
 * @summary Deletes a scheduled task.
 *
 * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMmsTimerResponse
 */
DeleteMmsTimerResponse Client::deleteMmsTimerWithOptions(const string &sourceId, const string &timerId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMmsTimer"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/timers/" , Darabonba::Encode::Encoder::percentEncode(timerId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMmsTimerResponse>();
}

/**
 * @summary Deletes a scheduled task.
 *
 * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission.
 *
 * @return DeleteMmsTimerResponse
 */
DeleteMmsTimerResponse Client::deleteMmsTimer(const string &sourceId, const string &timerId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMmsTimerWithOptions(sourceId, timerId, headers, runtime);
}

/**
 * @summary Deletes a MaxCompute project. This operation is irreversible. Use caution when calling this API.
 *
 * @param request DeleteProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteProjectResponse
 */
DeleteProjectResponse Client::deleteProjectWithOptions(const string &projectName, const DeleteProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIsLogical()) {
    query["isLogical"] = request.getIsLogical();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteProjectResponse>();
}

/**
 * @summary Deletes a MaxCompute project. This operation is irreversible. Use caution when calling this API.
 *
 * @param request DeleteProjectRequest
 * @return DeleteProjectResponse
 */
DeleteProjectResponse Client::deleteProject(const string &projectName, const DeleteProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteProjectWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Deletes a quota plan.
 *
 * @param request DeleteQuotaPlanRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteQuotaPlanResponse
 */
DeleteQuotaPlanResponse Client::deleteQuotaPlanWithOptions(const string &nickname, const string &planName, const DeleteQuotaPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteQuotaPlan"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/plans/" , Darabonba::Encode::Encoder::percentEncode(planName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteQuotaPlanResponse>();
}

/**
 * @summary Deletes a quota plan.
 *
 * @param request DeleteQuotaPlanRequest
 * @return DeleteQuotaPlanResponse
 */
DeleteQuotaPlanResponse Client::deleteQuotaPlan(const string &nickname, const string &planName, const DeleteQuotaPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteQuotaPlanWithOptions(nickname, planName, request, headers, runtime);
}

/**
 * @summary Deletes a project-level role in MaxCompute.
 *
 * @param request DeleteRoleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteRoleResponse
 */
DeleteRoleResponse Client::deleteRoleWithOptions(const string &projectName, const string &roleName, const DeleteRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteRole"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/roles/" , Darabonba::Encode::Encoder::percentEncode(roleName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteRoleResponse>();
}

/**
 * @summary Deletes a project-level role in MaxCompute.
 *
 * @param request DeleteRoleRequest
 * @return DeleteRoleResponse
 */
DeleteRoleResponse Client::deleteRole(const string &projectName, const string &roleName, const DeleteRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteRoleWithOptions(projectName, roleName, request, headers, runtime);
}

/**
 * @summary Retrieves the active compute quota plan.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetComputeEffectivePlanResponse
 */
GetComputeEffectivePlanResponse Client::getComputeEffectivePlanWithOptions(const string &nickname, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetComputeEffectivePlan"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/computeEffectivePlan/")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetComputeEffectivePlanResponse>();
}

/**
 * @summary Retrieves the active compute quota plan.
 *
 * @return GetComputeEffectivePlanResponse
 */
GetComputeEffectivePlanResponse Client::getComputeEffectivePlan(const string &nickname) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getComputeEffectivePlanWithOptions(nickname, headers, runtime);
}

/**
 * @summary Queries the details of a single compute quota plan.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetComputeQuotaPlanResponse
 */
GetComputeQuotaPlanResponse Client::getComputeQuotaPlanWithOptions(const string &nickname, const string &planName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetComputeQuotaPlan"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/computeQuotaPlan/" , Darabonba::Encode::Encoder::percentEncode(planName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetComputeQuotaPlanResponse>();
}

/**
 * @summary Queries the details of a single compute quota plan.
 *
 * @return GetComputeQuotaPlanResponse
 */
GetComputeQuotaPlanResponse Client::getComputeQuotaPlan(const string &nickname, const string &planName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getComputeQuotaPlanWithOptions(nickname, planName, headers, runtime);
}

/**
 * @summary Displays the time-specific configuration of compute quota.
 *
 * @param request GetComputeQuotaScheduleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetComputeQuotaScheduleResponse
 */
GetComputeQuotaScheduleResponse Client::getComputeQuotaScheduleWithOptions(const string &nickname, const GetComputeQuotaScheduleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDisplayTimezone()) {
    query["displayTimezone"] = request.getDisplayTimezone();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetComputeQuotaSchedule"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/computeQuotaSchedule")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetComputeQuotaScheduleResponse>();
}

/**
 * @summary Displays the time-specific configuration of compute quota.
 *
 * @param request GetComputeQuotaScheduleRequest
 * @return GetComputeQuotaScheduleResponse
 */
GetComputeQuotaScheduleResponse Client::getComputeQuotaSchedule(const string &nickname, const GetComputeQuotaScheduleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getComputeQuotaScheduleWithOptions(nickname, request, headers, runtime);
}

/**
 * @summary Performs a paging query to retrieve the message history of a specified session, including reply content, execution process blocks, and timelines, and optionally refreshes the status of analysis runs.
 *
 * @param request GetConversationMessagesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetConversationMessagesResponse
 */
GetConversationMessagesResponse Client::getConversationMessagesWithOptions(const string &conversationId, const GetConversationMessagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasRefreshRuns()) {
    query["refreshRuns"] = request.getRefreshRuns();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetConversationMessages"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/ai/conversations/" , Darabonba::Encode::Encoder::percentEncode(conversationId) , "/messages")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetConversationMessagesResponse>();
}

/**
 * @summary Performs a paging query to retrieve the message history of a specified session, including reply content, execution process blocks, and timelines, and optionally refreshes the status of analysis runs.
 *
 * @param request GetConversationMessagesRequest
 * @return GetConversationMessagesResponse
 */
GetConversationMessagesResponse Client::getConversationMessages(const string &conversationId, const GetConversationMessagesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getConversationMessagesWithOptions(conversationId, request, headers, runtime);
}

/**
 * @summary Retrieves the basic information of a single job.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetJobInfoResponse
 */
GetJobInfoResponse Client::getJobInfoWithOptions(const string &instanceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetJobInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/jobs/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/info")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetJobInfoResponse>();
}

/**
 * @summary Retrieves the basic information of a single job.
 *
 * @return GetJobInfoResponse
 */
GetJobInfoResponse Client::getJobInfo(const string &instanceId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getJobInfoWithOptions(instanceId, headers, runtime);
}

/**
 * @summary Performs statistics on all jobs that are complete on a specified day and obtains the total resource usage of each job executor on a daily basis.
 *
 * @param tmpReq GetJobResourceUsageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetJobResourceUsageResponse
 */
GetJobResourceUsageResponse Client::getJobResourceUsageWithOptions(const GetJobResourceUsageRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetJobResourceUsageShrinkRequest request = GetJobResourceUsageShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasJobOwnerList()) {
    request.setJobOwnerListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getJobOwnerList(), "jobOwnerList", "simple"));
  }

  if (!!tmpReq.hasQuotaNicknameList()) {
    request.setQuotaNicknameListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getQuotaNicknameList(), "quotaNicknameList", "simple"));
  }

  json query = {};
  if (!!request.hasDate()) {
    query["date"] = request.getDate();
  }

  if (!!request.hasJobOwnerListShrink()) {
    query["jobOwnerList"] = request.getJobOwnerListShrink();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasQuotaNicknameListShrink()) {
    query["quotaNicknameList"] = request.getQuotaNicknameListShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetJobResourceUsage"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/jobs/resourceUsage")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetJobResourceUsageResponse>();
}

/**
 * @summary Performs statistics on all jobs that are complete on a specified day and obtains the total resource usage of each job executor on a daily basis.
 *
 * @param request GetJobResourceUsageRequest
 * @return GetJobResourceUsageResponse
 */
GetJobResourceUsageResponse Client::getJobResourceUsage(const GetJobResourceUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getJobResourceUsageWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the download link for the offline Logview file of an instance in a specified MaxCompute project. The link is valid for 10 minutes from the time of generation.
 *
 * @description Generates an offline Logview file for a specified MaxCompute instance and returns a presigned Object Storage Service (OSS) download URL.
 * ## Procedure
 * 1. Specify the project name by using the project path parameter, and specify the instance ID in the project by using the instance parameter.
 * 2. Set useVpcEndpoint based on the download environment. If this parameter is not specified or is set to false, the default OSS endpoint is used. If it is set to true, the OSS VPC endpoint configured on the server is used. The download client must have network access to the selected endpoint.
 * 3. Obtain the URL from the data field in the success response, and download the file within the validity period of the URL. The URL expires 10 minutes after it is generated. If the URL expires, call this operation again to obtain a new URL.
 * ## File and usage instructions
 * - The downloaded file is named logview_detail_{project}_{instance}.txt, and the file content is offline Logview data in UTF-8 encoded JSON format. The specific data varies based on the instance task type and available information, and is not guaranteed to include execution results.
 * - Each call rebuilds and uploads the offline Logview data. The same file object path is used for the same project and instance, and a subsequent upload overwrites the previous content.
 * - This operation returns a download URL upon success and does not directly return a file stream. A success response identifies the request by using requestId and returns the download URL in data. httpCode, errorCode, and errorMsg are common response fields. These fields are not assigned values when this operation is successfully processed, but they are not guaranteed to be omitted from the response.
 * - If useVpcEndpoint is set to true and the server does not have an OSS VPC endpoint configured, URL generation fails and does not automatically fall back to the default endpoint.
 * - The sample URL in data is masked and is used only to illustrate the format. It cannot be used for actual downloads.
 *
 * @param request GetLogviewDownloadUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLogviewDownloadUrlResponse
 */
GetLogviewDownloadUrlResponse Client::getLogviewDownloadUrlWithOptions(const string &project, const string &instance, const GetLogviewDownloadUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUseVpcEndpoint()) {
    query["useVpcEndpoint"] = request.getUseVpcEndpoint();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLogviewDownloadUrl"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/logview/project/" , Darabonba::Encode::Encoder::percentEncode(project) , "/instance/" , Darabonba::Encode::Encoder::percentEncode(instance) , "/downloadUrl")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLogviewDownloadUrlResponse>();
}

/**
 * @summary Retrieves the download link for the offline Logview file of an instance in a specified MaxCompute project. The link is valid for 10 minutes from the time of generation.
 *
 * @description Generates an offline Logview file for a specified MaxCompute instance and returns a presigned Object Storage Service (OSS) download URL.
 * ## Procedure
 * 1. Specify the project name by using the project path parameter, and specify the instance ID in the project by using the instance parameter.
 * 2. Set useVpcEndpoint based on the download environment. If this parameter is not specified or is set to false, the default OSS endpoint is used. If it is set to true, the OSS VPC endpoint configured on the server is used. The download client must have network access to the selected endpoint.
 * 3. Obtain the URL from the data field in the success response, and download the file within the validity period of the URL. The URL expires 10 minutes after it is generated. If the URL expires, call this operation again to obtain a new URL.
 * ## File and usage instructions
 * - The downloaded file is named logview_detail_{project}_{instance}.txt, and the file content is offline Logview data in UTF-8 encoded JSON format. The specific data varies based on the instance task type and available information, and is not guaranteed to include execution results.
 * - Each call rebuilds and uploads the offline Logview data. The same file object path is used for the same project and instance, and a subsequent upload overwrites the previous content.
 * - This operation returns a download URL upon success and does not directly return a file stream. A success response identifies the request by using requestId and returns the download URL in data. httpCode, errorCode, and errorMsg are common response fields. These fields are not assigned values when this operation is successfully processed, but they are not guaranteed to be omitted from the response.
 * - If useVpcEndpoint is set to true and the server does not have an OSS VPC endpoint configured, URL generation fails and does not automatically fall back to the default endpoint.
 * - The sample URL in data is masked and is used only to illustrate the format. It cannot be used for actual downloads.
 *
 * @param request GetLogviewDownloadUrlRequest
 * @return GetLogviewDownloadUrlResponse
 */
GetLogviewDownloadUrlResponse Client::getLogviewDownloadUrl(const string &project, const string &instance, const GetLogviewDownloadUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getLogviewDownloadUrlWithOptions(project, instance, request, headers, runtime);
}

/**
 * @summary Retrieves a single MMA asynchronous task.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMmsAsyncTaskResponse
 */
GetMmsAsyncTaskResponse Client::getMmsAsyncTaskWithOptions(const string &sourceId, const string &asyncTaskId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMmsAsyncTask"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/asyncTasks/" , Darabonba::Encode::Encoder::percentEncode(asyncTaskId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMmsAsyncTaskResponse>();
}

/**
 * @summary Retrieves a single MMA asynchronous task.
 *
 * @return GetMmsAsyncTaskResponse
 */
GetMmsAsyncTaskResponse Client::getMmsAsyncTask(const string &sourceId, const string &asyncTaskId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMmsAsyncTaskWithOptions(sourceId, asyncTaskId, headers, runtime);
}

/**
 * @summary Retrieves the details of a single MMA data source.
 *
 * @param request GetMmsDataSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMmsDataSourceResponse
 */
GetMmsDataSourceResponse Client::getMmsDataSourceWithOptions(const string &sourceId, const GetMmsDataSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLang()) {
    query["lang"] = request.getLang();
  }

  if (!!request.hasWithConfig()) {
    query["withConfig"] = request.getWithConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMmsDataSource"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMmsDataSourceResponse>();
}

/**
 * @summary Retrieves the details of a single MMA data source.
 *
 * @param request GetMmsDataSourceRequest
 * @return GetMmsDataSourceResponse
 */
GetMmsDataSourceResponse Client::getMmsDataSource(const string &sourceId, const GetMmsDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMmsDataSourceWithOptions(sourceId, request, headers, runtime);
}

/**
 * @summary Retrieves a database in an MMA data source.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMmsDbResponse
 */
GetMmsDbResponse Client::getMmsDbWithOptions(const string &sourceId, const string &dbId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMmsDb"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/dbs/" , Darabonba::Encode::Encoder::percentEncode(dbId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMmsDbResponse>();
}

/**
 * @summary Retrieves a database in an MMA data source.
 *
 * @return GetMmsDbResponse
 */
GetMmsDbResponse Client::getMmsDb(const string &sourceId, const string &dbId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMmsDbWithOptions(sourceId, dbId, headers, runtime);
}

/**
 * @summary Retrieves the details of a single MMA metadata retrieval task.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMmsFetchMetadataJobResponse
 */
GetMmsFetchMetadataJobResponse Client::getMmsFetchMetadataJobWithOptions(const string &sourceId, const string &scanId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMmsFetchMetadataJob"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/scans/" , Darabonba::Encode::Encoder::percentEncode(scanId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMmsFetchMetadataJobResponse>();
}

/**
 * @summary Retrieves the details of a single MMA metadata retrieval task.
 *
 * @return GetMmsFetchMetadataJobResponse
 */
GetMmsFetchMetadataJobResponse Client::getMmsFetchMetadataJob(const string &sourceId, const string &scanId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMmsFetchMetadataJobWithOptions(sourceId, scanId, headers, runtime);
}

/**
 * @summary Retrieves the details of a single MMA migration plan.
 *
 * @description ## Error codes and troubleshooting
 * ### `OBJECT_NOT_EXIST` (HTTP 404)
 * **Cause** The requested migration job is not found under the specified data source, or the job is not visible to the current caller.
 * **Solution** Verify the sourceId, and then call ListMmsJobs to query the visible jobs under the data source. Correct the jobId based on the job ID in the Message and retry.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMmsJobResponse
 */
GetMmsJobResponse Client::getMmsJobWithOptions(const string &sourceId, const string &jobId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMmsJob"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/jobs/" , Darabonba::Encode::Encoder::percentEncode(jobId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMmsJobResponse>();
}

/**
 * @summary Retrieves the details of a single MMA migration plan.
 *
 * @description ## Error codes and troubleshooting
 * ### `OBJECT_NOT_EXIST` (HTTP 404)
 * **Cause** The requested migration job is not found under the specified data source, or the job is not visible to the current caller.
 * **Solution** Verify the sourceId, and then call ListMmsJobs to query the visible jobs under the data source. Correct the jobId based on the job ID in the Message and retry.
 *
 * @return GetMmsJobResponse
 */
GetMmsJobResponse Client::getMmsJob(const string &sourceId, const string &jobId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMmsJobWithOptions(sourceId, jobId, headers, runtime);
}

/**
 * @summary Queries the average bandwidth, per-minute bandwidth details, and effective maximum bandwidth of a specified NetworkLink for the current user within a given time range.
 *
 * @param request GetMmsNetworkBandwidthRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMmsNetworkBandwidthResponse
 */
GetMmsNetworkBandwidthResponse Client::getMmsNetworkBandwidthWithOptions(const GetMmsNetworkBandwidthRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasNetworklink()) {
    query["networklink"] = request.getNetworklink();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMmsNetworkBandwidth"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/observation/networkBandwidth")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMmsNetworkBandwidthResponse>();
}

/**
 * @summary Queries the average bandwidth, per-minute bandwidth details, and effective maximum bandwidth of a specified NetworkLink for the current user within a given time range.
 *
 * @param request GetMmsNetworkBandwidthRequest
 * @return GetMmsNetworkBandwidthResponse
 */
GetMmsNetworkBandwidthResponse Client::getMmsNetworkBandwidth(const GetMmsNetworkBandwidthRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMmsNetworkBandwidthWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a partition in an MMA data source.
 *
 * @description ## Error codes and troubleshooting
 * ### `OBJECT_NOT_EXIST` (HTTP 404)
 * **Cause** The requested partition is not found under the specified data source, or the partition is invisible to the current caller.
 * **Solution** Verify the `sourceId` and `partitionId` values. Call `ListMmsPartitions` under the corresponding table to query visible partitions, and confirm the partition ID before querying.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMmsPartitionResponse
 */
GetMmsPartitionResponse Client::getMmsPartitionWithOptions(const string &sourceId, const string &partitionId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMmsPartition"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/partitions/" , Darabonba::Encode::Encoder::percentEncode(partitionId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMmsPartitionResponse>();
}

/**
 * @summary Retrieves a partition in an MMA data source.
 *
 * @description ## Error codes and troubleshooting
 * ### `OBJECT_NOT_EXIST` (HTTP 404)
 * **Cause** The requested partition is not found under the specified data source, or the partition is invisible to the current caller.
 * **Solution** Verify the `sourceId` and `partitionId` values. Call `ListMmsPartitions` under the corresponding table to query visible partitions, and confirm the partition ID before querying.
 *
 * @return GetMmsPartitionResponse
 */
GetMmsPartitionResponse Client::getMmsPartition(const string &sourceId, const string &partitionId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMmsPartitionWithOptions(sourceId, partitionId, headers, runtime);
}

/**
 * @summary Retrieves a specific table in an MMA data source.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMmsTableResponse
 */
GetMmsTableResponse Client::getMmsTableWithOptions(const string &sourceId, const string &tableId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMmsTable"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/tables/" , Darabonba::Encode::Encoder::percentEncode(tableId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMmsTableResponse>();
}

/**
 * @summary Retrieves a specific table in an MMA data source.
 *
 * @return GetMmsTableResponse
 */
GetMmsTableResponse Client::getMmsTable(const string &sourceId, const string &tableId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMmsTableWithOptions(sourceId, tableId, headers, runtime);
}

/**
 * @summary Retrieves the details of a single migration task.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMmsTaskResponse
 */
GetMmsTaskResponse Client::getMmsTaskWithOptions(const string &sourceId, const string &taskId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMmsTask"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/tasks/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMmsTaskResponse>();
}

/**
 * @summary Retrieves the details of a single migration task.
 *
 * @return GetMmsTaskResponse
 */
GetMmsTaskResponse Client::getMmsTask(const string &sourceId, const string &taskId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMmsTaskWithOptions(sourceId, taskId, headers, runtime);
}

/**
 * @summary Queries the configuration and status of a specified data migration scheduled task.
 *
 * @description Before calling this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)
 * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission Service.
 * ## Error codes and troubleshooting.
 * ### `OBJECT_NOT_EXIST` (HTTP 404)
 * **Cause** The specified data source or scheduled task cannot be found in the current call scope.
 * **Solution** First, check Message to determine whether the missing item is a data source or a scheduled task. Use ListMmsDataSources to verify sourceId, and then use ListMmsTimers to verify timerId under the data source.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMmsTimerResponse
 */
GetMmsTimerResponse Client::getMmsTimerWithOptions(const string &sourceId, const string &timerId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMmsTimer"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/timers/" , Darabonba::Encode::Encoder::percentEncode(timerId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMmsTimerResponse>();
}

/**
 * @summary Queries the configuration and status of a specified data migration scheduled task.
 *
 * @description Before calling this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)
 * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission Service.
 * ## Error codes and troubleshooting.
 * ### `OBJECT_NOT_EXIST` (HTTP 404)
 * **Cause** The specified data source or scheduled task cannot be found in the current call scope.
 * **Solution** First, check Message to determine whether the missing item is a data source or a scheduled task. Use ListMmsDataSources to verify sourceId, and then use ListMmsTimers to verify timerId under the data source.
 *
 * @return GetMmsTimerResponse
 */
GetMmsTimerResponse Client::getMmsTimer(const string &sourceId, const string &timerId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMmsTimerWithOptions(sourceId, timerId, headers, runtime);
}

/**
 * @summary Obtains the information about a package.
 *
 * @param request GetPackageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPackageResponse
 */
GetPackageResponse Client::getPackageWithOptions(const string &projectName, const string &packageName, const GetPackageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSourceProject()) {
    query["sourceProject"] = request.getSourceProject();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPackage"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/packages/" , Darabonba::Encode::Encoder::percentEncode(packageName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPackageResponse>();
}

/**
 * @summary Obtains the information about a package.
 *
 * @param request GetPackageRequest
 * @return GetPackageResponse
 */
GetPackageResponse Client::getPackage(const string &projectName, const string &packageName, const GetPackageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPackageWithOptions(projectName, packageName, request, headers, runtime);
}

/**
 * @summary Queries the migration partitions, data volume, and node progress for each data source of the current user in the current region by using paging.
 *
 * @param request GetProgressRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetProgressResponse
 */
GetProgressResponse Client::getProgressWithOptions(const GetProgressRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNum()) {
    query["pageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetProgress"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/observation/progress")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetProgressResponse>();
}

/**
 * @summary Queries the migration partitions, data volume, and node progress for each data source of the current user in the current region by using paging.
 *
 * @param request GetProgressRequest
 * @return GetProgressResponse
 */
GetProgressResponse Client::getProgress(const GetProgressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getProgressWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the basic information of a MaxCompute project.
 *
 * @param request GetProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetProjectResponse
 */
GetProjectResponse Client::getProjectWithOptions(const string &projectName, const GetProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasVerbose()) {
    query["verbose"] = request.getVerbose();
  }

  if (!!request.hasWithQuotaProductType()) {
    query["withQuotaProductType"] = request.getWithQuotaProductType();
  }

  if (!!request.hasWithStorageTierInfo()) {
    query["withStorageTierInfo"] = request.getWithStorageTierInfo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetProjectResponse>();
}

/**
 * @summary Queries the basic information of a MaxCompute project.
 *
 * @param request GetProjectRequest
 * @return GetProjectResponse
 */
GetProjectResponse Client::getProject(const string &projectName, const GetProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getProjectWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Queries the information of a specified first-level quota group. Note: This API operation will be retired on July 31, 2024. The QueryQuota API operation will be provided as a replacement, with identical request parameters, response elements, and features.
 *
 * @param request GetQuotaRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetQuotaResponse
 */
GetQuotaResponse Client::getQuotaWithOptions(const string &nickname, const GetQuotaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAkProven()) {
    query["AkProven"] = request.getAkProven();
  }

  if (!!request.hasMock()) {
    query["mock"] = request.getMock();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetQuota"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetQuotaResponse>();
}

/**
 * @summary Queries the information of a specified first-level quota group. Note: This API operation will be retired on July 31, 2024. The QueryQuota API operation will be provided as a replacement, with identical request parameters, response elements, and features.
 *
 * @param request GetQuotaRequest
 * @return GetQuotaResponse
 */
GetQuotaResponse Client::getQuota(const string &nickname, const GetQuotaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getQuotaWithOptions(nickname, request, headers, runtime);
}

/**
 * @summary Retrieves quota plan information.
 *
 * @param request GetQuotaPlanRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetQuotaPlanResponse
 */
GetQuotaPlanResponse Client::getQuotaPlanWithOptions(const string &nickname, const string &planName, const GetQuotaPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetQuotaPlan"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/plans/" , Darabonba::Encode::Encoder::percentEncode(planName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetQuotaPlanResponse>();
}

/**
 * @summary Retrieves quota plan information.
 *
 * @param request GetQuotaPlanRequest
 * @return GetQuotaPlanResponse
 */
GetQuotaPlanResponse Client::getQuotaPlan(const string &nickname, const string &planName, const GetQuotaPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getQuotaPlanWithOptions(nickname, planName, request, headers, runtime);
}

/**
 * @summary Obtains the scheduling plan for a quota plan.
 *
 * @param request GetQuotaScheduleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetQuotaScheduleResponse
 */
GetQuotaScheduleResponse Client::getQuotaScheduleWithOptions(const string &nickname, const GetQuotaScheduleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDisplayTimezone()) {
    query["displayTimezone"] = request.getDisplayTimezone();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetQuotaSchedule"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/schedule")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetQuotaScheduleResponse>();
}

/**
 * @summary Obtains the scheduling plan for a quota plan.
 *
 * @param request GetQuotaScheduleRequest
 * @return GetQuotaScheduleResponse
 */
GetQuotaScheduleResponse Client::getQuotaSchedule(const string &nickname, const GetQuotaScheduleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getQuotaScheduleWithOptions(nickname, request, headers, runtime);
}

/**
 * @summary Queries quota resource consumption information.
 *
 * @param tmpReq GetQuotaUsageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetQuotaUsageResponse
 */
GetQuotaUsageResponse Client::getQuotaUsageWithOptions(const string &nickname, const GetQuotaUsageRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetQuotaUsageShrinkRequest request = GetQuotaUsageShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasPlotTypes()) {
    request.setPlotTypesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPlotTypes(), "plotTypes", "simple"));
  }

  if (!!tmpReq.hasYAxisTypes()) {
    request.setYAxisTypesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getYAxisTypes(), "yAxisTypes", "simple"));
  }

  json query = {};
  if (!!request.hasAggMethod()) {
    query["aggMethod"] = request.getAggMethod();
  }

  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasPlotTypesShrink()) {
    query["plotTypes"] = request.getPlotTypesShrink();
  }

  if (!!request.hasProductId()) {
    query["productId"] = request.getProductId();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasSubQuotaNickname()) {
    query["subQuotaNickname"] = request.getSubQuotaNickname();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  if (!!request.hasYAxisTypesShrink()) {
    query["yAxisTypes"] = request.getYAxisTypesShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetQuotaUsage"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/usage")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetQuotaUsageResponse>();
}

/**
 * @summary Queries quota resource consumption information.
 *
 * @param request GetQuotaUsageRequest
 * @return GetQuotaUsageResponse
 */
GetQuotaUsageResponse Client::getQuotaUsage(const string &nickname, const GetQuotaUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getQuotaUsageWithOptions(nickname, request, headers, runtime);
}

/**
 * @summary Obtains the ACL-based permissions that is granted to a project-level role.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRoleAclResponse
 */
GetRoleAclResponse Client::getRoleAclWithOptions(const string &projectName, const string &roleName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRoleAcl"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/roles/" , Darabonba::Encode::Encoder::percentEncode(roleName) , "/roleAcl")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRoleAclResponse>();
}

/**
 * @summary Obtains the ACL-based permissions that is granted to a project-level role.
 *
 * @return GetRoleAclResponse
 */
GetRoleAclResponse Client::getRoleAcl(const string &projectName, const string &roleName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getRoleAclWithOptions(projectName, roleName, headers, runtime);
}

/**
 * @summary Obtains ACL-based permissions on an object that are granted to a project-level role.
 *
 * @param request GetRoleAclOnObjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRoleAclOnObjectResponse
 */
GetRoleAclOnObjectResponse Client::getRoleAclOnObjectWithOptions(const string &projectName, const string &roleName, const GetRoleAclOnObjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasObjectName()) {
    query["objectName"] = request.getObjectName();
  }

  if (!!request.hasObjectType()) {
    query["objectType"] = request.getObjectType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRoleAclOnObject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/roles/" , Darabonba::Encode::Encoder::percentEncode(roleName) , "/acl")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRoleAclOnObjectResponse>();
}

/**
 * @summary Obtains ACL-based permissions on an object that are granted to a project-level role.
 *
 * @param request GetRoleAclOnObjectRequest
 * @return GetRoleAclOnObjectResponse
 */
GetRoleAclOnObjectResponse Client::getRoleAclOnObject(const string &projectName, const string &roleName, const GetRoleAclOnObjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getRoleAclOnObjectWithOptions(projectName, roleName, request, headers, runtime);
}

/**
 * @summary Retrieves the policy authorization content of a project-level role.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRolePolicyResponse
 */
GetRolePolicyResponse Client::getRolePolicyWithOptions(const string &projectName, const string &roleName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRolePolicy"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/roles/" , Darabonba::Encode::Encoder::percentEncode(roleName) , "/policy")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRolePolicyResponse>();
}

/**
 * @summary Retrieves the policy authorization content of a project-level role.
 *
 * @return GetRolePolicyResponse
 */
GetRolePolicyResponse Client::getRolePolicy(const string &projectName, const string &roleName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getRolePolicyWithOptions(projectName, roleName, headers, runtime);
}

/**
 * @summary Obtains the running state data of jobs that are in the running state in a specified period of time.
 *
 * @param tmpReq GetRunningJobsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRunningJobsResponse
 */
GetRunningJobsResponse Client::getRunningJobsWithOptions(const GetRunningJobsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetRunningJobsShrinkRequest request = GetRunningJobsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasJobOwnerList()) {
    request.setJobOwnerListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getJobOwnerList(), "jobOwnerList", "simple"));
  }

  if (!!tmpReq.hasQuotaNicknameList()) {
    request.setQuotaNicknameListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getQuotaNicknameList(), "quotaNicknameList", "simple"));
  }

  json query = {};
  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasJobOwnerListShrink()) {
    query["jobOwnerList"] = request.getJobOwnerListShrink();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasQuotaNicknameListShrink()) {
    query["quotaNicknameList"] = request.getQuotaNicknameListShrink();
  }

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRunningJobs"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/jobs/runningJobs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRunningJobsResponse>();
}

/**
 * @summary Obtains the running state data of jobs that are in the running state in a specified period of time.
 *
 * @param request GetRunningJobsRequest
 * @return GetRunningJobsResponse
 */
GetRunningJobsResponse Client::getRunningJobs(const GetRunningJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getRunningJobsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the statistics on the data volume of completed migration tasks for each data source in the current region by day or hour.
 *
 * @param request GetSpeedRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSpeedResponse
 */
GetSpeedResponse Client::getSpeedWithOptions(const GetSpeedRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEnd()) {
    query["end"] = request.getEnd();
  }

  if (!!request.hasInterval()) {
    query["interval"] = request.getInterval();
  }

  if (!!request.hasStart()) {
    query["start"] = request.getStart();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSpeed"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/observation/speed")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSpeedResponse>();
}

/**
 * @summary Queries the statistics on the data volume of completed migration tasks for each data source in the current region by day or hour.
 *
 * @param request GetSpeedRequest
 * @return GetSpeedResponse
 */
GetSpeedResponse Client::getSpeed(const GetSpeedRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSpeedWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the total storage information.
 *
 * @param request GetStorageAmountSummaryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetStorageAmountSummaryResponse
 */
GetStorageAmountSummaryResponse Client::getStorageAmountSummaryWithOptions(const GetStorageAmountSummaryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDate()) {
    query["date"] = request.getDate();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetStorageAmountSummary"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/analysis/storage/amount")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetStorageAmountSummaryResponse>();
}

/**
 * @summary Retrieves the total storage information.
 *
 * @param request GetStorageAmountSummaryRequest
 * @return GetStorageAmountSummaryResponse
 */
GetStorageAmountSummaryResponse Client::getStorageAmountSummary(const GetStorageAmountSummaryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getStorageAmountSummaryWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves storage usage information.
 *
 * @param request GetStorageSizeSummaryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetStorageSizeSummaryResponse
 */
GetStorageSizeSummaryResponse Client::getStorageSizeSummaryWithOptions(const GetStorageSizeSummaryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDate()) {
    query["date"] = request.getDate();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetStorageSizeSummary"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/analysis/storage/size")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetStorageSizeSummaryResponse>();
}

/**
 * @summary Retrieves storage usage information.
 *
 * @param request GetStorageSizeSummaryRequest
 * @return GetStorageSizeSummaryResponse
 */
GetStorageSizeSummaryResponse Client::getStorageSizeSummary(const GetStorageSizeSummaryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getStorageSizeSummaryWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the year-over-year changes in storage trends.
 *
 * @param tmpReq GetStorageSummaryComparedRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetStorageSummaryComparedResponse
 */
GetStorageSummaryComparedResponse Client::getStorageSummaryComparedWithOptions(const string &type, const GetStorageSummaryComparedRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetStorageSummaryComparedShrinkRequest request = GetStorageSummaryComparedShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasProjects()) {
    request.setProjectsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getProjects(), "projects", "simple"));
  }

  json query = {};
  if (!!request.hasBeginDate()) {
    query["beginDate"] = request.getBeginDate();
  }

  if (!!request.hasEndDate()) {
    query["endDate"] = request.getEndDate();
  }

  if (!!request.hasProjectsShrink()) {
    query["projects"] = request.getProjectsShrink();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetStorageSummaryCompared"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/analysis/storage/" , Darabonba::Encode::Encoder::percentEncode(type) , "/compared")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetStorageSummaryComparedResponse>();
}

/**
 * @summary Retrieves the year-over-year changes in storage trends.
 *
 * @param request GetStorageSummaryComparedRequest
 * @return GetStorageSummaryComparedResponse
 */
GetStorageSummaryComparedResponse Client::getStorageSummaryCompared(const string &type, const GetStorageSummaryComparedRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getStorageSummaryComparedWithOptions(type, request, headers, runtime);
}

/**
 * @summary Retrieves information about MaxCompute internal tables, views, external tables, clustered tables, or transactional tables.
 *
 * @param request GetTableInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTableInfoResponse
 */
GetTableInfoResponse Client::getTableInfoWithOptions(const string &projectName, const string &tableName, const GetTableInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSchemaName()) {
    query["schemaName"] = request.getSchemaName();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTableInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/tables/" , Darabonba::Encode::Encoder::percentEncode(tableName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTableInfoResponse>();
}

/**
 * @summary Retrieves information about MaxCompute internal tables, views, external tables, clustered tables, or transactional tables.
 *
 * @param request GetTableInfoRequest
 * @return GetTableInfoResponse
 */
GetTableInfoResponse Client::getTableInfo(const string &projectName, const string &tableName, const GetTableInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getTableInfoWithOptions(projectName, tableName, request, headers, runtime);
}

/**
 * @summary Obtains the trusted projects of the current project.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTrustedProjectsResponse
 */
GetTrustedProjectsResponse Client::getTrustedProjectsWithOptions(const string &projectName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTrustedProjects"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/trustedProjects")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTrustedProjectsResponse>();
}

/**
 * @summary Obtains the trusted projects of the current project.
 *
 * @return GetTrustedProjectsResponse
 */
GetTrustedProjectsResponse Client::getTrustedProjects(const string &projectName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getTrustedProjectsWithOptions(projectName, headers, runtime);
}

/**
 * @summary Stops multiple specified MaxCompute job instances in batches. Each item requires both the instance ID and the project name. Multiple instances in a single request are processed independently. If one item fails, other instances may have already been stopped.
 *
 * @description ## Error codes and troubleshooting
 * ### `ILLEGAL_ARGUMENT` (HTTP 400)
 * **Cause**: The `instanceId` in the request did not pass the MaxQA job validation.
 * **Solution**: If you receive `invalid MaxQA job`, use `ListJobInfos` to verify the `instanceId` and job status. Confirm that the job to be stopped is the target job and is still running before you retry.
 *
 * @param request KillJobsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return KillJobsResponse
 */
KillJobsResponse Client::killJobsWithOptions(const KillJobsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "KillJobs"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/jobs/kill")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<KillJobsResponse>();
}

/**
 * @summary Stops multiple specified MaxCompute job instances in batches. Each item requires both the instance ID and the project name. Multiple instances in a single request are processed independently. If one item fails, other instances may have already been stopped.
 *
 * @description ## Error codes and troubleshooting
 * ### `ILLEGAL_ARGUMENT` (HTTP 400)
 * **Cause**: The `instanceId` in the request did not pass the MaxQA job validation.
 * **Solution**: If you receive `invalid MaxQA job`, use `ListJobInfos` to verify the `instanceId` and job status. Confirm that the job to be stopped is the target job and is still running before you retry.
 *
 * @param request KillJobsRequest
 * @return KillJobsResponse
 */
KillJobsResponse Client::killJobs(const KillJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return killJobsWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paging query on the list of analysis artifacts for the current account. You can filter the results by session and artifact type.
 *
 * @param request ListArtifactsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListArtifactsResponse
 */
ListArtifactsResponse Client::listArtifactsWithOptions(const ListArtifactsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasArchived()) {
    query["archived"] = request.getArchived();
  }

  if (!!request.hasConversationId()) {
    query["conversationId"] = request.getConversationId();
  }

  if (!!request.hasManagedOnly()) {
    query["managedOnly"] = request.getManagedOnly();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasSearch()) {
    query["search"] = request.getSearch();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListArtifacts"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/ai/artifacts")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListArtifactsResponse>();
}

/**
 * @summary Performs a paging query on the list of analysis artifacts for the current account. You can filter the results by session and artifact type.
 *
 * @param request ListArtifactsRequest
 * @return ListArtifactsResponse
 */
ListArtifactsResponse Client::listArtifacts(const ListArtifactsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listArtifactsWithOptions(request, headers, runtime);
}

/**
 * @summary Lists job compute usage at the instance level.
 *
 * @param request ListComputeMetricsByInstanceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListComputeMetricsByInstanceResponse
 */
ListComputeMetricsByInstanceResponse Client::listComputeMetricsByInstanceWithOptions(const ListComputeMetricsByInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndDate()) {
    body["endDate"] = request.getEndDate();
  }

  if (!!request.hasInstanceId()) {
    body["instanceId"] = request.getInstanceId();
  }

  if (!!request.hasJobOwner()) {
    body["jobOwner"] = request.getJobOwner();
  }

  if (!!request.hasPageNumber()) {
    body["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["pageSize"] = request.getPageSize();
  }

  if (!!request.hasProjectNames()) {
    body["projectNames"] = request.getProjectNames();
  }

  if (!!request.hasSignature()) {
    body["signature"] = request.getSignature();
  }

  if (!!request.hasSpecCodes()) {
    body["specCodes"] = request.getSpecCodes();
  }

  if (!!request.hasStartDate()) {
    body["startDate"] = request.getStartDate();
  }

  if (!!request.hasTypes()) {
    body["types"] = request.getTypes();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListComputeMetricsByInstance"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/computeMetrics/listByInstance")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListComputeMetricsByInstanceResponse>();
}

/**
 * @summary Lists job compute usage at the instance level.
 *
 * @param request ListComputeMetricsByInstanceRequest
 * @return ListComputeMetricsByInstanceResponse
 */
ListComputeMetricsByInstanceResponse Client::listComputeMetricsByInstance(const ListComputeMetricsByInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listComputeMetricsByInstanceWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the details of job compute usage by signature.
 *
 * @description Queries the details of jobs by signature.
 *
 * @param request ListComputeMetricsBySignatureRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListComputeMetricsBySignatureResponse
 */
ListComputeMetricsBySignatureResponse Client::listComputeMetricsBySignatureWithOptions(const ListComputeMetricsBySignatureRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndDate()) {
    body["endDate"] = request.getEndDate();
  }

  if (!!request.hasInstanceId()) {
    body["instanceId"] = request.getInstanceId();
  }

  if (!!request.hasJobOwner()) {
    body["jobOwner"] = request.getJobOwner();
  }

  if (!!request.hasPageNumber()) {
    body["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["pageSize"] = request.getPageSize();
  }

  if (!!request.hasProjectNames()) {
    body["projectNames"] = request.getProjectNames();
  }

  if (!!request.hasSignature()) {
    body["signature"] = request.getSignature();
  }

  if (!!request.hasStartDate()) {
    body["startDate"] = request.getStartDate();
  }

  if (!!request.hasTypes()) {
    body["types"] = request.getTypes();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListComputeMetricsBySignature"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/computeMetrics/listBySignature")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListComputeMetricsBySignatureResponse>();
}

/**
 * @summary Queries the details of job compute usage by signature.
 *
 * @description Queries the details of jobs by signature.
 *
 * @param request ListComputeMetricsBySignatureRequest
 * @return ListComputeMetricsBySignatureResponse
 */
ListComputeMetricsBySignatureResponse Client::listComputeMetricsBySignature(const ListComputeMetricsBySignatureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listComputeMetricsBySignatureWithOptions(request, headers, runtime);
}

/**
 * @summary Lists compute quota plans.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListComputeQuotaPlanResponse
 */
ListComputeQuotaPlanResponse Client::listComputeQuotaPlanWithOptions(const string &nickname, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListComputeQuotaPlan"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/computeQuotaPlan")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListComputeQuotaPlanResponse>();
}

/**
 * @summary Lists compute quota plans.
 *
 * @return ListComputeQuotaPlanResponse
 */
ListComputeQuotaPlanResponse Client::listComputeQuotaPlan(const string &nickname) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listComputeQuotaPlanWithOptions(nickname, headers, runtime);
}

/**
 * @summary Performs a paging query on the agent session list for the current account. You can filter the results by status, agent type, keyword, and session ID.
 *
 * @param request ListConversationsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConversationsResponse
 */
ListConversationsResponse Client::listConversationsWithOptions(const ListConversationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentType()) {
    query["agentType"] = request.getAgentType();
  }

  if (!!request.hasConversationId()) {
    query["conversationId"] = request.getConversationId();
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

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListConversations"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/ai/conversations")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConversationsResponse>();
}

/**
 * @summary Performs a paging query on the agent session list for the current account. You can filter the results by status, agent type, keyword, and session ID.
 *
 * @param request ListConversationsRequest
 * @return ListConversationsResponse
 */
ListConversationsResponse Client::listConversations(const ListConversationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listConversationsWithOptions(request, headers, runtime);
}

/**
 * @summary Obtains functions in a MaxCompute project.
 *
 * @param request ListFunctionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListFunctionsResponse
 */
ListFunctionsResponse Client::listFunctionsWithOptions(const string &projectName, const ListFunctionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMarker()) {
    query["marker"] = request.getMarker();
  }

  if (!!request.hasMaxItem()) {
    query["maxItem"] = request.getMaxItem();
  }

  if (!!request.hasPrefix()) {
    query["prefix"] = request.getPrefix();
  }

  if (!!request.hasSchemaName()) {
    query["schemaName"] = request.getSchemaName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListFunctions"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/functions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListFunctionsResponse>();
}

/**
 * @summary Obtains functions in a MaxCompute project.
 *
 * @param request ListFunctionsRequest
 * @return ListFunctionsResponse
 */
ListFunctionsResponse Client::listFunctions(const string &projectName, const ListFunctionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listFunctionsWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Retrieves the list of instances that require cost analysis for a specific time period.
 *
 * @description Retrieves the projects that require cost analysis.
 *
 * @param request ListInstancesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListInstancesResponse
 */
ListInstancesResponse Client::listInstancesWithOptions(const ListInstancesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "ListInstances"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/bills/instances")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListInstancesResponse>();
}

/**
 * @summary Retrieves the list of instances that require cost analysis for a specific time period.
 *
 * @description Retrieves the projects that require cost analysis.
 *
 * @param request ListInstancesRequest
 * @return ListInstancesResponse
 */
ListInstancesResponse Client::listInstances(const ListInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listInstancesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of jobs.
 *
 * @param request ListJobInfosRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListJobInfosResponse
 */
ListJobInfosResponse Client::listJobInfosWithOptions(const ListJobInfosRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAscOrder()) {
    query["ascOrder"] = request.getAscOrder();
  }

  if (!!request.hasOrderColumn()) {
    query["orderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  json body = {};
  if (!!request.hasExtNodeIdList()) {
    body["extNodeIdList"] = request.getExtNodeIdList();
  }

  if (!!request.hasExtNodeNameList()) {
    body["extNodeNameList"] = request.getExtNodeNameList();
  }

  if (!!request.hasFrom()) {
    body["from"] = request.getFrom();
  }

  if (!!request.hasInstanceIdList()) {
    body["instanceIdList"] = request.getInstanceIdList();
  }

  if (!!request.hasJobOwnerList()) {
    body["jobOwnerList"] = request.getJobOwnerList();
  }

  if (!!request.hasPriorityList()) {
    body["priorityList"] = request.getPriorityList();
  }

  if (!!request.hasProjectList()) {
    body["projectList"] = request.getProjectList();
  }

  if (!!request.hasQuotaNickname()) {
    body["quotaNickname"] = request.getQuotaNickname();
  }

  if (!!request.hasSceneTagList()) {
    body["sceneTagList"] = request.getSceneTagList();
  }

  if (!!request.hasSignatureList()) {
    body["signatureList"] = request.getSignatureList();
  }

  if (!!request.hasSortByList()) {
    body["sortByList"] = request.getSortByList();
  }

  if (!!request.hasSortOrderList()) {
    body["sortOrderList"] = request.getSortOrderList();
  }

  if (!!request.hasStatusList()) {
    body["statusList"] = request.getStatusList();
  }

  if (!!request.hasTaskNameList()) {
    body["taskNameList"] = request.getTaskNameList();
  }

  if (!!request.hasTo()) {
    body["to"] = request.getTo();
  }

  if (!!request.hasTypeList()) {
    body["typeList"] = request.getTypeList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListJobInfos"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/jobs")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListJobInfosResponse>();
}

/**
 * @summary Queries a list of jobs.
 *
 * @param request ListJobInfosRequest
 * @return ListJobInfosResponse
 */
ListJobInfosResponse Client::listJobInfos(const ListJobInfosRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listJobInfosWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the performance metrics of completed jobs.
 *
 * @param request ListJobMetricRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListJobMetricResponse
 */
ListJobMetricResponse Client::listJobMetricWithOptions(const ListJobMetricRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  json body = {};
  if (!!request.hasGroup()) {
    body["group"] = request.getGroup();
  }

  if (!!request.hasMetric()) {
    body["metric"] = request.getMetric();
  }

  if (!!request.hasPeriod()) {
    body["period"] = request.getPeriod();
  }

  if (!!request.hasProject()) {
    body["project"] = request.getProject();
  }

  if (!!request.hasQuota()) {
    body["quota"] = request.getQuota();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListJobMetric"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/jobs/metric")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListJobMetricResponse>();
}

/**
 * @summary Retrieves the performance metrics of completed jobs.
 *
 * @param request ListJobMetricRequest
 * @return ListJobMetricResponse
 */
ListJobMetricResponse Client::listJobMetric(const ListJobMetricRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listJobMetricWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves job snapshot data at a specific point in time.
 *
 * @param request ListJobSnapshotInfosRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListJobSnapshotInfosResponse
 */
ListJobSnapshotInfosResponse Client::listJobSnapshotInfosWithOptions(const ListJobSnapshotInfosRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAscOrder()) {
    query["ascOrder"] = request.getAscOrder();
  }

  if (!!request.hasOrderColumn()) {
    query["orderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  json body = {};
  if (!!request.hasExtNodeIdList()) {
    body["extNodeIdList"] = request.getExtNodeIdList();
  }

  if (!!request.hasFrom()) {
    body["from"] = request.getFrom();
  }

  if (!!request.hasInstanceIdList()) {
    body["instanceIdList"] = request.getInstanceIdList();
  }

  if (!!request.hasJobOwnerList()) {
    body["jobOwnerList"] = request.getJobOwnerList();
  }

  if (!!request.hasPriorityList()) {
    body["priorityList"] = request.getPriorityList();
  }

  if (!!request.hasProjectList()) {
    body["projectList"] = request.getProjectList();
  }

  if (!!request.hasQuotaNickname()) {
    body["quotaNickname"] = request.getQuotaNickname();
  }

  if (!!request.hasSignatureList()) {
    body["signatureList"] = request.getSignatureList();
  }

  if (!!request.hasSortByList()) {
    body["sortByList"] = request.getSortByList();
  }

  if (!!request.hasSortOrderList()) {
    body["sortOrderList"] = request.getSortOrderList();
  }

  if (!!request.hasStatusList()) {
    body["statusList"] = request.getStatusList();
  }

  if (!!request.hasTo()) {
    body["to"] = request.getTo();
  }

  if (!!request.hasTypeList()) {
    body["typeList"] = request.getTypeList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListJobSnapshotInfos"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/jobs/snapshot")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListJobSnapshotInfosResponse>();
}

/**
 * @summary Retrieves job snapshot data at a specific point in time.
 *
 * @param request ListJobSnapshotInfosRequest
 * @return ListJobSnapshotInfosResponse
 */
ListJobSnapshotInfosResponse Client::listJobSnapshotInfos(const ListJobSnapshotInfosRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listJobSnapshotInfosWithOptions(request, headers, runtime);
}

/**
 * @summary Lists the configuration items for a specified data source type.
 *
 * @description Before calling this API operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of MaxCompute elastic reserved CUs.
 *
 * @param request ListMmsDataSourceConfigItemsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMmsDataSourceConfigItemsResponse
 */
ListMmsDataSourceConfigItemsResponse Client::listMmsDataSourceConfigItemsWithOptions(const ListMmsDataSourceConfigItemsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLang()) {
    query["lang"] = request.getLang();
  }

  if (!!request.hasSourceType()) {
    query["sourceType"] = request.getSourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMmsDataSourceConfigItems"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/configItems")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMmsDataSourceConfigItemsResponse>();
}

/**
 * @summary Lists the configuration items for a specified data source type.
 *
 * @description Before calling this API operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of MaxCompute elastic reserved CUs.
 *
 * @param request ListMmsDataSourceConfigItemsRequest
 * @return ListMmsDataSourceConfigItemsResponse
 */
ListMmsDataSourceConfigItemsResponse Client::listMmsDataSourceConfigItems(const ListMmsDataSourceConfigItemsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMmsDataSourceConfigItemsWithOptions(request, headers, runtime);
}

/**
 * @summary Lists MMA data sources.
 *
 * @param request ListMmsDataSourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMmsDataSourcesResponse
 */
ListMmsDataSourcesResponse Client::listMmsDataSourcesWithOptions(const ListMmsDataSourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageNum()) {
    query["pageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMmsDataSources"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMmsDataSourcesResponse>();
}

/**
 * @summary Lists MMA data sources.
 *
 * @param request ListMmsDataSourcesRequest
 * @return ListMmsDataSourcesResponse
 */
ListMmsDataSourcesResponse Client::listMmsDataSources(const ListMmsDataSourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMmsDataSourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Lists the databases in an MMA data source.
 *
 * @param tmpReq ListMmsDbsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMmsDbsResponse
 */
ListMmsDbsResponse Client::listMmsDbsWithOptions(const string &sourceId, const ListMmsDbsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListMmsDbsShrinkRequest request = ListMmsDbsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSorter()) {
    request.setSorterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSorter(), "sorter", "json"));
  }

  json query = {};
  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageNum()) {
    query["pageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSorterShrink()) {
    query["sorter"] = request.getSorterShrink();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMmsDbs"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/dbs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMmsDbsResponse>();
}

/**
 * @summary Lists the databases in an MMA data source.
 *
 * @param request ListMmsDbsRequest
 * @return ListMmsDbsResponse
 */
ListMmsDbsResponse Client::listMmsDbs(const string &sourceId, const ListMmsDbsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMmsDbsWithOptions(sourceId, request, headers, runtime);
}

/**
 * @summary Queries the list of migration jobs.
 *
 * @param request ListMmsJobsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMmsJobsResponse
 */
ListMmsJobsResponse Client::listMmsJobsWithOptions(const string &sourceId, const ListMmsJobsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDstDbName()) {
    query["dstDbName"] = request.getDstDbName();
  }

  if (!!request.hasDstTableName()) {
    query["dstTableName"] = request.getDstTableName();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageNum()) {
    query["pageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSrcDbName()) {
    query["srcDbName"] = request.getSrcDbName();
  }

  if (!!request.hasSrcTableName()) {
    query["srcTableName"] = request.getSrcTableName();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasStopped()) {
    query["stopped"] = request.getStopped();
  }

  if (!!request.hasTimerId()) {
    query["timerId"] = request.getTimerId();
  }

  if (!!request.hasSorter()) {
    query["sorter"] = request.getSorter();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMmsJobs"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/jobs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMmsJobsResponse>();
}

/**
 * @summary Queries the list of migration jobs.
 *
 * @param request ListMmsJobsRequest
 * @return ListMmsJobsResponse
 */
ListMmsJobsResponse Client::listMmsJobs(const string &sourceId, const ListMmsJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMmsJobsWithOptions(sourceId, request, headers, runtime);
}

/**
 * @summary Lists the partitions in an MMA data source.
 *
 * @param tmpReq ListMmsPartitionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMmsPartitionsResponse
 */
ListMmsPartitionsResponse Client::listMmsPartitionsWithOptions(const string &sourceId, const ListMmsPartitionsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListMmsPartitionsShrinkRequest request = ListMmsPartitionsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasStatus()) {
    request.setStatusShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStatus(), "status", "json"));
  }

  json query = {};
  if (!!request.hasDbId()) {
    query["dbId"] = request.getDbId();
  }

  if (!!request.hasDbName()) {
    query["dbName"] = request.getDbName();
  }

  if (!!request.hasLastDdlTimeEnd()) {
    query["lastDdlTimeEnd"] = request.getLastDdlTimeEnd();
  }

  if (!!request.hasLastDdlTimeStart()) {
    query["lastDdlTimeStart"] = request.getLastDdlTimeStart();
  }

  if (!!request.hasPageNum()) {
    query["pageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasStatusShrink()) {
    query["status"] = request.getStatusShrink();
  }

  if (!!request.hasTableId()) {
    query["tableId"] = request.getTableId();
  }

  if (!!request.hasTableName()) {
    query["tableName"] = request.getTableName();
  }

  if (!!request.hasUpdated()) {
    query["updated"] = request.getUpdated();
  }

  if (!!request.hasValue()) {
    query["value"] = request.getValue();
  }

  if (!!request.hasSorter()) {
    query["sorter"] = request.getSorter();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMmsPartitions"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/partitions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMmsPartitionsResponse>();
}

/**
 * @summary Lists the partitions in an MMA data source.
 *
 * @param request ListMmsPartitionsRequest
 * @return ListMmsPartitionsResponse
 */
ListMmsPartitionsResponse Client::listMmsPartitions(const string &sourceId, const ListMmsPartitionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMmsPartitionsWithOptions(sourceId, request, headers, runtime);
}

/**
 * @summary Lists the tables in a MaxCompute Migration Assist (MMA) data source.
 *
 * @param tmpReq ListMmsTablesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMmsTablesResponse
 */
ListMmsTablesResponse Client::listMmsTablesWithOptions(const string &sourceId, const ListMmsTablesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListMmsTablesShrinkRequest request = ListMmsTablesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasStatus()) {
    request.setStatusShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStatus(), "status", "json"));
  }

  json query = {};
  if (!!request.hasDbId()) {
    query["dbId"] = request.getDbId();
  }

  if (!!request.hasDbName()) {
    query["dbName"] = request.getDbName();
  }

  if (!!request.hasDstName()) {
    query["dstName"] = request.getDstName();
  }

  if (!!request.hasDstProjectName()) {
    query["dstProjectName"] = request.getDstProjectName();
  }

  if (!!request.hasDstSchemaName()) {
    query["dstSchemaName"] = request.getDstSchemaName();
  }

  if (!!request.hasHasPartitions()) {
    query["hasPartitions"] = request.getHasPartitions();
  }

  if (!!request.hasLastDdlTimeEnd()) {
    query["lastDdlTimeEnd"] = request.getLastDdlTimeEnd();
  }

  if (!!request.hasLastDdlTimeStart()) {
    query["lastDdlTimeStart"] = request.getLastDdlTimeStart();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasOnlyName()) {
    query["onlyName"] = request.getOnlyName();
  }

  if (!!request.hasPageNum()) {
    query["pageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasStatusShrink()) {
    query["status"] = request.getStatusShrink();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  if (!!request.hasSorter()) {
    query["sorter"] = request.getSorter();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMmsTables"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/tables")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMmsTablesResponse>();
}

/**
 * @summary Lists the tables in a MaxCompute Migration Assist (MMA) data source.
 *
 * @param request ListMmsTablesRequest
 * @return ListMmsTablesResponse
 */
ListMmsTablesResponse Client::listMmsTables(const string &sourceId, const ListMmsTablesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMmsTablesWithOptions(sourceId, request, headers, runtime);
}

/**
 * @summary Lists the execution logs for a single migration task.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMmsTaskLogsResponse
 */
ListMmsTaskLogsResponse Client::listMmsTaskLogsWithOptions(const string &sourceId, const string &taskId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMmsTaskLogs"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/tasks/" , Darabonba::Encode::Encoder::percentEncode(taskId) , "/logs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMmsTaskLogsResponse>();
}

/**
 * @summary Lists the execution logs for a single migration task.
 *
 * @return ListMmsTaskLogsResponse
 */
ListMmsTaskLogsResponse Client::listMmsTaskLogs(const string &sourceId, const string &taskId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMmsTaskLogsWithOptions(sourceId, taskId, headers, runtime);
}

/**
 * @summary Retrieves a list of migration tasks.
 *
 * @param request ListMmsTasksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMmsTasksResponse
 */
ListMmsTasksResponse Client::listMmsTasksWithOptions(const string &sourceId, const ListMmsTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDstDbName()) {
    query["dstDbName"] = request.getDstDbName();
  }

  if (!!request.hasDstTableName()) {
    query["dstTableName"] = request.getDstTableName();
  }

  if (!!request.hasJobId()) {
    query["jobId"] = request.getJobId();
  }

  if (!!request.hasJobName()) {
    query["jobName"] = request.getJobName();
  }

  if (!!request.hasPageNum()) {
    query["pageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPartition()) {
    query["partition"] = request.getPartition();
  }

  if (!!request.hasSrcDbName()) {
    query["srcDbName"] = request.getSrcDbName();
  }

  if (!!request.hasSrcTableName()) {
    query["srcTableName"] = request.getSrcTableName();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasSorter()) {
    query["sorter"] = request.getSorter();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMmsTasks"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/tasks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMmsTasksResponse>();
}

/**
 * @summary Retrieves a list of migration tasks.
 *
 * @param request ListMmsTasksRequest
 * @return ListMmsTasksResponse
 */
ListMmsTasksResponse Client::listMmsTasks(const string &sourceId, const ListMmsTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMmsTasksWithOptions(sourceId, request, headers, runtime);
}

/**
 * @summary ListMmsTimerLogs
 *
 * @description Before calling this operation, ensure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/zh/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for data transfer.
 *
 * @param request ListMmsTimerLogsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMmsTimerLogsResponse
 */
ListMmsTimerLogsResponse Client::listMmsTimerLogsWithOptions(const string &sourceId, const string &timerId, const ListMmsTimerLogsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNum()) {
    query["pageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMmsTimerLogs"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/timers/" , Darabonba::Encode::Encoder::percentEncode(timerId) , "/logs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMmsTimerLogsResponse>();
}

/**
 * @summary ListMmsTimerLogs
 *
 * @description Before calling this operation, ensure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/zh/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for data transfer.
 *
 * @param request ListMmsTimerLogsRequest
 * @return ListMmsTimerLogsResponse
 */
ListMmsTimerLogsResponse Client::listMmsTimerLogs(const string &sourceId, const string &timerId, const ListMmsTimerLogsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMmsTimerLogsWithOptions(sourceId, timerId, request, headers, runtime);
}

/**
 * @summary ListMmsTimers
 *
 * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/zh/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for the data transmission service.
 *
 * @param request ListMmsTimersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMmsTimersResponse
 */
ListMmsTimersResponse Client::listMmsTimersWithOptions(const string &sourceId, const ListMmsTimersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageNum()) {
    query["pageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSrcDbName()) {
    query["srcDbName"] = request.getSrcDbName();
  }

  if (!!request.hasSrcTableName()) {
    query["srcTableName"] = request.getSrcTableName();
  }

  if (!!request.hasStopped()) {
    query["stopped"] = request.getStopped();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMmsTimers"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/timers")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMmsTimersResponse>();
}

/**
 * @summary ListMmsTimers
 *
 * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/zh/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for the data transmission service.
 *
 * @param request ListMmsTimersRequest
 * @return ListMmsTimersResponse
 */
ListMmsTimersResponse Client::listMmsTimers(const string &sourceId, const ListMmsTimersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMmsTimersWithOptions(sourceId, request, headers, runtime);
}

/**
 * @summary Retrieves the list of packages in a MaxCompute project.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPackagesResponse
 */
ListPackagesResponse Client::listPackagesWithOptions(const string &projectName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPackages"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/packages")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPackagesResponse>();
}

/**
 * @summary Retrieves the list of packages in a MaxCompute project.
 *
 * @return ListPackagesResponse
 */
ListPackagesResponse Client::listPackages(const string &projectName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPackagesWithOptions(projectName, headers, runtime);
}

/**
 * @summary Retrieves the list of users in a project.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProjectUsersResponse
 */
ListProjectUsersResponse Client::listProjectUsersWithOptions(const string &projectName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListProjectUsers"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/users")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProjectUsersResponse>();
}

/**
 * @summary Retrieves the list of users in a project.
 *
 * @return ListProjectUsersResponse
 */
ListProjectUsersResponse Client::listProjectUsers(const string &projectName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listProjectUsersWithOptions(projectName, headers, runtime);
}

/**
 * @summary Retrieves a list of MaxCompute projects.
 *
 * @param request ListProjectsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProjectsResponse
 */
ListProjectsResponse Client::listProjectsWithOptions(const ListProjectsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasListSystemCatalog()) {
    query["listSystemCatalog"] = request.getListSystemCatalog();
  }

  if (!!request.hasMarker()) {
    query["marker"] = request.getMarker();
  }

  if (!!request.hasMaxItem()) {
    query["maxItem"] = request.getMaxItem();
  }

  if (!!request.hasPrefix()) {
    query["prefix"] = request.getPrefix();
  }

  if (!!request.hasQuotaName()) {
    query["quotaName"] = request.getQuotaName();
  }

  if (!!request.hasQuotaNickName()) {
    query["quotaNickName"] = request.getQuotaNickName();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasSaleTags()) {
    query["saleTags"] = request.getSaleTags();
  }

  if (!!request.hasSortBy()) {
    query["sortBy"] = request.getSortBy();
  }

  if (!!request.hasSortOrder()) {
    query["sortOrder"] = request.getSortOrder();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListProjects"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProjectsResponse>();
}

/**
 * @summary Retrieves a list of MaxCompute projects.
 *
 * @param request ListProjectsRequest
 * @return ListProjectsResponse
 */
ListProjectsResponse Client::listProjects(const ListProjectsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listProjectsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of quotas.
 *
 * @param request ListQuotasRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListQuotasResponse
 */
ListQuotasResponse Client::listQuotasWithOptions(const ListQuotasRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBillingType()) {
    query["billingType"] = request.getBillingType();
  }

  if (!!request.hasMarker()) {
    query["marker"] = request.getMarker();
  }

  if (!!request.hasMaxItem()) {
    query["maxItem"] = request.getMaxItem();
  }

  if (!!request.hasProductId()) {
    query["productId"] = request.getProductId();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasSaleTags()) {
    query["saleTags"] = request.getSaleTags();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListQuotas"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListQuotasResponse>();
}

/**
 * @summary Retrieves a list of quotas.
 *
 * @param request ListQuotasRequest
 * @return ListQuotasResponse
 */
ListQuotasResponse Client::listQuotas(const ListQuotasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listQuotasWithOptions(request, headers, runtime);
}

/**
 * @summary Queries existing plans under a specified quota and returns the plan names, creation time, and quota configurations. You can use the returned plan names to update plans or configure scheduling.
 *
 * @param request ListQuotasPlansRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListQuotasPlansResponse
 */
ListQuotasPlansResponse Client::listQuotasPlansWithOptions(const string &nickname, const ListQuotasPlansRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListQuotasPlans"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/plans")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListQuotasPlansResponse>();
}

/**
 * @summary Queries existing plans under a specified quota and returns the plan names, creation time, and quota configurations. You can use the returned plan names to update plans or configure scheduling.
 *
 * @param request ListQuotasPlansRequest
 * @return ListQuotasPlansResponse
 */
ListQuotasPlansResponse Client::listQuotasPlans(const string &nickname, const ListQuotasPlansRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listQuotasPlansWithOptions(nickname, request, headers, runtime);
}

/**
 * @summary Retrieves a list of resources in a MaxCompute project.
 *
 * @param request ListResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListResourcesResponse
 */
ListResourcesResponse Client::listResourcesWithOptions(const string &projectName, const ListResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMarker()) {
    query["marker"] = request.getMarker();
  }

  if (!!request.hasMaxItem()) {
    query["maxItem"] = request.getMaxItem();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasSchemaName()) {
    query["schemaName"] = request.getSchemaName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListResources"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/resources")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListResourcesResponse>();
}

/**
 * @summary Retrieves a list of resources in a MaxCompute project.
 *
 * @param request ListResourcesRequest
 * @return ListResourcesResponse
 */
ListResourcesResponse Client::listResources(const string &projectName, const ListResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listResourcesWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Retrieves the list of project-level roles in a MaxCompute project.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRolesResponse
 */
ListRolesResponse Client::listRolesWithOptions(const string &projectName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRoles"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/roles")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRolesResponse>();
}

/**
 * @summary Retrieves the list of project-level roles in a MaxCompute project.
 *
 * @return ListRolesResponse
 */
ListRolesResponse Client::listRoles(const string &projectName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listRolesWithOptions(projectName, headers, runtime);
}

/**
 * @summary Retrieves the storage details of each partition in a partitioned table within a specified MaxCompute project.
 *
 * @param tmpReq ListStoragePartitionsInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListStoragePartitionsInfoResponse
 */
ListStoragePartitionsInfoResponse Client::listStoragePartitionsInfoWithOptions(const string &project, const string &table, const ListStoragePartitionsInfoRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListStoragePartitionsInfoShrinkRequest request = ListStoragePartitionsInfoShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTypes()) {
    request.setTypesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTypes(), "types", "simple"));
  }

  json query = {};
  if (!!request.hasAscOrder()) {
    query["ascOrder"] = request.getAscOrder();
  }

  if (!!request.hasDate()) {
    query["date"] = request.getDate();
  }

  if (!!request.hasOrderColumn()) {
    query["orderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPartitionPrefix()) {
    query["partitionPrefix"] = request.getPartitionPrefix();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  if (!!request.hasTypesShrink()) {
    query["types"] = request.getTypesShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListStoragePartitionsInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/analysis/storage/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/tables/" , Darabonba::Encode::Encoder::percentEncode(table) , "/partitionsInfo")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListStoragePartitionsInfoResponse>();
}

/**
 * @summary Retrieves the storage details of each partition in a partitioned table within a specified MaxCompute project.
 *
 * @param request ListStoragePartitionsInfoRequest
 * @return ListStoragePartitionsInfoResponse
 */
ListStoragePartitionsInfoResponse Client::listStoragePartitionsInfo(const string &project, const string &table, const ListStoragePartitionsInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listStoragePartitionsInfoWithOptions(project, table, request, headers, runtime);
}

/**
 * @summary Retrieves the storage details of a project.
 *
 * @param request ListStorageProjectsInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListStorageProjectsInfoResponse
 */
ListStorageProjectsInfoResponse Client::listStorageProjectsInfoWithOptions(const ListStorageProjectsInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAscOrder()) {
    query["ascOrder"] = request.getAscOrder();
  }

  if (!!request.hasDate()) {
    query["date"] = request.getDate();
  }

  if (!!request.hasOrderColumn()) {
    query["orderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasProjectPrefix()) {
    query["projectPrefix"] = request.getProjectPrefix();
  }

  if (!!request.hasRecentDays()) {
    query["recentDays"] = request.getRecentDays();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListStorageProjectsInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/analysis/storage/projectsInfo")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListStorageProjectsInfoResponse>();
}

/**
 * @summary Retrieves the storage details of a project.
 *
 * @param request ListStorageProjectsInfoRequest
 * @return ListStorageProjectsInfoResponse
 */
ListStorageProjectsInfoResponse Client::listStorageProjectsInfo(const ListStorageProjectsInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listStorageProjectsInfoWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the table storage details within a MaxCompute project and schema for a specified statistical date. Supports filtering by table name and storage type, and returns paginated results. The response includes storage usage, file count, access volume, and the storage change rate compared to historical snapshots.
 *
 * @param tmpReq ListStorageTablesInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListStorageTablesInfoResponse
 */
ListStorageTablesInfoResponse Client::listStorageTablesInfoWithOptions(const string &project, const ListStorageTablesInfoRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListStorageTablesInfoShrinkRequest request = ListStorageTablesInfoShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTypes()) {
    request.setTypesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTypes(), "types", "simple"));
  }

  json query = {};
  if (!!request.hasAscOrder()) {
    query["ascOrder"] = request.getAscOrder();
  }

  if (!!request.hasDate()) {
    query["date"] = request.getDate();
  }

  if (!!request.hasOrderColumn()) {
    query["orderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRecentDays()) {
    query["recentDays"] = request.getRecentDays();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  if (!!request.hasTablePrefix()) {
    query["tablePrefix"] = request.getTablePrefix();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  if (!!request.hasTypesShrink()) {
    query["types"] = request.getTypesShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListStorageTablesInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/analysis/storage/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/tablesInfo")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListStorageTablesInfoResponse>();
}

/**
 * @summary Queries the table storage details within a MaxCompute project and schema for a specified statistical date. Supports filtering by table name and storage type, and returns paginated results. The response includes storage usage, file count, access volume, and the storage change rate compared to historical snapshots.
 *
 * @param request ListStorageTablesInfoRequest
 * @return ListStorageTablesInfoResponse
 */
ListStorageTablesInfoResponse Client::listStorageTablesInfo(const string &project, const ListStorageTablesInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listStorageTablesInfoWithOptions(project, request, headers, runtime);
}

/**
 * @summary Retrieves a list of tables in a MaxCompute project.
 *
 * @param request ListTablesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTablesResponse
 */
ListTablesResponse Client::listTablesWithOptions(const string &projectName, const ListTablesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMarker()) {
    query["marker"] = request.getMarker();
  }

  if (!!request.hasMaxItem()) {
    query["maxItem"] = request.getMaxItem();
  }

  if (!!request.hasPrefix()) {
    query["prefix"] = request.getPrefix();
  }

  if (!!request.hasSchemaName()) {
    query["schemaName"] = request.getSchemaName();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTables"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/tables")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTablesResponse>();
}

/**
 * @summary Retrieves a list of tables in a MaxCompute project.
 *
 * @param request ListTablesRequest
 * @return ListTablesResponse
 */
ListTablesResponse Client::listTables(const string &projectName, const ListTablesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listTablesWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Retrieves all users under a tenant.
 *
 * @param request ListUsersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUsersResponse
 */
ListUsersResponse Client::listUsersWithOptions(const ListUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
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
    {"action" , "ListUsers"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/users")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUsersResponse>();
}

/**
 * @summary Retrieves all users under a tenant.
 *
 * @param request ListUsersRequest
 * @return ListUsersResponse
 */
ListUsersResponse Client::listUsers(const ListUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listUsersWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the list of users bound to a project-level role.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUsersByRoleResponse
 */
ListUsersByRoleResponse Client::listUsersByRoleWithOptions(const string &projectName, const string &roleName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListUsersByRole"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/roles/" , Darabonba::Encode::Encoder::percentEncode(roleName) , "/users")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUsersByRoleResponse>();
}

/**
 * @summary Retrieves the list of users bound to a project-level role.
 *
 * @return ListUsersByRoleResponse
 */
ListUsersByRoleResponse Client::listUsersByRole(const string &projectName, const string &roleName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listUsersByRoleWithOptions(projectName, roleName, headers, runtime);
}

/**
 * @summary Queries the data analytics graph. If the operation parameter is not specified, the full graph is returned based on the data source. If the operation parameter is specified, the corresponding incremental graph operation is executed, such as business domain query, node expansion, search, and data source directory.
 *
 * @param request QueryDataAnalysisGraphRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryDataAnalysisGraphResponse
 */
QueryDataAnalysisGraphResponse Client::queryDataAnalysisGraphWithOptions(const QueryDataAnalysisGraphRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDatasourceId()) {
    body["datasourceId"] = request.getDatasourceId();
  }

  if (!!request.hasDatasourceName()) {
    body["datasourceName"] = request.getDatasourceName();
  }

  if (!!request.hasDatasourceType()) {
    body["datasourceType"] = request.getDatasourceType();
  }

  if (!!request.hasDirection()) {
    body["direction"] = request.getDirection();
  }

  if (!!request.hasDomain()) {
    body["domain"] = request.getDomain();
  }

  if (!!request.hasDomainRootsOnly()) {
    body["domainRootsOnly"] = request.getDomainRootsOnly();
  }

  if (!!request.hasHops()) {
    body["hops"] = request.getHops();
  }

  if (!!request.hasKey()) {
    body["key"] = request.getKey();
  }

  if (!!request.hasLabel()) {
    body["label"] = request.getLabel();
  }

  if (!!request.hasLimit()) {
    body["limit"] = request.getLimit();
  }

  if (!!request.hasMatchMode()) {
    body["matchMode"] = request.getMatchMode();
  }

  if (!!request.hasMaxEdges()) {
    body["maxEdges"] = request.getMaxEdges();
  }

  if (!!request.hasMaxNodes()) {
    body["maxNodes"] = request.getMaxNodes();
  }

  if (!!request.hasMaxTaskRoots()) {
    body["maxTaskRoots"] = request.getMaxTaskRoots();
  }

  if (!!request.hasOperation()) {
    body["operation"] = request.getOperation();
  }

  if (!!request.hasPage()) {
    body["page"] = request.getPage();
  }

  if (!!request.hasQuery()) {
    body["query"] = request.getQuery();
  }

  if (!!request.hasRelationType()) {
    body["relationType"] = request.getRelationType();
  }

  if (!!request.hasScope()) {
    body["scope"] = request.getScope();
  }

  if (!!request.hasSize()) {
    body["size"] = request.getSize();
  }

  if (!!request.hasSkeleton()) {
    body["skeleton"] = request.getSkeleton();
  }

  if (!!request.hasSourceKey()) {
    body["sourceKey"] = request.getSourceKey();
  }

  if (!!request.hasTargetKey()) {
    body["targetKey"] = request.getTargetKey();
  }

  if (!!request.hasTaskRoots()) {
    body["taskRoots"] = request.getTaskRoots();
  }

  if (!!request.hasUsageFilter()) {
    body["usageFilter"] = request.getUsageFilter();
  }

  if (!!request.hasView()) {
    body["view"] = request.getView();
  }

  if (!!request.hasZone()) {
    body["zone"] = request.getZone();
  }

  if (!!request.hasZoneMode()) {
    body["zoneMode"] = request.getZoneMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryDataAnalysisGraph"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/ai/data-graphs/global-graph")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryDataAnalysisGraphResponse>();
}

/**
 * @summary Queries the data analytics graph. If the operation parameter is not specified, the full graph is returned based on the data source. If the operation parameter is specified, the corresponding incremental graph operation is executed, such as business domain query, node expansion, search, and data source directory.
 *
 * @param request QueryDataAnalysisGraphRequest
 * @return QueryDataAnalysisGraphResponse
 */
QueryDataAnalysisGraphResponse Client::queryDataAnalysisGraph(const QueryDataAnalysisGraphRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return queryDataAnalysisGraphWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the information about a specified level-1 quota group.
 *
 * @param request QueryQuotaRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryQuotaResponse
 */
QueryQuotaResponse Client::queryQuotaWithOptions(const string &nickname, const QueryQuotaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAkProven()) {
    query["AkProven"] = request.getAkProven();
  }

  if (!!request.hasMock()) {
    query["mock"] = request.getMock();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryQuota"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/query")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryQuotaResponse>();
}

/**
 * @summary Queries the information about a specified level-1 quota group.
 *
 * @param request QueryQuotaRequest
 * @return QueryQuotaResponse
 */
QueryQuotaResponse Client::queryQuota(const string &nickname, const QueryQuotaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return queryQuotaWithOptions(nickname, request, headers, runtime);
}

/**
 * @summary Queries the time series information of quota resource consumption.
 *
 * @param request QueryQuotaMetricRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryQuotaMetricResponse
 */
QueryQuotaMetricResponse Client::queryQuotaMetricWithOptions(const string &metric, const QueryQuotaMetricRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  if (!!request.hasStrategy()) {
    query["strategy"] = request.getStrategy();
  }

  json body = {};
  if (!!request.hasInterval()) {
    body["interval"] = request.getInterval();
  }

  if (!!request.hasNickname()) {
    body["nickname"] = request.getNickname();
  }

  if (!!request.hasSubMetric()) {
    body["subMetric"] = request.getSubMetric();
  }

  if (!!request.hasSubQuotaNickname()) {
    body["subQuotaNickname"] = request.getSubQuotaNickname();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryQuotaMetric"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/quota/" , Darabonba::Encode::Encoder::percentEncode(metric))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryQuotaMetricResponse>();
}

/**
 * @summary Queries the time series information of quota resource consumption.
 *
 * @param request QueryQuotaMetricRequest
 * @return QueryQuotaMetricResponse
 */
QueryQuotaMetricResponse Client::queryQuotaMetric(const string &metric, const QueryQuotaMetricRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return queryQuotaMetricWithOptions(metric, request, headers, runtime);
}

/**
 * @summary Retrieves the time series metrics for storage data.
 *
 * @param request QueryStorageMetricRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryStorageMetricResponse
 */
QueryStorageMetricResponse Client::queryStorageMetricWithOptions(const string &metric, const QueryStorageMetricRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  json body = {};
  if (!!request.hasProjectList()) {
    body["projectList"] = request.getProjectList();
  }

  if (!!request.hasTypeList()) {
    body["typeList"] = request.getTypeList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryStorageMetric"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/storage/" , Darabonba::Encode::Encoder::percentEncode(metric))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryStorageMetricResponse>();
}

/**
 * @summary Retrieves the time series metrics for storage data.
 *
 * @param request QueryStorageMetricRequest
 * @return QueryStorageMetricResponse
 */
QueryStorageMetricResponse Client::queryStorageMetric(const string &metric, const QueryStorageMetricRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return queryStorageMetricWithOptions(metric, request, headers, runtime);
}

/**
 * @summary Queries the metric data of the Tunnel data transfer service within a specified time range.
 *
 * @description ## Request description
 * - This API supports querying various Tunnel metrics, including slot usage (slot_usage), maximum slot limit (slot_max), throughput (throughput), throughput speed (throughput_speed), and request count (request).
 * - startTime and endTime are required parameters, representing the start and end timestamps (in seconds) of the query time range, respectively.
 * - The metric parameter is also required and is used to specify the exact metric type to query.
 * - Depending on the metric value, additional filter parameters such as quotaNickname, project, tableList, operationList, codeList, groupList, and topN may be required to further refine the query conditions.
 * - Note that for certain specific metric values (for example, when groupList includes table or ip), you must specify the related project (project) and other required parameters, and the system will forcibly return the Top N results.
 * - The strategy parameter defines the data aggregation logic when the adaptive step size exceeds 60 seconds over a long time range. The default value is max.
 * - Make sure all provided parameters meet the requirements listed in the documentation to avoid request failures.
 *
 * @param request QueryTunnelMetricRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTunnelMetricResponse
 */
QueryTunnelMetricResponse Client::queryTunnelMetricWithOptions(const string &metric, const QueryTunnelMetricRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  if (!!request.hasStrategy()) {
    query["strategy"] = request.getStrategy();
  }

  json body = {};
  if (!!request.hasCodeList()) {
    body["codeList"] = request.getCodeList();
  }

  if (!!request.hasGroupList()) {
    body["groupList"] = request.getGroupList();
  }

  if (!!request.hasOperationList()) {
    body["operationList"] = request.getOperationList();
  }

  if (!!request.hasProject()) {
    body["project"] = request.getProject();
  }

  if (!!request.hasQuotaNickname()) {
    body["quotaNickname"] = request.getQuotaNickname();
  }

  if (!!request.hasTableList()) {
    body["tableList"] = request.getTableList();
  }

  if (!!request.hasTopN()) {
    body["topN"] = request.getTopN();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryTunnelMetric"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/tunnel/" , Darabonba::Encode::Encoder::percentEncode(metric))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTunnelMetricResponse>();
}

/**
 * @summary Queries the metric data of the Tunnel data transfer service within a specified time range.
 *
 * @description ## Request description
 * - This API supports querying various Tunnel metrics, including slot usage (slot_usage), maximum slot limit (slot_max), throughput (throughput), throughput speed (throughput_speed), and request count (request).
 * - startTime and endTime are required parameters, representing the start and end timestamps (in seconds) of the query time range, respectively.
 * - The metric parameter is also required and is used to specify the exact metric type to query.
 * - Depending on the metric value, additional filter parameters such as quotaNickname, project, tableList, operationList, codeList, groupList, and topN may be required to further refine the query conditions.
 * - Note that for certain specific metric values (for example, when groupList includes table or ip), you must specify the related project (project) and other required parameters, and the system will forcibly return the Top N results.
 * - The strategy parameter defines the data aggregation logic when the adaptive step size exceeds 60 seconds over a long time range. The default value is max.
 * - Make sure all provided parameters meet the requirements listed in the documentation to avoid request failures.
 *
 * @param request QueryTunnelMetricRequest
 * @return QueryTunnelMetricResponse
 */
QueryTunnelMetricResponse Client::queryTunnelMetric(const string &metric, const QueryTunnelMetricRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return queryTunnelMetricWithOptions(metric, request, headers, runtime);
}

/**
 * @summary Queries the detailed data of the Tunnel data transfer service within a specified time range.
 *
 * @description ## Request description
 * - This API supports querying various Tunnel metrics, including slot usage details (`slot_usage_detail`), throughput details (`throughput_detail`), and throughput summary (`throughput_summary`).
 * - The `quotaNickname` and `project` parameters cannot be empty at the same time.
 * - When `groupList` contains `table` or `ip`, the `project` parameter must be specified. If it contains `ip`, the `tableList` parameter must also be specified.
 * - `orderColumn` supports `maxValue`, `minValue`, `avgValue`, and `sumValue` (only applicable to `throughput_summary`). The default value is empty, which means no sorting is applied.
 * - The default value of `ascOrder` is `false`, which indicates descending order.
 * - The `limit` parameter defines the maximum number of returned results. The default value is 10, and the maximum value is 100.
 *
 * @param request QueryTunnelMetricDetailRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryTunnelMetricDetailResponse
 */
QueryTunnelMetricDetailResponse Client::queryTunnelMetricDetailWithOptions(const string &metric, const QueryTunnelMetricDetailRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  json body = {};
  if (!!request.hasAscOrder()) {
    body["ascOrder"] = request.getAscOrder();
  }

  if (!!request.hasCodeList()) {
    body["codeList"] = request.getCodeList();
  }

  if (!!request.hasGroupList()) {
    body["groupList"] = request.getGroupList();
  }

  if (!!request.hasLimit()) {
    body["limit"] = request.getLimit();
  }

  if (!!request.hasOperationList()) {
    body["operationList"] = request.getOperationList();
  }

  if (!!request.hasOrderColumn()) {
    body["orderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasProject()) {
    body["project"] = request.getProject();
  }

  if (!!request.hasQuotaNickname()) {
    body["quotaNickname"] = request.getQuotaNickname();
  }

  if (!!request.hasTableList()) {
    body["tableList"] = request.getTableList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryTunnelMetricDetail"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/tunnel/" , Darabonba::Encode::Encoder::percentEncode(metric) , "/detail")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryTunnelMetricDetailResponse>();
}

/**
 * @summary Queries the detailed data of the Tunnel data transfer service within a specified time range.
 *
 * @description ## Request description
 * - This API supports querying various Tunnel metrics, including slot usage details (`slot_usage_detail`), throughput details (`throughput_detail`), and throughput summary (`throughput_summary`).
 * - The `quotaNickname` and `project` parameters cannot be empty at the same time.
 * - When `groupList` contains `table` or `ip`, the `project` parameter must be specified. If it contains `ip`, the `tableList` parameter must also be specified.
 * - `orderColumn` supports `maxValue`, `minValue`, `avgValue`, and `sumValue` (only applicable to `throughput_summary`). The default value is empty, which means no sorting is applied.
 * - The default value of `ascOrder` is `false`, which indicates descending order.
 * - The `limit` parameter defines the maximum number of returned results. The default value is 10, and the maximum value is 100.
 *
 * @param request QueryTunnelMetricDetailRequest
 * @return QueryTunnelMetricDetailResponse
 */
QueryTunnelMetricDetailResponse Client::queryTunnelMetricDetail(const string &metric, const QueryTunnelMetricDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return queryTunnelMetricDetailWithOptions(metric, request, headers, runtime);
}

/**
 * @summary Responds to pending confirmation actions (approvals) or clarification questions generated during an agent run to allow the agent to continue execution.
 *
 * @param request RespondAgentActionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RespondAgentActionResponse
 */
RespondAgentActionResponse Client::respondAgentActionWithOptions(const RespondAgentActionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasActionId()) {
    body["actionId"] = request.getActionId();
  }

  if (!!request.hasActionKind()) {
    body["actionKind"] = request.getActionKind();
  }

  if (!!request.hasAgentType()) {
    body["agentType"] = request.getAgentType();
  }

  if (!!request.hasConversationId()) {
    body["conversationId"] = request.getConversationId();
  }

  if (!!request.hasDecision()) {
    body["decision"] = request.getDecision();
  }

  if (!!request.hasFreeText()) {
    body["freeText"] = request.getFreeText();
  }

  if (!!request.hasOptionIds()) {
    body["optionIds"] = request.getOptionIds();
  }

  if (!!request.hasResponseText()) {
    body["responseText"] = request.getResponseText();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RespondAgentAction"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/ai/chat/respond")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RespondAgentActionResponse>();
}

/**
 * @summary Responds to pending confirmation actions (approvals) or clarification questions generated during an agent run to allow the agent to continue execution.
 *
 * @param request RespondAgentActionRequest
 * @return RespondAgentActionResponse
 */
RespondAgentActionResponse Client::respondAgentAction(const RespondAgentActionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return respondAgentActionWithOptions(request, headers, runtime);
}

/**
 * @summary Retries a data migration job.
 *
 * @description ## Error codes and troubleshooting
 * ### `OBJECT_NOT_EXIST` (HTTP 404)
 * **Cause** The migration job to be retried is not found under the specified data source, or the job is not visible to the current caller.
 * **Solution** Use `ListMmsJobs` to verify that the `jobId` belongs to the current `sourceId`. Check the job status and destination before calling the retry operation.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RetryMmsJobResponse
 */
RetryMmsJobResponse Client::retryMmsJobWithOptions(const string &sourceId, const string &jobId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RetryMmsJob"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/jobs/" , Darabonba::Encode::Encoder::percentEncode(jobId) , "/retry")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RetryMmsJobResponse>();
}

/**
 * @summary Retries a data migration job.
 *
 * @description ## Error codes and troubleshooting
 * ### `OBJECT_NOT_EXIST` (HTTP 404)
 * **Cause** The migration job to be retried is not found under the specified data source, or the job is not visible to the current caller.
 * **Solution** Use `ListMmsJobs` to verify that the `jobId` belongs to the current `sourceId`. Check the job status and destination before calling the retry operation.
 *
 * @return RetryMmsJobResponse
 */
RetryMmsJobResponse Client::retryMmsJob(const string &sourceId, const string &jobId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return retryMmsJobWithOptions(sourceId, jobId, headers, runtime);
}

/**
 * @summary Retries a data migration task.
 *
 * @description Before calling this operation, ensure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for the data transmission service.
 *
 * @param request RetryMmsTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RetryMmsTaskResponse
 */
RetryMmsTaskResponse Client::retryMmsTaskWithOptions(const string &sourceId, const string &taskId, const RetryMmsTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RetryMmsTask"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/tasks/" , Darabonba::Encode::Encoder::percentEncode(taskId) , "/retry")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RetryMmsTaskResponse>();
}

/**
 * @summary Retries a data migration task.
 *
 * @description Before calling this operation, ensure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for the data transmission service.
 *
 * @param request RetryMmsTaskRequest
 * @return RetryMmsTaskResponse
 */
RetryMmsTaskResponse Client::retryMmsTask(const string &sourceId, const string &taskId, const RetryMmsTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return retryMmsTaskWithOptions(sourceId, taskId, request, headers, runtime);
}

/**
 * @summary Starts a data migration job.
 *
 * @description ## Error codes and troubleshooting
 * ### `OBJECT_NOT_EXIST` (HTTP 404)
 * **Cause** The specified data source or the migration job to be started cannot be found in the current call scope.
 * **Solution** Identify the object to check based on the `Message`. First, verify the `sourceId`, and then use `ListMmsJobs` to confirm that the `jobId` belongs to the data source.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartMmsJobResponse
 */
StartMmsJobResponse Client::startMmsJobWithOptions(const string &sourceId, const string &jobId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartMmsJob"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/jobs/" , Darabonba::Encode::Encoder::percentEncode(jobId) , "/start")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartMmsJobResponse>();
}

/**
 * @summary Starts a data migration job.
 *
 * @description ## Error codes and troubleshooting
 * ### `OBJECT_NOT_EXIST` (HTTP 404)
 * **Cause** The specified data source or the migration job to be started cannot be found in the current call scope.
 * **Solution** Identify the object to check based on the `Message`. First, verify the `sourceId`, and then use `ListMmsJobs` to confirm that the `jobId` belongs to the data source.
 *
 * @return StartMmsJobResponse
 */
StartMmsJobResponse Client::startMmsJob(const string &sourceId, const string &jobId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return startMmsJobWithOptions(sourceId, jobId, headers, runtime);
}

/**
 * @summary Stops a data migration job.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopMmsJobResponse
 */
StopMmsJobResponse Client::stopMmsJobWithOptions(const string &sourceId, const string &jobId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopMmsJob"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/jobs/" , Darabonba::Encode::Encoder::percentEncode(jobId) , "/stop")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopMmsJobResponse>();
}

/**
 * @summary Stops a data migration job.
 *
 * @return StopMmsJobResponse
 */
StopMmsJobResponse Client::stopMmsJob(const string &sourceId, const string &jobId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return stopMmsJobWithOptions(sourceId, jobId, headers, runtime);
}

/**
 * @summary Queries cost information by instance or billable item.
 *
 * @description Queries cost information by instance or billable item.
 *
 * @param request SumBillsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SumBillsResponse
 */
SumBillsResponse Client::sumBillsWithOptions(const SumBillsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndDate()) {
    body["endDate"] = request.getEndDate();
  }

  if (!!request.hasProjectNames()) {
    body["projectNames"] = request.getProjectNames();
  }

  if (!!request.hasStartDate()) {
    body["startDate"] = request.getStartDate();
  }

  if (!!request.hasStatsType()) {
    body["statsType"] = request.getStatsType();
  }

  if (!!request.hasTopN()) {
    body["topN"] = request.getTopN();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SumBills"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/bills/sum")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SumBillsResponse>();
}

/**
 * @summary Queries cost information by instance or billable item.
 *
 * @description Queries cost information by instance or billable item.
 *
 * @param request SumBillsRequest
 * @return SumBillsResponse
 */
SumBillsResponse Client::sumBills(const SumBillsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return sumBillsWithOptions(request, headers, runtime);
}

/**
 * @summary Aggregates daily costs by instance or billing item.
 *
 * @description Aggregates daily costs by instance or billing item.
 *
 * @param request SumBillsByDateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SumBillsByDateResponse
 */
SumBillsByDateResponse Client::sumBillsByDateWithOptions(const SumBillsByDateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndDate()) {
    body["endDate"] = request.getEndDate();
  }

  if (!!request.hasProjectNames()) {
    body["projectNames"] = request.getProjectNames();
  }

  if (!!request.hasStartDate()) {
    body["startDate"] = request.getStartDate();
  }

  if (!!request.hasStatsType()) {
    body["statsType"] = request.getStatsType();
  }

  if (!!request.hasTopN()) {
    body["topN"] = request.getTopN();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SumBillsByDate"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/bills/sumByDate")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SumBillsByDateResponse>();
}

/**
 * @summary Aggregates daily costs by instance or billing item.
 *
 * @description Aggregates daily costs by instance or billing item.
 *
 * @param request SumBillsByDateRequest
 * @return SumBillsByDateResponse
 */
SumBillsByDateResponse Client::sumBillsByDate(const SumBillsByDateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return sumBillsByDateWithOptions(request, headers, runtime);
}

/**
 * @summary Counts the number of usage records.
 *
 * @description Counts the number of usage records.
 *
 * @param request SumComputeMetricsByRecordRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SumComputeMetricsByRecordResponse
 */
SumComputeMetricsByRecordResponse Client::sumComputeMetricsByRecordWithOptions(const SumComputeMetricsByRecordRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndDate()) {
    body["endDate"] = request.getEndDate();
  }

  if (!!request.hasProjectNames()) {
    body["projectNames"] = request.getProjectNames();
  }

  if (!!request.hasStartDate()) {
    body["startDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SumComputeMetricsByRecord"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/computeMetrics/sumByRecord")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SumComputeMetricsByRecordResponse>();
}

/**
 * @summary Counts the number of usage records.
 *
 * @description Counts the number of usage records.
 *
 * @param request SumComputeMetricsByRecordRequest
 * @return SumComputeMetricsByRecordResponse
 */
SumComputeMetricsByRecordResponse Client::sumComputeMetricsByRecord(const SumComputeMetricsByRecordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return sumComputeMetricsByRecordWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the usage statistics of scan-based computing or CU-hour computing.
 *
 * @description Queries the usage statistics of scan-based computing or CU-hour computing.
 *
 * @param request SumComputeMetricsByUsageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SumComputeMetricsByUsageResponse
 */
SumComputeMetricsByUsageResponse Client::sumComputeMetricsByUsageWithOptions(const SumComputeMetricsByUsageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndDate()) {
    body["endDate"] = request.getEndDate();
  }

  if (!!request.hasProjectNames()) {
    body["projectNames"] = request.getProjectNames();
  }

  if (!!request.hasStartDate()) {
    body["startDate"] = request.getStartDate();
  }

  if (!!request.hasUsageType()) {
    body["usageType"] = request.getUsageType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SumComputeMetricsByUsage"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/computeMetrics/sumByUsage")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SumComputeMetricsByUsageResponse>();
}

/**
 * @summary Queries the usage statistics of scan-based computing or CU-hour computing.
 *
 * @description Queries the usage statistics of scan-based computing or CU-hour computing.
 *
 * @param request SumComputeMetricsByUsageRequest
 * @return SumComputeMetricsByUsageResponse
 */
SumComputeMetricsByUsageResponse Client::sumComputeMetricsByUsage(const SumComputeMetricsByUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return sumComputeMetricsByUsageWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the daily billing details by instance or billable item.
 *
 * @description Queries the daily billing details by instance or billable item.
 *
 * @param request SumDailyBillsByItemRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SumDailyBillsByItemResponse
 */
SumDailyBillsByItemResponse Client::sumDailyBillsByItemWithOptions(const SumDailyBillsByItemRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndDate()) {
    body["endDate"] = request.getEndDate();
  }

  if (!!request.hasPageNumber()) {
    body["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["pageSize"] = request.getPageSize();
  }

  if (!!request.hasProjectNames()) {
    body["projectNames"] = request.getProjectNames();
  }

  if (!!request.hasStartDate()) {
    body["startDate"] = request.getStartDate();
  }

  if (!!request.hasStatsType()) {
    body["statsType"] = request.getStatsType();
  }

  if (!!request.hasTypes()) {
    body["types"] = request.getTypes();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SumDailyBillsByItem"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/dailyBills/sumByItem")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SumDailyBillsByItemResponse>();
}

/**
 * @summary Queries the daily billing details by instance or billable item.
 *
 * @description Queries the daily billing details by instance or billable item.
 *
 * @param request SumDailyBillsByItemRequest
 * @return SumDailyBillsByItemResponse
 */
SumDailyBillsByItemResponse Client::sumDailyBillsByItem(const SumDailyBillsByItemRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return sumDailyBillsByItemWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the storage information for each category or project on a specified date.
 *
 * @param request SumStorageMetricsByDateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SumStorageMetricsByDateResponse
 */
SumStorageMetricsByDateResponse Client::sumStorageMetricsByDateWithOptions(const SumStorageMetricsByDateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndDate()) {
    body["endDate"] = request.getEndDate();
  }

  if (!!request.hasProjectNames()) {
    body["projectNames"] = request.getProjectNames();
  }

  if (!!request.hasStartDate()) {
    body["startDate"] = request.getStartDate();
  }

  if (!!request.hasStatsType()) {
    body["statsType"] = request.getStatsType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SumStorageMetricsByDate"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/storageMetrics/sumByDate")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SumStorageMetricsByDateResponse>();
}

/**
 * @summary Queries the storage information for each category or project on a specified date.
 *
 * @param request SumStorageMetricsByDateRequest
 * @return SumStorageMetricsByDateResponse
 */
SumStorageMetricsByDateResponse Client::sumStorageMetricsByDate(const SumStorageMetricsByDateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return sumStorageMetricsByDateWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the storage usage by storage type.
 *
 * @description Queries the storage usage by storage type.
 *
 * @param request SumStorageMetricsByTypeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SumStorageMetricsByTypeResponse
 */
SumStorageMetricsByTypeResponse Client::sumStorageMetricsByTypeWithOptions(const SumStorageMetricsByTypeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEndDate()) {
    body["endDate"] = request.getEndDate();
  }

  if (!!request.hasProjectNames()) {
    body["projectNames"] = request.getProjectNames();
  }

  if (!!request.hasStartDate()) {
    body["startDate"] = request.getStartDate();
  }

  if (!!request.hasStatsType()) {
    body["statsType"] = request.getStatsType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SumStorageMetricsByType"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/storageMetrics/sumByType")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SumStorageMetricsByTypeResponse>();
}

/**
 * @summary Queries the storage usage by storage type.
 *
 * @description Queries the storage usage by storage type.
 *
 * @param request SumStorageMetricsByTypeRequest
 * @return SumStorageMetricsByTypeResponse
 */
SumStorageMetricsByTypeResponse Client::sumStorageMetricsByType(const SumStorageMetricsByTypeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return sumStorageMetricsByTypeWithOptions(request, headers, runtime);
}

/**
 * @summary Triggers a scheduled data migration task immediately.
 *
 * @description ## Error codes and troubleshooting
 * ### `OBJECT_NOT_EXIST` (HTTP 404)
 * **Cause** The specified data source or the scheduled task to be triggered cannot be found in the current call scope.
 * **Solution** Verify the `sourceId` based on the `Message`, and then call `ListMmsTimers` to query the visible `timerId` under the data source. Confirm the target task before triggering it.
 *
 * @param request TriggerMmsTimerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TriggerMmsTimerResponse
 */
TriggerMmsTimerResponse Client::triggerMmsTimerWithOptions(const string &sourceId, const string &timerId, const TriggerMmsTimerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TriggerMmsTimer"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/timers/" , Darabonba::Encode::Encoder::percentEncode(timerId) , "/trigger")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TriggerMmsTimerResponse>();
}

/**
 * @summary Triggers a scheduled data migration task immediately.
 *
 * @description ## Error codes and troubleshooting
 * ### `OBJECT_NOT_EXIST` (HTTP 404)
 * **Cause** The specified data source or the scheduled task to be triggered cannot be found in the current call scope.
 * **Solution** Verify the `sourceId` based on the `Message`, and then call `ListMmsTimers` to query the visible `timerId` under the data source. Confirm the target task before triggering it.
 *
 * @param request TriggerMmsTimerRequest
 * @return TriggerMmsTimerResponse
 */
TriggerMmsTimerResponse Client::triggerMmsTimer(const string &sourceId, const string &timerId, const TriggerMmsTimerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return triggerMmsTimerWithOptions(sourceId, timerId, request, headers, runtime);
}

/**
 * @summary Updates a quota plan.
 *
 * @description Make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of MaxCompute elastic reserved CUs before you call this operation.
 *
 * @param request UpdateComputeQuotaPlanRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateComputeQuotaPlanResponse
 */
UpdateComputeQuotaPlanResponse Client::updateComputeQuotaPlanWithOptions(const string &nickname, const UpdateComputeQuotaPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasQuota()) {
    body["quota"] = request.getQuota();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateComputeQuotaPlan"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/computeQuotaPlan")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateComputeQuotaPlanResponse>();
}

/**
 * @summary Updates a quota plan.
 *
 * @description Make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of MaxCompute elastic reserved CUs before you call this operation.
 *
 * @param request UpdateComputeQuotaPlanRequest
 * @return UpdateComputeQuotaPlanResponse
 */
UpdateComputeQuotaPlanResponse Client::updateComputeQuotaPlan(const string &nickname, const UpdateComputeQuotaPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateComputeQuotaPlanWithOptions(nickname, request, headers, runtime);
}

/**
 * @summary Updates the time-based plan for a compute quota.
 *
 * @description Make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of MaxCompute elastic reserved CUs before you call this operation.
 *
 * @param request UpdateComputeQuotaScheduleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateComputeQuotaScheduleResponse
 */
UpdateComputeQuotaScheduleResponse Client::updateComputeQuotaScheduleWithOptions(const string &nickname, const UpdateComputeQuotaScheduleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasScheduleTimezone()) {
    query["scheduleTimezone"] = request.getScheduleTimezone();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::toArray(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "UpdateComputeQuotaSchedule"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/computeQuotaSchedule")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateComputeQuotaScheduleResponse>();
}

/**
 * @summary Updates the time-based plan for a compute quota.
 *
 * @description Make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of MaxCompute elastic reserved CUs before you call this operation.
 *
 * @param request UpdateComputeQuotaScheduleRequest
 * @return UpdateComputeQuotaScheduleResponse
 */
UpdateComputeQuotaScheduleResponse Client::updateComputeQuotaSchedule(const string &nickname, const UpdateComputeQuotaScheduleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateComputeQuotaScheduleWithOptions(nickname, request, headers, runtime);
}

/**
 * @summary Updates the complete secondary quota configuration under a compute primary quota. This operation supports adding, retaining, modifying, or deleting secondary quotas. Read the current configuration and retain all secondary quotas that are still in use before you submit the request.
 *
 * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of MaxCompute elastic reserved CUs.
 *
 * @param request UpdateComputeSubQuotaRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateComputeSubQuotaResponse
 */
UpdateComputeSubQuotaResponse Client::updateComputeSubQuotaWithOptions(const string &nickname, const UpdateComputeSubQuotaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasSubQuotaInfoList()) {
    body["subQuotaInfoList"] = request.getSubQuotaInfoList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateComputeSubQuota"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/computeSubQuota")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateComputeSubQuotaResponse>();
}

/**
 * @summary Updates the complete secondary quota configuration under a compute primary quota. This operation supports adding, retaining, modifying, or deleting secondary quotas. Read the current configuration and retain all secondary quotas that are still in use before you submit the request.
 *
 * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of MaxCompute elastic reserved CUs.
 *
 * @param request UpdateComputeSubQuotaRequest
 * @return UpdateComputeSubQuotaResponse
 */
UpdateComputeSubQuotaResponse Client::updateComputeSubQuota(const string &nickname, const UpdateComputeSubQuotaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateComputeSubQuotaWithOptions(nickname, request, headers, runtime);
}

/**
 * @summary Refetches the metadata of an MMA data source.
 *
 * @param request UpdateMmsDataSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMmsDataSourceResponse
 */
UpdateMmsDataSourceResponse Client::updateMmsDataSourceWithOptions(const string &sourceId, const UpdateMmsDataSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAction()) {
    body["action"] = request.getAction();
  }

  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasTest()) {
    body["test"] = request.getTest();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMmsDataSource"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMmsDataSourceResponse>();
}

/**
 * @summary Refetches the metadata of an MMA data source.
 *
 * @param request UpdateMmsDataSourceRequest
 * @return UpdateMmsDataSourceResponse
 */
UpdateMmsDataSourceResponse Client::updateMmsDataSource(const string &sourceId, const UpdateMmsDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMmsDataSourceWithOptions(sourceId, request, headers, runtime);
}

/**
 * @summary Updates the destination and status of an MMS database.
 *
 * @description Before calling this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)
 * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transfer.
 * ## Before you begin
 * 1. Call CreateMmsDataSource to create a data source and obtain the `sourceId`.
 * 2. Make sure that the data source is in the `STARTED` state. You can call UpdateMmsDataSource and set `action=START` to start the data source. CreateMmsFetchMetadataJob also automatically starts data sources that are not running when automatic start and stop is enabled.
 * 3. Call CreateMmsFetchMetadataJob to initiate a metadata scan, and wait for the scan to complete by calling GetMmsFetchMetadataJob.
 * 4. Call ListMmsDbs to query the database records generated by the scan and obtain the `dbId`, and then call this operation.
 * MMS does not provide the CreateMmsDb operation. Database records are automatically generated by metadata scans based on the databases in the actual data source.
 * ## Error codes and troubleshooting.
 * ### `OBJECT_NOT_EXIST` (HTTP 404)
 * **Cause** The database to be updated cannot be found under the specified data source, or the database is not visible to the current caller.
 * **Solution** Verify the `sourceId`. Use `ListMmsDbs` to obtain the IDs of databases visible under this data source, and confirm the `dbId` before updating.
 *
 * @param request UpdateMmsDbRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMmsDbResponse
 */
UpdateMmsDbResponse Client::updateMmsDbWithOptions(const string &sourceId, const string &dbId, const UpdateMmsDbRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDstName()) {
    body["dstName"] = request.getDstName();
  }

  if (!!request.hasDstProjectName()) {
    body["dstProjectName"] = request.getDstProjectName();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMmsDb"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/dbs/" , Darabonba::Encode::Encoder::percentEncode(dbId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMmsDbResponse>();
}

/**
 * @summary Updates the destination and status of an MMS database.
 *
 * @description Before calling this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)
 * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transfer.
 * ## Before you begin
 * 1. Call CreateMmsDataSource to create a data source and obtain the `sourceId`.
 * 2. Make sure that the data source is in the `STARTED` state. You can call UpdateMmsDataSource and set `action=START` to start the data source. CreateMmsFetchMetadataJob also automatically starts data sources that are not running when automatic start and stop is enabled.
 * 3. Call CreateMmsFetchMetadataJob to initiate a metadata scan, and wait for the scan to complete by calling GetMmsFetchMetadataJob.
 * 4. Call ListMmsDbs to query the database records generated by the scan and obtain the `dbId`, and then call this operation.
 * MMS does not provide the CreateMmsDb operation. Database records are automatically generated by metadata scans based on the databases in the actual data source.
 * ## Error codes and troubleshooting.
 * ### `OBJECT_NOT_EXIST` (HTTP 404)
 * **Cause** The database to be updated cannot be found under the specified data source, or the database is not visible to the current caller.
 * **Solution** Verify the `sourceId`. Use `ListMmsDbs` to obtain the IDs of databases visible under this data source, and confirm the `dbId` before updating.
 *
 * @param request UpdateMmsDbRequest
 * @return UpdateMmsDbResponse
 */
UpdateMmsDbResponse Client::updateMmsDb(const string &sourceId, const string &dbId, const UpdateMmsDbRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMmsDbWithOptions(sourceId, dbId, request, headers, runtime);
}

/**
 * @summary Updates table metadata.
 *
 * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)
 * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups for data transmission and elastic reserved compute resources.
 * ## Error codes and troubleshooting.
 * ### `OBJECT_NOT_EXIST` (HTTP 404)
 * **Cause** The table to be updated is not found in the specified data source, or the table is invisible to the current caller.
 * **Solution** Check the `sourceId` and use `ListMmsTables` to obtain the visible `tableId`. If the table does not appear in the result, check whether the metadata scan of the corresponding database is complete, and then refresh the list.
 *
 * @param request UpdateMmsTableRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMmsTableResponse
 */
UpdateMmsTableResponse Client::updateMmsTableWithOptions(const string &sourceId, const string &tableId, const UpdateMmsTableRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDstName()) {
    body["dstName"] = request.getDstName();
  }

  if (!!request.hasDstProjectName()) {
    body["dstProjectName"] = request.getDstProjectName();
  }

  if (!!request.hasDstSchemaName()) {
    body["dstSchemaName"] = request.getDstSchemaName();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMmsTable"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/tables/" , Darabonba::Encode::Encoder::percentEncode(tableId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMmsTableResponse>();
}

/**
 * @summary Updates table metadata.
 *
 * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)
 * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups for data transmission and elastic reserved compute resources.
 * ## Error codes and troubleshooting.
 * ### `OBJECT_NOT_EXIST` (HTTP 404)
 * **Cause** The table to be updated is not found in the specified data source, or the table is invisible to the current caller.
 * **Solution** Check the `sourceId` and use `ListMmsTables` to obtain the visible `tableId`. If the table does not appear in the result, check whether the metadata scan of the corresponding database is complete, and then refresh the list.
 *
 * @param request UpdateMmsTableRequest
 * @return UpdateMmsTableResponse
 */
UpdateMmsTableResponse Client::updateMmsTable(const string &sourceId, const string &tableId, const UpdateMmsTableRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMmsTableWithOptions(sourceId, tableId, request, headers, runtime);
}

/**
 * @summary Updates table metadata.
 *
 * @description Make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission Service before you call this operation.
 * ## Error codes and troubleshooting.
 * ### `ILLEGAL_ARGUMENT` (HTTP 400)
 * **Cause** The structure or fields in the request body for updating tables failed validation.
 * **Solution** Include `dbName`, `tableNames`, and the `status` to be updated in the JSON request body. Check whether `dbName` and `tableNames` are complete, correct the request, and try again.
 *
 * @param request UpdateMmsTablesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMmsTablesResponse
 */
UpdateMmsTablesResponse Client::updateMmsTablesWithOptions(const string &sourceId, const UpdateMmsTablesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDbName()) {
    body["dbName"] = request.getDbName();
  }

  if (!!request.hasDstProjectName()) {
    body["dstProjectName"] = request.getDstProjectName();
  }

  if (!!request.hasDstSchemaName()) {
    body["dstSchemaName"] = request.getDstSchemaName();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  if (!!request.hasTableNames()) {
    body["tableNames"] = request.getTableNames();
  }

  if (!!request.hasTables()) {
    body["tables"] = request.getTables();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMmsTables"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/tables")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMmsTablesResponse>();
}

/**
 * @summary Updates table metadata.
 *
 * @description Make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission Service before you call this operation.
 * ## Error codes and troubleshooting.
 * ### `ILLEGAL_ARGUMENT` (HTTP 400)
 * **Cause** The structure or fields in the request body for updating tables failed validation.
 * **Solution** Include `dbName`, `tableNames`, and the `status` to be updated in the JSON request body. Check whether `dbName` and `tableNames` are complete, correct the request, and try again.
 *
 * @param request UpdateMmsTablesRequest
 * @return UpdateMmsTablesResponse
 */
UpdateMmsTablesResponse Client::updateMmsTables(const string &sourceId, const UpdateMmsTablesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMmsTablesWithOptions(sourceId, request, headers, runtime);
}

/**
 * @summary UpdateMmsTimer
 *
 * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/zh/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing) of dedicated resource groups and elastic reserved compute resources for Data Transmission Service.
 *
 * @param request UpdateMmsTimerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMmsTimerResponse
 */
UpdateMmsTimerResponse Client::updateMmsTimerWithOptions(const string &sourceId, const string &timerId, const UpdateMmsTimerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasScheduleType()) {
    body["scheduleType"] = request.getScheduleType();
  }

  if (!!request.hasStopped()) {
    body["stopped"] = request.getStopped();
  }

  if (!!request.hasTableBlackList()) {
    body["tableBlackList"] = request.getTableBlackList();
  }

  if (!!request.hasTableWhiteList()) {
    body["tableWhiteList"] = request.getTableWhiteList();
  }

  if (!!request.hasValue()) {
    body["value"] = request.getValue();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMmsTimer"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/mms/datasources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/timers/" , Darabonba::Encode::Encoder::percentEncode(timerId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMmsTimerResponse>();
}

/**
 * @summary UpdateMmsTimer
 *
 * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/zh/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing) of dedicated resource groups and elastic reserved compute resources for Data Transmission Service.
 *
 * @param request UpdateMmsTimerRequest
 * @return UpdateMmsTimerResponse
 */
UpdateMmsTimerResponse Client::updateMmsTimer(const string &sourceId, const string &timerId, const UpdateMmsTimerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMmsTimerWithOptions(sourceId, timerId, request, headers, runtime);
}

/**
 * @summary Updates the objects in a package and projects in which the package can be installed.
 *
 * @param request UpdatePackageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePackageResponse
 */
UpdatePackageResponse Client::updatePackageWithOptions(const string &projectName, const string &packageName, const UpdatePackageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "UpdatePackage"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/packages/" , Darabonba::Encode::Encoder::percentEncode(packageName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePackageResponse>();
}

/**
 * @summary Updates the objects in a package and projects in which the package can be installed.
 *
 * @param request UpdatePackageRequest
 * @return UpdatePackageResponse
 */
UpdatePackageResponse Client::updatePackage(const string &projectName, const string &packageName, const UpdatePackageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updatePackageWithOptions(projectName, packageName, request, headers, runtime);
}

/**
 * @summary Modifies the basic information of a project.
 *
 * @param request UpdateProjectBasicMetaRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateProjectBasicMetaResponse
 */
UpdateProjectBasicMetaResponse Client::updateProjectBasicMetaWithOptions(const string &projectName, const UpdateProjectBasicMetaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasComment()) {
    body["comment"] = request.getComment();
  }

  if (!!request.hasProperties()) {
    body["properties"] = request.getProperties();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateProjectBasicMeta"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/meta")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateProjectBasicMetaResponse>();
}

/**
 * @summary Modifies the basic information of a project.
 *
 * @param request UpdateProjectBasicMetaRequest
 * @return UpdateProjectBasicMetaResponse
 */
UpdateProjectBasicMetaResponse Client::updateProjectBasicMeta(const string &projectName, const UpdateProjectBasicMetaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateProjectBasicMetaWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Updates the default computing quota of a project.
 *
 * @param request UpdateProjectDefaultQuotaRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateProjectDefaultQuotaResponse
 */
UpdateProjectDefaultQuotaResponse Client::updateProjectDefaultQuotaWithOptions(const string &projectName, const UpdateProjectDefaultQuotaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasQuota()) {
    body["quota"] = request.getQuota();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateProjectDefaultQuota"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/quota")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateProjectDefaultQuotaResponse>();
}

/**
 * @summary Updates the default computing quota of a project.
 *
 * @param request UpdateProjectDefaultQuotaRequest
 * @return UpdateProjectDefaultQuotaResponse
 */
UpdateProjectDefaultQuotaResponse Client::updateProjectDefaultQuota(const string &projectName, const UpdateProjectDefaultQuotaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateProjectDefaultQuotaWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Updates the IP address whitelist for a MaxCompute project.
 *
 * @param request UpdateProjectIpWhiteListRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateProjectIpWhiteListResponse
 */
UpdateProjectIpWhiteListResponse Client::updateProjectIpWhiteListWithOptions(const string &projectName, const UpdateProjectIpWhiteListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "UpdateProjectIpWhiteList"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/ipWhiteList")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateProjectIpWhiteListResponse>();
}

/**
 * @summary Updates the IP address whitelist for a MaxCompute project.
 *
 * @param request UpdateProjectIpWhiteListRequest
 * @return UpdateProjectIpWhiteListResponse
 */
UpdateProjectIpWhiteListResponse Client::updateProjectIpWhiteList(const string &projectName, const UpdateProjectIpWhiteListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateProjectIpWhiteListWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Upgrades the two-level model of a project to a three-level model.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateProjectModelTierResponse
 */
UpdateProjectModelTierResponse Client::updateProjectModelTierWithOptions(const string &projectName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateProjectModelTier"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/modelTier")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateProjectModelTierResponse>();
}

/**
 * @summary Upgrades the two-level model of a project to a three-level model.
 *
 * @return UpdateProjectModelTierResponse
 */
UpdateProjectModelTierResponse Client::updateProjectModelTier(const string &projectName) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateProjectModelTierWithOptions(projectName, headers, runtime);
}

/**
 * @summary Updates the existing plan for a specified quota, including the compute unit (CU) configurations for the primary quota and secondary quotas. The plan name in the request must match the planName in the path.
 *
 * @param request UpdateQuotaPlanRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateQuotaPlanResponse
 */
UpdateQuotaPlanResponse Client::updateQuotaPlanWithOptions(const string &nickname, const string &planName, const UpdateQuotaPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "UpdateQuotaPlan"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/plans/" , Darabonba::Encode::Encoder::percentEncode(planName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateQuotaPlanResponse>();
}

/**
 * @summary Updates the existing plan for a specified quota, including the compute unit (CU) configurations for the primary quota and secondary quotas. The plan name in the request must match the planName in the path.
 *
 * @param request UpdateQuotaPlanRequest
 * @return UpdateQuotaPlanResponse
 */
UpdateQuotaPlanResponse Client::updateQuotaPlan(const string &nickname, const string &planName, const UpdateQuotaPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateQuotaPlanWithOptions(nickname, planName, request, headers, runtime);
}

/**
 * @summary Updates the daily schedule of a quota or triggers a scheduled execution. Use daily for daily schedules and once for manual triggers. Submit the two operations in separate requests.
 *
 * @param request UpdateQuotaScheduleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateQuotaScheduleResponse
 */
UpdateQuotaScheduleResponse Client::updateQuotaScheduleWithOptions(const string &nickname, const UpdateQuotaScheduleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "UpdateQuotaSchedule"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/schedule")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateQuotaScheduleResponse>();
}

/**
 * @summary Updates the daily schedule of a quota or triggers a scheduled execution. Use daily for daily schedules and once for manual triggers. Submit the two operations in separate requests.
 *
 * @param request UpdateQuotaScheduleRequest
 * @return UpdateQuotaScheduleResponse
 */
UpdateQuotaScheduleResponse Client::updateQuotaSchedule(const string &nickname, const UpdateQuotaScheduleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateQuotaScheduleWithOptions(nickname, request, headers, runtime);
}

/**
 * @summary Adds or removes users from a project role.
 *
 * @param request UpdateUsersToRoleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateUsersToRoleResponse
 */
UpdateUsersToRoleResponse Client::updateUsersToRoleWithOptions(const string &projectName, const string &roleName, const UpdateUsersToRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAdd()) {
    body["add"] = request.getAdd();
  }

  if (!!request.hasRemove()) {
    body["remove"] = request.getRemove();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateUsersToRole"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/roles/" , Darabonba::Encode::Encoder::percentEncode(roleName) , "/users")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateUsersToRoleResponse>();
}

/**
 * @summary Adds or removes users from a project role.
 *
 * @param request UpdateUsersToRoleRequest
 * @return UpdateUsersToRoleResponse
 */
UpdateUsersToRoleResponse Client::updateUsersToRole(const string &projectName, const string &roleName, const UpdateUsersToRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateUsersToRoleWithOptions(projectName, roleName, request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace MaxCompute20220104