#include <darabonba/Core.hpp>
#include <alibabacloud/Ons20190214.hpp>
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
using namespace AlibabaCloud::Ons20190214::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Ons20190214
{

AlibabaCloud::Ons20190214::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Ons";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"ap-northeast-2-pop" , "ons.ap-northeast-1.aliyuncs.com"},
    {"cn-beijing-finance-1" , "ons.aliyuncs.com"},
    {"cn-beijing-finance-pop" , "ons.aliyuncs.com"},
    {"cn-beijing-gov-1" , "ons.aliyuncs.com"},
    {"cn-beijing-nu16-b01" , "ons.aliyuncs.com"},
    {"cn-edge-1" , "ons.aliyuncs.com"},
    {"cn-fujian" , "ons.aliyuncs.com"},
    {"cn-haidian-cm12-c01" , "ons.aliyuncs.com"},
    {"cn-hangzhou-bj-b01" , "ons.aliyuncs.com"},
    {"cn-hangzhou-internal-prod-1" , "ons.aliyuncs.com"},
    {"cn-hangzhou-internal-test-1" , "ons.aliyuncs.com"},
    {"cn-hangzhou-internal-test-2" , "ons.aliyuncs.com"},
    {"cn-hangzhou-internal-test-3" , "ons.aliyuncs.com"},
    {"cn-hangzhou-test-306" , "ons.aliyuncs.com"},
    {"cn-hongkong-finance-pop" , "ons.aliyuncs.com"},
    {"cn-qingdao-nebula" , "ons.aliyuncs.com"},
    {"cn-shanghai-et15-b01" , "ons.aliyuncs.com"},
    {"cn-shanghai-et2-b01" , "ons.aliyuncs.com"},
    {"cn-shanghai-inner" , "ons.aliyuncs.com"},
    {"cn-shanghai-internal-test-1" , "ons.aliyuncs.com"},
    {"cn-shenzhen-inner" , "ons.aliyuncs.com"},
    {"cn-shenzhen-st4-d01" , "ons.aliyuncs.com"},
    {"cn-shenzhen-su18-b01" , "ons.aliyuncs.com"},
    {"cn-wuhan" , "ons.aliyuncs.com"},
    {"cn-yushanfang" , "ons.aliyuncs.com"},
    {"cn-zhangbei-na61-b01" , "ons.aliyuncs.com"},
    {"cn-zhangjiakou-na62-a01" , "ons.aliyuncs.com"},
    {"cn-zhengzhou-nebula-1" , "ons.aliyuncs.com"},
    {"eu-west-1-oxs" , "ons.ap-northeast-1.aliyuncs.com"},
    {"rus-west-1-pop" , "ons.ap-northeast-1.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("ons", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Queries the tags bound to resources.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management and control operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management and control links. Do not rely on OpenAPI operations in core data links for message sending and receiving. Otherwise, risks may occur in the links.</notice>
 * When you call the **ListTagResources** operation, you must specify at least one of the tag key **Tag.N.Key** and the resource ID **ResourceId.N**. You can query all tags of a resource, or query tag values and the resources bound to the tags based on a specified tag key.
 * - If you specify the tag key **Tag.N.Key**, you can query the tag value **Tag.N.Value** and the resource ID **ResourceId.N** bound to the tag.
 * - If you specify the resource ID **ResourceId.N**, you can query all tag information of the specified resource, including the tag key **Tag.N.Key** and the tag value **Tag.N.Value**.
 *
 * @param request ListTagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResourcesWithOptions(const ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagResources"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagResourcesResponse>();
}

/**
 * @summary Queries the tags bound to resources.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management and control operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management and control links. Do not rely on OpenAPI operations in core data links for message sending and receiving. Otherwise, risks may occur in the links.</notice>
 * When you call the **ListTagResources** operation, you must specify at least one of the tag key **Tag.N.Key** and the resource ID **ResourceId.N**. You can query all tags of a resource, or query tag values and the resources bound to the tags based on a specified tag key.
 * - If you specify the tag key **Tag.N.Key**, you can query the tag value **Tag.N.Value** and the resource ID **ResourceId.N** bound to the tag.
 * - If you specify the resource ID **ResourceId.N**, you can query all tag information of the specified resource, including the tag key **Tag.N.Key** and the tag value **Tag.N.Value**.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagResourcesWithOptions(request, runtime);
}

/**
 * @summary Queries the message consumption backlog of a specified group ID, including the current number of backlogged messages and the consumption delay time.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management and control API operations used to manage and query resources of Alibaba Cloud services. Integrate these API operations only into management and control links. Do not rely on OpenAPI operations in the core data links for message sending and receiving. Otherwise, risks may occur in the links. You can query the message consumption backlog when you need to monitor the consumption progress of a group ID in a production environment. This helps you roughly estimate the message consumption and delay. You can query the message consumption backlog of all topics to which the group ID subscribes, as well as the message consumption backlog of each topic.
 *
 * @param request OnsConsumerAccumulateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsConsumerAccumulateResponse
 */
OnsConsumerAccumulateResponse Client::onsConsumerAccumulateWithOptions(const OnsConsumerAccumulateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDetail()) {
    query["Detail"] = request.getDetail();
  }

  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsConsumerAccumulate"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsConsumerAccumulateResponse>();
}

/**
 * @summary Queries the message consumption backlog of a specified group ID, including the current number of backlogged messages and the consumption delay time.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management and control API operations used to manage and query resources of Alibaba Cloud services. Integrate these API operations only into management and control links. Do not rely on OpenAPI operations in the core data links for message sending and receiving. Otherwise, risks may occur in the links. You can query the message consumption backlog when you need to monitor the consumption progress of a group ID in a production environment. This helps you roughly estimate the message consumption and delay. You can query the message consumption backlog of all topics to which the group ID subscribes, as well as the message consumption backlog of each topic.
 *
 * @param request OnsConsumerAccumulateRequest
 * @return OnsConsumerAccumulateResponse
 */
OnsConsumerAccumulateResponse Client::onsConsumerAccumulate(const OnsConsumerAccumulateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsConsumerAccumulateWithOptions(request, runtime);
}

/**
 * @summary Queries the connection status of current clients under a specified group ID.
 *
 * @description >Notice: Alibaba Cloud OpenAPI operations are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management links. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the link.
 * This operation is typically used to obtain the connection information of clients under a specified group ID when consumption exceptions occur. You can view the consumer status to preliminarily diagnose the cause.
 *
 * @param request OnsConsumerGetConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsConsumerGetConnectionResponse
 */
OnsConsumerGetConnectionResponse Client::onsConsumerGetConnectionWithOptions(const OnsConsumerGetConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsConsumerGetConnection"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsConsumerGetConnectionResponse>();
}

/**
 * @summary Queries the connection status of current clients under a specified group ID.
 *
 * @description >Notice: Alibaba Cloud OpenAPI operations are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management links. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the link.
 * This operation is typically used to obtain the connection information of clients under a specified group ID when consumption exceptions occur. You can view the consumer status to preliminarily diagnose the cause.
 *
 * @param request OnsConsumerGetConnectionRequest
 * @return OnsConsumerGetConnectionResponse
 */
OnsConsumerGetConnectionResponse Client::onsConsumerGetConnection(const OnsConsumerGetConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsConsumerGetConnectionWithOptions(request, runtime);
}

/**
 * @summary Resets the consumption offset of a specified group ID to a specified timestamp.
 *
 * @description >Notice: Alibaba Cloud OpenAPI operations are management APIs used to manage and query resources of Alibaba Cloud services. We recommend that you integrate them only into management workflows. Do not rely on OpenAPI operations in core data workflows for message sending and receiving. Otherwise, risks may occur in the workflows.</notice>
 * This operation is typically used to clear accumulated messages or trace back consumption. The following two clearing methods are available:
 * - Clear all messages.
 * - Reset the consumption offset to a specified time.
 *
 * @param request OnsConsumerResetOffsetRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsConsumerResetOffsetResponse
 */
OnsConsumerResetOffsetResponse Client::onsConsumerResetOffsetWithOptions(const OnsConsumerResetOffsetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasResetTimestamp()) {
    query["ResetTimestamp"] = request.getResetTimestamp();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsConsumerResetOffset"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsConsumerResetOffsetResponse>();
}

/**
 * @summary Resets the consumption offset of a specified group ID to a specified timestamp.
 *
 * @description >Notice: Alibaba Cloud OpenAPI operations are management APIs used to manage and query resources of Alibaba Cloud services. We recommend that you integrate them only into management workflows. Do not rely on OpenAPI operations in core data workflows for message sending and receiving. Otherwise, risks may occur in the workflows.</notice>
 * This operation is typically used to clear accumulated messages or trace back consumption. The following two clearing methods are available:
 * - Clear all messages.
 * - Reset the consumption offset to a specified time.
 *
 * @param request OnsConsumerResetOffsetRequest
 * @return OnsConsumerResetOffsetResponse
 */
OnsConsumerResetOffsetResponse Client::onsConsumerResetOffset(const OnsConsumerResetOffsetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsConsumerResetOffsetWithOptions(request, runtime);
}

/**
 * @summary Queries the detailed status data of a specified group ID, including subscription consistency check, consumption TPS statistics, load balancing status, and consumer connections.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management and control API operations used to manage and query resources of Alibaba Cloud services. Integrate these API operations only into management and control links. Do not rely on OpenAPI operations in core data links for message sending and receiving. Otherwise, risks may occur in the links.</notice>
 * - This operation is typically used to troubleshoot consumption exceptions after a rough check of message accumulation and client online status. You can use the returned results to check whether the subscription relationships of the specified group ID are consistent, whether load balancing is normal, and obtain the Jstack information of online clients.
 * - This operation calls a large number of backend API operations to aggregate data. Therefore, the query speed is slow. Do not call this operation frequently.
 *
 * @param request OnsConsumerStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsConsumerStatusResponse
 */
OnsConsumerStatusResponse Client::onsConsumerStatusWithOptions(const OnsConsumerStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDetail()) {
    query["Detail"] = request.getDetail();
  }

  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasNeedJstack()) {
    query["NeedJstack"] = request.getNeedJstack();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsConsumerStatus"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsConsumerStatusResponse>();
}

