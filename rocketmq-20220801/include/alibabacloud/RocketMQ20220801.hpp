// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_ROCKETMQ20220801_HPP_
#define ALIBABACLOUD_ROCKETMQ20220801_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/RocketMQ20220801Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/RocketMQ20220801.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RocketMQ20220801
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Adds a backup mapping task.
       *
       * @param request AddDisasterRecoveryItemRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddDisasterRecoveryItemResponse
       */
      Models::AddDisasterRecoveryItemResponse addDisasterRecoveryItemWithOptions(const string &planId, const Models::AddDisasterRecoveryItemRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a backup mapping task.
       *
       * @param request AddDisasterRecoveryItemRequest
       * @return AddDisasterRecoveryItemResponse
       */
      Models::AddDisasterRecoveryItemResponse addDisasterRecoveryItem(const string &planId, const Models::AddDisasterRecoveryItemRequest &request);

      /**
       * @summary Modifies the resource group of an instance.
       *
       * @param request ChangeResourceGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroupWithOptions(const Models::ChangeResourceGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the resource group of an instance.
       *
       * @param request ChangeResourceGroupRequest
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroup(const Models::ChangeResourceGroupRequest &request);

      /**
       * @summary Creates a consumer group (ConsumerGroup) for ApsaraMQ for RocketMQ. A consumer group is a load balancing group in ApsaraMQ for RocketMQ that contains multiple consumers with consistent consumption behavior. Consumers must subscribe to related topics by specifying a consumer group to implement message subscription.
       *
       * @description >Notice: The OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query Alibaba Cloud service resources. Use these operations only in the management link. Do not use them in the core data link for sending and receiving messages, as this may introduce risks to the link.
       *
       * @param request CreateConsumerGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateConsumerGroupResponse
       */
      Models::CreateConsumerGroupResponse createConsumerGroupWithOptions(const string &instanceId, const string &consumerGroupId, const Models::CreateConsumerGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a consumer group (ConsumerGroup) for ApsaraMQ for RocketMQ. A consumer group is a load balancing group in ApsaraMQ for RocketMQ that contains multiple consumers with consistent consumption behavior. Consumers must subscribe to related topics by specifying a consumer group to implement message subscription.
       *
       * @description >Notice: The OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query Alibaba Cloud service resources. Use these operations only in the management link. Do not use them in the core data link for sending and receiving messages, as this may introduce risks to the link.
       *
       * @param request CreateConsumerGroupRequest
       * @return CreateConsumerGroupResponse
       */
      Models::CreateConsumerGroupResponse createConsumerGroup(const string &instanceId, const string &consumerGroupId, const Models::CreateConsumerGroupRequest &request);

      /**
       * @summary Creates a backup plan.
       *
       * @description Creates a Global Replicator backup plan to synchronize data between RocketMQ instances involved in the backup.
       * ## Preparations before invoking
       * - Activate the EventBridge event bus: Global Replicator relies on EventBridge for data synchronization. Before invoking this operation, you must activate EventBridge for the current account. You can activate it in the EventBridge console. For more information, see https://www.aliyun.com/product/eventbridge. If EventBridge is not activated, the operation returns the EventBridge.NotOpen error.
       * - Service-linked role: When you create a backup plan for the first time, the system automatically creates the service-linked role AliyunServiceRoleForRMQDisasterRecovery for ApsaraMQ for RocketMQ to associate with and access cloud resources such as EventBridge. Make sure that the current account has the permissions to create service-linked roles.
       * - Request parameters: planName, planType, and instances are required. For instances, you must specify the instance IDs and roles of the source instance and target instance involved in the backup. A backup plan must contain exactly two instances, and you cannot add the same instance more than once.
       * After the backup plan is created, the planId is returned. You must use this planId when you invoke operations such as AddDisasterRecoveryItem and ListDisasterRecoveryCheckpoints.
       *
       * @param request CreateDisasterRecoveryPlanRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDisasterRecoveryPlanResponse
       */
      Models::CreateDisasterRecoveryPlanResponse createDisasterRecoveryPlanWithOptions(const Models::CreateDisasterRecoveryPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a backup plan.
       *
       * @description Creates a Global Replicator backup plan to synchronize data between RocketMQ instances involved in the backup.
       * ## Preparations before invoking
       * - Activate the EventBridge event bus: Global Replicator relies on EventBridge for data synchronization. Before invoking this operation, you must activate EventBridge for the current account. You can activate it in the EventBridge console. For more information, see https://www.aliyun.com/product/eventbridge. If EventBridge is not activated, the operation returns the EventBridge.NotOpen error.
       * - Service-linked role: When you create a backup plan for the first time, the system automatically creates the service-linked role AliyunServiceRoleForRMQDisasterRecovery for ApsaraMQ for RocketMQ to associate with and access cloud resources such as EventBridge. Make sure that the current account has the permissions to create service-linked roles.
       * - Request parameters: planName, planType, and instances are required. For instances, you must specify the instance IDs and roles of the source instance and target instance involved in the backup. A backup plan must contain exactly two instances, and you cannot add the same instance more than once.
       * After the backup plan is created, the planId is returned. You must use this planId when you invoke operations such as AddDisasterRecoveryItem and ListDisasterRecoveryCheckpoints.
       *
       * @param request CreateDisasterRecoveryPlanRequest
       * @return CreateDisasterRecoveryPlanResponse
       */
      Models::CreateDisasterRecoveryPlanResponse createDisasterRecoveryPlan(const Models::CreateDisasterRecoveryPlanRequest &request);

      /**
       * @summary Creates an ApsaraMQ for RocketMQ 5.x series instance.
       *
       * @description >Notice: OpenAPIs provided by Alibaba Cloud are management APIs used to manage and query resources of Alibaba Cloud services. Use them only for management workflow integration. Do not rely on OpenAPIs in the core data link for sending and receiving messages. Otherwise, the workflow may be exposed to risks.
       *
       * @param request CreateInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateInstanceResponse
       */
      Models::CreateInstanceResponse createInstanceWithOptions(const Models::CreateInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an ApsaraMQ for RocketMQ 5.x series instance.
       *
       * @description >Notice: OpenAPIs provided by Alibaba Cloud are management APIs used to manage and query resources of Alibaba Cloud services. Use them only for management workflow integration. Do not rely on OpenAPIs in the core data link for sending and receiving messages. Otherwise, the workflow may be exposed to risks.
       *
       * @param request CreateInstanceRequest
       * @return CreateInstanceResponse
       */
      Models::CreateInstanceResponse createInstance(const Models::CreateInstanceRequest &request);

      /**
       * @summary Creates an access account for an instance.
       *
       * @param request CreateInstanceAccountRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateInstanceAccountResponse
       */
      Models::CreateInstanceAccountResponse createInstanceAccountWithOptions(const string &instanceId, const Models::CreateInstanceAccountRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an access account for an instance.
       *
       * @param request CreateInstanceAccountRequest
       * @return CreateInstanceAccountResponse
       */
      Models::CreateInstanceAccountResponse createInstanceAccount(const string &instanceId, const Models::CreateInstanceAccountRequest &request);

      /**
       * @summary Creates access permissions for a specified instance.
       *
       * @param request CreateInstanceAclRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateInstanceAclResponse
       */
      Models::CreateInstanceAclResponse createInstanceAclWithOptions(const string &instanceId, const string &username, const Models::CreateInstanceAclRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates access permissions for a specified instance.
       *
       * @param request CreateInstanceAclRequest
       * @return CreateInstanceAclResponse
       */
      Models::CreateInstanceAclResponse createInstanceAcl(const string &instanceId, const string &username, const Models::CreateInstanceAclRequest &request);

      /**
       * @summary Creates an IP address whitelist for access control.
       *
       * @param request CreateInstanceIpWhitelistRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateInstanceIpWhitelistResponse
       */
      Models::CreateInstanceIpWhitelistResponse createInstanceIpWhitelistWithOptions(const string &instanceId, const Models::CreateInstanceIpWhitelistRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an IP address whitelist for access control.
       *
       * @param request CreateInstanceIpWhitelistRequest
       * @return CreateInstanceIpWhitelistResponse
       */
      Models::CreateInstanceIpWhitelistResponse createInstanceIpWhitelist(const string &instanceId, const Models::CreateInstanceIpWhitelistRequest &request);

      /**
       * @summary Creates a topic for ApsaraMQ for RocketMQ. A topic is the top-level container for message transmission and storage in ApsaraMQ for RocketMQ and is used to identify messages of the same business logic. In the messaging model, producers send messages to topics, and consumers consume messages by subscribing to specified topics.
       *
       * @param request CreateTopicRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTopicResponse
       */
      Models::CreateTopicResponse createTopicWithOptions(const string &instanceId, const string &topicName, const Models::CreateTopicRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a topic for ApsaraMQ for RocketMQ. A topic is the top-level container for message transmission and storage in ApsaraMQ for RocketMQ and is used to identify messages of the same business logic. In the messaging model, producers send messages to topics, and consumers consume messages by subscribing to specified topics.
       *
       * @param request CreateTopicRequest
       * @return CreateTopicResponse
       */
      Models::CreateTopicResponse createTopic(const string &instanceId, const string &topicName, const Models::CreateTopicRequest &request);

      /**
       * @summary Deletes a specified consumer group.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the workflows.
       * After you delete a specified consumer group, consumer clients with the identity of the consumer group cannot consume messages. Invoke this operation with caution.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteConsumerGroupResponse
       */
      Models::DeleteConsumerGroupResponse deleteConsumerGroupWithOptions(const string &instanceId, const string &consumerGroupId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified consumer group.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the workflows.
       * After you delete a specified consumer group, consumer clients with the identity of the consumer group cannot consume messages. Invoke this operation with caution.
       *
       * @return DeleteConsumerGroupResponse
       */
      Models::DeleteConsumerGroupResponse deleteConsumerGroup(const string &instanceId, const string &consumerGroupId);

      /**
       * @summary Deletes a consumer group subscription.
       *
       * @param request DeleteConsumerGroupSubscriptionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteConsumerGroupSubscriptionResponse
       */
      Models::DeleteConsumerGroupSubscriptionResponse deleteConsumerGroupSubscriptionWithOptions(const string &instanceId, const string &consumerGroupId, const Models::DeleteConsumerGroupSubscriptionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a consumer group subscription.
       *
       * @param request DeleteConsumerGroupSubscriptionRequest
       * @return DeleteConsumerGroupSubscriptionResponse
       */
      Models::DeleteConsumerGroupSubscriptionResponse deleteConsumerGroupSubscription(const string &instanceId, const string &consumerGroupId, const Models::DeleteConsumerGroupSubscriptionRequest &request);

      /**
       * @summary Deletes a backup mapping task.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDisasterRecoveryItemResponse
       */
      Models::DeleteDisasterRecoveryItemResponse deleteDisasterRecoveryItemWithOptions(const string &planId, const string &itemId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a backup mapping task.
       *
       * @return DeleteDisasterRecoveryItemResponse
       */
      Models::DeleteDisasterRecoveryItemResponse deleteDisasterRecoveryItem(const string &planId, const string &itemId);

      /**
       * @summary Deletes a backup plan.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDisasterRecoveryPlanResponse
       */
      Models::DeleteDisasterRecoveryPlanResponse deleteDisasterRecoveryPlanWithOptions(const string &planId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a backup plan.
       *
       * @return DeleteDisasterRecoveryPlanResponse
       */
      Models::DeleteDisasterRecoveryPlanResponse deleteDisasterRecoveryPlan(const string &planId);

      /**
       * @summary Releases an instance.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the workflows.
       * - An instance cannot be recovered after it is deleted. Proceed with caution.
       * - This operation deletes pay-as-you-go instances. For subscription instances, automatic release occurs after the instance expires, and manual deletion is not required.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInstanceResponse
       */
      Models::DeleteInstanceResponse deleteInstanceWithOptions(const string &instanceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases an instance.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the workflows.
       * - An instance cannot be recovered after it is deleted. Proceed with caution.
       * - This operation deletes pay-as-you-go instances. For subscription instances, automatic release occurs after the instance expires, and manual deletion is not required.
       *
       * @return DeleteInstanceResponse
       */
      Models::DeleteInstanceResponse deleteInstance(const string &instanceId);

      /**
       * @summary Deletes the access account information for a specified instance.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInstanceAccountResponse
       */
      Models::DeleteInstanceAccountResponse deleteInstanceAccountWithOptions(const string &instanceId, const string &username, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the access account information for a specified instance.
       *
       * @return DeleteInstanceAccountResponse
       */
      Models::DeleteInstanceAccountResponse deleteInstanceAccount(const string &instanceId, const string &username);

      /**
       * @summary Revokes the permissions of a specified account for specified resources under a specified instance.
       *
       * @param request DeleteInstanceAclRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInstanceAclResponse
       */
      Models::DeleteInstanceAclResponse deleteInstanceAclWithOptions(const string &instanceId, const string &username, const Models::DeleteInstanceAclRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Revokes the permissions of a specified account for specified resources under a specified instance.
       *
       * @param request DeleteInstanceAclRequest
       * @return DeleteInstanceAclResponse
       */
      Models::DeleteInstanceAclResponse deleteInstanceAcl(const string &instanceId, const string &username, const Models::DeleteInstanceAclRequest &request);

      /**
       * @summary Deletes a specified global IP whitelist for a specified instance.
       *
       * @param tmpReq DeleteInstanceIpWhitelistRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInstanceIpWhitelistResponse
       */
      Models::DeleteInstanceIpWhitelistResponse deleteInstanceIpWhitelistWithOptions(const string &instanceId, const Models::DeleteInstanceIpWhitelistRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified global IP whitelist for a specified instance.
       *
       * @param request DeleteInstanceIpWhitelistRequest
       * @return DeleteInstanceIpWhitelistResponse
       */
      Models::DeleteInstanceIpWhitelistResponse deleteInstanceIpWhitelist(const string &instanceId, const Models::DeleteInstanceIpWhitelistRequest &request);

      /**
       * @summary Deletes a specified topic.
       *
       * @description Deleting a topic clears all publish-subscribe relationships under the topic. Call this operation with caution.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTopicResponse
       */
      Models::DeleteTopicResponse deleteTopicWithOptions(const string &instanceId, const string &topicName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified topic.
       *
       * @description Deleting a topic clears all publish-subscribe relationships under the topic. Call this operation with caution.
       *
       * @return DeleteTopicResponse
       */
      Models::DeleteTopicResponse deleteTopic(const string &instanceId, const string &topicName);

      /**
       * @summary Executes a specified operation on a specified migration task.
       *
       * @description Executes a specified migration operation on a specified migration task.
       * ## Before you begin
       * - The migration task corresponding to migrationId must exist, and its migrationStatus must be MIGRATING. If the task is completed, canceled, or in an invalid state, MigrationStatus.Error is returned.
       * - The current migration stage must not be completed (currentStage.stageStatus cannot be DONE). Otherwise, MigrationStage.Completed is returned.
       * - stageType must match the migration stage to which operationId belongs. Otherwise, MigrationStageType.Error is returned. You can call ListMigrations to view currentStage.stageType.
       * - operationId must be a migration operation ID generated based on the migrationId and stageType. You can call ListMigrationOperations to query it. If the operation does not exist, MigrationOperation.NotFound is returned.
       * - Operations such as message migration must be executed in the corresponding stage. You cannot obtain operations for subsequent stages if preceding stages (such as network connection and metadata migration) are not completed.
       * - instanceId is a required query parameter. You must specify a valid instance ID that exists in your account and matches the migration task. If the parameter does not match the actual migration task or the instance does not exist, Instance.NotFound may be returned.
       *
       * @param request ExecuteMigrationOperationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteMigrationOperationResponse
       */
      Models::ExecuteMigrationOperationResponse executeMigrationOperationWithOptions(const string &migrationId, const string &stageType, const string &operationId, const Models::ExecuteMigrationOperationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a specified operation on a specified migration task.
       *
       * @description Executes a specified migration operation on a specified migration task.
       * ## Before you begin
       * - The migration task corresponding to migrationId must exist, and its migrationStatus must be MIGRATING. If the task is completed, canceled, or in an invalid state, MigrationStatus.Error is returned.
       * - The current migration stage must not be completed (currentStage.stageStatus cannot be DONE). Otherwise, MigrationStage.Completed is returned.
       * - stageType must match the migration stage to which operationId belongs. Otherwise, MigrationStageType.Error is returned. You can call ListMigrations to view currentStage.stageType.
       * - operationId must be a migration operation ID generated based on the migrationId and stageType. You can call ListMigrationOperations to query it. If the operation does not exist, MigrationOperation.NotFound is returned.
       * - Operations such as message migration must be executed in the corresponding stage. You cannot obtain operations for subsequent stages if preceding stages (such as network connection and metadata migration) are not completed.
       * - instanceId is a required query parameter. You must specify a valid instance ID that exists in your account and matches the migration task. If the parameter does not match the actual migration task or the instance does not exist, Instance.NotFound may be returned.
       *
       * @param request ExecuteMigrationOperationRequest
       * @return ExecuteMigrationOperationResponse
       */
      Models::ExecuteMigrationOperationResponse executeMigrationOperation(const string &migrationId, const string &stageType, const string &operationId, const Models::ExecuteMigrationOperationRequest &request);

      /**
       * @summary Completes the current migration stage for a specified migration task.
       *
       * @param request FinishMigrationStageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return FinishMigrationStageResponse
       */
      Models::FinishMigrationStageResponse finishMigrationStageWithOptions(const string &migrationId, const string &stageType, const Models::FinishMigrationStageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Completes the current migration stage for a specified migration task.
       *
       * @param request FinishMigrationStageRequest
       * @return FinishMigrationStageResponse
       */
      Models::FinishMigrationStageResponse finishMigrationStage(const string &migrationId, const string &stageType, const Models::FinishMigrationStageRequest &request);

      /**
       * @summary Queries the resettable time range for a topic.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetConsumeTimespanResponse
       */
      Models::GetConsumeTimespanResponse getConsumeTimespanWithOptions(const string &instanceId, const string &consumerGroupId, const string &topicName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the resettable time range for a topic.
       *
       * @return GetConsumeTimespanResponse
       */
      Models::GetConsumeTimespanResponse getConsumeTimespan(const string &instanceId, const string &consumerGroupId, const string &topicName);

      /**
       * @summary Retrieves the details of a specified consumer group.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query resources of Alibaba Cloud services. Integrate these APIs only into management and control links. Do not use OpenAPI operations in the core data link for message sending and receiving, because this may introduce risks to the link.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetConsumerGroupResponse
       */
      Models::GetConsumerGroupResponse getConsumerGroupWithOptions(const string &instanceId, const string &consumerGroupId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified consumer group.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query resources of Alibaba Cloud services. Integrate these APIs only into management and control links. Do not use OpenAPI operations in the core data link for message sending and receiving, because this may introduce risks to the link.
       *
       * @return GetConsumerGroupResponse
       */
      Models::GetConsumerGroupResponse getConsumerGroup(const string &instanceId, const string &consumerGroupId);

      /**
       * @summary Queries the message accumulation of a consumer group.
       *
       * @param request GetConsumerGroupLagRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetConsumerGroupLagResponse
       */
      Models::GetConsumerGroupLagResponse getConsumerGroupLagWithOptions(const string &instanceId, const string &consumerGroupId, const Models::GetConsumerGroupLagRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the message accumulation of a consumer group.
       *
       * @param request GetConsumerGroupLagRequest
       * @return GetConsumerGroupLagResponse
       */
      Models::GetConsumerGroupLagResponse getConsumerGroupLag(const string &instanceId, const string &consumerGroupId, const Models::GetConsumerGroupLagRequest &request);

      /**
       * @summary Queries the details of the subscription relationship for a consumer group, including information such as client distribution.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetConsumerGroupSubscriptionResponse
       */
      Models::GetConsumerGroupSubscriptionResponse getConsumerGroupSubscriptionWithOptions(const string &instanceId, const string &consumerGroupId, const string &topicName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of the subscription relationship for a consumer group, including information such as client distribution.
       *
       * @return GetConsumerGroupSubscriptionResponse
       */
      Models::GetConsumerGroupSubscriptionResponse getConsumerGroupSubscription(const string &instanceId, const string &consumerGroupId, const string &topicName);

      /**
       * @summary Queries the stack information about a consumer.
       *
       * @param request GetConsumerStackRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetConsumerStackResponse
       */
      Models::GetConsumerStackResponse getConsumerStackWithOptions(const string &instanceId, const string &consumerGroupId, const Models::GetConsumerStackRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the stack information about a consumer.
       *
       * @param request GetConsumerStackRequest
       * @return GetConsumerStackResponse
       */
      Models::GetConsumerStackResponse getConsumerStack(const string &instanceId, const string &consumerGroupId, const Models::GetConsumerStackRequest &request);

      /**
       * @summary Queries the details of a backup plan mapping.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDisasterRecoveryItemResponse
       */
      Models::GetDisasterRecoveryItemResponse getDisasterRecoveryItemWithOptions(const string &planId, const string &itemId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a backup plan mapping.
       *
       * @return GetDisasterRecoveryItemResponse
       */
      Models::GetDisasterRecoveryItemResponse getDisasterRecoveryItem(const string &planId, const string &itemId);

      /**
       * @summary Queries the details of a backup plan.
       *
       * @description Before querying, ensure that a Global Replicator backup plan is created. Before using Global Replicator, your account must be associated with the AliyunServiceRoleForRMQDisasterRecovery service-linked role. This role is used for the authorization of the ApsaraMQ for RocketMQ message queue (MSMQ) to access the EventBridge event bus. The system typically creates this role automatically when you use the related feature for the first time. If automatic creation has failed, create the role manually.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDisasterRecoveryPlanResponse
       */
      Models::GetDisasterRecoveryPlanResponse getDisasterRecoveryPlanWithOptions(const string &planId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a backup plan.
       *
       * @description Before querying, ensure that a Global Replicator backup plan is created. Before using Global Replicator, your account must be associated with the AliyunServiceRoleForRMQDisasterRecovery service-linked role. This role is used for the authorization of the ApsaraMQ for RocketMQ message queue (MSMQ) to access the EventBridge event bus. The system typically creates this role automatically when you use the related feature for the first time. If automatic creation has failed, create the role manually.
       *
       * @return GetDisasterRecoveryPlanResponse
       */
      Models::GetDisasterRecoveryPlanResponse getDisasterRecoveryPlan(const string &planId);

      /**
       * @summary Queries the details of a specified instance.
       *
       * @description >Notice: OpenAPIs provided by Alibaba Cloud are management and control APIs used to manage and query resources of Alibaba Cloud services. Integrate them only into management and control workflows. Do not rely on OpenAPIs in the core data link for message sending and receiving, because this may introduce risks to the link.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstanceResponse
       */
      Models::GetInstanceResponse getInstanceWithOptions(const string &instanceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified instance.
       *
       * @description >Notice: OpenAPIs provided by Alibaba Cloud are management and control APIs used to manage and query resources of Alibaba Cloud services. Integrate them only into management and control workflows. Do not rely on OpenAPIs in the core data link for message sending and receiving, because this may introduce risks to the link.
       *
       * @return GetInstanceResponse
       */
      Models::GetInstanceResponse getInstance(const string &instanceId);

      /**
       * @summary Retrieves the account details for a specified instance.
       *
       * @param request GetInstanceAccountRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstanceAccountResponse
       */
      Models::GetInstanceAccountResponse getInstanceAccountWithOptions(const string &instanceId, const Models::GetInstanceAccountRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the account details for a specified instance.
       *
       * @param request GetInstanceAccountRequest
       * @return GetInstanceAccountResponse
       */
      Models::GetInstanceAccountResponse getInstanceAccount(const string &instanceId, const Models::GetInstanceAccountRequest &request);

      /**
       * @summary Queries information about the access control list (ACL) of an instance.
       *
       * @param request GetInstanceAclRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstanceAclResponse
       */
      Models::GetInstanceAclResponse getInstanceAclWithOptions(const string &instanceId, const string &username, const Models::GetInstanceAclRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about the access control list (ACL) of an instance.
       *
       * @param request GetInstanceAclRequest
       * @return GetInstanceAclResponse
       */
      Models::GetInstanceAclResponse getInstanceAcl(const string &instanceId, const string &username, const Models::GetInstanceAclRequest &request);

      /**
       * @summary Queries the information about the IP address whitelist of an instance.
       *
       * @param tmpReq GetInstanceIpWhitelistRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstanceIpWhitelistResponse
       */
      Models::GetInstanceIpWhitelistResponse getInstanceIpWhitelistWithOptions(const string &instanceId, const Models::GetInstanceIpWhitelistRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about the IP address whitelist of an instance.
       *
       * @param request GetInstanceIpWhitelistRequest
       * @return GetInstanceIpWhitelistResponse
       */
      Models::GetInstanceIpWhitelistResponse getInstanceIpWhitelist(const string &instanceId, const Models::GetInstanceIpWhitelistRequest &request);

      /**
       * @summary Retrieves the details of a specified message.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMessageDetailResponse
       */
      Models::GetMessageDetailResponse getMessageDetailWithOptions(const string &instanceId, const string &topicName, const string &messageId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified message.
       *
       * @return GetMessageDetailResponse
       */
      Models::GetMessageDetailResponse getMessageDetail(const string &instanceId, const string &topicName, const string &messageId);

      /**
       * @summary Retrieves the details of a specified topic.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTopicResponse
       */
      Models::GetTopicResponse getTopicWithOptions(const string &instanceId, const string &topicName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified topic.
       *
       * @return GetTopicResponse
       */
      Models::GetTopicResponse getTopic(const string &instanceId, const string &topicName);

      /**
       * @summary Retrieves a specified message trace in a specified topic.
       *
       * @param request GetTraceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTraceResponse
       */
      Models::GetTraceResponse getTraceWithOptions(const string &instanceId, const string &topicName, const string &messageId, const Models::GetTraceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a specified message trace in a specified topic.
       *
       * @param request GetTraceRequest
       * @return GetTraceResponse
       */
      Models::GetTraceResponse getTrace(const string &instanceId, const string &topicName, const string &messageId, const Models::GetTraceRequest &request);

      /**
       * @summary Queries the supported zones.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAvailableZonesResponse
       */
      Models::ListAvailableZonesResponse listAvailableZonesWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the supported zones.
       *
       * @return ListAvailableZonesResponse
       */
      Models::ListAvailableZonesResponse listAvailableZones();

      /**
       * @summary Retrieves the connection information for clients in a specified consumer group.
       *
       * @param request ListConsumerConnectionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListConsumerConnectionsResponse
       */
      Models::ListConsumerConnectionsResponse listConsumerConnectionsWithOptions(const string &instanceId, const string &consumerGroupId, const Models::ListConsumerConnectionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the connection information for clients in a specified consumer group.
       *
       * @param request ListConsumerConnectionsRequest
       * @return ListConsumerConnectionsResponse
       */
      Models::ListConsumerConnectionsResponse listConsumerConnections(const string &instanceId, const string &consumerGroupId, const Models::ListConsumerConnectionsRequest &request);

      /**
       * @summary Lists the subscription relationships for a consumer group.
       *
       * @param request ListConsumerGroupSubscriptionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListConsumerGroupSubscriptionsResponse
       */
      Models::ListConsumerGroupSubscriptionsResponse listConsumerGroupSubscriptionsWithOptions(const string &instanceId, const string &consumerGroupId, const Models::ListConsumerGroupSubscriptionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the subscription relationships for a consumer group.
       *
       * @param request ListConsumerGroupSubscriptionsRequest
       * @return ListConsumerGroupSubscriptionsResponse
       */
      Models::ListConsumerGroupSubscriptionsResponse listConsumerGroupSubscriptions(const string &instanceId, const string &consumerGroupId, const Models::ListConsumerGroupSubscriptionsRequest &request);

      /**
       * @summary Queries a list of consumer groups for a specified instance.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query resources of Alibaba Cloud services. Integrate them only into the management link. Do not rely on OpenAPI operations in the core data link for message sending and receiving, because this may introduce risks to the link.</notice>
       *
       * @param request ListConsumerGroupsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListConsumerGroupsResponse
       */
      Models::ListConsumerGroupsResponse listConsumerGroupsWithOptions(const string &instanceId, const Models::ListConsumerGroupsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of consumer groups for a specified instance.
       *
       * @description >Notice: OpenAPI operations provided by Alibaba Cloud are management APIs used to manage and query resources of Alibaba Cloud services. Integrate them only into the management link. Do not rely on OpenAPI operations in the core data link for message sending and receiving, because this may introduce risks to the link.</notice>
       *
       * @param request ListConsumerGroupsRequest
       * @return ListConsumerGroupsResponse
       */
      Models::ListConsumerGroupsResponse listConsumerGroups(const string &instanceId, const Models::ListConsumerGroupsRequest &request);

      /**
       * @summary Queries the consumer offset synchronization list.
       *
       * @description Before querying, create a global message backup plan and add a topic mapping item to the plan. Then, use the corresponding planId, itemId, and source instance ID to query the consumer offset synchronization checkpoints. To use Global Replicator, ensure that your account is associated with the AliyunServiceRoleForRMQDisasterRecovery service-linked role. The system usually performs automatic creation of this role when you use the related feature for the first time.
       * The complete invoke chain is: Activate EventBridge → CreateDisasterRecoveryPlan (create a backup plan) → AddDisasterRecoveryItem (add a topic mapping item) → ListDisasterRecoveryCheckpoints (query consumer offset synchronization checkpoints). The planId and itemId are obtained from the responses of the first two steps.
       *
       * @param request ListDisasterRecoveryCheckpointsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDisasterRecoveryCheckpointsResponse
       */
      Models::ListDisasterRecoveryCheckpointsResponse listDisasterRecoveryCheckpointsWithOptions(const string &planId, const string &itemId, const Models::ListDisasterRecoveryCheckpointsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the consumer offset synchronization list.
       *
       * @description Before querying, create a global message backup plan and add a topic mapping item to the plan. Then, use the corresponding planId, itemId, and source instance ID to query the consumer offset synchronization checkpoints. To use Global Replicator, ensure that your account is associated with the AliyunServiceRoleForRMQDisasterRecovery service-linked role. The system usually performs automatic creation of this role when you use the related feature for the first time.
       * The complete invoke chain is: Activate EventBridge → CreateDisasterRecoveryPlan (create a backup plan) → AddDisasterRecoveryItem (add a topic mapping item) → ListDisasterRecoveryCheckpoints (query consumer offset synchronization checkpoints). The planId and itemId are obtained from the responses of the first two steps.
       *
       * @param request ListDisasterRecoveryCheckpointsRequest
       * @return ListDisasterRecoveryCheckpointsResponse
       */
      Models::ListDisasterRecoveryCheckpointsResponse listDisasterRecoveryCheckpoints(const string &planId, const string &itemId, const Models::ListDisasterRecoveryCheckpointsRequest &request);

      /**
       * @summary Queries the list of backup mapping tasks.
       *
       * @param request ListDisasterRecoveryItemsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDisasterRecoveryItemsResponse
       */
      Models::ListDisasterRecoveryItemsResponse listDisasterRecoveryItemsWithOptions(const string &planId, const Models::ListDisasterRecoveryItemsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of backup mapping tasks.
       *
       * @param request ListDisasterRecoveryItemsRequest
       * @return ListDisasterRecoveryItemsResponse
       */
      Models::ListDisasterRecoveryItemsResponse listDisasterRecoveryItems(const string &planId, const Models::ListDisasterRecoveryItemsRequest &request);

      /**
       * @summary Queries a list of backup plans.
       *
       * @param request ListDisasterRecoveryPlansRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDisasterRecoveryPlansResponse
       */
      Models::ListDisasterRecoveryPlansResponse listDisasterRecoveryPlansWithOptions(const Models::ListDisasterRecoveryPlansRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of backup plans.
       *
       * @param request ListDisasterRecoveryPlansRequest
       * @return ListDisasterRecoveryPlansResponse
       */
      Models::ListDisasterRecoveryPlansResponse listDisasterRecoveryPlans(const Models::ListDisasterRecoveryPlansRequest &request);

      /**
       * @summary Retrieves the access accounts for a specified instance.
       *
       * @param request ListInstanceAccountRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstanceAccountResponse
       */
      Models::ListInstanceAccountResponse listInstanceAccountWithOptions(const string &instanceId, const Models::ListInstanceAccountRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the access accounts for a specified instance.
       *
       * @param request ListInstanceAccountRequest
       * @return ListInstanceAccountResponse
       */
      Models::ListInstanceAccountResponse listInstanceAccount(const string &instanceId, const Models::ListInstanceAccountRequest &request);

      /**
       * @summary Queries the access control lists (ACLs) of an instance.
       *
       * @param request ListInstanceAclRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstanceAclResponse
       */
      Models::ListInstanceAclResponse listInstanceAclWithOptions(const string &instanceId, const Models::ListInstanceAclRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the access control lists (ACLs) of an instance.
       *
       * @param request ListInstanceAclRequest
       * @return ListInstanceAclResponse
       */
      Models::ListInstanceAclResponse listInstanceAcl(const string &instanceId, const Models::ListInstanceAclRequest &request);

      /**
       * @summary Queries the IP address whitelists of an instance.
       *
       * @param request ListInstanceIpWhitelistRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstanceIpWhitelistResponse
       */
      Models::ListInstanceIpWhitelistResponse listInstanceIpWhitelistWithOptions(const string &instanceId, const Models::ListInstanceIpWhitelistRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the IP address whitelists of an instance.
       *
       * @param request ListInstanceIpWhitelistRequest
       * @return ListInstanceIpWhitelistResponse
       */
      Models::ListInstanceIpWhitelistResponse listInstanceIpWhitelist(const string &instanceId, const Models::ListInstanceIpWhitelistRequest &request);

      /**
       * @summary Queries the list of all ApsaraMQ for RocketMQ message queue (MSMQ) instances in a specified region.
       *
       * @description >Notice: The OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the data link.
       *
       * @param tmpReq ListInstancesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstancesResponse
       */
      Models::ListInstancesResponse listInstancesWithOptions(const Models::ListInstancesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of all ApsaraMQ for RocketMQ message queue (MSMQ) instances in a specified region.
       *
       * @description >Notice: The OpenAPI operations provided by Alibaba Cloud are management API operations used to manage and query resources of Alibaba Cloud services. Integrate these operations only into management workflows. Do not rely on OpenAPI operations in the core data link for message sending and receiving. Otherwise, risks may occur in the data link.
       *
       * @param request ListInstancesRequest
       * @return ListInstancesResponse
       */
      Models::ListInstancesResponse listInstances(const Models::ListInstancesRequest &request);

      /**
       * @summary Queries a list of messages.
       *
       * @param request ListMessagesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMessagesResponse
       */
      Models::ListMessagesResponse listMessagesWithOptions(const string &instanceId, const string &topicName, const Models::ListMessagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of messages.
       *
       * @param request ListMessagesRequest
       * @return ListMessagesResponse
       */
      Models::ListMessagesResponse listMessages(const string &instanceId, const string &topicName, const Models::ListMessagesRequest &request);

      /**
       * @summary Queries monitoring metrics.
       *
       * @param request ListMetricMetaRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMetricMetaResponse
       */
      Models::ListMetricMetaResponse listMetricMetaWithOptions(const Models::ListMetricMetaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries monitoring metrics.
       *
       * @param request ListMetricMetaRequest
       * @return ListMetricMetaResponse
       */
      Models::ListMetricMetaResponse listMetricMeta(const Models::ListMetricMetaRequest &request);

      /**
       * @summary Queries the list of migration operations.
       *
       * @param tmpReq ListMigrationOperationsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMigrationOperationsResponse
       */
      Models::ListMigrationOperationsResponse listMigrationOperationsWithOptions(const string &migrationId, const string &stageType, const Models::ListMigrationOperationsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of migration operations.
       *
       * @param request ListMigrationOperationsRequest
       * @return ListMigrationOperationsResponse
       */
      Models::ListMigrationOperationsResponse listMigrationOperations(const string &migrationId, const string &stageType, const Models::ListMigrationOperationsRequest &request);

      /**
       * @summary Queries migration tasks.
       *
       * @param request ListMigrationsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMigrationsResponse
       */
      Models::ListMigrationsResponse listMigrationsWithOptions(const Models::ListMigrationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries migration tasks.
       *
       * @param request ListMigrationsRequest
       * @return ListMigrationsResponse
       */
      Models::ListMigrationsResponse listMigrations(const Models::ListMigrationsRequest &request);

      /**
       * @summary Queries the list of regions.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRegionsResponse
       */
      Models::ListRegionsResponse listRegionsWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of regions.
       *
       * @return ListRegionsResponse
       */
      Models::ListRegionsResponse listRegions();

      /**
       * @summary Queries the tags that are added to resources.
       *
       * @param request ListTagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tags that are added to resources.
       *
       * @param request ListTagResourcesRequest
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Queries the subscriptions of a specific topic.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTopicSubscriptionsResponse
       */
      Models::ListTopicSubscriptionsResponse listTopicSubscriptionsWithOptions(const string &instanceId, const string &topicName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the subscriptions of a specific topic.
       *
       * @return ListTopicSubscriptionsResponse
       */
      Models::ListTopicSubscriptionsResponse listTopicSubscriptions(const string &instanceId, const string &topicName);

      /**
       * @summary Queries the topics of a specified instance.
       *
       * @param tmpReq ListTopicsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTopicsResponse
       */
      Models::ListTopicsResponse listTopicsWithOptions(const string &instanceId, const Models::ListTopicsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the topics of a specified instance.
       *
       * @param request ListTopicsRequest
       * @return ListTopicsResponse
       */
      Models::ListTopicsResponse listTopics(const string &instanceId, const Models::ListTopicsRequest &request);

      /**
       * @summary Queries a list of message traces for a specified topic.
       *
       * @param request ListTracesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTracesResponse
       */
      Models::ListTracesResponse listTracesWithOptions(const string &instanceId, const string &topicName, const Models::ListTracesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of message traces for a specified topic.
       *
       * @param request ListTracesRequest
       * @return ListTracesResponse
       */
      Models::ListTracesResponse listTraces(const string &instanceId, const string &topicName, const Models::ListTracesRequest &request);

      /**
       * @summary Resets the consumer offset of a consumer group. If you reset a consumer offset, the offset from which a consumer starts to consume messages is changed. If faults occur or wrong messages are consumed during message consumption, you can reset the consumer offset to roll back the consumption to a specific offset for reconsumption. You can also reset the consumer offset to the latest offset and temporarily leave the accumulated messages unhandled.
       *
       * @param request ResetConsumeOffsetRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetConsumeOffsetResponse
       */
      Models::ResetConsumeOffsetResponse resetConsumeOffsetWithOptions(const string &instanceId, const string &consumerGroupId, const string &topicName, const Models::ResetConsumeOffsetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the consumer offset of a consumer group. If you reset a consumer offset, the offset from which a consumer starts to consume messages is changed. If faults occur or wrong messages are consumed during message consumption, you can reset the consumer offset to roll back the consumption to a specific offset for reconsumption. You can also reset the consumer offset to the latest offset and temporarily leave the accumulated messages unhandled.
       *
       * @param request ResetConsumeOffsetRequest
       * @return ResetConsumeOffsetResponse
       */
      Models::ResetConsumeOffsetResponse resetConsumeOffset(const string &instanceId, const string &consumerGroupId, const string &topicName, const Models::ResetConsumeOffsetRequest &request);

      /**
       * @summary Starts a topic mapping of a Global Replicator task.
       *
       * @description 启用备份计划中的备份映射任务，开始将源实例的消费进度同步到目标实例。
       * ## 调用前准备
       * 调用前需完成以下步骤，并保证资源状态可用：
       * 1. 开通事件总线 EventBridge。全球消息备份功能依赖 EventBridge，未开通时创建备份计划会返回 EventBridge.NotOpen。
       * 2. 调用 CreateDisasterRecoveryPlan 创建备份计划，从响应中获取 planId。
       * 3. 调用 AddDisasterRecoveryItem 为备份计划添加主题映射任务，从响应中获取 itemId。
       * 4. 备份计划状态不能为 DELETING，映射任务不能为 DELETING；计划不存在返回 DisasterRecoveryPlan.NotFound，映射任务不存在返回 DisasterRecoveryItem.NotFound。
       * 如需确认 planId、itemId，可分别调用 ListDisasterRecoveryPlans、ListDisasterRecoveryItems 查询。
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartDisasterRecoveryItemResponse
       */
      Models::StartDisasterRecoveryItemResponse startDisasterRecoveryItemWithOptions(const string &planId, const string &itemId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a topic mapping of a Global Replicator task.
       *
       * @description 启用备份计划中的备份映射任务，开始将源实例的消费进度同步到目标实例。
       * ## 调用前准备
       * 调用前需完成以下步骤，并保证资源状态可用：
       * 1. 开通事件总线 EventBridge。全球消息备份功能依赖 EventBridge，未开通时创建备份计划会返回 EventBridge.NotOpen。
       * 2. 调用 CreateDisasterRecoveryPlan 创建备份计划，从响应中获取 planId。
       * 3. 调用 AddDisasterRecoveryItem 为备份计划添加主题映射任务，从响应中获取 itemId。
       * 4. 备份计划状态不能为 DELETING，映射任务不能为 DELETING；计划不存在返回 DisasterRecoveryPlan.NotFound，映射任务不存在返回 DisasterRecoveryItem.NotFound。
       * 如需确认 planId、itemId，可分别调用 ListDisasterRecoveryPlans、ListDisasterRecoveryItems 查询。
       *
       * @return StartDisasterRecoveryItemResponse
       */
      Models::StartDisasterRecoveryItemResponse startDisasterRecoveryItem(const string &planId, const string &itemId);

      /**
       * @summary Stops a topic mapping of a Global Replicator task.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopDisasterRecoveryItemResponse
       */
      Models::StopDisasterRecoveryItemResponse stopDisasterRecoveryItemWithOptions(const string &planId, const string &itemId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a topic mapping of a Global Replicator task.
       *
       * @return StopDisasterRecoveryItemResponse
       */
      Models::StopDisasterRecoveryItemResponse stopDisasterRecoveryItem(const string &planId, const string &itemId);

      /**
       * @summary Synchronize Disaster Recovery Plan Consumption Progress
       *
       * @description 将指定消费进度检查点同步到目标实例。
       * ## 调用前准备
       * 调用前需完成以下链路，并保证相关资源未被删除：
       * 1. 开通事件总线 EventBridge。全球消息备份功能依赖 EventBridge，未开通时创建备份计划会返回 EventBridge.NotOpen。
       * 2. 调用 CreateDisasterRecoveryPlan 创建备份计划，获取 planId。
       * 3. 调用 AddDisasterRecoveryItem 添加主题映射项，获取 itemId。
       * 4. 调用 ListDisasterRecoveryCheckpoints 查询消费进度，获取 checkpointId。
       * 备份计划不存在返回 DisasterRecoveryPlan.NotFound，计划处于删除中返回 DisasterRecoveryPlanStatus.Error，映射任务不存在返回 DisasterRecoveryItem.NotFound，消费进度不存在返回 DisasterRecoveryCheckpoint.NotFound。同步依赖备份计划关联的 EventBridge 事件流，事件流尚未创建完成时返回 DisasterRecoveryEventBridge.Creating。
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SyncDisasterRecoveryCheckpointResponse
       */
      Models::SyncDisasterRecoveryCheckpointResponse syncDisasterRecoveryCheckpointWithOptions(const string &planId, const string &itemId, const string &checkpointId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Synchronize Disaster Recovery Plan Consumption Progress
       *
       * @description 将指定消费进度检查点同步到目标实例。
       * ## 调用前准备
       * 调用前需完成以下链路，并保证相关资源未被删除：
       * 1. 开通事件总线 EventBridge。全球消息备份功能依赖 EventBridge，未开通时创建备份计划会返回 EventBridge.NotOpen。
       * 2. 调用 CreateDisasterRecoveryPlan 创建备份计划，获取 planId。
       * 3. 调用 AddDisasterRecoveryItem 添加主题映射项，获取 itemId。
       * 4. 调用 ListDisasterRecoveryCheckpoints 查询消费进度，获取 checkpointId。
       * 备份计划不存在返回 DisasterRecoveryPlan.NotFound，计划处于删除中返回 DisasterRecoveryPlanStatus.Error，映射任务不存在返回 DisasterRecoveryItem.NotFound，消费进度不存在返回 DisasterRecoveryCheckpoint.NotFound。同步依赖备份计划关联的 EventBridge 事件流，事件流尚未创建完成时返回 DisasterRecoveryEventBridge.Creating。
       *
       * @return SyncDisasterRecoveryCheckpointResponse
       */
      Models::SyncDisasterRecoveryCheckpointResponse syncDisasterRecoveryCheckpoint(const string &planId, const string &itemId, const string &checkpointId);

      /**
       * @summary Creates resource tags.
       *
       * @param request TagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates resource tags.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Removes tags from resources.
       *
       * @param request UntagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes tags from resources.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

      /**
       * @summary Updates the basic information and consumption retry policy of a consumer group.
       *
       * @description >Notice: The OpenAPI provided by Alibaba Cloud is a management and control API used to manage and query resources of Alibaba Cloud services. It is recommended only for integration in management and control links. Do not use OpenAPI in the core data link for sending and receiving messages. Otherwise, risks may occur on the data link.
       *
       * @param request UpdateConsumerGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateConsumerGroupResponse
       */
      Models::UpdateConsumerGroupResponse updateConsumerGroupWithOptions(const string &instanceId, const string &consumerGroupId, const Models::UpdateConsumerGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the basic information and consumption retry policy of a consumer group.
       *
       * @description >Notice: The OpenAPI provided by Alibaba Cloud is a management and control API used to manage and query resources of Alibaba Cloud services. It is recommended only for integration in management and control links. Do not use OpenAPI in the core data link for sending and receiving messages. Otherwise, risks may occur on the data link.
       *
       * @param request UpdateConsumerGroupRequest
       * @return UpdateConsumerGroupResponse
       */
      Models::UpdateConsumerGroupResponse updateConsumerGroup(const string &instanceId, const string &consumerGroupId, const Models::UpdateConsumerGroupRequest &request);

      /**
       * @summary Updates a topic mapping in a global message backup plan.
       *
       * @description 更新备份计划中的备份映射任务（例如主题映射列表）。
       *
       * @param request UpdateDisasterRecoveryItemRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDisasterRecoveryItemResponse
       */
      Models::UpdateDisasterRecoveryItemResponse updateDisasterRecoveryItemWithOptions(const string &planId, const string &itemId, const Models::UpdateDisasterRecoveryItemRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a topic mapping in a global message backup plan.
       *
       * @description 更新备份计划中的备份映射任务（例如主题映射列表）。
       *
       * @param request UpdateDisasterRecoveryItemRequest
       * @return UpdateDisasterRecoveryItemResponse
       */
      Models::UpdateDisasterRecoveryItemResponse updateDisasterRecoveryItem(const string &planId, const string &itemId, const Models::UpdateDisasterRecoveryItemRequest &request);

      /**
       * @summary Modifies a global message backup plan.
       *
       * @param request UpdateDisasterRecoveryPlanRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDisasterRecoveryPlanResponse
       */
      Models::UpdateDisasterRecoveryPlanResponse updateDisasterRecoveryPlanWithOptions(const string &planId, const Models::UpdateDisasterRecoveryPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a global message backup plan.
       *
       * @param request UpdateDisasterRecoveryPlanRequest
       * @return UpdateDisasterRecoveryPlanResponse
       */
      Models::UpdateDisasterRecoveryPlanResponse updateDisasterRecoveryPlan(const string &planId, const Models::UpdateDisasterRecoveryPlanRequest &request);

      /**
       * @summary Updates the basic information and specification configurations of an ApsaraMQ for RocketMQ instance.
       *
       * @description >Notice: The OpenAPI provided by Alibaba Cloud is a management and control API used to manage and query resources of Alibaba Cloud services. It is recommended only for integration in management and control paths. Do not use OpenAPI in the core data link for sending and receiving messages. Otherwise, risks may occur on the link.
       *
       * @param request UpdateInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateInstanceResponse
       */
      Models::UpdateInstanceResponse updateInstanceWithOptions(const string &instanceId, const Models::UpdateInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the basic information and specification configurations of an ApsaraMQ for RocketMQ instance.
       *
       * @description >Notice: The OpenAPI provided by Alibaba Cloud is a management and control API used to manage and query resources of Alibaba Cloud services. It is recommended only for integration in management and control paths. Do not use OpenAPI in the core data link for sending and receiving messages. Otherwise, risks may occur on the link.
       *
       * @param request UpdateInstanceRequest
       * @return UpdateInstanceResponse
       */
      Models::UpdateInstanceResponse updateInstance(const string &instanceId, const Models::UpdateInstanceRequest &request);

      /**
       * @summary Updates the information of a specified account under a specified instance.
       *
       * @param request UpdateInstanceAccountRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateInstanceAccountResponse
       */
      Models::UpdateInstanceAccountResponse updateInstanceAccountWithOptions(const string &instanceId, const string &username, const Models::UpdateInstanceAccountRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information of a specified account under a specified instance.
       *
       * @param request UpdateInstanceAccountRequest
       * @return UpdateInstanceAccountResponse
       */
      Models::UpdateInstanceAccountResponse updateInstanceAccount(const string &instanceId, const string &username, const Models::UpdateInstanceAccountRequest &request);

      /**
       * @summary Updates the permissions on the resources of a specific instance for a specific user.
       *
       * @param request UpdateInstanceAclRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateInstanceAclResponse
       */
      Models::UpdateInstanceAclResponse updateInstanceAclWithOptions(const string &instanceId, const string &username, const Models::UpdateInstanceAclRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the permissions on the resources of a specific instance for a specific user.
       *
       * @param request UpdateInstanceAclRequest
       * @return UpdateInstanceAclResponse
       */
      Models::UpdateInstanceAclResponse updateInstanceAcl(const string &instanceId, const string &username, const Models::UpdateInstanceAclRequest &request);

      /**
       * @summary Updates the remarks for a topic.
       *
       * @param request UpdateTopicRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTopicResponse
       */
      Models::UpdateTopicResponse updateTopicWithOptions(const string &instanceId, const string &topicName, const Models::UpdateTopicRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the remarks for a topic.
       *
       * @param request UpdateTopicRequest
       * @return UpdateTopicResponse
       */
      Models::UpdateTopicResponse updateTopic(const string &instanceId, const string &topicName, const Models::UpdateTopicRequest &request);

      /**
       * @summary Verifies the consumption status of a message in a specific topic on a specific instance.
       *
       * @description 验证指定实例下、指定主题中的一条消息是否已被指定的消费者分组消费。
       * ## 调用前准备
       * 本接口是运行时消费验证接口，依赖实际在线的消费者客户端，不能脱离客户端单独查询。调用前通常需要确认：
       * - 消费者分组 consumerGroupId 下存在在线消费者客户端：可调用 ListConsumerConnections 查询，通常要求返回的 connections 列表不为空。
       * - messageId 对应的消息通常已由该消费者分组消费；消息未被消费或与消费者分组不匹配时，验证可能无法成功。
       * - clientId 建议取自接收验证结果的在线客户端，可通过 ListConsumerConnections 返回的 connections[].clientId 查询。
       * 消费者不在线或消息未被消费时，本接口可能无法返回预期的消费验证结果。
       *
       * @param request VerifyConsumeMessageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return VerifyConsumeMessageResponse
       */
      Models::VerifyConsumeMessageResponse verifyConsumeMessageWithOptions(const string &instanceId, const string &topicName, const string &messageId, const Models::VerifyConsumeMessageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies the consumption status of a message in a specific topic on a specific instance.
       *
       * @description 验证指定实例下、指定主题中的一条消息是否已被指定的消费者分组消费。
       * ## 调用前准备
       * 本接口是运行时消费验证接口，依赖实际在线的消费者客户端，不能脱离客户端单独查询。调用前通常需要确认：
       * - 消费者分组 consumerGroupId 下存在在线消费者客户端：可调用 ListConsumerConnections 查询，通常要求返回的 connections 列表不为空。
       * - messageId 对应的消息通常已由该消费者分组消费；消息未被消费或与消费者分组不匹配时，验证可能无法成功。
       * - clientId 建议取自接收验证结果的在线客户端，可通过 ListConsumerConnections 返回的 connections[].clientId 查询。
       * 消费者不在线或消息未被消费时，本接口可能无法返回预期的消费验证结果。
       *
       * @param request VerifyConsumeMessageRequest
       * @return VerifyConsumeMessageResponse
       */
      Models::VerifyConsumeMessageResponse verifyConsumeMessage(const string &instanceId, const string &topicName, const string &messageId, const Models::VerifyConsumeMessageRequest &request);

      /**
       * @summary Tests whether messages can be sent to a specified topic in an instance.
       *
       * @param request VerifySendMessageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return VerifySendMessageResponse
       */
      Models::VerifySendMessageResponse verifySendMessageWithOptions(const string &instanceId, const string &topicName, const Models::VerifySendMessageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Tests whether messages can be sent to a specified topic in an instance.
       *
       * @param request VerifySendMessageRequest
       * @return VerifySendMessageResponse
       */
      Models::VerifySendMessageResponse verifySendMessage(const string &instanceId, const string &topicName, const Models::VerifySendMessageRequest &request);
  };
} // namespace AlibabaCloud
} // namespace RocketMQ20220801
#endif
