// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_ONS20190214_HPP_
#define ALIBABACLOUD_ONS20190214_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Ons20190214Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Ons20190214.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ons20190214
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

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
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Queries the message consumption backlog of a specified group ID, including the current number of backlogged messages and the consumption delay time.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management and control API operations used to manage and query resources of Alibaba Cloud services. Integrate these API operations only into management and control links. Do not rely on OpenAPI operations in the core data links for message sending and receiving. Otherwise, risks may occur in the links. You can query the message consumption backlog when you need to monitor the consumption progress of a group ID in a production environment. This helps you roughly estimate the message consumption and delay. You can query the message consumption backlog of all topics to which the group ID subscribes, as well as the message consumption backlog of each topic.
       *
       * @param request OnsConsumerAccumulateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OnsConsumerAccumulateResponse
       */
      Models::OnsConsumerAccumulateResponse onsConsumerAccumulateWithOptions(const Models::OnsConsumerAccumulateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the message consumption backlog of a specified group ID, including the current number of backlogged messages and the consumption delay time.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management and control API operations used to manage and query resources of Alibaba Cloud services. Integrate these API operations only into management and control links. Do not rely on OpenAPI operations in the core data links for message sending and receiving. Otherwise, risks may occur in the links. You can query the message consumption backlog when you need to monitor the consumption progress of a group ID in a production environment. This helps you roughly estimate the message consumption and delay. You can query the message consumption backlog of all topics to which the group ID subscribes, as well as the message consumption backlog of each topic.
       *
       * @param request OnsConsumerAccumulateRequest
       * @return OnsConsumerAccumulateResponse
       */
      Models::OnsConsumerAccumulateResponse onsConsumerAccumulate(const Models::OnsConsumerAccumulateRequest &request);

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
      Models::OnsConsumerGetConnectionResponse onsConsumerGetConnectionWithOptions(const Models::OnsConsumerGetConnectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the connection status of current clients under a specified group ID.
       *
       * @description >Notice: Alibaba Cloud OpenAPI operations are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management links. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the link.
       * This operation is typically used to obtain the connection information of clients under a specified group ID when consumption exceptions occur. You can view the consumer status to preliminarily diagnose the cause.
       *
       * @param request OnsConsumerGetConnectionRequest
       * @return OnsConsumerGetConnectionResponse
       */
      Models::OnsConsumerGetConnectionResponse onsConsumerGetConnection(const Models::OnsConsumerGetConnectionRequest &request);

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
      Models::OnsConsumerResetOffsetResponse onsConsumerResetOffsetWithOptions(const Models::OnsConsumerResetOffsetRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::OnsConsumerResetOffsetResponse onsConsumerResetOffset(const Models::OnsConsumerResetOffsetRequest &request);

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
      Models::OnsConsumerStatusResponse onsConsumerStatusWithOptions(const Models::OnsConsumerStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::OnsConsumerStatusResponse onsConsumerStatus(const Models::OnsConsumerStatusRequest &request);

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
      Models::OnsConsumerTimeSpanResponse onsConsumerTimeSpanWithOptions(const Models::OnsConsumerTimeSpanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the resettable time range of a topic, which is the production time of the earliest and latest messages stored in the topic.
       *
       * @description >Notice: Alibaba Cloud OpenAPI operations are management and control APIs used to manage and query resources of Alibaba Cloud services. Integrate them only into management and control workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the workflows.
       * You can call this operation to query the time when the earliest and latest messages of a topic are stored on the current server, and the time when the consumer last consumed messages. This operation is generally used to display an overview of the consumption progress and is used together with the **OnsConsumerAccumulate** operation.
       *
       * @param request OnsConsumerTimeSpanRequest
       * @return OnsConsumerTimeSpanResponse
       */
      Models::OnsConsumerTimeSpanResponse onsConsumerTimeSpan(const Models::OnsConsumerTimeSpanRequest &request);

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
      Models::OnsDLQMessageGetByIdResponse onsDLQMessageGetByIdWithOptions(const Models::OnsDLQMessageGetByIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a specified dead-letter message by message ID, including the storage time, message body, key, and tag.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into the management link. Do not rely on OpenAPI operations in the core data link for sending and receiving messages. Otherwise, risks may occur in the link.
       * Querying a dead-letter message by message ID is an exact query. You can obtain the message ID required for the query from the SendResult returned after a message is successfully sent, or from a batch query operation. The queried information includes property fields of the dead-letter message, such as the storage time, message body, key, and tag.
       *
       * @param request OnsDLQMessageGetByIdRequest
       * @return OnsDLQMessageGetByIdResponse
       */
      Models::OnsDLQMessageGetByIdResponse onsDLQMessageGetById(const Models::OnsDLQMessageGetByIdRequest &request);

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
      Models::OnsDLQMessagePageQueryByGroupIdResponse onsDLQMessagePageQueryByGroupIdWithOptions(const Models::OnsDLQMessagePageQueryByGroupIdRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::OnsDLQMessagePageQueryByGroupIdResponse onsDLQMessagePageQueryByGroupId(const Models::OnsDLQMessagePageQueryByGroupIdRequest &request);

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
      Models::OnsDLQMessageResendByIdResponse onsDLQMessageResendByIdWithOptions(const Models::OnsDLQMessageResendByIdRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::OnsDLQMessageResendByIdResponse onsDLQMessageResendById(const Models::OnsDLQMessageResendByIdRequest &request);

      /**
       * @summary Configures the message read permissions for the consumer cluster associated with a specified group ID. This operation is typically used to prohibit a specific group ID from reading messages.
       *
       * @description <notice>The OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query resources of Alibaba Cloud services. Integrate these APIs only into management and control links. Do not rely on OpenAPI operations in the core data link for sending and receiving messages. Otherwise, risks may occur in the link.</notice>
       *
       * @param request OnsGroupConsumerUpdateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OnsGroupConsumerUpdateResponse
       */
      Models::OnsGroupConsumerUpdateResponse onsGroupConsumerUpdateWithOptions(const Models::OnsGroupConsumerUpdateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures the message read permissions for the consumer cluster associated with a specified group ID. This operation is typically used to prohibit a specific group ID from reading messages.
       *
       * @description <notice>The OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query resources of Alibaba Cloud services. Integrate these APIs only into management and control links. Do not rely on OpenAPI operations in the core data link for sending and receiving messages. Otherwise, risks may occur in the link.</notice>
       *
       * @param request OnsGroupConsumerUpdateRequest
       * @return OnsGroupConsumerUpdateResponse
       */
      Models::OnsGroupConsumerUpdateResponse onsGroupConsumerUpdate(const Models::OnsGroupConsumerUpdateRequest &request);

      /**
       * @summary Creates a client group ID.
       *
       * @description >Notice: Alibaba Cloud OpenAPI is a management API. You can use it to manage and query Alibaba Cloud service resources. Integrate this API for management purposes only. Do not use this API for core data links to send and receive messages because this can introduce security threats.This operation is typically used to create a new group for deploying new applications or implementing business logic.
       *
       * @param request OnsGroupCreateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OnsGroupCreateResponse
       */
      Models::OnsGroupCreateResponse onsGroupCreateWithOptions(const Models::OnsGroupCreateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a client group ID.
       *
       * @description >Notice: Alibaba Cloud OpenAPI is a management API. You can use it to manage and query Alibaba Cloud service resources. Integrate this API for management purposes only. Do not use this API for core data links to send and receive messages because this can introduce security threats.This operation is typically used to create a new group for deploying new applications or implementing business logic.
       *
       * @param request OnsGroupCreateRequest
       * @return OnsGroupCreateResponse
       */
      Models::OnsGroupCreateResponse onsGroupCreate(const Models::OnsGroupCreateRequest &request);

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
      Models::OnsGroupDeleteResponse onsGroupDeleteWithOptions(const Models::OnsGroupDeleteRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::OnsGroupDeleteResponse onsGroupDelete(const Models::OnsGroupDeleteRequest &request);

      /**
       * @summary Queries the information of all group IDs in a specified instance.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these operations only into management workflows. Do not rely on OpenAPI operations in core data links for message sending and receiving. Otherwise, risks may occur in the workflows.
       *
       * @param request OnsGroupListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OnsGroupListResponse
       */
      Models::OnsGroupListResponse onsGroupListWithOptions(const Models::OnsGroupListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information of all group IDs in a specified instance.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these operations only into management workflows. Do not rely on OpenAPI operations in core data links for message sending and receiving. Otherwise, risks may occur in the workflows.
       *
       * @param request OnsGroupListRequest
       * @return OnsGroupListResponse
       */
      Models::OnsGroupListResponse onsGroupList(const Models::OnsGroupListRequest &request);

      /**
       * @summary Queries the topics subscribed to by a group. If the consumer instances corresponding to the group ID are offline, no data is returned.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management and control APIs used to manage and query resources of Alibaba Cloud services. Integrate these APIs only into management and control workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may be introduced to the workflows.
       *
       * @param request OnsGroupSubDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OnsGroupSubDetailResponse
       */
      Models::OnsGroupSubDetailResponse onsGroupSubDetailWithOptions(const Models::OnsGroupSubDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the topics subscribed to by a group. If the consumer instances corresponding to the group ID are offline, no data is returned.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management and control APIs used to manage and query resources of Alibaba Cloud services. Integrate these APIs only into management and control workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may be introduced to the workflows.
       *
       * @param request OnsGroupSubDetailRequest
       * @return OnsGroupSubDetailResponse
       */
      Models::OnsGroupSubDetailResponse onsGroupSubDetail(const Models::OnsGroupSubDetailRequest &request);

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
      Models::OnsInstanceBaseInfoResponse onsInstanceBaseInfoWithOptions(const Models::OnsInstanceBaseInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the basic information and endpoints for sending and receiving messages of an instance.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for sending and receiving messages. Otherwise, risks may occur in the workflows.</notice>
       * Clients must connect to ApsaraMQ for RocketMQ through endpoints to send and receive messages. You can invoke this operation to query the endpoints of an instance.
       *
       * @param request OnsInstanceBaseInfoRequest
       * @return OnsInstanceBaseInfoResponse
       */
      Models::OnsInstanceBaseInfoResponse onsInstanceBaseInfo(const Models::OnsInstanceBaseInfoRequest &request);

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
      Models::OnsInstanceCreateResponse onsInstanceCreateWithOptions(const Models::OnsInstanceCreateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Call the OnsInstanceCreate operation to create an instance.
       *
       * @description >Notice: Alibaba Cloud OpenAPI is a management API. You can use it to manage and query Alibaba Cloud service resources. Integrate OpenAPI for management purposes only. Do not use OpenAPI for core data links that send and receive messages because this can introduce security threats to your data links. An instance is a virtual machine resource for ApsaraMQ for RocketMQ that stores topic and group information. This operation is typically used to create a service resource when you publish a new service.
       * This operation supports only the creation of standard instances. It does not support Platinum instances. The ApsaraMQ for RocketMQ console supports the creation of both standard and Platinum instances. For more information, see [Instance management](https://help.aliyun.com/document_detail/200153.html).
       *
       * @param request OnsInstanceCreateRequest
       * @return OnsInstanceCreateResponse
       */
      Models::OnsInstanceCreateResponse onsInstanceCreate(const Models::OnsInstanceCreateRequest &request);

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
      Models::OnsInstanceDeleteResponse onsInstanceDeleteWithOptions(const Models::OnsInstanceDeleteRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::OnsInstanceDeleteResponse onsInstanceDelete(const Models::OnsInstanceDeleteRequest &request);

      /**
       * @summary Queries the information about all ApsaraMQ for RocketMQ 4.x instances in a specified region for the current account.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query resources of Alibaba Cloud services. Integrate these APIs only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the link.
       *
       * @param request OnsInstanceInServiceListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OnsInstanceInServiceListResponse
       */
      Models::OnsInstanceInServiceListResponse onsInstanceInServiceListWithOptions(const Models::OnsInstanceInServiceListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about all ApsaraMQ for RocketMQ 4.x instances in a specified region for the current account.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query resources of Alibaba Cloud services. Integrate these APIs only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the link.
       *
       * @param request OnsInstanceInServiceListRequest
       * @return OnsInstanceInServiceListResponse
       */
      Models::OnsInstanceInServiceListResponse onsInstanceInServiceList(const Models::OnsInstanceInServiceListRequest &request);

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
      Models::OnsInstanceUpdateResponse onsInstanceUpdateWithOptions(const Models::OnsInstanceUpdateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can call the OnsInstanceUpdate operation to update the name and description of an instance.
       *
       * @description >Notice: 
       * The OpenAPI provided by Alibaba Cloud is a management API. You can use this API to manage and query resources for Alibaba Cloud services. Integrate OpenAPI for management purposes only. Do not use OpenAPI for core data links that send or receive messages. This helps prevent potential threats to your data links.
       *
       * @param request OnsInstanceUpdateRequest
       * @return OnsInstanceUpdateResponse
       */
      Models::OnsInstanceUpdateResponse onsInstanceUpdate(const Models::OnsInstanceUpdateRequest &request);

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
      Models::OnsMessageDetailResponse onsMessageDetailWithOptions(const Models::OnsMessageDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can call OnsMessageDetail to query the details of a specific message.
       *
       * @description >Notice: 
       * Alibaba Cloud OpenAPI is a control-plane API. You can use it to manage and query Alibaba Cloud service resources. Do not use OpenAPI for core data links that send and receive messages because this can create threats to your data links.
       *
       * @param request OnsMessageDetailRequest
       * @return OnsMessageDetailResponse
       */
      Models::OnsMessageDetailResponse onsMessageDetail(const Models::OnsMessageDetailRequest &request);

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
      Models::OnsMessageGetByKeyResponse onsMessageGetByKeyWithOptions(const Models::OnsMessageGetByKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::OnsMessageGetByKeyResponse onsMessageGetByKey(const Models::OnsMessageGetByKeyRequest &request);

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
      Models::OnsMessageGetByMsgIdResponse onsMessageGetByMsgIdWithOptions(const Models::OnsMessageGetByMsgIdRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::OnsMessageGetByMsgIdResponse onsMessageGetByMsgId(const Models::OnsMessageGetByMsgIdRequest &request);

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
      Models::OnsMessagePageQueryByTopicResponse onsMessagePageQueryByTopicWithOptions(const Models::OnsMessagePageQueryByTopicRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::OnsMessagePageQueryByTopicResponse onsMessagePageQueryByTopic(const Models::OnsMessagePageQueryByTopicRequest &request);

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
      Models::OnsMessagePushResponse onsMessagePushWithOptions(const Models::OnsMessagePushRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary The OnsMessagePush operation pushes a message to a specified consumer.
       *
       * @description >Notice: Alibaba Cloud OpenAPI is a control plane API that you can use to manage and query resources of Alibaba Cloud services. Integrate OpenAPI only on the control plane. Do not use OpenAPI for the core data link for sending and receiving messages. This practice introduces security threats to your data link.
       * This operation is primarily used for testing message consumption. The operation retrieves the body of a specified message based on its message ID, re-encapsulates the message body, and then pushes the message to a consumer. The resent message has the same content as the original message, but it is a new message with a different message ID.
       *
       * @param request OnsMessagePushRequest
       * @return OnsMessagePushResponse
       */
      Models::OnsMessagePushResponse onsMessagePush(const Models::OnsMessagePushRequest &request);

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
      Models::OnsMessageTraceResponse onsMessageTraceWithOptions(const Models::OnsMessageTraceRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::OnsMessageTraceResponse onsMessageTrace(const Models::OnsMessageTraceRequest &request);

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
      Models::OnsRegionListResponse onsRegionListWithOptions(const Darabonba::RuntimeOptions &runtime);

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
      Models::OnsRegionListResponse onsRegionList();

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
      Models::OnsTopicCreateResponse onsTopicCreateWithOptions(const Models::OnsTopicCreateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can call the OnsTopicCreate operation to create a topic.
       *
       * @description >Notice: Alibaba Cloud OpenAPI is a management API. You can use it to manage and query Alibaba Cloud resources. Integrate OpenAPI for management purposes only. Do not use it for core data links that send and receive messages because this can threaten the security of your data links.
       * You can call this operation to create a topic for a new application or business extension.
       *
       * @param request OnsTopicCreateRequest
       * @return OnsTopicCreateResponse
       */
      Models::OnsTopicCreateResponse onsTopicCreate(const Models::OnsTopicCreateRequest &request);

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
      Models::OnsTopicDeleteResponse onsTopicDeleteWithOptions(const Models::OnsTopicDeleteRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::OnsTopicDeleteResponse onsTopicDelete(const Models::OnsTopicDeleteRequest &request);

      /**
       * @summary Queries a list of all topics within the account.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the link.This operation is generally used to generate a resource list and does not query specific information.
       *
       * @param request OnsTopicListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OnsTopicListResponse
       */
      Models::OnsTopicListResponse onsTopicListWithOptions(const Models::OnsTopicListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of all topics within the account.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the link.This operation is generally used to generate a resource list and does not query specific information.
       *
       * @param request OnsTopicListRequest
       * @return OnsTopicListResponse
       */
      Models::OnsTopicListResponse onsTopicList(const Models::OnsTopicListRequest &request);

      /**
       * @summary Queries the total number of messages and the status of the current topic.
       *
       * @description >Notice: The OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the link.This operation is generally used to determine the usage of topic resources. The response returned after you invoke this operation includes the total number of messages for the topic on the current server and the time when the last message was written.
       *
       * @param request OnsTopicStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OnsTopicStatusResponse
       */
      Models::OnsTopicStatusResponse onsTopicStatusWithOptions(const Models::OnsTopicStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the total number of messages and the status of the current topic.
       *
       * @description >Notice: The OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the link.This operation is generally used to determine the usage of topic resources. The response returned after you invoke this operation includes the total number of messages for the topic on the current server and the time when the last message was written.
       *
       * @param request OnsTopicStatusRequest
       * @return OnsTopicStatusResponse
       */
      Models::OnsTopicStatusResponse onsTopicStatus(const Models::OnsTopicStatusRequest &request);

      /**
       * @summary Queries the online consumer groups that subscribe to a topic.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these API operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the workflows.</notice> This operation queries the subscription relationship between a group and a topic. If the consumer instance corresponding to the group ID is offline, no data is returned.
       *
       * @param request OnsTopicSubDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OnsTopicSubDetailResponse
       */
      Models::OnsTopicSubDetailResponse onsTopicSubDetailWithOptions(const Models::OnsTopicSubDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the online consumer groups that subscribe to a topic.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these API operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the workflows.</notice> This operation queries the subscription relationship between a group and a topic. If the consumer instance corresponding to the group ID is offline, no data is returned.
       *
       * @param request OnsTopicSubDetailRequest
       * @return OnsTopicSubDetailResponse
       */
      Models::OnsTopicSubDetailResponse onsTopicSubDetail(const Models::OnsTopicSubDetailRequest &request);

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
      Models::OnsTopicUpdateResponse onsTopicUpdateWithOptions(const Models::OnsTopicUpdateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::OnsTopicUpdateResponse onsTopicUpdate(const Models::OnsTopicUpdateRequest &request);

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
      Models::OnsTraceGetResultResponse onsTraceGetResultWithOptions(const Models::OnsTraceGetResultRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::OnsTraceGetResultResponse onsTraceGetResult(const Models::OnsTraceGetResultRequest &request);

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
      Models::OnsTraceQueryByMsgIdResponse onsTraceQueryByMsgIdWithOptions(const Models::OnsTraceQueryByMsgIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a trace query task based on a topic and a message ID, and returns the task ID. You can then call the OnsTraceGetResult operation with the returned task ID to retrieve the detailed message trace.
       *
       * @description >Notice: 
       * Alibaba Cloud OpenAPI are control-plane APIs for managing and querying Alibaba Cloud service resources. Integrate these APIs only on the control plane. Do not use OpenAPI in the core data link for sending and receiving messages because this can introduce threats to your data link.
       *
       * @param request OnsTraceQueryByMsgIdRequest
       * @return OnsTraceQueryByMsgIdResponse
       */
      Models::OnsTraceQueryByMsgIdResponse onsTraceQueryByMsgId(const Models::OnsTraceQueryByMsgIdRequest &request);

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
      Models::OnsTraceQueryByMsgKeyResponse onsTraceQueryByMsgKeyWithOptions(const Models::OnsTraceQueryByMsgKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a trace query task based on a topic name and a message key and returns the ID of the query task. You must then call the OnsTraceGetResult operation and pass the returned query task ID to retrieve the detailed results of the message trace.
       *
       * @description >Notice: 
       * The OpenAPI provided by Alibaba Cloud is a control plane API used to manage and query resources for Alibaba Cloud services. Use this API for control plane integration only. Do not use OpenAPI in the core data link to send or receive messages. Otherwise, this may introduce threats to the data link.
       *
       * @param request OnsTraceQueryByMsgKeyRequest
       * @return OnsTraceQueryByMsgKeyResponse
       */
      Models::OnsTraceQueryByMsgKeyResponse onsTraceQueryByMsgKey(const Models::OnsTraceQueryByMsgKeyRequest &request);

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
      Models::OnsTrendGroupOutputTpsResponse onsTrendGroupOutputTpsWithOptions(const Models::OnsTrendGroupOutputTpsRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::OnsTrendGroupOutputTpsResponse onsTrendGroupOutputTps(const Models::OnsTrendGroupOutputTpsRequest &request);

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
      Models::OnsTrendTopicInputTpsResponse onsTrendTopicInputTpsWithOptions(const Models::OnsTrendTopicInputTpsRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::OnsTrendTopicInputTpsResponse onsTrendTopicInputTps(const Models::OnsTrendTopicInputTpsRequest &request);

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
      Models::OpenOnsServiceResponse openOnsServiceWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes the OpenOnsService operation to activate the ApsaraMQ for RocketMQ service.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query Alibaba Cloud service resources. Integrate them only in management systems. Do not rely on OpenAPI operations in core data links for message sending and receiving. Otherwise, risks may occur.
       * This operation is used when you use ApsaraMQ for RocketMQ for the first time. You can use ApsaraMQ for RocketMQ only after you activate the service.
       * Currently, you can activate the ApsaraMQ for RocketMQ service only in the China (Hangzhou) region. No billing fees are incurred for activating the service.
       *
       * @return OpenOnsServiceResponse
       */
      Models::OpenOnsServiceResponse openOnsService();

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
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds tags to a resource.
       *
       * @description > API operations provided by Alibaba Cloud are used to manage and query resources of Alibaba Cloud services. We recommend that you integrate these API operations only in management systems. Do not use these API operations in the core system of messaging services. Otherwise, system risks may occur.
       * You can call this operation to attach tags to a source. You can use tags to classify resources in ApsaraMQ for RocketMQ. This can help you aggregate and search resources in an efficient manner.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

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
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can call UntagResources to detach and delete tags from resources.
       *
       * @description >Notice: 
       * Alibaba Cloud OpenAPI is a control-plane API. You can use it to manage and query Alibaba Cloud service resources. Integrate OpenAPI on the control plane only. Do not use OpenAPI for core data links that send and receive messages because this can introduce threats to your data links.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Ons20190214
#endif