/**
 * @summary Queries the detailed status data of a specified group ID, including subscription consistency check, consumption TPS statistics, load balancing status, and consumer connections.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management and control API operations used to manage and query resources of Alibaba Cloud services. Integrate these API operations only into management and control links. Do not rely on OpenAPI operations in core data links for message sending and receiving. Otherwise, risks may occur in the links.</notice>
 * - This operation is typically used to troubleshoot consumption exceptions after a rough check of message accumulation and client online status. You can use the returned results to check whether the subscription relationships of the specified group ID are consistent, whether load balancing is normal, and obtain the Jstack information of online clients.
 * - This operation calls a large number of backend API operations to aggregate data. Therefore, the query speed is slow. Do not call this operation frequently.
 *
 * @param request OnsConsumerStatusRequest
 * @return OnsConsumerStatusResponse
 */
OnsConsumerStatusResponse Client::onsConsumerStatus(const OnsConsumerStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsConsumerStatusWithOptions(request, runtime);
}

/**
 * @summary Queries the resettable time range of a topic, which is the production time of the earliest and latest messages stored in the topic.
 *
 * @description >Notice: Alibaba Cloud OpenAPI operations are management and control APIs used to manage and query resources of Alibaba Cloud services. Integrate them only into management and control workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the workflows.
 * You can call this operation to query the time when the earliest and latest messages of a topic are stored on the current server, and the time when the consumer last consumed messages. This operation is generally used to display an overview of the consumption progress and is used together with the **OnsConsumerAccumulate** operation.
 *
 * @param request OnsConsumerTimeSpanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsConsumerTimeSpanResponse
 */
OnsConsumerTimeSpanResponse Client::onsConsumerTimeSpanWithOptions(const OnsConsumerTimeSpanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsConsumerTimeSpan"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsConsumerTimeSpanResponse>();
}

/**
 * @summary Queries the resettable time range of a topic, which is the production time of the earliest and latest messages stored in the topic.
 *
 * @description >Notice: Alibaba Cloud OpenAPI operations are management and control APIs used to manage and query resources of Alibaba Cloud services. Integrate them only into management and control workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the workflows.
 * You can call this operation to query the time when the earliest and latest messages of a topic are stored on the current server, and the time when the consumer last consumed messages. This operation is generally used to display an overview of the consumption progress and is used together with the **OnsConsumerAccumulate** operation.
 *
 * @param request OnsConsumerTimeSpanRequest
 * @return OnsConsumerTimeSpanResponse
 */
OnsConsumerTimeSpanResponse Client::onsConsumerTimeSpan(const OnsConsumerTimeSpanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsConsumerTimeSpanWithOptions(request, runtime);
}

/**
 * @summary Queries a specified dead-letter message by message ID, including the storage time, message body, key, and tag.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into the management link. Do not rely on OpenAPI operations in the core data link for sending and receiving messages. Otherwise, risks may occur in the link.
 * Querying a dead-letter message by message ID is an exact query. You can obtain the message ID required for the query from the SendResult returned after a message is successfully sent, or from a batch query operation. The queried information includes property fields of the dead-letter message, such as the storage time, message body, key, and tag.
 *
 * @param request OnsDLQMessageGetByIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsDLQMessageGetByIdResponse
 */
OnsDLQMessageGetByIdResponse Client::onsDLQMessageGetByIdWithOptions(const OnsDLQMessageGetByIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMsgId()) {
    query["MsgId"] = request.getMsgId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsDLQMessageGetById"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsDLQMessageGetByIdResponse>();
}

/**
 * @summary Queries a specified dead-letter message by message ID, including the storage time, message body, key, and tag.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into the management link. Do not rely on OpenAPI operations in the core data link for sending and receiving messages. Otherwise, risks may occur in the link.
 * Querying a dead-letter message by message ID is an exact query. You can obtain the message ID required for the query from the SendResult returned after a message is successfully sent, or from a batch query operation. The queried information includes property fields of the dead-letter message, such as the storage time, message body, key, and tag.
 *
 * @param request OnsDLQMessageGetByIdRequest
 * @return OnsDLQMessageGetByIdResponse
 */
OnsDLQMessageGetByIdResponse Client::onsDLQMessageGetById(const OnsDLQMessageGetByIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsDLQMessageGetByIdWithOptions(request, runtime);
}

/**
 * @summary Queries all dead-letter messages that exist in memory within a specified consumer group during a specified time period by using paging.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the workflows.
 * - Querying dead-letter messages by consumer group ID is a range query. Paged query results are displayed to the caller in a paginated manner. This method is applicable only to scenarios where no message ID is specified as a search condition.
 * - When you query dead-letter messages by consumer group ID, minimize paged query time range. Otherwise, too many messages may be matched, which makes troubleshooting difficult. The call procedure is as follows:
 *     1. Specify the consumer group ID, start time, end time, and number of messages per page to perform a paginated query. If messages exist, the messages on the first page, total number of pages, and query task ID are returned by default.
 *     2. Use paged query task ID returned in the result to retrieve subsequent messages. When you retrieve subsequent messages, specify paged query task ID and the current page number. The start time, end time, and number of messages per page that you specify do not take effect. The parameter values specified in the first query are used by default.
 *
 * @param request OnsDLQMessagePageQueryByGroupIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsDLQMessagePageQueryByGroupIdResponse
 */
OnsDLQMessagePageQueryByGroupIdResponse Client::onsDLQMessagePageQueryByGroupIdWithOptions(const OnsDLQMessagePageQueryByGroupIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsDLQMessagePageQueryByGroupId"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsDLQMessagePageQueryByGroupIdResponse>();
}

/**
 * @summary Queries all dead-letter messages that exist in memory within a specified consumer group during a specified time period by using paging.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the workflows.
 * - Querying dead-letter messages by consumer group ID is a range query. Paged query results are displayed to the caller in a paginated manner. This method is applicable only to scenarios where no message ID is specified as a search condition.
 * - When you query dead-letter messages by consumer group ID, minimize paged query time range. Otherwise, too many messages may be matched, which makes troubleshooting difficult. The call procedure is as follows:
 *     1. Specify the consumer group ID, start time, end time, and number of messages per page to perform a paginated query. If messages exist, the messages on the first page, total number of pages, and query task ID are returned by default.
 *     2. Use paged query task ID returned in the result to retrieve subsequent messages. When you retrieve subsequent messages, specify paged query task ID and the current page number. The start time, end time, and number of messages per page that you specify do not take effect. The parameter values specified in the first query are used by default.
 *
 * @param request OnsDLQMessagePageQueryByGroupIdRequest
 * @return OnsDLQMessagePageQueryByGroupIdResponse
 */
OnsDLQMessagePageQueryByGroupIdResponse Client::onsDLQMessagePageQueryByGroupId(const OnsDLQMessagePageQueryByGroupIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsDLQMessagePageQueryByGroupIdWithOptions(request, runtime);
}

