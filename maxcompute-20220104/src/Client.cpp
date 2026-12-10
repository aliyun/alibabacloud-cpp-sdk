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
 * @summary Adds a custom image from Container Registry. You can call GetImage to query the initialization status.
 *
 * @param request AddImageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddImageResponse
 */
AddImageResponse Client::addImageWithOptions(const AddImageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "AddImage"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/images")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddImageResponse>();
}

/**
 * @summary Adds a custom image from Container Registry. You can call GetImage to query the initialization status.
 *
 * @param request AddImageRequest
 * @return AddImageResponse
 */
AddImageResponse Client::addImage(const AddImageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return addImageWithOptions(request, headers, runtime);
}

/**
 * @summary Adds a specified MaxCompute project or quota to the focus list of the current caller. The server retrieves the caller identity and the associated tenant from the call context. Call ListMyFocusResource to view the focused resources and RemoveMyFocusResource to remove resources from the focus list.
 *
 * @param request AddMyFocusResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddMyFocusResourceResponse
 */
AddMyFocusResourceResponse Client::addMyFocusResourceWithOptions(const AddMyFocusResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasResExt()) {
    body["resExt"] = request.getResExt();
  }

  if (!!request.hasResName()) {
    body["resName"] = request.getResName();
  }

  if (!!request.hasResType()) {
    body["resType"] = request.getResType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddMyFocusResource"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/myFocusResource")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddMyFocusResourceResponse>();
}

/**
 * @summary Adds a specified MaxCompute project or quota to the focus list of the current caller. The server retrieves the caller identity and the associated tenant from the call context. Call ListMyFocusResource to view the focused resources and RemoveMyFocusResource to remove resources from the focus list.
 *
 * @param request AddMyFocusResourceRequest
 * @return AddMyFocusResourceResponse
 */
AddMyFocusResourceResponse Client::addMyFocusResource(const AddMyFocusResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return addMyFocusResourceWithOptions(request, headers, runtime);
}

/**
 * @summary Adds multiple users to a specified MaxCompute tenant and optionally grants existing tenant roles to the added users.
 *
 * @param request AddTenantUsersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddTenantUsersResponse
 */
AddTenantUsersResponse Client::addTenantUsersWithOptions(const AddTenantUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "AddTenantUsers"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/users")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddTenantUsersResponse>();
}

/**
 * @summary Adds multiple users to a specified MaxCompute tenant and optionally grants existing tenant roles to the added users.
 *
 * @param request AddTenantUsersRequest
 * @return AddTenantUsersResponse
 */
AddTenantUsersResponse Client::addTenantUsers(const AddTenantUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return addTenantUsersWithOptions(request, headers, runtime);
}

/**
 * @summary Applies the clustering suggestions for a specified analysis batch. Only partitioned tables are supported. You can call GetAutoClusterSuggestion to view the recommended configurations and table modification SQL statements before calling this operation. This operation returns a response after the table modification is successfully executed.
 *
 * @param request ApplyAutoClusterRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ApplyAutoClusterResponse
 */
ApplyAutoClusterResponse Client::applyAutoClusterWithOptions(const string &project, const string &table, const ApplyAutoClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDate()) {
    query["date"] = request.getDate();
  }

  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ApplyAutoCluster"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/tables/" , Darabonba::Encode::Encoder::percentEncode(table) , "/autoCluster")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ApplyAutoClusterResponse>();
}

/**
 * @summary Applies the clustering suggestions for a specified analysis batch. Only partitioned tables are supported. You can call GetAutoClusterSuggestion to view the recommended configurations and table modification SQL statements before calling this operation. This operation returns a response after the table modification is successfully executed.
 *
 * @param request ApplyAutoClusterRequest
 * @return ApplyAutoClusterResponse
 */
