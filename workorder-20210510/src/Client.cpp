#include <darabonba/Core.hpp>
#include <alibabacloud/Workorder20210510.hpp>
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
using namespace AlibabaCloud::Workorder20210510::Models;
namespace AlibabaCloud
{
namespace Workorder20210510
{

AlibabaCloud::Workorder20210510::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Workorder";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "central";
  this->_endpointMap = json({
    {"ap-northeast-1" , "workorder.ap-northeast-1.aliyuncs.com"},
    {"ap-southeast-1" , "workorder.ap-southeast-1.aliyuncs.com"},
    {"ap-northeast-2" , "pai-dlc.ap-northeast-2.aliyuncs.com"},
    {"ap-southeast-6" , "r-kvstore.ap-southeast-6.aliyuncs.com"},
    {"ap-southeast-7" , "clickhouse.aliyuncs.com"},
    {"ap-southeast-8" , "mongodb.ap-southeast-8.aliyuncs.com"},
    {"cn-fuzhou" , "cs.cn-fuzhou.aliyuncs.com"},
    {"cn-guangzhou" , "imm.cn-guangzhou.aliyuncs.com"},
    {"cn-heyuan" , "vpc.cn-heyuan.aliyuncs.com"},
    {"cn-nanjing" , "nlb.cn-nanjing.aliyuncs.com"},
    {"cn-wuhan-lr" , "dts.cn-wuhan-lr.aliyuncs.com"},
    {"cn-wulanchabu" , "paillmtrace.cn-wulanchabu.aliyuncs.com"},
    {"cn-zhengzhou-jva" , "mse.cn-zhengzhou-jva.aliyuncs.com"},
    {"cn-zhongwei" , "eflo-controller.cn-zhongwei.aliyuncs.com"},
    {"mq-internet-access" , "ons-share.aliyuncs.com"},
    {"us-southeast-1" , "oos.us-southeast-1.aliyuncs.com"},
    {"sa-east-1" , "acc.sa-east-1.aliyuncs.com"},
    {"na-south-1" , "mongodb.na-south-1.aliyuncs.com"},
    {"eu-west-3" , "kms.eu-west-3.aliyuncs.com"},
    {"eu-west-2" , "nas.eu-west-2.aliyuncs.com"},
    {"public" , "acm.public.aliyuncs.com"},
    {"me-central-1" , "mse.me-central-1.aliyuncs.com"},
    {"cn-wulanchabu-gic-1" , "cs.cn-wulanchabu-gic-1.aliyuncs.com"},
    {"cn-heyuan-acdr-1" , "ros.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("workorder", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @param request CloseTicketRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CloseTicketResponse
 */
CloseTicketResponse Client::closeTicketWithOptions(const CloseTicketRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasTicketId()) {
    body["TicketId"] = request.getTicketId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CloseTicket"},
    {"version" , "2021-05-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CloseTicketResponse>();
}

/**
 * @param request CloseTicketRequest
 * @return CloseTicketResponse
 */
CloseTicketResponse Client::closeTicket(const CloseTicketRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return closeTicketWithOptions(request, runtime);
}

/**
 * @param request CreateTicketRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTicketResponse
 */
CreateTicketResponse Client::createTicketWithOptions(const CreateTicketRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCategoryId()) {
    body["CategoryId"] = request.getCategoryId();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasSeverity()) {
    body["Severity"] = request.getSeverity();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateTicket"},
    {"version" , "2021-05-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTicketResponse>();
}

/**
 * @param request CreateTicketRequest
 * @return CreateTicketResponse
 */
CreateTicketResponse Client::createTicket(const CreateTicketRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createTicketWithOptions(request, runtime);
}

/**
 * @param request GetMessageTagRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMessageTagResponse
 */
GetMessageTagResponse Client::getMessageTagWithOptions(const GetMessageTagRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "GetMessageTag"},
    {"version" , "2021-05-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMessageTagResponse>();
}

/**
 * @param request GetMessageTagRequest
 * @return GetMessageTagResponse
 */
GetMessageTagResponse Client::getMessageTag(const GetMessageTagRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getMessageTagWithOptions(request, runtime);
}

/**
 * @param request ListCategoriesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCategoriesResponse
 */
ListCategoriesResponse Client::listCategoriesWithOptions(const ListCategoriesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasParentId()) {
    query["ParentId"] = request.getParentId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCategories"},
    {"version" , "2021-05-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCategoriesResponse>();
}

/**
 * @param request ListCategoriesRequest
 * @return ListCategoriesResponse
 */
ListCategoriesResponse Client::listCategories(const ListCategoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCategoriesWithOptions(request, runtime);
}

/**
 * @param request ListProductsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProductsResponse
 */
ListProductsResponse Client::listProductsWithOptions(const ListProductsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListProducts"},
    {"version" , "2021-05-10"},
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
 * @param request ListProductsRequest
 * @return ListProductsResponse
 */
ListProductsResponse Client::listProducts(const ListProductsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listProductsWithOptions(request, runtime);
}

/**
 * @param request ListTicketNotesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTicketNotesResponse
 */
ListTicketNotesResponse Client::listTicketNotesWithOptions(const ListTicketNotesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTicketId()) {
    query["TicketId"] = request.getTicketId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTicketNotes"},
    {"version" , "2021-05-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTicketNotesResponse>();
}

/**
 * @param request ListTicketNotesRequest
 * @return ListTicketNotesResponse
 */
ListTicketNotesResponse Client::listTicketNotes(const ListTicketNotesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTicketNotesWithOptions(request, runtime);
}

/**
 * @param request ListTicketsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTicketsResponse
 */
ListTicketsResponse Client::listTicketsWithOptions(const ListTicketsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBeginDate()) {
    query["BeginDate"] = request.getBeginDate();
  }

  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStatusList()) {
    query["StatusList"] = request.getStatusList();
  }

  if (!!request.hasTicketId()) {
    query["TicketId"] = request.getTicketId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTickets"},
    {"version" , "2021-05-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTicketsResponse>();
}

/**
 * @param request ListTicketsRequest
 * @return ListTicketsResponse
 */
ListTicketsResponse Client::listTickets(const ListTicketsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTicketsWithOptions(request, runtime);
}

/**
 * @param request ReplyTicketRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReplyTicketResponse
 */
ReplyTicketResponse Client::replyTicketWithOptions(const ReplyTicketRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasContent()) {
    body["Content"] = request.getContent();
  }

  if (!!request.hasSecContent()) {
    body["SecContent"] = request.getSecContent();
  }

  if (!!request.hasTicketId()) {
    body["TicketId"] = request.getTicketId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ReplyTicket"},
    {"version" , "2021-05-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReplyTicketResponse>();
}

/**
 * @param request ReplyTicketRequest
 * @return ReplyTicketResponse
 */
ReplyTicketResponse Client::replyTicket(const ReplyTicketRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return replyTicketWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Workorder20210510