/**
 * @summary Resends a dead-letter message with a specified message ID so that the message can be consumed again by a consumer.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these API operations only into management workflows. Do not rely on OpenAPI operations in core data flows for message sending and receiving. Otherwise, risks may occur in the flows.
 * - A dead-letter message has reached the maximum retry limit. If the message fails to be consumed again after it is resent, the number of messages with the same message ID in the dead-letter queue will increase by one. You can view the result on the query page of the dead-letter queue in the console or through a management API operation. You can determine the number of consecutive consumption failures after resending based on the number of occurrences of messages with the same message ID.
 * - A dead-letter message is a message that still fails to be consumed even after retries. This usually indicates that an issue may exist in the consumption logic. Therefore, identify the cause of multiple consumption failures before you invoke this operation to resend the message.
 * - Currently, ApsaraMQ for RocketMQ does not manage the status of dead-letter message resending. Messages that are successfully consumed after being resent are not removed from the dead-letter queue. You must manage and determine whether a message needs to be resent. Avoid unnecessary resending to prevent duplicate consumption.
 *
 * @param request OnsDLQMessageResendByIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsDLQMessageResendByIdResponse
 */
OnsDLQMessageResendByIdResponse Client::onsDLQMessageResendByIdWithOptions(const OnsDLQMessageResendByIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMsgId()) {
    query["MsgId"] = request.getMsgId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsDLQMessageResendById"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsDLQMessageResendByIdResponse>();
}

/**
 * @summary Resends a dead-letter message with a specified message ID so that the message can be consumed again by a consumer.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these API operations only into management workflows. Do not rely on OpenAPI operations in core data flows for message sending and receiving. Otherwise, risks may occur in the flows.
 * - A dead-letter message has reached the maximum retry limit. If the message fails to be consumed again after it is resent, the number of messages with the same message ID in the dead-letter queue will increase by one. You can view the result on the query page of the dead-letter queue in the console or through a management API operation. You can determine the number of consecutive consumption failures after resending based on the number of occurrences of messages with the same message ID.
 * - A dead-letter message is a message that still fails to be consumed even after retries. This usually indicates that an issue may exist in the consumption logic. Therefore, identify the cause of multiple consumption failures before you invoke this operation to resend the message.
 * - Currently, ApsaraMQ for RocketMQ does not manage the status of dead-letter message resending. Messages that are successfully consumed after being resent are not removed from the dead-letter queue. You must manage and determine whether a message needs to be resent. Avoid unnecessary resending to prevent duplicate consumption.
 *
 * @param request OnsDLQMessageResendByIdRequest
 * @return OnsDLQMessageResendByIdResponse
 */
OnsDLQMessageResendByIdResponse Client::onsDLQMessageResendById(const OnsDLQMessageResendByIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsDLQMessageResendByIdWithOptions(request, runtime);
}

/**
 * @summary Configures the message read permissions for the consumer cluster associated with a specified group ID. This operation is typically used to prohibit a specific group ID from reading messages.
 *
 * @description <notice>The OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query resources of Alibaba Cloud services. Integrate these APIs only into management and control links. Do not rely on OpenAPI operations in the core data link for sending and receiving messages. Otherwise, risks may occur in the link.</notice>
 *
 * @param request OnsGroupConsumerUpdateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsGroupConsumerUpdateResponse
 */
OnsGroupConsumerUpdateResponse Client::onsGroupConsumerUpdateWithOptions(const OnsGroupConsumerUpdateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasReadEnable()) {
    query["ReadEnable"] = request.getReadEnable();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsGroupConsumerUpdate"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsGroupConsumerUpdateResponse>();
}

/**
 * @summary Configures the message read permissions for the consumer cluster associated with a specified group ID. This operation is typically used to prohibit a specific group ID from reading messages.
 *
 * @description <notice>The OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query resources of Alibaba Cloud services. Integrate these APIs only into management and control links. Do not rely on OpenAPI operations in the core data link for sending and receiving messages. Otherwise, risks may occur in the link.</notice>
 *
 * @param request OnsGroupConsumerUpdateRequest
 * @return OnsGroupConsumerUpdateResponse
 */
OnsGroupConsumerUpdateResponse Client::onsGroupConsumerUpdate(const OnsGroupConsumerUpdateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsGroupConsumerUpdateWithOptions(request, runtime);
}

/**
 * @summary Creates a client group ID.
 *
 * @description >Notice: Alibaba Cloud OpenAPI is a management API. You can use it to manage and query Alibaba Cloud service resources. Integrate this API for management purposes only. Do not use this API for core data links to send and receive messages because this can introduce security threats.This operation is typically used to create a new group for deploying new applications or implementing business logic.
 *
 * @param request OnsGroupCreateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsGroupCreateResponse
 */
OnsGroupCreateResponse Client::onsGroupCreateWithOptions(const OnsGroupCreateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasGroupType()) {
    query["GroupType"] = request.getGroupType();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsGroupCreate"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsGroupCreateResponse>();
}

/**
 * @summary Creates a client group ID.
 *
 * @description >Notice: Alibaba Cloud OpenAPI is a management API. You can use it to manage and query Alibaba Cloud service resources. Integrate this API for management purposes only. Do not use this API for core data links to send and receive messages because this can introduce security threats.This operation is typically used to create a new group for deploying new applications or implementing business logic.
 *
 * @param request OnsGroupCreateRequest
 * @return OnsGroupCreateResponse
 */
OnsGroupCreateResponse Client::onsGroupCreate(const OnsGroupCreateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsGroupCreateWithOptions(request, runtime);
}

/**
 * @summary Deletes a group.
 *
 * @description >Notice: 
 * - Alibaba Cloud OpenAPI operations are management APIs used to manage and query resources of Alibaba Cloud services. Integrate them only into management and control workflows. Do not use OpenAPI operations in the core data link for message sending and receiving. Otherwise, the data link may be exposed to risks.
 * - After a group is deleted, consumer instances identified by the group ID immediately stop accepting messages. Invoke this operation with caution.
 * This operation is typically used in resource revocation scenarios such as taking applications offline. When a group is deleted, the system performs resource revocation in the background, which is a slow process. Therefore, do not recreate the group immediately after deletion. If the deletion fails, handle the fault based on the error code.
 *
 * @param request OnsGroupDeleteRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsGroupDeleteResponse
 */
OnsGroupDeleteResponse Client::onsGroupDeleteWithOptions(const OnsGroupDeleteRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsGroupDelete"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsGroupDeleteResponse>();
}

/**
 * @summary Deletes a group.
 *
 * @description >Notice: 
 * - Alibaba Cloud OpenAPI operations are management APIs used to manage and query resources of Alibaba Cloud services. Integrate them only into management and control workflows. Do not use OpenAPI operations in the core data link for message sending and receiving. Otherwise, the data link may be exposed to risks.
 * - After a group is deleted, consumer instances identified by the group ID immediately stop accepting messages. Invoke this operation with caution.
 * This operation is typically used in resource revocation scenarios such as taking applications offline. When a group is deleted, the system performs resource revocation in the background, which is a slow process. Therefore, do not recreate the group immediately after deletion. If the deletion fails, handle the fault based on the error code.
 *
 * @param request OnsGroupDeleteRequest
 * @return OnsGroupDeleteResponse
 */
OnsGroupDeleteResponse Client::onsGroupDelete(const OnsGroupDeleteRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsGroupDeleteWithOptions(request, runtime);
}

/**
 * @summary Queries the information of all group IDs in a specified instance.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these operations only into management workflows. Do not rely on OpenAPI operations in core data links for message sending and receiving. Otherwise, risks may occur in the workflows.
 *
 * @param request OnsGroupListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsGroupListResponse
 */
OnsGroupListResponse Client::onsGroupListWithOptions(const OnsGroupListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasGroupType()) {
    query["GroupType"] = request.getGroupType();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsGroupList"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsGroupListResponse>();
}

/**
 * @summary Queries the information of all group IDs in a specified instance.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these operations only into management workflows. Do not rely on OpenAPI operations in core data links for message sending and receiving. Otherwise, risks may occur in the workflows.
 *
 * @param request OnsGroupListRequest
 * @return OnsGroupListResponse
 */
OnsGroupListResponse Client::onsGroupList(const OnsGroupListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsGroupListWithOptions(request, runtime);
}

/**
 * @summary Queries the topics subscribed to by a group. If the consumer instances corresponding to the group ID are offline, no data is returned.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management and control APIs used to manage and query resources of Alibaba Cloud services. Integrate these APIs only into management and control workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may be introduced to the workflows.
 *
 * @param request OnsGroupSubDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsGroupSubDetailResponse
 */