ApplyAutoClusterResponse Client::applyAutoCluster(const string &project, const string &table, const ApplyAutoClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return applyAutoClusterWithOptions(project, table, request, headers, runtime);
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
 * @description Invokes the MaxAgent intelligent service, which provides features such as product consultation, business data queries, and job diagnostics for MaxCompute. The API streams the infer procedure, reply messages, and artifact events of the agent by using Server-Sent Events (SSE). Multiple calls with the same chatId share the same conversation context. You can trigger Solutions workflows by using preset commands and commit structured confirmation information for trial runs or full execute by using workflowRequest.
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

  if (!!request.hasWorkflowRequest()) {
    query["workflowRequest"] = request.getWorkflowRequest();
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
 * @description Invokes the MaxAgent intelligent service, which provides features such as product consultation, business data queries, and job diagnostics for MaxCompute. The API streams the infer procedure, reply messages, and artifact events of the agent by using Server-Sent Events (SSE). Multiple calls with the same chatId share the same conversation context. You can trigger Solutions workflows by using preset commands and commit structured confirmation information for trial runs or full execute by using workflowRequest.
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

  if (!!request.hasWorkflowRequest()) {
    query["workflowRequest"] = request.getWorkflowRequest();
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
 * @description Invokes the MaxAgent intelligent service, which provides features such as product consultation, business data queries, and job diagnostics for MaxCompute. The API streams the infer procedure, reply messages, and artifact events of the agent by using Server-Sent Events (SSE). Multiple calls with the same chatId share the same conversation context. You can trigger Solutions workflows by using preset commands and commit structured confirmation information for trial runs or full execute by using workflowRequest.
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
 * @summary Checks whether a specified Resource Access Management (RAM) role under the current account can be assumed by MaxCompute.
 *
 * @param request CheckRamRoleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckRamRoleResponse
 */
CheckRamRoleResponse Client::checkRamRoleWithOptions(const string &roleName, const CheckRamRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCheck()) {
    query["check"] = request.getCheck();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckRamRole"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/ramRole/" , Darabonba::Encode::Encoder::percentEncode(roleName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckRamRoleResponse>();
}

/**
 * @summary Checks whether a specified Resource Access Management (RAM) role under the current account can be assumed by MaxCompute.
 *
 * @param request CheckRamRoleRequest
 * @return CheckRamRoleResponse
 */
CheckRamRoleResponse Client::checkRamRole(const string &roleName, const CheckRamRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return checkRamRoleWithOptions(roleName, request, headers, runtime);
}

/**
 * @summary Queries whether Tunnel overlay quota is enabled for the current tenant.
 *
 * @param request CheckTunnelAdditionalRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckTunnelAdditionalResponse
 */
CheckTunnelAdditionalResponse Client::checkTunnelAdditionalWithOptions(const CheckTunnelAdditionalRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckTunnelAdditional"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tunnel/additional/check")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckTunnelAdditionalResponse>();
}

/**
 * @summary Queries whether Tunnel overlay quota is enabled for the current tenant.
 *
 * @param request CheckTunnelAdditionalRequest
 * @return CheckTunnelAdditionalResponse
 */
CheckTunnelAdditionalResponse Client::checkTunnelAdditional(const CheckTunnelAdditionalRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return checkTunnelAdditionalWithOptions(request, headers, runtime);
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
 * @summary Creates a cross-region replication task for a specified MaxCompute project and returns the task ID upon success. Each project can have at most one cross-region replication task. The backup region must be different from the source region, and the current tenant must have an available secondary quota in the backup region. Before creating the task, call ListAvailableReplicationRegions to query the available destination regions for the project.
 *
 * @param request CreateCrossRegionReplicationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCrossRegionReplicationResponse
 */
CreateCrossRegionReplicationResponse Client::createCrossRegionReplicationWithOptions(const CreateCrossRegionReplicationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  json body = {};
  if (!!request.hasBackupRegion()) {
    body["backupRegion"] = request.getBackupRegion();
  }

  if (!!request.hasProjectName()) {
    body["projectName"] = request.getProjectName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateCrossRegionReplication"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/crossRegionReplications")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCrossRegionReplicationResponse>();
}

/**
 * @summary Creates a cross-region replication task for a specified MaxCompute project and returns the task ID upon success. Each project can have at most one cross-region replication task. The backup region must be different from the source region, and the current tenant must have an available secondary quota in the backup region. Before creating the task, call ListAvailableReplicationRegions to query the available destination regions for the project.
 *
 * @param request CreateCrossRegionReplicationRequest
 * @return CreateCrossRegionReplicationResponse
 */
CreateCrossRegionReplicationResponse Client::createCrossRegionReplication(const CreateCrossRegionReplicationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createCrossRegionReplicationWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a zone-disaster recovery configuration for a specified MaxCompute project, enables disaster recovery, and returns the configuration ID. After the creation succeeds, you can call GetDisasterRecovery to query the disaster recovery status of the project.
 *
 * @param request CreateDisasterRecoveryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDisasterRecoveryResponse
 */
CreateDisasterRecoveryResponse Client::createDisasterRecoveryWithOptions(const CreateDisasterRecoveryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  json body = {};
  if (!!request.hasProjectName()) {
    body["projectName"] = request.getProjectName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDisasterRecovery"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/disasterRecoveries")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDisasterRecoveryResponse>();
}

/**
 * @summary Creates a zone-disaster recovery configuration for a specified MaxCompute project, enables disaster recovery, and returns the configuration ID. After the creation succeeds, you can call GetDisasterRecovery to query the disaster recovery status of the project.
 *
 * @param request CreateDisasterRecoveryRequest
 * @return CreateDisasterRecoveryResponse
 */
CreateDisasterRecoveryResponse Client::createDisasterRecovery(const CreateDisasterRecoveryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDisasterRecoveryWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a Livy server asynchronously in a specified MaxCompute project. After the creation request is returned, call GetLivyServer to query the status and wait for the server to enter the Running state.
 *
 * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission Service.
 *
 * @param request CreateLivyServerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateLivyServerResponse
 */
CreateLivyServerResponse Client::createLivyServerWithOptions(const CreateLivyServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasProjectName()) {
    body["projectName"] = request.getProjectName();
  }

  if (!!request.hasQuotaNickName()) {
    body["quotaNickName"] = request.getQuotaNickName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateLivyServer"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/livyserver")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateLivyServerResponse>();
}

/**
 * @summary Creates a Livy server asynchronously in a specified MaxCompute project. After the creation request is returned, call GetLivyServer to query the status and wait for the server to enter the Running state.
 *
 * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission Service.
 *
 * @param request CreateLivyServerRequest
 * @return CreateLivyServerResponse
 */
CreateLivyServerResponse Client::createLivyServer(const CreateLivyServerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createLivyServerWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a materialized view based on recommendations in a specified project and returns the instance ID of the creation job. You can call GetMaterializedViewStatus to query the creation progress.
 *
 * @param request CreateMaterializedViewRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMaterializedViewResponse
 */
CreateMaterializedViewResponse Client::createMaterializedViewWithOptions(const string &projectName, const CreateMaterializedViewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "CreateMaterializedView"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/materializedViews")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMaterializedViewResponse>();
}

/**
 * @summary Creates a materialized view based on recommendations in a specified project and returns the instance ID of the creation job. You can call GetMaterializedViewStatus to query the creation progress.
 *
 * @param request CreateMaterializedViewRequest
 * @return CreateMaterializedViewResponse
 */
CreateMaterializedViewResponse Client::createMaterializedView(const string &projectName, const CreateMaterializedViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMaterializedViewWithOptions(projectName, request, headers, runtime);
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
 * @summary Creates network connectivity of a specified type for the current MaxCompute tenant. You can invoke GetNetworkLink to query the connectivity status.
 *
 * @param request CreateNetworkLinkRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateNetworkLinkResponse
 */
CreateNetworkLinkResponse Client::createNetworkLinkWithOptions(const CreateNetworkLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "CreateNetworkLink"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/networklinks")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateNetworkLinkResponse>();
}

/**
 * @summary Creates network connectivity of a specified type for the current MaxCompute tenant. You can invoke GetNetworkLink to query the connectivity status.
 *
 * @param request CreateNetworkLinkRequest
 * @return CreateNetworkLinkResponse
 */
CreateNetworkLinkResponse Client::createNetworkLink(const CreateNetworkLinkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createNetworkLinkWithOptions(request, headers, runtime);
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
 * @summary Creates a routing rule under a specified sub-quota. The rule name must be unique within the sub-quota.
 *
 * @param request CreateQuotaRoutingRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateQuotaRoutingRuleResponse
 */
CreateQuotaRoutingRuleResponse Client::createQuotaRoutingRuleWithOptions(const CreateQuotaRoutingRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPathType()) {
    query["pathType"] = request.getPathType();
  }

  if (!!request.hasQuotaPath()) {
    query["quotaPath"] = request.getQuotaPath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "CreateQuotaRoutingRule"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotaRoutingRules")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateQuotaRoutingRuleResponse>();
}

/**
 * @summary Creates a routing rule under a specified sub-quota. The rule name must be unique within the sub-quota.
 *
 * @param request CreateQuotaRoutingRuleRequest
 * @return CreateQuotaRoutingRuleResponse
 */
CreateQuotaRoutingRuleResponse Client::createQuotaRoutingRule(const CreateQuotaRoutingRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createQuotaRoutingRuleWithOptions(request, headers, runtime);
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
 * @summary Creates a schema in a specified MaxCompute project. You can add a comment to the schema.
 *
 * @param request CreateSchemaRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSchemaResponse
 */
CreateSchemaResponse Client::createSchemaWithOptions(const string &projectName, const string &schemaName, const CreateSchemaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasComment()) {
    query["comment"] = request.getComment();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateSchema"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/schemas/" , Darabonba::Encode::Encoder::percentEncode(schemaName))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSchemaResponse>();
}

/**
 * @summary Creates a schema in a specified MaxCompute project. You can add a comment to the schema.
 *
 * @param request CreateSchemaRequest
 * @return CreateSchemaResponse
 */
CreateSchemaResponse Client::createSchema(const string &projectName, const string &schemaName, const CreateSchemaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createSchemaWithOptions(projectName, schemaName, request, headers, runtime);
}

/**
 * @summary Creates a Spark session asynchronously in a specified MaxCompute project. The service binds a specified Livy server based on the request or matches an available server from the pool. Call GetSparkSession with the returned ticketId to query the result.
 *
 * @description **Make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/product/maxcompute/pricing?spm=5176.30275541.J_ZGek9Blx07Hclc3Ddt9dg.2.19502f3dPPfezu&scm=20140722.S_card@@%E4%BA%A7%E5%93%81@@143540.S_new~UND~card.ID_card@@%E4%BA%A7%E5%93%81@@143540-RL_MaxCompute-LOC_2024SPSearchCard-OR_ser-PAR1_213c994b17738148516424527d0d07-V_4-RE_new9-P0_0-P1_0) of MaxCompute before you use this operation.**
 *
 * @param request CreateSparkSessionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSparkSessionResponse
 */
CreateSparkSessionResponse Client::createSparkSessionWithOptions(const CreateSparkSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLivyConfig()) {
    body["livyConfig"] = request.getLivyConfig();
  }

  if (!!request.hasLivyName()) {
    body["livyName"] = request.getLivyName();
  }

  if (!!request.hasProjectName()) {
    body["projectName"] = request.getProjectName();
  }

  if (!!request.hasQuotaNickName()) {
    body["quotaNickName"] = request.getQuotaNickName();
  }

  if (!!request.hasSparkConfig()) {
    body["sparkConfig"] = request.getSparkConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateSparkSession"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/livyserver/sparksessions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSparkSessionResponse>();
}

/**
 * @summary Creates a Spark session asynchronously in a specified MaxCompute project. The service binds a specified Livy server based on the request or matches an available server from the pool. Call GetSparkSession with the returned ticketId to query the result.
 *
 * @description **Make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/product/maxcompute/pricing?spm=5176.30275541.J_ZGek9Blx07Hclc3Ddt9dg.2.19502f3dPPfezu&scm=20140722.S_card@@%E4%BA%A7%E5%93%81@@143540.S_new~UND~card.ID_card@@%E4%BA%A7%E5%93%81@@143540-RL_MaxCompute-LOC_2024SPSearchCard-OR_ser-PAR1_213c994b17738148516424527d0d07-V_4-RE_new9-P0_0-P1_0) of MaxCompute before you use this operation.**
 *
 * @param request CreateSparkSessionRequest
 * @return CreateSparkSessionResponse
 */
CreateSparkSessionResponse Client::createSparkSession(const CreateSparkSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createSparkSessionWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a role in a specified MaxCompute tenant and optionally attaches a policy to the role.
 *
 * @param request CreateTenantRoleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTenantRoleResponse
 */
CreateTenantRoleResponse Client::createTenantRoleWithOptions(const CreateTenantRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "CreateTenantRole"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/roles/")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTenantRoleResponse>();
}

/**
 * @summary Creates a role in a specified MaxCompute tenant and optionally attaches a policy to the role.
 *
 * @param request CreateTenantRoleRequest
 * @return CreateTenantRoleResponse
 */
CreateTenantRoleResponse Client::createTenantRole(const CreateTenantRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createTenantRoleWithOptions(request, headers, runtime);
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
 * @summary Deletes the cross-region replication task for a specified MaxCompute project. The call still returns a success response if the project does not have a replication task.
 *
 * @param request DeleteCrossRegionReplicationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCrossRegionReplicationResponse
 */
DeleteCrossRegionReplicationResponse Client::deleteCrossRegionReplicationWithOptions(const string &projectName, const DeleteCrossRegionReplicationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCrossRegionReplication"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/crossRegionReplications/" , Darabonba::Encode::Encoder::percentEncode(projectName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCrossRegionReplicationResponse>();
}

/**
 * @summary Deletes the cross-region replication task for a specified MaxCompute project. The call still returns a success response if the project does not have a replication task.
 *
 * @param request DeleteCrossRegionReplicationRequest
 * @return DeleteCrossRegionReplicationResponse
 */
DeleteCrossRegionReplicationResponse Client::deleteCrossRegionReplication(const string &projectName, const DeleteCrossRegionReplicationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteCrossRegionReplicationWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Disables zone-disaster recovery for a specified MaxCompute project. If the project passes the tenant ownership check and has no disaster recovery configuration, the API operation returns a success response directly. If disaster recovery is being initialized, wait until the initialization is complete before calling this operation. After the API operation returns a success response, background cleanup may still be in progress.
 *
 * @param request DeleteDisasterRecoveryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDisasterRecoveryResponse
 */
DeleteDisasterRecoveryResponse Client::deleteDisasterRecoveryWithOptions(const string &projectName, const DeleteDisasterRecoveryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDisasterRecovery"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/disasterRecoveries/" , Darabonba::Encode::Encoder::percentEncode(projectName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDisasterRecoveryResponse>();
}

/**
 * @summary Disables zone-disaster recovery for a specified MaxCompute project. If the project passes the tenant ownership check and has no disaster recovery configuration, the API operation returns a success response directly. If disaster recovery is being initialized, wait until the initialization is complete before calling this operation. After the API operation returns a success response, background cleanup may still be in progress.
 *
 * @param request DeleteDisasterRecoveryRequest
 * @return DeleteDisasterRecoveryResponse
 */
DeleteDisasterRecoveryResponse Client::deleteDisasterRecovery(const string &projectName, const DeleteDisasterRecoveryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDisasterRecoveryWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Deletes Livy server records that are in the Terminated or Failed state. For a running server, call UpdateLivyServer to stop the server first, and then delete the record after you confirm that the state is Terminated.
 *
 * @description Before calling this operation, ensure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups for Data Transmission Service and elastic reserved compute resources.
 *
 * @param request DeleteLivyServerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteLivyServerResponse
 */
DeleteLivyServerResponse Client::deleteLivyServerWithOptions(const string &livyServerName, const DeleteLivyServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteLivyServer"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/livyserver/" , Darabonba::Encode::Encoder::percentEncode(livyServerName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteLivyServerResponse>();
}

/**
 * @summary Deletes Livy server records that are in the Terminated or Failed state. For a running server, call UpdateLivyServer to stop the server first, and then delete the record after you confirm that the state is Terminated.
 *
 * @description Before calling this operation, ensure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups for Data Transmission Service and elastic reserved compute resources.
 *
 * @param request DeleteLivyServerRequest
 * @return DeleteLivyServerResponse
 */
DeleteLivyServerResponse Client::deleteLivyServer(const string &livyServerName, const DeleteLivyServerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteLivyServerWithOptions(livyServerName, request, headers, runtime);
}

/**
 * @summary Deletes a materialized view from a specified project and schema, and removes the corresponding creation record.
 *
 * @param request DeleteMaterializedViewRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMaterializedViewResponse
 */
DeleteMaterializedViewResponse Client::deleteMaterializedViewWithOptions(const string &projectName, const string &name, const DeleteMaterializedViewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMaterializedView"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/materializedViews/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMaterializedViewResponse>();
}

/**
 * @summary Deletes a materialized view from a specified project and schema, and removes the corresponding creation record.
 *
 * @param request DeleteMaterializedViewRequest
 * @return DeleteMaterializedViewResponse
 */
DeleteMaterializedViewResponse Client::deleteMaterializedView(const string &projectName, const string &name, const DeleteMaterializedViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMaterializedViewWithOptions(projectName, name, request, headers, runtime);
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
 * @summary Deletes a schema in a specified MaxCompute project. The project name and schema name are used to locate the resource.
 *
 * @param request DeleteSchemaRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSchemaResponse
 */
DeleteSchemaResponse Client::deleteSchemaWithOptions(const string &projectName, const string &schemaName, const DeleteSchemaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSchema"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/schemas/" , Darabonba::Encode::Encoder::percentEncode(schemaName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSchemaResponse>();
}

/**
 * @summary Deletes a schema in a specified MaxCompute project. The project name and schema name are used to locate the resource.
 *
 * @param request DeleteSchemaRequest
 * @return DeleteSchemaResponse
 */
DeleteSchemaResponse Client::deleteSchema(const string &projectName, const string &schemaName, const DeleteSchemaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteSchemaWithOptions(projectName, schemaName, request, headers, runtime);
}

/**
 * @summary Queries the list of MaxCompute regions to retrieve region IDs, display names, and endpoints. The response varies based on the account used to invoke the API and the requested language.
 *
 * @param request DescribeRegionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegionsWithOptions(const DescribeRegionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRegions"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/spi/regions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRegionsResponse>();
}

/**
 * @summary Queries the list of MaxCompute regions to retrieve region IDs, display names, and endpoints. The response varies based on the account used to invoke the API and the requested language.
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
 * @summary Checks whether the account that initiates the current call already has an instance of the specified commodity in the current region based on the commodity code.
 *
 * @param request ExistLxResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExistLxResourcesResponse
 */
ExistLxResourcesResponse Client::existLxResourcesWithOptions(const string &commodityCode, const ExistLxResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ExistLxResources"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/lxResources/" , Darabonba::Encode::Encoder::percentEncode(commodityCode) , "/exist")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExistLxResourcesResponse>();
}

/**
 * @summary Checks whether the account that initiates the current call already has an instance of the specified commodity in the current region based on the commodity code.
 *
 * @param request ExistLxResourcesRequest
 * @return ExistLxResourcesResponse
 */
ExistLxResourcesResponse Client::existLxResources(const string &commodityCode, const ExistLxResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return existLxResourcesWithOptions(commodityCode, request, headers, runtime);
}

/**
 * @summary Checks whether the current caller identity has the ACL permissions for a specified operation on a group of objects of the same type in a specified project. Returns the check result for each object.
 *
 * @param request GetAclAuthInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAclAuthInfoResponse
 */
GetAclAuthInfoResponse Client::getAclAuthInfoWithOptions(const string &projectName, const GetAclAuthInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActionType()) {
    query["actionType"] = request.getActionType();
  }

  if (!!request.hasObjectType()) {
    query["objectType"] = request.getObjectType();
  }

  if (!!request.hasSchemaName()) {
    query["schemaName"] = request.getSchemaName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "GetAclAuthInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/auth")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAclAuthInfoResponse>();
}

/**
 * @summary Checks whether the current caller identity has the ACL permissions for a specified operation on a group of objects of the same type in a specified project. Returns the check result for each object.
 *
 * @param request GetAclAuthInfoRequest
 * @return GetAclAuthInfoResponse
 */
GetAclAuthInfoResponse Client::getAclAuthInfo(const string &projectName, const GetAclAuthInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAclAuthInfoWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Queries the estimated benefits of auto-clustering for the current tenant in the current region, summarizing the number of benefiting jobs and the estimated volume of saved shuffle data by analysis batch.
 *
 * @param request GetAutoClusterEstimatedUtilityRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAutoClusterEstimatedUtilityResponse
 */
GetAutoClusterEstimatedUtilityResponse Client::getAutoClusterEstimatedUtilityWithOptions(const GetAutoClusterEstimatedUtilityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDate()) {
    query["date"] = request.getDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAutoClusterEstimatedUtility"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/autoCluster/estimatedUtility")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAutoClusterEstimatedUtilityResponse>();
}

/**
 * @summary Queries the estimated benefits of auto-clustering for the current tenant in the current region, summarizing the number of benefiting jobs and the estimated volume of saved shuffle data by analysis batch.
 *
 * @param request GetAutoClusterEstimatedUtilityRequest
 * @return GetAutoClusterEstimatedUtilityResponse
 */
GetAutoClusterEstimatedUtilityResponse Client::getAutoClusterEstimatedUtility(const GetAutoClusterEstimatedUtilityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAutoClusterEstimatedUtilityWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the number of optimizable jobs and the estimated volume of saved shuffle data for a project in a specified analysis batch. You can filter the results by schema and table.
 *
 * @param request GetAutoClusterEstimatedUtilityByProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAutoClusterEstimatedUtilityByProjectResponse
 */
GetAutoClusterEstimatedUtilityByProjectResponse Client::getAutoClusterEstimatedUtilityByProjectWithOptions(const string &project, const GetAutoClusterEstimatedUtilityByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDate()) {
    query["date"] = request.getDate();
  }

  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  if (!!request.hasTable()) {
    query["table"] = request.getTable();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAutoClusterEstimatedUtilityByProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/autoCluster/estimatedUtility")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAutoClusterEstimatedUtilityByProjectResponse>();
}

/**
 * @summary Queries the number of optimizable jobs and the estimated volume of saved shuffle data for a project in a specified analysis batch. You can filter the results by schema and table.
 *
 * @param request GetAutoClusterEstimatedUtilityByProjectRequest
 * @return GetAutoClusterEstimatedUtilityByProjectResponse
 */
GetAutoClusterEstimatedUtilityByProjectResponse Client::getAutoClusterEstimatedUtilityByProject(const string &project, const GetAutoClusterEstimatedUtilityByProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAutoClusterEstimatedUtilityByProjectWithOptions(project, request, headers, runtime);
}

/**
 * @summary Queries the current clustering configuration and actual benefits of a table, including the number of benefited jobs, saved compute unit (CU) hours, and shuffle data volume. Returns the current configuration of the table even if no benefit records exist.
 *
 * @param request GetAutoClusterInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAutoClusterInfoResponse
 */
GetAutoClusterInfoResponse Client::getAutoClusterInfoWithOptions(const string &project, const string &table, const GetAutoClusterInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  if (!!request.hasSinceCreated()) {
    query["sinceCreated"] = request.getSinceCreated();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAutoClusterInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/tables/" , Darabonba::Encode::Encoder::percentEncode(table) , "/autoCluster/info")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAutoClusterInfoResponse>();
}

/**
 * @summary Queries the current clustering configuration and actual benefits of a table, including the number of benefited jobs, saved compute unit (CU) hours, and shuffle data volume. Returns the current configuration of the table even if no benefit records exist.
 *
 * @param request GetAutoClusterInfoRequest
 * @return GetAutoClusterInfoResponse
 */
GetAutoClusterInfoResponse Client::getAutoClusterInfo(const string &project, const string &table, const GetAutoClusterInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAutoClusterInfoWithOptions(project, table, request, headers, runtime);
}

/**
 * @summary Queries the current clustering configuration, recommended configuration, and estimated shuffle benefits of a specified table. You can view the corresponding table modification SQL statement when a recommendation is available.
 *
 * @param request GetAutoClusterSuggestionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAutoClusterSuggestionResponse
 */
GetAutoClusterSuggestionResponse Client::getAutoClusterSuggestionWithOptions(const string &project, const string &table, const GetAutoClusterSuggestionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDate()) {
    query["date"] = request.getDate();
  }

  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAutoClusterSuggestion"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/tables/" , Darabonba::Encode::Encoder::percentEncode(table) , "/autoCluster/suggestion")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAutoClusterSuggestionResponse>();
}

/**
 * @summary Queries the current clustering configuration, recommended configuration, and estimated shuffle benefits of a specified table. You can view the corresponding table modification SQL statement when a recommendation is available.
 *
 * @param request GetAutoClusterSuggestionRequest
 * @return GetAutoClusterSuggestionResponse
 */
GetAutoClusterSuggestionResponse Client::getAutoClusterSuggestion(const string &project, const string &table, const GetAutoClusterSuggestionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAutoClusterSuggestionWithOptions(project, table, request, headers, runtime);
}

/**
 * @summary Summarizes the actual benefits of clustering for the current tenant in the current region, including the number of benefited jobs, saved compute unit (CU) hours, and shuffle data volume. Retrieves the benefits for the last day or the cumulative benefits since clustering was applied.
 *
 * @param request GetAutoClusterUtilityRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAutoClusterUtilityResponse
 */
GetAutoClusterUtilityResponse Client::getAutoClusterUtilityWithOptions(const GetAutoClusterUtilityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSinceCreated()) {
    query["sinceCreated"] = request.getSinceCreated();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAutoClusterUtility"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/autoCluster/utility")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAutoClusterUtilityResponse>();
}

/**
 * @summary Summarizes the actual benefits of clustering for the current tenant in the current region, including the number of benefited jobs, saved compute unit (CU) hours, and shuffle data volume. Retrieves the benefits for the last day or the cumulative benefits since clustering was applied.
 *
 * @param request GetAutoClusterUtilityRequest
 * @return GetAutoClusterUtilityResponse
 */
GetAutoClusterUtilityResponse Client::getAutoClusterUtility(const GetAutoClusterUtilityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAutoClusterUtilityWithOptions(request, headers, runtime);
}

/**
 * @summary Summarizes the actual benefits of auto-clustering for a project, including the number of benefited jobs, saved compute unit (CU) hours, and shuffle data volume. You can filter the results by schema and table.
 *
 * @param request GetAutoClusterUtilityByProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAutoClusterUtilityByProjectResponse
 */
GetAutoClusterUtilityByProjectResponse Client::getAutoClusterUtilityByProjectWithOptions(const string &project, const GetAutoClusterUtilityByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  if (!!request.hasSinceCreated()) {
    query["sinceCreated"] = request.getSinceCreated();
  }

  if (!!request.hasTable()) {
    query["table"] = request.getTable();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAutoClusterUtilityByProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/autoCluster/utility")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAutoClusterUtilityByProjectResponse>();
}

/**
 * @summary Summarizes the actual benefits of auto-clustering for a project, including the number of benefited jobs, saved compute unit (CU) hours, and shuffle data volume. You can filter the results by schema and table.
 *
 * @param request GetAutoClusterUtilityByProjectRequest
 * @return GetAutoClusterUtilityByProjectResponse
 */
GetAutoClusterUtilityByProjectResponse Client::getAutoClusterUtilityByProject(const string &project, const GetAutoClusterUtilityByProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAutoClusterUtilityByProjectWithOptions(project, request, headers, runtime);
}

/**
 * @summary Queries the latest statistics information of an automatic materialized view in a specified project, including the definition, storage size, and row count.
 *
 * @param request GetAutoMvDetailRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAutoMvDetailResponse
 */
GetAutoMvDetailResponse Client::getAutoMvDetailWithOptions(const string &project, const string &name, const GetAutoMvDetailRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAutoMvDetail"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/autoMv/" , Darabonba::Encode::Encoder::percentEncode(name) , "/detail")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAutoMvDetailResponse>();
}

/**
 * @summary Queries the latest statistics information of an automatic materialized view in a specified project, including the definition, storage size, and row count.
 *
 * @param request GetAutoMvDetailRequest
 * @return GetAutoMvDetailResponse
 */
GetAutoMvDetailResponse Client::getAutoMvDetail(const string &project, const string &name, const GetAutoMvDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAutoMvDetailWithOptions(project, name, request, headers, runtime);
}

/**
 * @summary Summarizes the benefits and average storage usage of automatic materialized views for the current tenant within a specified date range.
 *
 * @param request GetAutoMvUtilityRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAutoMvUtilityResponse
 */
GetAutoMvUtilityResponse Client::getAutoMvUtilityWithOptions(const GetAutoMvUtilityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAutoMvUtility"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/autoMv/utility")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAutoMvUtilityResponse>();
}

/**
 * @summary Summarizes the benefits and average storage usage of automatic materialized views for the current tenant within a specified date range.
 *
 * @param request GetAutoMvUtilityRequest
 * @return GetAutoMvUtilityResponse
 */
GetAutoMvUtilityResponse Client::getAutoMvUtility(const GetAutoMvUtilityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAutoMvUtilityWithOptions(request, headers, runtime);
}

/**
 * @summary Summarizes the benefits and average storage usage of automatic materialized views for a specified project within a specified date range.
 *
 * @param request GetAutoMvUtilityByProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAutoMvUtilityByProjectResponse
 */
GetAutoMvUtilityByProjectResponse Client::getAutoMvUtilityByProjectWithOptions(const string &project, const GetAutoMvUtilityByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAutoMvUtilityByProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/autoMv/utility")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAutoMvUtilityByProjectResponse>();
}

/**
 * @summary Summarizes the benefits and average storage usage of automatic materialized views for a specified project within a specified date range.
 *
 * @param request GetAutoMvUtilityByProjectRequest
 * @return GetAutoMvUtilityByProjectResponse
 */
GetAutoMvUtilityByProjectResponse Client::getAutoMvUtilityByProject(const string &project, const GetAutoMvUtilityByProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAutoMvUtilityByProjectWithOptions(project, request, headers, runtime);
}

/**
 * @summary Queries the daily statistics of automatic materialized view metrics for the current tenant within a specified date range. You can view daily or cumulative values.
 *
 * @param request GetAutoMvUtilityTrendRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAutoMvUtilityTrendResponse
 */
GetAutoMvUtilityTrendResponse Client::getAutoMvUtilityTrendWithOptions(const GetAutoMvUtilityTrendRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasIsAccumulate()) {
    query["isAccumulate"] = request.getIsAccumulate();
  }

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAutoMvUtilityTrend"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/autoMv/trend")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAutoMvUtilityTrendResponse>();
}

/**
 * @summary Queries the daily statistics of automatic materialized view metrics for the current tenant within a specified date range. You can view daily or cumulative values.
 *
 * @param request GetAutoMvUtilityTrendRequest
 * @return GetAutoMvUtilityTrendResponse
 */
GetAutoMvUtilityTrendResponse Client::getAutoMvUtilityTrend(const GetAutoMvUtilityTrendRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAutoMvUtilityTrendWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the daily automatic materialized view metrics for a specified project within a specified date range, supporting both daily and cumulative values.
 *
 * @param request GetAutoMvUtilityTrendByProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAutoMvUtilityTrendByProjectResponse
 */
GetAutoMvUtilityTrendByProjectResponse Client::getAutoMvUtilityTrendByProjectWithOptions(const string &project, const GetAutoMvUtilityTrendByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasIsAccumulate()) {
    query["isAccumulate"] = request.getIsAccumulate();
  }

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAutoMvUtilityTrendByProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/autoMv/trend")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAutoMvUtilityTrendByProjectResponse>();
}

/**
 * @summary Queries the daily automatic materialized view metrics for a specified project within a specified date range, supporting both daily and cumulative values.
 *
 * @param request GetAutoMvUtilityTrendByProjectRequest
 * @return GetAutoMvUtilityTrendByProjectResponse
 */
GetAutoMvUtilityTrendByProjectResponse Client::getAutoMvUtilityTrendByProject(const string &project, const GetAutoMvUtilityTrendByProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAutoMvUtilityTrendByProjectWithOptions(project, request, headers, runtime);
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
 * @summary Queries the message history of a specified session by using paging, including reply content, execution process blocks, timelines, workflow plans, and execution results, and optionally refreshes the status of analysis runs.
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
 * @summary Queries the message history of a specified session by using paging, including reply content, execution process blocks, timelines, workflow plans, and execution results, and optionally refreshes the status of analysis runs.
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
 * @summary Queries the daily cross-region replication trends of a specified MaxCompute project. This operation retrieves the data volume of the source project, the volume of replicated data, and the daily replication traffic. You must specify the backup region, start date, and end date. If no matching replication tasks are found, an empty list is returned.
 *
 * @param request GetCrossRegionReplicationTrendsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCrossRegionReplicationTrendsResponse
 */
GetCrossRegionReplicationTrendsResponse Client::getCrossRegionReplicationTrendsWithOptions(const string &projectName, const GetCrossRegionReplicationTrendsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackupRegion()) {
    query["backupRegion"] = request.getBackupRegion();
  }

  if (!!request.hasEndDate()) {
    query["endDate"] = request.getEndDate();
  }

  if (!!request.hasStartDate()) {
    query["startDate"] = request.getStartDate();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCrossRegionReplicationTrends"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/crossRegionReplications/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/repTrends")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCrossRegionReplicationTrendsResponse>();
}

/**
 * @summary Queries the daily cross-region replication trends of a specified MaxCompute project. This operation retrieves the data volume of the source project, the volume of replicated data, and the daily replication traffic. You must specify the backup region, start date, and end date. If no matching replication tasks are found, an empty list is returned.
 *
 * @param request GetCrossRegionReplicationTrendsRequest
 * @return GetCrossRegionReplicationTrendsResponse
 */
GetCrossRegionReplicationTrendsResponse Client::getCrossRegionReplicationTrends(const string &projectName, const GetCrossRegionReplicationTrendsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getCrossRegionReplicationTrendsWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Retrieves the number of diagnostic tasks.
 *
 * @param request GetDiagnosisCountRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDiagnosisCountResponse
 */
GetDiagnosisCountResponse Client::getDiagnosisCountWithOptions(const GetDiagnosisCountRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDiagnosisCount"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/jobinsight/count")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDiagnosisCountResponse>();
}

/**
 * @summary Retrieves the number of diagnostic tasks.
 *
 * @param request GetDiagnosisCountRequest
 * @return GetDiagnosisCountResponse
 */
GetDiagnosisCountResponse Client::getDiagnosisCount(const GetDiagnosisCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDiagnosisCountWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the zone-disaster recovery details of a specified MaxCompute project, including the storage disaster recovery status of the project, the storage and compute disaster recovery status of each zone, and the disaster recovery creation time. If the project has no disaster recovery registration records, the data field is empty.
 *
 * @param request GetDisasterRecoveryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDisasterRecoveryResponse
 */
GetDisasterRecoveryResponse Client::getDisasterRecoveryWithOptions(const string &projectName, const GetDisasterRecoveryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDisasterRecovery"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/disasterRecoveries/" , Darabonba::Encode::Encoder::percentEncode(projectName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDisasterRecoveryResponse>();
}

/**
 * @summary Queries the zone-disaster recovery details of a specified MaxCompute project, including the storage disaster recovery status of the project, the storage and compute disaster recovery status of each zone, and the disaster recovery creation time. If the project has no disaster recovery registration records, the data field is empty.
 *
 * @param request GetDisasterRecoveryRequest
 * @return GetDisasterRecoveryResponse
 */
GetDisasterRecoveryResponse Client::getDisasterRecovery(const string &projectName, const GetDisasterRecoveryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDisasterRecoveryWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Queries the planned and actual resource usage of Elastic Compute Service (ECS) quotas for the tenant and region of the current call. You can aggregate CPU and memory metrics by average or maximum value. The maximum query time range is 7 days.
 *
 * @param request GetEcsQuotaUsageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEcsQuotaUsageResponse
 */
GetEcsQuotaUsageResponse Client::getEcsQuotaUsageWithOptions(const string &nickname, const GetEcsQuotaUsageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAggMethod()) {
    query["aggMethod"] = request.getAggMethod();
  }

  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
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

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetEcsQuotaUsage"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/ecs/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/usage")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEcsQuotaUsageResponse>();
}

/**
 * @summary Queries the planned and actual resource usage of Elastic Compute Service (ECS) quotas for the tenant and region of the current call. You can aggregate CPU and memory metrics by average or maximum value. The maximum query time range is 7 days.
 *
 * @param request GetEcsQuotaUsageRequest
 * @return GetEcsQuotaUsageResponse
 */
GetEcsQuotaUsageResponse Client::getEcsQuotaUsage(const string &nickname, const GetEcsQuotaUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getEcsQuotaUsageWithOptions(nickname, request, headers, runtime);
}

/**
 * @summary Queries the active plan for a specified MaxCompute quota and returns the plan name and quota group configurations. The result includes sub-quota configurations if sub-quotas exist.
 *
 * @param request GetEffectivePlanRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEffectivePlanResponse
 */
GetEffectivePlanResponse Client::getEffectivePlanWithOptions(const string &nickname, const GetEffectivePlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "GetEffectivePlan"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/" , Darabonba::Encode::Encoder::percentEncode(nickname) , "/effectivePlan/")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEffectivePlanResponse>();
}

/**
 * @summary Queries the active plan for a specified MaxCompute quota and returns the plan name and quota group configurations. The result includes sub-quota configurations if sub-quotas exist.
 *
 * @param request GetEffectivePlanRequest
 * @return GetEffectivePlanResponse
 */
GetEffectivePlanResponse Client::getEffectivePlan(const string &nickname, const GetEffectivePlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getEffectivePlanWithOptions(nickname, request, headers, runtime);
}

/**
 * @summary Retrieves the fault information of a job.
 *
 * @param tmpReq GetErrorMsgRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetErrorMsgResponse
 */
GetErrorMsgResponse Client::getErrorMsgWithOptions(const string &project, const string &instance, const GetErrorMsgRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetErrorMsgShrinkRequest request = GetErrorMsgShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasExtendParams()) {
    request.setExtendParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExtendParams(), "extendParams", "json"));
  }

  if (!!tmpReq.hasSubkeys()) {
    request.setSubkeysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSubkeys(), "subkeys", "json"));
  }

  json query = {};
  if (!!request.hasAccessId()) {
    query["accessId"] = request.getAccessId();
  }

  if (!!request.hasAccessKey()) {
    query["accessKey"] = request.getAccessKey();
  }

  if (!!request.hasAuthType()) {
    query["authType"] = request.getAuthType();
  }

  if (!!request.hasExtendParamsShrink()) {
    query["extendParams"] = request.getExtendParamsShrink();
  }

  if (!!request.hasH()) {
    query["h"] = request.getH();
  }

  if (!!request.hasInstanceId()) {
    query["instanceId"] = request.getInstanceId();
  }

  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
  }

  if (!!request.hasSubkeysShrink()) {
    query["subkeys"] = request.getSubkeysShrink();
  }

  if (!!request.hasToken()) {
    query["token"] = request.getToken();
  }

  if (!!request.hasYunKp()) {
    query["yunKp"] = request.getYunKp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetErrorMsg"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/inner/logview/project/" , Darabonba::Encode::Encoder::percentEncode(project) , "/instance/" , Darabonba::Encode::Encoder::percentEncode(instance) , "/errorMsg")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetErrorMsgResponse>();
}

/**
 * @summary Retrieves the fault information of a job.
 *
 * @param request GetErrorMsgRequest
 * @return GetErrorMsgResponse
 */
GetErrorMsgResponse Client::getErrorMsg(const string &project, const string &instance, const GetErrorMsgRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getErrorMsgWithOptions(project, instance, request, headers, runtime);
}

/**
 * @summary Returns a deduplicated list of regions where the current account has MaxCompute user resources. The list can be filtered by billing method and region.
 *
 * @param request GetExistUserResourceRegionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetExistUserResourceRegionResponse
 */
GetExistUserResourceRegionResponse Client::getExistUserResourceRegionWithOptions(const GetExistUserResourceRegionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBillingMethod()) {
    query["billingMethod"] = request.getBillingMethod();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetExistUserResourceRegion"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/userResources/regions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetExistUserResourceRegionResponse>();
}

/**
 * @summary Returns a deduplicated list of regions where the current account has MaxCompute user resources. The list can be filtered by billing method and region.
 *
 * @param request GetExistUserResourceRegionRequest
 * @return GetExistUserResourceRegionResponse
 */
GetExistUserResourceRegionResponse Client::getExistUserResourceRegion(const GetExistUserResourceRegionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getExistUserResourceRegionWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the metadata of a function based on the project, schema, and function name, including the implementation class, referenced resources, owner, and creation time.
 *
 * @param request GetFunctionInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFunctionInfoResponse
 */
GetFunctionInfoResponse Client::getFunctionInfoWithOptions(const string &projectName, const string &functionName, const GetFunctionInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSchemaName()) {
    query["schemaName"] = request.getSchemaName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetFunctionInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/functions/" , Darabonba::Encode::Encoder::percentEncode(functionName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFunctionInfoResponse>();
}

/**
 * @summary Queries the metadata of a function based on the project, schema, and function name, including the implementation class, referenced resources, owner, and creation time.
 *
 * @param request GetFunctionInfoRequest
 * @return GetFunctionInfoResponse
 */
GetFunctionInfoResponse Client::getFunctionInfo(const string &projectName, const string &functionName, const GetFunctionInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getFunctionInfoWithOptions(projectName, functionName, request, headers, runtime);
}

/**
 * @summary Queries the Fuxi Sensor data of a specified job instance by log ID and time range.
 *
 * @param tmpReq GetFuxiSensorRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetFuxiSensorResponse
 */
GetFuxiSensorResponse Client::getFuxiSensorWithOptions(const string &project, const string &instance, const GetFuxiSensorRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetFuxiSensorShrinkRequest request = GetFuxiSensorShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasExtendParams()) {
    request.setExtendParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExtendParams(), "extendParams", "json"));
  }

  if (!!tmpReq.hasSubkeys()) {
    request.setSubkeysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSubkeys(), "subkeys", "json"));
  }

  json query = {};
  if (!!request.hasAccessId()) {
    query["accessId"] = request.getAccessId();
  }

  if (!!request.hasAccessKey()) {
    query["accessKey"] = request.getAccessKey();
  }

  if (!!request.hasAuthType()) {
    query["authType"] = request.getAuthType();
  }

  if (!!request.hasExtendParamsShrink()) {
    query["extendParams"] = request.getExtendParamsShrink();
  }

  if (!!request.hasH()) {
    query["h"] = request.getH();
  }

  if (!!request.hasInstanceId()) {
    query["instanceId"] = request.getInstanceId();
  }

  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
  }

  if (!!request.hasSubkeysShrink()) {
    query["subkeys"] = request.getSubkeysShrink();
  }

  if (!!request.hasToken()) {
    query["token"] = request.getToken();
  }

  if (!!request.hasYunKp()) {
    query["yunKp"] = request.getYunKp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetFuxiSensor"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/inner/logview/project/" , Darabonba::Encode::Encoder::percentEncode(project) , "/instance/" , Darabonba::Encode::Encoder::percentEncode(instance) , "/fuxisensor")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetFuxiSensorResponse>();
}

/**
 * @summary Queries the Fuxi Sensor data of a specified job instance by log ID and time range.
 *
 * @param request GetFuxiSensorRequest
 * @return GetFuxiSensorResponse
 */
GetFuxiSensorResponse Client::getFuxiSensor(const string &project, const string &instance, const GetFuxiSensorRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getFuxiSensorWithOptions(project, instance, request, headers, runtime);
}

/**
 * @summary Queries whether the current tenant supports creating multi-zone MaxCompute projects in the requested region.
 *
 * @param request GetIfSupportMultiAzRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetIfSupportMultiAzResponse
 */
GetIfSupportMultiAzResponse Client::getIfSupportMultiAzWithOptions(const GetIfSupportMultiAzRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetIfSupportMultiAz"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/multiAz/support")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetIfSupportMultiAzResponse>();
}