OnsGroupSubDetailResponse Client::onsGroupSubDetailWithOptions(const OnsGroupSubDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsGroupSubDetail"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsGroupSubDetailResponse>();
}

/**
 * @summary Queries the topics subscribed to by a group. If the consumer instances corresponding to the group ID are offline, no data is returned.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management and control APIs used to manage and query resources of Alibaba Cloud services. Integrate these APIs only into management and control workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may be introduced to the workflows.
 *
 * @param request OnsGroupSubDetailRequest
 * @return OnsGroupSubDetailResponse
 */
OnsGroupSubDetailResponse Client::onsGroupSubDetail(const OnsGroupSubDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsGroupSubDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the basic information and endpoints for sending and receiving messages of an instance.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for sending and receiving messages. Otherwise, risks may occur in the workflows.</notice>
 * Clients must connect to ApsaraMQ for RocketMQ through endpoints to send and receive messages. You can invoke this operation to query the endpoints of an instance.
 *
 * @param request OnsInstanceBaseInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsInstanceBaseInfoResponse
 */
OnsInstanceBaseInfoResponse Client::onsInstanceBaseInfoWithOptions(const OnsInstanceBaseInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsInstanceBaseInfo"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsInstanceBaseInfoResponse>();
}

/**
 * @summary Queries the basic information and endpoints for sending and receiving messages of an instance.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for sending and receiving messages. Otherwise, risks may occur in the workflows.</notice>
 * Clients must connect to ApsaraMQ for RocketMQ through endpoints to send and receive messages. You can invoke this operation to query the endpoints of an instance.
 *
 * @param request OnsInstanceBaseInfoRequest
 * @return OnsInstanceBaseInfoResponse
 */
OnsInstanceBaseInfoResponse Client::onsInstanceBaseInfo(const OnsInstanceBaseInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsInstanceBaseInfoWithOptions(request, runtime);
}

/**
 * @summary Call the OnsInstanceCreate operation to create an instance.
 *
 * @description >Notice: Alibaba Cloud OpenAPI is a management API. You can use it to manage and query Alibaba Cloud service resources. Integrate OpenAPI for management purposes only. Do not use OpenAPI for core data links that send and receive messages because this can introduce security threats to your data links. An instance is a virtual machine resource for ApsaraMQ for RocketMQ that stores topic and group information. This operation is typically used to create a service resource when you publish a new service.
 * This operation supports only the creation of standard instances. It does not support Platinum instances. The ApsaraMQ for RocketMQ console supports the creation of both standard and Platinum instances. For more information, see [Instance management](https://help.aliyun.com/document_detail/200153.html).
 *
 * @param request OnsInstanceCreateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsInstanceCreateResponse
 */
OnsInstanceCreateResponse Client::onsInstanceCreateWithOptions(const OnsInstanceCreateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceName()) {
    query["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsInstanceCreate"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsInstanceCreateResponse>();
}

/**
 * @summary Call the OnsInstanceCreate operation to create an instance.
 *
 * @description >Notice: Alibaba Cloud OpenAPI is a management API. You can use it to manage and query Alibaba Cloud service resources. Integrate OpenAPI for management purposes only. Do not use OpenAPI for core data links that send and receive messages because this can introduce security threats to your data links. An instance is a virtual machine resource for ApsaraMQ for RocketMQ that stores topic and group information. This operation is typically used to create a service resource when you publish a new service.
 * This operation supports only the creation of standard instances. It does not support Platinum instances. The ApsaraMQ for RocketMQ console supports the creation of both standard and Platinum instances. For more information, see [Instance management](https://help.aliyun.com/document_detail/200153.html).
 *
 * @param request OnsInstanceCreateRequest
 * @return OnsInstanceCreateResponse
 */
OnsInstanceCreateResponse Client::onsInstanceCreate(const OnsInstanceCreateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsInstanceCreateWithOptions(request, runtime);
}

/**
 * @summary Call the OnsInstanceDelete operation to delete an ApsaraMQ for RocketMQ instance.
 *
 * @description >Notice: 
 * The OpenAPI provided by Alibaba Cloud is a management API. Use this API only to manage and query resources of Alibaba Cloud services. Do not use OpenAPI for core data links that send and receive messages because this can pose a threat to your data links.
 * - This operation is typically used to revoke resources when you unpublish an application. You can delete an instance only if it does not contain any topics or groups.
 * - After an instance is deleted, it cannot be recovered. Call this operation with caution.
 *
 * @param request OnsInstanceDeleteRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsInstanceDeleteResponse
 */
OnsInstanceDeleteResponse Client::onsInstanceDeleteWithOptions(const OnsInstanceDeleteRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsInstanceDelete"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsInstanceDeleteResponse>();
}

/**
 * @summary Call the OnsInstanceDelete operation to delete an ApsaraMQ for RocketMQ instance.
 *
 * @description >Notice: 
 * The OpenAPI provided by Alibaba Cloud is a management API. Use this API only to manage and query resources of Alibaba Cloud services. Do not use OpenAPI for core data links that send and receive messages because this can pose a threat to your data links.
 * - This operation is typically used to revoke resources when you unpublish an application. You can delete an instance only if it does not contain any topics or groups.
 * - After an instance is deleted, it cannot be recovered. Call this operation with caution.
 *
 * @param request OnsInstanceDeleteRequest
 * @return OnsInstanceDeleteResponse
 */
OnsInstanceDeleteResponse Client::onsInstanceDelete(const OnsInstanceDeleteRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsInstanceDeleteWithOptions(request, runtime);
}

/**
 * @summary Queries the information about all ApsaraMQ for RocketMQ 4.x instances in a specified region for the current account.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query resources of Alibaba Cloud services. Integrate these APIs only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the link.
 *
 * @param request OnsInstanceInServiceListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsInstanceInServiceListResponse
 */
OnsInstanceInServiceListResponse Client::onsInstanceInServiceListWithOptions(const OnsInstanceInServiceListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNeedResourceInfo()) {
    query["NeedResourceInfo"] = request.getNeedResourceInfo();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsInstanceInServiceList"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsInstanceInServiceListResponse>();
}

/**
 * @summary Queries the information about all ApsaraMQ for RocketMQ 4.x instances in a specified region for the current account.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query resources of Alibaba Cloud services. Integrate these APIs only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the link.
 *
 * @param request OnsInstanceInServiceListRequest
 * @return OnsInstanceInServiceListResponse
 */
OnsInstanceInServiceListResponse Client::onsInstanceInServiceList(const OnsInstanceInServiceListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsInstanceInServiceListWithOptions(request, runtime);
}

/**
 * @summary You can call the OnsInstanceUpdate operation to update the name and description of an instance.
 *
 * @description >Notice: 
 * The OpenAPI provided by Alibaba Cloud is a management API. You can use this API to manage and query resources for Alibaba Cloud services. Integrate OpenAPI for management purposes only. Do not use OpenAPI for core data links that send or receive messages. This helps prevent potential threats to your data links.
 *
 * @param request OnsInstanceUpdateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsInstanceUpdateResponse
 */
OnsInstanceUpdateResponse Client::onsInstanceUpdateWithOptions(const OnsInstanceUpdateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasInstanceName()) {
    query["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsInstanceUpdate"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsInstanceUpdateResponse>();
}

/**
 * @summary You can call the OnsInstanceUpdate operation to update the name and description of an instance.
 *
 * @description >Notice: 
 * The OpenAPI provided by Alibaba Cloud is a management API. You can use this API to manage and query resources for Alibaba Cloud services. Integrate OpenAPI for management purposes only. Do not use OpenAPI for core data links that send or receive messages. This helps prevent potential threats to your data links.
 *
 * @param request OnsInstanceUpdateRequest
 * @return OnsInstanceUpdateResponse
 */
OnsInstanceUpdateResponse Client::onsInstanceUpdate(const OnsInstanceUpdateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsInstanceUpdateWithOptions(request, runtime);
}

/**
 * @summary You can call OnsMessageDetail to query the details of a specific message.
 *
 * @description >Notice: 
 * Alibaba Cloud OpenAPI is a control-plane API. You can use it to manage and query Alibaba Cloud service resources. Do not use OpenAPI for core data links that send and receive messages because this can create threats to your data links.
 *
 * @param request OnsMessageDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsMessageDetailResponse
 */
OnsMessageDetailResponse Client::onsMessageDetailWithOptions(const OnsMessageDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsMessageDetail"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsMessageDetailResponse>();
}

/**
 * @summary You can call OnsMessageDetail to query the details of a specific message.
 *
 * @description >Notice: 
 * Alibaba Cloud OpenAPI is a control-plane API. You can use it to manage and query Alibaba Cloud service resources. Do not use OpenAPI for core data links that send and receive messages because this can create threats to your data links.
 *
 * @param request OnsMessageDetailRequest
 * @return OnsMessageDetailResponse
 */
OnsMessageDetailResponse Client::onsMessageDetail(const OnsMessageDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsMessageDetailWithOptions(request, runtime);
}

/**
 * @summary Performs a fuzzy query for a list of messages based on a topic and a message key.
 *
 * @description >Notice: 
 * The OpenAPI provided by Alibaba Cloud is a management API. You can use it to manage and query resources of Alibaba Cloud services. We recommend that you integrate this API only into management data links. Do not use this API for core data links that send and receive messages. This can introduce security threats to your data links.
 * - This operation performs a fuzzy query for messages based on a message key. Because a message key is not always unique, the query may return multiple messages.
 * - You can use this operation when you cannot obtain a message ID. In this scenario, follow these steps:
 *   1. Call this operation to perform a fuzzy query and obtain a list of message IDs.
 *   2. Call the **OnsMessageGetByMsgId** operation to perform a term query. For more information about the **OnsMessageGetByMsgId** operation, see [OnsMessageGetByMsgId](https://help.aliyun.com/document_detail/29607.html).
 *
 * @param request OnsMessageGetByKeyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsMessageGetByKeyResponse
 */
OnsMessageGetByKeyResponse Client::onsMessageGetByKeyWithOptions(const OnsMessageGetByKeyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasKey()) {
    query["Key"] = request.getKey();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsMessageGetByKey"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsMessageGetByKeyResponse>();
}

/**
 * @summary Performs a fuzzy query for a list of messages based on a topic and a message key.
 *
 * @description >Notice: 
 * The OpenAPI provided by Alibaba Cloud is a management API. You can use it to manage and query resources of Alibaba Cloud services. We recommend that you integrate this API only into management data links. Do not use this API for core data links that send and receive messages. This can introduce security threats to your data links.
 * - This operation performs a fuzzy query for messages based on a message key. Because a message key is not always unique, the query may return multiple messages.
 * - You can use this operation when you cannot obtain a message ID. In this scenario, follow these steps:
 *   1. Call this operation to perform a fuzzy query and obtain a list of message IDs.
 *   2. Call the **OnsMessageGetByMsgId** operation to perform a term query. For more information about the **OnsMessageGetByMsgId** operation, see [OnsMessageGetByMsgId](https://help.aliyun.com/document_detail/29607.html).
 *
 * @param request OnsMessageGetByKeyRequest
 * @return OnsMessageGetByKeyResponse
 */
OnsMessageGetByKeyResponse Client::onsMessageGetByKey(const OnsMessageGetByKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsMessageGetByKeyWithOptions(request, runtime);
}

/**
 * @summary Queries the information about a message by specifying the message ID and determines whether the message has been consumed.
 *
 * @description > API operations provided by Alibaba Cloud are used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these API operations only in management systems. Do not use these API operations in the core system of messaging services. Otherwise, system risks may occur.
 * *   If a message is not consumed as expected, you can call this operation to query the information about the message for troubleshooting.
 * *   This operation uses the exact match method to query a message based on the message ID. You can obtain the message ID from the SendResult parameter that is returned after the message is sent. You must store the returned information after each message is sent. The queried information about a message includes the point in time when the message was sent, the broker on which the message is stored, and the attributes of the message such as the message key and tag.
 *
 * @param request OnsMessageGetByMsgIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsMessageGetByMsgIdResponse
 */
OnsMessageGetByMsgIdResponse Client::onsMessageGetByMsgIdWithOptions(const OnsMessageGetByMsgIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMsgId()) {
    query["MsgId"] = request.getMsgId();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsMessageGetByMsgId"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsMessageGetByMsgIdResponse>();
}

/**
 * @summary Queries the information about a message by specifying the message ID and determines whether the message has been consumed.
 *
 * @description > API operations provided by Alibaba Cloud are used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these API operations only in management systems. Do not use these API operations in the core system of messaging services. Otherwise, system risks may occur.
 * *   If a message is not consumed as expected, you can call this operation to query the information about the message for troubleshooting.
 * *   This operation uses the exact match method to query a message based on the message ID. You can obtain the message ID from the SendResult parameter that is returned after the message is sent. You must store the returned information after each message is sent. The queried information about a message includes the point in time when the message was sent, the broker on which the message is stored, and the attributes of the message such as the message key and tag.
 *
 * @param request OnsMessageGetByMsgIdRequest
 * @return OnsMessageGetByMsgIdResponse
 */
OnsMessageGetByMsgIdResponse Client::onsMessageGetByMsgId(const OnsMessageGetByMsgIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsMessageGetByMsgIdWithOptions(request, runtime);
}

/**
 * @summary Queries all messages that are stored in a specified topic within a specified time range by page.
 *
 * @description > API operations provided by Alibaba Cloud are used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these API operations only in management systems. Do not use these API operations in the core system of messaging services. Otherwise, system risks may occur.
 * *   If you do not know the ID or key of a message that you want to query, you can call this operation to query all messages that are stored in the topic within a specified time range. The results are displayed by page.
 * *   We recommend that you specify a short time range to query messages. If you specify a long time range, a large number of messages are returned. In this case, you cannot find the message that you want to query in an efficient manner. You can perform the following steps to query messages:
 *     1.  Perform a paged query by specifying the topic, start time, end time, and number of entries to return on each page. If the topic contains messages, the information about the messages on the first page, total number of pages, and task ID are returned by default.
 *     2.  Specify the task ID and a page number to call this operation again to query the messages on the specified page. The BeginTime, EndTime, and PageSize parameters do not take effect. By default, the system uses the values of these parameters that you specified in the request when you created the specified query task.
 *
 * @param request OnsMessagePageQueryByTopicRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsMessagePageQueryByTopicResponse
 */
OnsMessagePageQueryByTopicResponse Client::onsMessagePageQueryByTopicWithOptions(const OnsMessagePageQueryByTopicRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsMessagePageQueryByTopic"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsMessagePageQueryByTopicResponse>();
}

/**
 * @summary Queries all messages that are stored in a specified topic within a specified time range by page.
 *
 * @description > API operations provided by Alibaba Cloud are used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these API operations only in management systems. Do not use these API operations in the core system of messaging services. Otherwise, system risks may occur.
 * *   If you do not know the ID or key of a message that you want to query, you can call this operation to query all messages that are stored in the topic within a specified time range. The results are displayed by page.
 * *   We recommend that you specify a short time range to query messages. If you specify a long time range, a large number of messages are returned. In this case, you cannot find the message that you want to query in an efficient manner. You can perform the following steps to query messages:
 *     1.  Perform a paged query by specifying the topic, start time, end time, and number of entries to return on each page. If the topic contains messages, the information about the messages on the first page, total number of pages, and task ID are returned by default.
 *     2.  Specify the task ID and a page number to call this operation again to query the messages on the specified page. The BeginTime, EndTime, and PageSize parameters do not take effect. By default, the system uses the values of these parameters that you specified in the request when you created the specified query task.
 *
 * @param request OnsMessagePageQueryByTopicRequest
 * @return OnsMessagePageQueryByTopicResponse
 */
OnsMessagePageQueryByTopicResponse Client::onsMessagePageQueryByTopic(const OnsMessagePageQueryByTopicRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsMessagePageQueryByTopicWithOptions(request, runtime);
}

/**
 * @summary The OnsMessagePush operation pushes a message to a specified consumer.
 *
 * @description >Notice: Alibaba Cloud OpenAPI is a control plane API that you can use to manage and query resources of Alibaba Cloud services. Integrate OpenAPI only on the control plane. Do not use OpenAPI for the core data link for sending and receiving messages. This practice introduces security threats to your data link.
 * This operation is primarily used for testing message consumption. The operation retrieves the body of a specified message based on its message ID, re-encapsulates the message body, and then pushes the message to a consumer. The resent message has the same content as the original message, but it is a new message with a different message ID.
 *
 * @param request OnsMessagePushRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsMessagePushResponse
 */
OnsMessagePushResponse Client::onsMessagePushWithOptions(const OnsMessagePushRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientId()) {
    query["ClientId"] = request.getClientId();
  }

  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMsgId()) {
    query["MsgId"] = request.getMsgId();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsMessagePush"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsMessagePushResponse>();
}

/**
 * @summary The OnsMessagePush operation pushes a message to a specified consumer.
 *
 * @description >Notice: Alibaba Cloud OpenAPI is a control plane API that you can use to manage and query resources of Alibaba Cloud services. Integrate OpenAPI only on the control plane. Do not use OpenAPI for the core data link for sending and receiving messages. This practice introduces security threats to your data link.
 * This operation is primarily used for testing message consumption. The operation retrieves the body of a specified message based on its message ID, re-encapsulates the message body, and then pushes the message to a consumer. The resent message has the same content as the original message, but it is a new message with a different message ID.
 *
 * @param request OnsMessagePushRequest
 * @return OnsMessagePushResponse
 */
OnsMessagePushResponse Client::onsMessagePush(const OnsMessagePushRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsMessagePushWithOptions(request, runtime);
}

/**
 * @summary You can call the OnsMessageTrace operation to determine whether a message has been consumed based on its message ID.
 *
 * @description >Notice: 
 * Alibaba Cloud OpenAPI is a management API used to manage and query the resources of Alibaba Cloud services. Integrate this API for management purposes only. Do not use this API for core data links that send and receive messages. This can introduce threats to your data links.
 * - You can use this operation to check the consumption status of a message for preliminary troubleshooting when a consumption exception occurs.
 * - This operation is based on the internal offset mechanism of ApsaraMQ for RocketMQ. The results are reliable in most scenarios. However, if you reset offsets or purge messages, the results may be inaccurate.
 *
 * @param request OnsMessageTraceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsMessageTraceResponse
 */
OnsMessageTraceResponse Client::onsMessageTraceWithOptions(const OnsMessageTraceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMsgId()) {
    query["MsgId"] = request.getMsgId();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsMessageTrace"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsMessageTraceResponse>();
}

/**
 * @summary You can call the OnsMessageTrace operation to determine whether a message has been consumed based on its message ID.
 *
 * @description >Notice: 
 * Alibaba Cloud OpenAPI is a management API used to manage and query the resources of Alibaba Cloud services. Integrate this API for management purposes only. Do not use this API for core data links that send and receive messages. This can introduce threats to your data links.
 * - You can use this operation to check the consumption status of a message for preliminary troubleshooting when a consumption exception occurs.
 * - This operation is based on the internal offset mechanism of ApsaraMQ for RocketMQ. The results are reliable in most scenarios. However, if you reset offsets or purge messages, the results may be inaccurate.
 *
 * @param request OnsMessageTraceRequest
 * @return OnsMessageTraceResponse
 */
OnsMessageTraceResponse Client::onsMessageTrace(const OnsMessageTraceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsMessageTraceWithOptions(request, runtime);
}

/**
 * @summary Call the OnsRegionList operation to obtain a list of regions where ApsaraMQ for RocketMQ is available.
 *
 * @description >Notice: Alibaba Cloud OpenAPI is a control plane API that is used to manage and query resources for Alibaba Cloud services. Integrate this API only on the control plane. Do not use OpenAPI for core data links that send and receive messages. This can introduce security threats to your data links.
 * When you use a software development kit (SDK) to connect to ApsaraMQ for RocketMQ and perform control operations, you must specify information for two regions. The information for the second region is obtained by calling the OnsRegionList operation. The scenarios are as follows:
 * - Connect your application to the ApsaraMQ for RocketMQ service: Select the nearest API Gateway endpoint based on the deployment region of your application and enter the corresponding **regionId**. This **regionId** is used only to connect to the Alibaba Cloud OpenAPI gateway. ApsaraMQ for RocketMQ provides API services through the Alibaba Cloud OpenAPI platform (POP).
 * - Connect to the region for control operations: Specify the region where you want to manage ApsaraMQ for RocketMQ resources and enter the ID for that region. You can obtain this region ID by calling the **OnsRegionList** operation.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsRegionListResponse
 */
OnsRegionListResponse Client::onsRegionListWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "OnsRegionList"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsRegionListResponse>();
}

/**
 * @summary Call the OnsRegionList operation to obtain a list of regions where ApsaraMQ for RocketMQ is available.
 *
 * @description >Notice: Alibaba Cloud OpenAPI is a control plane API that is used to manage and query resources for Alibaba Cloud services. Integrate this API only on the control plane. Do not use OpenAPI for core data links that send and receive messages. This can introduce security threats to your data links.
 * When you use a software development kit (SDK) to connect to ApsaraMQ for RocketMQ and perform control operations, you must specify information for two regions. The information for the second region is obtained by calling the OnsRegionList operation. The scenarios are as follows:
 * - Connect your application to the ApsaraMQ for RocketMQ service: Select the nearest API Gateway endpoint based on the deployment region of your application and enter the corresponding **regionId**. This **regionId** is used only to connect to the Alibaba Cloud OpenAPI gateway. ApsaraMQ for RocketMQ provides API services through the Alibaba Cloud OpenAPI platform (POP).
 * - Connect to the region for control operations: Specify the region where you want to manage ApsaraMQ for RocketMQ resources and enter the ID for that region. You can obtain this region ID by calling the **OnsRegionList** operation.
 *
 * @return OnsRegionListResponse
 */
OnsRegionListResponse Client::onsRegionList() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsRegionListWithOptions(runtime);
}