/**
 * @summary Queries whether the current tenant supports creating multi-zone MaxCompute projects in the requested region.
 *
 * @param request GetIfSupportMultiAzRequest
 * @return GetIfSupportMultiAzResponse
 */
GetIfSupportMultiAzResponse Client::getIfSupportMultiAz(const GetIfSupportMultiAzRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getIfSupportMultiAzWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the details of an image by name and type. You can view the status and source for custom images, and the version and labels for built-in images.
 *
 * @param request GetImageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetImageResponse
 */
GetImageResponse Client::getImageWithOptions(const string &name, const GetImageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "GetImage"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/images/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetImageResponse>();
}

/**
 * @summary Queries the details of an image by name and type. You can view the status and source for custom images, and the version and labels for built-in images.
 *
 * @param request GetImageRequest
 * @return GetImageResponse
 */
GetImageResponse Client::getImage(const string &name, const GetImageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getImageWithOptions(name, request, headers, runtime);
}

/**
 * @param request GetJobAnalyzeQuotaDistributionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetJobAnalyzeQuotaDistributionResponse
 */
GetJobAnalyzeQuotaDistributionResponse Client::getJobAnalyzeQuotaDistributionWithOptions(const GetJobAnalyzeQuotaDistributionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["instanceId"] = request.getInstanceId();
  }

  if (!!request.hasProject()) {
    query["project"] = request.getProject();
  }

  if (!!request.hasQuotaNickname()) {
    query["quotaNickname"] = request.getQuotaNickname();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  if (!!request.hasTimestamp()) {
    query["timestamp"] = request.getTimestamp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetJobAnalyzeQuotaDistribution"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/jobs/analyze/quota/distribution")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetJobAnalyzeQuotaDistributionResponse>();
}

/**
 * @param request GetJobAnalyzeQuotaDistributionRequest
 * @return GetJobAnalyzeQuotaDistributionResponse
 */
GetJobAnalyzeQuotaDistributionResponse Client::getJobAnalyzeQuotaDistribution(const GetJobAnalyzeQuotaDistributionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getJobAnalyzeQuotaDistributionWithOptions(request, headers, runtime);
}

/**
 * @param request GetJobAnalyzeQuotaUsageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetJobAnalyzeQuotaUsageResponse
 */
GetJobAnalyzeQuotaUsageResponse Client::getJobAnalyzeQuotaUsageWithOptions(const GetJobAnalyzeQuotaUsageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["instanceId"] = request.getInstanceId();
  }

  if (!!request.hasProject()) {
    query["project"] = request.getProject();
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
    {"action" , "GetJobAnalyzeQuotaUsage"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/jobs/analyze/quota/usage")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetJobAnalyzeQuotaUsageResponse>();
}

/**
 * @param request GetJobAnalyzeQuotaUsageRequest
 * @return GetJobAnalyzeQuotaUsageResponse
 */
GetJobAnalyzeQuotaUsageResponse Client::getJobAnalyzeQuotaUsage(const GetJobAnalyzeQuotaUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getJobAnalyzeQuotaUsageWithOptions(request, headers, runtime);
}

/**
 * @param request GetJobCountRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetJobCountResponse
 */
GetJobCountResponse Client::getJobCountWithOptions(const GetJobCountRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetJobCount"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/jobs/count")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetJobCountResponse>();
}

/**
 * @param request GetJobCountRequest
 * @return GetJobCountResponse
 */
GetJobCountResponse Client::getJobCount(const GetJobCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getJobCountWithOptions(request, headers, runtime);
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
 * @param request GetJobLogViewRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetJobLogViewResponse
 */
GetJobLogViewResponse Client::getJobLogViewWithOptions(const string &instanceId, const GetJobLogViewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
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
    {"action" , "GetJobLogView"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/jobs/" , Darabonba::Encode::Encoder::percentEncode(instanceId) , "/logView")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetJobLogViewResponse>();
}

/**
 * @param request GetJobLogViewRequest
 * @return GetJobLogViewResponse
 */
GetJobLogViewResponse Client::getJobLogView(const string &instanceId, const GetJobLogViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getJobLogViewWithOptions(instanceId, request, headers, runtime);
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
 * @param request GetJobSummaryByPreComputeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetJobSummaryByPreComputeResponse
 */
GetJobSummaryByPreComputeResponse Client::getJobSummaryByPreComputeWithOptions(const GetJobSummaryByPreComputeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "GetJobSummaryByPreCompute"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/jobs/summarizeByPreCompute")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetJobSummaryByPreComputeResponse>();
}

/**
 * @param request GetJobSummaryByPreComputeRequest
 * @return GetJobSummaryByPreComputeResponse
 */
GetJobSummaryByPreComputeResponse Client::getJobSummaryByPreCompute(const GetJobSummaryByPreComputeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getJobSummaryByPreComputeWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the running status and configuration of a Livy server by name, or refreshes the access token.
 *
 * @description Before you call this operation, make sure that you fully understand the billing methods and pricing of exclusive resource groups and elastic reserved compute resources for data transfer <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)
 * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing).
 *
 * @param request GetLivyServerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLivyServerResponse
 */
GetLivyServerResponse Client::getLivyServerWithOptions(const string &livyServerName, const GetLivyServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRefreshToken()) {
    query["refresh_token"] = request.getRefreshToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLivyServer"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/livyserver/" , Darabonba::Encode::Encoder::percentEncode(livyServerName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLivyServerResponse>();
}

/**
 * @summary Queries the running status and configuration of a Livy server by name, or refreshes the access token.
 *
 * @description Before you call this operation, make sure that you fully understand the billing methods and pricing of exclusive resource groups and elastic reserved compute resources for data transfer <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)
 * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing).
 *
 * @param request GetLivyServerRequest
 * @return GetLivyServerResponse
 */
GetLivyServerResponse Client::getLivyServer(const string &livyServerName, const GetLivyServerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getLivyServerWithOptions(livyServerName, request, headers, runtime);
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
 * @summary Retrieves the download link for the LogView table.
 *
 * @param request GetLogviewTableDownloadUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLogviewTableDownloadUrlResponse
 */
GetLogviewTableDownloadUrlResponse Client::getLogviewTableDownloadUrlWithOptions(const string &project, const string &instance, const GetLogviewTableDownloadUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExtendParams()) {
    query["extendParams"] = request.getExtendParams();
  }

  if (!!request.hasUseVpcEndpoint()) {
    query["useVpcEndpoint"] = request.getUseVpcEndpoint();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLogviewTableDownloadUrl"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/logview/project/" , Darabonba::Encode::Encoder::percentEncode(project) , "/instance/" , Darabonba::Encode::Encoder::percentEncode(instance) , "/logviewTable/downloadUrl")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLogviewTableDownloadUrlResponse>();
}

/**
 * @summary Retrieves the download link for the LogView table.
 *
 * @param request GetLogviewTableDownloadUrlRequest
 * @return GetLogviewTableDownloadUrlResponse
 */
GetLogviewTableDownloadUrlResponse Client::getLogviewTableDownloadUrl(const string &project, const string &instance, const GetLogviewTableDownloadUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getLogviewTableDownloadUrlWithOptions(project, instance, request, headers, runtime);
}

/**
 * @summary Queries the definition, cumulative benefits, refresh configuration, and refresh history of a specified materialized view.
 *
 * @param request GetMaterializedViewRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMaterializedViewResponse
 */
GetMaterializedViewResponse Client::getMaterializedViewWithOptions(const string &projectName, const string &name, const GetMaterializedViewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMaterializedView"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/materializedViews/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMaterializedViewResponse>();
}

/**
 * @summary Queries the definition, cumulative benefits, refresh configuration, and refresh history of a specified materialized view.
 *
 * @param request GetMaterializedViewRequest
 * @return GetMaterializedViewResponse
 */
GetMaterializedViewResponse Client::getMaterializedView(const string &projectName, const string &name, const GetMaterializedViewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMaterializedViewWithOptions(projectName, name, request, headers, runtime);
}

/**
 * @summary Summarizes the usage count, saved computing duration, and resource usage of materialized views for the current tenant in a specified region, along with the estimated computing cost savings.
 *
 * @param request GetMaterializedViewsUtilityRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMaterializedViewsUtilityResponse
 */
GetMaterializedViewsUtilityResponse Client::getMaterializedViewsUtilityWithOptions(const GetMaterializedViewsUtilityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSinceCreated()) {
    query["sinceCreated"] = request.getSinceCreated();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMaterializedViewsUtility"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/materializedViewsUtility")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMaterializedViewsUtilityResponse>();
}

/**
 * @summary Summarizes the usage count, saved computing duration, and resource usage of materialized views for the current tenant in a specified region, along with the estimated computing cost savings.
 *
 * @param request GetMaterializedViewsUtilityRequest
 * @return GetMaterializedViewsUtilityResponse
 */
GetMaterializedViewsUtilityResponse Client::getMaterializedViewsUtility(const GetMaterializedViewsUtilityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMaterializedViewsUtilityWithOptions(request, headers, runtime);
}

/**
 * @summary Summarizes the usage count, saved compute resource usage, saved duration, and estimated computing costs of materialized views in a specified project.
 *
 * @param request GetMaterializedViewsUtilityByProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMaterializedViewsUtilityByProjectResponse
 */
GetMaterializedViewsUtilityByProjectResponse Client::getMaterializedViewsUtilityByProjectWithOptions(const string &projectName, const GetMaterializedViewsUtilityByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSinceCreated()) {
    query["sinceCreated"] = request.getSinceCreated();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMaterializedViewsUtilityByProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/materializedViewsUtility")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMaterializedViewsUtilityByProjectResponse>();
}

/**
 * @summary Summarizes the usage count, saved compute resource usage, saved duration, and estimated computing costs of materialized views in a specified project.
 *
 * @param request GetMaterializedViewsUtilityByProjectRequest
 * @return GetMaterializedViewsUtilityByProjectResponse
 */
GetMaterializedViewsUtilityByProjectResponse Client::getMaterializedViewsUtilityByProject(const string &projectName, const GetMaterializedViewsUtilityByProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMaterializedViewsUtilityByProjectWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Queries a single LogView data item of a job instance by using a specified parser. The returned content is determined by the data item.
 *
 * @param tmpReq GetMatrixByParserTypeAndIdRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMatrixByParserTypeAndIdResponse
 */
GetMatrixByParserTypeAndIdResponse Client::getMatrixByParserTypeAndIdWithOptions(const string &project, const string &instance, const string &parserType, const string &matrixItem, const GetMatrixByParserTypeAndIdRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetMatrixByParserTypeAndIdShrinkRequest request = GetMatrixByParserTypeAndIdShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasExtendParams()) {
    request.setExtendParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExtendParams(), "extendParams", "json"));
  }

  if (!!tmpReq.hasSubkeys()) {
    request.setSubkeysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSubkeys(), "subkeys", "json"));
  }

  json query = {};
  if (!!request.hasAccessId()) {
    query["accessId"] = request.getAccessId();
  }

  if (!!request.hasAccessKey()) {
    query["accessKey"] = request.getAccessKey();
  }

  if (!!request.hasAuthType()) {
    query["authType"] = request.getAuthType();
  }

  if (!!request.hasExtendParamsShrink()) {
    query["extendParams"] = request.getExtendParamsShrink();
  }

  if (!!request.hasH()) {
    query["h"] = request.getH();
  }

  if (!!request.hasInstanceId()) {
    query["instanceId"] = request.getInstanceId();
  }

  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
  }

  if (!!request.hasSubkeysShrink()) {
    query["subkeys"] = request.getSubkeysShrink();
  }

  if (!!request.hasToken()) {
    query["token"] = request.getToken();
  }

  if (!!request.hasYunKp()) {
    query["yunKp"] = request.getYunKp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMatrixByParserTypeAndId"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/inner/logview/project/" , Darabonba::Encode::Encoder::percentEncode(project) , "/instance/" , Darabonba::Encode::Encoder::percentEncode(instance) , "/type/" , Darabonba::Encode::Encoder::percentEncode(parserType) , "/matrix/" , Darabonba::Encode::Encoder::percentEncode(matrixItem))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMatrixByParserTypeAndIdResponse>();
}

/**
 * @summary Queries a single LogView data item of a job instance by using a specified parser. The returned content is determined by the data item.
 *
 * @param request GetMatrixByParserTypeAndIdRequest
 * @return GetMatrixByParserTypeAndIdResponse
 */
GetMatrixByParserTypeAndIdResponse Client::getMatrixByParserTypeAndId(const string &project, const string &instance, const string &parserType, const string &matrixItem, const GetMatrixByParserTypeAndIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMatrixByParserTypeAndIdWithOptions(project, instance, parserType, matrixItem, request, headers, runtime);
}

/**
 * @param request GetMetricRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMetricResponse
 */
GetMetricResponse Client::getMetricWithOptions(const string &category, const string &metric, const GetMetricRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasPeriod()) {
    query["period"] = request.getPeriod();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasSelectInfo()) {
    query["selectInfo"] = request.getSelectInfo();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMetric"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/metric/" , Darabonba::Encode::Encoder::percentEncode(category) , "/" , Darabonba::Encode::Encoder::percentEncode(metric))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMetricResponse>();
}

/**
 * @param request GetMetricRequest
 * @return GetMetricResponse
 */
GetMetricResponse Client::getMetric(const string &category, const string &metric, const GetMetricRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMetricWithOptions(category, metric, request, headers, runtime);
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
 * @summary Performs a paging query on the materialized view recommendation records associated with the current tenant based on the recommendation ID.
 *
 * @param request GetMvRecommendationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMvRecommendationResponse
 */
GetMvRecommendationResponse Client::getMvRecommendationWithOptions(const string &id, const GetMvRecommendationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "GetMvRecommendation"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/mvRecommendations/" , Darabonba::Encode::Encoder::percentEncode(id) , "/projects")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMvRecommendationResponse>();
}

/**
 * @summary Performs a paging query on the materialized view recommendation records associated with the current tenant based on the recommendation ID.
 *
 * @param request GetMvRecommendationRequest
 * @return GetMvRecommendationResponse
 */
GetMvRecommendationResponse Client::getMvRecommendation(const string &id, const GetMvRecommendationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMvRecommendationWithOptions(id, request, headers, runtime);
}

/**
 * @summary Queries the latest daily recommendation statistics for the current tenant, including the proportion of potentially benefiting jobs and their compute resource usage, and the estimated compute volume for creating recommended materialized views.
 *
 * @param request GetMvRecommendationsUtilityRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMvRecommendationsUtilityResponse
 */
GetMvRecommendationsUtilityResponse Client::getMvRecommendationsUtilityWithOptions(const GetMvRecommendationsUtilityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMvRecommendationsUtility"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/mvRecommendationsUtility")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMvRecommendationsUtilityResponse>();
}

/**
 * @summary Queries the latest daily recommendation statistics for the current tenant, including the proportion of potentially benefiting jobs and their compute resource usage, and the estimated compute volume for creating recommended materialized views.
 *
 * @param request GetMvRecommendationsUtilityRequest
 * @return GetMvRecommendationsUtilityResponse
 */
GetMvRecommendationsUtilityResponse Client::getMvRecommendationsUtility(const GetMvRecommendationsUtilityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMvRecommendationsUtilityWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the recommendation statistics for the latest day of a specified project, including the proportion of jobs that may benefit and their compute resource usage, and the estimated compute volume for creating recommended materialized views.
 *
 * @param request GetMvRecommendationsUtilityByProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMvRecommendationsUtilityByProjectResponse
 */
GetMvRecommendationsUtilityByProjectResponse Client::getMvRecommendationsUtilityByProjectWithOptions(const string &projectName, const GetMvRecommendationsUtilityByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMvRecommendationsUtilityByProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/mvRecommendationsUtility")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMvRecommendationsUtilityByProjectResponse>();
}

/**
 * @summary Queries the recommendation statistics for the latest day of a specified project, including the proportion of jobs that may benefit and their compute resource usage, and the estimated compute volume for creating recommended materialized views.
 *
 * @param request GetMvRecommendationsUtilityByProjectRequest
 * @return GetMvRecommendationsUtilityByProjectResponse
 */
GetMvRecommendationsUtilityByProjectResponse Client::getMvRecommendationsUtilityByProject(const string &projectName, const GetMvRecommendationsUtilityByProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMvRecommendationsUtilityByProjectWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Queries the network connectivity in the current tenant by name and returns the connection status, associated VPC, and network configurations of the corresponding type.
 *
 * @param request GetNetworkLinkRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetNetworkLinkResponse
 */
GetNetworkLinkResponse Client::getNetworkLinkWithOptions(const string &networkLinkName, const GetNetworkLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetNetworkLink"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/networklinks/" , Darabonba::Encode::Encoder::percentEncode(networkLinkName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetNetworkLinkResponse>();
}

/**
 * @summary Queries the network connectivity in the current tenant by name and returns the connection status, associated VPC, and network configurations of the corresponding type.
 *
 * @param request GetNetworkLinkRequest
 * @return GetNetworkLinkResponse
 */
GetNetworkLinkResponse Client::getNetworkLink(const string &networkLinkName, const GetNetworkLinkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getNetworkLinkWithOptions(networkLinkName, request, headers, runtime);
}

/**
 * @summary Queries the operation records of a specified job instance, including the operator, operation description, and timestamp.
 *
 * @param tmpReq GetOperationHistoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOperationHistoryResponse
 */
GetOperationHistoryResponse Client::getOperationHistoryWithOptions(const string &project, const string &instance, const GetOperationHistoryRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetOperationHistoryShrinkRequest request = GetOperationHistoryShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasExtendParams()) {
    request.setExtendParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExtendParams(), "extendParams", "json"));
  }

  if (!!tmpReq.hasSubkeys()) {
    request.setSubkeysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSubkeys(), "subkeys", "json"));
  }

  json query = {};
  if (!!request.hasAccessId()) {
    query["accessId"] = request.getAccessId();
  }

  if (!!request.hasAccessKey()) {
    query["accessKey"] = request.getAccessKey();
  }

  if (!!request.hasAuthType()) {
    query["authType"] = request.getAuthType();
  }

  if (!!request.hasExtendParamsShrink()) {
    query["extendParams"] = request.getExtendParamsShrink();
  }

  if (!!request.hasH()) {
    query["h"] = request.getH();
  }

  if (!!request.hasInstanceId()) {
    query["instanceId"] = request.getInstanceId();
  }

  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
  }

  if (!!request.hasSubkeysShrink()) {
    query["subkeys"] = request.getSubkeysShrink();
  }

  if (!!request.hasToken()) {
    query["token"] = request.getToken();
  }

  if (!!request.hasYunKp()) {
    query["yunKp"] = request.getYunKp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOperationHistory"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/inner/logview/project/" , Darabonba::Encode::Encoder::percentEncode(project) , "/instance/" , Darabonba::Encode::Encoder::percentEncode(instance) , "/operationHistory")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOperationHistoryResponse>();
}

/**
 * @summary Queries the operation records of a specified job instance, including the operator, operation description, and timestamp.
 *
 * @param request GetOperationHistoryRequest
 * @return GetOperationHistoryResponse
 */