/**
 * @summary You can call the OnsTopicCreate operation to create a topic.
 *
 * @description >Notice: Alibaba Cloud OpenAPI is a management API. You can use it to manage and query Alibaba Cloud resources. Integrate OpenAPI for management purposes only. Do not use it for core data links that send and receive messages because this can threaten the security of your data links.
 * You can call this operation to create a topic for a new application or business extension.
 *
 * @param request OnsTopicCreateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsTopicCreateResponse
 */
OnsTopicCreateResponse Client::onsTopicCreateWithOptions(const OnsTopicCreateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMessageType()) {
    query["MessageType"] = request.getMessageType();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsTopicCreate"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsTopicCreateResponse>();
}

/**
 * @summary You can call the OnsTopicCreate operation to create a topic.
 *
 * @description >Notice: Alibaba Cloud OpenAPI is a management API. You can use it to manage and query Alibaba Cloud resources. Integrate OpenAPI for management purposes only. Do not use it for core data links that send and receive messages because this can threaten the security of your data links.
 * You can call this operation to create a topic for a new application or business extension.
 *
 * @param request OnsTopicCreateRequest
 * @return OnsTopicCreateResponse
 */
OnsTopicCreateResponse Client::onsTopicCreate(const OnsTopicCreateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsTopicCreateWithOptions(request, runtime);
}

/**
 * @summary Deletes a specified topic.
 *
 * @description >Notice: 
 * \\- Alibaba Cloud OpenAPI is a control plane API used to manage and query resources of Alibaba Cloud services. Integrate this API only on the control plane. Do not use OpenAPI in the core data link for sending and receiving messages. This can create threats to your data link.
 * \\- Deleting a topic also deletes all of its subscription relationships. Call this operation with caution.
 * This operation is typically used for resource revocation, such as when an application is unpublished.
 * When a topic is deleted, its resources are revoked in the background. This process is slow. Do not immediately recreate a topic after deleting it. If the deletion fails, handle the error based on the error code.
 *
 * @param request OnsTopicDeleteRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsTopicDeleteResponse
 */
OnsTopicDeleteResponse Client::onsTopicDeleteWithOptions(const OnsTopicDeleteRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsTopicDelete"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsTopicDeleteResponse>();
}

/**
 * @summary Deletes a specified topic.
 *
 * @description >Notice: 
 * \\- Alibaba Cloud OpenAPI is a control plane API used to manage and query resources of Alibaba Cloud services. Integrate this API only on the control plane. Do not use OpenAPI in the core data link for sending and receiving messages. This can create threats to your data link.
 * \\- Deleting a topic also deletes all of its subscription relationships. Call this operation with caution.
 * This operation is typically used for resource revocation, such as when an application is unpublished.
 * When a topic is deleted, its resources are revoked in the background. This process is slow. Do not immediately recreate a topic after deleting it. If the deletion fails, handle the error based on the error code.
 *
 * @param request OnsTopicDeleteRequest
 * @return OnsTopicDeleteResponse
 */
OnsTopicDeleteResponse Client::onsTopicDelete(const OnsTopicDeleteRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsTopicDeleteWithOptions(request, runtime);
}

/**
 * @summary Queries a list of all topics within the account.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the link.This operation is generally used to generate a resource list and does not query specific information.
 *
 * @param request OnsTopicListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsTopicListResponse
 */
OnsTopicListResponse Client::onsTopicListWithOptions(const OnsTopicListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsTopicList"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsTopicListResponse>();
}