GetOperationHistoryResponse Client::getOperationHistory(const string &project, const string &instance, const GetOperationHistoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getOperationHistoryWithOptions(project, instance, request, headers, runtime);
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
 * @summary 查看周期性任务详情
 *
 * @param request GetPeriodicTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPeriodicTaskResponse
 */
GetPeriodicTaskResponse Client::getPeriodicTaskWithOptions(const string &project, const string &name, const GetPeriodicTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPeriodicTask"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/periodicTasks/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPeriodicTaskResponse>();
}

/**
 * @summary 查看周期性任务详情
 *
 * @param request GetPeriodicTaskRequest
 * @return GetPeriodicTaskResponse
 */
GetPeriodicTaskResponse Client::getPeriodicTask(const string &project, const string &name, const GetPeriodicTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPeriodicTaskWithOptions(project, name, request, headers, runtime);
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
 * @summary Queries the routing rule configurations under a specified sub-quota, including matching conditions, routing modes, and additional settings.
 *
 * @param request GetQuotaRoutingRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetQuotaRoutingRuleResponse
 */
GetQuotaRoutingRuleResponse Client::getQuotaRoutingRuleWithOptions(const string &ruleName, const GetQuotaRoutingRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPathType()) {
    query["pathType"] = request.getPathType();
  }

  if (!!request.hasQuotaPath()) {
    query["quotaPath"] = request.getQuotaPath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetQuotaRoutingRule"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotaRoutingRules/" , Darabonba::Encode::Encoder::percentEncode(ruleName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetQuotaRoutingRuleResponse>();
}

/**
 * @summary Queries the routing rule configurations under a specified sub-quota, including matching conditions, routing modes, and additional settings.
 *
 * @param request GetQuotaRoutingRuleRequest
 * @return GetQuotaRoutingRuleResponse
 */
GetQuotaRoutingRuleResponse Client::getQuotaRoutingRule(const string &ruleName, const GetQuotaRoutingRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getQuotaRoutingRuleWithOptions(ruleName, request, headers, runtime);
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
 * @summary Queries the metadata of a MaxCompute resource based on the project, schema, and resource name, including the resource type, size, and owner.
 *
 * @param request GetResourceInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetResourceInfoResponse
 */
GetResourceInfoResponse Client::getResourceInfoWithOptions(const string &projectName, const string &resourceName, const GetResourceInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSchemaName()) {
    query["schemaName"] = request.getSchemaName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetResourceInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/resources/" , Darabonba::Encode::Encoder::percentEncode(resourceName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetResourceInfoResponse>();
}

/**
 * @summary Queries the metadata of a MaxCompute resource based on the project, schema, and resource name, including the resource type, size, and owner.
 *
 * @param request GetResourceInfoRequest
 * @return GetResourceInfoResponse
 */
GetResourceInfoResponse Client::getResourceInfo(const string &projectName, const string &resourceName, const GetResourceInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getResourceInfoWithOptions(projectName, resourceName, request, headers, runtime);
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
 * @summary Queries the runtime data of all running jobs within a specified time range.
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
 * @summary Queries the runtime data of all running jobs within a specified time range.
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
 * @summary Queries the diagnostic results of a SQL job. You can query by using the real-time diagnostic task ID, or by specifying both the project name and the job instance ID.
 *
 * @param request GetSQLJobDiagnosisRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSQLJobDiagnosisResponse
 */
GetSQLJobDiagnosisResponse Client::getSQLJobDiagnosisWithOptions(const GetSQLJobDiagnosisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["instanceId"] = request.getInstanceId();
  }

  if (!!request.hasJobInsightId()) {
    query["jobInsightId"] = request.getJobInsightId();
  }

  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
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
    {"action" , "GetSQLJobDiagnosis"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/jobinsight/sql")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSQLJobDiagnosisResponse>();
}

/**
 * @summary Queries the diagnostic results of a SQL job. You can query by using the real-time diagnostic task ID, or by specifying both the project name and the job instance ID.
 *
 * @param request GetSQLJobDiagnosisRequest
 * @return GetSQLJobDiagnosisResponse
 */
GetSQLJobDiagnosisResponse Client::getSQLJobDiagnosis(const GetSQLJobDiagnosisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSQLJobDiagnosisWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the creation status by using the ticket ID returned by CreateSparkSession. After the creation is complete, the response includes the Spark session ID and returns the associated Livy server and Spark session information.
 *
 * @description Make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)
 * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission Service before you call this API operation.
 *
 * @param request GetSparkSessionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSparkSessionResponse
 */
GetSparkSessionResponse Client::getSparkSessionWithOptions(const string &ticketId, const GetSparkSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSparkSession"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/livyserver/sparksessions/" , Darabonba::Encode::Encoder::percentEncode(ticketId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSparkSessionResponse>();
}

/**
 * @summary Queries the creation status by using the ticket ID returned by CreateSparkSession. After the creation is complete, the response includes the Spark session ID and returns the associated Livy server and Spark session information.
 *
 * @description Make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)
 * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission Service before you call this API operation.
 *
 * @param request GetSparkSessionRequest
 * @return GetSparkSessionResponse
 */
GetSparkSessionResponse Client::getSparkSession(const string &ticketId, const GetSparkSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSparkSessionWithOptions(ticketId, request, headers, runtime);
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
 * @summary Uses paging to perform a paged query on tiered storage suggestions for the current tenant by project, and compares the current billing of each project with the estimated billing after implementing the suggestions.
 *
 * @param request GetStorageSuggestionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetStorageSuggestionResponse
 */
GetStorageSuggestionResponse Client::getStorageSuggestionWithOptions(const GetStorageSuggestionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasProjectPrefix()) {
    query["projectPrefix"] = request.getProjectPrefix();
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
    {"action" , "GetStorageSuggestion"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/analysis/storage/cost/info")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetStorageSuggestionResponse>();
}

/**
 * @summary Uses paging to perform a paged query on tiered storage suggestions for the current tenant by project, and compares the current billing of each project with the estimated billing after implementing the suggestions.
 *
 * @param request GetStorageSuggestionRequest
 * @return GetStorageSuggestionResponse
 */
GetStorageSuggestionResponse Client::getStorageSuggestion(const GetStorageSuggestionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getStorageSuggestionWithOptions(request, headers, runtime);
}

/**
 * @summary Queries storage optimization suggestions for tables or partitions in a specified project. You can filter the results by storage type and paginate the response.
 *
 * @param request GetStorageSuggestionByProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetStorageSuggestionByProjectResponse
 */
GetStorageSuggestionByProjectResponse Client::getStorageSuggestionByProjectWithOptions(const string &project, const GetStorageSuggestionByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasPartition()) {
    query["partition"] = request.getPartition();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  if (!!request.hasSuggestType()) {
    query["suggestType"] = request.getSuggestType();
  }

  if (!!request.hasTable()) {
    query["table"] = request.getTable();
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
    {"action" , "GetStorageSuggestionByProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/analysis/storage/cost/" , Darabonba::Encode::Encoder::percentEncode(project) , "/info")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetStorageSuggestionByProjectResponse>();
}

/**
 * @summary Queries storage optimization suggestions for tables or partitions in a specified project. You can filter the results by storage type and paginate the response.
 *
 * @param request GetStorageSuggestionByProjectRequest
 * @return GetStorageSuggestionByProjectResponse
 */
GetStorageSuggestionByProjectResponse Client::getStorageSuggestionByProject(const string &project, const GetStorageSuggestionByProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getStorageSuggestionByProjectWithOptions(project, request, headers, runtime);
}

/**
 * @summary Exports tiered storage suggestions that meet the specified conditions within a project. If both thresholds are set to -1, platform suggestions are exported. Otherwise, the estimated results of the custom plan are exported. The file is generated asynchronously.
 *
 * @param request GetStorageSuggestionDownloadUrlRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetStorageSuggestionDownloadUrlResponse
 */
GetStorageSuggestionDownloadUrlResponse Client::getStorageSuggestionDownloadUrlWithOptions(const string &project, const GetStorageSuggestionDownloadUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAscOrder()) {
    query["ascOrder"] = request.getAscOrder();
  }

  if (!!request.hasDayToLongTerm()) {
    query["dayToLongTerm"] = request.getDayToLongTerm();
  }

  if (!!request.hasDayToLowFrequency()) {
    query["dayToLowFrequency"] = request.getDayToLowFrequency();
  }

  if (!!request.hasOrderColumn()) {
    query["orderColumn"] = request.getOrderColumn();
  }

  if (!!request.hasPartition()) {
    query["partition"] = request.getPartition();
  }

  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  if (!!request.hasSuggestType()) {
    query["suggestType"] = request.getSuggestType();
  }

  if (!!request.hasTable()) {
    query["table"] = request.getTable();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  if (!!request.hasUseVpcEndpoint()) {
    query["useVpcEndpoint"] = request.getUseVpcEndpoint();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetStorageSuggestionDownloadUrl"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/analysis/storage/cost/" , Darabonba::Encode::Encoder::percentEncode(project) , "/downloadUrl")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetStorageSuggestionDownloadUrlResponse>();
}

/**
 * @summary Exports tiered storage suggestions that meet the specified conditions within a project. If both thresholds are set to -1, platform suggestions are exported. Otherwise, the estimated results of the custom plan are exported. The file is generated asynchronously.
 *
 * @param request GetStorageSuggestionDownloadUrlRequest
 * @return GetStorageSuggestionDownloadUrlResponse
 */
GetStorageSuggestionDownloadUrlResponse Client::getStorageSuggestionDownloadUrl(const string &project, const GetStorageSuggestionDownloadUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getStorageSuggestionDownloadUrlWithOptions(project, request, headers, runtime);
}

/**
 * @summary Estimates the cost changes of tables and partitions in a project based on custom infrequent access and long-term storage thresholds. The first query may trigger a calculation.
 *
 * @param request GetStorageSuggestionEstimateInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetStorageSuggestionEstimateInfoResponse
 */
GetStorageSuggestionEstimateInfoResponse Client::getStorageSuggestionEstimateInfoWithOptions(const string &project, const GetStorageSuggestionEstimateInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAscOrder()) {
    query["ascOrder"] = request.getAscOrder();
  }

  if (!!request.hasDayToLongTerm()) {
    query["dayToLongTerm"] = request.getDayToLongTerm();
  }

  if (!!request.hasDayToLowFrequency()) {
    query["dayToLowFrequency"] = request.getDayToLowFrequency();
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

  if (!!request.hasPartition()) {
    query["partition"] = request.getPartition();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  if (!!request.hasSuggestType()) {
    query["suggestType"] = request.getSuggestType();
  }

  if (!!request.hasTable()) {
    query["table"] = request.getTable();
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
    {"action" , "GetStorageSuggestionEstimateInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/analysis/storage/cost/" , Darabonba::Encode::Encoder::percentEncode(project) , "/estimateInfo")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetStorageSuggestionEstimateInfoResponse>();
}

/**
 * @summary Estimates the cost changes of tables and partitions in a project based on custom infrequent access and long-term storage thresholds. The first query may trigger a calculation.
 *
 * @param request GetStorageSuggestionEstimateInfoRequest
 * @return GetStorageSuggestionEstimateInfoResponse
 */
GetStorageSuggestionEstimateInfoResponse Client::getStorageSuggestionEstimateInfo(const string &project, const GetStorageSuggestionEstimateInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getStorageSuggestionEstimateInfoWithOptions(project, request, headers, runtime);
}

/**
 * @summary Estimates the storage and access costs of a project based on custom thresholds for infrequent access and long-term storage. The first query may trigger computation.
 *
 * @param request GetStorageSuggestionEstimateSummaryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetStorageSuggestionEstimateSummaryResponse
 */
GetStorageSuggestionEstimateSummaryResponse Client::getStorageSuggestionEstimateSummaryWithOptions(const string &project, const GetStorageSuggestionEstimateSummaryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDayToLongTerm()) {
    query["dayToLongTerm"] = request.getDayToLongTerm();
  }

  if (!!request.hasDayToLowFrequency()) {
    query["dayToLowFrequency"] = request.getDayToLowFrequency();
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
    {"action" , "GetStorageSuggestionEstimateSummary"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/analysis/storage/cost/" , Darabonba::Encode::Encoder::percentEncode(project) , "/estimateSummary")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetStorageSuggestionEstimateSummaryResponse>();
}

/**
 * @summary Estimates the storage and access costs of a project based on custom thresholds for infrequent access and long-term storage. The first query may trigger computation.
 *
 * @param request GetStorageSuggestionEstimateSummaryRequest
 * @return GetStorageSuggestionEstimateSummaryResponse
 */
GetStorageSuggestionEstimateSummaryResponse Client::getStorageSuggestionEstimateSummary(const string &project, const GetStorageSuggestionEstimateSummaryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getStorageSuggestionEstimateSummaryWithOptions(project, request, headers, runtime);
}

/**
 * @summary Queries the tiered storage recommendation summary for the current tenant in a specified region, including the storage volume and costs for each storage type and the overall total.
 *
 * @param request GetStorageSuggestionSummaryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetStorageSuggestionSummaryResponse
 */
GetStorageSuggestionSummaryResponse Client::getStorageSuggestionSummaryWithOptions(const GetStorageSuggestionSummaryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "GetStorageSuggestionSummary"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/analysis/storage/cost/summary")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetStorageSuggestionSummaryResponse>();
}

/**
 * @summary Queries the tiered storage recommendation summary for the current tenant in a specified region, including the storage volume and costs for each storage type and the overall total.
 *
 * @param request GetStorageSuggestionSummaryRequest
 * @return GetStorageSuggestionSummaryResponse
 */
GetStorageSuggestionSummaryResponse Client::getStorageSuggestionSummary(const GetStorageSuggestionSummaryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getStorageSuggestionSummaryWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the tiered storage suggestion summary for a specified project and compares the current storage volume and costs with the estimated results of the suggested plan.
 *
 * @param request GetStorageSuggestionSummaryByProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetStorageSuggestionSummaryByProjectResponse
 */
GetStorageSuggestionSummaryByProjectResponse Client::getStorageSuggestionSummaryByProjectWithOptions(const string &project, const GetStorageSuggestionSummaryByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "GetStorageSuggestionSummaryByProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/analysis/storage/cost/" , Darabonba::Encode::Encoder::percentEncode(project) , "/summary")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetStorageSuggestionSummaryByProjectResponse>();
}

/**
 * @summary Queries the tiered storage suggestion summary for a specified project and compares the current storage volume and costs with the estimated results of the suggested plan.
 *
 * @param request GetStorageSuggestionSummaryByProjectRequest
 * @return GetStorageSuggestionSummaryByProjectResponse
 */
GetStorageSuggestionSummaryByProjectResponse Client::getStorageSuggestionSummaryByProject(const string &project, const GetStorageSuggestionSummaryByProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getStorageSuggestionSummaryByProjectWithOptions(project, request, headers, runtime);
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
 * @summary Queries the sub-statuses of a specified job instance to help you understand the execution process of the instance.
 *
 * @param tmpReq GetSubStatusHistoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSubStatusHistoryResponse
 */
GetSubStatusHistoryResponse Client::getSubStatusHistoryWithOptions(const string &project, const string &instance, const GetSubStatusHistoryRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetSubStatusHistoryShrinkRequest request = GetSubStatusHistoryShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasExtendParams()) {
    request.setExtendParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExtendParams(), "extendParams", "json"));
  }

  if (!!tmpReq.hasSubkeys()) {
    request.setSubkeysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSubkeys(), "subkeys", "json"));
  }

  json query = {};
  if (!!request.hasAccessId()) {
    query["accessId"] = request.getAccessId();
  }

  if (!!request.hasAccessKey()) {
    query["accessKey"] = request.getAccessKey();
  }

  if (!!request.hasAuthType()) {
    query["authType"] = request.getAuthType();
  }

  if (!!request.hasExtendParamsShrink()) {
    query["extendParams"] = request.getExtendParamsShrink();
  }

  if (!!request.hasH()) {
    query["h"] = request.getH();
  }

  if (!!request.hasInstanceId()) {
    query["instanceId"] = request.getInstanceId();
  }

  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
  }

  if (!!request.hasSubkeysShrink()) {
    query["subkeys"] = request.getSubkeysShrink();
  }

  if (!!request.hasToken()) {
    query["token"] = request.getToken();
  }

  if (!!request.hasYunKp()) {
    query["yunKp"] = request.getYunKp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSubStatusHistory"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/inner/logview/project/" , Darabonba::Encode::Encoder::percentEncode(project) , "/instance/" , Darabonba::Encode::Encoder::percentEncode(instance) , "/subStatusHistory")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSubStatusHistoryResponse>();
}

/**
 * @summary Queries the sub-statuses of a specified job instance to help you understand the execution process of the instance.
 *
 * @param request GetSubStatusHistoryRequest
 * @return GetSubStatusHistoryResponse
 */
GetSubStatusHistoryResponse Client::getSubStatusHistory(const string &project, const string &instance, const GetSubStatusHistoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSubStatusHistoryWithOptions(project, instance, request, headers, runtime);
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
 * @summary Queries the task type of a specified job instance. For MaxFrame tasks, the return value consists of the task type, an underscore, and the execution command.
 *
 * @param tmpReq GetTaskTypeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTaskTypeResponse
 */
GetTaskTypeResponse Client::getTaskTypeWithOptions(const string &project, const string &instance, const GetTaskTypeRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetTaskTypeShrinkRequest request = GetTaskTypeShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasExtendParams()) {
    request.setExtendParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExtendParams(), "extendParams", "json"));
  }

  if (!!tmpReq.hasSubkeys()) {
    request.setSubkeysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSubkeys(), "subkeys", "json"));
  }

  json query = {};
  if (!!request.hasAccessId()) {
    query["accessId"] = request.getAccessId();
  }

  if (!!request.hasAccessKey()) {
    query["accessKey"] = request.getAccessKey();
  }

  if (!!request.hasAuthType()) {
    query["authType"] = request.getAuthType();
  }

  if (!!request.hasExtendParamsShrink()) {
    query["extendParams"] = request.getExtendParamsShrink();
  }

  if (!!request.hasH()) {
    query["h"] = request.getH();
  }

  if (!!request.hasInstanceId()) {
    query["instanceId"] = request.getInstanceId();
  }

  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
  }

  if (!!request.hasSubkeysShrink()) {
    query["subkeys"] = request.getSubkeysShrink();
  }

  if (!!request.hasToken()) {
    query["token"] = request.getToken();
  }

  if (!!request.hasYunKp()) {
    query["yunKp"] = request.getYunKp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTaskType"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/inner/logview/project/" , Darabonba::Encode::Encoder::percentEncode(project) , "/instance/" , Darabonba::Encode::Encoder::percentEncode(instance) , "/taskType")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTaskTypeResponse>();
}

/**
 * @summary Queries the task type of a specified job instance. For MaxFrame tasks, the return value consists of the task type, an underscore, and the execution command.
 *
 * @param request GetTaskTypeRequest
 * @return GetTaskTypeResponse
 */
GetTaskTypeResponse Client::getTaskType(const string &project, const string &instance, const GetTaskTypeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getTaskTypeWithOptions(project, instance, request, headers, runtime);
}

/**
 * @summary Queries the MaxCompute tenant ID and the settings for a specified region.
 *
 * @param request GetTenantRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTenantResponse
 */
GetTenantResponse Client::getTenantWithOptions(const GetTenantRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "GetTenant"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTenantResponse>();
}

/**
 * @summary Queries the MaxCompute tenant ID and the settings for a specified region.
 *
 * @param request GetTenantRequest
 * @return GetTenantResponse
 */
GetTenantResponse Client::getTenant(const GetTenantRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getTenantWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the policy of a specified tenant role. Returns an empty policy document if no policy is set.
 *
 * @param request GetTenantRolePolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTenantRolePolicyResponse
 */
GetTenantRolePolicyResponse Client::getTenantRolePolicyWithOptions(const string &roleName, const GetTenantRolePolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "GetTenantRolePolicy"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/roles/" , Darabonba::Encode::Encoder::percentEncode(roleName) , "/policy")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTenantRolePolicyResponse>();
}

/**
 * @summary Queries the policy of a specified tenant role. Returns an empty policy document if no policy is set.
 *
 * @param request GetTenantRolePolicyRequest
 * @return GetTenantRolePolicyResponse
 */
GetTenantRolePolicyResponse Client::getTenantRolePolicy(const string &roleName, const GetTenantRolePolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getTenantRolePolicyWithOptions(roleName, request, headers, runtime);
}

/**
 * @summary Queries the setting switches for a specified MaxCompute tenant and region.
 *
 * @param request GetTenantSettingRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTenantSettingResponse
 */
GetTenantSettingResponse Client::getTenantSettingWithOptions(const GetTenantSettingRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "GetTenantSetting"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/settings")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTenantSettingResponse>();
}

/**
 * @summary Queries the setting switches for a specified MaxCompute tenant and region.
 *
 * @param request GetTenantSettingRequest
 * @return GetTenantSettingResponse
 */
GetTenantSettingResponse Client::getTenantSetting(const GetTenantSettingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getTenantSettingWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a user in the current tenant by account ID and returns the account information and associated tenant roles.
 *
 * @param request GetTenantUserRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTenantUserResponse
 */
GetTenantUserResponse Client::getTenantUserWithOptions(const GetTenantUserRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountId()) {
    query["accountId"] = request.getAccountId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTenantUser"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/user")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTenantUserResponse>();
}

/**
 * @summary Queries a user in the current tenant by account ID and returns the account information and associated tenant roles.
 *
 * @param request GetTenantUserRequest
 * @return GetTenantUserResponse
 */
GetTenantUserResponse Client::getTenantUser(const GetTenantUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getTenantUserWithOptions(request, headers, runtime);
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
 * @summary Queries the name and security level of a single project member based on the project name and user ID.
 *
 * @param request GetUserInfoByProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserInfoByProjectResponse
 */
GetUserInfoByProjectResponse Client::getUserInfoByProjectWithOptions(const string &projectName, const string &userId, const GetUserInfoByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetUserInfoByProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/usersInfo/" , Darabonba::Encode::Encoder::percentEncode(userId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUserInfoByProjectResponse>();
}

/**
 * @summary Queries the name and security level of a single project member based on the project name and user ID.
 *
 * @param request GetUserInfoByProjectRequest
 * @return GetUserInfoByProjectResponse
 */
GetUserInfoByProjectResponse Client::getUserInfoByProject(const string &projectName, const string &userId, const GetUserInfoByProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getUserInfoByProjectWithOptions(projectName, userId, request, headers, runtime);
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
 * @summary Lists the names and types of roles under a specified MaxCompute tenant. You can query role policies by calling GetTenantRolePolicy.
 *
 * @param request ListAllTenantRolesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAllTenantRolesResponse
 */
ListAllTenantRolesResponse Client::listAllTenantRolesWithOptions(const ListAllTenantRolesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "ListAllTenantRoles"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/roles")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAllTenantRolesResponse>();
}

/**
 * @summary Lists the names and types of roles under a specified MaxCompute tenant. You can query role policies by calling GetTenantRolePolicy.
 *
 * @param request ListAllTenantRolesRequest
 * @return ListAllTenantRolesResponse
 */
ListAllTenantRolesResponse Client::listAllTenantRoles(const ListAllTenantRolesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAllTenantRolesWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paging query to retrieve the list of analysis artifacts for the current account. Supports filtering by session and artifact type.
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

  if (!!request.hasReportPath()) {
    query["reportPath"] = request.getReportPath();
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
 * @summary Performs a paging query to retrieve the list of analysis artifacts for the current account. Supports filtering by session and artifact type.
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
 * @summary Queries tables with automatic clustering benefit records for the current tenant in the current region by using paging to view the number of benefited jobs, saved compute resources, and shuffle data volume for each table.
 *
 * @param request ListAutoClusterInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAutoClusterInfoResponse
 */
ListAutoClusterInfoResponse Client::listAutoClusterInfoWithOptions(const ListAutoClusterInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrder()) {
    query["order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSinceCreated()) {
    query["sinceCreated"] = request.getSinceCreated();
  }

  if (!!request.hasSortField()) {
    query["sortField"] = request.getSortField();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAutoClusterInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/autoCluster/info")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAutoClusterInfoResponse>();
}

/**
 * @summary Queries tables with automatic clustering benefit records for the current tenant in the current region by using paging to view the number of benefited jobs, saved compute resources, and shuffle data volume for each table.
 *
 * @param request ListAutoClusterInfoRequest
 * @return ListAutoClusterInfoResponse
 */
ListAutoClusterInfoResponse Client::listAutoClusterInfo(const ListAutoClusterInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAutoClusterInfoWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paging query for tables that have actual benefit records of auto-clustering in a project, and returns the clustering application dates and actual benefits. You can filter the results by schema and table, or call GetAutoClusterInfo to view the current clustering configuration of a table.
 *
 * @param request ListAutoClusterInfoByProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAutoClusterInfoByProjectResponse
 */
ListAutoClusterInfoByProjectResponse Client::listAutoClusterInfoByProjectWithOptions(const string &project, const ListAutoClusterInfoByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrder()) {
    query["order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  if (!!request.hasSinceCreated()) {
    query["sinceCreated"] = request.getSinceCreated();
  }

  if (!!request.hasSortField()) {
    query["sortField"] = request.getSortField();
  }

  if (!!request.hasTable()) {
    query["table"] = request.getTable();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAutoClusterInfoByProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/autoCluster/info")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAutoClusterInfoByProjectResponse>();
}

/**
 * @summary Performs a paging query for tables that have actual benefit records of auto-clustering in a project, and returns the clustering application dates and actual benefits. You can filter the results by schema and table, or call GetAutoClusterInfo to view the current clustering configuration of a table.
 *
 * @param request ListAutoClusterInfoByProjectRequest
 * @return ListAutoClusterInfoByProjectResponse
 */
ListAutoClusterInfoByProjectResponse Client::listAutoClusterInfoByProject(const string &project, const ListAutoClusterInfoByProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAutoClusterInfoByProjectWithOptions(project, request, headers, runtime);
}

/**
 * @summary Performs a paged query on the actual benefits of auto-clustering for a specified table. The paging records are aggregated by job signature and include saved CU hours, shuffle data volume, and job duration.
 *
 * @param request ListAutoClusterJobInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAutoClusterJobInfoResponse
 */
ListAutoClusterJobInfoResponse Client::listAutoClusterJobInfoWithOptions(const string &project, const string &table, const ListAutoClusterJobInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrder()) {
    query["order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  if (!!request.hasSinceCreated()) {
    query["sinceCreated"] = request.getSinceCreated();
  }

  if (!!request.hasSortField()) {
    query["sortField"] = request.getSortField();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAutoClusterJobInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/tables/" , Darabonba::Encode::Encoder::percentEncode(table) , "/autoCluster/jobInfo")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAutoClusterJobInfoResponse>();
}

/**
 * @summary Performs a paged query on the actual benefits of auto-clustering for a specified table. The paging records are aggregated by job signature and include saved CU hours, shuffle data volume, and job duration.
 *
 * @param request ListAutoClusterJobInfoRequest
 * @return ListAutoClusterJobInfoResponse
 */
ListAutoClusterJobInfoResponse Client::listAutoClusterJobInfo(const string &project, const string &table, const ListAutoClusterJobInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAutoClusterJobInfoWithOptions(project, table, request, headers, runtime);
}

/**
 * @summary Performs a paged query to retrieve the clustering suggestions for tables of the current tenant in the current region. The paging results include the recommended cluster keys, bucketing count, recommendation score, and estimated shuffle data volume to be saved.
 *
 * @param request ListAutoClusterSuggestionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAutoClusterSuggestionResponse
 */
ListAutoClusterSuggestionResponse Client::listAutoClusterSuggestionWithOptions(const ListAutoClusterSuggestionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDate()) {
    query["date"] = request.getDate();
  }

  if (!!request.hasOrder()) {
    query["order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSortField()) {
    query["sortField"] = request.getSortField();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAutoClusterSuggestion"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/autoCluster/suggestion")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAutoClusterSuggestionResponse>();
}

/**
 * @summary Performs a paged query to retrieve the clustering suggestions for tables of the current tenant in the current region. The paging results include the recommended cluster keys, bucketing count, recommendation score, and estimated shuffle data volume to be saved.
 *
 * @param request ListAutoClusterSuggestionRequest
 * @return ListAutoClusterSuggestionResponse
 */
ListAutoClusterSuggestionResponse Client::listAutoClusterSuggestion(const ListAutoClusterSuggestionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAutoClusterSuggestionWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paging query for the auto-clustering recommendations for a project in a specified analysis batch, and returns the recommended configurations, recommendation scores, and estimated Shuffle data savings. The results can be filtered by schema and table.
 *
 * @param request ListAutoClusterSuggestionByProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAutoClusterSuggestionByProjectResponse
 */
ListAutoClusterSuggestionByProjectResponse Client::listAutoClusterSuggestionByProjectWithOptions(const string &project, const ListAutoClusterSuggestionByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDate()) {
    query["date"] = request.getDate();
  }

  if (!!request.hasOrder()) {
    query["order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  if (!!request.hasSortField()) {
    query["sortField"] = request.getSortField();
  }

  if (!!request.hasTable()) {
    query["table"] = request.getTable();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAutoClusterSuggestionByProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/autoCluster/suggestion")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAutoClusterSuggestionByProjectResponse>();
}

/**
 * @summary Performs a paging query for the auto-clustering recommendations for a project in a specified analysis batch, and returns the recommended configurations, recommendation scores, and estimated Shuffle data savings. The results can be filtered by schema and table.
 *
 * @param request ListAutoClusterSuggestionByProjectRequest
 * @return ListAutoClusterSuggestionByProjectResponse
 */
ListAutoClusterSuggestionByProjectResponse Client::listAutoClusterSuggestionByProject(const string &project, const ListAutoClusterSuggestionByProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAutoClusterSuggestionByProjectWithOptions(project, request, headers, runtime);
}

/**
 * @summary Performs a paging query to retrieve the job instances that can benefit from the specified table in a selected analysis batch and the estimated shuffle data volume that can be saved for each instance.
 *
 * @param request ListAutoClusterSuggestionJobInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAutoClusterSuggestionJobInfoResponse
 */
ListAutoClusterSuggestionJobInfoResponse Client::listAutoClusterSuggestionJobInfoWithOptions(const string &project, const string &table, const ListAutoClusterSuggestionJobInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDate()) {
    query["date"] = request.getDate();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAutoClusterSuggestionJobInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/tables/" , Darabonba::Encode::Encoder::percentEncode(table) , "/autoCluster/suggestion/jobInfo")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAutoClusterSuggestionJobInfoResponse>();
}

/**
 * @summary Performs a paging query to retrieve the job instances that can benefit from the specified table in a selected analysis batch and the estimated shuffle data volume that can be saved for each instance.
 *
 * @param request ListAutoClusterSuggestionJobInfoRequest
 * @return ListAutoClusterSuggestionJobInfoResponse
 */
ListAutoClusterSuggestionJobInfoResponse Client::listAutoClusterSuggestionJobInfo(const string &project, const string &table, const ListAutoClusterSuggestionJobInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAutoClusterSuggestionJobInfoWithOptions(project, table, request, headers, runtime);
}

/**
 * @summary Performs a paged query to retrieve the automatic materialized view benefit records for the current tenant within a specified date range, and supports paging and sorting by metrics such as the hit count.
 *
 * @param request ListAutoMvRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAutoMvResponse
 */
ListAutoMvResponse Client::listAutoMvWithOptions(const ListAutoMvRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasOrder()) {
    query["order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSortField()) {
    query["sortField"] = request.getSortField();
  }

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAutoMv"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/autoMv/info")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAutoMvResponse>();
}

/**
 * @summary Performs a paged query to retrieve the automatic materialized view benefit records for the current tenant within a specified date range, and supports paging and sorting by metrics such as the hit count.
 *
 * @param request ListAutoMvRequest
 * @return ListAutoMvResponse
 */
ListAutoMvResponse Client::listAutoMv(const ListAutoMvRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAutoMvWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the benefit records of automatic materialized views for a specified project within a specified date range by using paging. The records support sorting by metrics such as the hit count.
 *
 * @param request ListAutoMvByProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAutoMvByProjectResponse
 */
ListAutoMvByProjectResponse Client::listAutoMvByProjectWithOptions(const string &project, const ListAutoMvByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasOrder()) {
    query["order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSortField()) {
    query["sortField"] = request.getSortField();
  }

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAutoMvByProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/autoMv/info")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAutoMvByProjectResponse>();
}

/**
 * @summary Queries the benefit records of automatic materialized views for a specified project within a specified date range by using paging. The records support sorting by metrics such as the hit count.
 *
 * @param request ListAutoMvByProjectRequest
 * @return ListAutoMvByProjectResponse
 */
ListAutoMvByProjectResponse Client::listAutoMvByProject(const string &project, const ListAutoMvByProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAutoMvByProjectWithOptions(project, request, headers, runtime);
}

/**
 * @summary Lists the automatic materialized view settings and storage quotas for projects of the current tenant by page.
 *
 * @param request ListAutoMvProjectsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAutoMvProjectsResponse
 */
ListAutoMvProjectsResponse Client::listAutoMvProjectsWithOptions(const ListAutoMvProjectsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAutoMvProjects"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/autoMv/properties")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAutoMvProjectsResponse>();
}

/**
 * @summary Lists the automatic materialized view settings and storage quotas for projects of the current tenant by page.
 *
 * @param request ListAutoMvProjectsRequest
 * @return ListAutoMvProjectsResponse
 */
ListAutoMvProjectsResponse Client::listAutoMvProjects(const ListAutoMvProjectsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAutoMvProjectsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the destination regions available for cross-region replication for a specified MaxCompute project and returns a list of region IDs. You can call this operation before configuring cross-region replication for a project to confirm the available destination regions. This operation is free of charge.
 *
 * @param request ListAvailableReplicationRegionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAvailableReplicationRegionsResponse
 */
ListAvailableReplicationRegionsResponse Client::listAvailableReplicationRegionsWithOptions(const string &projectName, const ListAvailableReplicationRegionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAvailableReplicationRegions"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/crossRegionReplications/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/availableReplicationRegions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAvailableReplicationRegionsResponse>();
}

/**
 * @summary Queries the destination regions available for cross-region replication for a specified MaxCompute project and returns a list of region IDs. You can call this operation before configuring cross-region replication for a project to confirm the available destination regions. This operation is free of charge.
 *
 * @param request ListAvailableReplicationRegionsRequest
 * @return ListAvailableReplicationRegionsResponse
 */
ListAvailableReplicationRegionsResponse Client::listAvailableReplicationRegions(const string &projectName, const ListAvailableReplicationRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAvailableReplicationRegionsWithOptions(projectName, request, headers, runtime);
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
 * @summary Queries the internal table replication status of a specified project in the backup region by using a paged query. The results include the primary and secondary data version times, version time difference, and consistency. You can filter the results by exact schema name and table name. If no matching replication nodes are found, an empty table list is returned and paging information is omitted.
 *
 * @param request ListCrossRegionRepTablesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCrossRegionRepTablesResponse
 */
ListCrossRegionRepTablesResponse Client::listCrossRegionRepTablesWithOptions(const string &projectName, const ListCrossRegionRepTablesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackupRegion()) {
    query["backupRegion"] = request.getBackupRegion();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSchemaName()) {
    query["schemaName"] = request.getSchemaName();
  }

  if (!!request.hasTableName()) {
    query["tableName"] = request.getTableName();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCrossRegionRepTables"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/crossRegionReplications/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/tables")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCrossRegionRepTablesResponse>();
}

/**
 * @summary Queries the internal table replication status of a specified project in the backup region by using a paged query. The results include the primary and secondary data version times, version time difference, and consistency. You can filter the results by exact schema name and table name. If no matching replication nodes are found, an empty table list is returned and paging information is omitted.
 *
 * @param request ListCrossRegionRepTablesRequest
 * @return ListCrossRegionRepTablesResponse
 */
ListCrossRegionRepTablesResponse Client::listCrossRegionRepTables(const string &projectName, const ListCrossRegionRepTablesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listCrossRegionRepTablesWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Performs a paging query for cross-region replication tasks for which no primary/secondary switchover has been executed. The results can be filtered by source project name and backup region. The results are sorted by task ID in ascending order and include the source region, backup region, replicated data volume, and the time of the most recent security snapshot.
 *
 * @param request ListCrossRegionReplicationsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCrossRegionReplicationsResponse
 */
ListCrossRegionReplicationsResponse Client::listCrossRegionReplicationsWithOptions(const ListCrossRegionReplicationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackupRegion()) {
    query["backupRegion"] = request.getBackupRegion();
  }

  if (!!request.hasMarker()) {
    query["marker"] = request.getMarker();
  }

  if (!!request.hasMaxItem()) {
    query["maxItem"] = request.getMaxItem();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCrossRegionReplications"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/crossRegionReplications")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCrossRegionReplicationsResponse>();
}

/**
 * @summary Performs a paging query for cross-region replication tasks for which no primary/secondary switchover has been executed. The results can be filtered by source project name and backup region. The results are sorted by task ID in ascending order and include the source region, backup region, replicated data volume, and the time of the most recent security snapshot.
 *
 * @param request ListCrossRegionReplicationsRequest
 * @return ListCrossRegionReplicationsResponse
 */
ListCrossRegionReplicationsResponse Client::listCrossRegionReplications(const ListCrossRegionReplicationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listCrossRegionReplicationsWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paged query on zone-disaster recovery projects in a specified region by using paging. Supports fuzzy filtering by project name and returns the storage disaster recovery status, active zone status, and disaster recovery registration time of each project.
 *
 * @param request ListDisasterRecoveriesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDisasterRecoveriesResponse
 */
ListDisasterRecoveriesResponse Client::listDisasterRecoveriesWithOptions(const ListDisasterRecoveriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDisasterRecoveries"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/disasterRecoveries")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDisasterRecoveriesResponse>();
}

/**
 * @summary Performs a paged query on zone-disaster recovery projects in a specified region by using paging. Supports fuzzy filtering by project name and returns the storage disaster recovery status, active zone status, and disaster recovery registration time of each project.
 *
 * @param request ListDisasterRecoveriesRequest
 * @return ListDisasterRecoveriesResponse
 */
ListDisasterRecoveriesResponse Client::listDisasterRecoveries(const ListDisasterRecoveriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDisasterRecoveriesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the zones configured for zone-disaster recovery in a specified MaxCompute project, and retrieves the storage readiness and compute disaster recovery status of each zone. Compute quota information is also returned for the zones where the source and disaster recovery clusters reside.
 *
 * @param request ListDisasterRecoveryAzRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDisasterRecoveryAzResponse
 */
ListDisasterRecoveryAzResponse Client::listDisasterRecoveryAzWithOptions(const string &projectName, const ListDisasterRecoveryAzRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDisasterRecoveryAz"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/disasterRecoveries/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/az")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDisasterRecoveryAzResponse>();
}

/**
 * @summary Queries the zones configured for zone-disaster recovery in a specified MaxCompute project, and retrieves the storage readiness and compute disaster recovery status of each zone. Compute quota information is also returned for the zones where the source and disaster recovery clusters reside.
 *
 * @param request ListDisasterRecoveryAzRequest
 * @return ListDisasterRecoveryAzResponse
 */
ListDisasterRecoveryAzResponse Client::listDisasterRecoveryAz(const string &projectName, const ListDisasterRecoveryAzRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDisasterRecoveryAzWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Performs a paged query on the zone-disaster recovery status of partitions in a specified MaxCompute project and table. Supports paging and exact filtering by schema name and partition name. The response includes the partition name, logical data volume, disaster recovery readiness status, and last modified time.
 *
 * @param request ListDisasterRecoveryPartitionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDisasterRecoveryPartitionsResponse
 */
ListDisasterRecoveryPartitionsResponse Client::listDisasterRecoveryPartitionsWithOptions(const string &projectName, const string &tableName, const ListDisasterRecoveryPartitionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPartitionName()) {
    query["partitionName"] = request.getPartitionName();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasSchemaName()) {
    query["schemaName"] = request.getSchemaName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDisasterRecoveryPartitions"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/disasterRecoveries/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/tables/" , Darabonba::Encode::Encoder::percentEncode(tableName) , "/partitions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDisasterRecoveryPartitionsResponse>();
}

/**
 * @summary Performs a paged query on the zone-disaster recovery status of partitions in a specified MaxCompute project and table. Supports paging and exact filtering by schema name and partition name. The response includes the partition name, logical data volume, disaster recovery readiness status, and last modified time.
 *
 * @param request ListDisasterRecoveryPartitionsRequest
 * @return ListDisasterRecoveryPartitionsResponse
 */
ListDisasterRecoveryPartitionsResponse Client::listDisasterRecoveryPartitions(const string &projectName, const string &tableName, const ListDisasterRecoveryPartitionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDisasterRecoveryPartitionsWithOptions(projectName, tableName, request, headers, runtime);
}

/**
 * @summary Queries the zone-disaster recovery status of tables in a specified MaxCompute project using paging, and supports exact filtering by schema name and table name. The returned information includes whether a table is partitioned, the logical data size, the disaster recovery coverage ratio, and the last modified time.
 *
 * @param request ListDisasterRecoveryTablesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDisasterRecoveryTablesResponse
 */
ListDisasterRecoveryTablesResponse Client::listDisasterRecoveryTablesWithOptions(const string &projectName, const ListDisasterRecoveryTablesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasSchemaName()) {
    query["schemaName"] = request.getSchemaName();
  }

  if (!!request.hasTableName()) {
    query["tableName"] = request.getTableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDisasterRecoveryTables"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/disasterRecoveries/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/tables")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDisasterRecoveryTablesResponse>();
}

/**
 * @summary Queries the zone-disaster recovery status of tables in a specified MaxCompute project using paging, and supports exact filtering by schema name and table name. The returned information includes whether a table is partitioned, the logical data size, the disaster recovery coverage ratio, and the last modified time.
 *
 * @param request ListDisasterRecoveryTablesRequest
 * @return ListDisasterRecoveryTablesResponse
 */
ListDisasterRecoveryTablesResponse Client::listDisasterRecoveryTables(const string &projectName, const ListDisasterRecoveryTablesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDisasterRecoveryTablesWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Queries the supported MaxCompute service endpoints and Tunnel data transfer endpoints in a specified region. Results are grouped by Internet, VPC, and Alibaba Cloud product interconnect network. Only configured network types for the region are returned.
 *
 * @param request ListEndpointByRegionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEndpointByRegionResponse
 */
ListEndpointByRegionResponse Client::listEndpointByRegionWithOptions(const ListEndpointByRegionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEndpointByRegion"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/endpoints")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEndpointByRegionResponse>();
}

/**
 * @summary Queries the supported MaxCompute service endpoints and Tunnel data transfer endpoints in a specified region. Results are grouped by Internet, VPC, and Alibaba Cloud product interconnect network. Only configured network types for the region are returned.
 *
 * @param request ListEndpointByRegionRequest
 * @return ListEndpointByRegionResponse
 */
ListEndpointByRegionResponse Client::listEndpointByRegion(const ListEndpointByRegionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listEndpointByRegionWithOptions(request, headers, runtime);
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
 * @summary Performs a paging query for images by image type and name prefix.
 *
 * @param request ListImagesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListImagesResponse
 */
ListImagesResponse Client::listImagesWithOptions(const ListImagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListImages"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/images")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListImagesResponse>();
}

/**
 * @summary Performs a paging query for images by image type and name prefix.
 *
 * @param request ListImagesRequest
 * @return ListImagesResponse
 */
ListImagesResponse Client::listImages(const ListImagesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listImagesWithOptions(request, headers, runtime);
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
 * @summary Lists the Livy servers of the current caller. Supports filtering by status, project, compute quota, image type, and configuration.
 *
 * @param request ListLivyServerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLivyServerResponse
 */
ListLivyServerResponse Client::listLivyServerWithOptions(const ListLivyServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasImageType()) {
    query["imageType"] = request.getImageType();
  }

  if (!!request.hasLivyConfig()) {
    query["livyConfig"] = request.getLivyConfig();
  }

  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
  }

  if (!!request.hasQuotaNickName()) {
    query["quotaNickName"] = request.getQuotaNickName();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListLivyServer"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/livyserver")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLivyServerResponse>();
}

/**
 * @summary Lists the Livy servers of the current caller. Supports filtering by status, project, compute quota, image type, and configuration.
 *
 * @param request ListLivyServerRequest
 * @return ListLivyServerResponse
 */
ListLivyServerResponse Client::listLivyServer(const ListLivyServerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listLivyServerWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paging query on the jobs that use a specified materialized view, and the compute resources consumed and saved by using the view.
 *
 * @param request ListMaterializedViewJobInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMaterializedViewJobInfoResponse
 */
ListMaterializedViewJobInfoResponse Client::listMaterializedViewJobInfoWithOptions(const string &projectName, const string &name, const ListMaterializedViewJobInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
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
    {"action" , "ListMaterializedViewJobInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/materializedViews/" , Darabonba::Encode::Encoder::percentEncode(name) , "/jobs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMaterializedViewJobInfoResponse>();
}

/**
 * @summary Performs a paging query on the jobs that use a specified materialized view, and the compute resources consumed and saved by using the view.
 *
 * @param request ListMaterializedViewJobInfoRequest
 * @return ListMaterializedViewJobInfoResponse
 */
ListMaterializedViewJobInfoResponse Client::listMaterializedViewJobInfo(const string &projectName, const string &name, const ListMaterializedViewJobInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMaterializedViewJobInfoWithOptions(projectName, name, request, headers, runtime);
}

/**
 * @summary Performs a paged query to retrieve materialized views, creation statuses, and benefit statistics in a specified project. You can filter the results by name prefix, owner, or status during paging.
 *
 * @param request ListMaterializedViewsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMaterializedViewsResponse
 */
ListMaterializedViewsResponse Client::listMaterializedViewsWithOptions(const string &projectName, const ListMaterializedViewsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasId()) {
    query["id"] = request.getId();
  }

  if (!!request.hasMvFilter()) {
    query["mvFilter"] = request.getMvFilter();
  }

  if (!!request.hasOrder()) {
    query["order"] = request.getOrder();
  }

  if (!!request.hasOwner()) {
    query["owner"] = request.getOwner();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSortField()) {
    query["sortField"] = request.getSortField();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMaterializedViews"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/materializedViews")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMaterializedViewsResponse>();
}

/**
 * @summary Performs a paged query to retrieve materialized views, creation statuses, and benefit statistics in a specified project. You can filter the results by name prefix, owner, or status during paging.
 *
 * @param request ListMaterializedViewsRequest
 * @return ListMaterializedViewsResponse
 */
ListMaterializedViewsResponse Client::listMaterializedViews(const string &projectName, const ListMaterializedViewsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMaterializedViewsWithOptions(projectName, request, headers, runtime);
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
 * @summary Queries the job instances in a specified project that may benefit from the materialized view recommendation by using paging.
 *
 * @param request ListMvRecommendationJobInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMvRecommendationJobInfoResponse
 */
ListMvRecommendationJobInfoResponse Client::listMvRecommendationJobInfoWithOptions(const string &projectName, const string &id, const ListMvRecommendationJobInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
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
    {"action" , "ListMvRecommendationJobInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/mvRecommendations/" , Darabonba::Encode::Encoder::percentEncode(id) , "/jobs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMvRecommendationJobInfoResponse>();
}

/**
 * @summary Queries the job instances in a specified project that may benefit from the materialized view recommendation by using paging.
 *
 * @param request ListMvRecommendationJobInfoRequest
 * @return ListMvRecommendationJobInfoResponse
 */
ListMvRecommendationJobInfoResponse Client::listMvRecommendationJobInfo(const string &projectName, const string &id, const ListMvRecommendationJobInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMvRecommendationJobInfoWithOptions(projectName, id, request, headers, runtime);
}

/**
 * @summary Queries the materialized view recommendations for the current tenant by using paging. You can filter the results by analysis date and query operation type.
 *
 * @param request ListMvRecommendationsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMvRecommendationsResponse
 */
ListMvRecommendationsResponse Client::listMvRecommendationsWithOptions(const ListMvRecommendationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasOrder()) {
    query["order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSortField()) {
    query["sortField"] = request.getSortField();
  }

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMvRecommendations"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/mvRecommendations/projects")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMvRecommendationsResponse>();
}

/**
 * @summary Queries the materialized view recommendations for the current tenant by using paging. You can filter the results by analysis date and query operation type.
 *
 * @param request ListMvRecommendationsRequest
 * @return ListMvRecommendationsResponse
 */
ListMvRecommendationsResponse Client::listMvRecommendations(const ListMvRecommendationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMvRecommendationsWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paged query on the materialized view recommendations associated with a specified project. You can filter the paging results by analysis date and query operation type.
 *
 * @param request ListMvRecommendationsByProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMvRecommendationsByProjectResponse
 */
ListMvRecommendationsByProjectResponse Client::listMvRecommendationsByProjectWithOptions(const string &projectName, const ListMvRecommendationsByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasOrder()) {
    query["order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSortField()) {
    query["sortField"] = request.getSortField();
  }

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMvRecommendationsByProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/mvRecommendations/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMvRecommendationsByProjectResponse>();
}

/**
 * @summary Performs a paged query on the materialized view recommendations associated with a specified project. You can filter the paging results by analysis date and query operation type.
 *
 * @param request ListMvRecommendationsByProjectRequest
 * @return ListMvRecommendationsByProjectResponse
 */
ListMvRecommendationsByProjectResponse Client::listMvRecommendationsByProject(const string &projectName, const ListMvRecommendationsByProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMvRecommendationsByProjectWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Queries the watchlist of the current caller. You can filter the results by resource type. If no watched resources match the filter conditions, an empty list is returned.
 *
 * @param tmpReq ListMyFocusResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMyFocusResourceResponse
 */
ListMyFocusResourceResponse Client::listMyFocusResourceWithOptions(const ListMyFocusResourceRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListMyFocusResourceShrinkRequest request = ListMyFocusResourceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResTypes()) {
    request.setResTypesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResTypes(), "resTypes", "json"));
  }

  json query = {};
  if (!!request.hasResTypesShrink()) {
    query["resTypes"] = request.getResTypesShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMyFocusResource"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/myFocusResource")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMyFocusResourceResponse>();
}

/**
 * @summary Queries the watchlist of the current caller. You can filter the results by resource type. If no watched resources match the filter conditions, an empty list is returned.
 *
 * @param request ListMyFocusResourceRequest
 * @return ListMyFocusResourceResponse
 */
ListMyFocusResourceResponse Client::listMyFocusResource(const ListMyFocusResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMyFocusResourceWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the network connectivity of the current tenant in a specified region and returns the connectivity name, type, status, and associated VPC. To retrieve the connectivity configuration, invoke GetNetworkLink.
 *
 * @param request ListNetworkLinksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListNetworkLinksResponse
 */
ListNetworkLinksResponse Client::listNetworkLinksWithOptions(const ListNetworkLinksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListNetworkLinks"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/networklinks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListNetworkLinksResponse>();
}

/**
 * @summary Queries the network connectivity of the current tenant in a specified region and returns the connectivity name, type, status, and associated VPC. To retrieve the connectivity configuration, invoke GetNetworkLink.
 *
 * @param request ListNetworkLinksRequest
 * @return ListNetworkLinksResponse
 */
ListNetworkLinksResponse Client::listNetworkLinks(const ListNetworkLinksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listNetworkLinksWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the accessible internet addresses configured for a specified MaxCompute project.
 *
 * @param request ListOutboundInternetAddressRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListOutboundInternetAddressResponse
 */
ListOutboundInternetAddressResponse Client::listOutboundInternetAddressWithOptions(const string &projectName, const ListOutboundInternetAddressRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListOutboundInternetAddress"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/outboundInternetAddress")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListOutboundInternetAddressResponse>();
}

/**
 * @summary Queries the accessible internet addresses configured for a specified MaxCompute project.
 *
 * @param request ListOutboundInternetAddressRequest
 * @return ListOutboundInternetAddressResponse
 */
ListOutboundInternetAddressResponse Client::listOutboundInternetAddress(const string &projectName, const ListOutboundInternetAddressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listOutboundInternetAddressWithOptions(projectName, request, headers, runtime);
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
 * @summary 查看周期性任务作业列表
 *
 * @param request ListPeriodicTaskJobsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPeriodicTaskJobsResponse
 */
ListPeriodicTaskJobsResponse Client::listPeriodicTaskJobsWithOptions(const string &project, const string &name, const ListPeriodicTaskJobsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasMarker()) {
    query["marker"] = request.getMarker();
  }

  if (!!request.hasMaxItem()) {
    query["maxItem"] = request.getMaxItem();
  }

  if (!!request.hasOrder()) {
    query["order"] = request.getOrder();
  }

  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  if (!!request.hasSortField()) {
    query["sortField"] = request.getSortField();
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
    {"action" , "ListPeriodicTaskJobs"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/periodicTasks/" , Darabonba::Encode::Encoder::percentEncode(name) , "/jobs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPeriodicTaskJobsResponse>();
}

/**
 * @summary 查看周期性任务作业列表
 *
 * @param request ListPeriodicTaskJobsRequest
 * @return ListPeriodicTaskJobsResponse
 */
ListPeriodicTaskJobsResponse Client::listPeriodicTaskJobs(const string &project, const string &name, const ListPeriodicTaskJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPeriodicTaskJobsWithOptions(project, name, request, headers, runtime);
}

/**
 * @summary 查看周期性任务列表
 *
 * @param request ListPeriodicTasksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPeriodicTasksResponse
 */
ListPeriodicTasksResponse Client::listPeriodicTasksWithOptions(const string &project, const ListPeriodicTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMarker()) {
    query["marker"] = request.getMarker();
  }

  if (!!request.hasMaxItem()) {
    query["maxItem"] = request.getMaxItem();
  }

  if (!!request.hasOrder()) {
    query["order"] = request.getOrder();
  }

  if (!!request.hasSchema()) {
    query["schema"] = request.getSchema();
  }

  if (!!request.hasSortField()) {
    query["sortField"] = request.getSortField();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasTaskNamePrefix()) {
    query["taskNamePrefix"] = request.getTaskNamePrefix();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPeriodicTasks"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/periodicTasks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPeriodicTasksResponse>();
}

/**
 * @summary 查看周期性任务列表
 *
 * @param request ListPeriodicTasksRequest
 * @return ListPeriodicTasksResponse
 */
ListPeriodicTasksResponse Client::listPeriodicTasks(const string &project, const ListPeriodicTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPeriodicTasksWithOptions(project, request, headers, runtime);
}

/**
 * @summary Lists the disaster recovery transition progress of disaster recovery projects.
 *
 * @param request ListProjectDrProgressRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProjectDrProgressResponse
 */
ListProjectDrProgressResponse Client::listProjectDrProgressWithOptions(const ListProjectDrProgressRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListProjectDrProgress"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/disasterRecoveriesProgress")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProjectDrProgressResponse>();
}

/**
 * @summary Lists the disaster recovery transition progress of disaster recovery projects.
 *
 * @param request ListProjectDrProgressRequest
 * @return ListProjectDrProgressResponse
 */
ListProjectDrProgressResponse Client::listProjectDrProgress(const ListProjectDrProgressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listProjectDrProgressWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paged query for materialized view recommendations in a specified project. You can further filter the paging results by the source tables involved in the recommended queries.
 *
 * @param request ListProjectMvRecommendationsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProjectMvRecommendationsResponse
 */
ListProjectMvRecommendationsResponse Client::listProjectMvRecommendationsWithOptions(const string &projectName, const ListProjectMvRecommendationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasOrder()) {
    query["order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSortField()) {
    query["sortField"] = request.getSortField();
  }

  if (!!request.hasTableName()) {
    query["tableName"] = request.getTableName();
  }

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListProjectMvRecommendations"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/mvRecommendations")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProjectMvRecommendationsResponse>();
}

/**
 * @summary Performs a paged query for materialized view recommendations in a specified project. You can further filter the paging results by the source tables involved in the recommended queries.
 *
 * @param request ListProjectMvRecommendationsRequest
 * @return ListProjectMvRecommendationsResponse
 */
ListProjectMvRecommendationsResponse Client::listProjectMvRecommendations(const string &projectName, const ListProjectMvRecommendationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listProjectMvRecommendationsWithOptions(projectName, request, headers, runtime);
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
 * @summary Queries the names of the routing rules configured for a specified sub-quota of the current tenant in the requested region.
 *
 * @param request ListQuotaRoutingRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListQuotaRoutingRulesResponse
 */
ListQuotaRoutingRulesResponse Client::listQuotaRoutingRulesWithOptions(const ListQuotaRoutingRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPathType()) {
    query["pathType"] = request.getPathType();
  }

  if (!!request.hasQuotaPath()) {
    query["quotaPath"] = request.getQuotaPath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListQuotaRoutingRules"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotaRoutingRules")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListQuotaRoutingRulesResponse>();
}

/**
 * @summary Queries the names of the routing rules configured for a specified sub-quota of the current tenant in the requested region.
 *
 * @param request ListQuotaRoutingRulesRequest
 * @return ListQuotaRoutingRulesResponse
 */
ListQuotaRoutingRulesResponse Client::listQuotaRoutingRules(const ListQuotaRoutingRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listQuotaRoutingRulesWithOptions(request, headers, runtime);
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
 * @summary Queries the MaxCompute resource plans and the instance status of resource plan instances that belong to the current Alibaba Cloud account.
 *
 * @param request ListResourcePackageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListResourcePackageResponse
 */
ListResourcePackageResponse Client::listResourcePackageWithOptions(const ListResourcePackageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListResourcePackage"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/resourcePackages/")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListResourcePackageResponse>();
}

/**
 * @summary Queries the MaxCompute resource plans and the instance status of resource plan instances that belong to the current Alibaba Cloud account.
 *
 * @param request ListResourcePackageRequest
 * @return ListResourcePackageResponse
 */
ListResourcePackageResponse Client::listResourcePackage(const ListResourcePackageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listResourcePackageWithOptions(request, headers, runtime);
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
 * @summary Queries a list of schemas in a project. You can filter the schemas by name prefix and use a pagination cursor to retrieve subsequent results.
 *
 * @param request ListSchemasRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSchemasResponse
 */
ListSchemasResponse Client::listSchemasWithOptions(const string &projectName, const ListSchemasRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSchemas"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/schemas")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSchemasResponse>();
}

/**
 * @summary Queries a list of schemas in a project. You can filter the schemas by name prefix and use a pagination cursor to retrieve subsequent results.
 *
 * @param request ListSchemasRequest
 * @return ListSchemasResponse
 */
ListSchemasResponse Client::listSchemas(const string &projectName, const ListSchemasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSchemasWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary 查看相似性作业列表
 *
 * @param request ListSimilarJobInfosRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSimilarJobInfosResponse
 */
ListSimilarJobInfosResponse Client::listSimilarJobInfosWithOptions(const ListSimilarJobInfosRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAscOrder()) {
    query["ascOrder"] = request.getAscOrder();
  }

  if (!!request.hasFrom()) {
    query["from"] = request.getFrom();
  }

  if (!!request.hasId()) {
    query["id"] = request.getId();
  }

  if (!!request.hasInstanceId()) {
    query["instanceId"] = request.getInstanceId();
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

  if (!!request.hasTo()) {
    query["to"] = request.getTo();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSimilarJobInfos"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/jobs/similarJobs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSimilarJobInfosResponse>();
}

/**
 * @summary 查看相似性作业列表
 *
 * @param request ListSimilarJobInfosRequest
 * @return ListSimilarJobInfosResponse
 */
ListSimilarJobInfosResponse Client::listSimilarJobInfos(const ListSimilarJobInfosRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSimilarJobInfosWithOptions(request, headers, runtime);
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
 * @summary Queries the partitions of a specified table. You can filter results by partition specification and use a pagination cursor to retrieve subsequent results.
 *
 * @param request ListTablePartitionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTablePartitionsResponse
 */
ListTablePartitionsResponse Client::listTablePartitionsWithOptions(const string &projectName, const string &tableName, const ListTablePartitionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMarker()) {
    query["marker"] = request.getMarker();
  }

  if (!!request.hasMaxItem()) {
    query["maxItem"] = request.getMaxItem();
  }

  if (!!request.hasPartitionSpec()) {
    query["partitionSpec"] = request.getPartitionSpec();
  }

  if (!!request.hasSchemaName()) {
    query["schemaName"] = request.getSchemaName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTablePartitions"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/tables/" , Darabonba::Encode::Encoder::percentEncode(tableName) , "/partitions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTablePartitionsResponse>();
}

/**
 * @summary Queries the partitions of a specified table. You can filter results by partition specification and use a pagination cursor to retrieve subsequent results.
 *
 * @param request ListTablePartitionsRequest
 * @return ListTablePartitionsResponse
 */
ListTablePartitionsResponse Client::listTablePartitions(const string &projectName, const string &tableName, const ListTablePartitionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listTablePartitionsWithOptions(projectName, tableName, request, headers, runtime);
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
 * @summary Queries the tag bindings of MaxCompute resources by region and resource type. You can filter the results by resource ID or tag, and use NextToken to query the next page.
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
    request.setResourceIdShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceId(), "ResourceId", "simple"));
  }

  if (!!tmpReq.hasTag()) {
    request.setTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTag(), "Tag", "json"));
  }

  json query = {};
  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceIdShrink()) {
    query["ResourceId"] = request.getResourceIdShrink();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTagShrink()) {
    query["Tag"] = request.getTagShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagResources"},
    {"version" , "2022-01-04"},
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
 * @summary Queries the tag bindings of MaxCompute resources by region and resource type. You can filter the results by resource ID or tag, and use NextToken to query the next page.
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
 * @summary Queries resources bound to a project, or projects bound to a tenant resource. The server reads association details in parallel and returns the current page of results in a single call.
 *
 * @param request ListTenantObjectBindingsByAsyncRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTenantObjectBindingsByAsyncResponse
 */
ListTenantObjectBindingsByAsyncResponse Client::listTenantObjectBindingsByAsyncWithOptions(const ListTenantObjectBindingsByAsyncRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKey()) {
    query["key"] = request.getKey();
  }

  if (!!request.hasMarker()) {
    query["marker"] = request.getMarker();
  }

  if (!!request.hasMaxItem()) {
    query["maxItem"] = request.getMaxItem();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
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
    {"action" , "ListTenantObjectBindingsByAsync"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/objectBindingsByAsync")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTenantObjectBindingsByAsyncResponse>();
}

/**
 * @summary Queries resources bound to a project, or projects bound to a tenant resource. The server reads association details in parallel and returns the current page of results in a single call.
 *
 * @param request ListTenantObjectBindingsByAsyncRequest
 * @return ListTenantObjectBindingsByAsyncResponse
 */
ListTenantObjectBindingsByAsyncResponse Client::listTenantObjectBindingsByAsync(const ListTenantObjectBindingsByAsyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listTenantObjectBindingsByAsyncWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the users and their granted tenant roles in a specified MaxCompute tenant.
 *
 * @param request ListTenantUsersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTenantUsersResponse
 */
ListTenantUsersResponse Client::listTenantUsersWithOptions(const ListTenantUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTenantUsers"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/users")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTenantUsersResponse>();
}

/**
 * @summary Queries the users and their granted tenant roles in a specified MaxCompute tenant.
 *
 * @param request ListTenantUsersRequest
 * @return ListTenantUsersResponse
 */
ListTenantUsersResponse Client::listTenantUsers(const ListTenantUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listTenantUsersWithOptions(request, headers, runtime);
}

/**
 * @param tmpReq ListTopJobInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTopJobInfoResponse
 */
ListTopJobInfoResponse Client::listTopJobInfoWithOptions(const string &metric, const ListTopJobInfoRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListTopJobInfoShrinkRequest request = ListTopJobInfoShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasProjectList()) {
    request.setProjectListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getProjectList(), "projectList", "simple"));
  }

  if (!!tmpReq.hasQuotaNicknameList()) {
    request.setQuotaNicknameListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getQuotaNicknameList(), "quotaNicknameList", "simple"));
  }

  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasJobInfoType()) {
    query["jobInfoType"] = request.getJobInfoType();
  }

  if (!!request.hasProjectListShrink()) {
    query["projectList"] = request.getProjectListShrink();
  }

  if (!!request.hasQuotaNicknameListShrink()) {
    query["quotaNicknameList"] = request.getQuotaNicknameListShrink();
  }

  if (!!request.hasRegion()) {
    query["region"] = request.getRegion();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  if (!!request.hasTopN()) {
    query["topN"] = request.getTopN();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTopJobInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/analysis/job/" , Darabonba::Encode::Encoder::percentEncode(metric) , "/topN")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTopJobInfoResponse>();
}

/**
 * @param request ListTopJobInfoRequest
 * @return ListTopJobInfoResponse
 */
ListTopJobInfoResponse Client::listTopJobInfo(const string &metric, const ListTopJobInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listTopJobInfoWithOptions(metric, request, headers, runtime);
}

/**
 * @summary Queries the MaxCompute user resources of the current account. You can filter the resources by billing method and region ID.
 *
 * @param request ListUserResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUserResourceResponse
 */
ListUserResourceResponse Client::listUserResourceWithOptions(const ListUserResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBillingMethod()) {
    query["billingMethod"] = request.getBillingMethod();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListUserResource"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/userResources/")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUserResourceResponse>();
}

/**
 * @summary Queries the MaxCompute user resources of the current account. You can filter the resources by billing method and region ID.
 *
 * @param request ListUserResourceRequest
 * @return ListUserResourceResponse
 */
ListUserResourceResponse Client::listUserResource(const ListUserResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listUserResourceWithOptions(request, headers, runtime);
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
 * @summary Queries the members of a project along with their user IDs and names. To filter by user conditions and paginate the results, use PageQueryProjectUserInfo.
 *
 * @param request ListUsersInfoByProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUsersInfoByProjectResponse
 */
ListUsersInfoByProjectResponse Client::listUsersInfoByProjectWithOptions(const string &projectName, const ListUsersInfoByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMarker()) {
    query["marker"] = request.getMarker();
  }

  if (!!request.hasMaxItem()) {
    query["maxItem"] = request.getMaxItem();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListUsersInfoByProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/usersInfo")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUsersInfoByProjectResponse>();
}

/**
 * @summary Queries the members of a project along with their user IDs and names. To filter by user conditions and paginate the results, use PageQueryProjectUserInfo.
 *
 * @param request ListUsersInfoByProjectRequest
 * @return ListUsersInfoByProjectResponse
 */
ListUsersInfoByProjectResponse Client::listUsersInfoByProject(const string &projectName, const ListUsersInfoByProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listUsersInfoByProjectWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Queries the vSwitch zones supported in a specified region for configuring external server networks. If the region is omitted, the region of the current request is used.
 *
 * @param request ListVswZonesByRegionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVswZonesByRegionResponse
 */
ListVswZonesByRegionResponse Client::listVswZonesByRegionWithOptions(const ListVswZonesByRegionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListVswZonesByRegion"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/listVswZonesByRegion")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVswZonesByRegionResponse>();
}

/**
 * @summary Queries the vSwitch zones supported in a specified region for configuring external server networks. If the region is omitted, the region of the current request is used.
 *
 * @param request ListVswZonesByRegionRequest
 * @return ListVswZonesByRegionResponse
 */
ListVswZonesByRegionResponse Client::listVswZonesByRegion(const ListVswZonesByRegionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listVswZonesByRegionWithOptions(request, headers, runtime);
}

/**
 * @summary Forwards supported requests to a Livy server in the Running state for the current calling user. Determines the result of the Livy request based on the data.code field in the response.
 *
 * @description Retrieves instances that require cost analysis.
 *
 * @param request LivyProxyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return LivyProxyResponse
 */
LivyProxyResponse Client::livyProxyWithOptions(const string &livyServerName, const LivyProxyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBody()) {
    body["body"] = request.getBody();
  }

  if (!!request.hasHeaders()) {
    body["headers"] = request.getHeaders();
  }

  if (!!request.hasMethod()) {
    body["method"] = request.getMethod();
  }

  if (!!request.hasUri()) {
    body["uri"] = request.getUri();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "LivyProxy"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/livyserver/" , Darabonba::Encode::Encoder::percentEncode(livyServerName) , "/livy-proxy")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LivyProxyResponse>();
}

/**
 * @summary Forwards supported requests to a Livy server in the Running state for the current calling user. Determines the result of the Livy request based on the data.code field in the response.
 *
 * @description Retrieves instances that require cost analysis.
 *
 * @param request LivyProxyRequest
 * @return LivyProxyResponse
 */
LivyProxyResponse Client::livyProxy(const string &livyServerName, const LivyProxyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return livyProxyWithOptions(livyServerName, request, headers, runtime);
}

/**
 * @summary Queries job rerun prompts. Returns prompt messages and help links when a job falls back from MaxCompute SQL 2.0 to 1.0.
 *
 * @param tmpReq MessageInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return MessageInfoResponse
 */
MessageInfoResponse Client::messageInfoWithOptions(const string &project, const string &instance, const MessageInfoRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  MessageInfoShrinkRequest request = MessageInfoShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasExtendParams()) {
    request.setExtendParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExtendParams(), "extendParams", "json"));
  }

  if (!!tmpReq.hasSubkeys()) {
    request.setSubkeysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSubkeys(), "subkeys", "json"));
  }

  json query = {};
  if (!!request.hasAccessId()) {
    query["accessId"] = request.getAccessId();
  }

  if (!!request.hasAccessKey()) {
    query["accessKey"] = request.getAccessKey();
  }

  if (!!request.hasAuthType()) {
    query["authType"] = request.getAuthType();
  }

  if (!!request.hasExtendParamsShrink()) {
    query["extendParams"] = request.getExtendParamsShrink();
  }

  if (!!request.hasH()) {
    query["h"] = request.getH();
  }

  if (!!request.hasInstanceId()) {
    query["instanceId"] = request.getInstanceId();
  }

  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
  }

  if (!!request.hasSubkeysShrink()) {
    query["subkeys"] = request.getSubkeysShrink();
  }

  if (!!request.hasToken()) {
    query["token"] = request.getToken();
  }

  if (!!request.hasYunKp()) {
    query["yunKp"] = request.getYunKp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "MessageInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/inner/logview/project/" , Darabonba::Encode::Encoder::percentEncode(project) , "/instance/" , Darabonba::Encode::Encoder::percentEncode(instance) , "/message")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<MessageInfoResponse>();
}

/**
 * @summary Queries job rerun prompts. Returns prompt messages and help links when a job falls back from MaxCompute SQL 2.0 to 1.0.
 *
 * @param request MessageInfoRequest
 * @return MessageInfoResponse
 */
MessageInfoResponse Client::messageInfo(const string &project, const string &instance, const MessageInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return messageInfoWithOptions(project, instance, request, headers, runtime);
}

/**
 * @summary Forwards a request with the specified method, path, and parameters to MaxCompute Catalog and returns the catalog response. This operation can be used for semantic models, data scanning, and connections.
 *
 * @param request OperateOdpsCatalogRequest
 * @param headers OperateOdpsCatalogHeaders
 * @param runtime runtime options for this request RuntimeOptions
 * @return OperateOdpsCatalogResponse
 */
OperateOdpsCatalogResponse Client::operateOdpsCatalogWithOptions(const OperateOdpsCatalogRequest &request, const OperateOdpsCatalogHeaders &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBody()) {
    body["body"] = request.getBody();
  }

  if (!!request.hasHeaders()) {
    body["headers"] = request.getHeaders();
  }

  if (!!request.hasMethod()) {
    body["method"] = request.getMethod();
  }

  if (!!request.hasPathName()) {
    body["pathName"] = request.getPathName();
  }

  if (!!request.hasSearchParams()) {
    body["searchParams"] = request.getSearchParams();
  }

  map<string, string> realHeaders = {};
  if (!!headers.hasCommonHeaders()) {
    realHeaders = headers.getCommonHeaders();
  }

  if (!!headers.hasAkProven()) {
    realHeaders["AkProven"] = Darabonba::Convert::stringVal(headers.getAkProven());
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , realHeaders},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "OperateOdpsCatalog"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/odpsCatalogs")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OperateOdpsCatalogResponse>();
}

/**
 * @summary Forwards a request with the specified method, path, and parameters to MaxCompute Catalog and returns the catalog response. This operation can be used for semantic models, data scanning, and connections.
 *
 * @param request OperateOdpsCatalogRequest
 * @return OperateOdpsCatalogResponse
 */
OperateOdpsCatalogResponse Client::operateOdpsCatalog(const OperateOdpsCatalogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  OperateOdpsCatalogHeaders headers = OperateOdpsCatalogHeaders();
  return operateOdpsCatalogWithOptions(request, headers, runtime);
}

/**
 * @summary Filters project members by name or user ID, sorts them by username, and returns a specified page. If both filter conditions are specified, members matching either condition are returned.
 *
 * @param request PageQueryProjectUserInfoRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PageQueryProjectUserInfoResponse
 */
PageQueryProjectUserInfoResponse Client::pageQueryProjectUserInfoWithOptions(const string &projectName, const PageQueryProjectUserInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasUserId()) {
    query["userId"] = request.getUserId();
  }

  if (!!request.hasUserName()) {
    query["userName"] = request.getUserName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "PageQueryProjectUserInfo"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/userInfo/pageQuery")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PageQueryProjectUserInfoResponse>();
}

/**
 * @summary Filters project members by name or user ID, sorts them by username, and returns a specified page. If both filter conditions are specified, members matching either condition are returned.
 *
 * @param request PageQueryProjectUserInfoRequest
 * @return PageQueryProjectUserInfoResponse
 */
PageQueryProjectUserInfoResponse Client::pageQueryProjectUserInfo(const string &projectName, const PageQueryProjectUserInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return pageQueryProjectUserInfoWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Queries partial data and column information of a specified table to view the table structure and sample results. You can specify the maximum number of rows to return.
 *
 * @param request PreviewTableRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PreviewTableResponse
 */
PreviewTableResponse Client::previewTableWithOptions(const string &projectName, const string &tableName, const PreviewTableRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxItem()) {
    query["maxItem"] = request.getMaxItem();
  }

  if (!!request.hasSchemaName()) {
    query["schemaName"] = request.getSchemaName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "PreviewTable"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/tables/" , Darabonba::Encode::Encoder::percentEncode(tableName) , "/rows")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PreviewTableResponse>();
}

/**
 * @summary Queries partial data and column information of a specified table to view the table structure and sample results. You can specify the maximum number of rows to return.
 *
 * @param request PreviewTableRequest
 * @return PreviewTableResponse
 */
PreviewTableResponse Client::previewTable(const string &projectName, const string &tableName, const PreviewTableRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return previewTableWithOptions(projectName, tableName, request, headers, runtime);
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
 * @summary Queries the level-1 Tunnel slot usage or limit for the current tenant in the requested region, and returns a time-sampled metric series. The request body must contain at least an empty object.
 *
 * @param request QueryParentTunnelMetricRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryParentTunnelMetricResponse
 */
QueryParentTunnelMetricResponse Client::queryParentTunnelMetricWithOptions(const string &metric, const QueryParentTunnelMetricRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
  if (!!request.hasGroupList()) {
    body["groupList"] = request.getGroupList();
  }

  if (!!request.hasInterval()) {
    body["interval"] = request.getInterval();
  }

  if (!!request.hasParentQuotaNickname()) {
    body["parentQuotaNickname"] = request.getParentQuotaNickname();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryParentTunnelMetric"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/observations/tunnel/" , Darabonba::Encode::Encoder::percentEncode(metric) , "/forParent")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryParentTunnelMetricResponse>();
}

/**
 * @summary Queries the level-1 Tunnel slot usage or limit for the current tenant in the requested region, and returns a time-sampled metric series. The request body must contain at least an empty object.
 *
 * @param request QueryParentTunnelMetricRequest
 * @return QueryParentTunnelMetricResponse
 */
QueryParentTunnelMetricResponse Client::queryParentTunnelMetric(const string &metric, const QueryParentTunnelMetricRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return queryParentTunnelMetricWithOptions(metric, request, headers, runtime);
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
 * @summary Synchronizes the RAM user information of the current Alibaba Cloud account to the MaxCompute tenant. You can call this operation after adding new RAM users to the tenant.
 *
 * @param request RefreshSubUsersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RefreshSubUsersResponse
 */
RefreshSubUsersResponse Client::refreshSubUsersWithOptions(const RefreshSubUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RefreshSubUsers"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/user/refreshSubUsers")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RefreshSubUsersResponse>();
}

/**
 * @summary Synchronizes the RAM user information of the current Alibaba Cloud account to the MaxCompute tenant. You can call this operation after adding new RAM users to the tenant.
 *
 * @param request RefreshSubUsersRequest
 * @return RefreshSubUsersResponse
 */
RefreshSubUsersResponse Client::refreshSubUsers(const RefreshSubUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return refreshSubUsersWithOptions(request, headers, runtime);
}

/**
 * @summary Removes a custom image registered by the current tenant in MaxCompute by name.
 *
 * @param request RemoveImageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveImageResponse
 */
RemoveImageResponse Client::removeImageWithOptions(const string &name, const RemoveImageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveImage"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/images/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveImageResponse>();
}

/**
 * @summary Removes a custom image registered by the current tenant in MaxCompute by name.
 *
 * @param request RemoveImageRequest
 * @return RemoveImageResponse
 */
RemoveImageResponse Client::removeImage(const string &name, const RemoveImageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return removeImageWithOptions(name, request, headers, runtime);
}

/**
 * @summary Removes a specified project or quota from the watchlist of the current caller. It locates the watchlist entry based on the resource type and resource name without deleting the actual resource.
 *
 * @param request RemoveMyFocusResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveMyFocusResourceResponse
 */
RemoveMyFocusResourceResponse Client::removeMyFocusResourceWithOptions(const RemoveMyFocusResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasResName()) {
    query["resName"] = request.getResName();
  }

  if (!!request.hasResType()) {
    query["resType"] = request.getResType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveMyFocusResource"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/myFocusResource")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveMyFocusResourceResponse>();
}

/**
 * @summary Removes a specified project or quota from the watchlist of the current caller. It locates the watchlist entry based on the resource type and resource name without deleting the actual resource.
 *
 * @param request RemoveMyFocusResourceRequest
 * @return RemoveMyFocusResourceResponse
 */
RemoveMyFocusResourceResponse Client::removeMyFocusResource(const RemoveMyFocusResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return removeMyFocusResourceWithOptions(request, headers, runtime);
}

/**
 * @summary Removes the network connectivity of the current tenant by name. Before you delete the network connectivity, you can call GetNetworkLink to verify the target network connectivity.
 *
 * @param request RemoveNetworkLinkRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveNetworkLinkResponse
 */
RemoveNetworkLinkResponse Client::removeNetworkLinkWithOptions(const string &networkLinkName, const RemoveNetworkLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveNetworkLink"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/networklinks/" , Darabonba::Encode::Encoder::percentEncode(networkLinkName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveNetworkLinkResponse>();
}

/**
 * @summary Removes the network connectivity of the current tenant by name. Before you delete the network connectivity, you can call GetNetworkLink to verify the target network connectivity.
 *
 * @param request RemoveNetworkLinkRequest
 * @return RemoveNetworkLinkResponse
 */
RemoveNetworkLinkResponse Client::removeNetworkLink(const string &networkLinkName, const RemoveNetworkLinkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return removeNetworkLinkWithOptions(networkLinkName, request, headers, runtime);
}

/**
 * @summary Deletes a specified routing rule based on the sub-quota path and rule name.
 *
 * @param request RemoveQuotaRoutingRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveQuotaRoutingRuleResponse
 */
RemoveQuotaRoutingRuleResponse Client::removeQuotaRoutingRuleWithOptions(const string &ruleName, const RemoveQuotaRoutingRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPathType()) {
    query["pathType"] = request.getPathType();
  }

  if (!!request.hasQuotaPath()) {
    query["quotaPath"] = request.getQuotaPath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveQuotaRoutingRule"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotaRoutingRules/" , Darabonba::Encode::Encoder::percentEncode(ruleName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveQuotaRoutingRuleResponse>();
}

/**
 * @summary Deletes a specified routing rule based on the sub-quota path and rule name.
 *
 * @param request RemoveQuotaRoutingRuleRequest
 * @return RemoveQuotaRoutingRuleResponse
 */
RemoveQuotaRoutingRuleResponse Client::removeQuotaRoutingRule(const string &ruleName, const RemoveQuotaRoutingRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return removeQuotaRoutingRuleWithOptions(ruleName, request, headers, runtime);
}

/**
 * @summary Removes a specified role from a specified MaxCompute tenant.
 *
 * @param request RemoveTenantRoleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveTenantRoleResponse
 */
RemoveTenantRoleResponse Client::removeTenantRoleWithOptions(const string &roleName, const RemoveTenantRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "RemoveTenantRole"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/roles/" , Darabonba::Encode::Encoder::percentEncode(roleName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveTenantRoleResponse>();
}

/**
 * @summary Removes a specified role from a specified MaxCompute tenant.
 *
 * @param request RemoveTenantRoleRequest
 * @return RemoveTenantRoleResponse
 */
RemoveTenantRoleResponse Client::removeTenantRole(const string &roleName, const RemoveTenantRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return removeTenantRoleWithOptions(roleName, request, headers, runtime);
}

/**
 * @summary Removes users from a specified MaxCompute tenant in batches by account ID.
 *
 * @param request RemoveTenantUsersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveTenantUsersResponse
 */
RemoveTenantUsersResponse Client::removeTenantUsersWithOptions(const RemoveTenantUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "RemoveTenantUsers"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/users")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveTenantUsersResponse>();
}

/**
 * @summary Removes users from a specified MaxCompute tenant in batches by account ID.
 *
 * @param request RemoveTenantUsersRequest
 * @return RemoveTenantUsersResponse
 */
RemoveTenantUsersResponse Client::removeTenantUsers(const RemoveTenantUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return removeTenantUsersWithOptions(request, headers, runtime);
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
 * @summary Downloads the offline LogView file of a specified job instance. Returns a binary file as an attachment upon success. Save the response body as a file.
 *
 * @param tmpReq SaveLogviewRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SaveLogviewResponse
 */
SaveLogviewResponse Client::saveLogviewWithOptions(const string &project, const string &instance, const SaveLogviewRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SaveLogviewShrinkRequest request = SaveLogviewShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasExtendParams()) {
    request.setExtendParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExtendParams(), "extendParams", "json"));
  }

  if (!!tmpReq.hasSubkeys()) {
    request.setSubkeysShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSubkeys(), "subkeys", "json"));
  }

  json query = {};
  if (!!request.hasAccessId()) {
    query["accessId"] = request.getAccessId();
  }

  if (!!request.hasAccessKey()) {
    query["accessKey"] = request.getAccessKey();
  }

  if (!!request.hasAuthType()) {
    query["authType"] = request.getAuthType();
  }

  if (!!request.hasExtendParamsShrink()) {
    query["extendParams"] = request.getExtendParamsShrink();
  }

  if (!!request.hasH()) {
    query["h"] = request.getH();
  }

  if (!!request.hasInstanceId()) {
    query["instanceId"] = request.getInstanceId();
  }

  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
  }

  if (!!request.hasSubkeysShrink()) {
    query["subkeys"] = request.getSubkeysShrink();
  }

  if (!!request.hasToken()) {
    query["token"] = request.getToken();
  }

  if (!!request.hasYunKp()) {
    query["yunKp"] = request.getYunKp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SaveLogview"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/inner/logview/project/" , Darabonba::Encode::Encoder::percentEncode(project) , "/instance/" , Darabonba::Encode::Encoder::percentEncode(instance) , "/save")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SaveLogviewResponse>();
}

/**
 * @summary Downloads the offline LogView file of a specified job instance. Returns a binary file as an attachment upon success. Save the response body as a file.
 *
 * @param request SaveLogviewRequest
 * @return SaveLogviewResponse
 */
SaveLogviewResponse Client::saveLogview(const string &project, const string &instance, const SaveLogviewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return saveLogviewWithOptions(project, instance, request, headers, runtime);
}

/**
 * @summary Sets the storage tiers for tables or partitions in batches within the same project. Returns the tables or partitions that failed to be processed along with the failure reasons. Returns an empty list if all operations succeed.
 *
 * @param request SetTableStorageTierRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetTableStorageTierResponse
 */
SetTableStorageTierResponse Client::setTableStorageTierWithOptions(const string &projectName, const SetTableStorageTierRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::toArray(request.getBody())}
  }));
  Params params = Params(json({
    {"action" , "SetTableStorageTier"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/tables/storageTier")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetTableStorageTierResponse>();
}

/**
 * @summary Sets the storage tiers for tables or partitions in batches within the same project. Returns the tables or partitions that failed to be processed along with the failure reasons. Returns an empty list if all operations succeed.
 *
 * @param request SetTableStorageTierRequest
 * @return SetTableStorageTierResponse
 */
SetTableStorageTierResponse Client::setTableStorageTier(const string &projectName, const SetTableStorageTierRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return setTableStorageTierWithOptions(projectName, request, headers, runtime);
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
 * @summary Switches the specified MaxCompute project to the backup cluster configured for its cross-region replication tasks and marks the tasks as switched. If the project passes tenant verification and has no replication tasks pending switchover, the API operation directly returns ok. To switch the compute quota, configure the quota of the destination cluster separately.
 *
 * @param request SwitchCrossRegionReplicationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SwitchCrossRegionReplicationResponse
 */
SwitchCrossRegionReplicationResponse Client::switchCrossRegionReplicationWithOptions(const string &projectName, const SwitchCrossRegionReplicationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTenantId()) {
    query["tenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SwitchCrossRegionReplication"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/crossRegionReplications/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/switch")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SwitchCrossRegionReplicationResponse>();
}

/**
 * @summary Switches the specified MaxCompute project to the backup cluster configured for its cross-region replication tasks and marks the tasks as switched. If the project passes tenant verification and has no replication tasks pending switchover, the API operation directly returns ok. To switch the compute quota, configure the quota of the destination cluster separately.
 *
 * @param request SwitchCrossRegionReplicationRequest
 * @return SwitchCrossRegionReplicationResponse
 */
SwitchCrossRegionReplicationResponse Client::switchCrossRegionReplication(const string &projectName, const SwitchCrossRegionReplicationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return switchCrossRegionReplicationWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Attaches tags to multiple MaxCompute resources in a specified region. The request includes the resource type, a list of resource IDs, and tag key-value pairs.
 *
 * @param request TagResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    body["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    body["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TagResources"},
    {"version" , "2022-01-04"},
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
 * @summary Attaches tags to multiple MaxCompute resources in a specified region. The request includes the resource type, a list of resource IDs, and tag key-value pairs.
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
 * @summary Initiates real-time diagnosis for a SQL job instance in a specified MaxCompute project and returns the diagnostic task ID. You can call GetSQLJobDiagnosis to query the diagnosis results.
 *
 * @param request TriggerSQLJobDiagnosisRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TriggerSQLJobDiagnosisResponse
 */
TriggerSQLJobDiagnosisResponse Client::triggerSQLJobDiagnosisWithOptions(const TriggerSQLJobDiagnosisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["instanceId"] = request.getInstanceId();
  }

  if (!!request.hasProjectName()) {
    query["projectName"] = request.getProjectName();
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
    {"action" , "TriggerSQLJobDiagnosis"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/jobinsight/sql")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TriggerSQLJobDiagnosisResponse>();
}

/**
 * @summary Initiates real-time diagnosis for a SQL job instance in a specified MaxCompute project and returns the diagnostic task ID. You can call GetSQLJobDiagnosis to query the diagnosis results.
 *
 * @param request TriggerSQLJobDiagnosisRequest
 * @return TriggerSQLJobDiagnosisResponse
 */
TriggerSQLJobDiagnosisResponse Client::triggerSQLJobDiagnosis(const TriggerSQLJobDiagnosisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return triggerSQLJobDiagnosisWithOptions(request, headers, runtime);
}

/**
 * @summary Removes tags from MaxCompute resources of a specified type in a specified region. You can specify tag keys or request to remove all tags from the resources.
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
    request.setResourceIdShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceId(), "ResourceId", "simple"));
  }

  if (!!tmpReq.hasTagKey()) {
    request.setTagKeyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTagKey(), "TagKey", "simple"));
  }

  json query = {};
  if (!!request.hasAll()) {
    query["All"] = request.getAll();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceIdShrink()) {
    query["ResourceId"] = request.getResourceIdShrink();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTagKeyShrink()) {
    query["TagKey"] = request.getTagKeyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UntagResources"},
    {"version" , "2022-01-04"},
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
 * @summary Removes tags from MaxCompute resources of a specified type in a specified region. You can specify tag keys or request to remove all tags from the resources.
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
 * @summary Configures the automatic materialized view switch for a specified project and updates the storage quota. You can call ListAutoMvProjects to query the configuration results.
 *
 * @param request UpdateAutoMvProjectRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAutoMvProjectResponse
 */
UpdateAutoMvProjectResponse Client::updateAutoMvProjectWithOptions(const string &project, const UpdateAutoMvProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEnable()) {
    query["enable"] = request.getEnable();
  }

  if (!!request.hasStorageSize()) {
    query["storageSize"] = request.getStorageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAutoMvProject"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v2/projects/" , Darabonba::Encode::Encoder::percentEncode(project) , "/autoMv/properties")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAutoMvProjectResponse>();
}

/**
 * @summary Configures the automatic materialized view switch for a specified project and updates the storage quota. You can call ListAutoMvProjects to query the configuration results.
 *
 * @param request UpdateAutoMvProjectRequest
 * @return UpdateAutoMvProjectResponse
 */
UpdateAutoMvProjectResponse Client::updateAutoMvProject(const string &project, const UpdateAutoMvProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAutoMvProjectWithOptions(project, request, headers, runtime);
}

/**
 * @summary Updates the scheduling configuration of a sub-quota under a pay-as-you-go compute quota, including job priority and the maximum number of compute units (CUs) per job.
 *
 * @param request UpdateComputePayAsYouGoQuotaRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateComputePayAsYouGoQuotaResponse
 */
UpdateComputePayAsYouGoQuotaResponse Client::updateComputePayAsYouGoQuotaWithOptions(const string &nickname, const UpdateComputePayAsYouGoQuotaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEnablePriority()) {
    body["enablePriority"] = request.getEnablePriority();
  }

  if (!!request.hasForceReservedMin()) {
    body["forceReservedMin"] = request.getForceReservedMin();
  }

  if (!!request.hasNickname()) {
    body["nickname"] = request.getNickname();
  }

  if (!!request.hasSchedulerType()) {
    body["schedulerType"] = request.getSchedulerType();
  }

  if (!!request.hasSingleJobCULimit()) {
    body["singleJobCULimit"] = request.getSingleJobCULimit();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateComputePayAsYouGoQuota"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas/PayAsYouGo/" , Darabonba::Encode::Encoder::percentEncode(nickname))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateComputePayAsYouGoQuotaResponse>();
}

/**
 * @summary Updates the scheduling configuration of a sub-quota under a pay-as-you-go compute quota, including job priority and the maximum number of compute units (CUs) per job.
 *
 * @param request UpdateComputePayAsYouGoQuotaRequest
 * @return UpdateComputePayAsYouGoQuotaResponse
 */
UpdateComputePayAsYouGoQuotaResponse Client::updateComputePayAsYouGoQuota(const string &nickname, const UpdateComputePayAsYouGoQuotaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateComputePayAsYouGoQuotaWithOptions(nickname, request, headers, runtime);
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
 * @summary Stops or restarts a specified Livy server, or marks the server as failed. Call GetLivyServer to query the status after the operation.
 *
 * @description **Before calling this operation, make sure that you fully understand the <props="china">[pay-as-you-go billing method and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/billing-1)
 * <props="intl">[pay-as-you-go billing method and pricing](https://www.alibabacloud.com/help/zh/maxcompute/product-overview/computing-pricing-pay-as-you-go) for Spark jobs.**
 * If you set status to Terminated, this operation stops the Livy server. If you call this operation when the Livy server is in the Running state, the state is updated to Terminating and the system attempts to stop the Livy server asynchronously. If the Livy server is in the Failed, Terminating, or Terminated state, the stop request is ignored. If the Livy server is in any other state, a 400 Bad Request exception is thrown.
 * If you set status to Restarting, this operation restarts the Livy server. If you call this operation when the Livy server is in the Failed or Terminated state, the Livy server is restarted. If the Livy server is in any other state, a 400 Bad Request exception is thrown.
 *
 * @param request UpdateLivyServerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateLivyServerResponse
 */
UpdateLivyServerResponse Client::updateLivyServerWithOptions(const string &livyServerName, const UpdateLivyServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasErrMsg()) {
    body["errMsg"] = request.getErrMsg();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateLivyServer"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/livyserver/" , Darabonba::Encode::Encoder::percentEncode(livyServerName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateLivyServerResponse>();
}

/**
 * @summary Stops or restarts a specified Livy server, or marks the server as failed. Call GetLivyServer to query the status after the operation.
 *
 * @description **Before calling this operation, make sure that you fully understand the <props="china">[pay-as-you-go billing method and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/billing-1)
 * <props="intl">[pay-as-you-go billing method and pricing](https://www.alibabacloud.com/help/zh/maxcompute/product-overview/computing-pricing-pay-as-you-go) for Spark jobs.**
 * If you set status to Terminated, this operation stops the Livy server. If you call this operation when the Livy server is in the Running state, the state is updated to Terminating and the system attempts to stop the Livy server asynchronously. If the Livy server is in the Failed, Terminating, or Terminated state, the stop request is ignored. If the Livy server is in any other state, a 400 Bad Request exception is thrown.
 * If you set status to Restarting, this operation restarts the Livy server. If you call this operation when the Livy server is in the Failed or Terminated state, the Livy server is restarted. If the Livy server is in any other state, a 400 Bad Request exception is thrown.
 *
 * @param request UpdateLivyServerRequest
 * @return UpdateLivyServerResponse
 */
UpdateLivyServerResponse Client::updateLivyServer(const string &livyServerName, const UpdateLivyServerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateLivyServerWithOptions(livyServerName, request, headers, runtime);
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
 * @summary Updates the outbound internet addresses configured for a specified MaxCompute project. New entries must comply with the outbound internet access rules of the project.
 *
 * @param request UpdateOutboundInternetAddressRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateOutboundInternetAddressResponse
 */
UpdateOutboundInternetAddressResponse Client::updateOutboundInternetAddressWithOptions(const string &projectName, const UpdateOutboundInternetAddressRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "UpdateOutboundInternetAddress"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/outboundInternetAddress")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateOutboundInternetAddressResponse>();
}

/**
 * @summary Updates the outbound internet addresses configured for a specified MaxCompute project. New entries must comply with the outbound internet access rules of the project.
 *
 * @param request UpdateOutboundInternetAddressRequest
 * @return UpdateOutboundInternetAddressResponse
 */
UpdateOutboundInternetAddressResponse Client::updateOutboundInternetAddress(const string &projectName, const UpdateOutboundInternetAddressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateOutboundInternetAddressWithOptions(projectName, request, headers, runtime);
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
 * @summary Updates the permission properties of MaxCompute.
 *
 * @param request UpdateProjectSecurityRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateProjectSecurityResponse
 */
UpdateProjectSecurityResponse Client::updateProjectSecurityWithOptions(const string &projectName, const UpdateProjectSecurityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "UpdateProjectSecurity"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/security")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateProjectSecurityResponse>();
}

/**
 * @summary Updates the permission properties of MaxCompute.
 *
 * @param request UpdateProjectSecurityRequest
 * @return UpdateProjectSecurityResponse
 */
UpdateProjectSecurityResponse Client::updateProjectSecurity(const string &projectName, const UpdateProjectSecurityRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateProjectSecurityWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Updates the status of a MaxCompute project.
 *
 * @param request UpdateProjectStatusRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateProjectStatusResponse
 */
UpdateProjectStatusResponse Client::updateProjectStatusWithOptions(const string &projectName, const UpdateProjectStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "UpdateProjectStatus"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/status")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateProjectStatusResponse>();
}

/**
 * @summary Updates the status of a MaxCompute project.
 *
 * @param request UpdateProjectStatusRequest
 * @return UpdateProjectStatusResponse
 */
UpdateProjectStatusResponse Client::updateProjectStatus(const string &projectName, const UpdateProjectStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateProjectStatusWithOptions(projectName, request, headers, runtime);
}

/**
 * @summary Updates the trust settings of a project, specifically the list of trusted projects for a specified project.
 *
 * @param request UpdateProjectTrustedProjectsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateProjectTrustedProjectsResponse
 */
UpdateProjectTrustedProjectsResponse Client::updateProjectTrustedProjectsWithOptions(const string &projectName, const UpdateProjectTrustedProjectsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "UpdateProjectTrustedProjects"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/projects/" , Darabonba::Encode::Encoder::percentEncode(projectName) , "/trustedProjects")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateProjectTrustedProjectsResponse>();
}

/**
 * @summary Updates the trust settings of a project, specifically the list of trusted projects for a specified project.
 *
 * @param request UpdateProjectTrustedProjectsRequest
 * @return UpdateProjectTrustedProjectsResponse
 */
UpdateProjectTrustedProjectsResponse Client::updateProjectTrustedProjects(const string &projectName, const UpdateProjectTrustedProjectsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateProjectTrustedProjectsWithOptions(projectName, request, headers, runtime);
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
 * @summary Updates the configuration of a routing rule based on the sub-quota path and the existing rule name. If a different rule name is specified in the request body, the rule is renamed.
 *
 * @param request UpdateQuotaRoutingRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateQuotaRoutingRuleResponse
 */
UpdateQuotaRoutingRuleResponse Client::updateQuotaRoutingRuleWithOptions(const string &ruleName, const UpdateQuotaRoutingRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPathType()) {
    query["pathType"] = request.getPathType();
  }

  if (!!request.hasQuotaPath()) {
    query["quotaPath"] = request.getQuotaPath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , request.getBody()}
  }));
  Params params = Params(json({
    {"action" , "UpdateQuotaRoutingRule"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotaRoutingRules/" , Darabonba::Encode::Encoder::percentEncode(ruleName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateQuotaRoutingRuleResponse>();
}

/**
 * @summary Updates the configuration of a routing rule based on the sub-quota path and the existing rule name. If a different rule name is specified in the request body, the rule is renamed.
 *
 * @param request UpdateQuotaRoutingRuleRequest
 * @return UpdateQuotaRoutingRuleResponse
 */
UpdateQuotaRoutingRuleResponse Client::updateQuotaRoutingRule(const string &ruleName, const UpdateQuotaRoutingRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateQuotaRoutingRuleWithOptions(ruleName, request, headers, runtime);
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
 * @summary Replaces the policy of a specified tenant role. Set the policy to an empty string or the string {} to clear the policy.
 *
 * @param request UpdateTenantRolePolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateTenantRolePolicyResponse
 */
UpdateTenantRolePolicyResponse Client::updateTenantRolePolicyWithOptions(const string &roleName, const UpdateTenantRolePolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "UpdateTenantRolePolicy"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/roles/" , Darabonba::Encode::Encoder::percentEncode(roleName) , "/policy")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateTenantRolePolicyResponse>();
}

/**
 * @summary Replaces the policy of a specified tenant role. Set the policy to an empty string or the string {} to clear the policy.
 *
 * @param request UpdateTenantRolePolicyRequest
 * @return UpdateTenantRolePolicyResponse
 */
UpdateTenantRolePolicyResponse Client::updateTenantRolePolicy(const string &roleName, const UpdateTenantRolePolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateTenantRolePolicyWithOptions(roleName, request, headers, runtime);
}

/**
 * @summary Grants or revokes tenant roles for a specified tenant user. You can specify the roles to grant and revoke in a single call.
 *
 * @param request UpdateTenantRolesToUserRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateTenantRolesToUserResponse
 */
UpdateTenantRolesToUserResponse Client::updateTenantRolesToUserWithOptions(const UpdateTenantRolesToUserRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"action" , "UpdateTenantRolesToUser"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/user/roles")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateTenantRolesToUserResponse>();
}

/**
 * @summary Grants or revokes tenant roles for a specified tenant user. You can specify the roles to grant and revoke in a single call.
 *
 * @param request UpdateTenantRolesToUserRequest
 * @return UpdateTenantRolesToUserResponse
 */
UpdateTenantRolesToUserResponse Client::updateTenantRolesToUser(const UpdateTenantRolesToUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateTenantRolesToUserWithOptions(request, headers, runtime);
}

/**
 * @summary Enables or disables a setting for a specified tenant and region. You can call GetTenantSetting to query the result.
 *
 * @param request UpdateTenantSettingRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateTenantSettingResponse
 */
UpdateTenantSettingResponse Client::updateTenantSettingWithOptions(const string &key, const UpdateTenantSettingRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIsOpen()) {
    query["isOpen"] = request.getIsOpen();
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
    {"action" , "UpdateTenantSetting"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/settings/" , Darabonba::Encode::Encoder::percentEncode(key))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateTenantSettingResponse>();
}

/**
 * @summary Enables or disables a setting for a specified tenant and region. You can call GetTenantSetting to query the result.
 *
 * @param request UpdateTenantSettingRequest
 * @return UpdateTenantSettingResponse
 */
UpdateTenantSettingResponse Client::updateTenantSetting(const string &key, const UpdateTenantSettingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateTenantSettingWithOptions(key, request, headers, runtime);
}

/**
 * @summary Grants or revokes specified tenant roles for a user in the current tenant by account ID. The request parameters list the roles to be granted and revoked separately. If an eligible account has not joined the tenant, the API adds the user first.
 *
 * @param request UpdateTenantUserRolesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateTenantUserRolesResponse
 */
UpdateTenantUserRolesResponse Client::updateTenantUserRolesWithOptions(const UpdateTenantUserRolesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccountId()) {
    body["accountId"] = request.getAccountId();
  }

  if (!!request.hasGrant()) {
    body["grant"] = request.getGrant();
  }

  if (!!request.hasRevoke()) {
    body["revoke"] = request.getRevoke();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateTenantUserRoles"},
    {"version" , "2022-01-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tenants/user/roles/new")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateTenantUserRolesResponse>();
}

/**
 * @summary Grants or revokes specified tenant roles for a user in the current tenant by account ID. The request parameters list the roles to be granted and revoked separately. If an eligible account has not joined the tenant, the API adds the user first.
 *
 * @param request UpdateTenantUserRolesRequest
 * @return UpdateTenantUserRolesResponse
 */
UpdateTenantUserRolesResponse Client::updateTenantUserRoles(const UpdateTenantUserRolesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateTenantUserRolesWithOptions(request, headers, runtime);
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