/**
 * @summary Queries a list of all topics within the account.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the link.This operation is generally used to generate a resource list and does not query specific information.
 *
 * @param request OnsTopicListRequest
 * @return OnsTopicListResponse
 */
OnsTopicListResponse Client::onsTopicList(const OnsTopicListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsTopicListWithOptions(request, runtime);
}

/**
 * @summary Queries the total number of messages and the status of the current topic.
 *
 * @description >Notice: The OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the link.This operation is generally used to determine the usage of topic resources. The response returned after you invoke this operation includes the total number of messages for the topic on the current server and the time when the last message was written.
 *
 * @param request OnsTopicStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsTopicStatusResponse
 */
OnsTopicStatusResponse Client::onsTopicStatusWithOptions(const OnsTopicStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsTopicStatus"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsTopicStatusResponse>();
}

/**
 * @summary Queries the total number of messages and the status of the current topic.
 *
 * @description >Notice: The OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the link.This operation is generally used to determine the usage of topic resources. The response returned after you invoke this operation includes the total number of messages for the topic on the current server and the time when the last message was written.
 *
 * @param request OnsTopicStatusRequest
 * @return OnsTopicStatusResponse
 */
OnsTopicStatusResponse Client::onsTopicStatus(const OnsTopicStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsTopicStatusWithOptions(request, runtime);
}

/**
 * @summary Queries the online consumer groups that subscribe to a topic.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these API operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the workflows.</notice> This operation queries the subscription relationship between a group and a topic. If the consumer instance corresponding to the group ID is offline, no data is returned.
 *
 * @param request OnsTopicSubDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsTopicSubDetailResponse
 */
OnsTopicSubDetailResponse Client::onsTopicSubDetailWithOptions(const OnsTopicSubDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsTopicSubDetail"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsTopicSubDetailResponse>();
}

/**
 * @summary Queries the online consumer groups that subscribe to a topic.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these API operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the workflows.</notice> This operation queries the subscription relationship between a group and a topic. If the consumer instance corresponding to the group ID is offline, no data is returned.
 *
 * @param request OnsTopicSubDetailRequest
 * @return OnsTopicSubDetailResponse
 */
OnsTopicSubDetailResponse Client::onsTopicSubDetail(const OnsTopicSubDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsTopicSubDetailWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI OnsTopicUpdate is deprecated
 *
 * @summary Calls the OnsTopicUpdate operation to configure the read and write mode of a topic.
 *
 * @description >Notice: The OpenAPI provided by Alibaba Cloud is a management API used to manage and query resources of Alibaba Cloud services. It is only recommended for integration in management scenarios. Do not rely on OpenAPI in the core data path of message sending and receiving. Otherwise, risks may be introduced to the link.This operation is generally used in scenarios where read or write operations are prohibited.
 *
 * @param request OnsTopicUpdateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsTopicUpdateResponse
 */
OnsTopicUpdateResponse Client::onsTopicUpdateWithOptions(const OnsTopicUpdateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPerm()) {
    query["Perm"] = request.getPerm();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsTopicUpdate"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsTopicUpdateResponse>();
}

/**
 * @deprecated OpenAPI OnsTopicUpdate is deprecated
 *
 * @summary Calls the OnsTopicUpdate operation to configure the read and write mode of a topic.
 *
 * @description >Notice: The OpenAPI provided by Alibaba Cloud is a management API used to manage and query resources of Alibaba Cloud services. It is only recommended for integration in management scenarios. Do not rely on OpenAPI in the core data path of message sending and receiving. Otherwise, risks may be introduced to the link.This operation is generally used in scenarios where read or write operations are prohibited.
 *
 * @param request OnsTopicUpdateRequest
 * @return OnsTopicUpdateResponse
 */
OnsTopicUpdateResponse Client::onsTopicUpdate(const OnsTopicUpdateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsTopicUpdateWithOptions(request, runtime);
}

/**
 * @summary Fetches the results of a message trace query task using its task ID.
 *
 * @description >Notice: 
 * Alibaba Cloud OpenAPI is a management API. Use it to manage and query resources for Alibaba Cloud services. Integrate this API for management purposes only. Do not use this API on the core data link for sending and receiving messages because this can create threats to your data link.
 * - After you create a message trace query task by calling the [OnsTraceQueryByMsgId](https://help.aliyun.com/document_detail/445322.html) or [OnsTraceQueryByMsgKey](https://help.aliyun.com/document_detail/445324.html) operation, you receive a task ID. You can then call this operation to retrieve the details of the message trace. The task ID is the **QueryId** that is returned by the creation operation.
 * - Message trace query tasks are time-consuming. If you call this operation immediately after creating a task, the query may return an empty result. If this occurs, wait for a short period and then retry the call.
 *
 * @param request OnsTraceGetResultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsTraceGetResultResponse
 */
OnsTraceGetResultResponse Client::onsTraceGetResultWithOptions(const OnsTraceGetResultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasQueryId()) {
    query["QueryId"] = request.getQueryId();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsTraceGetResult"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsTraceGetResultResponse>();
}

/**
 * @summary Fetches the results of a message trace query task using its task ID.
 *
 * @description >Notice: 
 * Alibaba Cloud OpenAPI is a management API. Use it to manage and query resources for Alibaba Cloud services. Integrate this API for management purposes only. Do not use this API on the core data link for sending and receiving messages because this can create threats to your data link.
 * - After you create a message trace query task by calling the [OnsTraceQueryByMsgId](https://help.aliyun.com/document_detail/445322.html) or [OnsTraceQueryByMsgKey](https://help.aliyun.com/document_detail/445324.html) operation, you receive a task ID. You can then call this operation to retrieve the details of the message trace. The task ID is the **QueryId** that is returned by the creation operation.
 * - Message trace query tasks are time-consuming. If you call this operation immediately after creating a task, the query may return an empty result. If this occurs, wait for a short period and then retry the call.
 *
 * @param request OnsTraceGetResultRequest
 * @return OnsTraceGetResultResponse
 */
OnsTraceGetResultResponse Client::onsTraceGetResult(const OnsTraceGetResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsTraceGetResultWithOptions(request, runtime);
}

/**
 * @summary Creates a trace query task based on a topic and a message ID, and returns the task ID. You can then call the OnsTraceGetResult operation with the returned task ID to retrieve the detailed message trace.
 *
 * @description >Notice: 
 * Alibaba Cloud OpenAPI are control-plane APIs for managing and querying Alibaba Cloud service resources. Integrate these APIs only on the control plane. Do not use OpenAPI in the core data link for sending and receiving messages because this can introduce threats to your data link.
 *
 * @param request OnsTraceQueryByMsgIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsTraceQueryByMsgIdResponse
 */
OnsTraceQueryByMsgIdResponse Client::onsTraceQueryByMsgIdWithOptions(const OnsTraceQueryByMsgIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMsgId()) {
    query["MsgId"] = request.getMsgId();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsTraceQueryByMsgId"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsTraceQueryByMsgIdResponse>();
}

/**
 * @summary Creates a trace query task based on a topic and a message ID, and returns the task ID. You can then call the OnsTraceGetResult operation with the returned task ID to retrieve the detailed message trace.
 *
 * @description >Notice: 
 * Alibaba Cloud OpenAPI are control-plane APIs for managing and querying Alibaba Cloud service resources. Integrate these APIs only on the control plane. Do not use OpenAPI in the core data link for sending and receiving messages because this can introduce threats to your data link.
 *
 * @param request OnsTraceQueryByMsgIdRequest
 * @return OnsTraceQueryByMsgIdResponse
 */
OnsTraceQueryByMsgIdResponse Client::onsTraceQueryByMsgId(const OnsTraceQueryByMsgIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsTraceQueryByMsgIdWithOptions(request, runtime);
}

/**
 * @summary Creates a trace query task based on a topic name and a message key and returns the ID of the query task. You must then call the OnsTraceGetResult operation and pass the returned query task ID to retrieve the detailed results of the message trace.
 *
 * @description >Notice: 
 * The OpenAPI provided by Alibaba Cloud is a control plane API used to manage and query resources for Alibaba Cloud services. Use this API for control plane integration only. Do not use OpenAPI in the core data link to send or receive messages. Otherwise, this may introduce threats to the data link.
 *
 * @param request OnsTraceQueryByMsgKeyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsTraceQueryByMsgKeyResponse
 */
OnsTraceQueryByMsgKeyResponse Client::onsTraceQueryByMsgKeyWithOptions(const OnsTraceQueryByMsgKeyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMsgKey()) {
    query["MsgKey"] = request.getMsgKey();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsTraceQueryByMsgKey"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsTraceQueryByMsgKeyResponse>();
}

/**
 * @summary Creates a trace query task based on a topic name and a message key and returns the ID of the query task. You must then call the OnsTraceGetResult operation and pass the returned query task ID to retrieve the detailed results of the message trace.
 *
 * @description >Notice: 
 * The OpenAPI provided by Alibaba Cloud is a control plane API used to manage and query resources for Alibaba Cloud services. Use this API for control plane integration only. Do not use OpenAPI in the core data link to send or receive messages. Otherwise, this may introduce threats to the data link.
 *
 * @param request OnsTraceQueryByMsgKeyRequest
 * @return OnsTraceQueryByMsgKeyResponse
 */
OnsTraceQueryByMsgKeyResponse Client::onsTraceQueryByMsgKey(const OnsTraceQueryByMsgKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsTraceQueryByMsgKeyWithOptions(request, runtime);
}

/**
 * @summary Queries the message consumption statistics for a specified group ID over a period of time.
 *
 * @description >Notice: Alibaba Cloud OpenAPI is a control plane API used to manage and query resources of Alibaba Cloud services. You can integrate OpenAPI only on the control plane. Do not use OpenAPI for the core data link of message sending and receiving because this can pose a threat to the link.When you generate consumption data reports in a production environment, you can use this operation to query the following statistics for a specified group ID over a period of time:
 * - A statistical curve of the total number of consumed messages
 * - A statistical curve of the Transaction Per Second (TPS) for message consumption
 * If your application has a small and uneven volume of messages, querying by TPS may not return meaningful data. In this case, you can query the total number of consumed messages.
 *
 * @param request OnsTrendGroupOutputTpsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsTrendGroupOutputTpsResponse
 */
OnsTrendGroupOutputTpsResponse Client::onsTrendGroupOutputTpsWithOptions(const OnsTrendGroupOutputTpsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPeriod()) {
    query["Period"] = request.getPeriod();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsTrendGroupOutputTps"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsTrendGroupOutputTpsResponse>();
}

/**
 * @summary Queries the message consumption statistics for a specified group ID over a period of time.
 *
 * @description >Notice: Alibaba Cloud OpenAPI is a control plane API used to manage and query resources of Alibaba Cloud services. You can integrate OpenAPI only on the control plane. Do not use OpenAPI for the core data link of message sending and receiving because this can pose a threat to the link.When you generate consumption data reports in a production environment, you can use this operation to query the following statistics for a specified group ID over a period of time:
 * - A statistical curve of the total number of consumed messages
 * - A statistical curve of the Transaction Per Second (TPS) for message consumption
 * If your application has a small and uneven volume of messages, querying by TPS may not return meaningful data. In this case, you can query the total number of consumed messages.
 *
 * @param request OnsTrendGroupOutputTpsRequest
 * @return OnsTrendGroupOutputTpsResponse
 */
OnsTrendGroupOutputTpsResponse Client::onsTrendGroupOutputTps(const OnsTrendGroupOutputTpsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsTrendGroupOutputTpsWithOptions(request, runtime);
}

/**
 * @summary Queries the statistics about messages that are published to a topic within a period of time.
 *
 * @description >  API operations provided by Alibaba Cloud are used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these API operations only in management systems. Do not use these API operations in the core system of messaging services. Otherwise, system risks may occur.
 * You can call this operation to query the statistics of messages that are published to a specific topic in a production environment. You can query the number of messages that are published to the topic or the transactions per second (TPS) for message publishing within a specified time range based on your business requirements.
 * If your application publishes a small number of messages and does not publish messages at specific intervals, we recommend that you query the number of messages that are published to the topic during each sampling period because the statistics of TPS may not show a clear change trend.
 *
 * @param request OnsTrendTopicInputTpsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OnsTrendTopicInputTpsResponse
 */
OnsTrendTopicInputTpsResponse Client::onsTrendTopicInputTpsWithOptions(const OnsTrendTopicInputTpsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPeriod()) {
    query["Period"] = request.getPeriod();
  }

  if (!!request.hasTopic()) {
    query["Topic"] = request.getTopic();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OnsTrendTopicInputTps"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OnsTrendTopicInputTpsResponse>();
}

/**
 * @summary Queries the statistics about messages that are published to a topic within a period of time.
 *
 * @description >  API operations provided by Alibaba Cloud are used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these API operations only in management systems. Do not use these API operations in the core system of messaging services. Otherwise, system risks may occur.
 * You can call this operation to query the statistics of messages that are published to a specific topic in a production environment. You can query the number of messages that are published to the topic or the transactions per second (TPS) for message publishing within a specified time range based on your business requirements.
 * If your application publishes a small number of messages and does not publish messages at specific intervals, we recommend that you query the number of messages that are published to the topic during each sampling period because the statistics of TPS may not show a clear change trend.
 *
 * @param request OnsTrendTopicInputTpsRequest
 * @return OnsTrendTopicInputTpsResponse
 */
OnsTrendTopicInputTpsResponse Client::onsTrendTopicInputTps(const OnsTrendTopicInputTpsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return onsTrendTopicInputTpsWithOptions(request, runtime);
}

/**
 * @summary Invokes the OpenOnsService operation to activate the ApsaraMQ for RocketMQ service.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query Alibaba Cloud service resources. Integrate them only in management systems. Do not rely on OpenAPI operations in core data links for message sending and receiving. Otherwise, risks may occur.
 * This operation is used when you use ApsaraMQ for RocketMQ for the first time. You can use ApsaraMQ for RocketMQ only after you activate the service.
 * Currently, you can activate the ApsaraMQ for RocketMQ service only in the China (Hangzhou) region. No billing fees are incurred for activating the service.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return OpenOnsServiceResponse
 */
OpenOnsServiceResponse Client::openOnsServiceWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "OpenOnsService"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OpenOnsServiceResponse>();
}

/**
 * @summary Invokes the OpenOnsService operation to activate the ApsaraMQ for RocketMQ service.
 *
 * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query Alibaba Cloud service resources. Integrate them only in management systems. Do not rely on OpenAPI operations in core data links for message sending and receiving. Otherwise, risks may occur.
 * This operation is used when you use ApsaraMQ for RocketMQ for the first time. You can use ApsaraMQ for RocketMQ only after you activate the service.
 * Currently, you can activate the ApsaraMQ for RocketMQ service only in the China (Hangzhou) region. No billing fees are incurred for activating the service.
 *
 * @return OpenOnsServiceResponse
 */
OpenOnsServiceResponse Client::openOnsService() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return openOnsServiceWithOptions(runtime);
}

/**
 * @summary Adds tags to a resource.
 *
 * @description > API operations provided by Alibaba Cloud are used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these API operations only in management systems. Do not use these API operations in the core system of messaging services. Otherwise, system risks may occur.
 * You can call this operation to attach tags to a source. You can use tags to classify resources in ApsaraMQ for RocketMQ. This can help you aggregate and search resources in an efficient manner.
 *
 * @param request TagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TagResources"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TagResourcesResponse>();
}

/**
 * @summary Adds tags to a resource.
 *
 * @description > API operations provided by Alibaba Cloud are used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these API operations only in management systems. Do not use these API operations in the core system of messaging services. Otherwise, system risks may occur.
 * You can call this operation to attach tags to a source. You can use tags to classify resources in ApsaraMQ for RocketMQ. This can help you aggregate and search resources in an efficient manner.
 *
 * @param request TagResourcesRequest
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResources(const TagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return tagResourcesWithOptions(request, runtime);
}

/**
 * @summary You can call UntagResources to detach and delete tags from resources.
 *
 * @description >Notice: 
 * Alibaba Cloud OpenAPI is a control-plane API. You can use it to manage and query Alibaba Cloud service resources. Integrate OpenAPI on the control plane only. Do not use OpenAPI for core data links that send and receive messages because this can introduce threats to your data links.
 *
 * @param request UntagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResourcesWithOptions(const UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAll()) {
    query["All"] = request.getAll();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTagKey()) {
    query["TagKey"] = request.getTagKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UntagResources"},
    {"version" , "2019-02-14"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UntagResourcesResponse>();
}

/**
 * @summary You can call UntagResources to detach and delete tags from resources.
 *
 * @description >Notice: 
 * Alibaba Cloud OpenAPI is a control-plane API. You can use it to manage and query Alibaba Cloud service resources. Integrate OpenAPI on the control plane only. Do not use OpenAPI for core data links that send and receive messages because this can introduce threats to your data links.
 *
 * @param request UntagResourcesRequest
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResources(const UntagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return untagResourcesWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Ons20190214